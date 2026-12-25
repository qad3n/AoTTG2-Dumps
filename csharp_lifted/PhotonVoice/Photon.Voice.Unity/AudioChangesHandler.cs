// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AudioChangesHandler
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AudioChangesHandler.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/AudioChangesHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000004")]
[RequireComponent(typeof(Recorder))]
[AddComponentMenu("Photon Voice/Audio Changes Handler")]
[DisallowMultipleComponent]
public class AudioChangesHandler : VoiceComponent
{
	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0x28")]
	private IAudioInChangeNotifier photonMicChangeNotifier;

	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0x30")]
	private Recorder recorder;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x38")]
	[Tooltip("React to device change notification when Recorder is started.")]
	public bool HandleDeviceChange;

	[Token(Token = "0x400000B")]
	[FieldOffset(Offset = "0x39")]
	[Tooltip("iOS: React to device change notification when Recorder is started.")]
	public bool HandleDeviceChangeIOS;

	[Token(Token = "0x400000C")]
	[FieldOffset(Offset = "0x3A")]
	[Tooltip("Android: React to device change notification when Recorder is started.")]
	public bool HandleDeviceChangeAndroid;

	[Token(Token = "0x6000018")]
	[Address(RVA = "0x57277A0", Offset = "0x57267A0", VA = "0x57277A0", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioChangesHandler.c (Photon.Voice.Unity.AudioChangesHandler$$Awake): 49 lines keep C-only constructs
		IAudioInChangeNotifier* targetAddress;
		byte bVar1;
		VoiceComponentImpl pPVar2;
		ulong uVar3;
		sbyte cVar5;
		int iVar6;
		ulong in_RAX;
		Recorder pPVar7;
		VirtualInvokeData pVVar8;
		Action __this_00;
		IAudioInChangeNotifier pPVar9;
		object pIVar10;
		AudioSettings.AudioConfigurationChangeHandler __this_01;
		Il2CppClass pIVar11;
		object pIVar12;
		MethodInfo pMVar14;
		String pSVar15;
		long lVar16;
		VoiceComponentImpl.LoggerImpl pPVar17;
		Il2CppMethodPointer vtableDispatch;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05828096;
		pPVar2.Awake((MonoBehaviour)this);
		pPVar7 = (Recorder)this.GetComponent<Recorder>();
		this.recorder = pPVar7;
		pMVar14 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05828096;
		pPVar17 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar14.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_058278ee;
	label_0582792b: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_058278f7;
	label_0582793c: ;
			pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_0582792b;
	label_058278ee: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_0582793c;
	label_058278f7: ;
			pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		pSVar15 = "Subscribing to system (audio) changes.";
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			pSVar15 = "Subscribing to system (audio) changes.";
		}
		"Subscribing to system (audio) changes." = pSVar15;
		if (pPVar17 == null) goto label_05828096;
		uVar3 = *(ulong)pIVar11.static_fields;
		pIVar11 = (Il2CppClass)pPVar17.klass;
		pPVar17.IsLogTypeAllowed(pSVar15);
		__this_00 = new Action((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_AudioChangesHandler_PhotonMicrophoneChangeDetected);
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05828096;
		pPVar9 = Platform.CreateAudioInChangeNotifier(__this_00, (ILogger)pPVar2.logger);
		targetAddress = &this.photonMicChangeNotifier;
		this.photonMicChangeNotifier = pPVar9;
		pIVar12 = (object)this.photonMicChangeNotifier;
		if (pIVar12 == null) goto label_05828096;
		pIVar11 = pIVar12.klass;
		cVar5 = pIVar12.IsLogTypeAllowed();
		if (cVar5 == false) {
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05828096;
			pPVar17 = pPVar2.logger;
			pIVar12 = new object[1];
			iVar6 = Application.platform;
			uStack_38 = CONCAT44(iVar6, (undefined4)uStack_38);
			pIVar11 = (Il2CppClass)(object)(((long)&uStack_38 + 4));
			if (pIVar12 == null) goto label_05828096;
			if ((pIVar11 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pIVar11, (pIVar12.klass._1).element_class), pIVar10 == null)) {
	label_058280a0: ;
				pIVar12 = new ArrayTypeMismatchException();
				throw pIVar12;
			}
			if (*(int)&pIVar12[1].monitor == 0) {
	label_0582809b: ;
				throw new IndexOutOfRangeException();
			}
			pIVar12[2].klass = pIVar11;
			pSVar15 = "Skipped subscribing to audio change notifications via Photon's AudioInChangeNotifier as not supported on current platform: {0}";
			if (pPVar17 == null) goto label_05828096;
			pIVar11 = (Il2CppClass)pPVar17.klass;
			pPVar17.IsLogTypeAllowed(pSVar15);
			__this_01 = new AudioSettings.AudioConfigurationChangeHandler((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged);
			AudioSettings.add_OnAudioConfigurationChanged(__this_01);
			pMVar14 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05828096;
			pPVar17 = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar11 = *(Il2CppClass*)((long)(pMVar14.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) != 0) goto label_05827db8;
	label_05827df5: ;
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
				if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_05827dc1;
	label_05827e06: ;
				pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			else {
				pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) == 0) goto label_05827df5;
	label_05827db8: ;
				if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_05827e06;
	label_05827dc1: ;
				pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			pSVar15 = "Subscribed to audio configuration changes via Unity OnAudioConfigurationChanged callback.";
			if ((bVar1 & 1) == 0) {
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
				pSVar15 = "Subscribed to audio configuration changes via Unity OnAudioConfigurationChanged callback.";
			}
			"Subscribed to audio configuration changes via Unity OnAudioConfigurationChanged callback." = pSVar15;
			if (pPVar17 != null) {
				uVar3 = *(ulong)pIVar11.static_fields;
				pIVar11 = (Il2CppClass)pPVar17.klass;
				pPVar17.IsLogTypeAllowed(pSVar15, uVar3);
				return;
			}
			goto label_05828096;
		}
		pIVar12 = (object)*targetAddress;
		if (pIVar12 == null) goto label_05828096;
		pIVar11 = pIVar12.klass;
		lVar16 = pIVar12.IsLogTypeAllowed();
		pMVar14 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (lVar16 != 0) {
			if (pPVar2 == null) goto label_05828096;
			pPVar17 = pPVar2.logger;
			pIVar10 = new object[1];
			pIVar12 = (object)*targetAddress;
			if (pIVar12 == null) goto label_05828096;
			pIVar11 = pIVar12.klass;
			pIVar11 = (Il2CppClass)pIVar12.IsLogTypeAllowed();
			if (pIVar10 == null) goto label_05828096;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst((object)pIVar11, (pIVar10.klass._1).element_class), pIVar12 == null)) goto label_058280a0;
			if (*(int)&pIVar10[1].monitor == 0) goto label_0582809b;
			pIVar10[2].klass = pIVar11;
			pSVar15 = "Error creating instance of photonMicChangeNotifier: {0}";
			if (pPVar17 == null) goto label_05828096;
			pIVar11 = (Il2CppClass)pPVar17.klass;
			vtableDispatch = pVVar8.methodPtr;
			pMVar14 = pVVar8.method;
			goto label_05828085;
		}
		if (pPVar2 == null) goto label_05828096;
		pPVar17 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar14.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_05827cfd;
	label_05827fbf: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_05827d0a;
	label_05827fd4: ;
			pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_05827fbf;
	label_05827cfd: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_05827fd4;
	label_05827d0a: ;
			pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		pSVar15 = "Subscribed to audio in change notifications via Photon plugin.";
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			pSVar15 = "Subscribed to audio in change notifications via Photon plugin.";
		}
		"Subscribed to audio in change notifications via Photon plugin." = pSVar15;
		if (pPVar17 != null) {
			pIVar10 = *(object*)pIVar11.static_fields;
			pIVar11 = (Il2CppClass)pPVar17.klass;
			vtableDispatch = pVVar8.methodPtr;
			pMVar14 = pVVar8.method;
	label_05828085: ;
			(*vtableDispatch)(pPVar17,pSVar15,pIVar10,pMVar14,vtableDispatch);
			return;
		}
	label_05828096: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000019")]
	[Address(RVA = "0x57280F0", Offset = "0x57270F0", VA = "0x57280F0")]
	private void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioChangesHandler.c (Photon.Voice.Unity.AudioChangesHandler$$OnDestroy): 20 lines keep C-only constructs
		byte bVar1;
		object obj;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl pPVar4;
		ulong uVar5;
		String pSVar6;
		MethodInfo pMVar7;
		VirtualInvokeData pVVar8;
		AudioSettings.AudioConfigurationChangeHandler __this_00;
		Il2CppClass pIVar9;

		obj = (object)this.photonMicChangeNotifier;
		if (obj != null) {
			pIVar9 = obj.klass;
			obj.IsLogTypeAllowed();
			this.photonMicChangeNotifier = null;
			pMVar7 = MethodInfo_System_Array_Empty_object;
			pPVar3 = this.impl;
			if (pPVar3 == null) goto label_0582846b;
			pPVar4 = pPVar3.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582821b;
	label_05828258: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_05828224;
	label_05828269: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_05828258;
	label_0582821b: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05828269;
	label_05828224: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			pSVar6 = "Unsubscribed from audio in change notifications via Photon plugin.";
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar6 = "Unsubscribed from audio in change notifications via Photon plugin.";
			}
			"Unsubscribed from audio in change notifications via Photon plugin." = pSVar6;
			if (pPVar4 == null) goto label_0582846b;
			uVar5 = *(ulong)pIVar9.static_fields;
			pIVar9 = (Il2CppClass)pPVar4.klass;
			pPVar4.IsLogTypeAllowed(pSVar6);
		}
		__this_00 = new AudioSettings.AudioConfigurationChangeHandler((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged);
		AudioSettings.remove_OnAudioConfigurationChanged(__this_00);
		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar3 = this.impl;
		if (pPVar3 == null) goto label_0582846b;
		pPVar4 = pPVar3.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_05828381;
	label_0582842b: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582838e;
	label_05828440: ;
			pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582842b;
	label_05828381: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05828440;
	label_0582838e: ;
			pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar6 = "Unsubscribed from audio in change notifications via Unity OnAudioConfigurationChanged callback.";
		}
		else {
			pSVar6 = "Unsubscribed from audio in change notifications via Unity OnAudioConfigurationChanged callback.";
		}
		"Unsubscribed from audio in change notifications via Unity OnAudioConfigurationChanged callback." = pSVar6;
		if (pPVar4 != null) {
			uVar5 = *(ulong)pIVar9.static_fields;
			pIVar9 = (Il2CppClass)pPVar4.klass;
			pPVar4.IsLogTypeAllowed(pSVar6, uVar5, pVVar8.method);
			return;
		}
	label_0582846b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001A")]
	[Address(RVA = "0x57284B0", Offset = "0x57274B0", VA = "0x57284B0")]
	private void PhotonMicrophoneChangeDetected()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioChangesHandler.c (Photon.Voice.Unity.AudioChangesHandler$$PhotonMicrophoneChangeDetected): 9 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		Il2CppClass pIVar6;
		MethodInfo pMVar8;

		pMVar8 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0582860b;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar6 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) != 0) goto label_05828529;
	label_058285cb: ;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			if ((pIVar6._2).cctor_finished_or_no_cctor != 0) goto label_05828536;
	label_058285e0: ;
			pIVar6 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		else {
			pIVar6 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) == 0) goto label_058285cb;
	label_05828529: ;
			if ((pIVar6._2).cctor_finished_or_no_cctor == 0) goto label_058285e0;
	label_05828536: ;
			pIVar6 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			pMVar8 = (MethodInfo *)"Microphones change detected by Photon native plugin.";
		}
		else {
			pMVar8 = (MethodInfo *)"Microphones change detected by Photon native plugin.";
		}
		"Microphones change detected by Photon native plugin." = (String)pMVar8;
		if (obj != null) {
			uVar3 = *(ulong)pIVar6.static_fields;
			pIVar6 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pMVar8, uVar3);
			this.OnDeviceChange();
			return;
		}
	label_0582860b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001B")]
	[Address(RVA = "0x5728650", Offset = "0x5727650", VA = "0x5728650")]
	private void OnDeviceChange()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioChangesHandler.c (Photon.Voice.Unity.AudioChangesHandler$$OnDeviceChange): 21 lines keep C-only constructs
		sbyte cVar1;
		byte bVar2;
		Recorder pPVar3;
		VoiceComponentImpl pPVar4;
		MethodInfo pMVar5;
		int iVar6;
		Il2CppClass pIVar7;
		VirtualInvokeData pVVar8;
		VoiceComponentImpl.LoggerImpl pPVar9;
		ulong uVar10;
		Il2CppRuntimeInterfaceOffsetPair pIVar11;
		long lVar12;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar13;
		String pSVar14;

		if (Il2CppMethodInitialized_07544f39 == false) {
			Il2CppMethodInitialized_07544f39 = true;
			if ((typeof(Application)._2).cctor_finished_or_no_cctor != 0) goto label_05828677;
	label_058286f0: ;
			iVar6 = Application.platform;
			if (iVar6 != 0xb) goto label_05828683;
	label_05828701: ;
			cVar1 = this.HandleDeviceChangeAndroid;
	joined_r0x05828708: ;
			if (cVar1 != false) goto label_0582870e;
	label_0582879b: ;
			pMVar5 = MethodInfo_System_Array_Empty_object;
			pPVar4 = this.impl;
			if (pPVar4 == null) goto label_058289a3;
			obj = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar7 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) != 0) goto label_058287d4;
	label_058288d5: ;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_058287e1;
	label_058288ea: ;
				pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar7._2).bitflags1;
			}
			else {
				pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) == 0) goto label_058288d5;
	label_058287d4: ;
				if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_058288ea;
	label_058287e1: ;
				pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar7._2).bitflags1;
			}
			pSVar14 = "Device change detected but its handling is disabled.";
			if ((bVar2 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				pSVar14 = "Device change detected but its handling is disabled.";
			}
			"Device change detected but its handling is disabled." = pSVar14;
			if (obj == null) goto label_058289a3;
			uVar13 = *(ulong)pIVar7.static_fields;
			pPVar9 = obj.klass;
			uVar10 = (ulong)(pPVar9._2).interface_offsets_count;
			if (uVar10 != 0) {
				pIVar11 = (pPVar9._1).interfaceOffsets;
				lVar12 = 0;
				do {
					if (*(ILogger*)((long)&pIVar11.interfaceType + lVar12) == typeof(ILogger)) goto label_0582896e;
					lVar12 = lVar12 + 0x10;
				} while (uVar10 * 0x10 != lVar12);
			}
		}
		else {
			if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) goto label_058286f0;
	label_05828677: ;
			iVar6 = Application.platform;
			if (iVar6 == 0xb) goto label_05828701;
	label_05828683: ;
			if (iVar6 != 8) {
				cVar1 = this.HandleDeviceChange;
				goto joined_r0x05828708;
			}
			if (this.HandleDeviceChangeIOS == false) goto label_0582879b;
	label_0582870e: ;
			pPVar3 = this.recorder;
			if (pPVar3 == null) goto label_058289a3;
			pPVar3.microphoneDeviceChangePending = 1;
			pMVar5 = MethodInfo_System_Array_Empty_object;
			pPVar4 = this.impl;
			if (pPVar4 == null) goto label_058289a3;
			obj = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar7 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) != 0) goto label_0582875e;
	label_05828821: ;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_0582876b;
	label_05828836: ;
				pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar7._2).bitflags1;
			}
			else {
				pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) == 0) goto label_05828821;
	label_0582875e: ;
				if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_05828836;
	label_0582876b: ;
				pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar7._2).bitflags1;
			}
			pSVar14 = "Device change detected and the recording will be restarted.";
			if ((bVar2 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				pSVar14 = "Device change detected and the recording will be restarted.";
			}
			"Device change detected and the recording will be restarted." = pSVar14;
			if (obj == null) {
	label_058289a3: ;
				throw new NullReferenceException();
			}
			uVar13 = *(ulong)pIVar7.static_fields;
			pPVar9 = obj.klass;
			uVar10 = (ulong)(pPVar9._2).interface_offsets_count;
			if (uVar10 != 0) {
				pIVar11 = (pPVar9._1).interfaceOffsets;
				lVar12 = 0;
				do {
					if (*(ILogger*)((long)&pIVar11.interfaceType + lVar12) == typeof(ILogger)) goto label_0582896e;
					lVar12 = lVar12 + 0x10;
				} while (uVar10 * 0x10 != lVar12);
			}
		}
	label_05828985: ;
		obj.IsLogTypeAllowed(pSVar14, uVar13, pVVar8.method);
		return;
	label_0582896e: ;
		pVVar8 = (VirtualInvokeData)&(&(pPVar9.vtable)._0_Equals)[*(int)((long)&pIVar11.offset + lVar12) + 2].methodPtr;
		goto label_05828985;
	}

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x57289C0", Offset = "0x57279C0", VA = "0x57289C0")]
	private void OnAudioConfigChanged(bool deviceWasChanged)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioChangesHandler.c (Photon.Voice.Unity.AudioChangesHandler$$OnAudioConfigChanged): 3 lines keep C-only constructs
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		String obj_00;
		Object[] args;
		String* ppSVar4;
		object pIVar5;
		MethodInfo method_00;

		pPVar1 = this.impl;
		if (pPVar1 != null) {
			obj = pPVar1.logger;
			args = (Object[])new object[1];
			method_00 = (MethodInfo *)"OnAudioConfigurationChanged: {0}";
			if (deviceWasChanged) {
				ppSVar4 = &"Device was changed.";
			}
			else {
				ppSVar4 = &"AudioSettings.Reset was called.";
			}
			if (args != null) {
				obj_00 = *ppSVar4;
				if (obj_00 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst((object)obj_00, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) {
						pIVar5 = new ArrayTypeMismatchException();
						throw pIVar5;
					}
				}
				if ((int)args.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				args[0] = (object)obj_00;
				if (obj != null) {
					obj.IsLogTypeAllowed((String)method_00, args);
					this.OnDeviceChange();
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001D")]
	[Address(RVA = "0x5728B50", Offset = "0x5727B50", VA = "0x5728B50")]
	public AudioChangesHandler()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioChangesHandler.c (Photon.Voice.Unity.AudioChangesHandler$$.ctor): clean
		VoiceComponentImpl __this_00;

		this.HandleDeviceChange = true;
		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}
}
