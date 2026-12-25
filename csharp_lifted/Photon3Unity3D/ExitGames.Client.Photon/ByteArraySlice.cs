// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.ByteArraySlice
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/ByteArraySlice.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000002")]
public class ByteArraySlice : IDisposable
{
	[Token(Token = "0x4000001")]
	[FieldOffset(Offset = "0x10")]
	public byte[] Buffer;

	[Token(Token = "0x4000002")]
	[FieldOffset(Offset = "0x18")]
	public int Offset;

	[Token(Token = "0x4000003")]
	[FieldOffset(Offset = "0x1C")]
	public int Count;

	[Token(Token = "0x4000004")]
	[FieldOffset(Offset = "0x20")]
	private readonly ByteArraySlicePool returnPool;

	[Token(Token = "0x4000005")]
	[FieldOffset(Offset = "0x28")]
	private readonly int stackIndex;

	[Token(Token = "0x6000001")]
	[Address(RVA = "0x564D8E0", Offset = "0x564C8E0", VA = "0x564D8E0")]
	internal ByteArraySlice(ByteArraySlicePool returnPool, int stackIndex)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlice.c (ExitGames.Client.Photon.ByteArraySlice$$.ctor): clean
		Byte[] pSVar1;

		pSVar1 = null;
		base();
		if (stackIndex != 0) {
			pSVar1 = (Byte[])new byte[1 << ((byte)stackIndex & 0x1f)];
		}
		if (this == null) {
			throw new NullReferenceException();
		}
		this.Buffer = pSVar1;
		this.returnPool = returnPool;
		this.stackIndex = stackIndex;
		return;
	}

	[Token(Token = "0x6000002")]
	[Address(RVA = "0x564D980", Offset = "0x564C980", VA = "0x564D980")]
	public ByteArraySlice(byte[] buffer, int offset = 0, int count = 0)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlice.c (ExitGames.Client.Photon.ByteArraySlice$$.ctor): clean
		base();
		this.Buffer = buffer;
		this.Count = count;
		this.Offset = offset;
		this.returnPool = null;
		this.stackIndex = -1;
		return;
	}

	[Token(Token = "0x6000003")]
	[Address(RVA = "0x564D9E0", Offset = "0x564C9E0", VA = "0x564D9E0")]
	public ByteArraySlice()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlice.c (ExitGames.Client.Photon.ByteArraySlice$$.ctor): clean
		base();
		this.returnPool = null;
		this.stackIndex = -1;
		return;
	}

	[Token(Token = "0x6000004")]
	[Address(RVA = "0x564DA10", Offset = "0x564CA10", VA = "0x564DA10", Slot = "4")]
	public void Dispose()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlice.c (ExitGames.Client.Photon.ByteArraySlice$$Dispose): clean
		int stackIndex;
		ByteArraySlicePool __this_00;

		stackIndex = this.stackIndex;
		if (stackIndex < 0) {
			return;
		}
		this.Offset = 0;
		this.Count = 0;
		__this_00 = this.returnPool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Release(this, stackIndex);
		return;
	}

	[Token(Token = "0x6000005")]
	[Address(RVA = "0x564DA40", Offset = "0x564CA40", VA = "0x564DA40")]
	public bool Release()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlice.c (ExitGames.Client.Photon.ByteArraySlice$$Release): clean
		int stackIndex;
		ByteArraySlicePool __this_00;
		bool bVar1;

		stackIndex = this.stackIndex;
		if (stackIndex < 0) {
			return false;
		}
		this.Offset = 0;
		this.Count = 0;
		__this_00 = this.returnPool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.Release(this, stackIndex);
		return bVar1;
	}

	[Token(Token = "0x6000006")]
	[Address(RVA = "0x564DC90", Offset = "0x564CC90", VA = "0x564DC90")]
	public void Reset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlice.c (ExitGames.Client.Photon.ByteArraySlice$$Reset): clean
		this.Offset = 0;
		this.Count = 0;
		return;
	}
}
