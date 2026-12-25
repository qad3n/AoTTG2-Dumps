// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.VoiceConnection
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/VoiceConnection.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UnityVoiceClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.Serialization;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000010")]
[DisallowMultipleComponent]
public class VoiceConnection : ConnectionHandler
{
	[Token(Token = "0x4000051")]
	public const int ChannelAudio = 1;

	[Token(Token = "0x4000052")]
	public const int ChannelVideo = 2;

	[Token(Token = "0x4000053")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	private VoiceComponentImpl voiceComponentImpl;

	[Token(Token = "0x4000054")]
	private const string PlayerPrefsKey = "VoiceCloudBestRegion";

	[Token(Token = "0x4000055")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x48")]
	private LoadBalancingTransport client;

	[Token(Token = "0x4000056")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x50")]
	private SupportLogger supportLoggerComponent;

	[Token(Token = "0x4000057")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	[SerializeField]
	private bool runInBackground;

	[Token(Token = "0x4000058")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x5C")]
	[SerializeField]
	private int statsResetInterval;

	[Token(Token = "0x4000059")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	private int nextStatsTickCount;

	[Token(Token = "0x400005A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x64")]
	private float statsReferenceTime;

	[Token(Token = "0x400005B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	private int referenceFramesLost;

	[Token(Token = "0x400005C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x6C")]
	private int referenceFramesReceived;

	[Token(Token = "0x400005D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x70")]
	[SerializeField]
	private GameObject speakerPrefab;

	[Token(Token = "0x400005E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x78")]
	private List<RemoteVoiceLink> cachedRemoteVoices;

	[Token(Token = "0x400005F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x80")]
	[SerializeField]
	[FormerlySerializedAs("PrimaryRecorder")]
	private Recorder primaryRecorder;

	[Token(Token = "0x4000060")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x88")]
	[SerializeField]
	[Tooltip("Use primary recorder directly by Voice Client")]
	private bool usePrimaryRecorder;

	[Token(Token = "0x4000061")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x89")]
	[SerializeField]
	[Tooltip("Use the protocol compatible with Photon Voice C++ API")]
	private bool cppCompatibilityMode;

	[Token(Token = "0x4000062")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x90")]
	private List<Speaker> linkedSpeakers;

	[Token(Token = "0x4000063")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x98")]
	private List<Recorder> recorders;

	[Token(Token = "0x4000064")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA0")]
	public AppSettings Settings;

	[Token(Token = "0x4000065")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA8")]
	[CompilerGenerated]
	private Action<Speaker> m_SpeakerLinked;

	[Token(Token = "0x4000066")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xB0")]
	[CompilerGenerated]
	private Action<RemoteVoiceLink> m_RemoteVoiceAdded;

	[Token(Token = "0x1700002D")]
	public virtual bool AlwaysUsePrimaryRecorder
	{
		[Token(Token = "0x600009C")]
		[Address(RVA = "0x57348C0", Offset = "0x57338C0", VA = "0x57348C0", Slot = "6")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_AlwaysUsePrimaryRecorder): clean
			return false;
		}
	}

	[Token(Token = "0x1700002E")]
	protected ILogger Logger
	{
		[Token(Token = "0x60000A2")]
		[Address(RVA = "0x5725540", Offset = "0x5724540", VA = "0x5725540")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_Logger): clean
			VoiceComponentImpl pPVar1;

			pPVar1 = this.voiceComponentImpl;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return (ILogger)pPVar1.logger;
		}
	}

	[Token(Token = "0x1700002F")]
	public VoiceLogger VoiceLogger
	{
		[Token(Token = "0x60000A3")]
		[Address(RVA = "0x5734D60", Offset = "0x5733D60", VA = "0x5734D60")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_VoiceLogger): clean
			VoiceComponentImpl pPVar1;

			pPVar1 = this.voiceComponentImpl;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.voiceLogger;
		}
	}

	[Token(Token = "0x17000030")]
	public new LoadBalancingTransport Client
	{
		[Token(Token = "0x60000A4")]
		[Address(RVA = "0x5734D80", Offset = "0x5733D80", VA = "0x5734D80")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_Client): clean
			return this.client;
		}
	}

	[Token(Token = "0x17000031")]
	public VoiceClient VoiceClient
	{
		[Token(Token = "0x60000A5")]
		[Address(RVA = "0x572F0D0", Offset = "0x572E0D0", VA = "0x572F0D0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_VoiceClient): clean
			LoadBalancingTransport pPVar1;

			pPVar1 = this.client;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.voiceClient;
		}
	}

	[Token(Token = "0x17000032")]
	public ClientState ClientState
	{
		[Token(Token = "0x60000A6")]
		[Address(RVA = "0x5727020", Offset = "0x5726020", VA = "0x5727020")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_ClientState): clean
			LoadBalancingTransport pPVar1;

			pPVar1 = this.client;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.state;
		}
	}

	[Token(Token = "0x17000033")]
	public float FramesReceivedPerSecond
	{
		[Token(Token = "0x60000A7")]
		[Address(RVA = "0x5734D90", Offset = "0x5733D90", VA = "0x5734D90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_FramesReceivedPerSecond): clean
			return this._FramesReceivedPerSecond_k__BackingField;
		}
		[Token(Token = "0x60000A8")]
		[Address(RVA = "0x5734DA0", Offset = "0x5733DA0", VA = "0x5734DA0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$set_FramesReceivedPerSecond): clean
			this._FramesReceivedPerSecond_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000034")]
	public float FramesLostPerSecond
	{
		[Token(Token = "0x60000A9")]
		[Address(RVA = "0x5734DB0", Offset = "0x5733DB0", VA = "0x5734DB0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_FramesLostPerSecond): clean
			return this._FramesLostPerSecond_k__BackingField;
		}
		[Token(Token = "0x60000AA")]
		[Address(RVA = "0x5734DC0", Offset = "0x5733DC0", VA = "0x5734DC0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$set_FramesLostPerSecond): clean
			this._FramesLostPerSecond_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000035")]
	public float FramesLostPercent
	{
		[Token(Token = "0x60000AB")]
		[Address(RVA = "0x5734DD0", Offset = "0x5733DD0", VA = "0x5734DD0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_FramesLostPercent): clean
			return this._FramesLostPercent_k__BackingField;
		}
		[Token(Token = "0x60000AC")]
		[Address(RVA = "0x5734DE0", Offset = "0x5733DE0", VA = "0x5734DE0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$set_FramesLostPercent): clean
			this._FramesLostPercent_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000036")]
	public GameObject SpeakerPrefab
	{
		[Token(Token = "0x60000AD")]
		[Address(RVA = "0x5734DF0", Offset = "0x5733DF0", VA = "0x5734DF0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_SpeakerPrefab): clean
			return this.speakerPrefab;
		}
		[Token(Token = "0x60000AE")]
		[Address(RVA = "0x5734E00", Offset = "0x5733E00", VA = "0x5734E00")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$set_SpeakerPrefab): clean
			this.speakerPrefab = value;
			return;
		}
	}

	[Token(Token = "0x17000037")]
	public Recorder PrimaryRecorder
	{
		[Token(Token = "0x60000AF")]
		[Address(RVA = "0x5734E10", Offset = "0x5733E10", VA = "0x5734E10")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_PrimaryRecorder): clean
			return this.primaryRecorder;
		}
		[Token(Token = "0x60000B0")]
		[Address(RVA = "0x5734E20", Offset = "0x5733E20", VA = "0x5734E20")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$set_PrimaryRecorder): clean
			this.primaryRecorder = value;
			return;
		}
	}

	[Token(Token = "0x17000038")]
	public bool UsePrimaryRecorder
	{
		[Token(Token = "0x60000B1")]
		[Address(RVA = "0x5734E30", Offset = "0x5733E30", VA = "0x5734E30")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_UsePrimaryRecorder): clean
			return this.usePrimaryRecorder;
		}
	}

	[Token(Token = "0x17000039")]
	public string BestRegionSummaryInPreferences
	{
		[Token(Token = "0x60000B2")]
		[Address(RVA = "0x5734E40", Offset = "0x5733E40", VA = "0x5734E40")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$get_BestRegionSummaryInPreferences): clean
			String pSVar1;

			pSVar1 = PlayerPrefs.GetString("VoiceCloudBestRegion", null);
			return pSVar1;
		}
		[Token(Token = "0x60000B3")]
		[Address(RVA = "0x5734E80", Offset = "0x5733E80", VA = "0x5734E80")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$set_BestRegionSummaryInPreferences): clean
			bool bVar1;

			bVar1 = String.IsNullOrEmpty(value);
			if (bVar1) {
				PlayerPrefs.DeleteKey("VoiceCloudBestRegion");
				return;
			}
			PlayerPrefs.SetString("VoiceCloudBestRegion", value);
			return;
		}
	}

	[Token(Token = "0x14000003")]
	public event Action<Speaker> SpeakerLinked
	{
		[Token(Token = "0x600009E")]
		[Address(RVA = "0x5734AA0", Offset = "0x5733AA0", VA = "0x5734AA0")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$add_SpeakerLinked): 1 lines keep C-only constructs
			Action<Speaker> pSVar2;
			Delegate obj;
			object value_00;
			Action<Speaker> a;
			bool bVar3;

			a = this.SpeakerLinked;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<Speaker>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.SpeakerLinked, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x600009F")]
		[Address(RVA = "0x5734B50", Offset = "0x5733B50", VA = "0x5734B50")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$remove_SpeakerLinked): 1 lines keep C-only constructs
			Action<Speaker> pSVar2;
			Delegate obj;
			object value_00;
			Action<Speaker> source;
			bool bVar3;

			source = this.SpeakerLinked;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<Speaker>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.SpeakerLinked, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x14000004")]
	public event Action<RemoteVoiceLink> RemoteVoiceAdded
	{
		[Token(Token = "0x60000A0")]
		[Address(RVA = "0x5734C00", Offset = "0x5733C00", VA = "0x5734C00")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$add_RemoteVoiceAdded): 1 lines keep C-only constructs
			Action<RemoteVoiceLink> pSVar2;
			Delegate obj;
			object value_00;
			Action<RemoteVoiceLink> a;
			bool bVar3;

			a = this.RemoteVoiceAdded;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<RemoteVoiceLink>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.RemoteVoiceAdded, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x60000A1")]
		[Address(RVA = "0x5734CB0", Offset = "0x5733CB0", VA = "0x5734CB0")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$remove_RemoteVoiceAdded): 1 lines keep C-only constructs
			Action<RemoteVoiceLink> pSVar2;
			Delegate obj;
			object value_00;
			Action<RemoteVoiceLink> source;
			bool bVar3;

			source = this.RemoteVoiceAdded;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<RemoteVoiceLink>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.RemoteVoiceAdded, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x600009D")]
	[Address(RVA = "0x57348D0", Offset = "0x57338D0", VA = "0x57348D0")]
	private void Init()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$Init): 6 lines keep C-only constructs
		bool cppCompatibilityMode;
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl logger;
		LoadBalancingTransport pPVar2;
		VoiceClient pPVar3;
		LoadBalancingTransport2 __this_00;
		VoiceClient.RemoteVoiceInfoDelegate __this_01;
		VoiceClient.RemoteVoiceInfoDelegate pPVar4;
		Action<T1, T2> __this_02;
		Action<OperationResponse> __this_03;
		VoiceClient.RemoteVoiceInfoDelegate* targetAddress;

		pPVar1 = this.voiceComponentImpl;
		if (pPVar1 != null) {
			logger = pPVar1.logger;
			cppCompatibilityMode = this.cppCompatibilityMode;
			__this_00 = new LoadBalancingTransport2((ILogger)logger, 0, cppCompatibilityMode);
			this.client = (LoadBalancingTransport)__this_00;
			pPVar2 = this.client;
			if ((pPVar2 != null) &&(pPVar3 = pPVar2.voiceClient, pPVar3 != null)) {
				pPVar4 = pPVar3._OnRemoteVoiceInfoAction_k__BackingField;
				__this_01 = new VoiceClient.RemoteVoiceInfoDelegate((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_VoiceConnection_OnRemoteVoiceInfo);
				pPVar4 = (VoiceClient.RemoteVoiceInfoDelegate)Delegate.Combine((Delegate)pPVar4, (Delegate)__this_01);
				if ((pPVar4 != null) &&(pPVar4.klass != typeof(VoiceClient.RemoteVoiceInfoDelegate))) {
					throw new InvalidCastException();
				}
				targetAddress = &pPVar3._OnRemoteVoiceInfoAction_k__BackingField;
				*targetAddress = pPVar4;
				pPVar2 = this.client;
				__this_02 = new Action<ClientState, ClientState>((object)this, (intptr_t)(this.klass.vtable)._12_OnVoiceStateChanged.method);
				if (pPVar2 != null) {
					pPVar2.add_StateChanged((Action<ClientState, ClientState>)__this_02);
					pPVar2 = this.client;
					__this_03 = new Action<OperationResponse>((object)this, (intptr_t)(this.klass.vtable)._13_OnOperationResponseReceived.method);
					if (pPVar2 != null) {
						pPVar2.add_OpResponseReceived(__this_03);
						this._Client_k__BackingField =(LoadBalancingClient)this.client;
						this.StartFallbackSendAckThread();
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B4")]
	[Address(RVA = "0x5733AA0", Offset = "0x5732AA0", VA = "0x5733AA0", Slot = "7")]
	public virtual bool ConnectUsingSettings([Optional] AppSettings overwriteSettings)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$ConnectUsingSettings): 24 lines keep C-only constructs
		byte bVar1;
		LoadBalancingTransport pPVar2;
		LoadBalancingPeer pPVar3;
		VoiceComponentImpl pPVar4;
		AppSettings pPVar5;
		byte uVar6;
		bool bVar7;
		Object[] args;
		object pIVar8;
		object pIVar9;
		VirtualInvokeData pVVar10;
		String pSVar11;
		Il2CppClass pIVar12;
		VoiceComponentImpl.LoggerImpl pPVar13;
		ulong uVar14;
		MethodInfo pMVar15;
		Il2CppRuntimeInterfaceOffsetPair pIVar16;
		long lVar17;
		VoiceComponentImpl.LoggerImpl obj;
		byte uStack_39;
		Guid SStack_38;

		SStack_38 = (Guid)ZEXT816(0);
		pPVar2 = this.client;
		if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) goto label_0583403a;
		uVar6 = pPVar3.PeerState;
		if (uVar6 != 0) {
			pPVar4 = this.voiceComponentImpl;
			if (pPVar4 == null) goto label_0583403a;
			obj = pPVar4.logger;
			args = (Object[])new object[1];
			pPVar2 = this.client;
			if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) goto label_0583403a;
			uStack_39 = pPVar3.PeerState;
			pIVar8 = (object)uStack_39;
			if (args == null) goto label_0583403a;
			if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst(pIVar8, (((args.obj).klass)._1).element_class), pIVar9 == null)) {
				pIVar8 = new ArrayTypeMismatchException();
				throw pIVar8;
			}
			if ((int)args.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			args[0] = pIVar8;
			pSVar11 = "ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: {0}";
			if (obj == null) goto label_0583403a;
			pIVar12 = (Il2CppClass)obj.klass;
			uVar14 = (ulong)(pIVar12._2).interface_offsets_count;
			pMVar15 = pVVar10.method;
			goto override_prt_583402a_f7dc6689;
		}
		if (overwriteSettings != null) {
			this.Settings = overwriteSettings;
		}
		pMVar15 = MethodInfo_System_Array_Empty_object;
		pPVar5 = this.Settings;
		if (pPVar5 == null) {
			pPVar4 = this.voiceComponentImpl;
			if (pPVar4 == null) goto label_0583403a;
			obj = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar15.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05833e86;
	label_05833ec3: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05833e8f;
	label_05833ed4: ;
				pIVar12 = (pMVar15.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05833ec3;
	label_05833e86: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05833ed4;
	label_05833e8f: ;
				pIVar12 = (pMVar15.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar11 = "Settings are null";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar11 = "Settings are null";
			}
			"Settings are null" = pSVar11;
			if (obj == null) {
	label_0583403a: ;
				throw new NullReferenceException();
			}
			args = *(Object[]*)pIVar12.static_fields;
			pPVar13 = obj.klass;
			uVar14 = (ulong)(pPVar13._2).interface_offsets_count;
			if (uVar14 != 0) {
				pIVar16 = (pPVar13._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar16.interfaceType + lVar17) == typeof(ILogger)) goto label_0583400b;
					lVar17 = lVar17 + 0x10;
				} while (uVar14 * 0x10 != lVar17);
			}
		}
		else {
			bVar7 = String.IsNullOrEmpty(pPVar5.AppIdVoice);
			if (!bVar7) {
	label_05833d47: ;
				pPVar5 = this.Settings;
				if (pPVar5 != null) {
					bVar7 = pPVar5.IsMasterServerAddress;
					if (bVar7) {
						pPVar2 = this.client;
						if (pPVar2 == null) goto label_0583403a;
						pSVar11 = pPVar2.UserId;
						bVar7 = String.IsNullOrEmpty(pSVar11);
						if (bVar7) {
							pPVar2 = this.client;
							SStack_38 = (Guid)Guid.NewGuid();
							pSVar11 = SStack_38.ToString();
							if (pPVar2 == null) goto label_0583403a;
							pPVar2.UserId = pSVar11;
						}
					}
					pPVar5 = this.Settings;
					if (pPVar5 != null) {
						bVar7 = String.IsNullOrEmpty(pPVar5.BestRegionSummaryFromStorage);
						if (bVar7) {
							pPVar5 = this.Settings;
							pSVar11 = PlayerPrefs.GetString("VoiceCloudBestRegion", null);
							if (pPVar5 == null) goto label_0583403a;
							pPVar5.BestRegionSummaryFromStorage = pSVar11;
						}
						pPVar2 = this.client;
						if (pPVar2 != null) {
							bVar7 = pPVar2.ConnectUsingSettings(this.Settings);
							return bVar7;
						}
					}
				}
				goto label_0583403a;
			}
			pPVar5 = this.Settings;
			if (pPVar5 == null) goto label_0583403a;
			bVar7 = String.IsNullOrEmpty(pPVar5.Server);
			pMVar15 = MethodInfo_System_Array_Empty_object;
			if (!bVar7) goto label_05833d47;
			pPVar4 = this.voiceComponentImpl;
			if (pPVar4 == null) goto label_0583403a;
			obj = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar15.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05833cef;
	label_05833f75: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05833cfc;
	label_05833f8a: ;
				pIVar12 = (pMVar15.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05833f75;
	label_05833cef: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05833f8a;
	label_05833cfc: ;
				pIVar12 = (pMVar15.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar11 = "Provide an AppId or a Server address in Settings to be able to connect";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar11 = "Provide an AppId or a Server address in Settings to be able to connect";
			}
			"Provide an AppId or a Server address in Settings to be able to connect" = pSVar11;
			if (obj == null) goto label_0583403a;
			args = *(Object[]*)pIVar12.static_fields;
			pPVar13 = obj.klass;
			uVar14 = (ulong)(pPVar13._2).interface_offsets_count;
			if (uVar14 != 0) {
				pIVar16 = (pPVar13._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar16.interfaceType + lVar17) == typeof(ILogger)) goto label_0583400b;
					lVar17 = lVar17 + 0x10;
				} while (uVar14 * 0x10 != lVar17);
			}
		}
	label_0583401d: ;
		pMVar15 = pVVar10.method;
	override_prt_583402a_f7dc6689: ;
		obj.get_logHandler(pSVar11, args);
		return false;
	label_0583400b: ;
		pVVar10 = &(pPVar13.vtable)._0_Equals + *(int)((long)&pIVar16.offset + lVar17);
		goto label_0583401d;
	}

	[Token(Token = "0x60000B5")]
	[Address(RVA = "0x5734ED0", Offset = "0x5733ED0", VA = "0x5734ED0")]
	public bool AddSpeaker(Speaker speaker, object userData)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$AddSpeaker): 5 lines keep C-only constructs
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		Il2CppClass pIVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		String fmt;
		sbyte cVar4;
		RemoteVoiceLink remoteVoice;
		Object[] args;
		object pIVar5;
		VirtualInvokeData pVVar6;
		ulong uVar7;
		int index;
		List<RemoteVoiceLink> __this_00;
		long lVar8;

		__this_00 = this.cachedRemoteVoices;
		if (__this_00 != null) {
			if (userData == null) {
				if (0 < __this_00._size) {
					__this_00.get_Item(0);
					throw new NullReferenceException();
				}
				return false;
			}
			index = 0;
			do {
				if (__this_00._size <= index) {
					return false;
				}
				remoteVoice = __this_00.get_Item(index);
				if (remoteVoice == null) break;
				cVar4 = (*userData.klass.vtable[0].methodPtr)(userData,remoteVoice.VoiceInfo._UserData_k__BackingField, userData.klass.vtable[0].method);
				if (cVar4 != false) {
					pPVar1 = this.voiceComponentImpl;
					if (pPVar1 != null) {
						obj = pPVar1.logger;
						args = (Object[])new object[1];
						if (args != null) {
							pIVar5 = il2cpp_vm_Object_IsInst((object)remoteVoice, (((args.obj).klass)._1).element_class);
							if (pIVar5 == null) {
								pIVar5 = new ArrayTypeMismatchException();
								throw pIVar5;
							}
							if ((int)args.Length == 0) {
								throw new IndexOutOfRangeException();
							}
							args[0] = (object)remoteVoice;
							fmt = "Speaker linking for remoteVoice {0}.";
							if (obj != null) {
								pIVar2 = (Il2CppClass)obj.klass;
								uVar7 = (ulong)(pIVar2._2).interface_offsets_count;
								if (uVar7 == 0) goto label_0583504f;
								pIVar3 = (pIVar2._1).interfaceOffsets;
								lVar8 = 0;
								goto label_05835040;
							}
						}
					}
					break;
				}
				index = index + 1;
				__this_00 = this.cachedRemoteVoices;
			} while (__this_00 != null);
		}
		goto label_05834f8f;
		while (true) {
			lVar8 = lVar8 + 0x10;
			if (!(uVar7 * 0x10 != lVar8)) break;
	label_05835040: ;
			if (*(ILogger*)((long)&pIVar3.interfaceType + lVar8) == typeof(ILogger)) {
				pVVar6 = pIVar2.vtable + (*(int)((long)&pIVar3.offset + lVar8) + 3);
				goto label_05835075;
			}
		}
	label_0583504f: ;
	label_05835075: ;
		obj.Log(fmt, args);
		this.LinkSpeaker(speaker, remoteVoice);
		if (speaker != null) {
			return speaker._RemoteVoice_k__BackingField != null;
		}
	label_05834f8f: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B6")]
	[Address(RVA = "0x5735410", Offset = "0x5734410", VA = "0x5735410", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$Awake): 3 lines keep C-only constructs
		SupportLogger* targetAddress;
		VoiceComponentImpl pPVar1;
		VoiceLogger __this_00;
		bool bVar2;
		Object target;
		SupportLogger pPVar3;

		this.Awake();
		pPVar1 = this.voiceComponentImpl;
		if (pPVar1 != null) {
			pPVar1.Awake((MonoBehaviour)this);
			this.Init();
			if (this.ApplyDontDestroyOnLoad != false) {
				pPVar1 = this.voiceComponentImpl;
				if ((pPVar1 == null) ||(__this_00 = pPVar1.voiceLogger, __this_00 == null)) goto label_05835565;
				target = (Object)__this_00.gameObject;
				Object.DontDestroyOnLoad(target);
			}
			pPVar3 = this.GetComponent<SupportLogger>();
			targetAddress = &this.supportLoggerComponent;
			this.supportLoggerComponent = pPVar3;
			pPVar3 = this.supportLoggerComponent;
			bVar2 = ((Object)pPVar3 != null);
			if (!bVar2) {
	label_05835530: ;
				if (this.runInBackground == false) {
					return;
				}
				Application.runInBackground = true;
				return;
			}
			pPVar3 = *targetAddress;
			if (pPVar3 != null) {
				pPVar3.Client = (LoadBalancingClient)this.client;
				pPVar3 = this.supportLoggerComponent;
				if (pPVar3 != null) {
					pPVar3.LogTrafficStats = true;
					goto label_05835530;
				}
			}
		}
	label_05835565: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B7")]
	[Address(RVA = "0x5735780", Offset = "0x5734780", VA = "0x5735780", Slot = "8")]
	protected virtual void Update()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$Update): clean
		LoadBalancingTransport pPVar1;
		VoiceClient __this_00;

		pPVar1 = this.client;
		if ((pPVar1 == null) ||(__this_00 = pPVar1.voiceClient, __this_00 == null)) {
			throw new NullReferenceException();
		}
		__this_00.Service();
		return;
	}

	[Token(Token = "0x60000B8")]
	[Address(RVA = "0x57357B0", Offset = "0x57347B0", VA = "0x57357B0", Slot = "9")]
	protected virtual void FixedUpdate()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$FixedUpdate): clean
		LoadBalancingTransport pPVar1;
		LoadBalancingPeer pPVar2;
		bool bVar3;

		while ((pPVar1 = this.client, pPVar1 != null &&(pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField, pPVar2 != null))) {
			bVar3 = pPVar2.DispatchIncomingCommands();
			if (!bVar3) {
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B9")]
	[Address(RVA = "0x57357F0", Offset = "0x57347F0", VA = "0x57357F0")]
	private void LateUpdate()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$LateUpdate): 11 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		int iVar3;
		int iVar4;
		LoadBalancingTransport pPVar5;
		LoadBalancingPeer pPVar6;
		VoiceClient pPVar7;
		bool bVar8;
		int iVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		int iVar13;
		ulong uVar14;
		int iVar17;
		byte[] auVar15 = new byte[16];
		byte[] auVar16 = new byte[16];
		int iVar18;

		do {
			pPVar5 = this.client;
			if ((pPVar5 == null) ||(pPVar6 = pPVar5._LoadBalancingPeer_k__BackingField, pPVar6 == null)) goto label_058358fc;
			bVar8 = pPVar6.SendOutgoingCommands();
		} while (bVar8);
		if (0 < this.statsResetInterval) {
			iVar9 = Environment.TickCount;
			if (0 < iVar9 - this.nextStatsTickCount) {
				fVar10 = Time.time;
				pPVar5 = this.client;
				if ((pPVar5 == null) ||(pPVar7 = pPVar5.voiceClient, pPVar7 == null)) {
	label_058358fc: ;
					throw new NullReferenceException();
				}
				iVar3 = pPVar7._FramesLost_k__BackingField;
				fVar12 = fVar10 - this.statsReferenceTime;
				iVar4 = pPVar7._FramesReceived_k__BackingField;
				fVar11 = 0.0;
				if (0.0 < fVar12) {
					uVar1 = this.referenceFramesLost;
					uVar2 = this.referenceFramesReceived;
					iVar13 = iVar3 - uVar1;
					iVar17 = iVar4 - uVar2;
					iVar18 = iVar17 + iVar13;
					if (iVar18 < 1) {
						uVar14 = 0;
					}
					else {
						fVar11 = (float)iVar13;
						auVar15._4_4_ = (float)iVar17;
						auVar15._0_4_ = fVar11;
						auVar15._8_8_ = 0;
						auVar16._4_4_ = fVar12;
						auVar16._0_4_ = fVar12;
						auVar16._8_4_ = fVar12;
						auVar16._12_4_ = fVar12;
						auVar16 = divps(auVar15, auVar16);
						uVar14 = auVar16._0_8_;
						fVar11 = (fVar11 * 100.0) / (float)iVar18;
					}
					this._FramesReceivedPerSecond_k__BackingField = (float)(int)((ulong)uVar14 >> 0x20);
					this._FramesLostPerSecond_k__BackingField = (float)(int)uVar14;
					this._FramesLostPercent_k__BackingField = fVar11;
				}
				this.referenceFramesReceived = iVar4;
				this.referenceFramesLost = iVar3;
				this.statsReferenceTime = fVar10;
				this.nextStatsTickCount = iVar9 + this.statsResetInterval;
			}
		}
		return;
	}

	[Token(Token = "0x60000BA")]
	[Address(RVA = "0x5725770", Offset = "0x5724770", VA = "0x5725770", Slot = "10")]
	protected virtual void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$OnDestroy): 2 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		Action<T1, T2> __this_00;
		Action<OperationResponse> __this_01;
		LoadBalancingTransport pPVar2;

		pPVar2 = this.client;
		__this_00 = new Action<ClientState, ClientState>((object)this, (intptr_t)(this.klass.vtable)._12_OnVoiceStateChanged.method);
		if (pPVar2 != null) {
			pPVar2.remove_StateChanged((Action<ClientState, ClientState>)__this_00);
			pPVar2 = this.client;
			__this_01 = new Action<OperationResponse>((object)this, (intptr_t)(this.klass.vtable)._13_OnOperationResponseReceived.method);
			if (pPVar2 != null) {
				pPVar2.remove_OpResponseReceived(__this_01);
				pPVar2 = this.client;
				if (pPVar2 != null) {
					pPVar2.Disconnect(0x11);
					pPVar2 = this.client;
					if (pPVar2 != null) {
						pPVar1 = pPVar2._LoadBalancingPeer_k__BackingField;
						if (pPVar1 == null) {
	label_05825896: ;
							pPVar2.Dispose();
							return;
						}
						pPVar1.Disconnect();
						pPVar2 = this.client;
						if ((pPVar2 != null) &&(pPVar1 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar1 != null)) {
							pPVar1.StopThread();
							pPVar2 = this.client;
							if (pPVar2 != null) goto label_05825896;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BB")]
	[Address(RVA = "0x57359D0", Offset = "0x57349D0", VA = "0x57359D0", Slot = "11")]
	protected virtual Speaker InstantiateSpeakerForRemoteVoice(int playerId, byte voiceId, object userData)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$InstantiateSpeakerForRemoteVoice): 5 lines keep C-only constructs
		Il2CppClass klass;
		Exception __this_00;
		String message;
		MethodInfo lastManagedFrame;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
		__this_00 = (Exception)il2cpp_codegen_object_new(klass);
		message = il2cpp_codegen_get_runtime_metadata(&"FindSpeakerByUserData: VoiceConnection does not provide userData linkage");
		__this_00 = new Exception(message);
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_Unity_VoiceConnection_InstantiateSpeakerForRemoteVoice);
		throw (object)__this_00;
	}

	[Token(Token = "0x60000BC")]
	[Address(RVA = "0x5734080", Offset = "0x5733080", VA = "0x5734080")]
	public Speaker InstantiateSpeakerPrefab(GameObject parent, bool destroyOnRemove)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$InstantiateSpeakerPrefab): 39 lines keep C-only constructs
		byte bVar1;
		Object pUVar2;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl pPVar4;
		ulong uVar5;
		object pIVar7;
		String pSVar8;
		MethodInfo pMVar10;
		bool bVar11;
		VoiceConnection.c__DisplayClass70_0 __this_00;
		GameObject pUVar12;
		Object[] pSVar13;
		Il2CppClass pIVar14;
		Action<Speaker> __this_01;
		Delegate pSVar16;
		object pIVar17;
		Transform __this_02;
		Transform p;
		GameObject* targetAddress;

		__this_00 = new VoiceConnection.c__DisplayClass70_0();
		if (__this_00 == null) goto label_0583484b;
		__this_00.__4__this = this;
		pUVar2 = (Object)this.speakerPrefab;
		bVar11 = (pUVar2 == null);
		pMVar10 = MethodInfo_System_Array_Empty_object;
		if (!bVar11) {
			pUVar12 = this.speakerPrefab;
			pUVar12 = Object.Instantiate<GameObject>((object)pUVar12);
			targetAddress = &__this_00.go;
			__this_00.go = pUVar12;
			pUVar12 = __this_00.go;
			if ((pUVar12 == null) ||(pSVar13 = pUVar12.GetComponentsInChildren<Speaker>(true), pMVar10 = MethodInfo_System_Array_Empty_object, pSVar13 == null)) goto label_0583484b;
			if (pSVar13.Length == 0) {
				pPVar3 = this.voiceComponentImpl;
				if (pPVar3 == null) goto label_0583484b;
				pPVar4 = pPVar3.logger;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar14 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar14._2).bitflags1 & 1) != 0) goto label_058343ec;
	label_05834451: ;
					pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
					if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_058343f5;
	label_05834462: ;
					pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar14._2).bitflags1;
				}
				else {
					pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar14._2).bitflags1 & 1) == 0) goto label_05834451;
	label_058343ec: ;
					if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_05834462;
	label_058343f5: ;
					pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar14._2).bitflags1;
				}
				pSVar8 = "SpeakerPrefab does not have a component of type Speaker in its hierarchy.";
				if ((bVar1 & 1) == 0) {
					pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
					pSVar8 = "SpeakerPrefab does not have a component of type Speaker in its hierarchy.";
				}
				"SpeakerPrefab does not have a component of type Speaker in its hierarchy." = pSVar8;
				if (pPVar4 != null) {
					uVar5 = *(ulong)pIVar14.static_fields;
					pIVar14 = (Il2CppClass)pPVar4.klass;
					pPVar4.get_logHandler(pSVar8, uVar5);
					pUVar2 = (Object)*targetAddress;
					Object.Destroy(pUVar2);
					return null;
				}
				goto label_0583484b;
			}
			if (1 < (int)pSVar13.Length) {
				pPVar3 = this.voiceComponentImpl;
				if (pPVar3 == null) goto label_0583484b;
				pPVar4 = pPVar3.logger;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar14 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar14._2).bitflags1 & 1) != 0) goto label_058342ce;
	label_05834556: ;
					pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
					if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_058342db;
	label_0583456b: ;
					pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar14._2).bitflags1;
				}
				else {
					pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar14._2).bitflags1 & 1) == 0) goto label_05834556;
	label_058342ce: ;
					if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_0583456b;
	label_058342db: ;
					pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar14._2).bitflags1;
				}
				pSVar8 = "Multiple Speaker components found attached to the GameObject (VoiceConnection.SpeakerPrefab) or its children. Using the first one we found.";
				if ((bVar1 & 1) == 0) {
					pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
					pSVar8 = "Multiple Speaker components found attached to the GameObject (VoiceConnection.SpeakerPrefab) or its children. Using the first one we found.";
				}
				"Multiple Speaker components found attached to the GameObject (VoiceConnection.SpeakerPrefab) or its children. Using the first one we found." = pSVar8;
				if (pPVar4 == null) goto label_0583484b;
				uVar5 = *(ulong)pIVar14.static_fields;
				pIVar14 = (Il2CppClass)pPVar4.klass;
				pPVar4.get_logHandler(pSVar8);
			}
			if (destroyOnRemove) {
				if ((int)pSVar13.Length == 0) goto label_05834893;
				pIVar7 = pSVar13[0];
				if (pIVar7 == null) goto label_0583484b;
				pSVar16 = pIVar7[4].monitor;
				pIVar17 = null;
				__this_01 = new Action<Speaker>((object)__this_00, (intptr_t) MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass70_0_InstantiateSpeakerPrefab_b__0);
				pSVar16 = Delegate.Combine(pSVar16, (Delegate)__this_01);
				if ((pSVar16 != null) &&(pIVar17 = ((object)pSVar16 as Action<Speaker>), pIVar17 == null)) {
					throw new InvalidCastException();
				}
				pIVar7[4].monitor = pIVar17;
			}
			bVar11 = ((Object)parent != null);
			if (bVar11) {
				if (((*targetAddress == null) ||(__this_02 = (*targetAddress).transform, parent == null)) ||(p = parent.transform, __this_02 == null)) goto label_0583484b;
				__this_02.SetParent(p);
			}
			pMVar10 = MethodInfo_System_Array_Empty_object;
			pPVar3 = this.voiceComponentImpl;
			if (pPVar3 == null) goto label_0583484b;
			pPVar4 = pPVar3.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar14 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) != 0) goto label_05834763;
	label_0583480b: ;
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
				if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_05834770;
	label_05834820: ;
				pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar14._2).bitflags1;
			}
			else {
				pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) == 0) goto label_0583480b;
	label_05834763: ;
				if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_05834820;
	label_05834770: ;
				pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar14._2).bitflags1;
			}
			pSVar8 = "Instance of VoiceConnection.SpeakerPrefab instantiated.";
			if ((bVar1 & 1) == 0) {
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
				pSVar8 = "Instance of VoiceConnection.SpeakerPrefab instantiated.";
			}
			"Instance of VoiceConnection.SpeakerPrefab instantiated." = pSVar8;
			if (pPVar4 != null) {
				uVar5 = *(ulong)pIVar14.static_fields;
				pIVar14 = (Il2CppClass)pPVar4.klass;
				pPVar4.get_logHandler(pSVar8, uVar5);
				if ((int)pSVar13.Length != 0) {
					return (Speaker)pSVar13[0];
				}
	label_05834893: ;
				throw new IndexOutOfRangeException();
			}
			goto label_0583484b;
		}
		pPVar3 = this.voiceComponentImpl;
		if (pPVar3 == null) goto label_0583484b;
		pPVar4 = pPVar3.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar14 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) != 0) goto label_058341da;
	label_0583431b: ;
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_058341e7;
	label_05834330: ;
			pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		else {
			pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) == 0) goto label_0583431b;
	label_058341da: ;
			if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_05834330;
	label_058341e7: ;
			pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		pSVar8 = "SpeakerPrefab is not set.";
		if ((bVar1 & 1) == 0) {
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			pSVar8 = "SpeakerPrefab is not set.";
		}
		"SpeakerPrefab is not set." = pSVar8;
		if (pPVar4 != null) {
			uVar5 = *(ulong)pIVar14.static_fields;
			pIVar14 = (Il2CppClass)pPVar4.klass;
			pPVar4.get_logHandler(pSVar8, uVar5);
			return null;
		}
	label_0583484b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BD")]
	[Address(RVA = "0x5735A30", Offset = "0x5734A30", VA = "0x5735A30")]
	private void OnRemoteVoiceInfo(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, ref RemoteVoiceOptions options)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$OnRemoteVoiceInfo): 33 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl pPVar4;
		List<RemoteVoiceLink> __this_00;
		RemoteVoiceLink[] pPVar7;
		Action<RemoteVoiceLink> pSVar8;
		VoiceConnection.c__DisplayClass71_0 __this_01;
		RemoteVoiceLink pPVar9;
		Object[] pSVar10;
		object pIVar11;
		Action __this_02;
		Action pSVar13;
		Delegate value;
		Speaker speaker;
		object pIVar14;
		String pSVar15;
		undefined7 in_register_00000009;
		Action a;
		RemoteVoiceLink* ppPVar19;
		bool bVar20;
		byte uStack_89;
		int iStack_88;
		int iStack_84;
		RemoteVoiceLink* ppPStack_80;
		uint uStack_74;
		uint uStack_70;
		uint uStack_6c;
		ulong[] auStack_68 = new ulong[5];

		ppPStack_80 = (RemoteVoiceLink*)CONCAT44(ppPStack_80._4_4_, channelId);
		__this_01 = new VoiceConnection.c__DisplayClass71_0();
		if (__this_01 != null) {
			__this_01.__4__this = this;
			if (voiceInfo._Codec_k__BackingField == 0xb) {
				uStack_70 = (uint)voiceId;
				iStack_84 = playerId;
				pPVar9 = new RemoteVoiceLink(voiceInfo, playerId, voiceId, (int32_t)ppPStack_80, options);
				ppPVar19 = &__this_01.remoteVoice;
				__this_01.remoteVoice = pPVar9;
				Application.platform;
				pPVar3 = this.voiceComponentImpl;
				if (pPVar3 != null) {
					pPVar4 = pPVar3.logger;
					uStack_74 = (int)CONCAT71(in_register_00000009, voiceId);
					pSVar10 = (Object[])new object[1];
					if (pSVar10 != null) {
						pPVar9 = *ppPVar19;
						if ((pPVar9 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pPVar9, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_05836252;
						if ((int)pSVar10.Length == 0) goto label_0583624d;
						pSVar10[0] = (object)pPVar9;
						pSVar15 = "OnRemoteVoiceInfo:  {0}";
						if (pPVar4 != null) {
							pPVar4.Log(pSVar15, pSVar10);
							__this_00 = this.cachedRemoteVoices;
							if (__this_00 != null) {
								pPVar9 = *ppPVar19;
								piVar1 = &__this_00._version;
								*piVar1 = *piVar1 + 1;
								pPVar7 = __this_00._items;
								if (pPVar7 != null) {
									uVar2 = __this_00._size;
									if (uVar2 < (uint)pPVar7.Length) {
										__this_00._size = uVar2 + 1;
										pPVar7[(int)uVar2] = pPVar9;
										pSVar8 = this.RemoteVoiceAdded;
									}
									else {
										__this_00.AddWithResize((object)pPVar9);
										pSVar8 = this.RemoteVoiceAdded;
									}
									if (pSVar8 != null) {
										(*(code)pSVar8.invoke_impl)(pSVar8.method_code,*ppPVar19,pSVar8.method);
									}
									pPVar9 = __this_01.remoteVoice;
									ppPStack_80 = ppPVar19;
									__this_02 = new Action((object)__this_01, (intptr_t) MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass71_0_OnRemoteVoiceInfo_b__0);
									if (pPVar9 != null) {
										a = pPVar9.RemoteVoiceRemoved;
										do {
											value = Delegate.Combine((Delegate)a, (Delegate)__this_02);
											if ((value != null) &&((Action)value.klass != typeof(Action))) {
												throw new InvalidCastException();
											}
											pSVar13 = il2cpp_codegen_interlocked_compare_exchange_ref(&pPVar9.RemoteVoiceRemoved, value, a);
											bVar20 = pSVar13 != a;
											a = pSVar13;
										} while (bVar20);
										speaker = this.InstantiateSpeakerForRemoteVoice(iStack_84, (uint8_t)uStack_70, voiceInfo._UserData_k__BackingField);
										bVar20 = ((Object)speaker == null);
										ppPVar19 = ppPStack_80;
										if (bVar20) {
											pPVar3 = this.voiceComponentImpl;
											if (pPVar3 != null) {
												pPVar4 = pPVar3.logger;
												pSVar10 = (Object[])new object[1];
												if (pSVar10 != null) {
													pPVar9 = *ppPVar19;
													if ((pPVar9 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pPVar9, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_05836252;
													if ((int)pSVar10.Length == 0) goto label_0583624d;
													pSVar10[0] = (object)pPVar9;
													pSVar15 = "OnRemoteVoiceInfo: Remote GameObject not found or does not have a Speaker {0}";
													if (pPVar4 != null) {
														pPVar4.Log(pSVar15, pSVar10);
														return;
													}
												}
											}
										}
										else {
											auStack_68[0] = CONCAT44(auStack_68[0]._4_4_, iStack_84);
											pIVar11 = (object)auStack_68;
											iStack_88 = CONCAT31(iStack_88._1_3_, (char)uStack_74);
											pIVar14 = (object)iStack_88;
											pSVar15 = String.Format("Remote p#{0} v#{1}", pIVar11, pIVar14);
											if (speaker != null) {
												speaker.name = pSVar15;
												pPVar3 = speaker.impl;
												if ((pPVar3 != null) &&(pPVar4 = pPVar3.logger, pPVar4 != null)) {
													pPVar4.objName = pSVar15;
													this.LinkSpeaker(speaker, *ppPVar19);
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
			else {
				pPVar3 = this.voiceComponentImpl;
				if (pPVar3 != null) {
					pPVar4 = pPVar3.logger;
					pSVar10 = (Object[])new object[4];
					iStack_88 = playerId;
					pIVar11 = (object)iStack_88;
					if (pSVar10 != null) {
						if ((pIVar11 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar10.obj).klass)._1).element_class), pIVar14 == null)) {
	label_05836252: ;
							pIVar11 = new ArrayTypeMismatchException();
							throw pIVar11;
						}
						if ((int)pSVar10.Length != 0) {
							pSVar10[0] = pIVar11;
							uStack_89 = voiceId;
							pIVar11 = (object)uStack_89;
							if ((pIVar11 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar10.obj).klass)._1).element_class), pIVar14 == null)) goto label_05836252;
							if ((pSVar10.Length & 0xfffffffe) != 0) {
								pSVar10[1] = pIVar11;
								uStack_6c = (int32_t)ppPStack_80;
								pIVar11 = (object)uStack_6c;
								if ((pIVar11 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar10.obj).klass)._1).element_class), pIVar14 == null)) goto label_05836252;
								if (2 < (uint)pSVar10.Length) {
									pSVar10[2] = pIVar11;
									auStack_68[0] = voiceInfo._0_8_;
									auStack_68[4]._0_4_ = voiceInfo._KeyFrameInt_k__BackingField;
									auStack_68[4]._4_4_ = voiceInfo._36_4_;
									auStack_68[2]._0_4_ = voiceInfo._Bitrate_k__BackingField;
									auStack_68[2]._4_4_ = voiceInfo._Width_k__BackingField;
									auStack_68[3]._0_4_ = voiceInfo._Height_k__BackingField;
									auStack_68[3]._4_4_ = voiceInfo._FPS_k__BackingField;
									auStack_68[1]._0_4_ = voiceInfo._Channels_k__BackingField;
									auStack_68[1]._4_4_ = voiceInfo._FrameDurationUs_k__BackingField;
									pIVar11 = (object)auStack_68;
									if ((pIVar11 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar10.obj).klass)._1).element_class), pIVar14 == null)) goto label_05836252;
									if ((pSVar10.Length & 0xfffffffc) != 0) {
										pSVar10[3] = pIVar11;
										pSVar15 = "OnRemoteVoiceInfo: Skipped as codec is not Opus, [p#{0} v#{1} c#{2} i:{{{3}}}]";
										if (pPVar4 != null) {
											pPVar4.Log(pSVar15, pSVar10);
											return;
										}
										goto label_05836248;
									}
								}
							}
						}
	label_0583624d: ;
						throw new IndexOutOfRangeException();
					}
				}
			}
		}
	label_05836248: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BE")]
	[Address(RVA = "0x57264D0", Offset = "0x57254D0", VA = "0x57264D0", Slot = "12")]
	protected virtual void OnVoiceStateChanged(ClientState fromState, ClientState toState)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$OnVoiceStateChanged): 5 lines keep C-only constructs
		int piVar1;
		int length;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		List<RemoteVoiceLink> pSVar5;
		RegionHandler pPVar6;
		AppSettings pPVar7;
		bool bVar8;
		Object[] args;
		object pIVar9;
		object pIVar10;
		Recorder pPVar12;
		String pSVar13;
		LoadBalancingTransport pPVar14;
		int iVar16;
		MethodInfo method_00;
		List<Recorder> pSVar18;
		int local_38;
		int local_34;

		if (Il2CppMethodInitialized_07544f88 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Recorder_get_Count) ;
			Il2CppMethodInitialized_07544f88 = true;
		}
		pPVar2 = this.voiceComponentImpl;
		if (pPVar2 != null) {
			obj = pPVar2.logger;
			args = (Object[])new object[2];
			local_34 = fromState;
			pIVar9 = (object)local_34;
			if (args != null) {
				if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) {
	label_058268a5: ;
					pIVar9 = new ArrayTypeMismatchException();
					throw pIVar9;
				}
				if ((int)args.Length != 0) {
					args[0] = pIVar9;
					local_38 = toState;
					pIVar9 = (object)local_38;
					if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) goto label_058268a5;
					if ((args.Length & 0xfffffffe) != 0) {
						args[1] = pIVar9;
						pSVar13 = "OnVoiceStateChanged from {0} to {1}";
						if (obj != null) {
							obj.IsLogTypeAllowed(pSVar13, args);
							if (fromState == 9) {
								pSVar18 = this.recorders;
								if (pSVar18 != null) {
									method_00 = null;
									do {
										iVar16 = (int)method_00;
										if (pSVar18._size <= iVar16) {
											pSVar5 = this.cachedRemoteVoices;
											if (pSVar5 != null) {
												piVar1 = &pSVar5._version;
												*piVar1 = *piVar1 + 1;
												length = pSVar5._size;
												pSVar5._size = 0;
												if (0 < length) {
													Array.Clear((Array)pSVar5._items, 0, length);
												}
												goto label_05826758;
											}
											break;
										}
										pPVar12 = pSVar18.get_Item(iVar16);
										if (pPVar12 == null) break;
										if ((pPVar12.recordWhenJoined != false) &&(pPVar12.recordingEnabled != false)) {
											pPVar12.recordingEnabled = false;
											pPVar12.StopRecording();
										}
										method_00 = (MethodInfo)(ulong)(iVar16 + 1);
										pSVar18 = this.recorders;
									} while (pSVar18 != null);
								}
							}
							else {
	label_05826758: ;
								if (toState == 0xf) {
									pPVar14 = this.client;
									if (pPVar14 != null) {
										pPVar6 = pPVar14.RegionHandler;
										if (pPVar6 != null) {
											pPVar7 = this.Settings;
											if (pPVar7 != null) {
												pSVar13 = pPVar6.SummaryToCache;
												pPVar7.BestRegionSummaryFromStorage = pSVar13;
												pPVar14 = this.client;
												if (pPVar14 == null) goto label_0582689b;
											}
											pPVar6 = pPVar14.RegionHandler;
											if (pPVar6 == null) goto label_0582689b;
											pSVar13 = pPVar6.SummaryToCache;
											bVar8 = String.IsNullOrEmpty(pSVar13);
											if (bVar8) {
												PlayerPrefs.DeleteKey("VoiceCloudBestRegion");
											}
											else {
												PlayerPrefs.SetString("VoiceCloudBestRegion", pSVar13);
											}
										}
										return;
									}
								}
								else {
									if (toState != 9) {
										return;
									}
									pSVar18 = this.recorders;
									if (pSVar18 != null) {
										iVar16 = 0;
										do {
											if (pSVar18._size <= iVar16) {
												return;
											}
											pPVar12 = pSVar18.get_Item(iVar16);
											if (pPVar12 == null) break;
											if ((pPVar12.recordWhenJoined != false) &&(pPVar12.recordingEnabled != true)) {
												pPVar12.recordingEnabled = true;
												pPVar12.restartRecordingPending = 1;
											}
											iVar16 = iVar16 + 1;
											pSVar18 = this.recorders;
										} while (pSVar18 != null);
									}
								}
							}
						}
						goto label_0582689b;
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
	label_0582689b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BF")]
	[Address(RVA = "0x5735910", Offset = "0x5734910", VA = "0x5735910")]
	protected void CalcStatistics()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$CalcStatistics): 13 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		int iVar3;
		int iVar4;
		LoadBalancingTransport pPVar5;
		VoiceClient pPVar6;
		float fVar7;
		uint extraout_XMM0_Db;
		float fVar8;
		int iVar9;
		float fVar10;
		int iVar11;
		int iVar12;
		byte[] auVar13 = new byte[16];
		byte[] auVar14 = new byte[16];

		fVar7 = Time.time;
		pPVar5 = this.client;
		if ((pPVar5 == null) ||(pPVar6 = pPVar5.voiceClient, pPVar6 == null)) {
			throw new NullReferenceException();
		}
		iVar3 = pPVar6._FramesLost_k__BackingField;
		fVar8 = fVar7 - this.statsReferenceTime;
		iVar4 = pPVar6._FramesReceived_k__BackingField;
		if (0.0 < fVar8) {
			uVar1 = this.referenceFramesLost;
			uVar2 = this.referenceFramesReceived;
			iVar9 = iVar3 - uVar1;
			iVar11 = iVar4 - uVar2;
			iVar12 = iVar11 + iVar9;
			if (iVar12 < 1) {
				this._FramesReceivedPerSecond_k__BackingField = 0.0;
				this._FramesLostPerSecond_k__BackingField = 0.0;
				fVar8 = 0.0;
			}
			else {
				fVar10 = (float)iVar9;
				auVar13._4_4_ = fVar10;
				auVar13._0_4_ = (float)iVar11;
				auVar13._8_8_ = 0;
				auVar14._4_4_ = fVar8;
				auVar14._0_4_ = fVar8;
				auVar14._8_4_ = extraout_XMM0_Db;
				auVar14._12_4_ = extraout_XMM0_Db;
				auVar14 = divps(auVar13, auVar14);
				this._FramesReceivedPerSecond_k__BackingField = (float)auVar14._0_4_;
				this._FramesLostPerSecond_k__BackingField = (float)auVar14._4_4_;
				fVar8 = (fVar10 * 100.0) / (float)iVar12;
			}
			this._FramesLostPercent_k__BackingField = fVar8;
		}
		this.referenceFramesReceived = iVar4;
		this.referenceFramesLost = iVar3;
		this.statsReferenceTime = fVar7;
		return;
	}

	[Token(Token = "0x60000C0")]
	[Address(RVA = "0x57350E0", Offset = "0x57340E0", VA = "0x57350E0")]
	private void LinkSpeaker(Speaker speaker, RemoteVoiceLink remoteVoice)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$LinkSpeaker): 10 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Speaker pPVar3;
		VoiceComponentImpl pPVar4;
		VoiceComponentImpl.LoggerImpl obj;
		List<Speaker> __this_00;
		Speaker[] pPVar7;
		Action<Speaker> pSVar8;
		code *vtableDispatch;
		String fmt;
		bool bVar10;
		VoiceConnection.c__DisplayClass74_0 __this_01;
		Object[] args;
		object pIVar11;
		Action __this_02;
		Action pSVar13;
		Delegate value;
		Action a;
		Speaker* targetAddress;

		__this_01 = new VoiceConnection.c__DisplayClass74_0();
		if (__this_01 != null) {
			__this_01.__4__this = this;
			targetAddress = &__this_01.speaker;
			__this_01.speaker = speaker;
			pPVar3 = __this_01.speaker;
			if (pPVar3 != null) {
				bVar10 = pPVar3.Link(remoteVoice);
				if (!bVar10) {
					return;
				}
				pPVar4 = this.voiceComponentImpl;
				if (pPVar4 != null) {
					obj = pPVar4.logger;
					args = (Object[])new object[1];
					if (args != null) {
						if ((remoteVoice != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)remoteVoice, (((args.obj).klass)._1).element_class), pIVar11 == null)) {
							pIVar11 = new ArrayTypeMismatchException();
							throw pIVar11;
						}
						if ((int)args.Length == 0) {
							throw new IndexOutOfRangeException();
						}
						args[0] = (object)remoteVoice;
						fmt = "Speaker linked with remote voice {0}";
						if (obj != null) {
							obj.IsLogTypeAllowed(fmt, args);
							__this_00 = this.linkedSpeakers;
							if (__this_00 != null) {
								pPVar3 = *targetAddress;
								piVar1 = &__this_00._version;
								*piVar1 = *piVar1 + 1;
								pPVar7 = __this_00._items;
								if (pPVar7 != null) {
									uVar2 = __this_00._size;
									if (uVar2 < (uint)pPVar7.Length) {
										__this_00._size = uVar2 + 1;
										pPVar7[(int)uVar2] = pPVar3;
									}
									else {
										__this_00.AddWithResize((object)pPVar3);
									}
									__this_02 = new Action((object)__this_01, (intptr_t) MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass74_0_LinkSpeaker_b__0);
									if (remoteVoice != null) {
										a = remoteVoice.RemoteVoiceRemoved;
										while ((value = Delegate.Combine((Delegate)a, (Delegate)__this_02), value == null ||((Action)value.klass == typeof(Action)))) {
											pSVar13 = il2cpp_codegen_interlocked_compare_exchange_ref(&remoteVoice.RemoteVoiceRemoved, value, a);
											bVar10 = pSVar13 == a;
											a = pSVar13;
											if (bVar10) {
												pSVar8 = this.SpeakerLinked;
												if (pSVar8 == null) {
													return;
												}
												vtableDispatch = (code)pSVar8.invoke_impl;
												(*vtableDispatch)(pSVar8.method_code,*targetAddress,pSVar8.method, vtableDispatch);
												return;
											}
										}
										throw new InvalidCastException();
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

	[Token(Token = "0x60000C1")]
	[Address(RVA = "0x57337B0", Offset = "0x57327B0", VA = "0x57337B0")]
	public bool AddRecorder(Recorder rec)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$AddRecorder): 3 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<Recorder> pSVar3;
		Recorder[] pPVar4;
		VoiceComponentImpl pPVar5;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		bool bVar9;
		Object[] args;
		object pIVar10;

		pSVar3 = this.recorders;
		if (pSVar3 != null) {
			bVar9 = pSVar3.Contains((object)rec);
			if (bVar9) {
				return false;
			}
			if (rec != null) {
				bVar9 = rec.Init(this);
				if (bVar9) {
					pSVar3 = this.recorders;
					if (pSVar3 != null) {
						piVar1 = &pSVar3._version;
						*piVar1 = *piVar1 + 1;
						pPVar4 = pSVar3._items;
						if (pPVar4 != null) {
							uVar2 = pSVar3._size;
							if (uVar2 < (uint)pPVar4.Length) {
								pSVar3._size = uVar2 + 1;
								pPVar4[(int)uVar2] = rec;
								return true;
							}
							pSVar3.AddWithResize((object)rec);
							return true;
						}
					}
				}
				else {
					pPVar5 = this.voiceComponentImpl;
					if (pPVar5 != null) {
						obj = pPVar5.logger;
						args = (Object[])new object[1];
						if (args != null) {
							pIVar10 = il2cpp_vm_Object_IsInst((object)rec, (((args.obj).klass)._1).element_class);
							if (pIVar10 == null) {
								pIVar10 = new ArrayTypeMismatchException();
								throw pIVar10;
							}
							if ((int)args.Length == 0) {
								throw new IndexOutOfRangeException();
							}
							args[0] = (object)rec;
							fmt = "AddRecorder: failed to init recorder {0}.";
							if (obj != null) {
								obj.get_logEnabled(fmt, args);
								return false;
							}
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000C2")]
	[Address(RVA = "0x572F8F0", Offset = "0x572E8F0", VA = "0x572F8F0")]
	public void RemoveRecorder(Recorder rec)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$RemoveRecorder): clean
		List<Recorder> __this_00;
		bool bVar1;

		bVar1 = ((Object)rec != null);
		if (bVar1) {
			if (rec != null) {
				rec.StopRecording();
				rec.voiceConnection = null;
				__this_00 = this.recorders;
				if (__this_00 != null) {
					__this_00.Remove((object)rec);
					return;
				}
			}
			throw new NullReferenceException();
		}
		return;
	}

	[Token(Token = "0x60000C3")]
	[Address(RVA = "0x57362D0", Offset = "0x57352D0", VA = "0x57362D0", Slot = "13")]
	protected virtual void OnOperationResponseReceived(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$OnOperationResponseReceived): 8 lines keep C-only constructs
		short sVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		String tag;
		object pIVar4;
		Il2CppClass pIVar5;
		object pIVar6;
		object pIVar7;
		byte local_2b;
		short local_2a;

		if (operationResponse != null) {
			sVar1 = operationResponse.ReturnCode;
			if ((sVar1 == 0) || ((operationResponse.OperationCode == 0xe1 && (sVar1 != 0x7ff8)))) {
				return;
			}
			pPVar2 = this.voiceComponentImpl;
			if (pPVar2 != null) {
				obj = pPVar2.logger;
				pIVar4 = new object[3];
				local_2b = operationResponse.OperationCode;
				pIVar5 = (Il2CppClass)(object)local_2b;
				if (pIVar4 != null) {
					if ((pIVar5 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)pIVar5, (pIVar4.klass._1).element_class), pIVar6 == null)) {
	label_058364f4: ;
						pIVar4 = new ArrayTypeMismatchException();
						throw pIVar4;
					}
					if (*(int)&pIVar4[1].monitor != 0) {
						pIVar4[2].klass = pIVar5;
						local_2a = operationResponse.ReturnCode;
						pIVar6 = (object)local_2a;
						if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (pIVar4.klass._1).element_class), pIVar7 == null)) goto label_058364f4;
						if (((ulong)pIVar4[1].monitor & 0xfffffffe) != 0) {
							pIVar4[2].monitor = pIVar6;
							pIVar5 = (Il2CppClass)operationResponse.DebugMessage;
							if ((pIVar5 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)pIVar5, (pIVar4.klass._1).element_class), pIVar6 == null)) goto label_058364f4;
							if (2 < *(uint)&pIVar4[1].monitor) {
								pIVar4[3].klass = pIVar5;
								tag = "Operation {0} response error code {1} message {2}";
								if (obj != null) {
									pIVar5 = (Il2CppClass)obj.klass;
									obj.get_logHandler(tag, pIVar4);
									return;
								}
								goto label_058364ea;
							}
						}
					}
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_058364ea: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000C4")]
	[Address(RVA = "0x5727630", Offset = "0x5726630", VA = "0x5727630")]
	public VoiceConnection()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c (Photon.Voice.Unity.VoiceConnection$$.ctor): clean
		int iVar1;
		VoiceComponentImpl __this_00;
		List<RemoteVoiceLink> __this_01;
		List<Speaker> __this_02;
		List<Recorder> __this_03;

		__this_00 = new VoiceComponentImpl();
		this.voiceComponentImpl = __this_00;
		this.runInBackground = true;
		this.statsResetInterval = 1000;
		iVar1 = Environment.TickCount;
		this.nextStatsTickCount = iVar1;
		__this_01 = new List<RemoteVoiceLink>();
		this.cachedRemoteVoices = __this_01;
		__this_02 = new List<Speaker>();
		this.linkedSpeakers = __this_02;
		__this_03 = new List<Recorder>();
		this.recorders = __this_03;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Unity/VoiceConnection.c.

	// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass70_0$$.ctor: clean
	private void c__DisplayClass70_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass71_0$$.ctor: clean
	private void c__DisplayClass71_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass74_0$$.ctor: clean
	private void c__DisplayClass74_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass70_0$$<InstantiateSpeakerPrefab>b__0: 1 lines keep C-only constructs
	private void c__DisplayClass70_0__InstantiateSpeakerPrefab_b__0(Speaker s)
	{
		VoiceConnection pPVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		Object pUVar3;
		Object[] args;
		String pSVar6;
		object pIVar7;

		pPVar1 = this.__4__this;
		if ((pPVar1 != null) &&(pPVar2 = pPVar1.voiceComponentImpl, pPVar2 != null)) {
			obj = pPVar2.logger;
			args = (Object[])new object[1];
			pUVar3 = (Object)this.go;
			if (pUVar3 != null) {
				pSVar6 = pUVar3.name;
				if (args != null) {
					if (pSVar6 != null) {
						pIVar7 = il2cpp_vm_Object_IsInst((object)pSVar6, (((args.obj).klass)._1).element_class);
						if (pIVar7 == null) {
							pIVar7 = new ArrayTypeMismatchException();
							throw pIVar7;
						}
					}
					if ((int)args.Length == 0) {
						throw new IndexOutOfRangeException();
					}
					args[0] = (object)pSVar6;
					pSVar6 = "OnRemoteVoiceRemoveAction: destroying VoiceConnection.SpeakerPrefab instance [{0}]";
					if (obj != null) {
						obj.IsLogTypeAllowed(pSVar6, args);
						pUVar3 = (Object)this.go;
						Object.Destroy(pUVar3);
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass71_0$$<OnRemoteVoiceInfo>b__0: 1 lines keep C-only constructs
	private void c__DisplayClass71_0__OnRemoteVoiceInfo_b__0()
	{
		VoiceConnection pPVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		RemoteVoiceLink obj_00;
		List<RemoteVoiceLink> __this_00;
		String fmt;
		Object[] args;
		object pIVar5;

		pPVar1 = this.__4__this;
		if ((pPVar1 != null) &&(pPVar2 = pPVar1.voiceComponentImpl, pPVar2 != null)) {
			obj = pPVar2.logger;
			args = (Object[])new object[1];
			if (args != null) {
				obj_00 = this.remoteVoice;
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
				fmt = "OnRemoteVoiceInfo: RemoteVoiceRemoved {0}";
				if (obj != null) {
					obj.IsLogTypeAllowed(fmt, args);
					pPVar1 = this.__4__this;
					if ((pPVar1 != null) &&(__this_00 = pPVar1.cachedRemoteVoices, __this_00 != null)) {
						__this_00.Remove((object)this.remoteVoice);
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass74_0$$<LinkSpeaker>b__0: clean
	private void c__DisplayClass74_0__LinkSpeaker_b__0()
	{
		VoiceConnection pPVar1;
		List<Speaker> __this_00;

		pPVar1 = this.__4__this;
		if ((pPVar1 == null) ||(__this_00 = pPVar1.linkedSpeakers, __this_00 == null)) {
			throw new NullReferenceException();
		}
		__this_00.Remove((object)this.speaker);
		return;
	}
}
