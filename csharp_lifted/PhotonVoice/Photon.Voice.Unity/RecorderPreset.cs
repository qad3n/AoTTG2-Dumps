// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.RecorderPreset
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/RecorderPreset.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/RecorderPreset.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x200000A")]
[AddComponentMenu("Photon Voice/Recorder Preset")]
public class RecorderPreset : VoiceComponent
{
	[Serializable]
	[Token(Token = "0x200000B")]
	public struct DSP
	{
		[Token(Token = "0x400003F")]
		[FieldOffset(Offset = "0x0")]
		[Tooltip("Acoustic Echo Cancellation")]
		public bool AEC;

		[Token(Token = "0x4000040")]
		[FieldOffset(Offset = "0x1")]
		[Tooltip("Voice Activity Detection")]
		public bool VAD;
	}

	[Token(Token = "0x400003B")]
	[FieldOffset(Offset = "0x28")]
	[Tooltip("On which platform to apply the filter.")]
	public RuntimePlatform Platform;

	[Token(Token = "0x400003C")]
	[FieldOffset(Offset = "0x2C")]
	[Tooltip("Which microphone API to use when the Source is set to Microphone.")]
	[Header("Overrides:")]
	public Recorder.MicType MicrophoneType;

	[Token(Token = "0x400003D")]
	[FieldOffset(Offset = "0x30")]
	[Tooltip("Enable WebRtcAudioDsp component.")]
	public bool DSPEnabled;

	[Token(Token = "0x400003E")]
	[FieldOffset(Offset = "0x31")]
	public DSP DSPSettings;

	[Token(Token = "0x600006F")]
	[Address(RVA = "0x5730830", Offset = "0x572F830", VA = "0x5730830", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/RecorderPreset.c (Photon.Voice.Unity.RecorderPreset$$Awake): 29 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl pPVar3;
		ulong uVar4;
		String pSVar6;
		MethodInfo pMVar7;
		bool bVar8;
		int iVar9;
		Recorder __this_00;
		WebRtcAudioDsp __this_01;
		Object[] args;
		object pIVar10;
		object pIVar11;
		Il2CppClass pIVar12;
		VirtualInvokeData pVVar13;
		byte uStack_3f;
		byte uStack_3e;
		byte uStack_3d;
		int iStack_3c;
		int iStack_38;
		int iStack_34;

		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05830fdb;
		pPVar2.Awake((MonoBehaviour)this);
		bVar8 = this.enabled;
		if (!bVar8) {
			return;
		}
		__this_00 = this.GetComponent<Recorder>();
		__this_01 = this.GetComponent<WebRtcAudioDsp>();
		if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) {
			iVar9 = Application.platform;
			if (iVar9 != this.Platform) {
				return;
			}
		}
		else {
			iVar9 = Application.platform;
			if (iVar9 != this.Platform) {
				return;
			}
		}
		bVar8 = ((Object)__this_00 == null);
		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (!bVar8) {
			if (pPVar2 == null) goto label_05830fdb;
			pPVar3 = pPVar2.logger;
			args = (Object[])new object[3];
			iStack_34 = Application.platform;
			pIVar10 = (object)iStack_34;
			if (args == null) goto label_05830fdb;
			if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((args.obj).klass)._1).element_class), pIVar11 == null)) {
	label_05830fe5: ;
				pIVar10 = new ArrayTypeMismatchException();
				throw pIVar10;
			}
			if ((int)args.Length == 0) {
	label_05830fe0: ;
				throw new IndexOutOfRangeException();
			}
			args[0] = pIVar10;
			iStack_38 = this.MicrophoneType;
			pIVar10 = (object)iStack_38;
			if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((args.obj).klass)._1).element_class), pIVar11 == null)) goto label_05830fe5;
			if ((args.Length & 0xfffffffe) == 0) goto label_05830fe0;
			args[1] = pIVar10;
			uStack_3d = this.DSPEnabled;
			pIVar10 = (object)uStack_3d;
			if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((args.obj).klass)._1).element_class), pIVar11 == null)) goto label_05830fe5;
			if ((uint)args.Length < 3) goto label_05830fe0;
			args[2] = pIVar10;
			pSVar6 = "Updating from preset for platform '{0}': Microphone Type = {1}, DSP Enabled = {2}";
			if (pPVar3 == null) goto label_05830fdb;
			pIVar12 = (Il2CppClass)pPVar3.klass;
			pPVar3.get_logHandler(pSVar6, args);
			if (__this_00 == null) goto label_05830fdb;
			__this_00.MicrophoneType = this.MicrophoneType;
			bVar8 = ((Object)__this_01 == null);
			pMVar7 = MethodInfo_System_Array_Empty_object;
			if (!bVar8) {
				if (__this_01 != null) {
					__this_01.enabled = this.DSPEnabled;
					if (this.DSPEnabled == false) {
						return;
					}
					pPVar2 = this.impl;
					if (pPVar2 != null) {
						pPVar3 = pPVar2.logger;
						pIVar10 = new object[3];
						iStack_3c = Application.platform;
						pIVar11 = (object)iStack_3c;
						if (pIVar10 != null) {
							il2cpp_codegen_array_element_type_check((Array)pIVar10, pIVar11);
							il2cpp_runtime_helper_02ac8d90(pIVar10, 0, pIVar11);
							uStack_3e = this.DSPSettings.AEC;
							pIVar11 = (object)uStack_3e;
							il2cpp_codegen_array_element_type_check((Array)pIVar10, pIVar11);
							il2cpp_runtime_helper_02ac8d90(pIVar10, 1, pIVar11);
							uStack_3f = this.DSPSettings.VAD;
							pIVar11 = (object)uStack_3f;
							il2cpp_codegen_array_element_type_check((Array)pIVar10, pIVar11);
							il2cpp_runtime_helper_02ac8d90(pIVar10, 2, pIVar11);
							if (pPVar3 != null) {
								il2cpp_runtime_helper_02aee700(2, typeof(ILogger), pPVar3, "Updating from preset for platform '{0}': DSP.AEC = {1}, DSP.VAD = {2}", pIVar10);
								bVar8 = this.DSPSettings.AEC;
								if (__this_01.aec != bVar8) {
									__this_01.aec = bVar8;
									__this_01.applyToProc();
								}
								bVar8 = this.DSPSettings.VAD;
								if (__this_01.vad == bVar8) {
									return;
								}
								__this_01.vad = bVar8;
								__this_01.applyToProc();
								return;
							}
						}
					}
				}
				goto label_05830fdb;
			}
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05830fdb;
			pPVar3 = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05830f0c;
	label_05830d50: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05830d5d;
	label_05830f21: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05830d50;
	label_05830f0c: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05830f21;
	label_05830d5d: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar6 = "Can't find WebRtcAudioDsp component";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar6 = "Can't find WebRtcAudioDsp component";
			}
			"Can't find WebRtcAudioDsp component" = pSVar6;
			if (pPVar3 != null) {
				uVar4 = *(ulong)pIVar12.static_fields;
				pIVar12 = (Il2CppClass)pPVar3.klass;
				pPVar3.get_logHandler(pSVar6, uVar4);
				return;
			}
			goto label_05830fdb;
		}
		if (pPVar2 == null) goto label_05830fdb;
		pPVar3 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar12 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05830be2;
	label_058309dd: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_058309ea;
	label_05830bf7: ;
			pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_058309dd;
	label_05830be2: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05830bf7;
	label_058309ea: ;
			pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		pSVar6 = "Can't find Recorder component";
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			pSVar6 = "Can't find Recorder component";
		}
		"Can't find Recorder component" = pSVar6;
		if (pPVar3 != null) {
			uVar4 = *(ulong)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar3.klass;
			pPVar3.get_logHandler(pSVar6, uVar4, pVVar13.method);
			return;
		}
	label_05830fdb: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000070")]
	[Address(RVA = "0x5731020", Offset = "0x5730020", VA = "0x5731020")]
	public RecorderPreset()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/RecorderPreset.c (Photon.Voice.Unity.RecorderPreset$$.ctor): clean
		VoiceComponentImpl __this_00;

		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}
}
