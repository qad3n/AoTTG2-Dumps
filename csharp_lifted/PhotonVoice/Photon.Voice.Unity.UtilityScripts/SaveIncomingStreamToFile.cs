// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/SaveIncomingStreamToFile.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x2000021")]
[RequireComponent(typeof(VoiceConnection))]
[DisallowMultipleComponent]
public class SaveIncomingStreamToFile : VoiceComponent
{
	[Token(Token = "0x40000A8")]
	[FieldOffset(Offset = "0x28")]
	private VoiceConnection voiceConnection;

	[Token(Token = "0x40000A9")]
	[FieldOffset(Offset = "0x30")]
	[SerializeField]
	private bool muteLocalSpeaker;

	[Token(Token = "0x600013F")]
	[Address(RVA = "0x573D5B0", Offset = "0x573C5B0", VA = "0x573D5B0", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$Awake): 5 lines keep C-only constructs
		VoiceComponentImpl __this_00;
		VoiceConnection pPVar3;
		Action<RemoteVoiceLink> __this_01;
		Action<RemoteVoiceLink> pSVar4;
		Delegate pSVar5;
		object pIVar6;
		Action<Speaker> __this_02;
		Action<Speaker> pSVar7;
		Action<RemoteVoiceLink> a;
		Action<Speaker> a_00;
		bool bVar8;

		if (Il2CppMethodInitialized_07544fba == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_VoiceConnection) ;
			Il2CppMethodInitialized_07544fba = true;
		}
		__this_00 = this.impl;
		if (__this_00 != null) {
			__this_00.Awake((MonoBehaviour)this);
			pPVar3 = this.GetComponent<VoiceConnection>();
			this.voiceConnection = pPVar3;
			pPVar3 = this.voiceConnection;
			__this_01 = new Action<RemoteVoiceLink>((object)this, (intptr_t) MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded);
			if (pPVar3 != null) {
				a = pPVar3.RemoteVoiceAdded;
				do {
					pSVar5 = Delegate.Combine((Delegate)a, (Delegate)__this_01);
					pIVar6 = null;
					if (pSVar5 != null) {
						pIVar6 = ((object)pSVar5 as Action<RemoteVoiceLink>);
						if (pIVar6 == null) {
							throw new InvalidCastException();
						}
					}
					pSVar4 = il2cpp_codegen_interlocked_compare_exchange_ref(&pPVar3.RemoteVoiceAdded, pIVar6, a);
					bVar8 = pSVar4 != a;
					a = pSVar4;
				} while (bVar8);
				pPVar3 = this.voiceConnection;
				__this_02 = new Action<Speaker>((object)this, (intptr_t) MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnSpeakerLinked);
				if (pPVar3 != null) {
					a_00 = pPVar3.SpeakerLinked;
					do {
						pSVar5 = Delegate.Combine((Delegate)a_00, (Delegate)__this_02);
						pIVar6 = null;
						if (pSVar5 != null) {
							pIVar6 = ((object)pSVar5 as Action<Speaker>);
							if (pIVar6 == null) {
								throw new InvalidCastException();
							}
						}
						pSVar7 = il2cpp_codegen_interlocked_compare_exchange_ref(&pPVar3.SpeakerLinked, pIVar6, a_00);
						bVar8 = pSVar7 != a_00;
						a_00 = pSVar7;
					} while (bVar8);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000140")]
	[Address(RVA = "0x573D7E0", Offset = "0x573C7E0", VA = "0x573D7E0")]
	private void OnSpeakerLinked(Speaker speaker)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$OnSpeakerLinked): clean
		RemoteVoiceLink pPVar1;
		VoiceConnection pPVar2;
		LoadBalancingTransport pPVar3;
		Player pPVar4;
		AudioSource __this_00;

		if (this.muteLocalSpeaker == false) {
			return;
		}
		if ((((speaker != null) &&(pPVar1 = speaker._RemoteVoice_k__BackingField, pPVar1 != null)) &&(pPVar2 = this.voiceConnection, pPVar2 != null)) &&((pPVar3 = pPVar2.client, pPVar3 != null &&(pPVar4 = pPVar3._LocalPlayer_k__BackingField, pPVar4 != null)))) {
			if (pPVar1.PlayerId != pPVar4.actorNumber) {
				return;
			}
			__this_00 = speaker.GetComponent<AudioSource>();
			if (__this_00 != null) {
				__this_00.mute = true;
				__this_00.volume = 0.0;
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000141")]
	[Address(RVA = "0x573D890", Offset = "0x573C890", VA = "0x573D890")]
	private void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$OnDestroy): 2 lines keep C-only constructs
		VoiceConnection pPVar1;
		Action<RemoteVoiceLink> __this_00;
		Action<RemoteVoiceLink> pSVar3;
		Delegate obj;
		object value;
		Action<RemoteVoiceLink> source;
		bool bVar4;

		pPVar1 = this.voiceConnection;
		__this_00 = new Action<RemoteVoiceLink>((object)this, (intptr_t) MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded);
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		source = pPVar1.RemoteVoiceAdded;
		do {
			obj = Delegate.Remove((Delegate)source, (Delegate)__this_00);
			value = null;
			if (obj != null) {
				value = ((object)obj as Action<RemoteVoiceLink>);
				if (value == null) {
					throw new InvalidCastException();
				}
			}
			pSVar3 = il2cpp_codegen_interlocked_compare_exchange_ref(&pPVar1.RemoteVoiceAdded, value, source);
			bVar4 = pSVar3 != source;
			source = pSVar3;
		} while (bVar4);
		return;
	}

	[Token(Token = "0x6000142")]
	[Address(RVA = "0x573D9A0", Offset = "0x573C9A0", VA = "0x573D9A0")]
	private void OnRemoteVoiceAdded(RemoteVoiceLink remoteVoiceLink)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$OnRemoteVoiceAdded): 18 lines keep C-only constructs
		int sampleRate;
		int channels;
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		SaveIncomingStreamToFile.c__DisplayClass5_0 __this_00;
		String path;
		Object[] args;
		object pIVar5;
		object pIVar6;
		WaveWriter __this_01;
		FileStream stream;
		Action<FrameOut<float>> __this_02;
		Action<FrameOut<float>> pSVar8;
		Delegate pSVar9;
		Action __this_03;
		Action pSVar10;
		Action<FrameOut<float>> a;
		Action a_00;
		SaveIncomingStreamToFile __this_04;
		bool bVar13;
		ulong uStack_68;
		ulong uStack_60;
		ulong uStack_58;
		ulong uStack_50;
		ulong uStack_48;

		__this_00 = il2cpp_codegen_object_new((Il2CppClass)typeof(SaveIncomingStreamToFile.c__DisplayClass5_0));
		__this_00 = new Object();
		if (__this_00 == null) {
	label_0583dd97: ;
			throw new NullReferenceException();
		}
		__this_04 = (SaveIncomingStreamToFile)&__this_00.__4__this;
		__this_00.__4__this = this;
		path = __this_04.GetFilePath(remoteVoiceLink);
		pPVar1 = this.impl;
		if (pPVar1 == null) goto label_0583dd97;
		obj = pPVar1.logger;
		args = (Object[])new object[2];
		if (remoteVoiceLink == null) goto label_0583dd97;
		uStack_68._0_4_ = remoteVoiceLink.VoiceInfo._Codec_k__BackingField;
		uStack_68._4_4_ = remoteVoiceLink.VoiceInfo._SamplingRate_k__BackingField;
		uStack_60._0_4_ = remoteVoiceLink.VoiceInfo._Channels_k__BackingField;
		uStack_60._4_4_ = remoteVoiceLink.VoiceInfo._FrameDurationUs_k__BackingField;
		uStack_58._0_4_ = remoteVoiceLink.VoiceInfo._Bitrate_k__BackingField;
		uStack_58._4_4_ = remoteVoiceLink.VoiceInfo._Width_k__BackingField;
		uStack_50._0_4_ = remoteVoiceLink.VoiceInfo._Height_k__BackingField;
		uStack_50._4_4_ = remoteVoiceLink.VoiceInfo._FPS_k__BackingField;
		uStack_48 = *(ulong)&remoteVoiceLink.VoiceInfo._KeyFrameInt_k__BackingField;
		pIVar5 = (object)uStack_68;
		if (args == null) goto label_0583dd97;
		if (pIVar5 != null) {
			pIVar6 = il2cpp_vm_Object_IsInst(pIVar5, (((args.obj).klass)._1).element_class);
			if (pIVar6 == null) goto label_0583dda1;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar5;
			if (path != null) {
				pIVar5 = il2cpp_vm_Object_IsInst((object)path, (((args.obj).klass)._1).element_class);
				if (pIVar5 == null) {
	label_0583dda1: ;
					pIVar5 = new ArrayTypeMismatchException();
					throw pIVar5;
				}
			}
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)path;
				fmt = "Incoming stream {0}, output file path: {1}";
				if (obj != null) {
					obj.IsLogTypeAllowed(fmt, args);
					sampleRate = remoteVoiceLink.VoiceInfo._SamplingRate_k__BackingField;
					channels = remoteVoiceLink.VoiceInfo._Channels_k__BackingField;
					stream = File.OpenWrite(path);
					__this_01 = new WaveWriter((Stream)stream, sampleRate, 0x20, channels);
					__this_01._closeStream = true;
					__this_00.waveWriter = __this_01;
					__this_02 = new Action<FrameOut<float>>((object)__this_00, (intptr_t) MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0_OnRemoteVoiceAdded);
					a = remoteVoiceLink.FloatFrameDecoded;
					do {
						pSVar9 = Delegate.Combine((Delegate)a, (Delegate)__this_02);
						pIVar5 = null;
						if (pSVar9 != null) {
							pIVar5 = ((object)pSVar9 as Action<FrameOut<float>>);
							if (pIVar5 == null) {
								throw new InvalidCastException();
							}
						}
						pSVar8 = il2cpp_codegen_interlocked_compare_exchange_ref(&remoteVoiceLink.FloatFrameDecoded, pIVar5, a);
						bVar13 = pSVar8 != a;
						a = pSVar8;
					} while (bVar13);
					__this_03 = new Action((object)__this_00, (intptr_t) MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0_OnRemoteVoiceAdded_71c7c90);
					a_00 = remoteVoiceLink.RemoteVoiceRemoved;
					while(true) {
						pSVar9 = Delegate.Combine((Delegate)a_00, (Delegate)__this_03);
						if ((pSVar9 != null) &&((Action)pSVar9.klass != typeof(Action))) break;
						pSVar10 = il2cpp_codegen_interlocked_compare_exchange_ref(&remoteVoiceLink.RemoteVoiceRemoved, pSVar9, a_00);
						bVar13 = pSVar10 == a_00;
						a_00 = pSVar10;
						if (bVar13) {
							return;
						}
					}
					throw new InvalidCastException();
				}
				goto label_0583dd97;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000143")]
	[Address(RVA = "0x573DDC0", Offset = "0x573CDC0", VA = "0x573DDC0")]
	private string GetFilePath(RemoteVoiceLink remoteVoiceLink)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$GetFilePath): 5 lines keep C-only constructs
		Object[] args;
		String pSVar1;
		object pIVar2;
		object pIVar3;
		String path1;
		byte local_35;
		int local_34;
		int local_30;
		int local_2c;
		DateTime local_28;

		args = (Object[])new object[5];
		local_28 = DateTime.UtcNow;
		pSVar1 = local_28.ToString("yyyy-MM-dd_HH-mm-ss-ffff");
		if (args == null) {
	label_0583e0a1: ;
			throw new NullReferenceException();
		}
		if (pSVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_0583e092;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar1;
			local_2c = Random.Range(0, 1000);
			pIVar2 = (object)local_2c;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0583e092;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_0583e08d;
			args[1] = pIVar2;
			if (remoteVoiceLink == null) goto label_0583e0a1;
			local_30 = remoteVoiceLink.ChannelId;
			pIVar2 = (object)local_30;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0583e092;
			}
			if ((uint)args.Length < 3) goto label_0583e08d;
			args[2] = pIVar2;
			local_34 = remoteVoiceLink.PlayerId;
			pIVar2 = (object)local_34;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0583e092;
			}
			if ((args.Length & 0xfffffffc) != 0) {
				args[3] = pIVar2;
				local_35 = remoteVoiceLink.VoiceId;
				pIVar2 = (object)local_35;
				if (pIVar2 != null) {
					pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
					if (pIVar3 == null) {
	label_0583e092: ;
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
				}
				if (4 < (uint)args.Length) {
					args[4] = pIVar2;
					pSVar1 = String.Format("in_{0}_{1}_{2}_{3}_{4}.wav", args);
					path1 = Application.persistentDataPath;
					pSVar1 = Path.Combine(path1, pSVar1);
					return pSVar1;
				}
			}
		}
	label_0583e08d: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000144")]
	[Address(RVA = "0x573E0F0", Offset = "0x573D0F0", VA = "0x573E0F0")]
	public SaveIncomingStreamToFile()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$.ctor): clean
		VoiceComponentImpl __this_00;

		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveIncomingStreamToFile.c.

	// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile.<>c__DisplayClass5_0$$.ctor: clean
	private void c__DisplayClass5_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile.<>c__DisplayClass5_0$$<OnRemoteVoiceAdded>b__0: clean
	private void c__DisplayClass5_0__OnRemoteVoiceAdded_b__0(FrameOut<float> f)
	{
		Single[] pSVar1;
		WaveWriter __this_00;
		ulong uVar2;
		ulong uVar3;

		if (((f == null) ||(pSVar1 = f._Buf_k__BackingField, pSVar1 == null)) ||(__this_00 = this.waveWriter, __this_00 == null)) {
			throw new NullReferenceException();
		}
		uVar2 = pSVar1.Length;
		if (0 < (int)uVar2) {
			uVar3 = 0;
			do {
				if ((uint)pSVar1.Length <= (uint)uVar3) {
					throw new IndexOutOfRangeException();
				}
				__this_00.WriteSample(pSVar1[uVar3]);
				uVar3 = uVar3 + 1;
			} while ((uVar2 & 0xffffffff) != uVar3);
		}
		return;
	}

	// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile.<>c__DisplayClass5_0$$<OnRemoteVoiceAdded>b__1: 10 lines keep C-only constructs
	private void c__DisplayClass5_0__OnRemoteVoiceAdded_b__1()
	{
		byte bVar1;
		SaveIncomingStreamToFile pPVar2;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar4;
		WaveWriter obj_00;
		String pSVar6;
		MethodInfo pMVar7;
		Il2CppClass pIVar8;

		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.__4__this;
		if ((pPVar2 == null) ||(pPVar3 = pPVar2.impl, pPVar3 == null)) goto label_0583e43c;
		obj = pPVar3.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0583e31b;
	label_0583e2de: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_0583e2e7;
	label_0583e32c: ;
			pIVar8 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0583e2de;
	label_0583e31b: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_0583e32c;
	label_0583e2e7: ;
			pIVar8 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		pSVar6 = "Remote voice stream removed: Saving wav file.";
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pSVar6 = "Remote voice stream removed: Saving wav file.";
		}
		"Remote voice stream removed: Saving wav file." = pSVar6;
		if (obj != null) {
			uVar4 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pSVar6, uVar4);
			obj_00 = this.waveWriter;
			if (obj_00 != null) {
				(*((Il2CppClass)obj_00.klass).vtable[5].methodPtr)(obj_00,1,((Il2CppClass)obj_00.klass).vtable[5].method);
				GC.SuppressFinalize((object)obj_00);
				return;
			}
		}
	label_0583e43c: ;
		throw new NullReferenceException();
	}
}
