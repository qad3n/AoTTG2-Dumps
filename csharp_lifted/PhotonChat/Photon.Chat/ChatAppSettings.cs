// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ChatAppSettings
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ChatAppSettings.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatAppSettings.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Chat;

[Serializable]
[Token(Token = "0x2000004")]
public class ChatAppSettings
{
	[Token(Token = "0x4000006")]
	[FieldOffset(Offset = "0x10")]
	public string AppIdChat;

	[Token(Token = "0x4000007")]
	[FieldOffset(Offset = "0x18")]
	public string AppVersion;

	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0x20")]
	public string FixedRegion;

	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0x28")]
	public string Server;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x30")]
	public ushort Port;

	[Token(Token = "0x400000B")]
	[FieldOffset(Offset = "0x38")]
	public string ProxyServer;

	[Token(Token = "0x400000C")]
	[FieldOffset(Offset = "0x40")]
	public ConnectionProtocol Protocol;

	[Token(Token = "0x400000D")]
	[FieldOffset(Offset = "0x41")]
	public bool EnableProtocolFallback;

	[Token(Token = "0x400000E")]
	[FieldOffset(Offset = "0x42")]
	public DebugLevel NetworkLogging;

	[Token(Token = "0x17000003")]
	public bool IsDefaultNameServer
	{
		[Token(Token = "0x6000008")]
		[Address(RVA = "0x569E880", Offset = "0x569D880", VA = "0x569E880")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatAppSettings.c (Photon.Chat.ChatAppSettings$$get_IsDefaultNameServer): clean
			bool bVar1;

			return bVar1;
		}
	}

	[Token(Token = "0x6000009")]
	[Address(RVA = "0x569E890", Offset = "0x569D890", VA = "0x569E890")]
	public ChatAppSettings()
	{
		// Lifted from source/cpp/Photon/Chat/ChatAppSettings.c (Photon.Chat.ChatAppSettings$$.ctor): clean
		this.EnableProtocolFallback = true;
		this.NetworkLogging = 1;
		base();
		return;
	}
}
