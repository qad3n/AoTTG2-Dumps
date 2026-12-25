// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LoadBalancingTransport
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LoadBalancingTransport.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/LoadBalancingTransport.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Voice;

[Token(Token = "0x2000099")]
public class LoadBalancingTransport : LoadBalancingClient, IVoiceTransport, ILogger, IDisposable
{
	[Token(Token = "0x4000285")]
	internal const int REMOTE_VOICE_CHANNEL = 0;

	[Token(Token = "0x4000286")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x188")]
	protected VoiceClient voiceClient;

	[Token(Token = "0x4000287")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x190")]
	private PhotonTransportProtocol protocol;

	[Token(Token = "0x4000288")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x198")]
	protected readonly bool cppCompatibilityMode;

	[Token(Token = "0x170000EC")]
	public VoiceClient VoiceClient
	{
		[Token(Token = "0x600034B")]
		[Address(RVA = "0x571E100", Offset = "0x571D100", VA = "0x571E100")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$get_VoiceClient): clean
			return this.voiceClient;
		}
	}

	[Token(Token = "0x170000ED")]
	protected virtual byte FrameCode
	{
		[Token(Token = "0x6000357")]
		[Address(RVA = "0x571E720", Offset = "0x571D720", VA = "0x571E720", Slot = "33")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$get_FrameCode): clean
			return 0xca;
		}
	}

	[Token(Token = "0x600034A")]
	[Address(RVA = "0x571E0E0", Offset = "0x571D0E0", VA = "0x571E0E0", Slot = "31")]
	public virtual int GetPayloadFragmentSize(SendFrameParams par)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$GetPayloadFragmentSize): clean
		if (par._TargetPlayers_k__BackingField == null) {
			return 0x454;
		}
		return 0x451 - (int)(par._TargetPlayers_k__BackingField).Length;
	}

	[Token(Token = "0x600034C")]
	[Address(RVA = "0x571E110", Offset = "0x571D110", VA = "0x571E110", Slot = "26")]
	public void LogError(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$LogError): clean
		String pSVar1;

		pSVar1 = String.Format(fmt, args);
		this.DebugReturn(1, pSVar1);
		return;
	}

	[Token(Token = "0x600034D")]
	[Address(RVA = "0x571E150", Offset = "0x571D150", VA = "0x571E150", Slot = "27")]
	public void LogWarning(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$LogWarning): clean
		String pSVar1;

		pSVar1 = String.Format(fmt, args);
		this.DebugReturn(2, pSVar1);
		return;
	}

	[Token(Token = "0x600034E")]
	[Address(RVA = "0x571E190", Offset = "0x571D190", VA = "0x571E190", Slot = "28")]
	public void LogInfo(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$LogInfo): clean
		String pSVar1;

		pSVar1 = String.Format(fmt, args);
		this.DebugReturn(3, pSVar1);
		return;
	}

	[Token(Token = "0x600034F")]
	[Address(RVA = "0x571E1D0", Offset = "0x571D1D0", VA = "0x571E1D0", Slot = "29")]
	public void LogDebug(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$LogDebug): clean
		String pSVar1;

		pSVar1 = String.Format(fmt, args);
		this.DebugReturn(5, pSVar1);
		return;
	}

	[Token(Token = "0x6000350")]
	[Address(RVA = "0x571E210", Offset = "0x571D210", VA = "0x571E210", Slot = "19")]
	public bool IsChannelJoined(int channelId)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$IsChannelJoined): clean
		return this.state == 9;
	}

	[Token(Token = "0x6000351")]
	[Address(RVA = "0x571E220", Offset = "0x571D220", VA = "0x571E220")]
	public LoadBalancingTransport([Optional] ILogger logger, ConnectionProtocol connectionProtocol = ConnectionProtocol.Udp, bool cppCompatibilityMode = false)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$.ctor): 2 lines keep C-only constructs
		Action<EventData> __this_00;
		Action<T1, T2> __this_01;
		VoiceClient pPVar1;
		LoadBalancingPeer pPVar2;
		PhotonTransportProtocol __this_02;

		base(connectionProtocol);
		if (logger == null) {
			logger = (ILogger)this;
		}
		this._ClientType_k__BackingField = 1;
		this.cppCompatibilityMode = cppCompatibilityMode;
		__this_00 = new Action<EventData>((object)this, (intptr_t)(this.klass.vtable)._35_onEventActionVoiceClient.method);
		this.add_EventReceived(__this_00);
		__this_01 = new Action<ClientState, ClientState>((object)this, (intptr_t)MethodInfo_Photon_Voice_LoadBalancingTransport_onStateChangeVoiceClient);
		this.add_StateChanged((Action<ClientState, ClientState>)__this_01);
		pPVar1 = new VoiceClient((IVoiceTransport)this, logger, (VoiceClient.CreateOptions)0x0);
		this.voiceClient = pPVar1;
		pPVar2 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar2 == null) {
	label_0581e3f5: ;
			throw new NullReferenceException();
		}
		if (pPVar2.ChannelCount < 4) {
			if ((typeof(LoadBalancingClient)._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar2 == null) goto label_0581e3f5;
			}
			pPVar2.ChannelCount = 4;
		}
		pPVar1 = this.voiceClient;
		__this_02 = new PhotonTransportProtocol(pPVar1, logger);
		this.protocol = __this_02;
		return;
	}

	[Token(Token = "0x6000352")]
	[Address(RVA = "0x571E400", Offset = "0x571D400", VA = "0x571E400")]
	public new void Service()
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$Service): clean
		VoiceClient __this_00;

		this.Service();
		__this_00 = this.voiceClient;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Service();
		return;
	}

	[Token(Token = "0x6000353")]
	[Address(RVA = "0x571E430", Offset = "0x571D430", VA = "0x571E430", Slot = "32")]
	[Obsolete("Use LoadBalancingPeer::OpChangeGroups().")]
	public virtual bool ChangeAudioGroups(byte[] groupsToRemove, byte[] groupsToAdd)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$ChangeAudioGroups): clean
		LoadBalancingPeer pPVar1;
		bool bVar2;

		pPVar1 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		bVar2 = pPVar1.OpChangeGroups(groupsToRemove, groupsToAdd);
		return bVar2;
	}

	[Token(Token = "0x6000354")]
	[Address(RVA = "0x571E460", Offset = "0x571D460", VA = "0x571E460")]
	private RaiseEventOptions buildEvOptFromTargets(bool targetMe, int[] targetPlayers)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$buildEvOptFromTargets): 5 lines keep C-only constructs
		Player pPVar1;
		RaiseEventOptions __this_00;
		Int32[] pSVar2;
		Il2CppClass klass;
		ArgumentException __this_01;
		String message;
		MethodInfo lastManagedFrame;
		uint uVar3;

		__this_00 = new RaiseEventOptions();
		if (targetMe) {
			if (targetPlayers == null) {
				if (__this_00 != null) {
					__this_00.Receivers = 1;
					return __this_00;
				}
			}
			else if (targetPlayers.Length == 0) {
				pSVar2 = (Int32[])new int[1];
				pPVar1 = this._LocalPlayer_k__BackingField;
				if ((pPVar1 != null) && (pSVar2 != null)) {
					if ((int)pSVar2.Length == 0) {
	label_0581e60f: ;
						throw new IndexOutOfRangeException();
					}
					pSVar2[0] = pPVar1.actorNumber;
					if (__this_00 != null) {
						__this_00.TargetActors = pSVar2;
						goto label_0581e569;
					}
				}
			}
			else {
				pSVar2 = (Int32[])new int[(int)targetPlayers.Length + 1];
				if (__this_00 != null) {
					__this_00.TargetActors = pSVar2;
					Array.Copy((Array)targetPlayers, (Array)__this_00.TargetActors, (int32_t)targetPlayers.Length);
					pPVar1 = this._LocalPlayer_k__BackingField;
					if ((pPVar1 != null) &&(pSVar2 = __this_00.TargetActors, pSVar2 != null)) {
						uVar3 = (uint)targetPlayers.Length;
						if (uVar3 < (uint)pSVar2.Length) {
							pSVar2[(int)uVar3] = pPVar1.actorNumber;
							return __this_00;
						}
						goto label_0581e60f;
					}
				}
			}
		}
		else if (__this_00 != null) {
			pSVar2 = __this_00.TargetActors;
			if ((pSVar2 != null) && (pSVar2.Length == 0)) {
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
				__this_01 = (ArgumentException)il2cpp_codegen_object_new(klass);
				message = il2cpp_codegen_get_runtime_metadata(&"LoadBalancingTransport: no targets specified in Send* method call");
				__this_01 = new ArgumentException(message);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_LoadBalancingTransport_buildEvOptFromTargets);
				throw (object)__this_01;
			}
			__this_00.TargetActors = targetPlayers;
	label_0581e569: ;
			return __this_00;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000355")]
	[Address(RVA = "0x571E620", Offset = "0x571D620", VA = "0x571E620", Slot = "20")]
	public void SendVoiceInfo(LocalVoice voice, int channelId, bool targetMe, int[] targetPlayers)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$SendVoiceInfo): 3 lines keep C-only constructs
		PhotonTransportProtocol __this_00;
		Object[] pSVar1;
		RaiseEventOptions pPVar2;
		undefined7 in_register_00000009;
		MethodInfo method_00;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, targetMe);
		__this_00 = this.protocol;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = __this_00.buildVoicesInfo(voice);
		pPVar2 = this.buildEvOptFromTargets(targetMe, targetPlayers) ;
		this.OpRaiseEvent(0xca, &pSVar1.obj, pPVar2, (SendOptions)((ulong)(channelId & 0xff) << 0x28 | 1));
		return;
	}

	[Token(Token = "0x6000356")]
	[Address(RVA = "0x571E6A0", Offset = "0x571D6A0", VA = "0x571E6A0", Slot = "21")]
	public void SendVoiceRemove(LocalVoice voice, int channelId, bool targetMe, int[] targetPlayers)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$SendVoiceRemove): 3 lines keep C-only constructs
		PhotonTransportProtocol __this_00;
		Object[] pSVar1;
		RaiseEventOptions pPVar2;
		undefined7 in_register_00000009;
		MethodInfo method_00;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, targetMe);
		__this_00 = this.protocol;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = __this_00.buildVoiceRemoveMessage(voice);
		pPVar2 = this.buildEvOptFromTargets(targetMe, targetPlayers) ;
		this.OpRaiseEvent(0xca, &pSVar1.obj, pPVar2, (SendOptions)((ulong)(channelId & 0xff) << 0x28 | 1));
		return;
	}

	[Token(Token = "0x6000358")]
	[Address(RVA = "0x571E730", Offset = "0x571D730", VA = "0x571E730", Slot = "34")]
	protected virtual object buildFrameMessage(byte voiceId, byte evNumber, byte frNumber, ArraySegment<byte> data, FrameFlags flags)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$buildFrameMessage): 1 lines keep C-only constructs
		PhotonTransportProtocol __this_00;
		Object[] pSVar1;

		__this_00 = this.protocol;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = __this_00.buildFrameMessage(voiceId, evNumber, frNumber, data, flags);
		return &pSVar1.obj;
	}

	[Token(Token = "0x6000359")]
	[Address(RVA = "0x571E760", Offset = "0x571D760", VA = "0x571E760", Slot = "22")]
	public void SendFrame(ArraySegment<byte> data, FrameFlags flags, byte evNumber, byte frNumber, byte voiceId, int channelId, SendFrameParams par)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$SendFrame): 2 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		byte uVar2;
		bool bVar3;
		object pIVar4;
		RaiseEventOptions pPVar5;
		MethodInfo method_00;
		ulong uVar6;
		undefined7 in_register_00000089;

		method_00 = (MethodInfo)(CONCAT71(in_register_00000089, frNumber) & 0xffffffff);
		pIVar4 = this.buildFrameMessage(voiceId, evNumber, (uint8_t)method_00, data, flags);
		uVar6 = 1;
		if (((flags & 1) == 0) &&(uVar6 = (ulong)par._Reliable_k__BackingField, this.cppCompatibilityMode == false)) {
			uVar6 = (ulong)(uVar6 == 0) ^ 3;
		}
		pPVar5 = this.buildEvOptFromTargets(par._TargetMe_k__BackingField, par._TargetPlayers_k__BackingField);
		if (pPVar5 != null) {
			pPVar5.InterestGroup = par._InterestGroup_k__BackingField;
			uVar2 = this.get_FrameCode();
			this.OpRaiseEvent(uVar2, pIVar4, pPVar5, (SendOptions)((ulong)par._Encrypt_k__BackingField << 0x20 | (ulong)(channelId & 0xff) << 0x28 | uVar6 ));
			while (true) {
				pPVar1 = this._LoadBalancingPeer_k__BackingField;
				if (!(pPVar1 != null)) break;
				bVar3 = pPVar1.SendOutgoingCommands();
				if (!bVar3) {
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600035A")]
	[Address(RVA = "0x571E880", Offset = "0x571D880", VA = "0x571E880", Slot = "23")]
	public string ChannelIdStr(int channelId)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$ChannelIdStr): clean
		return null;
	}

	[Token(Token = "0x600035B")]
	[Address(RVA = "0x571E890", Offset = "0x571D890", VA = "0x571E890", Slot = "24")]
	public string PlayerIdStr(int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$PlayerIdStr): clean
		return null;
	}

	[Token(Token = "0x600035C")]
	[Address(RVA = "0x571E8A0", Offset = "0x571D8A0", VA = "0x571E8A0", Slot = "35")]
	protected virtual void onEventActionVoiceClient(EventData ev)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$onEventActionVoiceClient): clean
		byte uVar1;
		PhotonTransportProtocol __this_00;
		Player pPVar2;
		VoiceClient pPVar3;
		int iVar4;
		int iVar5;
		object content0;

		if (ev != null) {
			uVar1 = ev.Code;
			if (uVar1 == 0xff) {
				iVar4 = ev.Sender;
				pPVar2 = this._LocalPlayer_k__BackingField;
				if (pPVar2 != null) {
					if (iVar4 == pPVar2.actorNumber) {
						return;
					}
					pPVar3 = this.voiceClient;
					if (pPVar3 != null) {
						pPVar3.onPlayerJoin(iVar4);
						return;
					}
				}
			}
			else if (uVar1 == 0xfe) {
				iVar4 = ev.Sender;
				pPVar2 = this._LocalPlayer_k__BackingField;
				if (pPVar2 != null) {
					pPVar3 = this.voiceClient;
					if (iVar4 == pPVar2.actorNumber) {
						if (pPVar3 != null) {
							pPVar3.clearRemoteVoices();
							return;
						}
					}
					else if (pPVar3 != null) {
						pPVar3.onPlayerLeave(iVar4);
						return;
					}
				}
			}
			else {
				if (uVar1 != 0xca) {
					return;
				}
				__this_00 = this.protocol;
				content0 = ev.get_Item(0xf5);
				iVar4 = ev.Sender;
				iVar5 = ev.Sender;
				pPVar2 = this._LocalPlayer_k__BackingField;
				if ((pPVar2 != null) &&(__this_00 != null)) {
					__this_00.onVoiceEvent(content0, 0, iVar4, iVar5 == pPVar2.actorNumber);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600035D")]
	[Address(RVA = "0x571E9E0", Offset = "0x571D9E0", VA = "0x571E9E0")]
	private void onStateChangeVoiceClient(ClientState fromState, ClientState state)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$onStateChangeVoiceClient): clean
		VoiceClient pPVar1;

		if (fromState == 9) {
			pPVar1 = this.voiceClient;
			if (pPVar1 == null) goto label_0581ea21;
			pPVar1.clearRemoteVoices();
		}
		if (state != 9) {
			return;
		}
		pPVar1 = this.voiceClient;
		if (pPVar1 != null) {
			pPVar1.onJoinAllChannels() ;
			return;
		}
	label_0581ea21: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600035E")]
	[Address(RVA = "0x571EA30", Offset = "0x571DA30", VA = "0x571EA30", Slot = "30")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport.c (Photon.Voice.LoadBalancingTransport$$Dispose): clean
		VoiceClient __this_00;

		__this_00 = this.voiceClient;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Dispose();
		return;
	}
}
