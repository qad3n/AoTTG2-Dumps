// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.EnetChannel
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/EnetChannel.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200000C")]
internal class EnetChannel
{
	[Token(Token = "0x4000023")]
	[FieldOffset(Offset = "0x10")]
	internal byte ChannelNumber;

	[Token(Token = "0x4000024")]
	[FieldOffset(Offset = "0x18")]
	internal NonAllocDictionary<int, NCommand> incomingReliableCommandsList;

	[Token(Token = "0x4000025")]
	[FieldOffset(Offset = "0x20")]
	internal NonAllocDictionary<int, NCommand> incomingUnreliableCommandsList;

	[Token(Token = "0x4000026")]
	[FieldOffset(Offset = "0x28")]
	internal Queue<NCommand> incomingUnsequencedCommandsList;

	[Token(Token = "0x4000027")]
	[FieldOffset(Offset = "0x30")]
	internal NonAllocDictionary<int, NCommand> incomingUnsequencedFragments;

	[Token(Token = "0x4000028")]
	[FieldOffset(Offset = "0x38")]
	internal Queue<NCommand> outgoingReliableCommandsList;

	[Token(Token = "0x4000029")]
	[FieldOffset(Offset = "0x40")]
	internal Queue<NCommand> outgoingUnreliableCommandsList;

	[Token(Token = "0x400002A")]
	[FieldOffset(Offset = "0x48")]
	internal int incomingReliableSequenceNumber;

	[Token(Token = "0x400002B")]
	[FieldOffset(Offset = "0x4C")]
	internal int incomingUnreliableSequenceNumber;

	[Token(Token = "0x400002C")]
	[FieldOffset(Offset = "0x50")]
	internal int outgoingReliableSequenceNumber;

	[Token(Token = "0x400002D")]
	[FieldOffset(Offset = "0x54")]
	internal int outgoingUnreliableSequenceNumber;

	[Token(Token = "0x400002E")]
	[FieldOffset(Offset = "0x58")]
	internal int outgoingReliableUnsequencedNumber;

	[Token(Token = "0x400002F")]
	[FieldOffset(Offset = "0x5C")]
	private int reliableUnsequencedNumbersCompletelyReceived;

	[Token(Token = "0x4000030")]
	[FieldOffset(Offset = "0x60")]
	private HashSet<int> reliableUnsequencedNumbersReceived;

	[Token(Token = "0x4000031")]
	[FieldOffset(Offset = "0x68")]
	internal int highestReceivedAck;

	[Token(Token = "0x6000059")]
	[Address(RVA = "0x564F970", Offset = "0x564E970", VA = "0x564F970")]
	public EnetChannel(byte channelNumber, int commandBufferSize)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$.ctor): clean
		HashSet<int> __this_00;
		NonAllocDictionary<int, NCommand> pEVar1;
		Queue<NCommand> pSVar2;

		__this_00 = new HashSet<int>();
		this.reliableUnsequencedNumbersReceived = __this_00;
		base();
		this.ChannelNumber = channelNumber;
		pEVar1 = new NonAllocDictionary<int, NCommand>(commandBufferSize);
		this.incomingReliableCommandsList = pEVar1;
		pEVar1 = new NonAllocDictionary<int, NCommand>(commandBufferSize);
		this.incomingUnreliableCommandsList = pEVar1;
		pSVar2 = new Queue<NCommand>();
		this.incomingUnsequencedCommandsList = pSVar2;
		pEVar1 = new NonAllocDictionary<int, NCommand>(0x1d);
		this.incomingUnsequencedFragments = pEVar1;
		pSVar2 = new Queue<NCommand>(commandBufferSize);
		this.outgoingReliableCommandsList = pSVar2;
		pSVar2 = new Queue<NCommand>(commandBufferSize);
		this.outgoingUnreliableCommandsList = pSVar2;
		return;
	}

	[Token(Token = "0x600005A")]
	[Address(RVA = "0x564FB60", Offset = "0x564EB60", VA = "0x564FB60")]
	public bool ContainsUnreliableSequenceNumber(int unreliableSequenceNumber)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$ContainsUnreliableSequenceNumber): clean
		NonAllocDictionary<int, NCommand> __this_00;
		bool bVar1;

		__this_00 = this.incomingUnreliableCommandsList;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return bVar1;
	}

	[Token(Token = "0x600005B")]
	[Address(RVA = "0x564FBB0", Offset = "0x564EBB0", VA = "0x564FBB0")]
	public NCommand FetchUnreliableSequenceNumber(int unreliableSequenceNumber)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$FetchUnreliableSequenceNumber): clean
		NonAllocDictionary<int, NCommand> __this_00;
		NCommand pEVar1;

		__this_00 = this.incomingUnreliableCommandsList;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return pEVar1;
	}

	[Token(Token = "0x600005C")]
	[Address(RVA = "0x564FC00", Offset = "0x564EC00", VA = "0x564FC00")]
	public bool ContainsReliableSequenceNumber(int reliableSequenceNumber)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$ContainsReliableSequenceNumber): clean
		NonAllocDictionary<int, NCommand> __this_00;
		bool bVar1;

		__this_00 = this.incomingReliableCommandsList;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return bVar1;
	}

	[Token(Token = "0x600005D")]
	[Address(RVA = "0x564FC50", Offset = "0x564EC50", VA = "0x564FC50")]
	public NCommand FetchReliableSequenceNumber(int reliableSequenceNumber)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$FetchReliableSequenceNumber): clean
		NonAllocDictionary<int, NCommand> __this_00;
		NCommand pEVar1;

		__this_00 = this.incomingReliableCommandsList;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return pEVar1;
	}

	[Token(Token = "0x600005E")]
	[Address(RVA = "0x564FCA0", Offset = "0x564ECA0", VA = "0x564FCA0")]
	public bool TryGetFragment(int reliableSequenceNumber, bool isSequenced, out NCommand fragment)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$TryGetFragment): clean
		bool bVar1;
		NonAllocDictionary<int, NCommand> __this_00;

		if (isSequenced) {
			__this_00 = this.incomingReliableCommandsList;
		}
		else {
			__this_00 = this.incomingUnsequencedFragments;
		}
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue(reliableSequenceNumber, (object*)fragment);
		return bVar1;
	}

	[Token(Token = "0x600005F")]
	[Address(RVA = "0x564FD10", Offset = "0x564ED10", VA = "0x564FD10")]
	public void RemoveFragment(int reliableSequenceNumber, bool isSequenced)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$RemoveFragment): clean
		NonAllocDictionary<int, NCommand> __this_00;

		if (isSequenced) {
			__this_00 = this.incomingReliableCommandsList;
		}
		else {
			__this_00 = this.incomingUnsequencedFragments;
		}
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Remove(reliableSequenceNumber);
		return;
	}

	[Token(Token = "0x6000060")]
	[Address(RVA = "0x564FD70", Offset = "0x564ED70", VA = "0x564FD70")]
	public void clearAll()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$clearAll): 3 lines keep C-only constructs
		NonAllocDictionary<int, NCommand> pEVar1;
		Queue<NCommand> pSVar2;
		bool local_39;
		EnetChannel local_38;
		bool local_28;
		EnetChannel* local_20;

		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		local_38 = this;
		Monitor.Enter((object)this, local_28);
		pEVar1 = this.incomingReliableCommandsList;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.Clear();
		pEVar1 = this.incomingUnreliableCommandsList;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.Clear();
		pSVar2 = this.incomingUnsequencedCommandsList;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.Clear();
		pEVar1 = this.incomingUnsequencedFragments;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.Clear();
		pSVar2 = this.outgoingReliableCommandsList;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.Clear();
		pSVar2 = this.outgoingUnreliableCommandsList;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.Clear();
		if (local_39 != false) {
			Monitor.Exit((object)local_38);
		}
		return;
	}

	[Token(Token = "0x6000061")]
	[Address(RVA = "0x564FEF0", Offset = "0x564EEF0", VA = "0x564FEF0")]
	public bool QueueIncomingReliableUnsequenced(NCommand command)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetChannel.c (ExitGames.Client.Photon.EnetChannel$$QueueIncomingReliableUnsequenced): clean
		int item;
		HashSet<int> pSVar1;
		NonAllocDictionary<int, NCommand> __this_00;
		Queue<NCommand> __this_01;
		bool bVar2;
		int iVar3;

		if (command != null) {
			item = command.reliableSequenceNumber;
			if (item <= this.reliableUnsequencedNumbersCompletelyReceived) {
				return false;
			}
			pSVar1 = this.reliableUnsequencedNumbersReceived;
			if (pSVar1 != null) {
				bVar2 = pSVar1.Contains(item);
				if (bVar2) {
					return false;
				}
				iVar3 = command.reliableSequenceNumber;
				if (iVar3 == this.reliableUnsequencedNumbersCompletelyReceived + 1) {
					this.reliableUnsequencedNumbersCompletelyReceived = iVar3;
				}
				else {
					pSVar1 = this.reliableUnsequencedNumbersReceived;
					if (pSVar1 == null) goto label_05750057;
					pSVar1.Add(iVar3);
				}
				pSVar1 = this.reliableUnsequencedNumbersReceived;
				while (pSVar1 != null) {
					bVar2 = pSVar1.Contains(this.reliableUnsequencedNumbersCompletelyReceived + 1);
					if (!bVar2) {
						if (command.commandType == 0xf) {
							__this_00 = this.incomingUnsequencedFragments;
							if (__this_00 == null) break;
							__this_00.Add(command.reliableSequenceNumber, (object)command);
						}
						else {
							__this_01 = this.incomingUnsequencedCommandsList;
							if (__this_01 == null) break;
							__this_01.Enqueue((object)command);
						}
						return true;
					}
					iVar3 = this.reliableUnsequencedNumbersCompletelyReceived + 1;
					this.reliableUnsequencedNumbersCompletelyReceived = iVar3;
					pSVar1 = this.reliableUnsequencedNumbersReceived;
					if (pSVar1 == null) break;
					pSVar1.Remove(iVar3);
					pSVar1 = this.reliableUnsequencedNumbersReceived;
				}
			}
		}
	label_05750057: ;
		throw new NullReferenceException();
	}
}
