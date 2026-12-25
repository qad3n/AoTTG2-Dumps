// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.MicWrapperPusher
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/MicWrapperPusher.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/MicWrapperPusher.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A7")]
public class MicWrapperPusher : IAudioPusher<float>, IAudioDesc, IDisposable
{
	[Token(Token = "0x40002BB")]
	[FieldOffset(Offset = "0x10")]
	private AudioSource audioSource;

	[Token(Token = "0x40002BC")]
	[FieldOffset(Offset = "0x18")]
	private AudioClip mic;

	[Token(Token = "0x40002BD")]
	[FieldOffset(Offset = "0x20")]
	private string device;

	[Token(Token = "0x40002BE")]
	[FieldOffset(Offset = "0x28")]
	private ILogger logger;

	[Token(Token = "0x40002BF")]
	[FieldOffset(Offset = "0x30")]
	private MicWrapperPusherOnAudioFilterRead onRead;

	[Token(Token = "0x40002C0")]
	[FieldOffset(Offset = "0x38")]
	private int sampleRate;

	[Token(Token = "0x40002C1")]
	[FieldOffset(Offset = "0x3C")]
	private int channels;

	[Token(Token = "0x170000FC")]
	public int SamplingRate
	{
		[Token(Token = "0x600039F")]
		[Address(RVA = "0x5724560", Offset = "0x5723560", VA = "0x5724560", Slot = "5")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c (Photon.Voice.Unity.MicWrapperPusher$$get_SamplingRate): clean
			if (this._Error_k__BackingField == null) {
				return this.sampleRate;
			}
			return 0;
		}
	}

	[Token(Token = "0x170000FD")]
	public int Channels
	{
		[Token(Token = "0x60003A0")]
		[Address(RVA = "0x5724570", Offset = "0x5723570", VA = "0x5724570", Slot = "6")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c (Photon.Voice.Unity.MicWrapperPusher$$get_Channels): clean
			if (this._Error_k__BackingField == null) {
				return this.channels;
			}
			return 0;
		}
	}

	[Token(Token = "0x170000FE")]
	public string Error
	{
		[Token(Token = "0x60003A1")]
		[Address(RVA = "0x5724580", Offset = "0x5723580", VA = "0x5724580", Slot = "7")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c (Photon.Voice.Unity.MicWrapperPusher$$get_Error): clean
			return this._Error_k__BackingField;
		}
		[Token(Token = "0x60003A2")]
		[Address(RVA = "0x5724590", Offset = "0x5723590", VA = "0x5724590")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c (Photon.Voice.Unity.MicWrapperPusher$$set_Error): clean
			this._Error_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600039C")]
	[Address(RVA = "0x5723790", Offset = "0x5722790", VA = "0x5723790")]
	public MicWrapperPusher(GameObject parent, string device, int suggestedFrequency, ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c (Photon.Voice.Unity.MicWrapperPusher$$.ctor): 38 lines keep C-only constructs
		String* ppSVar1;
		AudioClip* targetAddress;
		byte bVar2;
		uint uVar3;
		MethodInfo pMVar6;
		int iVar7;
		String pSVar8;
		GameObject __this_00;
		Transform __this_01;
		Transform parent_00;
		AudioSource pUVar9;
		Il2CppClass pIVar10;
		MicWrapperPusherOnAudioFilterRead pPVar12;
		AudioClip pUVar13;
		IntPtr pvVar14;
		Object[] pSVar15;
		object pIVar16;
		object pIVar17;
		int iVar19;
		int local_5c;
		MicWrapperPusher local_58;
		int local_4c;
		Enum local_48;

		local_5c = 0;
		base();
		this.device = device;
		this.logger = logger;
		iVar7 = AudioSettings.outputSampleRate;
		this.sampleRate = iVar7;
		iVar7 = AudioSettings.speakerMode;
		if (iVar7 - 1U < 2) {
			this.channels = iVar7;
			pSVar8 = UnityMicrophone.CheckDevice(logger, "[PV] MicWrapperPusher: ", device, suggestedFrequency, ref local_5c);
			ppSVar1 = &this._Error_k__BackingField;
			this._Error_k__BackingField = pSVar8;
			if (*ppSVar1 != null) {
				return;
			}
			__this_00 = new GameObject("[PV] MicWrapperPusher: AudioSource + AudioOutCapture");
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_01 = __this_00.transform;
			if (parent == null) {
				throw new NullReferenceException();
			}
			parent_00 = parent.transform;
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.SetParent(parent_00, false);
			pUVar9 = __this_00.AddComponent<AudioSource>();
			local_58 = &this.fields;
			this.audioSource = pUVar9;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				bVar2 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				bVar2 = (pIVar10._2).bitflags1;
			}
			if ((bVar2 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				uVar3 = (pIVar10._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar3 = (pIVar10._2).cctor_finished_or_no_cctor;
			}
			if (uVar3 == 0) {
			}
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			if (((pIVar10._2).bitflags1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			pSVar8 = "[PV] MicWrapperPusher: new AudioSource created.";
			if (logger == null) {
				throw new NullReferenceException();
			}
			pSVar15 = *(Object[]*)pIVar10.static_fields;
			logger.get_logHandler(pSVar8, pSVar15);
			pPVar12 = __this_00.AddComponent<MicWrapperPusherOnAudioFilterRead>();
			this.onRead = pPVar12;
			pUVar13 = Microphone.Start(device, true, 1, local_5c);
			targetAddress = &this.mic;
			this.mic = pUVar13;
			if (local_58.audioSource == null) {
				throw new NullReferenceException();
			}
			(local_58.audioSource).clip = *targetAddress;
			if (local_58.audioSource == null) {
				throw new NullReferenceException();
			}
			(local_58.audioSource).loop = true;
			iVar19 = 1000;
			do {
				iVar7 = Microphone.GetPosition(device);
				if (0 < iVar7) break;
				Thread.Sleep(1);
				iVar19 = iVar19 + -1;
			} while (iVar19 != 0);
			iVar7 = Microphone.GetPosition(device);
			pMVar6 = MethodInfo_System_Array_Empty_object;
			if (iVar7 < 1) {
				pvVar14 = (MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle;
				if (pvVar14 == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pvVar14 = (pMVar6.field7_0x38).methodMetadataHandle;
				}
				pIVar10 = *(Il2CppClass*)((long)pvVar14 + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) {
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				}
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				if (((pIVar10._2).bitflags1 & 1) == 0) {
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				}
				pSVar8 = "[PV] MicWrapperPusher: microphone start takes too long, Playing audio source without waiting for the microphone. Captured data may be delayed.";
				pSVar15 = *(Object[]*)pIVar10.static_fields;
				logger.get_logHandler(pSVar8, pSVar15);
			}
			if (local_58.audioSource == null) {
				throw new NullReferenceException();
			}
			(local_58.audioSource).Play();
			pSVar15 = (Object[])new object[3];
			if (pSVar15 == null) {
				throw new NullReferenceException();
			}
			if ((device != null) &&(pIVar16 = il2cpp_vm_Object_IsInst((object)device, (((pSVar15.obj).klass)._1).element_class), pIVar16 == null)) {
				pIVar16 = new ArrayTypeMismatchException();
				throw pIVar16;
			}
			if ((int)pSVar15.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			pSVar15[0] = (object)device;
			if (*targetAddress == null) {
				throw new NullReferenceException();
			}
			iVar7 = (*targetAddress).frequency;
			local_48.klass = (Enum)CONCAT44(local_48.klass._4_4_, iVar7);
			pIVar16 = (object)local_48;
			if ((pIVar16 != null) &&(pIVar17 = il2cpp_vm_Object_IsInst(pIVar16, (((pSVar15.obj).klass)._1).element_class), pIVar17 == null)) {
				pIVar16 = new ArrayTypeMismatchException();
				throw pIVar16;
			}
			if ((pSVar15.Length & 0xfffffffe) == 0) {
				throw new IndexOutOfRangeException();
			}
			pSVar15[1] = pIVar16;
			if (*targetAddress == null) {
				throw new NullReferenceException();
			}
			local_4c = (*targetAddress).channels;
			pIVar16 = (object)local_4c;
			if ((pIVar16 != null) &&(pIVar17 = il2cpp_vm_Object_IsInst(pIVar16, (((pSVar15.obj).klass)._1).element_class), pIVar17 == null)) {
				pIVar16 = new ArrayTypeMismatchException();
				throw pIVar16;
			}
			if ((uint)pSVar15.Length < 3) {
				throw new IndexOutOfRangeException();
			}
			pSVar15[2] = pIVar16;
			pSVar8 = "[PV] MicWrapperPusher: microphone '{0}' initialized, frequency = {1}, channels = {2}.";
			logger.get_logHandler(pSVar8, pSVar15);
			return;
		}
		local_48.klass = (Enum)typeof(AudioSpeakerMode);
		local_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = local_48.ToString();
		pSVar8 = String.Concat("Only Mono and Stereo project speaker mode supported. Current mode is ", pSVar8);
		ppSVar1 = &this._Error_k__BackingField;
		this._Error_k__BackingField = pSVar8;
		pSVar8 = String.Concat("[PV] MicWrapperPusher: ", *ppSVar1);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			bVar2 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar2 = (pIVar10._2).bitflags1;
		}
		if ((bVar2 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			uVar3 = (pIVar10._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar3 = (pIVar10._2).cctor_finished_or_no_cctor;
		}
		if (uVar3 == 0) {
		}
		pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
		if (((pIVar10._2).bitflags1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		if (logger == null) {
			throw new NullReferenceException();
		}
		pIVar16 = *(object*)pIVar10.static_fields;
		logger.get_logHandler(pSVar8, pIVar16);
		return;
	}

	[Token(Token = "0x600039D")]
	[Address(RVA = "0x5724140", Offset = "0x5723140", VA = "0x5724140", Slot = "4")]
	public void SetCallback(Action<float[]> callback, ObjectFactory<float[], int> bufferFactory)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c (Photon.Voice.Unity.MicWrapperPusher$$SetCallback): 2 lines keep C-only constructs
		MicWrapperPusherOnAudioFilterRead pPVar1;
		MicWrapperPusher.c__DisplayClass8_0 __this_00;
		Action<T1, T2> __this_01;
		Action<float[], int> pSVar3;
		Delegate obj;
		object value;
		Action<float[], int> a;
		bool bVar4;

		__this_00 = new MicWrapperPusher.c__DisplayClass8_0();
		if (__this_00 != null) {
			__this_00.callback = callback;
			pPVar1 = this.onRead;
			__this_01 = new Action<float[], int>((object)__this_00, (intptr_t)MethodInfo_Photon_Voice_Unity_MicWrapperPusher_c__DisplayClass8_0_SetCallback_b__0);
			if (pPVar1 != null) {
				a = pPVar1.OnAudioFrame;
				do {
					obj = Delegate.Combine((Delegate)a, (Delegate)__this_01);
					value = null;
					if (obj != null) {
						value = ((object)obj as Action<float[], int>);
						if (value == null) {
							throw new InvalidCastException();
						}
					}
					pSVar3 = il2cpp_codegen_interlocked_compare_exchange_ref(&pPVar1.OnAudioFrame, value, a);
					bVar4 = pSVar3 != a;
					a = pSVar3;
				} while (bVar4);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600039E")]
	[Address(RVA = "0x5724340", Offset = "0x5723340", VA = "0x5724340", Slot = "8")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c (Photon.Voice.Unity.MicWrapperPusher$$Dispose): 9 lines keep C-only constructs
		byte bVar1;
		Component __this_00;
		object obj;
		ulong uVar2;
		String pSVar4;
		MethodInfo pMVar5;
		bool bVar6;
		Object pUVar7;
		VirtualInvokeData pVVar8;
		Il2CppClass pIVar9;

		Microphone.End(this.device);
		pUVar7 = (Object)this.audioSource;
		bVar6 = (pUVar7 != null);
		if (!bVar6) {
			return;
		}
		__this_00 = (Component)this.audioSource;
		if (__this_00 == null) goto label_0582451e;
		pUVar7 = (Object)__this_00.gameObject;
		Object.Destroy(pUVar7);
		pMVar5 = MethodInfo_System_Array_Empty_object;
		obj = (object)this.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_05824424;
	label_058244de: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_05824431;
	label_058244f3: ;
			pIVar9 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_058244de;
	label_05824424: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_058244f3;
	label_05824431: ;
			pIVar9 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar4 = "[PV] MicWrapperPusher: AudioSource removed.";
		}
		else {
			pSVar4 = "[PV] MicWrapperPusher: AudioSource removed.";
		}
		"[PV] MicWrapperPusher: AudioSource removed." = pSVar4;
		if (obj != null) {
			uVar2 = *(ulong)pIVar9.static_fields;
			pIVar9 = obj.klass;
			obj.IsLogTypeAllowed(pSVar4, uVar2, pVVar8.method);
			return;
		}
	label_0582451e: ;
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Unity/MicWrapperPusher.c.

	// Photon.Voice.Unity.MicWrapperPusher.<>c__DisplayClass8_0$$.ctor: clean
	private void c__DisplayClass8_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.MicWrapperPusher.<>c__DisplayClass8_0$$<SetCallback>b__0: 1 lines keep C-only constructs
	private void c__DisplayClass8_0__SetCallback_b__0(Single[] buf, int ch)
	{
		Action<float[]> pSVar1;
		code *vtableDispatch;

		pSVar1 = this.callback;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = (code)pSVar1.invoke_impl;
		(*vtableDispatch)(pSVar1.method_code,buf,pSVar1.method,vtableDispatch);
		return;
	}
}
