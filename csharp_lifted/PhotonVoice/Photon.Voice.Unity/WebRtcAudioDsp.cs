// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.WebRtcAudioDsp
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/WebRtcAudioDsp.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000019")]
[RequireComponent(typeof(Recorder))]
[AddComponentMenu("Photon Voice/WebRTC Audio DSP")]
[DisallowMultipleComponent]
public class WebRtcAudioDsp : VoiceComponent
{
	[Token(Token = "0x4000078")]
	[FieldOffset(Offset = "0x28")]
	[SerializeField]
	private bool aec;

	[Token(Token = "0x4000079")]
	[FieldOffset(Offset = "0x29")]
	[SerializeField]
	private bool aecHighPass;

	[Token(Token = "0x400007A")]
	[FieldOffset(Offset = "0x2A")]
	[SerializeField]
	private bool agc;

	[Token(Token = "0x400007B")]
	[FieldOffset(Offset = "0x2C")]
	[SerializeField]
	[Range(0f, 90f)]
	private int agcCompressionGain;

	[Token(Token = "0x400007C")]
	[FieldOffset(Offset = "0x30")]
	[SerializeField]
	[Range(0f, 31f)]
	private int agcTargetLevel;

	[Token(Token = "0x400007D")]
	[FieldOffset(Offset = "0x34")]
	[SerializeField]
	private bool vad;

	[Token(Token = "0x400007E")]
	[FieldOffset(Offset = "0x35")]
	[SerializeField]
	private bool highPass;

	[Token(Token = "0x400007F")]
	[FieldOffset(Offset = "0x36")]
	private bool bypass;

	[Token(Token = "0x4000080")]
	[FieldOffset(Offset = "0x37")]
	[SerializeField]
	private bool noiseSuppression;

	[Token(Token = "0x4000081")]
	[FieldOffset(Offset = "0x38")]
	[SerializeField]
	private int reverseStreamDelayMs;

	[Token(Token = "0x4000082")]
	[FieldOffset(Offset = "0x3C")]
	private int reverseChannels;

	[Token(Token = "0x4000083")]
	[FieldOffset(Offset = "0x40")]
	private WebRTCAudioProcessor proc;

	[Token(Token = "0x4000084")]
	[FieldOffset(Offset = "0x0")]
	private static readonly Dictionary<AudioSpeakerMode, int> channelsMap;

	[Token(Token = "0x4000085")]
	[FieldOffset(Offset = "0x48")]
	private LocalVoiceAudioShort localVoice;

	[Token(Token = "0x4000086")]
	[FieldOffset(Offset = "0x50")]
	private int outputSampleRate;

	[Token(Token = "0x17000040")]
	public bool AEC
	{
		[Token(Token = "0x60000E4")]
		[Address(RVA = "0x5737540", Offset = "0x5736540", VA = "0x5737540")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_AEC): clean
			return this.aec;
		}
		[Token(Token = "0x60000E5")]
		[Address(RVA = "0x5731000", Offset = "0x5730000", VA = "0x5731000")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_AEC): clean


			if (this.aec == value) {
				return;
			}
			this.aec = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000041")]
	public bool AecHighPass
	{
		[Token(Token = "0x60000E6")]
		[Address(RVA = "0x57376B0", Offset = "0x57366B0", VA = "0x57376B0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_AecHighPass): clean
			return this.aecHighPass;
		}
		[Token(Token = "0x60000E7")]
		[Address(RVA = "0x57376C0", Offset = "0x57366C0", VA = "0x57376C0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_AecHighPass): clean


			if (this.aecHighPass == value) {
				return;
			}
			this.aecHighPass = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000042")]
	public int ReverseStreamDelayMs
	{
		[Token(Token = "0x60000E8")]
		[Address(RVA = "0x57376D0", Offset = "0x57366D0", VA = "0x57376D0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_ReverseStreamDelayMs): clean
			return this.reverseStreamDelayMs;
		}
		[Token(Token = "0x60000E9")]
		[Address(RVA = "0x57376E0", Offset = "0x57366E0", VA = "0x57376E0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_ReverseStreamDelayMs): clean


			if (this.reverseStreamDelayMs == value) {
				return;
			}
			this.reverseStreamDelayMs = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000043")]
	public bool NoiseSuppression
	{
		[Token(Token = "0x60000EA")]
		[Address(RVA = "0x57376F0", Offset = "0x57366F0", VA = "0x57376F0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_NoiseSuppression): clean
			return this.noiseSuppression;
		}
		[Token(Token = "0x60000EB")]
		[Address(RVA = "0x5737700", Offset = "0x5736700", VA = "0x5737700")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_NoiseSuppression): clean


			if (this.noiseSuppression == value) {
				return;
			}
			this.noiseSuppression = value;
			this.applyToProc();
			this.Restart();
			return;
		}
	}

	[Token(Token = "0x17000044")]
	public bool HighPass
	{
		[Token(Token = "0x60000EC")]
		[Address(RVA = "0x57378E0", Offset = "0x57368E0", VA = "0x57378E0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_HighPass): clean
			return this.highPass;
		}
		[Token(Token = "0x60000ED")]
		[Address(RVA = "0x57378F0", Offset = "0x57368F0", VA = "0x57378F0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_HighPass): clean


			if (this.highPass == value) {
				return;
			}
			this.highPass = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000045")]
	public bool Bypass
	{
		[Token(Token = "0x60000EE")]
		[Address(RVA = "0x5737900", Offset = "0x5736900", VA = "0x5737900")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_Bypass): clean
			return this.bypass;
		}
		[Token(Token = "0x60000EF")]
		[Address(RVA = "0x5737910", Offset = "0x5736910", VA = "0x5737910")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_Bypass): clean


			if (this.bypass == value) {
				return;
			}
			this.bypass = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000046")]
	public bool AGC
	{
		[Token(Token = "0x60000F0")]
		[Address(RVA = "0x5737920", Offset = "0x5736920", VA = "0x5737920")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_AGC): clean
			return this.agc;
		}
		[Token(Token = "0x60000F1")]
		[Address(RVA = "0x5737930", Offset = "0x5736930", VA = "0x5737930")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_AGC): clean


			if (this.agc == value) {
				return;
			}
			this.agc = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000047")]
	public int AgcCompressionGain
	{
		[Token(Token = "0x60000F2")]
		[Address(RVA = "0x5737940", Offset = "0x5736940", VA = "0x5737940")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_AgcCompressionGain): clean
			return this.agcCompressionGain;
		}
		[Token(Token = "0x60000F3")]
		[Address(RVA = "0x5737950", Offset = "0x5736950", VA = "0x5737950")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_AgcCompressionGain): clean


			if (this.agcCompressionGain == value) {
				return;
			}
			this.agcCompressionGain = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000048")]
	public int AgcTargetLevel
	{
		[Token(Token = "0x60000F4")]
		[Address(RVA = "0x5737960", Offset = "0x5736960", VA = "0x5737960")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_AgcTargetLevel): clean
			return this.agcTargetLevel;
		}
		[Token(Token = "0x60000F5")]
		[Address(RVA = "0x5737970", Offset = "0x5736970", VA = "0x5737970")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_AgcTargetLevel): clean


			if (this.agcTargetLevel == value) {
				return;
			}
			this.agcTargetLevel = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x17000049")]
	public bool VAD
	{
		[Token(Token = "0x60000F6")]
		[Address(RVA = "0x5737980", Offset = "0x5736980", VA = "0x5737980")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_VAD): clean
			return this.vad;
		}
		[Token(Token = "0x60000F7")]
		[Address(RVA = "0x5731010", Offset = "0x5730010", VA = "0x5731010")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$set_VAD): clean


			if (this.vad == value) {
				return;
			}
			this.vad = value;
			this.applyToProc();
			return;
		}
	}

	[Token(Token = "0x1700004A")]
	public bool IsSupported
	{
		[Token(Token = "0x60000FA")]
		[Address(RVA = "0x5737B70", Offset = "0x5736B70", VA = "0x5737B70")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$get_IsSupported): clean
			return false;
		}
	}

	[Token(Token = "0x60000F8")]
	[Address(RVA = "0x5737990", Offset = "0x5736990", VA = "0x5737990", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$Awake): 5 lines keep C-only constructs
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		int iVar4;
		ulong in_RAX;
		Object[] args;
		object pIVar5;
		object pIVar6;
		ulong uStack_28;

		uStack_28 = in_RAX;
		pPVar1 = this.impl;
		if (pPVar1 != null) {
			pPVar1.Awake((MonoBehaviour)this);
			pPVar1 = this.impl;
			if (pPVar1 != null) {
				obj = pPVar1.logger;
				args = (Object[])new object[1];
				iVar4 = Application.platform;
				uStack_28 = CONCAT44(iVar4, (undefined4)uStack_28);
				pIVar5 = (object)(((long)&uStack_28 + 4));
				if (args != null) {
					if (pIVar5 != null) {
						pIVar6 = il2cpp_vm_Object_IsInst(pIVar5, (((args.obj).klass)._1).element_class);
						if (pIVar6 == null) {
							pIVar5 = new ArrayTypeMismatchException();
							throw pIVar5;
						}
					}
					if ((int)args.Length == 0) {
						throw new IndexOutOfRangeException();
					}
					args[0] = pIVar5;
					fmt = "WebRtcAudioDsp is not supported on this platform {0}. The component will be disabled.";
					if (obj != null) {
						obj.get_logEnabled(fmt, args);
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000F9")]
	[Address(RVA = "0x5737B80", Offset = "0x5736B80", VA = "0x5737B80")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$Start): clean
		return;
	}

	[Token(Token = "0x60000FB")]
	[Address(RVA = "0x572F060", Offset = "0x572E060", VA = "0x572F060")]
	public void AdjustVoiceInfo(ref VoiceInfo voiceInfo, ref AudioSampleType st)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$AdjustVoiceInfo): clean
		return;
	}

	[Token(Token = "0x60000FC")]
	[Address(RVA = "0x5737B90", Offset = "0x5736B90", VA = "0x5737B90")]
	private void OnAudioConfigurationChanged(bool deviceWasChanged)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$OnAudioConfigurationChanged): 12 lines keep C-only constructs
		int iVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl pPVar3;
		Dictionary<AudioSpeakerMode, int> pSVar6;
		String fmt;
		int iVar7;
		uint key;
		ulong in_RAX;
		Object[] pSVar8;
		object pIVar9;
		object pIVar10;
		MethodInfo pMVar13;
		ulong uStack_38;

		uStack_38 = in_RAX;
		iVar1 = this.outputSampleRate;
		iVar7 = AudioSettings.outputSampleRate;
		if (iVar1 != iVar7) {
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_05837fcd;
			pPVar3 = pPVar2.logger;
			pSVar8 = (Object[])new object[2];
			uStack_38 = CONCAT44(this.outputSampleRate, (undefined4)uStack_38);
			pIVar9 = (object)(((long)&uStack_38 + 4));
			if (pSVar8 == null) goto label_05837fcd;
			if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_05837fd7;
			if ((int)pSVar8.Length == 0) goto label_05837fd2;
			pSVar8[0] = pIVar9;
			iVar7 = AudioSettings.outputSampleRate;
			uStack_38 = CONCAT44(uStack_38._4_4_, iVar7);
			pIVar9 = (object)uStack_38;
			if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_05837fd7;
			if ((pSVar8.Length & 0xfffffffe) == 0) goto label_05837fd2;
			pSVar8[1] = pIVar9;
			pMVar13 = (MethodInfo *)"AudioConfigChange: outputSampleRate from {0} to {1}. WebRtcAudioDsp will be restarted.";
			if (pPVar3 == null) goto label_05837fcd;
			pPVar3.IsLogTypeAllowed((String)pMVar13, pSVar8);
			iVar7 = AudioSettings.outputSampleRate;
			this.outputSampleRate = iVar7;
			this.Restart();
		}
		iVar1 = this.reverseChannels;
		pSVar6 = WebRtcAudioDsp.channelsMap;
		iVar7 = AudioSettings.speakerMode;
		if (pSVar6 != null) {
			iVar7 = pSVar6.get_Item(iVar7);
			if (iVar1 == iVar7) {
				return;
			}
			pPVar2 = this.impl;
			if (pPVar2 != null) {
				pPVar3 = pPVar2.logger;
				pSVar8 = (Object[])new object[2];
				uStack_38 = CONCAT44(this.reverseChannels, (undefined4)uStack_38);
				pIVar9 = (object)(((long)&uStack_38 + 4));
				if (pSVar8 != null) {
					if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) {
	label_05837fd7: ;
						pIVar9 = new ArrayTypeMismatchException();
						throw pIVar9;
					}
					if ((int)pSVar8.Length == 0) {
	label_05837fd2: ;
						throw new IndexOutOfRangeException();
					}
					pSVar8[0] = pIVar9;
					pSVar6 = WebRtcAudioDsp.channelsMap;
					iVar7 = AudioSettings.speakerMode;
					if (pSVar6 != null) {
						iVar7 = pSVar6.get_Item(iVar7);
						uStack_38 = CONCAT44(uStack_38._4_4_, iVar7);
						pIVar9 = (object)uStack_38;
						if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_05837fd7;
						if ((pSVar8.Length & 0xfffffffe) == 0) goto label_05837fd2;
						pSVar8[1] = pIVar9;
						fmt = "AudioConfigChange: speakerMode channels from {0} to {1}. WebRtcAudioDsp will be restarted.";
						if (pPVar3 != null) {
							pPVar3.IsLogTypeAllowed(fmt, pSVar8);
							pSVar6 = WebRtcAudioDsp.channelsMap;
							key = AudioSettings.speakerMode;
							if (pSVar6 != null) {
								pMVar13 = (MethodInfo)(ulong)key;
								iVar7 = pSVar6.get_Item(key);
								this.reverseChannels = iVar7;
								this.Restart();
								return;
							}
						}
					}
				}
			}
		}
	label_05837fcd: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000FD")]
	[Address(RVA = "0x5737FF0", Offset = "0x5736FF0", VA = "0x5737FF0")]
	private void OnAudioOutFrameFloat(float[] data, int outChannels)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$OnAudioOutFrameFloat): 2 lines keep C-only constructs
		WebRTCAudioProcessor __this_00;
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		Object[] args;
		object pIVar4;
		object pIVar5;
		int iStack_30;
		int iStack_2c;

		if (this.reverseChannels == outChannels) {
			__this_00 = this.proc;
			if (__this_00 != null) {
				__this_00.OnAudioOutFrameFloat(data);
				return;
			}
	label_058381d0: ;
			throw new NullReferenceException();
		}
		pPVar1 = this.impl;
		if (pPVar1 == null) goto label_058381d0;
		obj = pPVar1.logger;
		args = (Object[])new object[2];
		iStack_2c = outChannels;
		pIVar4 = (object)iStack_2c;
		if (args == null) goto label_058381d0;
		if (pIVar4 != null) {
			pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
			if (pIVar5 == null) goto label_058381da;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar4;
			iStack_30 = this.reverseChannels;
			pIVar4 = (object)iStack_30;
			if (pIVar4 != null) {
				pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
				if (pIVar5 == null) {
	label_058381da: ;
					pIVar4 = new ArrayTypeMismatchException();
					throw pIVar4;
				}
			}
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = pIVar4;
				fmt = "OnAudioOutFrame channel count {0} != initialized {1}.";
				if (obj != null) {
					obj.get_logEnabled(fmt, args);
					return;
				}
				goto label_058381d0;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60000FE")]
	[Address(RVA = "0x57381F0", Offset = "0x57371F0", VA = "0x57381F0")]
	private void PhotonVoiceCreated(PhotonVoiceCreatedParams p)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$PhotonVoiceCreated): clean
		return;
	}

	[Token(Token = "0x60000FF")]
	[Address(RVA = "0x57385D0", Offset = "0x57375D0", VA = "0x57385D0")]
	private void PhotonVoiceRemoved()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$PhotonVoiceRemoved): clean


		this.StopProc(this.localVoice);
		this.localVoice = null;
		return;
	}

	[Token(Token = "0x6000100")]
	[Address(RVA = "0x5738840", Offset = "0x5737840", VA = "0x5738840")]
	private void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$OnDestroy): 1 lines keep C-only constructs
		AudioSettings.AudioConfigurationChangeHandler __this_00;

		this.StopProc(this.localVoice);
		__this_00 = new AudioSettings.AudioConfigurationChangeHandler((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged);
		AudioSettings.remove_OnAudioConfigurationChanged(__this_00);
		return;
	}

	[Token(Token = "0x6000101")]
	[Address(RVA = "0x5738240", Offset = "0x5737240", VA = "0x5738240")]
	private void StartProc(LocalVoiceAudioShort v)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$StartProc): 16 lines keep C-only constructs
		byte bVar1;
		int reverseSamplingRate;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		Dictionary<AudioSpeakerMode, int> __this_00;
		uint samplingRate;
		String pSVar5;
		MethodInfo pMVar6;
		LocalVoiceAudioShort __this_01;
		int iVar7;
		int frameSize;
		Il2CppClass pIVar8;
		WebRTCAudioProcessor pPVar10;
		IProcessor<T>[] processors;
		object pIVar11;
		VoiceInfo local_78;
		LocalVoiceAudioShort local_40;
		VoiceComponentImpl.LoggerImpl local_38;

		pMVar6 = MethodInfo_System_Array_Empty_object;
		local_78._KeyFrameInt_k__BackingField = 0;
		local_78._36_4_ = 0;
		local_78._UserData_k__BackingField = null;
		local_78._Bitrate_k__BackingField = 0;
		local_78._Width_k__BackingField = 0;
		local_78._Height_k__BackingField = 0;
		local_78._FPS_k__BackingField = 0;
		local_78._Codec_k__BackingField = 0;
		local_78._SamplingRate_k__BackingField = 0;
		local_78._Channels_k__BackingField = 0;
		local_78._FrameDurationUs_k__BackingField = 0;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_058385b7;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05838344;
	label_05838307: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05838310;
	label_05838355: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05838307;
	label_05838344: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05838355;
	label_05838310: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		pSVar5 = "Start";
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pSVar5 = "Start";
		}
		"Start" = pSVar5;
		if (obj != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pSVar5, uVar3);
			__this_00 = WebRtcAudioDsp.channelsMap;
			iVar7 = AudioSettings.speakerMode;
			if (__this_00 != null) {
				iVar7 = __this_00.get_Item(iVar7);
				this.reverseChannels = iVar7;
				iVar7 = AudioSettings.outputSampleRate;
				this.outputSampleRate = iVar7;
				pPVar2 = this.impl;
				if ((pPVar2 != null) &&(v != null)) {
					local_38 = pPVar2.logger;
					local_78._Codec_k__BackingField = v.info._Codec_k__BackingField;
					local_78._SamplingRate_k__BackingField = v.info._SamplingRate_k__BackingField;
					local_78._Channels_k__BackingField = v.info._Channels_k__BackingField;
					local_78._FrameDurationUs_k__BackingField = v.info._FrameDurationUs_k__BackingField;
					local_78._Bitrate_k__BackingField = v.info._Bitrate_k__BackingField;
					local_78._Width_k__BackingField = v.info._Width_k__BackingField;
					local_78._Height_k__BackingField = v.info._Height_k__BackingField;
					local_78._FPS_k__BackingField = v.info._FPS_k__BackingField;
					local_78._KeyFrameInt_k__BackingField = v.info._KeyFrameInt_k__BackingField;
					local_78._36_4_ = *(uint)&v.info.field_0x24;
					local_78._UserData_k__BackingField = v.info._UserData_k__BackingField;
					frameSize = local_78.FrameSize;
					samplingRate = v.info._SamplingRate_k__BackingField;
					local_78._Codec_k__BackingField = v.info._Codec_k__BackingField;
					local_78._SamplingRate_k__BackingField = v.info._SamplingRate_k__BackingField;
					uVar3._0_4_ = v.info._Channels_k__BackingField;
					uVar3._4_4_ = v.info._FrameDurationUs_k__BackingField;
					local_78._Bitrate_k__BackingField = v.info._Bitrate_k__BackingField;
					local_78._Width_k__BackingField = v.info._Width_k__BackingField;
					local_78._Height_k__BackingField = v.info._Height_k__BackingField;
					local_78._FPS_k__BackingField = v.info._FPS_k__BackingField;
					local_78._KeyFrameInt_k__BackingField = v.info._KeyFrameInt_k__BackingField;
					local_78._36_4_ = *(uint)&v.info.field_0x24;
					local_78._UserData_k__BackingField = v.info._UserData_k__BackingField;
					iVar7 = this.reverseChannels;
					reverseSamplingRate = this.outputSampleRate;
					local_78._8_8_ = uVar3;
					local_40 = v;
					pPVar10 = new WebRTCAudioProcessor((ILogger)local_38, frameSize, samplingRate, (int32_t)uVar3, reverseSamplingRate, iVar7);
					this.proc = pPVar10;
					this.applyToProc();
					processors = (IProcessor<T>[])new IProcessor<short>[1];
					if (processors != null) {
						pPVar10 = this.proc;
						if ((pPVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pPVar10, (((processors.obj).klass)._1).element_class), pIVar11 == null)) {
							pIVar11 = new ArrayTypeMismatchException();
							throw pIVar11;
						}
						__this_01 = local_40;
						if ((int)processors.Length == 0) {
							throw new IndexOutOfRangeException();
						}
						processors[0] = (IProcessor<T>)pPVar10;
						__this_01.AddPostProcessor(processors);
						return;
					}
				}
			}
		}
	label_058385b7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000102")]
	[Address(RVA = "0x5738600", Offset = "0x5737600", VA = "0x5738600")]
	private void StopProc(LocalVoiceAudioShort v)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$StopProc): 10 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		WebRTCAudioProcessor pPVar5;
		String pSVar6;
		MethodInfo pMVar7;
		Il2CppClass pIVar8;
		IProcessor<T>[] processors;
		object pIVar10;

		pMVar7 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_05838827;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_058386cb;
	label_0583868e: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05838697;
	label_058386dc: ;
			pIVar8 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0583868e;
	label_058386cb: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_058386dc;
	label_05838697: ;
			pIVar8 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		pSVar6 = "Stop";
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pSVar6 = "Stop";
		}
		"Stop" = pSVar6;
		if (obj != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pSVar6, uVar3);
			this.setOutputListener(false);
			pPVar5 = this.proc;
			if (pPVar5 != null) {
				pPVar5.Dispose();
			}
			if (v == null) {
				return;
			}
			processors = (IProcessor<T>[])new IProcessor<short>[1];
			if (processors != null) {
				pPVar5 = this.proc;
				if ((pPVar5 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pPVar5, (((processors.obj).klass)._1).element_class), pIVar10 == null)) {
					pIVar10 = new ArrayTypeMismatchException();
					throw pIVar10;
				}
				if ((int)processors.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				processors[0] = (IProcessor<T>)pPVar5;
				v.RemoveProcessor(processors);
				return;
			}
		}
	label_05838827: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000103")]
	[Address(RVA = "0x5737720", Offset = "0x5736720", VA = "0x5737720")]
	private void Restart()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$Restart): 9 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		LocalVoiceAudioShort v;
		String pSVar5;
		MethodInfo pMVar6;
		Il2CppClass pIVar8;

		pMVar6 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0583787b;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05837799;
	label_0583783b: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_058377a6;
	label_05837850: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0583783b;
	label_05837799: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05837850;
	label_058377a6: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pSVar5 = "Restart";
		}
		else {
			pSVar5 = "Restart";
		}
		"Restart" = pSVar5;
		if (obj != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.IsLogTypeAllowed(pSVar5, uVar3);
			this.StopProc(this.localVoice);
			v = this.localVoice;
			if (v == null) {
				return;
			}
			this.StartProc(v);
			return;
		}
	label_0583787b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000104")]
	[Address(RVA = "0x57388C0", Offset = "0x57378C0", VA = "0x57388C0")]
	private void setOutputListener(bool set)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$setOutputListener): 2 lines keep C-only constructs
		bool bVar1;
		Object x;
		GameObject pUVar2;
		AudioOutCapture __this_00;
		Action<T1, T2> pSVar3;

		x = (Object)Object.FindObjectOfType<AudioListener>();
		bVar1 = (x != null);
		if (!bVar1) {
			return;
		}
		if ((x != null) &&(pUVar2 = x.gameObject, pUVar2 != null)) {
			__this_00 = pUVar2.GetComponent<AudioOutCapture>();
			bVar1 = ((Object)__this_00 != null);
			if (bVar1) {
				pSVar3 = new Action<float[], int>((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat);
				if (__this_00 == null) goto label_05838aa1;
				__this_00.remove_OnAudioFrame((Action<float[], int>)pSVar3);
			}
			if (!set) {
				return;
			}
			bVar1 = ((Object)__this_00 == null);
			if (bVar1) {
				pUVar2 = x.gameObject;
				if (pUVar2 == null) goto label_05838aa1;
				__this_00 = pUVar2.AddComponent<AudioOutCapture>();
			}
			pSVar3 = new Action<float[], int>((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat);
			if (__this_00 != null) {
				__this_00.add_OnAudioFrame((Action<float[], int>)pSVar3);
				return;
			}
		}
	label_05838aa1: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000105")]
	[Address(RVA = "0x5737550", Offset = "0x5736550", VA = "0x5737550")]
	private void applyToProc()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$applyToProc): clean
		WebRTCAudioProcessor pPVar1;
		bool value;

		pPVar1 = this.proc;
		if (pPVar1 == null) {
			return;
		}
		value = false;
		pPVar1.AEC = this.aec;
		pPVar1 = this.proc;
		if (this.aec != false) {
			value = Application.isMobilePlatform;
		}
		if (pPVar1 != null) {
			pPVar1.AECMobile = value;
			this.setOutputListener(this.aec);
			pPVar1 = this.proc;
			if (pPVar1 != null) {
				pPVar1.AECStreamDelayMs = this.reverseStreamDelayMs;
				pPVar1 = this.proc;
				if (pPVar1 != null) {
					pPVar1.AECHighPass = this.aecHighPass;
					pPVar1 = this.proc;
					if (pPVar1 != null) {
						pPVar1.HighPass = this.highPass;
						pPVar1 = this.proc;
						if (pPVar1 != null) {
							pPVar1.NoiseSuppression = this.noiseSuppression;
							pPVar1 = this.proc;
							if (pPVar1 != null) {
								pPVar1.AGC = this.agc;
								pPVar1 = this.proc;
								if (pPVar1 != null) {
									pPVar1.AGCCompressionGain = this.agcCompressionGain;
									pPVar1 = this.proc;
									if (pPVar1 != null) {
										pPVar1.AGCTargetLevel = this.agcTargetLevel;
										pPVar1 = this.proc;
										if (pPVar1 != null) {
											pPVar1.VAD = this.vad;
											pPVar1 = this.proc;
											if (pPVar1 != null) {
												pPVar1.Bypass = this.bypass;
												return;
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000106")]
	[Address(RVA = "0x5738AB0", Offset = "0x5737AB0", VA = "0x5738AB0")]
	public WebRtcAudioDsp()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c (Photon.Voice.Unity.WebRtcAudioDsp$$.ctor): clean
		VoiceComponentImpl __this_00;

		this.aec = true;
		this.agc = true;
		this.agcCompressionGain = 9;
		this.agcTargetLevel = 3;
		this.vad = true;
		this.noiseSuppression = true;
		this.reverseStreamDelayMs = 0x78;
		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Unity/WebRtcAudioDsp.c.

	// Photon.Voice.Unity.WebRtcAudioDsp$$.cctor: clean
	static WebRtcAudioDsp()
	{
		Dictionary<AudioSpeakerMode, int> __this;

		__this = new Dictionary<AudioSpeakerMode, int>() ;
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.Add(1, 1);
		__this.Add(2, 2);
		__this.Add(3, 4);
		__this.Add(4, 5);
		__this.Add(5, 6);
		__this.Add(6, 8);
		__this.Add(7, 2);
		WebRtcAudioDsp.channelsMap = __this;
		return;
	}
}
