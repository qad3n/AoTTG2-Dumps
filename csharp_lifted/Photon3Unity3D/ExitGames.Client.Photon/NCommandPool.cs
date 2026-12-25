// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.NCommandPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/NCommandPool.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000019")]
internal class NCommandPool
{
	[Token(Token = "0x4000085")]
	[FieldOffset(Offset = "0x10")]
	private readonly Stack<NCommand> pool;

	[Token(Token = "0x60000CE")]
	[Address(RVA = "0x5659170", Offset = "0x5658170", VA = "0x5659170")]
	public NCommand Acquire(EnetPeer peer, byte[] inBuff, ref int readingOffset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommandPool.c (ExitGames.Client.Photon.NCommandPool$$Acquire): 2 lines keep C-only constructs
		Stack<NCommand> __this_00;
		NCommand __this_01;
		bool local_49;
		NCommandPool local_48;
		bool local_38;
		NCommandPool local_30;

		local_48.pool = this.pool;
		local_49 = false;
		local_38 = &local_49;
		local_30 = &local_48;
		Monitor.Enter((object)local_48.pool, local_38);
		__this_00 = this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		if (__this_00._size == 0) {
			__this_01.reservedByte = 4;
			__this_01 = new NCommand();
			__this_01.Initialize(peer, inBuff, readingOffset);
			__this_01.returnPool = this;
		}
		else {
			__this_01 = __this_00.Pop();
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.Initialize(peer, inBuff, readingOffset);
		}
		if (local_49 != false) {
			Monitor.Exit((object)local_48.pool);
		}
		return __this_01;
	}

	[Token(Token = "0x60000CF")]
	[Address(RVA = "0x56516E0", Offset = "0x56506E0", VA = "0x56516E0")]
	public NCommand Acquire(EnetPeer peer, byte commandType, StreamBuffer payload, byte channel)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommandPool.c (ExitGames.Client.Photon.NCommandPool$$Acquire): 2 lines keep C-only constructs
		Stack<NCommand> __this_00;
		NCommand __this_01;
		bool local_51;
		NCommandPool local_50;
		bool local_40;
		NCommandPool local_38;

		local_50.pool = this.pool;
		local_51 = false;
		local_40 = &local_51;
		local_38 = &local_50;
		Monitor.Enter((object)local_50.pool, local_40);
		__this_00 = this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		if (__this_00._size == 0) {
			__this_01.reservedByte = 4;
			__this_01 = new NCommand();
			__this_01.Initialize(peer, commandType, payload, channel);
			__this_01.returnPool = this;
		}
		else {
			__this_01 = __this_00.Pop();
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.Initialize(peer, commandType, payload, channel);
		}
		if (local_51 != false) {
			Monitor.Exit((object)local_50.pool);
		}
		return __this_01;
	}

	[Token(Token = "0x60000D0")]
	[Address(RVA = "0x565CF00", Offset = "0x565BF00", VA = "0x565CF00")]
	public void Release(NCommand nCommand)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommandPool.c (ExitGames.Client.Photon.NCommandPool$$Release): 4 lines keep C-only constructs
		Stack<NCommand> __this_00;
		bool local_31;
		NCommandPool local_30;
		bool local_20;
		NCommandPool local_18;

		if (nCommand == null) {
			throw new NullReferenceException();
		}
		nCommand.commandFlags = 0;
		nCommand.commandType = 0;
		nCommand.commandChannelID = 0;
		nCommand.reliableSequenceNumber = 0;
		nCommand.unreliableSequenceNumber = 0;
		nCommand.unsequencedGroupNumber = 0;
		nCommand.reservedByte = 4;
		nCommand.startSequenceNumber = 0;
		nCommand.fragmentCount = 0;
		nCommand.fragmentNumber = 0;
		nCommand.totalLength = 0;
		*(ulong)((long)&nCommand.totalLength + 1) = 0;
		*(ulong)((long)&nCommand.fragmentsRemaining + 1) = 0;
		nCommand.roundTripTimeout = 0;
		nCommand.timeoutTime = 0;
		nCommand.ackReceivedReliableSequenceNumber = 0;
		nCommand.ackReceivedSentTime = 0;
		nCommand.Size = 0;
		local_30.pool = this.pool;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter((object)local_30.pool, local_20);
		__this_00 = this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)nCommand);
		if (local_31 != false) {
			Monitor.Exit((object)local_30.pool);
		}
		return;
	}

	[Token(Token = "0x60000D1")]
	[Address(RVA = "0x5650720", Offset = "0x564F720", VA = "0x5650720")]
	public NCommandPool()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommandPool.c (ExitGames.Client.Photon.NCommandPool$$.ctor): clean
		Stack<NCommand> __this_00;

		__this_00 = new Stack<NCommand>();
		this.pool = __this_00;
		base();
		return;
	}
}
