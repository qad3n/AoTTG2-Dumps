// ==================== AoTTG2 cross-reference ====================
// Type: POpusCodec.OpusLib
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/POpusCodec/OpusLib.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusEncoder.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace POpusCodec;

[Token(Token = "0x2000004")]
public static class OpusLib
{
	[Token(Token = "0x17000001")]
	public static string Version
	{
		[Token(Token = "0x600000C")]
		[Address(RVA = "0x56FFEB0", Offset = "0x56FEEB0", VA = "0x56FFEB0")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusLib.c (POpusCodec.OpusLib$$get_Version): 2 lines keep C-only constructs
			bool bVar1;
			IntPtr ptr;
			String a;
			sbyte local_38;
			sbyte local_28;

			if (g_data_07544dc0 == null) {
				local_38 = "opus_egpv";
				local_28 = "opus_get_version_string";
				g_data_07544dc0 = (code)il2cpp_runtime_helper_03123230(&local_38);
			}
			ptr = (*g_data_07544dc0)();
			a = Marshal.PtrToStringAnsi(ptr);
			if ((a == null) ||(bVar1 = (a == ""))) {
				a = "?";
			}
			if (a == null) {
				return "";
			}
			return a;
		}
	}
}
