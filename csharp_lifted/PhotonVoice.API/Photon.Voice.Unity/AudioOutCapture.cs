// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AudioOutCapture
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AudioOutCapture.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/AudioOutCapture.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A2")]
public class AudioOutCapture : MonoBehaviour
{
	[Token(Token = "0x40002B1")]
	[FieldOffset(Offset = "0x20")]
	[CompilerGenerated]
	private Action<float[], int> m_OnAudioFrame;

	[Token(Token = "0x14000004")]
	public event Action<float[], int> OnAudioFrame
	{
		[Token(Token = "0x6000383")]
		[Address(RVA = "0x57220C0", Offset = "0x57210C0", VA = "0x57220C0")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioOutCapture.c (Photon.Voice.Unity.AudioOutCapture$$add_OnAudioFrame): 1 lines keep C-only constructs
			Action<float[], int> pSVar2;
			Delegate obj;
			object value_00;
			Action<float[], int> a;
			bool bVar3;

			a = this.OnAudioFrame;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<float[], int>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnAudioFrame, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x6000384")]
		[Address(RVA = "0x5722160", Offset = "0x5721160", VA = "0x5722160")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioOutCapture.c (Photon.Voice.Unity.AudioOutCapture$$remove_OnAudioFrame): 1 lines keep C-only constructs
			Action<float[], int> pSVar2;
			Delegate obj;
			object value_00;
			Action<float[], int> source;
			bool bVar3;

			source = this.OnAudioFrame;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<float[], int>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnAudioFrame, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x6000385")]
	[Address(RVA = "0x5722200", Offset = "0x5721200", VA = "0x5722200")]
	private void OnAudioFilterRead(float[] frame, int channels)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioOutCapture.c (Photon.Voice.Unity.AudioOutCapture$$OnAudioFilterRead): 1 lines keep C-only constructs
		Action<float[], int> pSVar1;
		code *vtableDispatch;

		pSVar1 = this.OnAudioFrame;
		if (pSVar1 == null) {
			return;
		}
		vtableDispatch = (code)pSVar1.invoke_impl;
		(*vtableDispatch)(pSVar1.method_code,frame,channels,pSVar1.method,vtableDispatch);
		return;
	}

	[Token(Token = "0x6000386")]
	[Address(RVA = "0x5722220", Offset = "0x5721220", VA = "0x5722220")]
	public AudioOutCapture()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioOutCapture.c (Photon.Voice.Unity.AudioOutCapture$$.ctor): clean
		base();
		return;
	}
}
