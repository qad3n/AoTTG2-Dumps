// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Flip
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Flip.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000084")]
public struct Flip
{
	[Token(Token = "0x400020B")]
	[FieldOffset(Offset = "0x0")]
	public static Flip None;

	[Token(Token = "0x400020C")]
	[FieldOffset(Offset = "0x2")]
	public static Flip Vertical;

	[Token(Token = "0x400020D")]
	[FieldOffset(Offset = "0x4")]
	public static Flip Horizontal;

	[Token(Token = "0x400020E")]
	[FieldOffset(Offset = "0x6")]
	public static Flip Both;

	[Token(Token = "0x170000C1")]
	public bool IsVertical
	{
		[Token(Token = "0x60002C9")]
		[Address(RVA = "0x5719850", Offset = "0x5718850", VA = "0x5719850")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$get_IsVertical): clean
			return this._IsVertical_k__BackingField;
		}
		[Token(Token = "0x60002CA")]
		[Address(RVA = "0x5719860", Offset = "0x5718860", VA = "0x5719860")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$set_IsVertical): clean
			this._IsVertical_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000C2")]
	public bool IsHorizontal
	{
		[Token(Token = "0x60002CB")]
		[Address(RVA = "0x5719870", Offset = "0x5718870", VA = "0x5719870")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$get_IsHorizontal): clean
			return this._IsHorizontal_k__BackingField;
		}
		[Token(Token = "0x60002CC")]
		[Address(RVA = "0x5719880", Offset = "0x5718880", VA = "0x5719880")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$set_IsHorizontal): clean
			this._IsHorizontal_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x60002CD")]
	[Address(RVA = "0x5719890", Offset = "0x5718890", VA = "0x5719890")]
	public static bool operator ==(Flip f1, Flip f2)
	{
		// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$op_Equality): clean
		if ((f2._IsVertical_k__BackingField != false) != (f1._IsVertical_k__BackingField != false)) {
			return false;
		}
		return 0xff < (ushort)f2 != (ushort)f1 < 0x100;
	}

	[Token(Token = "0x60002CE")]
	[Address(RVA = "0x5719910", Offset = "0x5718910", VA = "0x5719910")]
	public static bool operator !=(Flip f1, Flip f2)
	{
		// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$op_Inequality): clean
		bool bVar1;

		if ((f2._IsVertical_k__BackingField != false) == (f1._IsVertical_k__BackingField != false)) {
			bVar1 = 0xff < (ushort)f2 != 0xff < (ushort)f1;
		}
		return bVar1;
	}

	[Token(Token = "0x60002CF")]
	[Address(RVA = "0x5719990", Offset = "0x5718990", VA = "0x5719990", Slot = "0")]
	public override bool Equals(object obj)
	{
		// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$Equals): 3 lines keep C-only constructs
		bool bVar1;
		ulong in_RAX;
		ulong uStack_18;

		uStack_18 = in_RAX;
		uStack_18 = CONCAT62(uStack_18._2_6_, this.fields);
		return bVar1;
	}

	[Token(Token = "0x60002D0")]
	[Address(RVA = "0x57199F0", Offset = "0x57189F0", VA = "0x57199F0", Slot = "2")]
	public override int GetHashCode()
	{
		// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$GetHashCode): clean
		int iVar1;
		Flip[] local_10 = new Flip[4];

		local_10[0] = this.fields;
		return iVar1;
	}

	[Token(Token = "0x60002D1")]
	[Address(RVA = "0x5719A40", Offset = "0x5718A40", VA = "0x5719A40")]
	public static Flip operator *(Flip f1, Flip f2)
	{
		// Lifted from source/cpp/Photon/Voice/Flip.c (Photon.Voice.Flip$$op_Multiply): clean
		Flip PVar1;

		PVar1._IsHorizontal_k__BackingField = 0xff < (ushort)f2 != 0xff < (ushort)f1;
		PVar1._IsVertical_k__BackingField =(f2._IsVertical_k__BackingField != false) != (f1._IsVertical_k__BackingField != false);
		return (Flip)PVar1;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Flip.c.

	// Photon.Voice.Flip$$.cctor: clean
	static Flip()
	{
		Flip PVar1;
		Flip PVar2;
		Flip PVar3;

		(Flip.Vertical) = (Flip)0x1;
		(Flip.Horizontal) = (Flip)0x100;
		PVar1 = (Flip.Vertical);
		PVar2 = (Flip.Horizontal);
		PVar3._IsVertical_k__BackingField =(PVar2._IsVertical_k__BackingField != false) != (PVar1._IsVertical_k__BackingField != false);
		PVar3._IsHorizontal_k__BackingField = 0xff < (ushort)PVar2 != 0xff < (ushort)PVar1;
		(Flip.Both) = PVar3;
		return;
	}
}
