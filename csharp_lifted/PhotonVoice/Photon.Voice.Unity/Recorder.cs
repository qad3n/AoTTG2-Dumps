// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.Recorder
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/Recorder.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/Recorder.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;
using POpusCodec.Enums;
using Photon.Voice.IOS;
using UnityEngine;
using UnityEngine.Serialization;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000005")]
[AddComponentMenu("Photon Voice/Recorder")]
[HelpURL("https://doc.photonengine.com/en-us/voice/v2/getting-started/recorder")]
[DisallowMultipleComponent]
public class Recorder : VoiceComponent
{
	[Token(Token = "0x2000006")]
	public enum InputSourceType
	{
		[Token(Token = "0x4000031")]
		Microphone,
		[Token(Token = "0x4000032")]
		AudioClip,
		[Token(Token = "0x4000033")]
		Factory
	}

	[Token(Token = "0x2000007")]
	public enum MicType
	{
		[Token(Token = "0x4000035")]
		Unity,
		[Token(Token = "0x4000036")]
		Photon
	}

	[Token(Token = "0x400000D")]
	public const int MIN_OPUS_BITRATE = 6000;

	[Token(Token = "0x400000E")]
	public const int MAX_OPUS_BITRATE = 510000;

	[Token(Token = "0x400000F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
	[SerializeField]
	private bool voiceDetection;

	[Token(Token = "0x4000010")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x2C")]
	[SerializeField]
	private float voiceDetectionThreshold;

	[Token(Token = "0x4000011")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	[SerializeField]
	private int voiceDetectionDelayMs;

	[Token(Token = "0x4000012")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x38")]
	private object userData;

	[Token(Token = "0x4000013")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	private LocalVoice voice;

	[Token(Token = "0x4000014")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x48")]
	private IAudioDesc inputSource;

	[Token(Token = "0x4000015")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x50")]
	private VoiceConnection voiceConnection;

	[Token(Token = "0x4000016")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	[SerializeField]
	[FormerlySerializedAs("audioGroup")]
	private byte interestGroup;

	[Token(Token = "0x4000017")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x59")]
	[SerializeField]
	private bool useTargetPlayers;

	[Token(Token = "0x4000018")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	[SerializeField]
	private int[] targetPlayers;

	[Token(Token = "0x4000019")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	[SerializeField]
	private bool debugEchoMode;

	[Token(Token = "0x400001A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x69")]
	[SerializeField]
	private bool reliableMode;

	[Token(Token = "0x400001B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x6A")]
	[SerializeField]
	private bool encrypt;

	[Token(Token = "0x400001C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x6B")]
	[SerializeField]
	private bool transmitEnabled;

	[Token(Token = "0x400001D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x6C")]
	[SerializeField]
	private SamplingRate samplingRate;

	[Token(Token = "0x400001E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x70")]
	[SerializeField]
	private OpusCodec.FrameDuration frameDuration;

	[Token(Token = "0x400001F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x74")]
	[SerializeField]
	[Range(6000f, 510000f)]
	private int bitrate;

	[Token(Token = "0x4000020")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x78")]
	[SerializeField]
	private InputSourceType sourceType;

	[Token(Token = "0x4000021")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x7C")]
	[SerializeField]
	private MicType microphoneType;

	[Token(Token = "0x4000022")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x80")]
	[SerializeField]
	private AudioClip audioClip;

	[Token(Token = "0x4000023")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x88")]
	[SerializeField]
	private bool loopAudioClip;

	[Token(Token = "0x4000024")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x89")]
	[SerializeField]
	private bool recordingEnabled;

	[Token(Token = "0x4000025")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x90")]
	private Func<IAudioDesc> inputFactory;

	[Token(Token = "0x4000026")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x98")]
	[SerializeField]
	private AudioSessionParameters audioSessionParameters;

	[Token(Token = "0x4000027")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA8")]
	[SerializeField]
	private AndroidAudioInParameters androidMicrophoneSettings;

	[Token(Token = "0x4000028")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xAB")]
	private bool isPausedOrInBackground;

	[Token(Token = "0x4000029")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xAC")]
	[SerializeField]
	private bool stopRecordingWhenPaused;

	[Token(Token = "0x400002A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xAD")]
	[SerializeField]
	private bool useOnAudioFilterRead;

	[Token(Token = "0x400002B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xAE")]
	[SerializeField]
	private bool useMicrophoneTypeFallback;

	[Token(Token = "0x400002C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xAF")]
	[SerializeField]
	private bool recordWhenJoined;

	[Token(Token = "0x400002D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xB0")]
	private DeviceInfo microphoneDevice;

	[Token(Token = "0x400002E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xD8")]
	private int microphoneDeviceChangePending;

	[Token(Token = "0x400002F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xDC")]
	private int restartRecordingPending;

	[Token(Token = "0x17000004")]
	public bool TransmitEnabled
	{
		[Token(Token = "0x600001F")]
		[Address(RVA = "0x5728C20", Offset = "0x5727C20", VA = "0x5728C20")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_TransmitEnabled): clean
			return this.transmitEnabled;
		}
		[Token(Token = "0x6000020")]
		[Address(RVA = "0x5728C30", Offset = "0x5727C30", VA = "0x5728C30")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_TransmitEnabled): clean
			LocalVoiceAudioDummy pPVar1;
			LocalVoiceAudioDummy pPVar2;
			LocalVoice __this_00;

			if (this.transmitEnabled != value) {
				this.transmitEnabled = value;
				pPVar1 = (LocalVoiceAudioDummy)this.voice;
				if ((typeof(LocalVoiceAudioDummy)._2).cctor_finished_or_no_cctor == 0) {
					pPVar2 = LocalVoiceAudioDummy.Dummy;
				}
				else {
					pPVar2 = LocalVoiceAudioDummy.Dummy;
				}
				if (pPVar1 != pPVar2) {
					__this_00 = this.voice;
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					__this_00.TransmitEnabled = value;
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x17000005")]
	public bool Encrypt
	{
		[Token(Token = "0x6000021")]
		[Address(RVA = "0x5728CD0", Offset = "0x5727CD0", VA = "0x5728CD0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_Encrypt): clean
			LocalVoice pPVar1;

			pPVar1 = this.voice;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1._Encrypt_k__BackingField;
		}
		[Token(Token = "0x6000022")]
		[Address(RVA = "0x5728CF0", Offset = "0x5727CF0", VA = "0x5728CF0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_Encrypt): clean
			LocalVoice pPVar1;

			pPVar1 = this.voice;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			pPVar1._Encrypt_k__BackingField = value;
			this.encrypt = value;
			return;
		}
	}

	[Token(Token = "0x17000006")]
	public bool DebugEchoMode
	{
		[Token(Token = "0x6000023")]
		[Address(RVA = "0x5728D10", Offset = "0x5727D10", VA = "0x5728D10")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_DebugEchoMode): clean
			LocalVoice pPVar1;

			pPVar1 = this.voice;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.debugEchoMode;
		}
		[Token(Token = "0x6000024")]
		[Address(RVA = "0x5728D30", Offset = "0x5727D30", VA = "0x5728D30")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_DebugEchoMode): clean
			LocalVoice __this_00;

			__this_00 = this.voice;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.DebugEchoMode = value;
			this.debugEchoMode = value;
			return;
		}
	}

	[Token(Token = "0x17000007")]
	public bool ReliableMode
	{
		[Token(Token = "0x6000025")]
		[Address(RVA = "0x5728D60", Offset = "0x5727D60", VA = "0x5728D60")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_ReliableMode): clean
			LocalVoice pPVar1;

			pPVar1 = this.voice;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1._Reliable_k__BackingField;
		}
		[Token(Token = "0x6000026")]
		[Address(RVA = "0x5728D80", Offset = "0x5727D80", VA = "0x5728D80")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_ReliableMode): clean
			LocalVoice pPVar1;

			pPVar1 = this.voice;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			pPVar1._Reliable_k__BackingField = value;
			this.reliableMode = value;
			return;
		}
	}

	[Token(Token = "0x17000008")]
	public bool VoiceDetection
	{
		[Token(Token = "0x6000027")]
		[Address(RVA = "0x5728DA0", Offset = "0x5727DA0", VA = "0x5728DA0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_VoiceDetection): clean
			return this.voiceDetection;
		}
		[Token(Token = "0x6000028")]
		[Address(RVA = "0x5728DB0", Offset = "0x5727DB0", VA = "0x5728DB0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_VoiceDetection): 2 lines keep C-only constructs
			AudioUtil.IVoiceDetector pPVar3;
			object obj;
			undefined7 in_register_00000031;
			MethodInfo method_00;

			method_00 = (MethodInfo)CONCAT71(in_register_00000031, value);
			this.voiceDetection = value;
			pPVar3 = this.VoiceDetector;
			if (pPVar3 == null) {
				return;
			}
			obj = (object)this.VoiceDetector;
			if (obj == null) {
				throw new NullReferenceException();
			}
			obj.set_On(value);
			return;
		}
	}

	[Token(Token = "0x17000009")]
	public float VoiceDetectionThreshold
	{
		[Token(Token = "0x6000029")]
		[Address(RVA = "0x5728F80", Offset = "0x5727F80", VA = "0x5728F80")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_VoiceDetectionThreshold): clean
			return this.voiceDetectionThreshold;
		}
		[Token(Token = "0x600002A")]
		[Address(RVA = "0x5728F90", Offset = "0x5727F90", VA = "0x5728F90")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_VoiceDetectionThreshold): 7 lines keep C-only constructs
			float fVar1;
			VoiceComponentImpl pPVar3;
			VoiceComponentImpl.LoggerImpl obj;
			String tag;
			bool bVar4;
			ulong in_RAX;
			AudioUtil.IVoiceDetector pPVar5;
			object pIVar6;
			Il2CppClass pIVar8;
			object pIVar9;
			float local_24;

			local_24 = (float)((ulong)in_RAX >> 0x20);
			bVar4 = (this.voiceDetectionThreshold).Equals(value);
			if (bVar4) {
				return;
			}
			if ((value < 0.0) || (1.0 < value)) {
				pPVar3 = this.impl;
				if (pPVar3 != null) {
					obj = pPVar3.logger;
					pIVar6 = new object[1];
					local_24 = value;
					pIVar8 = (Il2CppClass)(object)local_24;
					if (pIVar6 != null) {
						if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar6.klass._1).element_class), pIVar9 == null)) {
							pIVar6 = new ArrayTypeMismatchException();
							throw pIVar6;
						}
						if (*(int)&pIVar6[1].monitor == 0) {
							throw new IndexOutOfRangeException();
						}
						pIVar6[2].klass = pIVar8;
						tag = "Value out of range: VAD Threshold needs to be between [0..1], requested value: {0}";
						if (obj != null) {
							pIVar8 = (Il2CppClass)obj.klass;
							obj.set_Threshold(tag, pIVar6);
							return;
						}
					}
				}
			}
			else {
				this.voiceDetectionThreshold = value;
				pPVar5 = this.VoiceDetector;
				if (pPVar5 == null) {
					return;
				}
				pIVar6 = (object)this.VoiceDetector;
				if (pIVar6 != null) {
					fVar1 = this.voiceDetectionThreshold;
					pIVar8 = pIVar6.klass;
					pIVar6.set_Threshold(fVar1);
					return;
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700000A")]
	public int VoiceDetectionDelayMs
	{
		[Token(Token = "0x600002B")]
		[Address(RVA = "0x5729200", Offset = "0x5728200", VA = "0x5729200")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_VoiceDetectionDelayMs): clean
			return this.voiceDetectionDelayMs;
		}
		[Token(Token = "0x600002C")]
		[Address(RVA = "0x5729210", Offset = "0x5728210", VA = "0x5729210")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_VoiceDetectionDelayMs): 2 lines keep C-only constructs
			AudioUtil.IVoiceDetector pPVar3;
			object obj;
			uint in_register_00000034;
			MethodInfo method_00;

			method_00 = (MethodInfo)CONCAT44(in_register_00000034, value);
			if (this.voiceDetectionDelayMs != value) {
				this.voiceDetectionDelayMs = value;
				pPVar3 = this.VoiceDetector;
				if (pPVar3 != null) {
					obj = (object)this.VoiceDetector;
					if (obj == null) {
						throw new NullReferenceException();
					}
					obj.set_ActivityDelayMs(value);
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x1700000B")]
	public object UserData
	{
		[Token(Token = "0x600002D")]
		[Address(RVA = "0x57292E0", Offset = "0x57282E0", VA = "0x57292E0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_UserData): clean
			return this.userData;
		}
		[Token(Token = "0x600002E")]
		[Address(RVA = "0x57292F0", Offset = "0x57282F0", VA = "0x57292F0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_UserData): 9 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			String pSVar5;
			MethodInfo pMVar6;
			Il2CppClass pIVar8;

			if (this.userData == value) {
				return;
			}
			this.userData = value;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582946b;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0582942b;
		label_05829386: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05829393;
		label_05829440: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05829386;
		label_0582942b: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05829440;
		label_05829393: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			pSVar5 = "Recorder.UserData changed";
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				pSVar5 = "Recorder.UserData changed";
			}
			"Recorder.UserData changed" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar8.static_fields;
				pIVar8 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if (this.recordingEnabled != false) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_0582946b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700000C")]
	public Func<IAudioDesc> InputFactory
	{
		[Token(Token = "0x600002F")]
		[Address(RVA = "0x57294E0", Offset = "0x57284E0", VA = "0x57294E0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_InputFactory): clean
			return this.inputFactory;
		}
		[Token(Token = "0x6000030")]
		[Address(RVA = "0x57294F0", Offset = "0x57284F0", VA = "0x57294F0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_InputFactory): 9 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			String pSVar5;
			MethodInfo pMVar6;
			bool bVar7;
			Il2CppClass pIVar9;

			bVar7 = ((Delegate)this.inputFactory != (Delegate)value);
			if (!bVar7) {
				return;
			}
			this.inputFactory = value;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582967b;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582963b;
		label_0582959b: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_058295a8;
		label_05829650: ;
				pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582959b;
		label_0582963b: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05829650;
		label_058295a8: ;
				pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			pSVar5 = "Recorder.InputFactory changed";
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar5 = "Recorder.InputFactory changed";
			}
			"Recorder.InputFactory changed" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar9.static_fields;
				pIVar9 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if ((this.sourceType == 2) && (this.recordingEnabled != false)) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_0582967b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700000D")]
	public AudioUtil.IVoiceDetector VoiceDetector
	{
		[Token(Token = "0x6000031")]
		[Address(RVA = "0x5728E80", Offset = "0x5727E80", VA = "0x5728E80")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_VoiceDetector): clean
			object pIVar3;
			AudioUtil.IVoiceDetector pPVar5;

			pIVar3 = ((object)this.voice as ILocalVoiceAudio);
			if (pIVar3 == null) {
				return null;
			}
			pIVar3 = ((object)this.voice as ILocalVoiceAudio);
			if (pIVar3 == null) {
				throw new NullReferenceException();
			}
			return pPVar5;
		}
	}

	[Token(Token = "0x1700000E")]
	public byte InterestGroup
	{
		[Token(Token = "0x6000032")]
		[Address(RVA = "0x5729710", Offset = "0x5728710", VA = "0x5729710")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_InterestGroup): clean
			LocalVoice pPVar1;

			pPVar1 = this.voice;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1._InterestGroup_k__BackingField;
		}
		[Token(Token = "0x6000033")]
		[Address(RVA = "0x5729730", Offset = "0x5728730", VA = "0x5729730")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_InterestGroup): clean
			LocalVoice pPVar1;

			pPVar1 = this.voice;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			pPVar1._InterestGroup_k__BackingField = value;
			this.interestGroup = value;
			return;
		}
	}

	[Token(Token = "0x1700000F")]
	public int[] TargetPlayers
	{
		[Token(Token = "0x6000034")]
		[Address(RVA = "0x5729750", Offset = "0x5728750", VA = "0x5729750")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_TargetPlayers): clean
			LocalVoice __this_00;
			Int32[] pSVar1;

			__this_00 = this.voice;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return pSVar1;
		}
		[Token(Token = "0x6000035")]
		[Address(RVA = "0x5729770", Offset = "0x5728770", VA = "0x5729770")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_TargetPlayers): clean
			LocalVoice __this_00;

			__this_00 = this.voice;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.TargetPlayers = value;
			this.targetPlayers = value;
			this.useTargetPlayers = value != null;
			return;
		}
	}

	[Token(Token = "0x17000010")]
	public bool IsCurrentlyTransmitting
	{
		[Token(Token = "0x6000036")]
		[Address(RVA = "0x57297B0", Offset = "0x57287B0", VA = "0x57297B0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_IsCurrentlyTransmitting): clean
			LocalVoice __this_00;
			bool bVar1;

			if ((this.recordingEnabled == false) || (this.transmitEnabled == false)) {
				return false;
			}
			__this_00 = this.voice;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return bVar1;
		}
	}

	[Token(Token = "0x17000011")]
	public AudioUtil.ILevelMeter LevelMeter
	{
		[Token(Token = "0x6000037")]
		[Address(RVA = "0x57297E0", Offset = "0x57287E0", VA = "0x57297E0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_LevelMeter): clean
			object pIVar3;
			AudioUtil.ILevelMeter pPVar5;

			pIVar3 = ((object)this.voice as ILocalVoiceAudio);
			if (pIVar3 == null) {
				return null;
			}
			pIVar3 = ((object)this.voice as ILocalVoiceAudio);
			if (pIVar3 == null) {
				throw new NullReferenceException();
			}
			return pPVar5;
		}
	}

	[Token(Token = "0x17000012")]
	public bool VoiceDetectorCalibrating
	{
		[Token(Token = "0x6000038")]
		[Address(RVA = "0x57298F0", Offset = "0x57288F0", VA = "0x57298F0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_VoiceDetectorCalibrating): clean
			bool bVar3;
			object pIVar4;

			pIVar4 = ((object)this.voice as ILocalVoiceAudio);
			if ((pIVar4 == null) || (this.transmitEnabled == false)) {
				return false;
			}
			pIVar4 = ((object)this.voice as ILocalVoiceAudio);
			if (pIVar4 == null) {
				throw new NullReferenceException();
			}
			return bVar3;
		}
	}

	[Token(Token = "0x17000013")]
	protected ILocalVoiceAudio voiceAudio
	{
		[Token(Token = "0x6000039")]
		[Address(RVA = "0x57296D0", Offset = "0x57286D0", VA = "0x57296D0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_voiceAudio): clean
			object pIVar1;

			pIVar1 = ((object)this.voice as ILocalVoiceAudio);
			return (ILocalVoiceAudio)pIVar1;
		}
	}

	[Token(Token = "0x17000014")]
	public InputSourceType SourceType
	{
		[Token(Token = "0x600003A")]
		[Address(RVA = "0x5729A00", Offset = "0x5728A00", VA = "0x5729A00")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_SourceType): clean
			return this.sourceType;
		}
		[Token(Token = "0x600003B")]
		[Address(RVA = "0x5729A10", Offset = "0x5728A10", VA = "0x5729A10")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_SourceType): 9 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			String pSVar5;
			MethodInfo pMVar6;
			Il2CppClass pIVar8;

			if (this.sourceType == value) {
				return;
			}
			this.sourceType = value;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05829b7b;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05829b3b;
		label_05829a99: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05829aa6;
		label_05829b50: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05829a99;
		label_05829b3b: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05829b50;
		label_05829aa6: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			pSVar5 = "Recorder.Source changed";
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				pSVar5 = "Recorder.Source changed";
			}
			"Recorder.Source changed" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar8.static_fields;
				pIVar8 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if (this.recordingEnabled != false) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_05829b7b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000015")]
	public MicType MicrophoneType
	{
		[Token(Token = "0x600003C")]
		[Address(RVA = "0x5729BD0", Offset = "0x5728BD0", VA = "0x5729BD0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_MicrophoneType): clean
			int iVar1;
			int iVar2;

			iVar1 = Application.platform;
			if (iVar1 != 0x11) {
			}
			return iVar2;
		}
		[Token(Token = "0x600003D")]
		[Address(RVA = "0x5729C20", Offset = "0x5728C20", VA = "0x5729C20")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_MicrophoneType): 9 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			String pSVar5;
			MethodInfo pMVar6;
			Il2CppClass pIVar8;

			if (this.microphoneType == value) {
				return;
			}
			this.microphoneType = value;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05829d8b;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05829d4b;
		label_05829ca9: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05829cb6;
		label_05829d60: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05829ca9;
		label_05829d4b: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05829d60;
		label_05829cb6: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			pSVar5 = "Recorder.MicrophoneType changed";
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				pSVar5 = "Recorder.MicrophoneType changed";
			}
			"Recorder.MicrophoneType changed" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar8.static_fields;
				pIVar8 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if ((this.sourceType == 0) && (this.recordingEnabled != false)) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_05829d8b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000016")]
	public AudioClip AudioClip
	{
		[Token(Token = "0x600003E")]
		[Address(RVA = "0x5729DE0", Offset = "0x5728DE0", VA = "0x5729DE0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_AudioClip): clean
			return this.audioClip;
		}
		[Token(Token = "0x600003F")]
		[Address(RVA = "0x5729DF0", Offset = "0x5728DF0", VA = "0x5729DF0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_AudioClip): 9 lines keep C-only constructs
			byte bVar1;
			AudioClip x;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			String pSVar5;
			MethodInfo pMVar6;
			bool bVar7;
			Il2CppClass pIVar9;

			x = this.audioClip;
			bVar7 = ((Object)x != (Object)value);
			if (!bVar7) {
				return;
			}
			this.audioClip = value;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05829fab;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_05829f6b;
		label_05829ec5: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_05829ed2;
		label_05829f80: ;
				pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_05829ec5;
		label_05829f6b: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05829f80;
		label_05829ed2: ;
				pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			pSVar5 = "Recorder.AudioClip change";
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar5 = "Recorder.AudioClip change";
			}
			"Recorder.AudioClip change" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar9.static_fields;
				pIVar9 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if ((this.sourceType == 1) && (this.recordingEnabled != false)) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_05829fab: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000017")]
	public bool LoopAudioClip
	{
		[Token(Token = "0x6000040")]
		[Address(RVA = "0x572A010", Offset = "0x5729010", VA = "0x572A010")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_LoopAudioClip): clean
			return this.loopAudioClip;
		}
		[Token(Token = "0x6000041")]
		[Address(RVA = "0x572A020", Offset = "0x5729020", VA = "0x572A020")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_LoopAudioClip): 10 lines keep C-only constructs
			byte bVar1;
			IAudioDesc pPVar2;
			VoiceComponentImpl pPVar3;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar4;
			String pSVar6;
			MethodInfo pMVar7;
			VirtualInvokeData pVVar8;
			Il2CppClass pIVar9;

			if (((this.loopAudioClip == value) ||(this.loopAudioClip = value, pMVar7 = MethodInfo_System_Array_Empty_object,this.recordingEnabled == false)) || (this.sourceType != 1)) {
				return;
			}
			pPVar2 = this.inputSource;
			if (pPVar2 != null) {
				bVar1 = (typeof(AudioClipWrapper)._2).typeHierarchyDepth;
				if ((bVar1 <= (pPVar2.klass._2).typeHierarchyDepth) &&((pPVar2.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(AudioClipWrapper))) {
					*(bool)&(*(ulong)((sbyte)pPVar2 + 0x22)) = value;
					return;
				}
			}
			pPVar3 = this.impl;
			if (pPVar3 == null) goto label_0582a1e8;
			obj = pPVar3.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582a1a8;
		label_0582a105: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582a112;
		label_0582a1bd: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582a105;
		label_0582a1a8: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582a1bd;
		label_0582a112: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar6 = "Unexpected: Recorder inputSource is not of AudioClipWrapper type or is null.";
			}
			else {
				pSVar6 = "Unexpected: Recorder inputSource is not of AudioClipWrapper type or is null.";
			}
			"Unexpected: Recorder inputSource is not of AudioClipWrapper type or is null." = pSVar6;
			if (obj != null) {
				uVar4 = *(ulong)pIVar9.static_fields;
				pIVar9 = (Il2CppClass)obj.klass;
				obj.get_logHandler(pSVar6, uVar4, pVVar8.method);
				return;
			}
		label_0582a1e8: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000018")]
	public SamplingRate SamplingRate
	{
		[Token(Token = "0x6000042")]
		[Address(RVA = "0x572A220", Offset = "0x5729220", VA = "0x572A220")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_SamplingRate): clean
			return this.samplingRate;
		}
		[Token(Token = "0x6000043")]
		[Address(RVA = "0x572A230", Offset = "0x5729230", VA = "0x572A230")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_SamplingRate): 9 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			String pSVar5;
			MethodInfo pMVar6;
			Il2CppClass pIVar8;

			if (this.samplingRate == value) {
				return;
			}
			this.samplingRate = value;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582a39b;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0582a35b;
		label_0582a2b9: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_0582a2c6;
		label_0582a370: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0582a2b9;
		label_0582a35b: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_0582a370;
		label_0582a2c6: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			pSVar5 = "Recorder.SamplingRate changed";
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				pSVar5 = "Recorder.SamplingRate changed";
			}
			"Recorder.SamplingRate changed" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar8.static_fields;
				pIVar8 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if (this.recordingEnabled != false) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_0582a39b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000019")]
	public OpusCodec.FrameDuration FrameDuration
	{
		[Token(Token = "0x6000044")]
		[Address(RVA = "0x572A3F0", Offset = "0x57293F0", VA = "0x572A3F0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_FrameDuration): clean
			return this.frameDuration;
		}
		[Token(Token = "0x6000045")]
		[Address(RVA = "0x572A400", Offset = "0x5729400", VA = "0x572A400")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_FrameDuration): 9 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			String pSVar5;
			MethodInfo pMVar6;
			Il2CppClass pIVar8;

			if (this.frameDuration == value) {
				return;
			}
			this.frameDuration = value;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582a56b;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0582a52b;
		label_0582a489: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_0582a496;
		label_0582a540: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0582a489;
		label_0582a52b: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_0582a540;
		label_0582a496: ;
				pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			pSVar5 = "Recorder.FrameDuration changed";
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				pSVar5 = "Recorder.FrameDuration changed";
			}
			"Recorder.FrameDuration changed" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar8.static_fields;
				pIVar8 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if (this.recordingEnabled != false) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_0582a56b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700001A")]
	public int Bitrate
	{
		[Token(Token = "0x6000046")]
		[Address(RVA = "0x572A5C0", Offset = "0x57295C0", VA = "0x572A5C0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_Bitrate): clean
			return this.bitrate;
		}
		[Token(Token = "0x6000047")]
		[Address(RVA = "0x572A5D0", Offset = "0x57295D0", VA = "0x572A5D0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_Bitrate): 17 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl pPVar3;
			ulong uVar4;
			String pSVar6;
			MethodInfo pMVar7;
			object pIVar8;
			object pIVar9;
			object pIVar10;
			Il2CppClass pIVar11;
			uint local_2c;
			uint local_28;
			int local_24;

			if (this.bitrate == value) {
				return;
			}
			if (0x7b0c0 < value - 6000U) {
				pPVar2 = this.impl;
				if (pPVar2 != null) {
					pPVar3 = pPVar2.logger;
					pIVar8 = new object[3];
					local_24 = value;
					pIVar11 = (Il2CppClass)(object)local_24;
					if (pIVar8 != null) {
						if ((pIVar11 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar11, (pIVar8.klass._1).element_class), pIVar9 == null)) {
		label_0582a972: ;
							pIVar8 = new ArrayTypeMismatchException();
							throw pIVar8;
						}
						if (*(int)&pIVar8[1].monitor != 0) {
							pIVar8[2].klass = pIVar11;
							local_28 = 6000;
							pIVar9 = (object)local_28;
							if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (pIVar8.klass._1).element_class), pIVar10 == null)) goto label_0582a972;
							if (((ulong)pIVar8[1].monitor & 0xfffffffe) != 0) {
								pIVar8[2].monitor = pIVar9;
								local_2c = 510000;
								pIVar11 = (Il2CppClass)(object)local_2c;
								if ((pIVar11 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar11, (pIVar8.klass._1).element_class), pIVar9 == null)) goto label_0582a972;
								if (2 < *(uint)&pIVar8[1].monitor) {
									pIVar8[3].klass = pIVar11;
									pSVar6 = "Unsupported bitrate value {0}, valid range: {1}-{2}";
									if (pPVar3 != null) {
										pIVar11 = (Il2CppClass)pPVar3.klass;
										pPVar3.IsLogTypeAllowed(pSVar6, pIVar8);
										return;
									}
									goto label_0582a968;
								}
							}
						}
						throw new IndexOutOfRangeException();
					}
				}
				goto label_0582a968;
			}
			this.bitrate = value;
			pMVar7 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582a968;
			pPVar3 = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar11 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) != 0) goto label_0582a680;
		label_0582a85f: ;
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
				if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_0582a68d;
		label_0582a874: ;
				pIVar11 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			else {
				pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) == 0) goto label_0582a85f;
		label_0582a680: ;
				if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_0582a874;
		label_0582a68d: ;
				pIVar11 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			pSVar6 = "Recorder.Bitrate changed";
			if ((bVar1 & 1) == 0) {
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
				pSVar6 = "Recorder.Bitrate changed";
			}
			"Recorder.Bitrate changed" = pSVar6;
			if (pPVar3 != null) {
				uVar4 = *(ulong)pIVar11.static_fields;
				pIVar11 = (Il2CppClass)pPVar3.klass;
				pPVar3.IsLogTypeAllowed(pSVar6, uVar4);
				if (this.recordingEnabled != false) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_0582a968: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700001B")]
	public bool RecordingEnabled
	{
		[Token(Token = "0x6000048")]
		[Address(RVA = "0x572A990", Offset = "0x5729990", VA = "0x572A990")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_RecordingEnabled): clean
			return this.recordingEnabled;
		}
		[Token(Token = "0x6000049")]
		[Address(RVA = "0x572A9A0", Offset = "0x57299A0", VA = "0x572A9A0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_RecordingEnabled): clean


			if (this.recordingEnabled != value) {
				this.recordingEnabled = value;
				if (!value) {
					this.StopRecording();
					return;
				}
				this.restartRecordingPending = 1;
			}
			return;
		}
	}

	[Token(Token = "0x1700001C")]
	public bool StopRecordingWhenPaused
	{
		[Token(Token = "0x600004A")]
		[Address(RVA = "0x572ACB0", Offset = "0x5729CB0", VA = "0x572ACB0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_StopRecordingWhenPaused): clean
			return this.stopRecordingWhenPaused;
		}
		[Token(Token = "0x600004B")]
		[Address(RVA = "0x572ACC0", Offset = "0x5729CC0", VA = "0x572ACC0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_StopRecordingWhenPaused): clean
			this.stopRecordingWhenPaused = value;
			return;
		}
	}

	[Token(Token = "0x1700001D")]
	public bool UseOnAudioFilterRead
	{
		[Token(Token = "0x600004C")]
		[Address(RVA = "0x572ACD0", Offset = "0x5729CD0", VA = "0x572ACD0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_UseOnAudioFilterRead): clean
			return this.useOnAudioFilterRead;
		}
		[Token(Token = "0x600004D")]
		[Address(RVA = "0x572ACE0", Offset = "0x5729CE0", VA = "0x572ACE0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_UseOnAudioFilterRead): 9 lines keep C-only constructs
			byte bVar1;
			uint uVar2;
			VoiceComponentImpl pPVar3;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar4;
			String pSVar6;
			MethodInfo pMVar7;
			int iVar8;
			Il2CppClass pIVar10;

			if (this.useOnAudioFilterRead == value) {
				return;
			}
			this.useOnAudioFilterRead = value;
			pMVar7 = MethodInfo_System_Array_Empty_object;
			pPVar3 = this.impl;
			if (pPVar3 == null) goto label_0582ae5b;
			obj = pPVar3.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar10 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0582ae1b;
		label_0582ad6f: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0582ad7c;
		label_0582ae30: ;
				pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0582ad6f;
		label_0582ae1b: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0582ae30;
		label_0582ad7c: ;
				pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			pSVar6 = "Recorder.UseOnAudioFilterRead changed";
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				pSVar6 = "Recorder.UseOnAudioFilterRead changed";
			}
			"Recorder.UseOnAudioFilterRead changed" = pSVar6;
			if (obj != null) {
				uVar4 = *(ulong)pIVar10.static_fields;
				pIVar10 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar6, uVar4);
				if (this.sourceType != 0) {
					return;
				}
				if (Il2CppMethodInitialized_07544f46 == false) {
					Il2CppMethodInitialized_07544f46 = true;
					uVar2 = (typeof(Application)._2).cctor_finished_or_no_cctor;
				}
				else {
					uVar2 = (typeof(Application)._2).cctor_finished_or_no_cctor;
				}
				if (uVar2 == 0) {
					iVar8 = Application.platform;
				}
				else {
					iVar8 = Application.platform;
				}
				if (((iVar8 != 0x11) && (this.microphoneType == 0)) &&(this.recordingEnabled != false)) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_0582ae5b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700001E")]
	public bool UseMicrophoneTypeFallback
	{
		[Token(Token = "0x600004E")]
		[Address(RVA = "0x572AF20", Offset = "0x5729F20", VA = "0x572AF20")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_UseMicrophoneTypeFallback): clean
			return this.useMicrophoneTypeFallback;
		}
		[Token(Token = "0x600004F")]
		[Address(RVA = "0x572AF30", Offset = "0x5729F30", VA = "0x572AF30")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_UseMicrophoneTypeFallback): clean
			this.useMicrophoneTypeFallback = value;
			return;
		}
	}

	[Token(Token = "0x1700001F")]
	public bool RecordWhenJoined
	{
		[Token(Token = "0x6000050")]
		[Address(RVA = "0x572AF40", Offset = "0x5729F40", VA = "0x572AF40")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_RecordWhenJoined): clean
			return this.recordWhenJoined;
		}
		[Token(Token = "0x6000051")]
		[Address(RVA = "0x572AF50", Offset = "0x5729F50", VA = "0x572AF50")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_RecordWhenJoined): clean
			this.recordWhenJoined = value;
			return;
		}
	}

	[Token(Token = "0x17000020")]
	public DeviceInfo MicrophoneDevice
	{
		[Token(Token = "0x6000052")]
		[Address(RVA = "0x572AF60", Offset = "0x5729F60", VA = "0x572AF60")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_MicrophoneDevice): 6 lines keep C-only constructs
			String pSVar1;
			DeviceFeatures pPVar2;
			undefined7 uVar3;
			bool bVar4;
			undefined3 uVar5;
			int iVar6;

			uVar3 = *(undefined7)&this.microphoneDevice.field_0x21;
			__return_storage_ptr__.useStringID = this.microphoneDevice.useStringID;
			*(undefined7)&__return_storage_ptr__.field_0x21 = uVar3;
			bVar4 = this.microphoneDevice._IsDefault_k__BackingField;
			uVar5 = *(undefined3)&this.microphoneDevice.field_0x1;
			iVar6 = this.microphoneDevice._IDInt_k__BackingField;
			pSVar1 = this.microphoneDevice._IDString_k__BackingField;
			pPVar2 = this.microphoneDevice.features;
			__return_storage_ptr__._Name_k__BackingField =this.microphoneDevice._Name_k__BackingField;
			__return_storage_ptr__.features = pPVar2;
			__return_storage_ptr__._IsDefault_k__BackingField = bVar4;
			*(undefined3)&__return_storage_ptr__.field_0x1 = uVar5;
			__return_storage_ptr__._IDInt_k__BackingField = iVar6;
			__return_storage_ptr__._IDString_k__BackingField = pSVar1;
			return __return_storage_ptr__;
		}
		[Token(Token = "0x6000053")]
		[Address(RVA = "0x572AF90", Offset = "0x5729F90", VA = "0x572AF90")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$set_MicrophoneDevice): 11 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl obj;
			ulong uVar3;
			DeviceInfo d1;
			String pSVar5;
			MethodInfo pMVar6;
			bool bVar7;
			Il2CppClass pIVar9;

			d1 = this.microphoneDevice;
			bVar7 = ((DeviceInfo)d1 != value);
			if (!bVar7) {
				return;
			}
			this.microphoneDevice.useStringID = value.useStringID;
			*(undefined7)&this.microphoneDevice.field_0x21 = value._33_7_;
			this.microphoneDevice._Name_k__BackingField = value._Name_k__BackingField;
			this.microphoneDevice.features = value.features;
			this.microphoneDevice._IsDefault_k__BackingField = value._IsDefault_k__BackingField;
			*(undefined3)&this.microphoneDevice.field_0x1 = value._1_3_;
			this.microphoneDevice._IDInt_k__BackingField = value._IDInt_k__BackingField;
			this.microphoneDevice._IDString_k__BackingField = value._IDString_k__BackingField;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582b1bb;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582b17b;
		label_0582b0d3: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582b0e0;
		label_0582b190: ;
				pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582b0d3;
		label_0582b17b: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582b190;
		label_0582b0e0: ;
				pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			pSVar5 = "Recorder.MicrophoneDevice changed";
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar5 = "Recorder.MicrophoneDevice changed";
			}
			"Recorder.MicrophoneDevice changed" = pSVar5;
			if (obj != null) {
				uVar3 = *(ulong)pIVar9.static_fields;
				pIVar9 = (Il2CppClass)obj.klass;
				obj.IsLogTypeAllowed(pSVar5, uVar3);
				if ((this.sourceType == 0) && (this.recordingEnabled != false)) {
					this.restartRecordingPending = 1;
				}
				return;
			}
		label_0582b1bb: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000021")]
	public bool AndroidMicrophoneAGC
	{
		[Token(Token = "0x6000054")]
		[Address(RVA = "0x572B220", Offset = "0x572A220", VA = "0x572B220")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_AndroidMicrophoneAGC): clean
			return this.androidMicrophoneSettings.EnableAGC;
		}
	}

	[Token(Token = "0x17000022")]
	public bool AndroidMicrophoneAEC
	{
		[Token(Token = "0x6000055")]
		[Address(RVA = "0x572B230", Offset = "0x572A230", VA = "0x572B230")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_AndroidMicrophoneAEC): clean
			return this.androidMicrophoneSettings.EnableAEC;
		}
	}

	[Token(Token = "0x17000023")]
	public bool AndroidMicrophoneNS
	{
		[Token(Token = "0x6000056")]
		[Address(RVA = "0x572B240", Offset = "0x572A240", VA = "0x572B240")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$get_AndroidMicrophoneNS): clean
			return this.androidMicrophoneSettings.EnableNS;
		}
	}

	[Token(Token = "0x600001E")]
	[Address(RVA = "0x57289B0", Offset = "0x57279B0", VA = "0x57289B0")]
	internal void MicrophoneDeviceChangeDetected()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$MicrophoneDeviceChangeDetected): clean
		this.microphoneDeviceChangePending = 1;
		return;
	}

	[Token(Token = "0x6000057")]
	[Address(RVA = "0x572B250", Offset = "0x572A250", VA = "0x572B250")]
	internal bool Init(VoiceConnection connection)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$Init): 21 lines keep C-only constructs
		byte bVar1;
		VoiceConnection x;
		VoiceComponentImpl pPVar2;
		MethodInfo pMVar3;
		bool bVar4;
		Il2CppClass pIVar5;
		VirtualInvokeData pVVar6;
		VoiceComponentImpl.LoggerImpl pPVar7;
		ulong uVar8;
		Il2CppRuntimeInterfaceOffsetPair pIVar9;
		long lVar10;
		VoiceComponentImpl.LoggerImpl obj;
		Object[] args;
		String fmt;

		bVar4 = this.isActiveAndEnabled;
		pMVar3 = MethodInfo_System_Array_Empty_object;
		if (bVar4) {
			x = this.voiceConnection;
			bVar4 = ((Object)x != null);
			pMVar3 = MethodInfo_System_Array_Empty_object;
			if (!bVar4) {
				this.voiceConnection = connection;
				if (this.recordingEnabled == false) {
					return true;
				}
				this.restartRecordingPending = 1;
				return true;
			}
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582b571;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar5 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) != 0) goto label_0582b325;
	label_0582b4a5: ;
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				if ((pIVar5._2).cctor_finished_or_no_cctor != 0) goto label_0582b332;
	label_0582b4ba: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			else {
				pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) == 0) goto label_0582b4a5;
	label_0582b325: ;
				if ((pIVar5._2).cctor_finished_or_no_cctor == 0) goto label_0582b4ba;
	label_0582b332: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			fmt = "Recorder already initialized.";
			if ((bVar1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				fmt = "Recorder already initialized.";
			}
			"Recorder already initialized." = fmt;
			if (obj == null) {
	label_0582b571: ;
				throw new NullReferenceException();
			}
			args = *(Object[]*)pIVar5.static_fields;
			pPVar7 = obj.klass;
			uVar8 = (ulong)(pPVar7._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar9 = (pPVar7._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(ILogger*)((long)&pIVar9.interfaceType + lVar10) == typeof(ILogger)) goto label_0582b53e;
					lVar10 = lVar10 + 0x10;
				} while (uVar8 * 0x10 != lVar10);
			}
		}
		else {
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582b571;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar5 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) != 0) goto label_0582b386;
	label_0582b3f5: ;
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				if ((pIVar5._2).cctor_finished_or_no_cctor != 0) goto label_0582b38f;
	label_0582b406: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			else {
				pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) == 0) goto label_0582b3f5;
	label_0582b386: ;
				if ((pIVar5._2).cctor_finished_or_no_cctor == 0) goto label_0582b406;
	label_0582b38f: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			fmt = "Recorder is disabled.";
			if ((bVar1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				fmt = "Recorder is disabled.";
			}
			"Recorder is disabled." = fmt;
			if (obj == null) goto label_0582b571;
			args = *(Object[]*)pIVar5.static_fields;
			pPVar7 = obj.klass;
			uVar8 = (ulong)(pPVar7._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar9 = (pPVar7._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(ILogger*)((long)&pIVar9.interfaceType + lVar10) == typeof(ILogger)) goto label_0582b53e;
					lVar10 = lVar10 + 0x10;
				} while (uVar8 * 0x10 != lVar10);
			}
		}
	label_0582b554: ;
		obj.get_logEnabled(fmt, args);
		return false;
	label_0582b53e: ;
		pVVar6 = &(pPVar7.vtable)._0_Equals + (*(int)((long)&pIVar9.offset + lVar10) + 1);
		goto label_0582b554;
	}

	[Token(Token = "0x6000058")]
	[Address(RVA = "0x572B580", Offset = "0x572A580", VA = "0x572B580")]
	internal bool Deinit(VoiceConnection connection)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$Deinit): clean
		this.StopRecording();
		this.voiceConnection = null;
		return true;
	}

	[Token(Token = "0x6000059")]
	[Address(RVA = "0x57294C0", Offset = "0x57284C0", VA = "0x57294C0")]
	public bool RestartRecording()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$RestartRecording): clean
		bool bVar1;

		bVar1 = this.recordingEnabled;
		if (bVar1 != false) {
			this.restartRecordingPending = 1;
		}
		return bVar1;
	}

	[Token(Token = "0x600005A")]
	[Address(RVA = "0x572B5B0", Offset = "0x572A5B0", VA = "0x572B5B0")]
	public void VoiceDetectorCalibrate(int durationMs, [Optional] Action<float> detectionEndedCallback)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$VoiceDetectorCalibrate): 11 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar4;
		String pSVar5;
		MethodInfo pMVar6;
		Recorder.c__DisplayClass127_0 __this_00;
		object pIVar7;
		Action<float> __this_01;
		VirtualInvokeData pVVar8;
		Il2CppClass pIVar9;

		__this_00 = new Recorder.c__DisplayClass127_0();
		if (__this_00 == null) goto label_0582b8b4;
		__this_00.__4__this = this;
		__this_00.detectionEndedCallback = detectionEndedCallback;
		pIVar7 = ((object)this.voice as ILocalVoiceAudio);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if (pIVar7 == null) {
			return;
		}
		if (this.transmitEnabled != false) {
			pIVar7 = ((object)this.voice as ILocalVoiceAudio);
			__this_01 = new Action<float>((object)__this_00, (intptr_t) MethodInfo_Photon_Voice_Unity_Recorder_c__DisplayClass127_0_VoiceDetectorCalibrate_b__0);
			if (pIVar7 != null) {
				pIVar9 = pIVar7.klass;
				pIVar7.get_logEnabled(durationMs, __this_01);
				return;
			}
			goto label_0582b8b4;
		}
		pPVar3 = this.impl;
		if (pPVar3 == null) goto label_0582b8b4;
		obj = pPVar3.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582b797;
	label_0582b874: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582b7a4;
	label_0582b889: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582b874;
	label_0582b797: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582b889;
	label_0582b7a4: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar5 = "Cannot start voice detection calibration when transmission is not enabled";
		}
		else {
			pSVar5 = "Cannot start voice detection calibration when transmission is not enabled";
		}
		"Cannot start voice detection calibration when transmission is not enabled" = pSVar5;
		if (obj != null) {
			uVar4 = *(ulong)pIVar9.static_fields;
			pIVar9 = (Il2CppClass)obj.klass;
			obj.get_logEnabled(pSVar5, uVar4, pVVar8.method);
			return;
		}
	label_0582b8b4: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005B")]
	[Address(RVA = "0x572B900", Offset = "0x572A900", VA = "0x572B900")]
	private void StartRecording()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$StartRecording): 33 lines keep C-only constructs
		IAudioDesc* targetAddress;
		float fVar1;
		byte bVar2;
		uint uVar3;
		VoiceConnection x;
		VoiceComponentImpl pPVar4;
		VoiceComponentImpl.LoggerImpl pPVar5;
		ulong uVar6;
		LocalVoiceAudioDummy pPVar8;
		LocalVoiceAudioDummy pPVar9;
		String pSVar10;
		bool bVar11;
		Il2CppClass pIVar12;
		VirtualInvokeData pVVar13;
		LocalVoice pPVar14;
		AudioUtil.IVoiceDetector pPVar15;
		object pIVar16;
		MethodInfo pMVar18;

		this.StopRecording();
		x = this.voiceConnection;
		bVar11 = ((Object)x == null);
		pMVar18 = MethodInfo_System_Array_Empty_object;
		pPVar4 = this.impl;
		if (!bVar11) {
			if (pPVar4 == null) goto label_0582c114;
			pPVar5 = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar18.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0582ba5f;
	label_0582bb72: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0582ba6c;
	label_0582bb87: ;
				pIVar12 = (pMVar18.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0582bb72;
	label_0582ba5f: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0582bb87;
	label_0582ba6c: ;
				pIVar12 = (pMVar18.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar12._2).bitflags1;
			}
			pSVar10 = "Starting recording";
			if ((bVar2 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar10 = "Starting recording";
			}
			"Starting recording" = pSVar10;
			if (pPVar5 == null) goto label_0582c114;
			uVar6 = *(ulong)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar5.klass;
			pPVar5.IsLogTypeAllowed(pSVar10, uVar6);
			targetAddress = &this.inputSource;
			pIVar16 = (object)this.inputSource;
			if (pIVar16 != null) {
				pIVar12 = pIVar16.klass;
				pIVar16.IsLogTypeAllowed();
				*targetAddress = null;
			}
			pPVar14 = this.voice;
			if (pPVar14 == null) goto label_0582c114;
			pMVar18 = null;
			pPVar14.RemoveSelf();
			pPVar14 = this.CreateLocalVoiceAudioAndSource();
			this.voice = pPVar14;
			pPVar8 = (LocalVoiceAudioDummy)this.voice;
			if ((typeof(LocalVoiceAudioDummy)._2).cctor_finished_or_no_cctor == 0) {
				pPVar9 = LocalVoiceAudioDummy.Dummy;
				pMVar18 = MethodInfo_System_Array_Empty_object;
			}
			else {
				pPVar9 = LocalVoiceAudioDummy.Dummy;
				pMVar18 = MethodInfo_System_Array_Empty_object;
			}
			MethodInfo_System_Array_Empty_object = pMVar18;
			if (pPVar8 != pPVar9) {
				pPVar15 = this.VoiceDetector;
				if (pPVar15 != null) {
					pIVar16 = (object)this.VoiceDetector ;
					if (pIVar16 == null) goto label_0582c114;
					fVar1 = this.voiceDetectionThreshold;
					pIVar12 = pIVar16.klass;
					pMVar18 = pVVar13.method;
					pIVar16.IsLogTypeAllowed(fVar1);
					pIVar16 = (object)this.VoiceDetector;
					if (pIVar16 == null) goto label_0582c114;
					uVar3 = this.voiceDetectionDelayMs;
					pIVar12 = pIVar16.klass;
					pMVar18 = (MethodInfo)(ulong)uVar3;
					pIVar16.IsLogTypeAllowed(uVar3);
					pIVar16 = (object)this.VoiceDetector;
					if (pIVar16 == null) goto label_0582c114;
					bVar11 = this.voiceDetection;
					pIVar12 = pIVar16.klass;
					pIVar16.IsLogTypeAllowed(bVar11);
				}
				this.SendPhotonVoiceCreatedMessage();
				pPVar14 = this.voice;
				if (pPVar14 != null) {
					pPVar14.TransmitEnabled = this.transmitEnabled;
					return;
				}
				goto label_0582c114;
			}
			pPVar4 = this.impl;
			if (pPVar4 == null) goto label_0582c114;
			pPVar5 = pPVar4.logger;
			if ((pMVar18.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(pMVar18);
				pIVar12 = *(Il2CppClass*)((long)(pMVar18.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0582be28;
	label_0582be65: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0582be31;
	label_0582be76: ;
				pIVar12 = (pMVar18.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(pMVar18.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0582be65;
	label_0582be28: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0582be76;
	label_0582be31: ;
				pIVar12 = (pMVar18.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar12._2).bitflags1;
			}
			pSVar10 = "Local input source setup and voice stream creation failed. No recording or transmission will be happening. See previous error log messages for more details.";
			if ((bVar2 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar10 = "Local input source setup and voice stream creation failed. No recording or transmission will be happening. See previous error log messages for more details.";
			}
			"Local input source setup and voice stream creation failed. No recording or transmission will be happening. See previous error log messages for more details." = pSVar10;
			if (pPVar5 != null) {
				uVar6 = *(ulong)pIVar12.static_fields;
				pIVar12 = (Il2CppClass)pPVar5.klass;
				pPVar5.IsLogTypeAllowed(pSVar10, uVar6);
				pIVar16 = (object)*targetAddress;
				if (pIVar16 == null) {
					return;
				}
				pIVar12 = pIVar16.klass;
				pIVar16.IsLogTypeAllowed();
				*targetAddress = null;
				return;
			}
			goto label_0582c114;
		}
		if (pPVar4 == null) goto label_0582c114;
		pPVar5 = pPVar4.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar12 = *(Il2CppClass*)((long)(pMVar18.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0582b9f9;
	label_0582baac: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0582ba06;
	label_0582bac1: ;
			pIVar12 = (pMVar18.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0582baac;
	label_0582b9f9: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0582bac1;
	label_0582ba06: ;
			pIVar12 = (pMVar18.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar12._2).bitflags1;
		}
		pSVar10 = "Recording can't be started if Recorder is not initialized.";
		if ((bVar2 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			pSVar10 = "Recording can't be started if Recorder is not initialized.";
		}
		"Recording can't be started if Recorder is not initialized." = pSVar10;
		if (pPVar5 != null) {
			uVar6 = *(ulong)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar5.klass;
			pPVar5.IsLogTypeAllowed(pSVar10, uVar6, pVVar13.method);
			return;
		}
	label_0582c114: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005C")]
	[Address(RVA = "0x572A9D0", Offset = "0x57299D0", VA = "0x572A9D0")]
	private void StopRecording()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$StopRecording): 15 lines keep C-only constructs
		LocalVoice* targetAddress;
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		LocalVoiceAudioDummy pPVar5;
		LocalVoiceAudioDummy pPVar6;
		object obj_00;
		LocalVoice __this_00;
		String pSVar7;
		MethodInfo pMVar8;
		Il2CppClass pIVar9;
		GameObject __this_01;
		IAudioDesc* targetAddress_00;

		pMVar8 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0582acab;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582aa65;
	label_0582aaa2: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582aa6e;
	label_0582aab3: ;
			pIVar9 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582aaa2;
	label_0582aa65: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582aab3;
	label_0582aa6e: ;
			pIVar9 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		pSVar7 = "Stopping recording";
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar7 = "Stopping recording";
		}
		"Stopping recording" = pSVar7;
		if (obj != null) {
			uVar3 = *(ulong)pIVar9.static_fields;
			pIVar9 = (Il2CppClass)obj.klass;
			obj.Dispose(pSVar7, uVar3);
			pPVar5 = (LocalVoiceAudioDummy)this.voice;
			if ((typeof(LocalVoiceAudioDummy)._2).cctor_finished_or_no_cctor == 0) {
				pPVar6 = LocalVoiceAudioDummy.Dummy;
			}
			else {
				pPVar6 = LocalVoiceAudioDummy.Dummy;
			}
			if (pPVar5 == pPVar6) {
				obj_00 = (object)this.inputSource;
	joined_r0x0582ac66: ;
				if (obj_00 == null) {
					return;
				}
				targetAddress_00 = &this.inputSource;
				pIVar9 = obj_00.klass;
				obj_00.Dispose();
				*targetAddress_00 = null;
				return;
			}
			targetAddress = &this.voice;
			__this_00 = *targetAddress;
			if (__this_00 != null) {
				__this_00.RemoveSelf();
				this.voice =(LocalVoice)LocalVoiceAudioDummy.Dummy;
				__this_01 = this.gameObject;
				if (__this_01 != null) {
					__this_01.SendMessage("PhotonVoiceRemoved", 1);
					obj_00 = (object)this.inputSource;
					goto joined_r0x0582ac66;
				}
			}
		}
	label_0582acab: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005D")]
	[Address(RVA = "0x572E6B0", Offset = "0x572D6B0", VA = "0x572E6B0")]
	public bool SetIosAudioSessionParameters(AudioSessionParameters asp)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$SetIosAudioSessionParameters): clean
		bool bVar1;

		bVar1 = this.SetIosAudioSessionParameters(asp.Category, asp.Mode, asp.CategoryOptions);
		return bVar1;
	}

	[Token(Token = "0x600005E")]
	[Address(RVA = "0x572E6C0", Offset = "0x572D6C0", VA = "0x572E6C0")]
	public bool SetIosAudioSessionParameters(AudioSessionCategory category, AudioSessionMode mode, AudioSessionCategoryOption[] options)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$SetIosAudioSessionParameters): 5 lines keep C-only constructs
		AudioSessionParameters __this_00;
		int piVar1;
		uint uVar2;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl obj;
		Il2CppClass pIVar4;
		String fmt;
		uint uVar6;
		int iVar7;
		Object[] args;
		object pIVar8;
		object pIVar9;
		ulong uVar11;
		ulong uVar12;
		ulong uVar13;
		uint uVar15;
		uint uVar16;
		uint uVar17;
		uint uVar18;
		uint uVar19;
		uint uVar20;
		uint uVar21;
		ulong uStack_48;

		uVar15 = 0;
		if (options != null) {
			uVar12 = options.Length;
			uVar6 = (uint)uVar12;
			if (0 < (int)uVar6) {
				if (uVar6 < 8) {
					uVar11 = 0;
					uVar15 = 0;
				}
				else {
					uVar11 = (ulong)(uVar6 & 0xfffffff8);
					uVar15 = 0;
					uVar6 = 0;
					uVar16 = 0;
					uVar17 = 0;
					uVar13 = 0;
					uVar18 = 0;
					uVar19 = 0;
					uVar20 = 0;
					uVar21 = 0;
					do {
						piVar1 = options.m_Items + uVar13;
						uVar15 = uVar15 | *piVar1;
						uVar6 = uVar6 | piVar1[1];
						uVar16 = uVar16 | piVar1[2];
						uVar17 = uVar17 | piVar1[3];
						piVar1 = options.m_Items + uVar13 + 4;
						uVar18 = uVar18 | *piVar1;
						uVar19 = uVar19 | piVar1[1];
						uVar20 = uVar20 | piVar1[2];
						uVar21 = uVar21 | piVar1[3];
						uVar13 = uVar13 + 8;
					} while (uVar11 != uVar13);
					uVar15 = uVar21 | uVar17 | uVar19 | uVar6 | uVar20 | uVar16 | uVar18 | uVar15;
					if ((uVar12 & 7) == 0) goto label_0582e79d;
				}
				do {
					uVar15 = uVar15 | options[uVar11];
					uVar11 = uVar11 + 1;
				} while ((uVar12 & 0xffffffff) != uVar11);
			}
		}
	label_0582e79d: ;
		__this_00 = &this.audioSessionParameters;
		if (((this.audioSessionParameters.Category == category) &&(this.audioSessionParameters.Mode == mode)) &&(uVar6 = __this_00.CategoryOptionsToInt(), uVar6 == uVar15)) {
			return false;
		}
		this.audioSessionParameters.Category = category;
		this.audioSessionParameters.Mode = mode;
		this.audioSessionParameters.CategoryOptions = options;
		pPVar3 = this.impl;
		if (pPVar3 != null) {
			obj = pPVar3.logger;
			args = (Object[])new object[1];
			uStack_48._0_4_ = __this_00.Category;
			uStack_48._4_4_ = __this_00.Mode;
			pIVar8 = (object)uStack_48;
			if (args != null) {
				if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst(pIVar8, (((args.obj).klass)._1).element_class), pIVar9 == null)) {
					pIVar8 = new ArrayTypeMismatchException();
					throw pIVar8;
				}
				if ((int)args.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				args[0] = pIVar8;
				fmt = "Recorder.iOSAudioSessionParameters changed to {0}";
				if (obj != null) {
					pIVar4 = (Il2CppClass)obj.klass;
					uVar12 = (ulong)(pIVar4._2).interface_offsets_count;
					obj.IsLogTypeAllowed(fmt, args);
					if (this.sourceType != 0) {
						return true;
					}
					if (Il2CppMethodInitialized_07544f46 == false) {
						Il2CppMethodInitialized_07544f46 = true;
						uVar2 = (typeof(Application)._2).cctor_finished_or_no_cctor;
					}
					else {
						uVar2 = (typeof(Application)._2).cctor_finished_or_no_cctor;
					}
					if (uVar2 == 0) {
						iVar7 = Application.platform;
					}
					else {
						iVar7 = Application.platform;
					}
					if (((iVar7 == 0x11) || (this.microphoneType == 1)) &&(this.recordingEnabled != false)) {
						this.restartRecordingPending = 1;
					}
					return true;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005F")]
	[Address(RVA = "0x572E9D0", Offset = "0x572D9D0", VA = "0x572E9D0")]
	public bool SetAndroidNativeMicrophoneSettings(bool aec = false, bool agc = false, bool ns = false)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$SetAndroidNativeMicrophoneSettings): 11 lines keep C-only constructs
		uint uVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		int iVar5;
		ulong in_RAX;
		Object[] args;
		object pIVar6;
		object pIVar7;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (((this.androidMicrophoneSettings.EnableAEC == aec) &&(this.androidMicrophoneSettings.EnableAGC == agc)) &&(this.androidMicrophoneSettings.EnableNS == ns)) {
			return false;
		}
		this.androidMicrophoneSettings.EnableAEC = aec;
		this.androidMicrophoneSettings.EnableAGC = agc;
		this.androidMicrophoneSettings.EnableNS = ns;
		pPVar2 = this.impl;
		if (pPVar2 != null) {
			obj = pPVar2.logger;
			args = (Object[])new object[3];
			uStack_38 = CONCAT17(aec, (undefined7)uStack_38);
			pIVar6 = (object)(((long)&uStack_38 + 7));
			if (args != null) {
				if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) {
	label_0582eca5: ;
					pIVar6 = new ArrayTypeMismatchException();
					throw pIVar6;
				}
				if ((int)args.Length != 0) {
					args[0] = pIVar6;
					uStack_38._0_7_ = CONCAT16(agc, (undefined6)uStack_38);
					pIVar6 = (object)(((long)&uStack_38 + 6));
					if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_0582eca5;
					if ((args.Length & 0xfffffffe) != 0) {
						args[1] = pIVar6;
						uStack_38._0_6_ = CONCAT15(ns, (undefined5)uStack_38);
						pIVar6 = (object)(((long)&uStack_38 + 5));
						if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_0582eca5;
						if (2 < (uint)args.Length) {
							args[2] = pIVar6;
							fmt = "Recorder.nativeAndroidMicrophoneSettings changed to aec = {0}, agc = {1}, ns = {2}";
							if (obj != null) {
								obj.IsLogTypeAllowed(fmt, args);
								if (this.sourceType != 0) {
									return true;
								}
								if (Il2CppMethodInitialized_07544f46 == false) {
									Il2CppMethodInitialized_07544f46 = true;
									uVar1 = (typeof(Application)._2).cctor_finished_or_no_cctor;
								}
								else {
									uVar1 = (typeof(Application)._2).cctor_finished_or_no_cctor;
								}
								if (uVar1 == 0) {
									iVar5 = Application.platform;
								}
								else {
									iVar5 = Application.platform;
								}
								if (((iVar5 == 0x11) || (this.microphoneType == 1)) &&(this.recordingEnabled != false)) {
									this.restartRecordingPending = 1;
								}
								return true;
							}
							goto label_0582eca0;
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
	label_0582eca0: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000060")]
	[Address(RVA = "0x572ECC0", Offset = "0x572DCC0", VA = "0x572ECC0")]
	public bool ResetLocalAudio()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$ResetLocalAudio): 19 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl pPVar3;
		ulong uVar4;
		String pSVar6;
		MethodInfo pMVar7;
		object pIVar8;
		Il2CppClass pIVar9;
		object pIVar11;

		pIVar8 = (object)this.inputSource;
		if ((pIVar8 != null) &&(pIVar8 = (pIVar8 as IResettable), pMVar7 = MethodInfo_System_Array_Empty_object, pIVar8 != null)) {
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0582f05a;
			pPVar3 = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582ed71;
	label_0582eef8: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582ed7e;
	label_0582ef0d: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582eef8;
	label_0582ed71: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582ef0d;
	label_0582ed7e: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			pSVar6 = "Resetting local audio.";
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar6 = "Resetting local audio.";
			}
			"Resetting local audio." = pSVar6;
			if (pPVar3 != null) {
				uVar4 = *(ulong)pIVar9.static_fields;
				pIVar9 = (Il2CppClass)pPVar3.klass;
				pPVar3.Log(pSVar6, uVar4);
				pIVar8 = (object)this.inputSource;
				pIVar11 = (pIVar8 as IResettable);
				if (pIVar11 != null) {
					pIVar8 = (pIVar8 as IResettable);
					pIVar9 = pIVar8.klass;
					pIVar8.Log();
					return true;
				}
			}
			goto label_0582f05a;
		}
		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0582f05a;
		pPVar3 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582edd2;
	label_0582ee0f: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582eddb;
	label_0582ee20: ;
			pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582ee0f;
	label_0582edd2: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582ee20;
	label_0582eddb: ;
			pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		pSVar6 = "InputSource is null or not resettable.";
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar6 = "InputSource is null or not resettable.";
		}
		"InputSource is null or not resettable." = pSVar6;
		if (pPVar3 != null) {
			uVar4 = *(ulong)pIVar9.static_fields;
			pIVar9 = (Il2CppClass)pPVar3.klass;
			pPVar3.Log(pSVar6, uVar4);
			return false;
		}
	label_0582f05a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000061")]
	[Address(RVA = "0x572C120", Offset = "0x572B120", VA = "0x572C120")]
	private LocalVoice CreateLocalVoiceAudioAndSource()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$CreateLocalVoiceAudioAndSource): 217 lines keep C-only constructs
		IAudioDesc* ppPVar1;
		byte bVar2;
		byte bVar3;
		byte uVar4;
		byte uVar5;
		uint uVar6;
		AudioClip audioClip;
		VoiceConnection pPVar7;
		LoadBalancingTransport pPVar8;
		VoiceClient __this_00;
		AudioSessionCategoryOption[] pPVar9;
		VoiceComponentImpl pPVar10;
		ulong uVar11;
		DeviceInfo dev;
		VoiceInfo voiceInfo;
		VoiceCreateOptions options;
		ushort uVar12;
		DeviceInfo pPVar13;
		DeviceInfo pPVar14;
		String* ppSVar15;
		ulong uVar16;
		bool bVar17;
		int iVar18;
		int iVar19;
		int iVar20;
		AudioClipWrapper __this_01;
		VoiceComponentImpl.LoggerImpl pPVar21;
		Photon_Voice_Unity_Recorder___c_StaticFields pPVar22;
		Func<IAudioDesc> pSVar23;
		WebRtcAudioDsp y;
		LocalVoiceAudioDummy pPVar24;
		DeviceInfo pPVar25;
		GameObject parent;
		MicWrapperPusher __this_02;
		MicWrapper __this_03;
		Object[] pSVar26;
		object pIVar27;
		object pIVar28;
		VirtualInvokeData pVVar29;
		Il2CppClass pIVar30;
		object pIVar31;
		IAudioDesc pPVar32;
		String pSVar33;
		ulong uVar34;
		MethodInfo pMVar35;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		Il2CppRuntimeInterfaceOffsetPair pIVar36;
		VoiceComponentImpl.LoggerImpl pPVar37;
		long lVar38;
		byte[] local_158 = new byte[16];
		String local_148;
		DeviceFeatures pPStack_140;
		int local_138;
		uint uStack_134;
		object pIStack_130;
		ulong local_128;
		ulong uStack_120;
		Int32[] local_118;
		ulong uStack_110;
		AudioSessionCategoryOption[] local_100;
		String local_f8;
		DeviceFeatures pPStack_f0;
		ulong local_e8;
		byte[] local_d8 = new byte[8];
		AudioSessionCategoryOption[] pPStack_d0;
		String local_c8;
		DeviceFeatures pPStack_c0;
		ulong local_b8;
		byte[] local_a8 = new byte[8];
		AudioSessionCategoryOption[] pPStack_a0;
		String local_98;
		DeviceFeatures pPStack_90;
		ulong local_88;
		byte[] local_78 = new byte[8];
		AudioSessionCategoryOption[] pPStack_70;
		String local_68;
		DeviceFeatures pPStack_60;
		ulong local_58;
		object pIStack_50;
		ulong local_48;

		local_58._0_4_ = 0;
		local_58._4_4_ = 0;
		pIStack_50 = null;
		local_68 = null;
		pPStack_60 = null;
		local_78._0_4_ = 0;
		local_78._4_4_ = 0;
		pPStack_70 = null;
		local_98 = null;
		pPStack_90 = null;
		local_a8._0_4_ = 0;
		local_a8._4_4_ = 0;
		pPStack_a0 = null;
		local_88._0_4_ = 0;
		local_88._4_4_ = 0;
		local_118 = null;
		uStack_110 = 0;
		local_128 = 0;
		uStack_120 = 0;
		local_f8 = null;
		pPStack_f0 = null;
		local_e8._0_4_ = 0;
		local_e8._4_4_ = 0;
		local_c8 = null;
		pPStack_c0 = null;
		local_d8._0_4_ = 0;
		local_d8._4_4_ = 0;
		pPStack_d0 = null;
		local_b8._0_4_ = 0;
		local_b8._4_4_ = 0;
		Application.platform;
		pMVar35 = MethodInfo_System_Array_Empty_object;
		iVar18 = this.sourceType;
		if (iVar18 == 2) {
			pSVar23 = this.inputFactory;
			if (pSVar23 == null) {
				pPVar10 = this.impl;
				if (pPVar10 == null) goto label_0582e624;
				pPVar37 = pPVar10.logger;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582c845;
	label_0582c462: ;
					pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
					if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582c477;
	label_0582c852: ;
					pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
					bVar3 = (pIVar30._2).bitflags1;
				}
				else {
					pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582c462;
	label_0582c845: ;
					if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582c852;
	label_0582c477: ;
					pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
					bVar3 = (pIVar30._2).bitflags1;
				}
				pSVar33 = "Recorder.Source is Factory but Recorder.InputFactory is not set. Setting it to ToneAudioReader.";
				if ((bVar3 & 1) == 0) {
					pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
					pSVar33 = "Recorder.Source is Factory but Recorder.InputFactory is not set. Setting it to ToneAudioReader.";
				}
				"Recorder.Source is Factory but Recorder.InputFactory is not set. Setting it to ToneAudioReader." = pSVar33;
				if (pPVar37 == null) goto label_0582e624;
				uVar11 = *(ulong)pIVar30.static_fields;
				pIVar30 = (Il2CppClass)pPVar37.klass;
				uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
				pPVar37.get_logHandler(pSVar33);
				if ((typeof(Recorder.c)._2).cctor_finished_or_no_cctor == 0) {
					pPVar22 = typeof(Recorder.c).static_fields;
					pSVar23 = pPVar22.__9__134_0;
					pMVar35 = extraout_RDX_00;
				}
				else {
					pPVar22 = typeof(Recorder.c).static_fields;
					pSVar23 = pPVar22.__9__134_0;
					pMVar35 = extraout_RDX;
				}
				if (pSVar23 == null) {
					if (*(uint)((long)typeof(Recorder.c) + 0xe4) == 0) {
						pPVar22 = typeof(Recorder.c).static_fields;
					}
					pIVar27 = (object)pPVar22.__9;
					pSVar23 = new Func<IAudioDesc>(pIVar27, (intptr_t)MethodInfo_Photon_Voice_Unity_Recorder_c_CreateLocalVoiceAudioAndSource_b__134_0);
					pPVar22 = typeof(Recorder.c).static_fields;
					pPVar22.__9__134_0 = pSVar23;
					pMVar35 = extraout_RDX_01;
				}
				if (this == null) goto label_0582e624;
				this.InputFactory = pSVar23;
				pSVar23 = this.inputFactory;
				if (pSVar23 == null) goto label_0582e624;
			}
			pPVar32 = (IAudioDesc)(*(code)pSVar23.invoke_impl)(pSVar23.method_code,pSVar23.method) ;
			ppPVar1 = &this.inputSource;
			this.inputSource = pPVar32;
			pIVar27 = (object)this.inputSource;
			if (pIVar27 == null) goto label_0582e624;
			pIVar30 = pIVar27.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			pSVar33 = pIVar27.get_logHandler();
			if (pSVar33 != null) {
				pPVar10 = this.impl;
				if (pPVar10 == null) goto label_0582e624;
				pPVar37 = pPVar10.logger;
				pIVar28 = new object[1];
				pIVar27 = (object)*ppPVar1;
				if (pIVar27 == null) goto label_0582e624;
				pIVar30 = pIVar27.klass;
				uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
				pIVar30 = (Il2CppClass)pIVar27.get_logHandler();
				if (pIVar28 == null) goto label_0582e624;
				if ((pIVar30 != null) &&(pIVar27 = il2cpp_vm_Object_IsInst((object)pIVar30, (pIVar28.klass._1).element_class), pIVar27 == null)) {
	label_0582e69b: ;
					pIVar27 = new ArrayTypeMismatchException();
					throw pIVar27;
				}
				if (*(int)&pIVar28[1].monitor == 0) {
	label_0582e696: ;
					throw new IndexOutOfRangeException();
				}
				pIVar28[2].klass = pIVar30;
				pSVar33 = "InputFactory creation failure: {0}.";
				if (pPVar37 == null) goto label_0582e624;
				pIVar30 = (Il2CppClass)pPVar37.klass;
				uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
				pPVar37.get_logHandler(pSVar33, pIVar28);
			}
	label_0582cc8c: ;
			pIVar27 = (object)this.inputSource;
			if (pIVar27 == null) goto label_0582d12c;
			pIVar30 = pIVar27.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			pSVar33 = pIVar27.get_logHandler();
			if (pSVar33 != null) goto label_0582d12c;
			pIVar27 = (object)this.inputSource;
			if (pIVar27 == null) goto label_0582e624;
			pIVar30 = pIVar27.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			iVar19 = pIVar27.get_logHandler();
			pMVar35 = MethodInfo_System_Array_Empty_object;
			if (iVar19 != 0) {
				pIVar27 = (object)this.inputSource;
				if (pIVar27 != null) {
					iVar19 = this.samplingRate;
					pIVar30 = pIVar27.klass;
					uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
					iVar20 = pIVar27.get_logHandler();
					VoiceInfo.CreateAudioOpus((VoiceInfo)local_158, iVar19, iVar20, this.frameDuration, this.bitrate, this.userData);
					local_58._0_4_ = local_138;
					local_58._4_4_ = uStack_134;
					pIStack_50 = pIStack_130;
					local_68 = local_148;
					pPStack_60 = pPStack_140;
					local_78 = (byte[])local_158._0_8_;
					pPStack_70 = (AudioSessionCategoryOption[])local_158._8_8_;
					y = this.GetComponent<WebRtcAudioDsp>();
					bVar17 = (null != (Object)y);
					if (bVar17) {
						if (y == null) goto label_0582e624;
					}
					uStack_110 = 0;
					local_128 = 0;
					uStack_120 = (ulong)this.interestGroup;
					if (this.useTargetPlayers == false) {
						local_118 = null;
					}
					else {
						local_118 = this.targetPlayers;
					}
					uVar11 = uStack_110;
					bVar17 = this.encrypt;
					uVar12._0_1_ = this.debugEchoMode;
					uVar12._1_1_ = this.reliableMode;
					uStack_110 = CONCAT62(CONCAT51(uStack_110._3_5_, bVar17), uVar12);
					uVar16 = uStack_110;
					pPVar7 = this.voiceConnection;
					if (((pPVar7 != null) &&(pPVar8 = pPVar7.client, pPVar8 != null)) &&(__this_00 = pPVar8.voiceClient, __this_00 != null)) {
						voiceInfo._8_8_ = pPStack_70;
						voiceInfo._Codec_k__BackingField = local_78._0_4_;
						voiceInfo._SamplingRate_k__BackingField = local_78._4_4_;
						voiceInfo._16_8_ = local_68;
						voiceInfo._24_8_ = pPStack_60;
						voiceInfo._KeyFrameInt_k__BackingField = (int32_t)local_58;
						voiceInfo._36_4_ = local_58._4_4_;
						voiceInfo._UserData_k__BackingField = pIStack_50;
						options._8_8_ = uStack_120;
						options.Encoder = (IEncoder)local_128;
						options.TargetPlayers = local_118;
						uStack_110._3_1_ = SUB81(uVar11, 3);
						uStack_110._4_4_ = SUB84(uVar11, 4);
						options.DebugEchoMode = (bool)(undefined1)uVar12;
						options.Reliable = (bool)uVar12._1_1_;
						options.Encrypt = bVar17;
						options.Fragment = (bool)uStack_110._3_1_;
						options.FEC = uStack_110._4_4_;
						uStack_110 = uVar16;
						pPVar24 = (LocalVoiceAudioDummy)__this_00.CreateLocalVoiceAudioFromSource(voiceInfo, this.inputSource, 0, 1, options) ;
						return (LocalVoice)pPVar24;
					}
				}
				goto label_0582e624;
			}
			pPVar10 = this.impl;
			if (pPVar10 == null) goto label_0582e624;
			pPVar37 = pPVar10.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582d07a;
	label_0582ce21: ;
				pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
				if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582ce36;
	label_0582d087: ;
				pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
				bVar3 = (pIVar30._2).bitflags1;
			}
			else {
				pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582ce21;
	label_0582d07a: ;
				if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582d087;
	label_0582ce36: ;
				pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
				bVar3 = (pIVar30._2).bitflags1;
			}
			pSVar33 = "inputSource.Channels is zero";
			if ((bVar3 & 1) == 0) {
				pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
				pSVar33 = "inputSource.Channels is zero";
			}
			"inputSource.Channels is zero" = pSVar33;
			if (pPVar37 == null) {
	label_0582e624: ;
				throw new NullReferenceException();
			}
			pIVar27 = *(object*)pIVar30.static_fields;
			pIVar30 = (Il2CppClass)pPVar37.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			if (uVar34 != 0) {
				pIVar36 = (pIVar30._1).interfaceOffsets;
				lVar38 = 0;
				do {
					if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582d10b;
					lVar38 = lVar38 + 0x10;
				} while (uVar34 * 0x10 != lVar38);
			}
		}
		else {
			if (iVar18 != 1) {
				if (iVar18 == 0) {
					iVar19 = this.samplingRate;
					if (Il2CppMethodInitialized_07544f46 == false) {
						Il2CppMethodInitialized_07544f46 = true;
						if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) goto label_0582c60c;
	label_0582c404: ;
						iVar18 = Application.platform;
					}
					else {
						if ((typeof(Application)._2).cctor_finished_or_no_cctor != 0) goto label_0582c404;
	label_0582c60c: ;
						iVar18 = Application.platform;
					}
					if ((iVar18 == 0x11) || (iVar18 = this.microphoneType, iVar18 == 1)) {
						pPVar25 = &this.microphoneDevice;
						bVar3 = 0;
						goto label_0582d74c;
					}
					if (iVar18 == 0) {
						pPVar25 = &this.microphoneDevice;
						pPVar13 = &this.microphoneDevice;
						pPVar14 = &this.microphoneDevice;
						bVar17 = false;
	label_0582d1ad: ;
						ppSVar15 = &pPVar14._Name_k__BackingField;
						pPVar9 = (AudioSessionCategoryOption[])pPVar13._IDString_k__BackingField;
						uVar11 = *(ulong)&pPVar25.fields;
						local_e8 = ppSVar15[2];
						local_f8 = *ppSVar15;
						pPStack_f0 = (DeviceFeatures)ppSVar15[1];
						pPVar10 = this.impl;
						if (pPVar10 != null) {
							pPVar37 = pPVar10.logger;
							pSVar26 = (Object[])new object[1];
							local_148 = local_f8;
							pPStack_140 = pPStack_f0;
							local_138 = (int32_t)local_e8;
							uStack_134 = local_e8._4_4_;
							local_158._0_8_ = uVar11;
							local_158._8_8_ = pPVar9;
							pIVar27 = (object)local_158;
							if (pSVar26 != null) {
								if ((pIVar27 != null) &&(pIVar28 = il2cpp_vm_Object_IsInst(pIVar27, (((pSVar26.obj).klass)._1).element_class), pIVar28 == null)) goto label_0582e69b;
								if ((int)pSVar26.Length == 0) goto label_0582e696;
								pSVar26[0] = pIVar27;
								local_100 = pPVar9;
								pSVar33 = "Setting recorder's source to Unity microphone device {0}";
								if (pPVar37 == null) goto label_0582e624;
								pIVar30 = (Il2CppClass)pPVar37.klass;
								uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
								pPVar37.get_logHandler(pSVar33, pSVar26);
								if (this.useOnAudioFilterRead == false) {
									pPVar10 = this.impl;
									if (pPVar10 == null) goto label_0582e624;
									pPVar37 = pPVar10.logger;
									__this_03 = new MicWrapper((String)local_100, iVar19, (ILogger)pPVar37);
									this.inputSource = (IAudioDesc)__this_03;
									pIVar27 = (object)this.inputSource;
								}
								else {
									parent = this.gameObject;
									pPVar10 = this.impl;
									if (pPVar10 == null) goto label_0582e624;
									pPVar37 = pPVar10.logger;
									__this_02 = new MicWrapperPusher(parent, (String)local_100, iVar19, (ILogger)pPVar37);
									this.inputSource = (IAudioDesc)__this_02;
									pIVar27 = (object)this.inputSource;
								}
								if (pIVar27 != null) {
									pIVar30 = pIVar27.klass;
									uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
									lVar38 = pIVar27.get_logHandler();
									if (lVar38 == 0) goto label_0582cc8c;
									pPVar10 = this.impl;
									if (pPVar10 == null) goto label_0582e624;
									pPVar37 = pPVar10.logger;
									pIVar28 = new object[1];
									pIVar27 = (object)this.inputSource;
									if (pIVar27 == null) goto label_0582e624;
									pIVar30 = pIVar27.klass;
									uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
									pIVar30 = (Il2CppClass)pIVar27.get_logHandler();
									if (pIVar28 == null) goto label_0582e624;
									if ((pIVar30 != null) &&(pIVar27 = il2cpp_vm_Object_IsInst((object)pIVar30, (pIVar28.klass._1).element_class), pIVar27 == null)) goto label_0582e69b;
									if (*(int)&pIVar28[1].monitor == 0) goto label_0582e696;
									pIVar28[2].klass = pIVar30;
									pSVar33 = "Unity microphone input source creation failure: {0}";
									if (pPVar37 == null) goto label_0582e624;
									pIVar30 = (Il2CppClass)pPVar37.klass;
									uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
									pPVar37.get_logHandler(pSVar33, pIVar28);
								}
								pMVar35 = MethodInfo_System_Array_Empty_object;
								if (bVar17 || this.useMicrophoneTypeFallback == false) goto label_0582cc8c;
								pPVar10 = this.impl;
								if (pPVar10 != null) {
									pPVar37 = pPVar10.logger;
									if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
										il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
										pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
										bVar3 = (pIVar30._2).bitflags1;
									}
									else {
										pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
										bVar3 = (pIVar30._2).bitflags1;
									}
									if ((bVar3 & 1) == 0) {
										pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
										uVar6 = (pIVar30._2).cctor_finished_or_no_cctor;
									}
									else {
										uVar6 = (pIVar30._2).cctor_finished_or_no_cctor;
									}
									if (uVar6 == 0) {
										pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
										bVar3 = (pIVar30._2).bitflags1;
									}
									else {
										pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
										bVar3 = (pIVar30._2).bitflags1;
									}
									pSVar33 = "Unity microphone failed. Falling back to Photon microphone";
									if ((bVar3 & 1) == 0) {
										pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
										pSVar33 = "Unity microphone failed. Falling back to Photon microphone";
									}
									"Unity microphone failed. Falling back to Photon microphone" = pSVar33;
									if (pPVar37 != null) {
										uVar11 = *(ulong)pIVar30.static_fields;
										pIVar30 = (Il2CppClass)pPVar37.klass;
										uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
										pPVar37.get_logHandler(pSVar33, uVar11);
										pPVar25 = &DeviceInfo.Default;
										bVar3 = 1;
	label_0582d74c: ;
										local_b8 = *(ulong)&pPVar25.useStringID;
										local_d8 = pPVar25._IsDefault_k__BackingField;
										pPStack_d0 = (AudioSessionCategoryOption[])pPVar25._IDString_k__BackingField;
										local_c8 = pPVar25._Name_k__BackingField;
										pPStack_c0 = pPVar25.features;
										pPVar10 = this.impl;
										local_a8 = local_d8;
										pPStack_a0 = pPStack_d0;
										local_98 = local_c8;
										pPStack_90 = pPStack_c0;
										local_88 = local_b8;
										if (pPVar10 != null) {
											pPVar37 = pPVar10.logger;
											pSVar26 = (Object[])new object[1];
											local_138 = (int32_t)local_b8;
											uStack_134 = local_b8._4_4_;
											local_148 = local_c8;
											pPStack_140 = pPStack_c0;
											local_158._0_8_ = local_d8;
											local_158._8_8_ = pPStack_d0;
											pIVar27 = (object)local_158;
											if (pSVar26 != null) {
												if ((pIVar27 != null) &&(pIVar28 = il2cpp_vm_Object_IsInst(pIVar27, (((pSVar26.obj).klass)._1).element_class), pIVar28 == null)) goto label_0582e69b;
												if ((int)pSVar26.Length == 0) goto label_0582e696;
												pSVar26[0] = pIVar27;
												pSVar33 = "Setting recorder's source to Photon microphone device={0}";
												if (pPVar37 != null) {
													pIVar30 = (Il2CppClass)pPVar37.klass;
													uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
													pPVar37.get_logHandler(pSVar33, pSVar26);
													if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) {
														iVar20 = Application.platform;
														if (iVar20 < 0xc) goto label_0582d96f;
	label_0582d8db: ;
														pMVar35 = MethodInfo_System_Array_Empty_object;
														if (iVar20 == 0x11) {
															pPVar10 = this.impl;
															if (pPVar10 != null) {
																pPVar37 = pPVar10.logger;
																if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle ==null) {
																	il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
																	pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
																	if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582dc95;
	label_0582d91d: ;
																	pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																	if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582d932;
	label_0582dca2: ;
																	pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																	bVar2 = (pIVar30._2).bitflags1;
																}
																else {
																	pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38). methodMetadataHandle + 0x10);
																	if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582d91d;
	label_0582dc95: ;
																	if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582dca2;
	label_0582d932: ;
																	pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																	bVar2 = (pIVar30._2).bitflags1;
																}
																pSVar33 = "Setting recorder's source to Unity.WebAudioMicIn";
																if ((bVar2 & 1) == 0) {
																	pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																	pSVar33 = "Setting recorder's source to Unity.WebAudioMicIn";
																}
																"Setting recorder's source to Unity.WebAudioMicIn" = pSVar33;
																if (pPVar37 != null) {
																	pSVar26 = *(Object[]*)pIVar30.static_fields;
																	pIVar30 = (Il2CppClass)pPVar37.klass;
																	uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
																	if (uVar34 != 0) {
																		pIVar36 = (pIVar30._1).interfaceOffsets;
																		lVar38 = 0;
																		do {
																			if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582e27e;
																			lVar38 = lVar38 + 0x10;
																		} while (uVar34 * 0x10 != lVar38);
																	}
																	goto label_0582e26f;
																}
															}
														}
														else if (iVar20 - 0x15U < 0xfffffffd) {
															if (iVar20 != 0x20) goto switchD_0582d985_caseD_3;
															pPVar10 = this.impl;
															if (pPVar10 != null) {
																pPVar37 = pPVar10.logger;
																if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle ==null) {
																	il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
																	pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
																	if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582e1f2;
	label_0582da4b: ;
																	pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																	if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582da60;
	label_0582e1ff: ;
																	pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																	bVar2 = (pIVar30._2).bitflags1;
																}
																else {
																	pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38). methodMetadataHandle + 0x10);
																	if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582da4b;
	label_0582e1f2: ;
																	if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582e1ff;
	label_0582da60: ;
																	pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																	bVar2 = (pIVar30._2).bitflags1;
																}
																pSVar33 = "Setting recorder's source to Switch.AudioInPusher";
																if ((bVar2 & 1) == 0) {
																	pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																	pSVar33 = "Setting recorder's source to Switch.AudioInPusher";
																}
																"Setting recorder's source to Switch.AudioInPusher" = pSVar33;
																if (pPVar37 != null) {
																	pSVar26 = *(Object[]*)pIVar30.static_fields;
																	pIVar30 = (Il2CppClass)pPVar37.klass;
																	uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
																	if (uVar34 != 0) {
																		pIVar36 = (pIVar30._1).interfaceOffsets;
																		lVar38 = 0;
																		do {
																			if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582e27e;
																			lVar38 = lVar38 + 0x10;
																		} while (uVar34 * 0x10 != lVar38);
																	}
																	goto label_0582e26f;
																}
															}
														}
														else {
															pPVar10 = this.impl;
															if (pPVar10 != null) {
																pPVar37 = pPVar10.logger;
																if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle ==null) {
																	il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
																	pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
																	if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582e065;
	label_0582dc3b: ;
																	pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																	if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582dc50;
	label_0582e072: ;
																	pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																	bVar2 = (pIVar30._2).bitflags1;
																}
																else {
																	pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38). methodMetadataHandle + 0x10);
																	if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582dc3b;
	label_0582e065: ;
																	if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582e072;
	label_0582dc50: ;
																	pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																	bVar2 = (pIVar30._2).bitflags1;
																}
																pSVar33 = "Setting recorder's source to UWP.AudioInPusher";
																if ((bVar2 & 1) == 0) {
																	pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																	pSVar33 = "Setting recorder's source to UWP.AudioInPusher";
																}
																"Setting recorder's source to UWP.AudioInPusher" = pSVar33;
																if (pPVar37 != null) {
																	pSVar26 = *(Object[]*)pIVar30.static_fields;
																	pIVar30 = (Il2CppClass)pPVar37.klass;
																	uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
																	if (uVar34 != 0) {
																		pIVar36 = (pIVar30._1).interfaceOffsets;
																		lVar38 = 0;
																		do {
																			if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582e27e;
																			lVar38 = lVar38 + 0x10;
																		} while (uVar34 * 0x10 != lVar38);
																	}
																	goto label_0582e26f;
																}
															}
														}
														goto label_0582e624;
													}
													iVar20 = Application.platform;
													if (0xb < iVar20) goto label_0582d8db;
	label_0582d96f: ;
													pMVar35 = MethodInfo_System_Array_Empty_object;
													switch(iVar20) {
													case 0:
													case 1:
														pPVar10 = this.impl;
														if (pPVar10 != null) {
															pPVar37 = pPVar10.logger;
															if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle ==null) {
																il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
																pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
																if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582df08;
	label_0582d9c0: ;
																pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582d9d5;
	label_0582df15: ;
																pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																bVar2 = (pIVar30._2).bitflags1;
															}
															else {
																pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38). methodMetadataHandle + 0x10);
																if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582d9c0;
	label_0582df08: ;
																if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582df15;
	label_0582d9d5: ;
																pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																bVar2 = (pIVar30._2).bitflags1;
															}
															pSVar33 = "Setting recorder's source to MacOS.AudioInPusher";
															if ((bVar2 & 1) == 0) {
																pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																pSVar33 = "Setting recorder's source to MacOS.AudioInPusher";
															}
															"Setting recorder's source to MacOS.AudioInPusher" = pSVar33;
															if (pPVar37 != null) {
																pSVar26 = *(Object[]*)pIVar30.static_fields;
																pIVar30 = (Il2CppClass)pPVar37.klass;
																uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
																if (uVar34 != 0) {
																	pIVar36 = (pIVar30._1).interfaceOffsets;
																	lVar38 = 0;
																	do {
																		if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582e27e;
																		lVar38 = lVar38 + 0x10;
																	} while (uVar34 * 0x10 != lVar38);
																}
																goto label_0582e26f;
															}
														}
														break;
													case 2:
													case 7:
														pPVar10 = this.impl;
														if (pPVar10 != null) {
															pPVar37 = pPVar10.logger;
															if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle ==null) {
																il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
																pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
																if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582dfb5;
	label_0582dac1: ;
																pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582dad6;
	label_0582dfc2: ;
																pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																bVar2 = (pIVar30._2).bitflags1;
															}
															else {
																pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38). methodMetadataHandle + 0x10);
																if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582dac1;
	label_0582dfb5: ;
																if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582dfc2;
	label_0582dad6: ;
																pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
																bVar2 = (pIVar30._2).bitflags1;
															}
															pSVar33 = "Setting recorder's source to WindowsAudioInPusher";
															if ((bVar2 & 1) == 0) {
																pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
																pSVar33 = "Setting recorder's source to WindowsAudioInPusher";
															}
															"Setting recorder's source to WindowsAudioInPusher" = pSVar33;
															if (pPVar37 != null) {
																pSVar26 = *(Object[]*)pIVar30.static_fields;
																pIVar30 = (Il2CppClass)pPVar37.klass;
																uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
																if (uVar34 != 0) {
																	pIVar36 = (pIVar30._1).interfaceOffsets;
																	lVar38 = 0;
																	do {
																		if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582e27e;
																		lVar38 = lVar38 + 0x10;
																	} while (uVar34 * 0x10 != lVar38);
																}
	label_0582e26f: ;
																goto label_0582e295;
															}
														}
														break;
	switchD_0582d985_caseD_3: ;
														pPVar10 = this.impl;
														if (pPVar10 != null) {
															pPVar37 = pPVar10.logger;
															pSVar26 = (Object[])new object[1];
															iVar20 = Application.platform;
															local_158._0_4_ = iVar20;
															pIVar27 = (object)local_158;
															if (pSVar26 != null) {
																if ((pIVar27 != null) &&(pIVar28 = il2cpp_vm_Object_IsInst(pIVar27, (((pSVar26.obj).klass)._1).element_class), pIVar28 == null)) goto label_0582e69b;
																if ((int)pSVar26.Length == 0) goto label_0582e696;
																pSVar26[0] = pIVar27;
																pSVar33 = "Photon microphone type is not supported for the current platform {0}";
																if (pPVar37 != null) {
																	pIVar30 = (Il2CppClass)pPVar37.klass;
																	uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
																	pMVar35 = pVVar29.method;
																	goto override_prt_582e2a2_f7dc6689;
																}
															}
														}
														break;
													case 8:
														local_158._0_4_ = this.audioSessionParameters.Category;
														local_158._4_4_ = this.audioSessionParameters.Mode;
														local_158._8_8_ = this.audioSessionParameters.CategoryOptions;
														pIVar27 = (object)local_158;
														pPVar10 = this.impl;
														if (pPVar10 != null) {
															pPVar37 = pPVar10.logger;
															pSVar26 = (Object[])new object[1];
															local_48._0_4_ = this.audioSessionParameters.Category;
															local_48._4_4_ = this.audioSessionParameters.Mode;
															pIVar28 = (object)local_48;
															if (pSVar26 != null) {
																if ((pIVar28 != null) &&(pIVar31 = il2cpp_vm_Object_IsInst(pIVar28, (((pSVar26.obj).klass)._1).element_class), pIVar31 == null)) goto label_0582e69b;
																if ((int)pSVar26.Length == 0) goto label_0582e696;
																pSVar26[0] = pIVar28;
																pSVar33 = "Setting recorder's source to IOS.AudioInPusher with session {0}";
																if (pPVar37 != null) {
																	pIVar30 = (Il2CppClass)pPVar37.klass;
																	uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
																	pPVar37.get_logHandler(pSVar33, pSVar26) ;
																	goto label_0582e2a6;
																}
															}
														}
														break;
													case 0xb:
														goto switchD_0582d985_caseD_b;
													}
												}
											}
										}
									}
								}
							}
						}
						goto label_0582e624;
					}
					pPVar10 = this.impl;
					if (pPVar10 == null) goto label_0582e624;
					pPVar37 = pPVar10.logger;
					pIVar27 = new object[1];
					iVar19 = Application.platform;
					local_158._0_4_ = 1;
					if (iVar19 != 0x11) {
						local_158._0_4_ = this.microphoneType;
					}
					pIVar30 = (Il2CppClass)(object)local_158;
					if (pIVar27 == null) goto label_0582e624;
					if ((pIVar30 != null) &&(pIVar28 = il2cpp_vm_Object_IsInst((object)pIVar30, (pIVar27.klass._1).element_class), pIVar28 == null)) goto label_0582e69b;
					if (*(int)&pIVar27[1].monitor == 0) goto label_0582e696;
					pIVar27[2].klass = pIVar30;
					if (pPVar37 == null) goto label_0582e624;
					pPVar21 = pPVar37.klass;
					uVar34 = (ulong)(pPVar21._2).interface_offsets_count;
					pSVar33 = "unknown MicrophoneType value {0}";
					if (uVar34 != 0) {
						pIVar36 = (pPVar21._1).interfaceOffsets;
						lVar38 = 0;
						do {
							if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582c804;
							lVar38 = lVar38 + 0x10;
						} while (uVar34 * 0x10 != lVar38);
					}
				}
				else {
					pPVar10 = this.impl;
					if (pPVar10 == null) goto label_0582e624;
					pPVar37 = pPVar10.logger;
					pIVar27 = new object[1];
					local_158._0_4_ = this.sourceType;
					pIVar30 = (Il2CppClass)(object)local_158;
					if (pIVar27 == null) goto label_0582e624;
					if ((pIVar30 != null) &&(pIVar28 = il2cpp_vm_Object_IsInst((object)pIVar30, (pIVar27.klass._1).element_class), pIVar28 == null)) goto label_0582e69b;
					if (*(int)&pIVar27[1].monitor == 0) goto label_0582e696;
					pIVar27[2].klass = pIVar30;
					if (pPVar37 == null) goto label_0582e624;
					pPVar21 = pPVar37.klass;
					uVar34 = (ulong)(pPVar21._2).interface_offsets_count;
					pSVar33 = "unknown Source value {0}";
					if (uVar34 != 0) {
						pIVar36 = (pPVar21._1).interfaceOffsets;
						lVar38 = 0;
						do {
							pSVar33 = "unknown Source value {0}";
							if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582c804;
							lVar38 = lVar38 + 0x10;
							pSVar33 = "unknown Source value {0}";
						} while (uVar34 * 0x10 != lVar38);
					}
				}
				goto label_0582c816;
			}
			audioClip = this.audioClip;
			if (audioClip != null) {
				__this_01 = new AudioClipWrapper(audioClip);
				if (__this_01 == null) goto label_0582e624;
				__this_01._Loop_k__BackingField = this.loopAudioClip;
				this.inputSource = (IAudioDesc)__this_01;
				goto label_0582cc8c;
			}
			pPVar10 = this.impl;
			if (pPVar10 == null) goto label_0582e624;
			pPVar37 = pPVar10.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582c902;
	label_0582c698: ;
				pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
				if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582c6ad;
	label_0582c90f: ;
				pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
				bVar3 = (pIVar30._2).bitflags1;
			}
			else {
				pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582c698;
	label_0582c902: ;
				if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582c90f;
	label_0582c6ad: ;
				pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
				bVar3 = (pIVar30._2).bitflags1;
			}
			pSVar33 = "AudioClip property must be set for AudioClip audio source";
			if ((bVar3 & 1) == 0) {
				pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
				pSVar33 = "AudioClip property must be set for AudioClip audio source";
			}
			"AudioClip property must be set for AudioClip audio source" = pSVar33;
			if (pPVar37 == null) goto label_0582e624;
			pIVar27 = *(object*)pIVar30.static_fields;
			pIVar30 = (Il2CppClass)pPVar37.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			if (uVar34 != 0) {
				pIVar36 = (pIVar30._1).interfaceOffsets;
				lVar38 = 0;
				do {
					if (*(ILogger*)((long)&pIVar36.interfaceType + lVar38) == typeof(ILogger)) goto label_0582d10b;
					lVar38 = lVar38 + 0x10;
				} while (uVar34 * 0x10 != lVar38);
			}
		}
	label_0582d11d: ;
		pMVar35 = pVVar29.method;
	override_prt_582d12a_688e7fb9: ;
		pPVar37.get_logHandler(pSVar33, pIVar27);
	label_0582d12c: ;
		return (LocalVoice)LocalVoiceAudioDummy.Dummy;
	switchD_0582d985_caseD_b: ;
		local_158[2] = this.androidMicrophoneSettings.EnableNS;
		uVar4 = this.androidMicrophoneSettings.EnableAEC;
		uVar5 = this.androidMicrophoneSettings.EnableAGC;
		local_158[1] = uVar5;
		local_158[0] = uVar4;
		pIVar27 = (object)local_158;
		pMVar35 = MethodInfo_System_Array_Empty_object;
		pPVar10 = this.impl;
		if (pPVar10 == null) goto label_0582e624;
		pPVar37 = pPVar10.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar30._2).bitflags1 & 1) != 0) goto label_0582e139;
	label_0582deae: ;
			pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
			if ((pIVar30._2).cctor_finished_or_no_cctor == 0) goto label_0582dec3;
	label_0582e146: ;
			pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar30._2).bitflags1;
		}
		else {
			pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar30._2).bitflags1 & 1) == 0) goto label_0582deae;
	label_0582e139: ;
			if ((pIVar30._2).cctor_finished_or_no_cctor != 0) goto label_0582e146;
	label_0582dec3: ;
			pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar30._2).bitflags1;
		}
		pSVar33 = "Setting recorder's source to UnityAndroidAudioInAEC";
		if ((bVar2 & 1) == 0) {
			pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
			pSVar33 = "Setting recorder's source to UnityAndroidAudioInAEC";
		}
		"Setting recorder's source to UnityAndroidAudioInAEC" = pSVar33;
		if (pPVar37 == null) goto label_0582e624;
		uVar11 = *(ulong)pIVar30.static_fields;
		pIVar30 = (Il2CppClass)pPVar37.klass;
		uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
		pPVar37.get_logHandler(pSVar33, uVar11);
	label_0582e2a6: ;
		pPVar10 = this.impl;
		if (pPVar10 == null) goto label_0582e624;
		dev._IDString_k__BackingField = (String)pPStack_a0;
		dev._IsDefault_k__BackingField = (bool)local_a8[0];
		dev._1_3_ = local_a8._1_3_;
		dev._IDInt_k__BackingField = local_a8._4_4_;
		dev._Name_k__BackingField = local_98;
		dev.features = pPStack_90;
		dev._32_8_ = local_88;
		pPVar32 = Platform.CreateDefaultAudioSource((ILogger)pPVar10.logger, dev, iVar19, 1, pIVar27);
		ppPVar1 = &this.inputSource;
		this.inputSource = pPVar32;
		pIVar27 = (object)this.inputSource;
		if (pIVar27 != null) {
			pIVar30 = pIVar27.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			pSVar33 = pIVar27.get_logHandler();
			if (pSVar33 == null) goto label_0582cc8c;
			pPVar10 = this.impl;
			if (pPVar10 == null) goto label_0582e624;
			pPVar37 = pPVar10.logger;
			pIVar28 = new object[1];
			pIVar27 = (object)*ppPVar1;
			if (pIVar27 == null) goto label_0582e624;
			pIVar30 = pIVar27.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			pIVar30 = (Il2CppClass)pIVar27.get_logHandler();
			if (pIVar28 == null) goto label_0582e624;
			if ((pIVar30 != null) &&(pIVar27 = il2cpp_vm_Object_IsInst((object)pIVar30, (pIVar28.klass._1).element_class), pIVar27 == null)) goto label_0582e69b;
			if (*(int)&pIVar28[1].monitor == 0) goto label_0582e696;
			pIVar28[2].klass = pIVar30;
			pSVar33 = "Photon microphone input source creation failure: {0}";
			if (pPVar37 == null) goto label_0582e624;
			pIVar30 = (Il2CppClass)pPVar37.klass;
			uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
			pPVar37.get_logHandler(pSVar33, pIVar28);
		}
		pMVar35 = MethodInfo_System_Array_Empty_object;
		if ((bool)(bVar3 | this.useMicrophoneTypeFallback == false)) goto label_0582cc8c;
		pPVar10 = this.impl;
		if (pPVar10 == null) goto label_0582e624;
		pPVar37 = pPVar10.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar30 = *(Il2CppClass*)((long)(pMVar35.field7_0x38).methodMetadataHandle + 0x10);
			bVar3 = (pIVar30._2).bitflags1;
		}
		else {
			pIVar30 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar3 = (pIVar30._2).bitflags1;
		}
		if ((bVar3 & 1) == 0) {
			pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
			uVar6 = (pIVar30._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar6 = *(uint)((long)pIVar30 + 0xe4);
		}
		if (uVar6 == 0) {
			pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
			bVar3 = (pIVar30._2).bitflags1;
		}
		else {
			pIVar30 = (pMVar35.field7_0x38).rgctx_data[2].klass;
			bVar3 = (pIVar30._2).bitflags1;
		}
		pSVar33 = "Photon microphone failed. Falling back to Unity microphone";
		if ((bVar3 & 1) == 0) {
			pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
			pSVar33 = "Photon microphone failed. Falling back to Unity microphone";
		}
		"Photon microphone failed. Falling back to Unity microphone" = pSVar33;
		if (pPVar37 == null) goto label_0582e624;
		uVar11 = *(ulong)pIVar30.static_fields;
		pIVar30 = (Il2CppClass)pPVar37.klass;
		uVar34 = (ulong)(pIVar30._2).interface_offsets_count;
		pPVar37.get_logHandler(pSVar33, uVar11);
		pPVar25 = &DeviceInfo.Default;
		bVar17 = true;
		pPVar14 = pPVar25;
		pPVar13 = pPVar25;
		goto label_0582d1ad;
	label_0582e27e: ;
		pVVar29 = (VirtualInvokeData)&pIVar30.vtable[*(int)((long)&pIVar36.offset + lVar38) + 2].methodPtr;
	label_0582e295: ;
		pMVar35 = pVVar29.method;
	override_prt_582e2a2_f7dc6689: ;
		pPVar37.get_logHandler(pSVar33, pSVar26);
		pIVar27 = null;
		goto label_0582e2a6;
	label_0582c804: ;
		pVVar29 = (VirtualInvokeData)&(&(pPVar21.vtable)._0_Equals)[*(int)((long)&pIVar36.offset + lVar38)].methodPtr;
	label_0582c816: ;
		pMVar35 = pVVar29.method;
		goto override_prt_582d12a_688e7fb9;
	label_0582d10b: ;
		pVVar29 = (VirtualInvokeData)&pIVar30.vtable[*(int)((long)&pIVar36.offset + lVar38)].methodPtr;
		goto label_0582d11d;
	}

	[Token(Token = "0x6000062")]
	[Address(RVA = "0x572F0F0", Offset = "0x572E0F0", VA = "0x572F0F0", Slot = "5")]
	protected virtual void SendPhotonVoiceCreatedMessage()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$SendPhotonVoiceCreatedMessage): clean
		GameObject __this_00;
		PhotonVoiceCreatedParams __this_01;

		__this_00 = this.gameObject;
		__this_01 = new PhotonVoiceCreatedParams();
		if (__this_01 != null) {
			__this_01._Voice_k__BackingField = this.voice;
			__this_01._AudioDesc_k__BackingField = this.inputSource;
			if (__this_00 != null) {
				__this_00.SendMessage("PhotonVoiceCreated", (object)__this_01, 1);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000063")]
	[Address(RVA = "0x572F1A0", Offset = "0x572E1A0", VA = "0x572F1A0")]
	protected void Update()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$Update): 9 lines keep C-only constructs
		byte bVar1;
		VoiceConnection x;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		bool bVar5;
		int iVar6;
		Il2CppClass pIVar8;
		MethodInfo pMVar10;

		x = this.voiceConnection;
		bVar5 = ((Object)x == null);
		if (bVar5) {
			return;
		}
		pMVar10 = null;
		iVar6 = Interlocked.Exchange(ref this.microphoneDeviceChangePending, 0);
		if (iVar6 != 0) {
			this.HandleDeviceChange();
		}
		iVar6 = Interlocked.Exchange(ref this.restartRecordingPending, 0);
		pMVar10 = MethodInfo_System_Array_Empty_object;
		if (iVar6 == 0) {
			return;
		}
		if (this.recordingEnabled == false) {
			return;
		}
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0582f38c;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0582f34c;
	label_0582f297: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_0582f2a4;
	label_0582f361: ;
			pIVar8 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0582f297;
	label_0582f34c: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_0582f361;
	label_0582f2a4: ;
			pIVar8 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pMVar10 = (MethodInfo *)"Restarting recording";
		}
		else {
			pMVar10 = (MethodInfo *)"Restarting recording";
		}
		"Restarting recording" = (String)pMVar10;
		if (obj != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pMVar10, uVar3);
			this.StartRecording();
			return;
		}
	label_0582f38c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000064")]
	[Address(RVA = "0x572F710", Offset = "0x572E710", VA = "0x572F710")]
	private void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$OnDestroy): 9 lines keep C-only constructs
		byte bVar1;
		VoiceConnection pPVar2;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar4;
		bool bVar6;
		Il2CppClass pIVar7;
		MethodInfo pMVar10;

		pPVar2 = this.voiceConnection;
		bVar6 = ((Object)pPVar2 == null);
		pMVar10 = MethodInfo_System_Array_Empty_object;
		if (bVar6) {
			return;
		}
		pPVar3 = this.impl;
		if (pPVar3 == null) goto label_0582f8e6;
		obj = pPVar3.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar7 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar7._2).bitflags1 & 1) == 0) goto label_0582f800;
	label_0582f7c3: ;
			if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_0582f7cc;
	label_0582f811: ;
			pIVar7 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar7._2).bitflags1 & 1) != 0) goto label_0582f7c3;
	label_0582f800: ;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_0582f811;
	label_0582f7cc: ;
			pIVar7 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		pMVar10 = (MethodInfo *)"Recorder is about to be destroyed, removing local voice.";
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			pMVar10 = (MethodInfo *)"Recorder is about to be destroyed, removing local voice.";
		}
		"Recorder is about to be destroyed, removing local voice." = (String)pMVar10;
		if (obj != null) {
			uVar4 = *(ulong)pIVar7.static_fields;
			pIVar7 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pMVar10, uVar4);
			this.StopRecording();
			pPVar2 = this.voiceConnection;
			if (pPVar2 != null) {
				pPVar2.RemoveRecorder(this);
				return;
			}
		}
	label_0582f8e6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000065")]
	[Address(RVA = "0x572F3D0", Offset = "0x572E3D0", VA = "0x572F3D0")]
	private void HandleDeviceChange()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$HandleDeviceChange): 17 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl pPVar3;
		ulong uVar4;
		String pSVar6;
		MethodInfo pMVar7;
		bool bVar8;
		Il2CppClass pIVar9;
		VirtualInvokeData pVVar10;

		if (this.recordingEnabled == false) {
			return;
		}
		if (this.sourceType != 0) {
			return;
		}
		bVar8 = this.ResetLocalAudio();
		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (!bVar8) {
			if (pPVar2 == null) goto label_0582f705;
			pPVar3 = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582f5f2;
	label_0582f4e0: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582f4ed;
	label_0582f607: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582f4e0;
	label_0582f5f2: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582f607;
	label_0582f4ed: ;
				pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			pSVar6 = "Restarting Recording as a result of audio config/device change.";
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar6 = "Restarting Recording as a result of audio config/device change.";
			}
			"Restarting Recording as a result of audio config/device change." = pSVar6;
			if (pPVar3 != null) {
				uVar4 = *(ulong)pIVar9.static_fields;
				pIVar9 = (Il2CppClass)pPVar3.klass;
				pPVar3.IsLogTypeAllowed(pSVar6, uVar4);
				if (this.recordingEnabled != false) {
					this.restartRecordingPending = 1;
				}
				return;
			}
			goto label_0582f705;
		}
		if (pPVar2 == null) goto label_0582f705;
		pPVar3 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0582f52d;
	label_0582f47b: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582f488;
	label_0582f542: ;
			pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582f47b;
	label_0582f52d: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0582f542;
	label_0582f488: ;
			pIVar9 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		pSVar6 = "Local audio reset as a result of audio config/device change.";
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar6 = "Local audio reset as a result of audio config/device change.";
		}
		"Local audio reset as a result of audio config/device change." = pSVar6;
		if (pPVar3 != null) {
			uVar4 = *(ulong)pIVar9.static_fields;
			pIVar9 = (Il2CppClass)pPVar3.klass;
			pPVar3.IsLogTypeAllowed(pSVar6, uVar4, pVVar10.method);
			return;
		}
	label_0582f705: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000066")]
	[Address(RVA = "0x572F9A0", Offset = "0x572E9A0", VA = "0x572F9A0")]
	private void OnApplicationPause(bool paused)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$OnApplicationPause): 5 lines keep C-only constructs
		VoiceConnection x;
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		bool bVar4;
		ulong in_RAX;
		Object[] args;
		object pIVar5;
		object pIVar6;
		ulong uStack_38;

		uStack_38 = in_RAX;
		x = this.voiceConnection;
		bVar4 = ((Object)x == null);
		if (bVar4) {
			return;
		}
		pPVar1 = this.impl;
		if (pPVar1 != null) {
			obj = pPVar1.logger;
			args = (Object[])new object[1];
			uStack_38 = CONCAT17(paused, (undefined7)uStack_38);
			pIVar5 = (object)(((long)&uStack_38 + 7));
			if (args != null) {
				if ((pIVar5 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst(pIVar5, (((args.obj).klass)._1).element_class), pIVar6 == null)) {
					pIVar5 = new ArrayTypeMismatchException();
					throw pIVar5;
				}
				if ((int)args.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				args[0] = pIVar5;
				fmt = "OnApplicationPause({0})";
				if (obj != null) {
					obj.Log(fmt, args);
					this.HandleApplicationPause(paused);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000067")]
	[Address(RVA = "0x57302A0", Offset = "0x572F2A0", VA = "0x57302A0")]
	private void OnApplicationFocus(bool focused)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$OnApplicationFocus): 5 lines keep C-only constructs
		VoiceConnection x;
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		bool bVar4;
		ulong in_RAX;
		Object[] args;
		object pIVar5;
		object pIVar6;
		ulong uStack_38;

		uStack_38 = in_RAX;
		x = this.voiceConnection;
		bVar4 = ((Object)x == null);
		if (bVar4) {
			return;
		}
		pPVar1 = this.impl;
		if (pPVar1 != null) {
			obj = pPVar1.logger;
			args = (Object[])new object[1];
			uStack_38 = CONCAT17(focused, (undefined7)uStack_38);
			pIVar5 = (object)(((long)&uStack_38 + 7));
			if (args != null) {
				if ((pIVar5 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst(pIVar5, (((args.obj).klass)._1).element_class), pIVar6 == null)) {
					pIVar5 = new ArrayTypeMismatchException();
					throw pIVar5;
				}
				if ((int)args.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				args[0] = pIVar5;
				fmt = "OnApplicationFocus({0})";
				if (obj != null) {
					obj.Log(fmt, args);
					this.HandleApplicationPause(!focused);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000068")]
	[Address(RVA = "0x572FB70", Offset = "0x572EB70", VA = "0x572FB70")]
	private void HandleApplicationPause(bool paused)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$HandleApplicationPause): 42 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl pPVar3;
		ulong uVar5;
		String pSVar6;
		MethodInfo pMVar7;
		bool bVar8;
		ulong in_RAX;
		Object[] args;
		object pIVar9;
		object pIVar10;
		Il2CppClass pIVar12;
		MethodInfo pMVar14;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05830280;
		pPVar3 = pPVar2.logger;
		args = (Object[])new object[4];
		uStack_38 = CONCAT17(paused, (undefined7)uStack_38);
		pIVar9 = (object)(((long)&uStack_38 + 7));
		if (args == null) goto label_05830280;
		if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) {
	label_05830285: ;
			pIVar9 = new ArrayTypeMismatchException();
			throw pIVar9;
		}
		if ((int)args.Length == 0) {
	label_0583027b: ;
			throw new IndexOutOfRangeException();
		}
		args[0] = pIVar9;
		uStack_38._0_7_ = CONCAT16(this.isPausedOrInBackground, (undefined6)uStack_38);
		pIVar9 = (object)(((long)&uStack_38 + 6));
		if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) goto label_05830285;
		if ((args.Length & 0xfffffffe) == 0) goto label_0583027b;
		args[1] = pIVar9;
		uStack_38._0_6_ = CONCAT15(this.stopRecordingWhenPaused, (undefined5)uStack_38);
		pIVar9 = (object)(((long)&uStack_38 + 5));
		if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) goto label_05830285;
		if ((uint)args.Length < 3) goto label_0583027b;
		args[2] = pIVar9;
		uStack_38._0_5_ = CONCAT14(this.recordingEnabled, (undefined4)uStack_38);
		pIVar9 = (object)(((long)&uStack_38 + 4));
		if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) goto label_05830285;
		if ((args.Length & 0xfffffffc) == 0) goto label_0583027b;
		args[3] = pIVar9;
		pMVar14 = (MethodInfo *)"App paused?= {0}, isPausedOrInBackground = {1}, StopRecordingWhenPaused = {2}, RecordingEnabled = {3}";
		if (pPVar3 == null) goto label_05830280;
		pIVar12 = (Il2CppClass)pPVar3.klass;
		pPVar3.IsLogTypeAllowed((String)pMVar14, args);
		pMVar7 = MethodInfo_System_Array_Empty_object;
		if (this.isPausedOrInBackground == paused) {
			return;
		}
		if (!paused) {
			if (this.stopRecordingWhenPaused == false) {
				bVar8 = this.ResetLocalAudio();
				pMVar14 = MethodInfo_System_Array_Empty_object;
				if (!bVar8) goto label_05830264;
				pPVar2 = this.impl;
				if (pPVar2 == null) goto label_05830280;
				pPVar3 = pPVar2.logger;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar12 = *(Il2CppClass*)((long)(pMVar14.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0582ff61;
	label_058301a2: ;
					pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
					if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0582ff6e;
	label_058301b7: ;
					pIVar12 = (pMVar14.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar12._2).bitflags1;
				}
				else {
					pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar12._2).bitflags1 & 1) == 0) goto label_058301a2;
	label_0582ff61: ;
					if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_058301b7;
	label_0582ff6e: ;
					pIVar12 = (pMVar14.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar12._2).bitflags1;
				}
				pSVar6 = "Local audio reset as application is back from background or unpaused";
				if ((bVar1 & 1) == 0) {
					pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
					pSVar6 = "Local audio reset as application is back from background or unpaused";
				}
				"Local audio reset as application is back from background or unpaused" = pSVar6;
				if (pPVar3 != null) {
					uVar5 = *(ulong)pIVar12.static_fields;
					pIVar12 = (Il2CppClass)pPVar3.klass;
					pPVar3.IsLogTypeAllowed(pSVar6, uVar5);
					goto label_05830264;
				}
				goto label_05830280;
			}
			if (this.recordingEnabled == false) goto label_05830264;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05830280;
			pPVar3 = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0582fee8;
	label_05830072: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0582fef5;
	label_05830087: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05830072;
	label_0582fee8: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05830087;
	label_0582fef5: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar6 = "Starting recording as application is back from background or unpaused";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar6 = "Starting recording as application is back from background or unpaused";
			}
			"Starting recording as application is back from background or unpaused" = pSVar6;
			if (pPVar3 != null) {
				uVar5 = *(ulong)pIVar12.static_fields;
				pIVar12 = (Il2CppClass)pPVar3.klass;
				pPVar3.IsLogTypeAllowed(pSVar6, uVar5);
				if (this.recordingEnabled != false) {
					this.restartRecordingPending = 1;
				}
	label_05830264: ;
				this.isPausedOrInBackground = false;
				return;
			}
			goto label_05830280;
		}
		this.isPausedOrInBackground = true;
		pMVar14 = MethodInfo_System_Array_Empty_object;
		if (this.stopRecordingWhenPaused == false) {
			return;
		}
		if (this.recordingEnabled == false) {
			return;
		}
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05830280;
		pPVar3 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar12 = *(Il2CppClass*)((long)(pMVar14.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0582fe67;
	label_0582ffae: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0582fe74;
	label_0582ffc3: ;
			pIVar12 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0582ffae;
	label_0582fe67: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0582ffc3;
	label_0582fe74: ;
			pIVar12 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		pMVar14 = (MethodInfo *)"Stopping recording as application went to background or paused";
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			pMVar14 = (MethodInfo *)"Stopping recording as application went to background or paused";
		}
		"Stopping recording as application went to background or paused" = (String)pMVar14;
		if (pPVar3 != null) {
			uVar5 = *(ulong)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar3.klass;
			pPVar3.IsLogTypeAllowed(pMVar14, uVar5);
			this.StopRecording();
			return;
		}
	label_05830280: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000069")]
	[Address(RVA = "0x5730470", Offset = "0x572F470", VA = "0x5730470")]
	public Recorder()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Recorder.c (Photon.Voice.Unity.Recorder$$.ctor): 6 lines keep C-only constructs
		AudioSessionCategoryOption[] pPVar4;
		String pSVar5;
		String pSVar6;
		DeviceFeatures pPVar7;
		int iVar8;
		bool bVar9;
		bool bVar10;
		undefined7 uVar11;
		undefined3 uVar12;
		VoiceComponentImpl __this_00;

		this.voiceDetectionThreshold = 0.01;
		this.voiceDetectionDelayMs = 500;
		this.voice =(LocalVoice)LocalVoiceAudioDummy.Dummy;
		this.transmitEnabled = true;
		this.samplingRate = 24000;
		this.frameDuration = 20000;
		this.bitrate = 30000;
		this.loopAudioClip = true;
		this.recordingEnabled = true;
		iVar8 = (AudioSessionParametersPresets.Game).Mode;
		pPVar4 = (AudioSessionParametersPresets.Game).CategoryOptions;
		this.audioSessionParameters.Category = (AudioSessionParametersPresets.Game).Category;
		this.audioSessionParameters.Mode = iVar8;
		this.audioSessionParameters.CategoryOptions = pPVar4;
		bVar9 = (AndroidAudioInParameters.Default).EnableAEC;
		bVar10 = (AndroidAudioInParameters.Default).EnableAGC;
		this.androidMicrophoneSettings.EnableNS = (AndroidAudioInParameters.Default).EnableNS;
		this.androidMicrophoneSettings.EnableAEC = bVar9;
		this.androidMicrophoneSettings.EnableAGC = bVar10;
		this.useMicrophoneTypeFallback = true;
		this.recordWhenJoined = true;
		bVar9 = (DeviceInfo.Default)._IsDefault_k__BackingField;
		uVar12 = *(undefined3)&(DeviceInfo.Default).field_0x1;
		iVar8 = (DeviceInfo.Default)._IDInt_k__BackingField;
		pSVar5 = (DeviceInfo.Default)._IDString_k__BackingField;
		pSVar6 = (DeviceInfo.Default)._Name_k__BackingField;
		pPVar7 = (DeviceInfo.Default).features;
		uVar11 = *(undefined7)&(DeviceInfo.Default).field_0x21;
		this.microphoneDevice.useStringID = (DeviceInfo.Default).useStringID;
		*(undefined7)&this.microphoneDevice.field_0x21 = uVar11;
		this.microphoneDevice._Name_k__BackingField = pSVar6;
		this.microphoneDevice.features = pPVar7;
		this.microphoneDevice._IsDefault_k__BackingField = bVar9;
		*(undefined3)&this.microphoneDevice.field_0x1 = uVar12;
		this.microphoneDevice._IDInt_k__BackingField = iVar8;
		this.microphoneDevice._IDString_k__BackingField = pSVar5;
		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Unity/Recorder.c.

	// Photon.Voice.Unity.Recorder.<>c__DisplayClass127_0$$.ctor: clean
	private void c__DisplayClass127_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.Recorder.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new Recorder.c();
		Recorder.c.__9 = (Recorder.c)__this;
		return;
	}

	// Photon.Voice.Unity.Recorder.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.Recorder.<>c$$<CreateLocalVoiceAudioAndSource>b__134_0: clean
	private IAudioDesc c__CreateLocalVoiceAudioAndSource_b__134_0()
	{
		AudioUtil.ToneAudioPusher<float> __this_00;

		__this_00 = new AudioUtil.ToneAudioPusher<float>(0x1b8, 100, 48000, 1);
		return (IAudioDesc)__this_00;
	}

	// Photon.Voice.Unity.Recorder.<>c__DisplayClass127_0$$<VoiceDetectorCalibrate>b__0: clean
	private void c__DisplayClass127_0__VoiceDetectorCalibrate_b__0(float newThreshold)
	{
		Recorder pPVar1;
		Action<float> pSVar4;
		object obj;
		float fVar8;

		pPVar1 = this.__4__this;
		if (pPVar1 != null) {
			obj = (object)pPVar1.VoiceDetector;
			if (obj != null) {
				fVar8 = obj.get_Threshold();
				pPVar1.voiceDetectionThreshold = fVar8;
				pSVar4 = this.detectionEndedCallback;
				if (pSVar4 == null) {
					return;
				}
				pPVar1 = this.__4__this;
				if (pPVar1 != null) {
					(*(code)pSVar4.invoke_impl)(pPVar1.voiceDetectionThreshold,pSVar4.method_code,pSVar4.method);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}
}
