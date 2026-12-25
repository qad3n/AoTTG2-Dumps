// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/MicWrapperPusherOnAudioFilterRead.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/MicWrapperPusher.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A9")]
internal class MicWrapperPusherOnAudioFilterRead : MonoBehaviour
{
	[Token(Token = "0x40002C4")]
	[FieldOffset(Offset = "0x20")]
	private float[] frame2;

	[Token(Token = "0x40002C5")]
	[FieldOffset(Offset = "0x28")]
	[CompilerGenerated]
	private Action<float[], int> m_OnAudioFrame;

	[Token(Token = "0x14000005")]
	public event Action<float[], int> OnAudioFrame
	{
		[Token(Token = "0x60003A5")]
		[Address(RVA = "0x57242A0", Offset = "0x57232A0", VA = "0x57242A0")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusherOnAudioFilterRead.c (Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$add_OnAudioFrame): 1 lines keep C-only constructs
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
		[Token(Token = "0x60003A6")]
		[Address(RVA = "0x57245C0", Offset = "0x57235C0", VA = "0x57245C0")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusherOnAudioFilterRead.c (Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$remove_OnAudioFrame): 1 lines keep C-only constructs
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

	[Token(Token = "0x60003A7")]
	[Address(RVA = "0x5724660", Offset = "0x5723660", VA = "0x5724660")]
	private void OnAudioFilterRead(float[] frame, int channels)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusherOnAudioFilterRead.c (Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$OnAudioFilterRead): 3 lines keep C-only constructs
		Single[]* targetAddress;
		Action<float[], int> pSVar1;
		Single[] pSVar2;
		uint length;

		if (this.OnAudioFrame == null) {
			if (frame != null) {
	label_058246fd: ;
				Array.Clear((Array)frame, 0, (int32_t)frame.Length);
				return;
			}
		}
		else {
			pSVar2 = this.frame2;
			if ((pSVar2 != null) && (frame != null)) {
				targetAddress = &this.frame2;
				length = (uint32_t)frame.Length;
				if ((uint32_t)pSVar2.Length != length) {
					pSVar2 = (Single[])new float[length];
					*targetAddress = pSVar2;
					pSVar2 = *targetAddress;
					length = (uint32_t)frame.Length;
				}
				Array.Copy((Array)frame, (Array)pSVar2, length);
				pSVar1 = this.OnAudioFrame;
				if (pSVar1 != null) {
					(*(code)pSVar1.invoke_impl)(pSVar1.method_code,*targetAddress,channels);
					goto label_058246fd;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003A8")]
	[Address(RVA = "0x5724720", Offset = "0x5723720", VA = "0x5724720")]
	public MicWrapperPusherOnAudioFilterRead()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusherOnAudioFilterRead.c (Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$.ctor): clean
		Single[] pSVar1;

		pSVar1 = (Single[])new float[0];
		this.frame2 = pSVar1;
		base();
		return;
	}
}
