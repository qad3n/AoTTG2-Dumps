// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.TypedLobby
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/TypedLobby.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000035")]
public class TypedLobby
{
	[Token(Token = "0x40001B7")]
	[FieldOffset(Offset = "0x10")]
	public string Name;

	[Token(Token = "0x40001B8")]
	[FieldOffset(Offset = "0x18")]
	public LobbyType Type;

	[Token(Token = "0x40001B9")]
	[FieldOffset(Offset = "0x0")]
	public static readonly TypedLobby Default;

	[Token(Token = "0x17000036")]
	public bool IsDefault
	{
		[Token(Token = "0x6000136")]
		[Address(RVA = "0x56B8760", Offset = "0x56B7760", VA = "0x56B8760")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/TypedLobby.c (Photon.Realtime.TypedLobby$$get_IsDefault): clean
			bool bVar1;

			return bVar1;
		}
	}

	[Token(Token = "0x6000137")]
	[Address(RVA = "0x56BB770", Offset = "0x56BA770", VA = "0x56BB770")]
	internal TypedLobby()
	{
		// Lifted from source/cpp/Photon/Realtime/TypedLobby.c (Photon.Realtime.TypedLobby$$.ctor): clean
		base();
		return;
	}

	[Token(Token = "0x6000138")]
	[Address(RVA = "0x56BB780", Offset = "0x56BA780", VA = "0x56BB780")]
	public TypedLobby(string name, LobbyType type)
	{
		// Lifted from source/cpp/Photon/Realtime/TypedLobby.c (Photon.Realtime.TypedLobby$$.ctor): clean
		base();
		this.Name = name;
		this.Type = type;
		return;
	}

	[Token(Token = "0x6000139")]
	[Address(RVA = "0x56BB7B0", Offset = "0x56BA7B0", VA = "0x56BB7B0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/TypedLobby.c (Photon.Realtime.TypedLobby$$ToString): 4 lines keep C-only constructs
		ulong in_RAX;
		object arg1;
		String pSVar1;
		ulong uStack_18;

		uStack_18 = in_RAX;
		pSVar1 = this.Name;
		uStack_18 = CONCAT17(this.Type, (undefined7)uStack_18);
		arg1 = (object)(((long)&uStack_18 + 7));
		pSVar1 = String.Format("lobby '{0}'[{1}]", (object)pSVar1, arg1);
		return pSVar1;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/TypedLobby.c.

	// Photon.Realtime.TypedLobby$$.cctor: clean
	static TypedLobby()
	{
		TypedLobby __this;

		__this = new TypedLobby();
		TypedLobby.Default = __this;
		return;
	}
}
