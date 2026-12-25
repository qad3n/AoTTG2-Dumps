// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.UnsupportedPlatformException
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/UnsupportedPlatformException.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000080")]
internal class UnsupportedPlatformException : Exception
{
	[Token(Token = "0x60002C8")]
	[Address(RVA = "0x57196D0", Offset = "0x57186D0", VA = "0x57196D0")]
	public UnsupportedPlatformException(string subject, [Optional] string platform)
	{
		// Lifted from source/cpp/Photon/Voice/UnsupportedPlatformException.c (Photon.Voice.UnsupportedPlatformException$$.ctor): clean
		String[] values;
		String message;

		values = (String[])new string[5];
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "[PV] ";
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = subject;
				if (2 < (uint)values.Length) {
					values[2] = " does not support ";
					if ((values.Length & 0xfffffffc) != 0) {
						if (platform == null) {
							platform = "current";
						}
						values[3] = platform;
						if (4 < (uint)values.Length) {
							values[4] = " platform";
							message = String.Concat(values);
							base(message);
							return;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}
}
