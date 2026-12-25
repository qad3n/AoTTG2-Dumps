// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ChatEventCode
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ChatEventCode.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatEventCode.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x2000008")]
public class ChatEventCode
{
	[Token(Token = "0x4000045")]
	public const byte ChatMessages = 0;

	[Token(Token = "0x4000046")]
	public const byte Users = 1;

	[Token(Token = "0x4000047")]
	public const byte PrivateMessage = 2;

	[Token(Token = "0x4000048")]
	public const byte FriendsList = 3;

	[Token(Token = "0x4000049")]
	public const byte StatusUpdate = 4;

	[Token(Token = "0x400004A")]
	public const byte Subscribe = 5;

	[Token(Token = "0x400004B")]
	public const byte Unsubscribe = 6;

	[Token(Token = "0x400004C")]
	public const byte PropertiesChanged = 7;

	[Token(Token = "0x400004D")]
	public const byte UserSubscribed = 8;

	[Token(Token = "0x400004E")]
	public const byte UserUnsubscribed = 9;

	[Token(Token = "0x400004F")]
	public const byte ErrorInfo = 10;

	[Token(Token = "0x6000069")]
	[Address(RVA = "0x56A56F0", Offset = "0x56A46F0", VA = "0x56A56F0")]
	public ChatEventCode()
	{
		// Lifted from source/cpp/Photon/Chat/ChatEventCode.c (Photon.Chat.ChatEventCode$$.ctor): clean
		base();
		return;
	}
}
