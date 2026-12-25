// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.WebFlags
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/WebFlags.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/WebRpc.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200004A")]
public class WebFlags
{
	[Token(Token = "0x4000231")]
	[FieldOffset(Offset = "0x0")]
	public static readonly WebFlags Default;

	[Token(Token = "0x4000232")]
	[FieldOffset(Offset = "0x10")]
	public byte WebhookFlags;

	[Token(Token = "0x4000233")]
	public const byte HttpForwardConst = 1;

	[Token(Token = "0x4000234")]
	public const byte SendAuthCookieConst = 2;

	[Token(Token = "0x4000235")]
	public const byte SendSyncConst = 4;

	[Token(Token = "0x4000236")]
	public const byte SendStateConst = 8;

	[Token(Token = "0x17000074")]
	public bool HttpForward
	{
		[Token(Token = "0x600022B")]
		[Address(RVA = "0x56C52F0", Offset = "0x56C42F0", VA = "0x56C52F0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$get_HttpForward): clean
			return (bool)(this.WebhookFlags & 1);
		}
		[Token(Token = "0x600022C")]
		[Address(RVA = "0x56C5300", Offset = "0x56C4300", VA = "0x56C5300")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$set_HttpForward): clean
			this.WebhookFlags = this.WebhookFlags & 0xfe | value;
			return;
		}
	}

	[Token(Token = "0x17000075")]
	public bool SendAuthCookie
	{
		[Token(Token = "0x600022D")]
		[Address(RVA = "0x56C5310", Offset = "0x56C4310", VA = "0x56C5310")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$get_SendAuthCookie): clean
			return (bool)((this.WebhookFlags & 2) >> 1);
		}
		[Token(Token = "0x600022E")]
		[Address(RVA = "0x56C5320", Offset = "0x56C4320", VA = "0x56C5320")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$set_SendAuthCookie): clean
			this.WebhookFlags = value * '\x02' | this.WebhookFlags & 0xfd;
			return;
		}
	}

	[Token(Token = "0x17000076")]
	public bool SendSync
	{
		[Token(Token = "0x600022F")]
		[Address(RVA = "0x56C5340", Offset = "0x56C4340", VA = "0x56C5340")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$get_SendSync): clean
			return (bool)((this.WebhookFlags & 4) >> 2);
		}
		[Token(Token = "0x6000230")]
		[Address(RVA = "0x56C5350", Offset = "0x56C4350", VA = "0x56C5350")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$set_SendSync): clean
			this.WebhookFlags = value << 2 | this.WebhookFlags & 0xfb;
			return;
		}
	}

	[Token(Token = "0x17000077")]
	public bool SendState
	{
		[Token(Token = "0x6000231")]
		[Address(RVA = "0x56C5370", Offset = "0x56C4370", VA = "0x56C5370")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$get_SendState): clean
			return (bool)((this.WebhookFlags & 8) >> 3);
		}
		[Token(Token = "0x6000232")]
		[Address(RVA = "0x56C5380", Offset = "0x56C4380", VA = "0x56C5380")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$set_SendState): clean
			this.WebhookFlags = value << 3 | this.WebhookFlags & 0xf7;
			return;
		}
	}

	[Token(Token = "0x6000233")]
	[Address(RVA = "0x56C53A0", Offset = "0x56C43A0", VA = "0x56C53A0")]
	public WebFlags(byte webhookFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/WebFlags.c (Photon.Realtime.WebFlags$$.ctor): clean
		base();
		this.WebhookFlags = webhookFlags;
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/WebFlags.c.

	// Photon.Realtime.WebFlags$$.cctor: clean
	static WebFlags()
	{
		WebFlags __this;

		__this = new WebFlags();
		__this.WebhookFlags = 0;
		WebFlags.Default = __this;
		return;
	}
}
