// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ParameterCode
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ParameterCode.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x200000E")]
public class ParameterCode
{
	[Token(Token = "0x400008A")]
	public const byte ApplicationId = 224;

	[Token(Token = "0x400008B")]
	public const byte Secret = 221;

	[Token(Token = "0x400008C")]
	public const byte AppVersion = 220;

	[Token(Token = "0x400008D")]
	public const byte ClientAuthenticationType = 217;

	[Token(Token = "0x400008E")]
	public const byte ClientAuthenticationParams = 216;

	[Token(Token = "0x400008F")]
	public const byte ClientAuthenticationData = 214;

	[Token(Token = "0x4000090")]
	public const byte Region = 210;

	[Token(Token = "0x4000091")]
	public const byte Address = 230;

	[Token(Token = "0x4000092")]
	public const byte UserId = 225;

	[Token(Token = "0x6000085")]
	[Address(RVA = "0x56A61D0", Offset = "0x56A51D0", VA = "0x56A61D0")]
	public ParameterCode()
	{
		// Lifted from source/cpp/Photon/Chat/ParameterCode.c (Photon.Chat.ParameterCode$$.ctor): clean
		base();
		return;
	}
}
