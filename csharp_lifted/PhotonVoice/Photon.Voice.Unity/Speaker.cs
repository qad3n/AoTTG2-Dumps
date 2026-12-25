// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.Speaker
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/Speaker.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/Speaker.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x200000D")]
[RequireComponent(typeof(AudioSource))]
[AddComponentMenu("Photon Voice/Speaker")]
[DisallowMultipleComponent]
public class Speaker : VoiceComponent
{
	[Token(Token = "0x4000048")]
	[FieldOffset(Offset = "0x28")]
	protected IAudioOut<float> audioOutput;

	[Token(Token = "0x4000049")]
	[FieldOffset(Offset = "0x30")]
	[SerializeField]
	protected AudioOutDelayControl.PlayDelayConfig playDelayConfig;

	[Token(Token = "0x400004A")]
	[FieldOffset(Offset = "0x40")]
	[SerializeField]
	protected bool restartOnDeviceChange;

	[Token(Token = "0x400004D")]
	[FieldOffset(Offset = "0x58")]
	private int restartPlaybackPending;

	[Token(Token = "0x17000024")]
	public bool IsPlaying
	{
		[Token(Token = "0x6000079")]
		[Address(RVA = "0x5731680", Offset = "0x5730680", VA = "0x5731680")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_IsPlaying): clean
			object obj;
			bool bVar3;

			obj = (object)this.audioOutput;
			if (obj == null) {
				return false;
			}
			return bVar3;
		}
	}

	[Token(Token = "0x17000025")]
	public int Lag
	{
		[Token(Token = "0x600007A")]
		[Address(RVA = "0x5731710", Offset = "0x5730710", VA = "0x5731710")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_Lag): clean
			object obj;
			int iVar3;

			obj = (object)this.audioOutput;
			if (obj == null) {
				return 0;
			}
			return iVar3;
		}
	}

	[Token(Token = "0x17000026")]
	public Action<Speaker> OnRemoteVoiceRemoveAction
	{
		[Token(Token = "0x600007B")]
		[Address(RVA = "0x57317B0", Offset = "0x57307B0", VA = "0x57317B0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_OnRemoteVoiceRemoveAction): clean
			return this._OnRemoteVoiceRemoveAction_k__BackingField;
		}
		[Token(Token = "0x600007C")]
		[Address(RVA = "0x57317C0", Offset = "0x57307C0", VA = "0x57317C0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$set_OnRemoteVoiceRemoveAction): clean
			this._OnRemoteVoiceRemoveAction_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000027")]
	public RemoteVoiceLink RemoteVoice
	{
		[Token(Token = "0x600007D")]
		[Address(RVA = "0x57317D0", Offset = "0x57307D0", VA = "0x57317D0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_RemoteVoice): clean
			return this._RemoteVoice_k__BackingField;
		}
		[Token(Token = "0x600007E")]
		[Address(RVA = "0x57317E0", Offset = "0x57307E0", VA = "0x57317E0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$set_RemoteVoice): clean
			this._RemoteVoice_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000028")]
	public bool IsLinked
	{
		[Token(Token = "0x600007F")]
		[Address(RVA = "0x57317F0", Offset = "0x57307F0", VA = "0x57317F0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_IsLinked): clean
			return this._RemoteVoice_k__BackingField != null;
		}
	}

	[Token(Token = "0x17000029")]
	public AudioOutDelayControl.PlayDelayConfig PlayDelayConfig
	{
		[Token(Token = "0x6000080")]
		[Address(RVA = "0x5731800", Offset = "0x5730800", VA = "0x5731800")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_PlayDelayConfig): clean
			return (AudioOutDelayControl.PlayDelayConfig)this.playDelayConfig;
		}
		[Token(Token = "0x6000081")]
		[Address(RVA = "0x5731810", Offset = "0x5730810", VA = "0x5731810")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$set_PlayDelayConfig): clean
			if (((this.playDelayConfig.Low != value.Low) ||(this.playDelayConfig.High != value.High)) ||(this.playDelayConfig.Max != value.Max)) {
				this.playDelayConfig.Low = value.Low;
				this.playDelayConfig.High = value.High;
				this.playDelayConfig.Max = value.Max;
				this.playDelayConfig.SpeedUpPerc = value.SpeedUpPerc;
				this.restartPlaybackPending = 1;
			}
			return;
		}
	}

	[Token(Token = "0x1700002A")]
	public int PlayDelay
	{
		[Token(Token = "0x6000082")]
		[Address(RVA = "0x5731850", Offset = "0x5730850", VA = "0x5731850")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_PlayDelay): clean
			return this.playDelayConfig.Low;
		}
		[Token(Token = "0x6000083")]
		[Address(RVA = "0x5731860", Offset = "0x5730860", VA = "0x5731860")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$set_PlayDelay): clean
			if (((this.playDelayConfig.Low != value) ||(this.playDelayConfig.High != value)) ||(this.playDelayConfig.Max != 1000)) {
				this.playDelayConfig.Low = value;
				this.playDelayConfig.High = value;
				this.playDelayConfig.Max = 1000;
				this.restartPlaybackPending = 1;
			}
			return;
		}
	}

	[Token(Token = "0x1700002B")]
	public bool RestartOnDeviceChange
	{
		[Token(Token = "0x6000091")]
		[Address(RVA = "0x5733520", Offset = "0x5732520", VA = "0x5733520")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$get_RestartOnDeviceChange): clean
			return this.restartOnDeviceChange;
		}
		[Token(Token = "0x6000092")]
		[Address(RVA = "0x57318C0", Offset = "0x57308C0", VA = "0x57318C0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$set_RestartOnDeviceChange): 2 lines keep C-only constructs
			AudioSettings.AudioConfigurationChangeHandler pUVar1;

			this.restartOnDeviceChange = value;
			pUVar1 = new AudioSettings.AudioConfigurationChangeHandler((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler);
			AudioSettings.remove_OnAudioConfigurationChanged(pUVar1);
			if (this.restartOnDeviceChange == false) {
				return;
			}
			pUVar1 = new AudioSettings.AudioConfigurationChangeHandler((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler);
			AudioSettings.add_OnAudioConfigurationChanged(pUVar1);
			return;
		}
	}

	[Token(Token = "0x6000084")]
	[Address(RVA = "0x5731890", Offset = "0x5730890", VA = "0x5731890", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$Awake): clean
		VoiceComponentImpl __this_00;

		__this_00 = this.impl;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Awake((MonoBehaviour)this);
		this.RestartOnDeviceChange = this.restartOnDeviceChange;
		return;
	}

	[Token(Token = "0x6000085")]
	[Address(RVA = "0x5731970", Offset = "0x5730970", VA = "0x5731970")]
	private void AudioConfigurationChangeHandler(bool deviceWasChanged)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$AudioConfigurationChangeHandler): 9 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		String pSVar5;
		MethodInfo pMVar6;
		Il2CppClass pIVar8;

		pMVar6 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05831acb;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_058319e9;
	label_05831a8b: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_058319f6;
	label_05831aa0: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05831a8b;
	label_058319e9: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05831aa0;
	label_058319f6: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pSVar5 = "Audio configuration changed. Restarting.";
		}
		else {
			pSVar5 = "Audio configuration changed. Restarting.";
		}
		"Audio configuration changed. Restarting." = pSVar5;
		if (obj != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pSVar5, uVar3);
			this.restartPlaybackPending = 1;
			return;
		}
	label_05831acb: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000086")]
	[Address(RVA = "0x5731B10", Offset = "0x5730B10", VA = "0x5731B10")]
	private void Initialize()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$Initialize): 18 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl pPVar3;
		ulong uVar4;
		String pSVar6;
		MethodInfo pMVar7;
		VirtualInvokeData pVVar8;
		IAudioOut<float> pPVar9;
		Il2CppClass pIVar10;

		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05831dcb;
		pPVar3 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05831b8f;
	label_05831bcc: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_05831b98;
	label_05831bdd: ;
			pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05831bcc;
	label_05831b8f: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05831bdd;
	label_05831b98: ;
			pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		pSVar6 = "Initializing.";
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pSVar6 = "Initializing.";
		}
		"Initializing." = pSVar6;
		if (pPVar3 == null) goto label_05831dcb;
		uVar4 = *(ulong)pIVar10.static_fields;
		pIVar10 = (Il2CppClass)pPVar3.klass;
		pPVar3.IsLogTypeAllowed(pSVar6, uVar4);
		pPVar9 = this.CreateAudioOut();
		this.audioOutput = pPVar9;
		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05831dcb;
		pPVar3 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05831ce1;
	label_05831d8b: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_05831cee;
	label_05831da0: ;
			pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05831d8b;
	label_05831ce1: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05831da0;
	label_05831cee: ;
			pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pSVar6 = "Initialized.";
		}
		else {
			pSVar6 = "Initialized.";
		}
		"Initialized." = pSVar6;
		if (pPVar3 != null) {
			uVar4 = *(ulong)pIVar10.static_fields;
			pIVar10 = (Il2CppClass)pPVar3.klass;
			pPVar3.IsLogTypeAllowed(pSVar6, uVar4, pVVar8.method);
			return;
		}
	label_05831dcb: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000087")]
	[Address(RVA = "0x5731E10", Offset = "0x5730E10", VA = "0x5731E10", Slot = "5")]
	protected virtual IAudioOut<float> CreateAudioOut()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$CreateAudioOut): clean
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl logger;
		String logPrefix;
		AudioOutDelayControl.PlayDelayConfig playDelayConfig;
		AudioSource audioSource;
		UnityAudioOut __this_00;

		audioSource = this.GetComponent<AudioSource>();
		pPVar1 = this.impl;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		playDelayConfig = this.playDelayConfig;
		logger = pPVar1.logger;
		logPrefix = (String)**(ulong*)(g_data_07556758 + 0xb8);
		__this_00 = new UnityAudioOut(audioSource, (AudioOutDelayControl.PlayDelayConfig)playDelayConfig, (ILogger)logger, logPrefix, true);
		return (IAudioOut<float>)__this_00;
	}

	[Token(Token = "0x6000088")]
	[Address(RVA = "0x5731ED0", Offset = "0x5730ED0", VA = "0x5731ED0")]
	internal bool Link(RemoteVoiceLink stream)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$Link): 12 lines keep C-only constructs
		RemoteVoiceLink* targetAddress;
		VoiceComponentImpl pPVar1;
		RemoteVoiceLink obj;
		Object[] pSVar5;
		object pIVar6;
		Action __this_00;
		Action pSVar8;
		Delegate pSVar9;
		Action<FrameOut<float>> __this_01;
		Action<FrameOut<float>> pSVar10;
		Action a;
		Action<FrameOut<float>> a_00;
		String pSVar12;
		VoiceComponentImpl.LoggerImpl pPVar14;
		bool bVar15;

		targetAddress = &this._RemoteVoice_k__BackingField;
		if (this._RemoteVoice_k__BackingField == null) {
			if (stream != null) {
				pPVar1 = this.impl;
				if (stream.VoiceInfo._Channels_k__BackingField < 1) {
					if (pPVar1 != null) {
						pPVar14 = pPVar1.logger;
						pSVar5 = (Object[])new object[1];
						if (pSVar5 != null) {
							pIVar6 = il2cpp_vm_Object_IsInst((object)stream, (((pSVar5.obj).klass)._1).element_class) ;
							if (pIVar6 == null) goto label_0583242b;
							if ((int)pSVar5.Length == 0) goto label_05832426;
							pSVar5[0] = (object)stream;
							pSVar12 = "Received voice info channels is not expected (<= 0), cancelled linking to {0}";
							if (pPVar14 != null) {
								goto label_05832182;
							}
						}
					}
				}
				else if (pPVar1 != null) {
					pPVar14 = pPVar1.logger;
					pSVar5 = (Object[])new object[1];
					if (pSVar5 != null) {
						pIVar6 = il2cpp_vm_Object_IsInst((object)stream, (((pSVar5.obj).klass)._1).element_class);
						if (pIVar6 == null) {
	label_0583242b: ;
							pIVar6 = new ArrayTypeMismatchException();
							throw pIVar6;
						}
						if ((int)pSVar5.Length == 0) goto label_05832426;
						pSVar5[0] = (object)stream;
						pSVar12 = "Link {0}";
						if (pPVar14 != null) {
							pPVar14.get_logEnabled(pSVar12, pSVar5);
							__this_00 = new Action((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove);
							a = stream.RemoteVoiceRemoved;
							while(true) {
								pSVar9 = Delegate.Combine((Delegate)a, (Delegate)__this_00);
								if ((pSVar9 != null) &&((Action)pSVar9.klass != typeof(Action))) break;
								pSVar8 = il2cpp_codegen_interlocked_compare_exchange_ref(&stream.RemoteVoiceRemoved, pSVar9, a);
								bVar15 = pSVar8 == a;
								a = pSVar8;
								if (bVar15) {
									__this_01 = new Action<FrameOut<float>>((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnAudioFrame);
									a_00 = stream.FloatFrameDecoded;
									do {
										pSVar9 = Delegate.Combine((Delegate)a_00, (Delegate)__this_01);
										pIVar6 = null;
										if (pSVar9 != null) {
											pIVar6 = ((object)pSVar9 as Action<FrameOut<float>>);
											if (pIVar6 == null) {
												throw new InvalidCastException();
											}
										}
										pSVar10 = il2cpp_codegen_interlocked_compare_exchange_ref(&stream.FloatFrameDecoded, pIVar6, a_00);
										bVar15 = pSVar10 != a_00;
										a_00 = pSVar10;
									} while (bVar15);
									this._RemoteVoice_k__BackingField = stream;
									this.Initialize();
									bVar15 = this.StartPlayback();
									return bVar15;
								}
							}
							throw new InvalidCastException();
						}
					}
				}
			}
		}
		else {
			pPVar1 = this.impl;
			if (pPVar1 != null) {
				pPVar14 = pPVar1.logger;
				pSVar5 = (Object[])new object[2];
				if (pSVar5 != null) {
					obj = *targetAddress;
					if (obj != null) {
						pIVar6 = il2cpp_vm_Object_IsInst((object)obj, (((pSVar5.obj).klass)._1).element_class);
						if (pIVar6 == null) goto label_0583242b;
					}
					if ((int)pSVar5.Length != 0) {
						pSVar5[0] = (object)obj;
						if (stream != null) {
							pIVar6 = il2cpp_vm_Object_IsInst((object)stream, (((pSVar5.obj).klass)._1).element_class) ;
							if (pIVar6 == null) goto label_0583242b;
						}
						if ((pSVar5.Length & 0xfffffffe) != 0) {
							pSVar5[1] = (object)stream;
							pSVar12 = "Speaker already linked to {0}, cancelled linking to {1}";
							if (pPVar14 != null) {
	label_05832182: ;
								pPVar14.get_logEnabled(pSVar12, pSVar5);
								return false;
							}
							goto label_05832421;
						}
					}
	label_05832426: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_05832421: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000089")]
	[Address(RVA = "0x57329C0", Offset = "0x57319C0", VA = "0x57329C0")]
	private void OnRemoteVoiceRemove()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$OnRemoteVoiceRemove): 2 lines keep C-only constructs
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		RemoteVoiceLink obj_00;
		Action<Speaker> pSVar4;
		Object[] args;
		object pIVar5;
		Speaker method_00;

		pPVar1 = this.impl;
		if (pPVar1 != null) {
			obj = pPVar1.logger;
			args = (Object[])new object[1];
			if (args != null) {
				obj_00 = this._RemoteVoice_k__BackingField;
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
				method_00 = (Photon_Voice_Unity_Speaker_o *)"OnRemoteVoiceRemove {0}";
				if (obj != null) {
					obj.IsLogTypeAllowed((String)method_00, args);
					this.StopPlayback();
					pSVar4 = this._OnRemoteVoiceRemoveAction_k__BackingField;
					if (pSVar4 != null) {
						method_00 = this;
						(*(code)pSVar4.invoke_impl)(pSVar4.method_code,this,pSVar4.method) ;
					}
					this.Unlink();
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008A")]
	[Address(RVA = "0x5732F60", Offset = "0x5731F60", VA = "0x5732F60")]
	private void OnAudioFrame(FrameOut<float> frame)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$OnAudioFrame): 1 lines keep C-only constructs
		object pIVar1;
		Single[] pSVar2;

		pIVar1 = (object)this.audioOutput;
		if (pIVar1 == null) {
			return;
		}
		if (frame != null) {
			pSVar2 = frame._Buf_k__BackingField;
			pIVar1.Flush(&pSVar2.obj);
			if (frame._EndOfStream_k__BackingField == false) {
				return;
			}
			pIVar1 = (object)this.audioOutput;
			if (pIVar1 != null) {
				pIVar1.Flush();
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008B")]
	[Address(RVA = "0x5732440", Offset = "0x5731440", VA = "0x5732440")]
	private bool StartPlayback()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$StartPlayback): 37 lines keep C-only constructs
		byte bVar1;
		RemoteVoiceLink pPVar2;
		VoiceComponentImpl pPVar3;
		ulong uVar4;
		ulong uVar5;
		MethodInfo pMVar6;
		int iVar7;
		VirtualInvokeData pVVar8;
		Object[] pSVar9;
		object pIVar10;
		object pIVar11;
		Il2CppClass pIVar12;
		ulong uVar13;
		Il2CppRuntimeInterfaceOffsetPair pIVar14;
		VoiceComponentImpl.LoggerImpl pPVar15;
		String pSVar16;
		long lVar17;
		VoiceInfo local_98;
		ulong local_68;
		ulong uStack_60;
		VoiceInfo local_58;

		pMVar6 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this._RemoteVoice_k__BackingField;
		if (pPVar2 == null) {
			pPVar3 = this.impl;
			if (pPVar3 == null) goto label_058329a2;
			pPVar15 = pPVar3.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583259e;
	label_05832654: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_058325ab;
	label_05832669: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05832654;
	label_0583259e: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05832669;
	label_058325ab: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar16 = "Cannot start playback because speaker is not linked";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar16 = "Cannot start playback because speaker is not linked";
			}
			"Cannot start playback because speaker is not linked" = pSVar16;
			if (pPVar15 == null) {
	label_058329a2: ;
				throw new NullReferenceException();
			}
			pSVar9 = *(Object[]*)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar15.klass;
			uVar13 = (ulong)(pIVar12._2).interface_offsets_count;
			if (uVar13 != 0) {
				pIVar14 = (pIVar12._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar14.interfaceType + lVar17) == typeof(ILogger)) goto label_0583296e;
					lVar17 = lVar17 + 0x10;
				} while (uVar13 * 0x10 != lVar17);
			}
		}
		else {
			pIVar10 = (object)this.audioOutput;
			if (pIVar10 != null) {
				uVar4._0_4_ = pPVar2.VoiceInfo._Codec_k__BackingField;
				uVar4._4_4_ = pPVar2.VoiceInfo._SamplingRate_k__BackingField;
				uVar5._0_4_ = pPVar2.VoiceInfo._Channels_k__BackingField;
				uVar5._4_4_ = pPVar2.VoiceInfo._FrameDurationUs_k__BackingField;
				local_98._Bitrate_k__BackingField = pPVar2.VoiceInfo._Bitrate_k__BackingField;
				local_98._Width_k__BackingField = pPVar2.VoiceInfo._Width_k__BackingField;
				local_98._Height_k__BackingField = pPVar2.VoiceInfo._Height_k__BackingField;
				local_98._FPS_k__BackingField = pPVar2.VoiceInfo._FPS_k__BackingField;
				local_98._KeyFrameInt_k__BackingField = pPVar2.VoiceInfo._KeyFrameInt_k__BackingField;
				local_98._36_4_ = *(uint)&pPVar2.VoiceInfo.field_0x24;
				local_98._UserData_k__BackingField = pPVar2.VoiceInfo._UserData_k__BackingField;
				local_98._0_8_ = uVar4;
				local_98._8_8_ = uVar5;
				iVar7 = local_98.FrameDurationSamples;
				pIVar12 = pIVar10.klass;
				uVar13 = (ulong)(pIVar12._2).interface_offsets_count;
				pIVar10.get_logEnabled(uVar4._4_4_, (int32_t)uVar5, iVar7);
				pPVar3 = this.impl;
				if (pPVar3 != null) {
					pPVar15 = pPVar3.logger;
					pSVar9 = (Object[])new object[2];
					local_58._KeyFrameInt_k__BackingField = local_98._KeyFrameInt_k__BackingField;
					local_58._36_4_ = local_98._36_4_;
					local_58._UserData_k__BackingField = local_98._UserData_k__BackingField;
					local_58._Bitrate_k__BackingField = local_98._Bitrate_k__BackingField;
					local_58._Width_k__BackingField = local_98._Width_k__BackingField;
					local_58._Height_k__BackingField = local_98._Height_k__BackingField;
					local_58._FPS_k__BackingField = local_98._FPS_k__BackingField;
					local_58._Codec_k__BackingField = local_98._Codec_k__BackingField;
					local_58._SamplingRate_k__BackingField = local_98._SamplingRate_k__BackingField;
					local_58._Channels_k__BackingField = local_98._Channels_k__BackingField;
					local_58._FrameDurationUs_k__BackingField = local_98._FrameDurationUs_k__BackingField;
					pIVar10 = (object)local_58;
					if (pSVar9 != null) {
						if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) {
	label_058329ac: ;
							pIVar10 = new ArrayTypeMismatchException();
							throw pIVar10;
						}
						if ((int)pSVar9.Length != 0) {
							pSVar9[0] = pIVar10;
							local_68._0_4_ = this.playDelayConfig.Low;
							local_68._4_4_ = this.playDelayConfig.High;
							uStack_60._0_4_ = this.playDelayConfig.Max;
							uStack_60._4_4_ = this.playDelayConfig.SpeedUpPerc;
							pIVar10 = (object)local_68;
							if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_058329ac;
							if ((pSVar9.Length & 0xfffffffe) != 0) {
								pSVar9[1] = pIVar10;
								pSVar16 = "Speaker started playback: {0}, delay {1}";
								if (pPVar15 != null) {
									pIVar12 = (Il2CppClass)pPVar15.klass;
									uVar13 = (ulong)(pIVar12._2).interface_offsets_count;
									pPVar15.get_logEnabled(pSVar16, pSVar9);
									return true;
								}
								goto label_058329a2;
							}
						}
						throw new IndexOutOfRangeException();
					}
				}
				goto label_058329a2;
			}
			pPVar3 = this.impl;
			if (pPVar3 == null) goto label_058329a2;
			pPVar15 = pPVar3.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05832607;
	label_058328c8: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05832614;
	label_058328dd: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_058328c8;
	label_05832607: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_058328dd;
	label_05832614: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar16 = "Cannot start playback because not initialized yet";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar16 = "Cannot start playback because not initialized yet";
			}
			"Cannot start playback because not initialized yet" = pSVar16;
			if (pPVar15 == null) goto label_058329a2;
			pSVar9 = *(Object[]*)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar15.klass;
			uVar13 = (ulong)(pIVar12._2).interface_offsets_count;
			if (uVar13 != 0) {
				pIVar14 = (pIVar12._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar14.interfaceType + lVar17) == typeof(ILogger)) goto label_0583296e;
					lVar17 = lVar17 + 0x10;
				} while (uVar13 * 0x10 != lVar17);
			}
		}
	label_05832984: ;
		pPVar15.get_logEnabled(pSVar16, pSVar9);
		return false;
	label_0583296e: ;
		pVVar8 = pIVar12.vtable + (*(int)((long)&pIVar14.offset + lVar17) + 1);
		goto label_05832984;
	}

	[Token(Token = "0x600008C")]
	[Address(RVA = "0x57330D0", Offset = "0x57320D0", VA = "0x57330D0", Slot = "6")]
	protected virtual void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$OnDestroy): 10 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		Il2CppClass pIVar6;
		AudioSettings.AudioConfigurationChangeHandler __this_00;
		MethodInfo pMVar8;

		pMVar8 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0583324b;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar6 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) != 0) goto label_05833161;
	label_0583320b: ;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			if ((pIVar6._2).cctor_finished_or_no_cctor != 0) goto label_0583316e;
	label_05833220: ;
			pIVar6 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		else {
			pIVar6 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) == 0) goto label_0583320b;
	label_05833161: ;
			if ((pIVar6._2).cctor_finished_or_no_cctor == 0) goto label_05833220;
	label_0583316e: ;
			pIVar6 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			pMVar8 = (MethodInfo *)"OnDestroy";
		}
		else {
			pMVar8 = (MethodInfo *)"OnDestroy";
		}
		"OnDestroy" = (String)pMVar8;
		if (obj != null) {
			uVar3 = *(ulong)pIVar6.static_fields;
			pIVar6 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pMVar8);
			this.StopPlayback();
			this.Unlink();
			__this_00 = new AudioSettings.AudioConfigurationChangeHandler((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler);
			AudioSettings.remove_OnAudioConfigurationChanged(__this_00);
			return;
		}
	label_0583324b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008D")]
	[Address(RVA = "0x5732B40", Offset = "0x5731B40", VA = "0x5732B40")]
	private void StopPlayback()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$StopPlayback): 11 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		object obj_00;
		String pSVar5;
		MethodInfo pMVar6;
		Il2CppClass pIVar8;
		IAudioOut<float>* targetAddress;

		pMVar6 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05832cab;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05832bc5;
	label_05832c6b: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05832bd2;
	label_05832c80: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05832c6b;
	label_05832bc5: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05832c80;
	label_05832bd2: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pSVar5 = "StopPlayback";
		}
		else {
			pSVar5 = "StopPlayback";
		}
		"StopPlayback" = pSVar5;
		if (obj != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.Stop(pSVar5, uVar3);
			obj_00 = (object)this.audioOutput;
			if (obj_00 == null) {
				return;
			}
			targetAddress = &this.audioOutput;
			pIVar8 = obj_00.klass;
			obj_00.Stop();
			*targetAddress = null;
			return;
		}
	label_05832cab: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008E")]
	[Address(RVA = "0x5732D80", Offset = "0x5731D80", VA = "0x5732D80")]
	private void Unlink()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$Unlink): 7 lines keep C-only constructs
		RemoteVoiceLink* targetAddress;
		RemoteVoiceLink pPVar1;
		Action<FrameOut<float>> __this_00;
		Action<FrameOut<float>> pSVar3;
		Delegate pSVar4;
		object value;
		Action __this_01;
		Action pSVar5;
		Action<FrameOut<float>> source;
		Action source_00;
		bool bVar6;

		pPVar1 = this._RemoteVoice_k__BackingField;
		if (pPVar1 == null) {
			return;
		}
		__this_00 = new Action<FrameOut<float>>((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnAudioFrame);
		targetAddress = &this._RemoteVoice_k__BackingField;
		source = pPVar1.FloatFrameDecoded;
		do {
			pSVar4 = Delegate.Remove((Delegate)source, (Delegate)__this_00);
			value = null;
			if (pSVar4 != null) {
				value = ((object)pSVar4 as Action<FrameOut<float>>);
				if (value == null) {
					throw new InvalidCastException();
				}
			}
			pSVar3 = il2cpp_codegen_interlocked_compare_exchange_ref(&pPVar1.FloatFrameDecoded, value, source) ;
			bVar6 = pSVar3 != source;
			source = pSVar3;
		} while (bVar6);
		pPVar1 = this._RemoteVoice_k__BackingField;
		__this_01 = new Action((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove);
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		source_00 = pPVar1.RemoteVoiceRemoved;
		while(true) {
			pSVar4 = Delegate.Remove((Delegate)source_00, (Delegate)__this_01);
			if ((pSVar4 != null) && ((Action)pSVar4.klass != typeof(Action))) break;
			pSVar5 = il2cpp_codegen_interlocked_compare_exchange_ref(&pPVar1.RemoteVoiceRemoved, pSVar4, source_00);
			bVar6 = pSVar5 == source_00;
			source_00 = pSVar5;
			if (bVar6) {
				*targetAddress = null;
				return;
			}
		}
		throw new InvalidCastException();
	}

	[Token(Token = "0x600008F")]
	[Address(RVA = "0x57332D0", Offset = "0x57322D0", VA = "0x57332D0")]
	protected void Update()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$Update): 10 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		object obj_00;
		int iVar5;
		Il2CppClass pIVar7;
		MethodInfo pMVar9;

		iVar5 = Interlocked.Exchange(ref this.restartPlaybackPending, 0) ;
		pMVar9 = MethodInfo_System_Array_Empty_object;
		if (iVar5 == 0) goto label_0583348e;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0583344b;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar7 = *(Il2CppClass*)((long)(pMVar9.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar7._2).bitflags1 & 1) != 0) goto label_0583336a;
	label_0583340b: ;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_05833377;
	label_05833420: ;
			pIVar7 = (pMVar9.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar7._2).bitflags1 & 1) == 0) goto label_0583340b;
	label_0583336a: ;
			if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_05833420;
	label_05833377: ;
			pIVar7 = (pMVar9.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		pMVar9 = (MethodInfo *)"Restarting playback";
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			pMVar9 = (MethodInfo *)"Restarting playback";
		}
		"Restarting playback" = (String)pMVar9;
		if (obj == null) {
	label_0583344b: ;
			throw new NullReferenceException();
		}
		uVar3 = *(ulong)pIVar7.static_fields;
		pIVar7 = (Il2CppClass)obj.klass;
		obj.Service(pMVar9, uVar3);
		this.StopPlayback();
		this.Initialize();
		this.StartPlayback();
	label_0583348e: ;
		obj_00 = (object)this.audioOutput;
		if (obj_00 == null) {
			return;
		}
		pIVar7 = obj_00.klass;
		obj_00.Service();
		return;
	}

	[Token(Token = "0x6000090")]
	[Address(RVA = "0x5731840", Offset = "0x5730840", VA = "0x5731840")]
	public void RestartPlayback()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$RestartPlayback): clean
		this.restartPlaybackPending = 1;
		return;
	}

	[Token(Token = "0x6000093")]
	[Address(RVA = "0x5733530", Offset = "0x5732530", VA = "0x5733530")]
	public Speaker()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Speaker.c (Photon.Voice.Unity.Speaker$$.ctor): clean
		int iVar2;
		int iVar3;
		int iVar4;
		VoiceComponentImpl __this_00;

		iVar2 = (AudioOutDelayControl.PlayDelayConfig.Default).High;
		iVar3 = (AudioOutDelayControl.PlayDelayConfig.Default).Max;
		iVar4 = (AudioOutDelayControl.PlayDelayConfig.Default).SpeedUpPerc;
		this.playDelayConfig.Low = (AudioOutDelayControl.PlayDelayConfig.Default).Low;
		this.playDelayConfig.High = iVar2;
		this.playDelayConfig.Max = iVar3;
		this.playDelayConfig.SpeedUpPerc = iVar4;
		this.restartOnDeviceChange = true;
		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}
}
