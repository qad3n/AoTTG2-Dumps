// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.LoadBalancingClient
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/LoadBalancingClient.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Net;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000010")]
public class LoadBalancingClient : IPhotonPeerListener
{
	[Token(Token = "0x2000011")]
	private class EncryptionDataParameters
	{
		[Token(Token = "0x40000BE")]
		public const byte Mode = 0;

		[Token(Token = "0x40000BF")]
		public const byte Secret1 = 1;

		[Token(Token = "0x40000C0")]
		public const byte Secret2 = 2;

		[Token(Token = "0x60000C0")]
		[Address(RVA = "0x56B7F50", Offset = "0x56B6F50", VA = "0x56B7F50")]
		public EncryptionDataParameters()
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient.EncryptionDataParameters$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x2000012")]
	private class CallbackTargetChange
	{
		[Token(Token = "0x40000C1")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
		public readonly object Target;

		[Token(Token = "0x40000C2")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
		public readonly bool AddTarget;

		[Token(Token = "0x60000C1")]
		[Address(RVA = "0x56B7D90", Offset = "0x56B6D90", VA = "0x56B7D90")]
		public CallbackTargetChange(object target, bool addTarget)
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient.CallbackTargetChange$$.ctor): clean
			base();
			this.Target = target;
			this.AddTarget = addTarget;
			return;
		}
	}

	[Token(Token = "0x400008A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	public NetworkCredential AppVersion;

	[Token(Token = "0x400008E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x38")]
	public AuthModeOption AuthMode;

	[Token(Token = "0x400008F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x3C")]
	public EncryptionMode EncryptionMode;

	[Token(Token = "0x4000091")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x48")]
	private object tokenCache;

	[Token(Token = "0x4000093")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	public string NameServerHost;

	[Token(Token = "0x4000094")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	private static readonly Dictionary<ConnectionProtocol, int> ProtocolToNameServerPort;

	[Token(Token = "0x4000096")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x62")]
	public PhotonPortDefinition ServerPortOverrides;

	[Token(Token = "0x400009B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x88")]
	public string ProxyServerAddress;

	[Token(Token = "0x400009C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x90")]
	private ClientState state;

	[Token(Token = "0x400009D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x98")]
	[CompilerGenerated]
	private Action<ClientState, ClientState> m_StateChanged;

	[Token(Token = "0x400009E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA0")]
	[CompilerGenerated]
	private Action<EventData> m_EventReceived;

	[Token(Token = "0x400009F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA8")]
	[CompilerGenerated]
	private Action<OperationResponse> m_OpResponseReceived;

	[Token(Token = "0x40000A0")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xB0")]
	public ConnectionCallbacksContainer ConnectionCallbackTargets;

	[Token(Token = "0x40000A1")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xB8")]
	public MatchMakingCallbacksContainer MatchMakingCallbackTargets;

	[Token(Token = "0x40000A2")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC0")]
	internal InRoomCallbacksContainer InRoomCallbackTargets;

	[Token(Token = "0x40000A3")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC8")]
	internal LobbyCallbacksContainer LobbyCallbackTargets;

	[Token(Token = "0x40000A4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xD0")]
	internal WebRpcCallbacksContainer WebRpcCallbackTargets;

	[Token(Token = "0x40000A5")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xD8")]
	internal ErrorInfoCallbacksContainer ErrorInfoCallbackTargets;

	[Token(Token = "0x40000A7")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xE8")]
	public SystemConnectionSummary SystemConnectionSummary;

	[Token(Token = "0x40000A9")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xF8")]
	public bool EnableLobbyStatistics;

	[Token(Token = "0x40000AA")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x100")]
	private readonly List<TypedLobbyInfo> lobbyStatistics;

	[Token(Token = "0x40000B0")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x124")]
	private JoinType lastJoinType;

	[Token(Token = "0x40000B1")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x128")]
	private EnterRoomParams enterRoomParamsCache;

	[Token(Token = "0x40000B2")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x130")]
	private OperationResponse failedRoomEntryOperation;

	[Token(Token = "0x40000B3")]
	private const int FriendRequestListMax = 512;

	[Token(Token = "0x40000B4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x138")]
	private string[] friendListRequested;

	[Token(Token = "0x40000B7")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x150")]
	public RegionHandler RegionHandler;

	[Token(Token = "0x40000B8")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x158")]
	private string bestRegionSummaryFromStorage;

	[Token(Token = "0x40000B9")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x160")]
	public string SummaryToCache;

	[Token(Token = "0x40000BA")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x168")]
	private bool connectToBestRegion;

	[Token(Token = "0x40000BB")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x170")]
	private readonly Queue<CallbackTargetChange> callbackTargetChanges;

	[Token(Token = "0x40000BC")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x178")]
	private readonly HashSet<object> callbackTargets;

	[Token(Token = "0x40000BD")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x180")]
	public int NameServerPortInAppSettings;

	[Token(Token = "0x1700000D")]
	public LoadBalancingPeer LoadBalancingPeer
	{
		[Token(Token = "0x6000044")]
		[Address(RVA = "0x56AAB80", Offset = "0x56A9B80", VA = "0x56AAB80")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_LoadBalancingPeer): clean
			return this._LoadBalancingPeer_k__BackingField;
		}
		[Token(Token = "0x6000045")]
		[Address(RVA = "0x56AAB90", Offset = "0x56A9B90", VA = "0x56AAB90")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_LoadBalancingPeer): clean
			this._LoadBalancingPeer_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000E")]
	public SerializationProtocol SerializationProtocol
	{
		[Token(Token = "0x6000046")]
		[Address(RVA = "0x56AABA0", Offset = "0x56A9BA0", VA = "0x56AABA0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_SerializationProtocol): clean
			LoadBalancingPeer pPVar1;

			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1._SerializationProtocolType_k__BackingField;
		}
		[Token(Token = "0x6000047")]
		[Address(RVA = "0x56AABC0", Offset = "0x56A9BC0", VA = "0x56AABC0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_SerializationProtocol): clean
			LoadBalancingPeer pPVar1;

			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			pPVar1._SerializationProtocolType_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000F")]
	public string AppId
	{
		[Token(Token = "0x6000048")]
		[Address(RVA = "0x56AABE0", Offset = "0x56A9BE0", VA = "0x56AABE0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_AppId): clean
			return this._AppId_k__BackingField;
		}
		[Token(Token = "0x6000049")]
		[Address(RVA = "0x56AABF0", Offset = "0x56A9BF0", VA = "0x56AABF0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_AppId): clean
			this._AppId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000010")]
	public ClientAppType ClientType
	{
		[Token(Token = "0x600004A")]
		[Address(RVA = "0x56AAC00", Offset = "0x56A9C00", VA = "0x56AAC00")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_ClientType): clean
			return this._ClientType_k__BackingField;
		}
		[Token(Token = "0x600004B")]
		[Address(RVA = "0x56AAC10", Offset = "0x56A9C10", VA = "0x56AAC10")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_ClientType): clean
			this._ClientType_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000011")]
	public AuthenticationValues AuthValues
	{
		[Token(Token = "0x600004C")]
		[Address(RVA = "0x56AAC20", Offset = "0x56A9C20", VA = "0x56AAC20")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_AuthValues): clean
			return this._AuthValues_k__BackingField;
		}
		[Token(Token = "0x600004D")]
		[Address(RVA = "0x56AAC30", Offset = "0x56A9C30", VA = "0x56AAC30")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_AuthValues): clean
			this._AuthValues_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000012")]
	public ConnectionProtocol? ExpectedProtocol
	{
		[Token(Token = "0x600004E")]
		[Address(RVA = "0x56AAC40", Offset = "0x56A9C40", VA = "0x56AAC40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_ExpectedProtocol): clean
			return (Nullable<ConnectionProtocol>)this._ExpectedProtocol_k__BackingField;
		}
		[Token(Token = "0x600004F")]
		[Address(RVA = "0x56AAC50", Offset = "0x56A9C50", VA = "0x56AAC50")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_ExpectedProtocol): clean
			this._ExpectedProtocol_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000013")]
	private object TokenForInit
	{
		[Token(Token = "0x6000050")]
		[Address(RVA = "0x56AAC60", Offset = "0x56A9C60", VA = "0x56AAC60")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_TokenForInit): clean
			AuthenticationValues pPVar1;

			if ((this.AuthMode == 0) ||(pPVar1 = this._AuthValues_k__BackingField, pPVar1 == null)) {
				return null;
			}
			return pPVar1._Token_k__BackingField;
		}
	}

	[Token(Token = "0x17000014")]
	public bool IsUsingNameServer
	{
		[Token(Token = "0x6000051")]
		[Address(RVA = "0x56AAC80", Offset = "0x56A9C80", VA = "0x56AAC80")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_IsUsingNameServer): clean
			return this._IsUsingNameServer_k__BackingField;
		}
		[Token(Token = "0x6000052")]
		[Address(RVA = "0x56AAC90", Offset = "0x56A9C90", VA = "0x56AAC90")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_IsUsingNameServer): clean
			this._IsUsingNameServer_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000015")]
	public string NameServerAddress
	{
		[Token(Token = "0x6000053")]
		[Address(RVA = "0x56AACA0", Offset = "0x56A9CA0", VA = "0x56AACA0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_NameServerAddress): clean
			String pSVar1;

			return pSVar1;
		}
	}

	[Token(Token = "0x17000016")]
	[Obsolete("Set port overrides in ServerPortOverrides. Not used anymore!")]
	public bool UseAlternativeUdpPorts
	{
		[Token(Token = "0x6000054")]
		[Address(RVA = "0x56AAEE0", Offset = "0x56A9EE0", VA = "0x56AAEE0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_UseAlternativeUdpPorts): clean
			return this._UseAlternativeUdpPorts_k__BackingField;
		}
		[Token(Token = "0x6000055")]
		[Address(RVA = "0x56AAEF0", Offset = "0x56A9EF0", VA = "0x56AAEF0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_UseAlternativeUdpPorts): clean
			this._UseAlternativeUdpPorts_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000017")]
	public bool EnableProtocolFallback
	{
		[Token(Token = "0x6000056")]
		[Address(RVA = "0x56AAF00", Offset = "0x56A9F00", VA = "0x56AAF00")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_EnableProtocolFallback): clean
			return this._EnableProtocolFallback_k__BackingField;
		}
		[Token(Token = "0x6000057")]
		[Address(RVA = "0x56AAF10", Offset = "0x56A9F10", VA = "0x56AAF10")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_EnableProtocolFallback): clean
			this._EnableProtocolFallback_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000018")]
	public string CurrentServerAddress
	{
		[Token(Token = "0x6000058")]
		[Address(RVA = "0x56AAF20", Offset = "0x56A9F20", VA = "0x56AAF20")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_CurrentServerAddress): clean
			LoadBalancingPeer __this_00;
			String pSVar1;

			__this_00 = this._LoadBalancingPeer_k__BackingField;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return pSVar1;
		}
	}

	[Token(Token = "0x17000019")]
	public string MasterServerAddress
	{
		[Token(Token = "0x6000059")]
		[Address(RVA = "0x56AAF40", Offset = "0x56A9F40", VA = "0x56AAF40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_MasterServerAddress): clean
			return this._MasterServerAddress_k__BackingField;
		}
		[Token(Token = "0x600005A")]
		[Address(RVA = "0x56AAF50", Offset = "0x56A9F50", VA = "0x56AAF50")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_MasterServerAddress): clean
			this._MasterServerAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001A")]
	public string GameServerAddress
	{
		[Token(Token = "0x600005B")]
		[Address(RVA = "0x56AAF60", Offset = "0x56A9F60", VA = "0x56AAF60")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_GameServerAddress): clean
			return this._GameServerAddress_k__BackingField;
		}
		[Token(Token = "0x600005C")]
		[Address(RVA = "0x56AAF70", Offset = "0x56A9F70", VA = "0x56AAF70")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_GameServerAddress): clean
			this._GameServerAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001B")]
	public ServerConnection Server
	{
		[Token(Token = "0x600005D")]
		[Address(RVA = "0x56AAF80", Offset = "0x56A9F80", VA = "0x56AAF80")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_Server): clean
			return this._Server_k__BackingField;
		}
		[Token(Token = "0x600005E")]
		[Address(RVA = "0x56AAF90", Offset = "0x56A9F90", VA = "0x56AAF90")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_Server): clean
			this._Server_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001C")]
	public ClientState State
	{
		[Token(Token = "0x600005F")]
		[Address(RVA = "0x56AAFA0", Offset = "0x56A9FA0", VA = "0x56AAFA0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_State): clean
			return this.state;
		}
		[Token(Token = "0x6000060")]
		[Address(RVA = "0x56AAFB0", Offset = "0x56A9FB0", VA = "0x56AAFB0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_State): 1 lines keep C-only constructs
			int iVar1;
			Action<ClientState, ClientState> pSVar2;
			code *vtableDispatch;

			iVar1 = this.state;
			if (iVar1 != value) {
				this.state = value;
				pSVar2 = this.StateChanged;
				if (pSVar2 != null) {
					vtableDispatch = (code)pSVar2.invoke_impl;
					(*vtableDispatch)(pSVar2.method_code,iVar1,value,pSVar2.method,vtableDispatch);
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x1700001D")]
	public bool IsConnected
	{
		[Token(Token = "0x6000061")]
		[Address(RVA = "0x56A7180", Offset = "0x56A6180", VA = "0x56A7180")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_IsConnected): clean
			int iVar1;

			if (this._LoadBalancingPeer_k__BackingField == null) {
				return false;
			}
			iVar1 = this.state;
			return iVar1 != 0xe && iVar1 != 0;
		}
	}

	[Token(Token = "0x1700001E")]
	public bool IsConnectedAndReady
	{
		[Token(Token = "0x6000062")]
		[Address(RVA = "0x56AAFE0", Offset = "0x56A9FE0", VA = "0x56AAFE0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_IsConnectedAndReady): clean
			uint uVar1;

			if (this._LoadBalancingPeer_k__BackingField == null) {
				return false;
			}
			uVar1 = this.state;
			return (0x2829cU >> (uVar1 & 0x1f) & 1) != 0 && uVar1 < 0x13 || uVar1 >= 0x13;
		}
	}

	[Token(Token = "0x1700001F")]
	public DisconnectCause DisconnectedCause
	{
		[Token(Token = "0x6000069")]
		[Address(RVA = "0x56AB430", Offset = "0x56AA430", VA = "0x56AB430")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_DisconnectedCause): clean
			return this._DisconnectedCause_k__BackingField;
		}
		[Token(Token = "0x600006A")]
		[Address(RVA = "0x56AB440", Offset = "0x56AA440", VA = "0x56AB440")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_DisconnectedCause): clean
			this._DisconnectedCause_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000020")]
	public bool InLobby
	{
		[Token(Token = "0x600006B")]
		[Address(RVA = "0x56AB450", Offset = "0x56AA450", VA = "0x56AB450")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_InLobby): clean
			return this.state == 4;
		}
	}

	[Token(Token = "0x17000021")]
	public TypedLobby CurrentLobby
	{
		[Token(Token = "0x600006C")]
		[Address(RVA = "0x56AB460", Offset = "0x56AA460", VA = "0x56AB460")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_CurrentLobby): clean
			return this._CurrentLobby_k__BackingField;
		}
		[Token(Token = "0x600006D")]
		[Address(RVA = "0x56AB470", Offset = "0x56AA470", VA = "0x56AB470")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_CurrentLobby): clean
			this._CurrentLobby_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000022")]
	public Player LocalPlayer
	{
		[Token(Token = "0x600006E")]
		[Address(RVA = "0x56AB490", Offset = "0x56AA490", VA = "0x56AB490")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_LocalPlayer): clean
			return this._LocalPlayer_k__BackingField;
		}
		[Token(Token = "0x600006F")]
		[Address(RVA = "0x56AB4A0", Offset = "0x56AA4A0", VA = "0x56AB4A0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_LocalPlayer): clean
			this._LocalPlayer_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000023")]
	public string NickName
	{
		[Token(Token = "0x6000070")]
		[Address(RVA = "0x56AB4C0", Offset = "0x56AA4C0", VA = "0x56AB4C0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_NickName): clean
			Player pPVar1;

			pPVar1 = this._LocalPlayer_k__BackingField;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.nickName;
		}
		[Token(Token = "0x6000071")]
		[Address(RVA = "0x56AB4E0", Offset = "0x56AA4E0", VA = "0x56AB4E0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_NickName): 3 lines keep C-only constructs
			String* targetAddress;
			Player __this_00;
			String __this_01;
			bool bVar1;

			__this_00 = this._LocalPlayer_k__BackingField;
			if (__this_00 != null) {
				targetAddress = &__this_00.nickName;
				bVar1 = String.IsNullOrEmpty(__this_00.nickName);
				if (!bVar1) {
					__this_01 = *targetAddress;
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					bVar1 = String.Equals(__this_01, value);
					if (bVar1) {
						return;
					}
				}
				__this_00.nickName = value;
				if (__this_00.IsLocal != false) {
					__this_00.SetPlayerNameProperty();
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x17000024")]
	public string UserId
	{
		[Token(Token = "0x6000072")]
		[Address(RVA = "0x56AB5C0", Offset = "0x56AA5C0", VA = "0x56AB5C0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_UserId): clean
			AuthenticationValues pPVar1;

			pPVar1 = this._AuthValues_k__BackingField;
			if (pPVar1 == null) {
				return null;
			}
			return pPVar1._UserId_k__BackingField;
		}
		[Token(Token = "0x6000073")]
		[Address(RVA = "0x56AB5E0", Offset = "0x56AA5E0", VA = "0x56AB5E0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_UserId): 3 lines keep C-only constructs
			AuthenticationValues pPVar1;
			AuthenticationValues* targetAddress;

			pPVar1 = this._AuthValues_k__BackingField;
			if (pPVar1 == null) {
				targetAddress = &this._AuthValues_k__BackingField;
				pPVar1.authType = 0xff;
				pPVar1 = new AuthenticationValues();
				*targetAddress = pPVar1;
				pPVar1 = *targetAddress;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
			}
			pPVar1._UserId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000025")]
	public Room CurrentRoom
	{
		[Token(Token = "0x6000074")]
		[Address(RVA = "0x56AB680", Offset = "0x56AA680", VA = "0x56AB680")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_CurrentRoom): clean
			return this._CurrentRoom_k__BackingField;
		}
		[Token(Token = "0x6000075")]
		[Address(RVA = "0x56AB690", Offset = "0x56AA690", VA = "0x56AB690")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_CurrentRoom): clean
			this._CurrentRoom_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000026")]
	public bool InRoom
	{
		[Token(Token = "0x6000076")]
		[Address(RVA = "0x56AB6B0", Offset = "0x56AA6B0", VA = "0x56AB6B0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_InRoom): clean
			if (this.state == 9) {
				return this._CurrentRoom_k__BackingField != null;
			}
			return false;
		}
	}

	[Token(Token = "0x17000027")]
	public int PlayersOnMasterCount
	{
		[Token(Token = "0x6000077")]
		[Address(RVA = "0x56AB6D0", Offset = "0x56AA6D0", VA = "0x56AB6D0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_PlayersOnMasterCount): clean
			return this._PlayersOnMasterCount_k__BackingField;
		}
		[Token(Token = "0x6000078")]
		[Address(RVA = "0x56AB6E0", Offset = "0x56AA6E0", VA = "0x56AB6E0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_PlayersOnMasterCount): clean
			this._PlayersOnMasterCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000028")]
	public int PlayersInRoomsCount
	{
		[Token(Token = "0x6000079")]
		[Address(RVA = "0x56AB6F0", Offset = "0x56AA6F0", VA = "0x56AB6F0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_PlayersInRoomsCount): clean
			return this._PlayersInRoomsCount_k__BackingField;
		}
		[Token(Token = "0x600007A")]
		[Address(RVA = "0x56AB700", Offset = "0x56AA700", VA = "0x56AB700")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_PlayersInRoomsCount): clean
			this._PlayersInRoomsCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000029")]
	public int RoomsCount
	{
		[Token(Token = "0x600007B")]
		[Address(RVA = "0x56AB710", Offset = "0x56AA710", VA = "0x56AB710")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_RoomsCount): clean
			return this._RoomsCount_k__BackingField;
		}
		[Token(Token = "0x600007C")]
		[Address(RVA = "0x56AB720", Offset = "0x56AA720", VA = "0x56AB720")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_RoomsCount): clean
			this._RoomsCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700002A")]
	public bool IsFetchingFriendList
	{
		[Token(Token = "0x600007D")]
		[Address(RVA = "0x56AB730", Offset = "0x56AA730", VA = "0x56AB730")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_IsFetchingFriendList): clean
			return this.friendListRequested != null;
		}
	}

	[Token(Token = "0x1700002B")]
	public string CloudRegion
	{
		[Token(Token = "0x600007E")]
		[Address(RVA = "0x56AB740", Offset = "0x56AA740", VA = "0x56AB740")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_CloudRegion): clean
			return this._CloudRegion_k__BackingField;
		}
		[Token(Token = "0x600007F")]
		[Address(RVA = "0x56AB750", Offset = "0x56AA750", VA = "0x56AB750")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_CloudRegion): clean
			this._CloudRegion_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700002C")]
	public string CurrentCluster
	{
		[Token(Token = "0x6000080")]
		[Address(RVA = "0x56AB770", Offset = "0x56AA770", VA = "0x56AB770")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$get_CurrentCluster): clean
			return this._CurrentCluster_k__BackingField;
		}
		[Token(Token = "0x6000081")]
		[Address(RVA = "0x56AB780", Offset = "0x56AA780", VA = "0x56AB780")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$set_CurrentCluster): clean
			this._CurrentCluster_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x14000001")]
	public event Action<ClientState, ClientState> StateChanged
	{
		[Token(Token = "0x6000063")]
		[Address(RVA = "0x56AB010", Offset = "0x56AA010", VA = "0x56AB010")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$add_StateChanged): 1 lines keep C-only constructs
			Action<ClientState, ClientState> pSVar2;
			Delegate obj;
			object value_00;
			Action<ClientState, ClientState> a;
			bool bVar3;

			a = this.StateChanged;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<ClientState, ClientState>) ;
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.StateChanged, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x6000064")]
		[Address(RVA = "0x56AB0C0", Offset = "0x56AA0C0", VA = "0x56AB0C0")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$remove_StateChanged): 1 lines keep C-only constructs
			Action<ClientState, ClientState> pSVar2;
			Delegate obj;
			object value_00;
			Action<ClientState, ClientState> source;
			bool bVar3;

			source = this.StateChanged;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<ClientState, ClientState>) ;
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.StateChanged, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x14000002")]
	public event Action<EventData> EventReceived
	{
		[Token(Token = "0x6000065")]
		[Address(RVA = "0x56AB170", Offset = "0x56AA170", VA = "0x56AB170")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$add_EventReceived): 1 lines keep C-only constructs
			Action<EventData> pSVar2;
			Delegate obj;
			object value_00;
			Action<EventData> a;
			bool bVar3;

			a = this.EventReceived;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<EventData>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.EventReceived, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x6000066")]
		[Address(RVA = "0x56AB220", Offset = "0x56AA220", VA = "0x56AB220")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$remove_EventReceived): 1 lines keep C-only constructs
			Action<EventData> pSVar2;
			Delegate obj;
			object value_00;
			Action<EventData> source;
			bool bVar3;

			source = this.EventReceived;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<EventData>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.EventReceived, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x14000003")]
	public event Action<OperationResponse> OpResponseReceived
	{
		[Token(Token = "0x6000067")]
		[Address(RVA = "0x56AB2D0", Offset = "0x56AA2D0", VA = "0x56AB2D0")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$add_OpResponseReceived): 1 lines keep C-only constructs
			Action<OperationResponse> pSVar2;
			Delegate obj;
			object value_00;
			Action<OperationResponse> a;
			bool bVar3;

			a = this.OpResponseReceived;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<OperationResponse>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OpResponseReceived, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x6000068")]
		[Address(RVA = "0x56AB380", Offset = "0x56AA380", VA = "0x56AB380")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$remove_OpResponseReceived): 1 lines keep C-only constructs
			Action<OperationResponse> pSVar2;
			Delegate obj;
			object value_00;
			Action<OperationResponse> source;
			bool bVar3;

			source = this.OpResponseReceived;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<OperationResponse>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OpResponseReceived, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x6000082")]
	[Address(RVA = "0x56AB7A0", Offset = "0x56AA7A0", VA = "0x56AB7A0")]
	public LoadBalancingClient(ConnectionProtocol protocol = ConnectionProtocol.Udp)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$.ctor): 7 lines keep C-only constructs
		int iVar1;
		Action<ClientState, ClientState> pSVar2;
		code *vtableDispatch;
		List<TypedLobbyInfo> __this_00;
		Queue<LoadBalancingClient.CallbackTargetChange> __this_01;
		HashSet<object> __this_02;
		ConnectionCallbacksContainer __this_03;
		MatchMakingCallbacksContainer __this_04;
		InRoomCallbacksContainer __this_05;
		LobbyCallbacksContainer __this_06;
		WebRpcCallbacksContainer __this_07;
		ErrorInfoCallbacksContainer __this_08;
		LoadBalancingPeer pPVar3;
		Action<DisconnectMessage> __this_09;
		Player pPVar4;

		this.NameServerHost = "ns.photonengine.io";
		__this_00 = new List<TypedLobbyInfo>();
		this.lobbyStatistics = __this_00;
		this.connectToBestRegion = true;
		__this_01 = il2cpp_codegen_object_new((Il2CppClass)typeof(Queue<LoadBalancingClient.CallbackTargetChange>));
		__this_01 = new Queue<object>();
		this.callbackTargetChanges = __this_01;
		__this_02 = new HashSet<object>();
		this.callbackTargets = __this_02;
		base();
		if (Il2CppMethodInitialized_07544b07 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(List<IConnectionCallbacks>)) ;
			Il2CppMethodInitialized_07544b07 = true;
		}
		__this_03 = new ConnectionCallbacksContainer();
		__this_03.client = this;
		this.ConnectionCallbackTargets = __this_03;
		__this_04 = il2cpp_codegen_object_new(typeof(MatchMakingCallbacksContainer)) ;
		__this_04 = new List<object>();
		__this_04.client = this;
		this.MatchMakingCallbackTargets = __this_04;
		__this_05 = new InRoomCallbacksContainer();
		__this_05.client = this;
		this.InRoomCallbackTargets = __this_05;
		if ((typeof(List<ILobbyCallbacks>)._2).cctor_finished_or_no_cctor == 0) {
			il2cpp_codegen_runtime_class_init(typeof(List<ILobbyCallbacks>)) ;
		}
		__this_06 = new LobbyCallbacksContainer();
		__this_06.client = this;
		this.LobbyCallbackTargets = __this_06;
		if ((typeof(List<IWebRpcCallback>)._2).cctor_finished_or_no_cctor == 0) {
			il2cpp_codegen_runtime_class_init(typeof(List<IWebRpcCallback>)) ;
		}
		__this_07 = new WebRpcCallbacksContainer();
		__this_07.client = this;
		this.WebRpcCallbackTargets = __this_07;
		__this_08 = new ErrorInfoCallbacksContainer();
		__this_08.client = this;
		this.ErrorInfoCallbackTargets = __this_08;
		pPVar3 = new LoadBalancingPeer(protocol);
		pPVar3._Listener_k__BackingField = (IPhotonPeerListener)this;
		this._LoadBalancingPeer_k__BackingField = pPVar3;
		pPVar3 = this._LoadBalancingPeer_k__BackingField;
		__this_09 = new Action<DisconnectMessage>((object)this, (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingClient_OnDisconnectMessageReceived);
		if (pPVar3 != null) {
			pPVar3.add_OnDisconnectMessage(__this_09);
			pPVar3 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar3 != null) {
				pPVar3._SerializationProtocolType_k__BackingField = 1;
				pPVar4 = this.CreatePlayer((String)**(ulong*)(g_data_07556758 + 0xb8), -1, true, null);
				this._LocalPlayer_k__BackingField = pPVar4;
				if ((typeof(CustomTypesUnity)._2).cctor_finished_or_no_cctor == 0) {
					CustomTypesUnity.Register();
					iVar1 = this.state;
				}
				else {
					CustomTypesUnity.Register();
					iVar1 = this.state;
				}
				if (iVar1 != 0) {
					this.state = 0;
					pSVar2 = this.StateChanged;
					if (pSVar2 != null) {
						vtableDispatch = (code)pSVar2.invoke_impl;
						(*vtableDispatch)(pSVar2.method_code,iVar1,0,pSVar2.method,vtableDispatch);
						return;
					}
				}
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000083")]
	[Address(RVA = "0x56AC1C0", Offset = "0x56AB1C0", VA = "0x56AC1C0")]
	public LoadBalancingClient(string masterAddress, string appId, NetworkCredential gameVersion, ConnectionProtocol protocol = ConnectionProtocol.Udp)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$.ctor): clean
		base(protocol);
		this._MasterServerAddress_k__BackingField = masterAddress;
		this._AppId_k__BackingField = appId;
		this.AppVersion = gameVersion;
		return;
	}

	[Token(Token = "0x6000084")]
	[Address(RVA = "0x56AACB0", Offset = "0x56A9CB0", VA = "0x56AACB0")]
	private string GetNameServerAddress()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$GetNameServerAddress): 6 lines keep C-only constructs
		byte bVar1;
		ushort uVar2;
		uint uVar3;
		LoadBalancingPeer pPVar4;
		Dictionary<ConnectionProtocol, int> __this_00;
		object pIVar5;
		String pSVar6;
		Il2CppClass klass;
		ArgumentOutOfRangeException __this_01;
		MethodInfo lastManagedFrame;
		String* ppSVar7;
		uint local_20;
		uint local_1c;

		local_1c = 0;
		pPVar4 = this._LoadBalancingPeer_k__BackingField;
		if ((pPVar4 != null) &&(__this_00 = LoadBalancingClient.ProtocolToNameServerPort, __this_00 != null)) {
			__this_00.TryGetValue(pPVar4._TransportProtocol_k__BackingField, ref local_1c);
			uVar3 = this.NameServerPortInAppSettings;
			if (uVar3 != 0) {
				local_20 = uVar3;
				pIVar5 = (object)local_20;
				pSVar6 = String.Format("Using NameServerPortInAppSettings: {0}", pIVar5);
				this.DebugReturn(3, pSVar6);
				local_1c = this.NameServerPortInAppSettings;
			}
			uVar2 = this.ServerPortOverrides.NameServerPort;
			if (uVar2 != 0) {
				local_1c = (uint)uVar2;
			}
			pPVar4 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar4 != null) {
				bVar1 = pPVar4._TransportProtocol_k__BackingField;
				if (bVar1 < 2) {
					pSVar6 = this.NameServerHost;
					local_20 = local_1c;
					pIVar5 = (object)local_20;
					ppSVar7 = &"{0}:{1}";
				}
				else if (bVar1 == 4) {
					pSVar6 = this.NameServerHost;
					local_20 = local_1c;
					pIVar5 = (object)local_20;
					ppSVar7 = &"ws://{0}:{1}";
				}
				else {
					if (bVar1 != 5) {
						klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
						__this_01 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(klass);
						__this_01 = new ArgumentOutOfRangeException();
						lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_LoadBalancingClient_GetNameServerAddress);
						throw (object)__this_01;
					}
					pSVar6 = this.NameServerHost;
					local_20 = local_1c;
					pIVar5 = (object)local_20;
					ppSVar7 = &"wss://{0}:{1}";
				}
				pSVar6 = String.Format(*ppSVar7, (object)pSVar6, pIVar5);
				return pSVar6;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000085")]
	[Address(RVA = "0x56AC220", Offset = "0x56AB220", VA = "0x56AC220", Slot = "8")]
	public virtual bool ConnectUsingSettings(AppSettings appSettings)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ConnectUsingSettings): 4 lines keep C-only constructs
		int iVar1;
		LoadBalancingPeer pPVar2;
		AuthenticationValues pPVar3;
		byte uVar4;
		bool bVar5;
		Nullable<ConnectionProtocol> SVar6;
		String pSVar7;
		object arg1;
		Action<ClientState, ClientState> pSVar8;
		int iVar9;
		IntPtr iVar10;
		ulong uVar11;
		MethodInfo method_00;
		IntPtr iVar12;
		object pIVar13;
		Enum local_38;

		pPVar2 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar2 == null) goto label_057ac686;
		uVar4 = pPVar2.PeerState;
		if (uVar4 != 0) {
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar2 != null) {
				local_38.klass = (Enum)typeof(PeerStateValue);
				local_38.monitor = (IntPtr)0xffffffffffffffff;
				pSVar7 = local_38.ToString();
				pSVar7 = String.Concat("ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar7);
				this.DebugReturn(2, pSVar7);
				return false;
			}
			goto label_057ac686;
		}
		if (appSettings == null) {
			this.DebugReturn(1, "ConnectUsingSettings failed. The appSettings can't be null.'");
			return false;
		}
		iVar1 = this._ClientType_k__BackingField;
		if (iVar1 == 2) {
			pSVar7 = appSettings.AppIdFusion;
	label_057ac365: ;
			this._AppId_k__BackingField = pSVar7;
		}
		else {
			if (iVar1 == 1) {
				pSVar7 = appSettings.AppIdVoice;
				goto label_057ac365;
			}
			if (iVar1 == 0) {
				pSVar7 = appSettings.AppIdRealtime;
				goto label_057ac365;
			}
		}
		this._IsUsingNameServer_k__BackingField = appSettings.UseNameServer;
		this._CloudRegion_k__BackingField = appSettings.FixedRegion;
		bVar5 = String.IsNullOrEmpty(this._CloudRegion_k__BackingField);
		this.connectToBestRegion = bVar5;
		this.EnableLobbyStatistics = appSettings.EnableLobbyStatistics;
		pPVar2 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar2 == null) {
	label_057ac686: ;
			throw new NullReferenceException();
		}
		pPVar2.DebugOut = appSettings.NetworkLogging;
		iVar1 = appSettings.AuthMode;
		this.AuthMode = iVar1;
		if (iVar1 == 2) {
			pPVar2._TransportProtocol_k__BackingField = 5;
			local_38.klass = (Enum)((ulong)local_38.klass & 0xffffffffffff0000);
			local_38 = new Nullable<ByteEnum>(appSettings.Protocol);
			SVar6 = local_38.klass._0_2_;
		}
		else {
			pPVar2._TransportProtocol_k__BackingField = appSettings.Protocol;
			SVar6.hasValue = false;
			SVar6.value = 0;
		}
		this._ExpectedProtocol_k__BackingField = SVar6;
		this._EnableProtocolFallback_k__BackingField = appSettings.EnableProtocolFallback;
		this.bestRegionSummaryFromStorage = appSettings.BestRegionSummaryFromStorage;
		this._DisconnectedCause_k__BackingField = 0;
		this.SystemConnectionSummary = null;
		if (this._IsUsingNameServer_k__BackingField == false) {
			this._Server_k__BackingField = 0;
			iVar1 = appSettings.Port;
			iVar9 = 0x13bf;
			if (0 < iVar1) {
				iVar9 = iVar1;
			}
			pSVar7 = appSettings.Server;
			local_38.klass = (Enum)CONCAT44(local_38.klass._4_4_, iVar9);
			arg1 = (object)local_38;
			pIVar13 = null;
			pSVar7 = String.Format("{0}:{1}", (object)pSVar7, arg1);
			this._MasterServerAddress_k__BackingField = pSVar7;
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (this.AuthMode != 0) {
				pPVar3 = this._AuthValues_k__BackingField;
				if (pPVar3 == null) {
					pIVar13 = null;
				}
				else {
					pIVar13 = pPVar3._Token_k__BackingField;
				}
			}
			if (pPVar2 == null) goto label_057ac686;
			bVar5 = pPVar2.Connect(this._MasterServerAddress_k__BackingField, this.ProxyServerAddress, this._AppId_k__BackingField, pIVar13, null);
			if (!bVar5) {
				return false;
			}
			iVar1 = this.state;
			if (iVar1 == 0xc) {
				return true;
			}
			this.state = 0xc;
			pSVar8 = this.StateChanged;
			if (pSVar8 == null) {
				return true;
			}
			iVar10 = pSVar8.method;
			iVar12 = pSVar8.method_code;
			uVar11 = 0xc;
		}
		else {
			this._Server_k__BackingField = 2;
			if ((appSettings.UseNameServer == false) ||(bVar5 = String.IsNullOrEmpty(appSettings.Server), !bVar5)) {
				this.NameServerHost = appSettings.Server;
			}
			method_00 = (MethodInfo)appSettings.ProxyServer;
			this.ProxyServerAddress = (String)method_00;
			this.NameServerPortInAppSettings = appSettings.Port;
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			pSVar7 = this.GetNameServerAddress();
			if ((this.AuthMode == 0) ||(pPVar3 = this._AuthValues_k__BackingField, pPVar3 == null)) {
				pIVar13 = null;
			}
			else {
				pIVar13 = pPVar3._Token_k__BackingField;
			}
			if (pPVar2 == null) goto label_057ac686;
			bVar5 = pPVar2.Connect(pSVar7, this.ProxyServerAddress, this._AppId_k__BackingField, pIVar13, null);
			if (!bVar5) {
				return false;
			}
			iVar1 = this.state;
			if (iVar1 == 0x10) {
				return true;
			}
			this.state = 0x10;
			pSVar8 = this.StateChanged;
			if (pSVar8 == null) {
				return true;
			}
			iVar10 = pSVar8.method;
			iVar12 = pSVar8.method_code;
			uVar11 = 0x10;
		}
		(*(code)pSVar8.invoke_impl)(iVar12,iVar1,uVar11,iVar10);
		return true;
	}

	[Token(Token = "0x6000086")]
	[Address(RVA = "0x56AC690", Offset = "0x56AB690", VA = "0x56AC690")]
	[Obsolete("Use ConnectToMasterServer() instead.")]
	public bool Connect()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$Connect): clean
		bool bVar1;

		return bVar1;
	}

	[Token(Token = "0x6000087")]
	[Address(RVA = "0x56AC6B0", Offset = "0x56AB6B0", VA = "0x56AC6B0", Slot = "9")]
	public virtual bool ConnectToMasterServer()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ConnectToMasterServer): 3 lines keep C-only constructs
		int iVar1;
		LoadBalancingPeer pPVar2;
		AuthenticationValues pPVar3;
		Action<ClientState, ClientState> pSVar4;
		byte uVar5;
		bool bVar6;
		String pSVar7;
		object pIVar10;
		Enum local_38;
		int local_28;

		pPVar2 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar2 == null) {
	label_057ac8f7: ;
			throw new NullReferenceException();
		}
		uVar5 = pPVar2.PeerState;
		if (uVar5 == 0) {
			local_28 = this.AuthMode;
			if ((local_28 == 0) ||((pPVar3 = this._AuthValues_k__BackingField, pPVar3 != null &&(pPVar3._Token_k__BackingField != null)))) {
				this._DisconnectedCause_k__BackingField = 0;
				this.SystemConnectionSummary = null;
				pIVar10 = null;
				pPVar2 = this._LoadBalancingPeer_k__BackingField;
				if (this.AuthMode != 0) {
					pPVar3 = this._AuthValues_k__BackingField;
					if (pPVar3 == null) {
						pIVar10 = null;
					}
					else {
						pIVar10 = pPVar3._Token_k__BackingField;
					}
				}
				if (pPVar2 != null) {
					bVar6 = pPVar2.Connect(this._MasterServerAddress_k__BackingField, this.ProxyServerAddress, this._AppId_k__BackingField, pIVar10, null);
					if (!bVar6) {
						return false;
					}
					this.connectToBestRegion = false;
					iVar1 = this.state;
					if (iVar1 != 0xc) {
						this.state = 0xc;
						pSVar4 = this.StateChanged;
						if (pSVar4 != null) {
							(*(code)pSVar4.invoke_impl)(pSVar4.method_code,iVar1,0xc,pSVar4.method);
						}
					}
					this._Server_k__BackingField = 0;
					return true;
				}
				goto label_057ac8f7;
			}
			local_38.klass = (Enum)typeof(AuthModeOption);
			local_38.monitor = (IntPtr)0xffffffffffffffff;
			pSVar7 = local_38.ToString();
			pSVar7 = String.Concat("Connect() failed. Can't connect to MasterServer with Token == null in AuthMode: ", pSVar7);
			uVar5 = 1;
		}
		else {
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar2 == null) goto label_057ac8f7;
			uVar5 = pPVar2.PeerState;
			local_38.klass = (Enum)typeof(PeerStateValue);
			local_38.monitor = (IntPtr)0xffffffffffffffff;
			local_28 = CONCAT31(local_28._1_3_, uVar5);
			pSVar7 = local_38.ToString();
			pSVar7 = String.Concat("ConnectToMasterServer() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar7);
			uVar5 = 2;
		}
		this.DebugReturn(uVar5, pSVar7);
		return false;
	}

	[Token(Token = "0x6000088")]
	[Address(RVA = "0x56AC900", Offset = "0x56AB900", VA = "0x56AC900")]
	public bool ConnectToNameServer()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ConnectToNameServer): 3 lines keep C-only constructs
		int iVar1;
		LoadBalancingPeer pPVar2;
		AuthenticationValues pPVar3;
		Action<ClientState, ClientState> pSVar4;
		byte uVar5;
		bool bVar6;
		String pSVar7;
		bool bVar8;
		object pIVar9;
		Enum local_40;

		pPVar2 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar2 != null) {
			uVar5 = pPVar2.PeerState;
			if (uVar5 == 0) {
				this._IsUsingNameServer_k__BackingField = true;
				this._CloudRegion_k__BackingField = null;
				if (this.AuthMode == 2) {
					if (this._ExpectedProtocol_k__BackingField.hasValue == false) {
						pPVar2 = this._LoadBalancingPeer_k__BackingField;
						if (pPVar2 == null) goto label_057acb54;
						local_40.klass = (Enum)((ulong)local_40.klass & 0xffffffffffff0000);
						local_40 = new Nullable<ByteEnum>(pPVar2._TransportProtocol_k__BackingField);
						this._ExpectedProtocol_k__BackingField = local_40.klass._0_2_;
					}
					pPVar2 = this._LoadBalancingPeer_k__BackingField;
					if (pPVar2 == null) goto label_057acb54;
					pPVar2._TransportProtocol_k__BackingField = 5;
				}
				this._DisconnectedCause_k__BackingField = 0;
				this.SystemConnectionSummary = null;
				pIVar9 = null;
				pPVar2 = this._LoadBalancingPeer_k__BackingField;
				pSVar7 = this.GetNameServerAddress();
				if (this.AuthMode != 0) {
					pPVar3 = this._AuthValues_k__BackingField;
					if (pPVar3 == null) {
						pIVar9 = null;
					}
					else {
						pIVar9 = pPVar3._Token_k__BackingField;
					}
				}
				if (pPVar2 != null) {
					bVar6 = pPVar2.Connect(pSVar7, this.ProxyServerAddress, "NameServer", pIVar9, null);
					if (bVar6) {
						this.connectToBestRegion = false;
						iVar1 = this.state;
						if (iVar1 != 0x10) {
							this.state = 0x10;
							pSVar4 = this.StateChanged;
							if (pSVar4 != null) {
								(*(code)pSVar4.invoke_impl)(pSVar4.method_code,iVar1,0x10,pSVar4.method);
							}
						}
						this._Server_k__BackingField = 2;
					}
					return bVar8;
				}
			}
			else {
				pPVar2 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar2 != null) {
					local_40.klass = (Enum)typeof(PeerStateValue);
					local_40.monitor = (IntPtr)0xffffffffffffffff;
					pSVar7 = local_40.ToString();
					pSVar7 = String.Concat("ConnectToNameServer() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar7);
					this.DebugReturn(2, pSVar7);
					return false;
				}
			}
		}
	label_057acb54: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000089")]
	[Address(RVA = "0x56ACB60", Offset = "0x56ABB60", VA = "0x56ACB60")]
	public bool ConnectToRegionMaster(string region)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ConnectToRegionMaster): clean
		int iVar1;
		LoadBalancingPeer pPVar2;
		Action<ClientState, ClientState> pSVar3;
		bool bVar4;
		String pSVar5;
		Nullable<ConnectionProtocol>[] local_20 = new Nullable<ConnectionProtocol>[4];

		bVar4 = String.IsNullOrEmpty(region);
		if (bVar4) {
			this.DebugReturn(1, "ConnectToRegionMaster() failed. The region can not be null or empty.");
		}
		else {
			this._IsUsingNameServer_k__BackingField = true;
			iVar1 = this.state;
			if (iVar1 != 0x11) {
				if (iVar1 == 1) {
					pPVar2 = this._LoadBalancingPeer_k__BackingField;
					if (pPVar2 != null) {
						if (pPVar2.DebugOut < 3) {
							return true;
						}
						this.DebugReturn(3, "ConnectToRegionMaster() will skip calling authenticate, as the current state is 'Authenticating'. Just wait for the result.");
						return true;
					}
				}
				else {
					pPVar2 = this._LoadBalancingPeer_k__BackingField;
					if (pPVar2 != null) {
						pPVar2.Disconnect();
						this._CloudRegion_k__BackingField = region;
						if (this.AuthMode == 2) {
							if (this._ExpectedProtocol_k__BackingField.hasValue == false) {
								pPVar2 = this._LoadBalancingPeer_k__BackingField;
								if (pPVar2 == null) goto label_057ace04;
								local_20[0].hasValue = false;
								local_20[0].value = 0;
								local_20 = new Nullable<ByteEnum>(pPVar2._TransportProtocol_k__BackingField);
								this._ExpectedProtocol_k__BackingField = local_20[0];
							}
							pPVar2 = this._LoadBalancingPeer_k__BackingField;
							if (pPVar2 == null) goto label_057ace04;
							pPVar2._TransportProtocol_k__BackingField = 5;
						}
						this.connectToBestRegion = false;
						this._DisconnectedCause_k__BackingField = 0;
						this.SystemConnectionSummary = null;
						pPVar2 = this._LoadBalancingPeer_k__BackingField;
						pSVar5 = this.GetNameServerAddress();
						if (pPVar2 != null) {
							bVar4 = pPVar2.Connect(pSVar5, this.ProxyServerAddress, "NameServer", null, null);
							if (!bVar4) {
								return false;
							}
							iVar1 = this.state;
							if (iVar1 != 0x10) {
								this.state = 0x10;
								pSVar3 = this.StateChanged;
								if (pSVar3 != null) {
									(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,0x10,pSVar3.method);
								}
							}
							this._Server_k__BackingField = 2;
							return true;
						}
					}
				}
	label_057ace04: ;
				throw new NullReferenceException();
			}
			this._CloudRegion_k__BackingField = region;
			bVar4 = this.CallAuthenticate();
			if (bVar4) {
				iVar1 = this.state;
				if (iVar1 == 1) {
					return true;
				}
				this.state = 1;
				pSVar3 = this.StateChanged;
				if (pSVar3 == null) {
					return true;
				}
				(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,1,pSVar3.method);
				return true;
			}
		}
		return false;
	}

	[Token(Token = "0x600008A")]
	[Address(RVA = "0x56AD190", Offset = "0x56AC190", VA = "0x56AD190")]
	[Conditional("UNITY_WEBGL")]
	private void CheckConnectSetupWebGl()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CheckConnectSetupWebGl): clean
		return;
	}

	[Token(Token = "0x600008B")]
	[Address(RVA = "0x56AD1A0", Offset = "0x56AC1A0", VA = "0x56AD1A0")]
	private bool Connect(string serverAddress, string proxyServerAddress, ServerConnection serverType)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$Connect): 3 lines keep C-only constructs
		AuthenticationValues pPVar1;
		LoadBalancingPeer pPVar2;
		bool bVar3;
		String pSVar4;
		String str3;
		Action<ClientState, ClientState> pSVar5;
		IntPtr iVar6;
		ulong uVar7;
		object pIVar8;
		int iVar9;
		IntPtr iVar10;
		Enum local_60;
		Enum local_48;

		if (this.state == 0xd) {
			local_60.klass = (Enum)typeof(ClientState);
			local_60.monitor = (IntPtr)0xffffffffffffffff;
			pSVar4 = local_60.ToString();
			pSVar4 = String.Concat("Connect() failed. Can't connect while disconnecting (still). Current state: ", pSVar4);
		}
		else {
			if (((serverType == 2) || (this.AuthMode == 0)) ||((pPVar1 = this._AuthValues_k__BackingField, pPVar1 != null &&(pPVar1._Token_k__BackingField != null)))) {
				this._DisconnectedCause_k__BackingField = 0;
				this.SystemConnectionSummary = null;
				pIVar8 = null;
				pPVar2 = this._LoadBalancingPeer_k__BackingField;
				if (this.AuthMode != 0) {
					pPVar1 = this._AuthValues_k__BackingField;
					if (pPVar1 == null) {
						pIVar8 = null;
					}
					else {
						pIVar8 = pPVar1._Token_k__BackingField;
					}
				}
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
				bVar3 = pPVar2.Connect(serverAddress, proxyServerAddress, this._AppId_k__BackingField, pIVar8, null);
				if (!bVar3) {
					return false;
				}
				this._Server_k__BackingField = serverType;
				if (serverType == 0) {
					iVar9 = this.state;
					if (iVar9 == 0xc) {
						return true;
					}
					this.state = 0xc;
					pSVar5 = this.StateChanged;
					if (pSVar5 == null) {
						return true;
					}
					iVar6 = pSVar5.method;
					iVar10 = pSVar5.method_code;
					uVar7 = 0xc;
				}
				else if (serverType == 1) {
					iVar9 = this.state;
					if (iVar9 == 6) {
						return true;
					}
					this.state = 6;
					pSVar5 = this.StateChanged;
					if (pSVar5 == null) {
						return true;
					}
					iVar6 = pSVar5.method;
					iVar10 = pSVar5.method_code;
					uVar7 = 6;
				}
				else {
					if (serverType != 2) {
						return true;
					}
					iVar9 = this.state;
					if (iVar9 == 0x10) {
						return true;
					}
					this.state = 0x10;
					pSVar5 = this.StateChanged;
					if (pSVar5 == null) {
						return true;
					}
					iVar6 = pSVar5.method;
					iVar10 = pSVar5.method_code;
					uVar7 = 0x10;
				}
				(*(code)pSVar5.invoke_impl)(iVar10,iVar9,uVar7,iVar6);
				return true;
			}
			local_60.klass = (Enum)typeof(ServerConnection);
			local_60.monitor = (IntPtr)0xffffffffffffffff;
			pSVar4 = local_60.ToString();
			local_48.klass = (Enum)typeof(AuthModeOption);
			local_48.monitor = (IntPtr)0xffffffffffffffff;
			str3 = local_48.ToString();
			pSVar4 = String.Concat("Connect() failed. Can't connect to ", pSVar4, " with Token == null in AuthMode: ", str3);
		}
		this.DebugReturn(1, pSVar4);
		return false;
	}

	[Token(Token = "0x600008C")]
	[Address(RVA = "0x56AD480", Offset = "0x56AC480", VA = "0x56AD480")]
	public bool ReconnectToMaster()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ReconnectToMaster): 3 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		byte uVar2;
		bool bVar3;
		String pSVar4;
		String* ppSVar5;
		AuthenticationValues pPVar6;
		object pIVar7;
		Enum local_38;

		pPVar1 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar1 == null) {
	label_057ad669: ;
			throw new NullReferenceException();
		}
		uVar2 = pPVar1.PeerState;
		if (uVar2 == 0) {
			bVar3 = String.IsNullOrEmpty(this._MasterServerAddress_k__BackingField);
			if (bVar3) {
				ppSVar5 = &"ReconnectToMaster() failed. MasterServerAddress is null or empty.";
			}
			else {
				pIVar7 = this.tokenCache;
				if (pIVar7 != null) {
					pPVar6 = this._AuthValues_k__BackingField;
					if (pPVar6 == null) {
						this.DebugReturn(2, "ReconnectToMaster() with AuthValues == null is not correct!");
						pPVar6.authType = 0xff;
						pPVar6 = new AuthenticationValues();
						this._AuthValues_k__BackingField = pPVar6;
						pPVar6 = this._AuthValues_k__BackingField;
						if (pPVar6 == null) goto label_057ad669;
						pIVar7 = this.tokenCache;
					}
					pPVar6._Token_k__BackingField = pIVar7;
					bVar3 = this.Connect(this._MasterServerAddress_k__BackingField, this.ProxyServerAddress, 0);
					return bVar3;
				}
				ppSVar5 = &"ReconnectToMaster() failed. It seems the client doesn't have any previous authentication token to re-connect.";
			}
			this.DebugReturn(2, *ppSVar5);
		}
		else {
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) goto label_057ad669;
			local_38.klass = (Enum)typeof(PeerStateValue);
			local_38.monitor = (IntPtr)0xffffffffffffffff;
			pSVar4 = local_38.ToString();
			pSVar4 = String.Concat("ReconnectToMaster() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar4);
			this.DebugReturn(2, pSVar4);
		}
		return false;
	}

	[Token(Token = "0x600008D")]
	[Address(RVA = "0x56AD670", Offset = "0x56AC670", VA = "0x56AD670")]
	public bool ReconnectAndRejoin()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ReconnectAndRejoin): 6 lines keep C-only constructs
		AuthenticationValues* targetAddress;
		LoadBalancingPeer pPVar1;
		EnterRoomParams pPVar2;
		byte uVar3;
		bool bVar4;
		String pSVar5;
		String* ppSVar6;
		AuthenticationValues pPVar7;
		object pIVar8;
		Enum SStack_38;

		pPVar1 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar1 == null) {
	label_057ad87e: ;
			throw new NullReferenceException();
		}
		uVar3 = pPVar1.PeerState;
		if (uVar3 == 0) {
			bVar4 = String.IsNullOrEmpty(this._GameServerAddress_k__BackingField);
			if (bVar4) {
				ppSVar6 = &"ReconnectAndRejoin() failed. It seems the client wasn't connected to a game server before (no address).";
			}
			else if (this.enterRoomParamsCache == null) {
				ppSVar6 = &"ReconnectAndRejoin() failed. It seems the client doesn't have any previous room to re-join.";
			}
			else {
				pIVar8 = this.tokenCache;
				if (pIVar8 != null) {
					pPVar7 = this._AuthValues_k__BackingField;
					if (pPVar7 == null) {
						targetAddress = &this._AuthValues_k__BackingField;
						pPVar7.authType = 0xff;
						pPVar7 = new AuthenticationValues();
						*targetAddress = pPVar7;
						pPVar7 = *targetAddress;
						if (pPVar7 == null) goto label_057ad87e;
						pIVar8 = this.tokenCache;
					}
					pPVar7._Token_k__BackingField = pIVar8;
					bVar4 = String.IsNullOrEmpty(this._GameServerAddress_k__BackingField);
					if (bVar4) {
						return false;
					}
					pPVar2 = this.enterRoomParamsCache;
					if (pPVar2 == null) {
						return false;
					}
					this.lastJoinType = 1;
					pPVar2.JoinMode = 3;
					bVar4 = this.Connect(this._GameServerAddress_k__BackingField, this.ProxyServerAddress, 1);
					return bVar4;
				}
				ppSVar6 = &"ReconnectAndRejoin() failed. It seems the client doesn't have any previous authentication token to re-connect.";
			}
			this.DebugReturn(2, *ppSVar6);
		}
		else {
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) goto label_057ad87e;
			SStack_38.klass = (Enum)typeof(PeerStateValue);
			SStack_38.monitor = (IntPtr)0xffffffffffffffff;
			pSVar5 = SStack_38.ToString();
			pSVar5 = String.Concat("ReconnectAndRejoin() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar5);
			this.DebugReturn(2, pSVar5);
		}
		return false;
	}

	[Token(Token = "0x600008E")]
	[Address(RVA = "0x56A71A0", Offset = "0x56A61A0", VA = "0x56A71A0")]
	public void Disconnect(DisconnectCause cause = DisconnectCause.DisconnectByClientLogic)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$Disconnect): 3 lines keep C-only constructs
		int iVar1;
		Action<ClientState, ClientState> pSVar2;
		LoadBalancingPeer pPVar3;
		String[] values;
		String pSVar4;
		Enum local_68;
		Enum local_50;
		Enum local_38;

		iVar1 = this.state;
		if (iVar1 != 0) {
			if (iVar1 == 0xe) {
				return;
			}
			if (iVar1 != 0xd) {
				this.state = 0xd;
				pSVar2 = this.StateChanged;
				if (pSVar2 != null) {
					(*(code)pSVar2.invoke_impl)(pSVar2.method_code,iVar1,0xd,pSVar2.method);
				}
				this._DisconnectedCause_k__BackingField = cause;
				pPVar3 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar3 != null) {
					pPVar3.Disconnect();
					return;
				}
				goto label_057a7401;
			}
		}
		values = (String[])new string[6];
		if (values != null) {
			if ((int)values.Length != 0) {
				values[0] = "Disconnect() call gets skipped due to State ";
				local_38.klass = (Enum)typeof(ClientState);
				local_38.monitor = (IntPtr)0xffffffffffffffff;
				pSVar4 = local_38.ToString();
				if ((values.Length & 0xfffffffe) != 0) {
					values[1] = pSVar4;
					if (2 < (uint)values.Length) {
						values[2] = ". DisconnectedCause: ";
						local_50.klass = (Enum)typeof(DisconnectCause);
						local_50.monitor = (IntPtr)0xffffffffffffffff;
						pSVar4 = local_50.ToString();
						if ((values.Length & 0xfffffffc) != 0) {
							values[3] = pSVar4;
							if (4 < (uint)values.Length) {
								values[4] = " Parameter cause: ";
								local_68.klass = (Enum)typeof(DisconnectCause);
								local_68.monitor = (IntPtr)0xffffffffffffffff;
								pSVar4 = local_68.ToString();
								if (5 < (uint)values.Length) {
									values[5] = pSVar4;
									pSVar4 = String.Concat(values);
									this.DebugReturn(3, pSVar4);
									return;
								}
							}
						}
					}
				}
			}
			throw new IndexOutOfRangeException();
		}
	label_057a7401: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008F")]
	[Address(RVA = "0x56AD890", Offset = "0x56AC890", VA = "0x56AD890")]
	private void DisconnectToReconnect()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$DisconnectToReconnect): clean
		LoadBalancingPeer pPVar1;
		Action<ClientState, ClientState> pSVar2;
		IntPtr iVar3;
		ulong uVar4;
		int iVar5;
		IntPtr iVar6;

		iVar5 = this._Server_k__BackingField;
		if (iVar5 == 0) {
			iVar5 = this.state;
			if (iVar5 == 5) goto label_057ad941;
			this.state = 5;
			pSVar2 = this.StateChanged;
			if (pSVar2 == null) goto label_057ad941;
			iVar3 = pSVar2.method;
			iVar6 = pSVar2.method_code;
			uVar4 = 5;
		}
		else if (iVar5 == 1) {
			iVar5 = this.state;
			if (iVar5 == 0xb) goto label_057ad941;
			this.state = 0xb;
			pSVar2 = this.StateChanged;
			if (pSVar2 == null) goto label_057ad941;
			iVar3 = pSVar2.method;
			iVar6 = pSVar2.method_code;
			uVar4 = 0xb;
		}
		else {
			if ((iVar5 != 2) || (iVar5 = this.state, iVar5 == 0x12)) goto label_057ad941;
			this.state = 0x12;
			pSVar2 = this.StateChanged;
			if (pSVar2 == null) goto label_057ad941;
			iVar3 = pSVar2.method;
			iVar6 = pSVar2.method_code;
			uVar4 = 0x12;
		}
		(*(code)pSVar2.invoke_impl)(iVar6,iVar5,uVar4,iVar3);
	label_057ad941: ;
		pPVar1 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1.Disconnect();
		return;
	}

	[Token(Token = "0x6000090")]
	[Address(RVA = "0x56AD970", Offset = "0x56AC970", VA = "0x56AD970")]
	public void SimulateConnectionLoss(bool simulateTimeout)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$SimulateConnectionLoss): clean
		LoadBalancingPeer pPVar1;
		String pSVar2;
		NetworkSimulationSet pEVar3;
		bool bStack_11;

		pSVar2 = bStack_11.ToString();
		pSVar2 = String.Concat("SimulateConnectionLoss() set to: ", pSVar2);
		this.DebugReturn(2, pSVar2);
		if (simulateTimeout) {
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) goto label_057ada61;
			pEVar3 = pPVar1.NetworkSimulationSettings;
			if (pEVar3 == null) goto label_057ada61;
			pEVar3.IncomingLossPercentage = 100;
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) goto label_057ada61;
			pEVar3 = pPVar1.NetworkSimulationSettings;
			if (pEVar3 == null) goto label_057ada61;
			pEVar3.OutgoingLossPercentage = 100;
		}
		pPVar1 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar1 != null) {
			pPVar1.set_IsSimulationEnabled(simulateTimeout);
			return;
		}
	label_057ada61: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000091")]
	[Address(RVA = "0x56ACE10", Offset = "0x56ABE10", VA = "0x56ACE10")]
	private bool CallAuthenticate()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CallAuthenticate): 3 lines keep C-only constructs
		Nullable<ConnectionProtocol> SVar1;
		int serverConnection;
		AuthenticationValues pPVar2;
		bool bVar3;
		byte uVar4;
		String[] values;
		String pSVar5;
		LoadBalancingPeer pPVar6;
		Enum local_48;
		Enum local_30;

		if (((this._IsUsingNameServer_k__BackingField == false) ||(this._Server_k__BackingField == 2)) ||((pPVar2 = this._AuthValues_k__BackingField, pPVar2 != null &&(pPVar2._Token_k__BackingField != null)))) {
			serverConnection = this._Server_k__BackingField;
			if (this.AuthMode == 0) {
				bVar3 = this.CheckIfOpCanBeSent(0xe6, serverConnection, "Authenticate");
				if (bVar3) {
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
					if (this.EnableLobbyStatistics == false) {
						bVar3 = false;
					}
					else {
						bVar3 = this._Server_k__BackingField == 0;
					}
					if (pPVar6 != null) {
						bVar3 = pPVar6.OpAuthenticate(this._AppId_k__BackingField, this.AppVersion, this._AuthValues_k__BackingField, this._CloudRegion_k__BackingField, bVar3);
						return bVar3;
					}
					goto label_057ad180;
				}
			}
			else {
				bVar3 = this.CheckIfOpCanBeSent(0xe7, serverConnection, "AuthenticateOnce");
				if (bVar3) {
					SVar1 = this._ExpectedProtocol_k__BackingField;
					local_48.klass = (Enum)CONCAT62(local_48.klass._2_6_, SVar1);
					if (SVar1.hasValue == false) {
						pPVar6 = this._LoadBalancingPeer_k__BackingField;
						if (pPVar6 == null) goto label_057ad180;
						uVar4 = pPVar6._TransportProtocol_k__BackingField;
					}
					else {
						uVar4 = local_48.Value;
						pPVar6 = this._LoadBalancingPeer_k__BackingField;
						if (pPVar6 == null) goto label_057ad180;
					}
					bVar3 = pPVar6.OpAuthenticateOnce(this._AppId_k__BackingField, this.AppVersion, this._AuthValues_k__BackingField, this._CloudRegion_k__BackingField, this.EncryptionMode, uVar4);
					return bVar3;
				}
			}
			return false;
		}
		values = (String[])new string[6];
		if (values != null) {
			if ((int)values.Length != 0) {
				values[0] = "Authenticate without Token is only allowed on Name Server. Connecting to: ";
				local_48.klass = (Enum)typeof(ServerConnection);
				local_48.monitor = (IntPtr)0xffffffffffffffff;
				pSVar5 = local_48.ToString();
				if ((values.Length & 0xfffffffe) != 0) {
					values[1] = pSVar5;
					if (2 < (uint)values.Length) {
						values[2] = " on: ";
						pPVar6 = this._LoadBalancingPeer_k__BackingField;
						if (pPVar6 == null) goto label_057ad180;
						pSVar5 = pPVar6.ServerAddress;
						if ((values.Length & 0xfffffffc) != 0) {
							values[3] = pSVar5;
							if (4 < (uint)values.Length) {
								values[4] = ". State: ";
								local_30.klass = (Enum)typeof(ClientState);
								local_30.monitor = (IntPtr)0xffffffffffffffff;
								pSVar5 = local_30.ToString();
								if (5 < (uint)values.Length) {
									values[5] = pSVar5;
									pSVar5 = String.Concat(values);
									this.DebugReturn(1, pSVar5);
									return false;
								}
							}
						}
					}
				}
			}
			throw new IndexOutOfRangeException();
		}
	label_057ad180: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000092")]
	[Address(RVA = "0x56ADD80", Offset = "0x56ACD80", VA = "0x56ADD80")]
	public void Service()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$Service): clean
		LoadBalancingPeer pPVar1;

		pPVar1 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar1 == null) {
			return;
		}
		pPVar1.Service();
		return;
	}

	[Token(Token = "0x6000093")]
	[Address(RVA = "0x56ADDA0", Offset = "0x56ACDA0", VA = "0x56ADDA0")]
	private bool OpGetRegions()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpGetRegions): clean
		LoadBalancingPeer pPVar1;
		bool bVar2;

		bVar2 = this.CheckIfOpCanBeSent(0xdc, this._Server_k__BackingField, "GetRegions");
		if (bVar2) {
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			bVar2 = pPVar1.OpGetRegions(this._AppId_k__BackingField);
			return bVar2;
		}
		return false;
	}

	[Token(Token = "0x6000094")]
	[Address(RVA = "0x56ADE10", Offset = "0x56ACE10", VA = "0x56ADE10")]
	public bool OpFindFriends(string[] friendsToFind, [Optional] FindFriendsOptions options)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpFindFriends): 17 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		AuthenticationValues pPVar3;
		LoadBalancingPeer pPVar4;
		bool bVar5;
		ulong in_RAX;
		List<string> __this_00;
		ulong uVar6;
		object pIVar7;
		String pSVar8;
		String[] pSVar10;
		String* ppSVar11;
		String[]* targetAddress;
		byte uVar13;
		String value;
		String[] pSVar14;
		uint uVar15;
		ulong uVar16;
		ulong uStack_38;

		uStack_38 = in_RAX;
		bVar5 = this.CheckIfOpCanBeSent(0xde, this._Server_k__BackingField, "FindFriends");
		if (bVar5) {
			if (this.friendListRequested == null) {
				if ((friendsToFind == null) || (friendsToFind.Length == 0)) {
					ppSVar11 = &"OpFindFriends skipped: friendsToFind array is null or empty.";
				}
				else {
					if (0x200 < (int)friendsToFind.Length) {
						uStack_38 = CONCAT44(0x200, (undefined4)uStack_38);
						pIVar7 = (object)(((long)&uStack_38 + 4));
						pSVar8 = String.Format("OpFindFriends skipped: friendsToFind array exceeds allowed length of {0}.", pIVar7);
						this.DebugReturn(1, pSVar8);
						return false;
					}
					__this_00 = new List<string>((int32_t)friendsToFind.Length);
					if (0 < (int)friendsToFind.Length) {
						uVar6 = friendsToFind.Length & 0xffffffff;
						uVar16 = 0;
						do {
							if (uVar6 <= uVar16) {
								throw new IndexOutOfRangeException();
							}
							pSVar8 = friendsToFind[uVar16];
							bVar5 = String.IsNullOrEmpty(pSVar8);
							uVar15 = (undefined4)uVar16;
							if (bVar5) {
								uStack_38 = CONCAT44(uVar15, (undefined4)uStack_38);
								pIVar7 = (object)(((long)&uStack_38 + 4));
								pSVar8 = String.Format("friendsToFind array contains a null or empty UserId, element at position {0} skipped.", pIVar7);
	label_057adfbe: ;
								this.DebugReturn(2, pSVar8);
							}
							else {
								pPVar3 = this._AuthValues_k__BackingField;
								if (pPVar3 == null) {
									value = null;
								}
								else {
									value = pPVar3._UserId_k__BackingField;
								}
								if (pSVar8 == null) goto label_057ae216;
								bVar5 = String.Equals(pSVar8, value);
								if (bVar5) {
									uStack_38 = CONCAT44(uVar15, (undefined4)uStack_38);
									pIVar7 = (object)(((long)&uStack_38 + 4));
									ppSVar11 = &"friendsToFind array contains local player's UserId \"{0}\", element at position {1} skipped.";
	label_057ae0a0: ;
									pSVar8 = String.Format(*ppSVar11, (object)pSVar8, pIVar7);
									goto label_057adfbe;
								}
								if (__this_00 == null) goto label_057ae216;
								bVar5 = __this_00.Contains((object)pSVar8);
								if (bVar5) {
									uStack_38 = CONCAT44(uVar15, (undefined4)uStack_38);
									pIVar7 = (object)(((long)&uStack_38 + 4));
									ppSVar11 = &"friendsToFind array contains duplicate UserId \"{0}\", element at position {1} skipped.";
									goto label_057ae0a0;
								}
								piVar1 = &__this_00._version;
								*piVar1 = *piVar1 + 1;
								pSVar10 = __this_00._items;
								if (pSVar10 == null) goto label_057ae216;
								uVar2 = __this_00._size;
								if (uVar2 < (uint)pSVar10.Length) {
									__this_00._size = uVar2 + 1;
									pSVar10[(int)uVar2] = pSVar8;
								}
								else {
									__this_00.AddWithResize((object)pSVar8);
								}
							}
							uVar16 = uVar16 + 1;
							uVar2 = (uint)friendsToFind.Length;
							uVar6 = (ulong)uVar2;
						} while ((long)uVar16 < (long)(int)uVar2);
					}
					if (__this_00 == null) {
	label_057ae216: ;
						throw new NullReferenceException();
					}
					if (__this_00._size != 0) {
						pSVar10 = (String[])__this_00.ToArray();
						pPVar4 = this._LoadBalancingPeer_k__BackingField;
						if (pPVar4 != null) {
							targetAddress = &this.friendListRequested;
							bVar5 = pPVar4.OpFindFriends(pSVar10, options);
							pSVar14 = null;
							if (bVar5) {
								pSVar14 = pSVar10;
							}
							*targetAddress = pSVar14;
							return bVar5;
						}
						goto label_057ae216;
					}
					ppSVar11 = &"OpFindFriends skipped: friends list to find is empty.";
				}
				pSVar8 = *ppSVar11;
				uVar13 = 1;
			}
			else {
				uVar13 = 2;
				pSVar8 = "OpFindFriends skipped: already fetching friends list.";
			}
			this.DebugReturn(uVar13, pSVar8);
		}
		return false;
	}

	[Token(Token = "0x6000095")]
	[Address(RVA = "0x56AE220", Offset = "0x56AD220", VA = "0x56AE220")]
	public bool OpJoinLobby(TypedLobby lobby)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpJoinLobby): clean
		int iVar1;
		LoadBalancingPeer pPVar2;
		Action<ClientState, ClientState> pSVar3;
		bool bVar4;

		bVar4 = this.CheckIfOpCanBeSent(0xe5, this._Server_k__BackingField, "JoinLobby");
		if (bVar4) {
			if (lobby == null) {
				lobby = TypedLobby.Default;
			}
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			bVar4 = pPVar2.OpJoinLobby(lobby);
			if (bVar4) {
				this._CurrentLobby_k__BackingField = lobby;
				iVar1 = this.state;
				if (iVar1 == 3) {
					return true;
				}
				this.state = 3;
				pSVar3 = this.StateChanged;
				if (pSVar3 == null) {
					return true;
				}
				(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,3,pSVar3.method);
				return true;
			}
		}
		return false;
	}

	[Token(Token = "0x6000096")]
	[Address(RVA = "0x56AE320", Offset = "0x56AD320", VA = "0x56AE320")]
	public bool OpLeaveLobby()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpLeaveLobby): clean
		LoadBalancingPeer pPVar1;
		bool bVar2;

		bVar2 = this.CheckIfOpCanBeSent(0xe4, this._Server_k__BackingField, "LeaveLobby");
		if (bVar2) {
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			bVar2 = pPVar1.OpLeaveLobby();
			return bVar2;
		}
		return false;
	}

	[Token(Token = "0x6000097")]
	[Address(RVA = "0x56AE390", Offset = "0x56AD390", VA = "0x56AE390")]
	public bool OpJoinRandomRoom([Optional] OpJoinRandomRoomParams opJoinRandomRoomParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpJoinRandomRoom): 3 lines keep C-only constructs
		EnterRoomParams* targetAddress;
		int iVar1;
		LoadBalancingPeer pPVar2;
		Action<ClientState, ClientState> pSVar3;
		bool bVar4;
		EnterRoomParams pPVar5;

		bVar4 = this.CheckIfOpCanBeSent(0xe1, this._Server_k__BackingField, "JoinRandomGame");
		if (!bVar4) {
			return false;
		}
		if (opJoinRandomRoomParams == null) {
			opJoinRandomRoomParams = new OpJoinRandomRoomParams();
		}
		pPVar5.OnGameServer = true;
		pPVar5 = new EnterRoomParams();
		targetAddress = &this.enterRoomParamsCache;
		this.enterRoomParamsCache = pPVar5;
		if ((opJoinRandomRoomParams != null) &&(pPVar5 = this.enterRoomParamsCache, pPVar5 != null)) {
			pPVar5.Lobby = opJoinRandomRoomParams.TypedLobby;
			pPVar5 = *targetAddress;
			if (pPVar5 != null) {
				pPVar5.ExpectedUsers = opJoinRandomRoomParams.ExpectedUsers;
				pPVar2 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar2 != null) {
					bVar4 = pPVar2.OpJoinRandomRoom(opJoinRandomRoomParams);
					if (!bVar4) {
						return false;
					}
					this.lastJoinType = 2;
					iVar1 = this.state;
					if (iVar1 == 8) {
						return true;
					}
					this.state = 8;
					pSVar3 = this.StateChanged;
					if (pSVar3 == null) {
						return true;
					}
					(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,8,pSVar3.method);
					return true;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000098")]
	[Address(RVA = "0x56AE530", Offset = "0x56AD530", VA = "0x56AE530")]
	public bool OpJoinRandomOrCreateRoom(OpJoinRandomRoomParams opJoinRandomRoomParams, EnterRoomParams createRoomParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpJoinRandomOrCreateRoom): 3 lines keep C-only constructs
		EnterRoomParams* targetAddress;
		int iVar1;
		EnterRoomParams pPVar2;
		LoadBalancingPeer pPVar3;
		Action<ClientState, ClientState> pSVar4;
		bool bVar5;

		bVar5 = this.CheckIfOpCanBeSent(0xe1, this._Server_k__BackingField, "OpJoinRandomOrCreateRoom");
		if (!bVar5) {
			return false;
		}
		if (opJoinRandomRoomParams == null) {
			opJoinRandomRoomParams = new OpJoinRandomRoomParams();
		}
		if (createRoomParams == null) {
			createRoomParams.OnGameServer = true;
			createRoomParams = new EnterRoomParams();
		}
		createRoomParams.JoinMode = 1;
		targetAddress = &this.enterRoomParamsCache;
		this.enterRoomParamsCache = createRoomParams;
		if ((opJoinRandomRoomParams != null) &&(pPVar2 = this.enterRoomParamsCache, pPVar2 != null)) {
			pPVar2.Lobby = opJoinRandomRoomParams.TypedLobby;
			pPVar2 = *targetAddress;
			if (pPVar2 != null) {
				pPVar2.ExpectedUsers = opJoinRandomRoomParams.ExpectedUsers;
				pPVar3 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar3 != null) {
					bVar5 = pPVar3.OpJoinRandomOrCreateRoom(opJoinRandomRoomParams, createRoomParams);
					if (!bVar5) {
						return false;
					}
					this.lastJoinType = 3;
					iVar1 = this.state;
					if (iVar1 == 8) {
						return true;
					}
					this.state = 8;
					pSVar4 = this.StateChanged;
					if (pSVar4 == null) {
						return true;
					}
					(*(code)pSVar4.invoke_impl)(pSVar4.method_code,iVar1,8,pSVar4.method);
					return true;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000099")]
	[Address(RVA = "0x56AE6E0", Offset = "0x56AD6E0", VA = "0x56AE6E0")]
	public bool OpCreateRoom(EnterRoomParams enterRoomParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpCreateRoom): clean
		int iVar1;
		LoadBalancingPeer pPVar2;
		Action<ClientState, ClientState> pSVar3;
		bool bVar4;

		bVar4 = this.CheckIfOpCanBeSent(0xe3, this._Server_k__BackingField, "CreateGame");
		if (!bVar4) {
			return false;
		}
		if (enterRoomParams != null) {
			bVar4 = this._Server_k__BackingField == 1;
			enterRoomParams.OnGameServer = bVar4;
			if (!bVar4) {
				this.enterRoomParamsCache = enterRoomParams;
			}
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar2 != null) {
				bVar4 = pPVar2.OpCreateRoom(enterRoomParams);
				if (!bVar4) {
					return false;
				}
				this.lastJoinType = 0;
				iVar1 = this.state;
				if (iVar1 == 8) {
					return true;
				}
				this.state = 8;
				pSVar3 = this.StateChanged;
				if (pSVar3 == null) {
					return true;
				}
				(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,8,pSVar3.method);
				return true;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600009A")]
	[Address(RVA = "0x56AE7D0", Offset = "0x56AD7D0", VA = "0x56AE7D0")]
	public bool OpJoinOrCreateRoom(EnterRoomParams enterRoomParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpJoinOrCreateRoom): clean
		int iVar1;
		LoadBalancingPeer pPVar2;
		Action<ClientState, ClientState> pSVar3;
		bool bVar4;

		bVar4 = this.CheckIfOpCanBeSent(0xe2, this._Server_k__BackingField, "JoinOrCreateRoom");
		if (!bVar4) {
			return false;
		}
		if (enterRoomParams != null) {
			bVar4 = this._Server_k__BackingField == 1;
			enterRoomParams.JoinMode = 1;
			enterRoomParams.OnGameServer = bVar4;
			if (!bVar4) {
				this.enterRoomParamsCache = enterRoomParams;
			}
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar2 != null) {
				bVar4 = pPVar2.OpJoinRoom(enterRoomParams);
				if (!bVar4) {
					return false;
				}
				this.lastJoinType = 4;
				iVar1 = this.state;
				if (iVar1 == 8) {
					return true;
				}
				this.state = 8;
				pSVar3 = this.StateChanged;
				if (pSVar3 == null) {
					return true;
				}
				(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,8,pSVar3.method);
				return true;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600009B")]
	[Address(RVA = "0x56AE8C0", Offset = "0x56AD8C0", VA = "0x56AE8C0")]
	public bool OpJoinRoom(EnterRoomParams enterRoomParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpJoinRoom): clean
		int iVar1;
		LoadBalancingPeer pPVar2;
		Action<ClientState, ClientState> pSVar3;
		bool bVar4;

		bVar4 = this.CheckIfOpCanBeSent(0xe2, this._Server_k__BackingField, "JoinRoom");
		if (!bVar4) {
			return false;
		}
		if (enterRoomParams != null) {
			bVar4 = this._Server_k__BackingField == 1;
			enterRoomParams.OnGameServer = bVar4;
			if (!bVar4) {
				this.enterRoomParamsCache = enterRoomParams;
			}
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar2 != null) {
				bVar4 = pPVar2.OpJoinRoom(enterRoomParams);
				if (!bVar4) {
					return false;
				}
				this.lastJoinType = (uint)(enterRoomParams.JoinMode == 1) * 3 + 1;
				iVar1 = this.state;
				if (iVar1 == 8) {
					return true;
				}
				this.state = 8;
				pSVar3 = this.StateChanged;
				if (pSVar3 == null) {
					return true;
				}
				(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,8,pSVar3.method);
				return true;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600009C")]
	[Address(RVA = "0x56AE9C0", Offset = "0x56AD9C0", VA = "0x56AE9C0")]
	public bool OpRejoinRoom(string roomName)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpRejoinRoom): clean
		int iVar1;
		LoadBalancingPeer pPVar2;
		Action<ClientState, ClientState> pSVar3;
		bool bVar4;
		EnterRoomParams __this_00;

		bVar4 = this.CheckIfOpCanBeSent(0xe2, this._Server_k__BackingField, "RejoinRoom");
		if (bVar4) {
			iVar1 = this._Server_k__BackingField;
			__this_00.OnGameServer = true;
			__this_00 = new EnterRoomParams();
			this.enterRoomParamsCache = __this_00;
			__this_00.RoomName = roomName;
			__this_00.OnGameServer = iVar1 == 1;
			__this_00.JoinMode = 3;
			pPVar2 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			bVar4 = pPVar2.OpJoinRoom(__this_00);
			if (bVar4) {
				this.lastJoinType = 1;
				iVar1 = this.state;
				if (iVar1 == 8) {
					return true;
				}
				this.state = 8;
				pSVar3 = this.StateChanged;
				if (pSVar3 == null) {
					return true;
				}
				(*(code)pSVar3.invoke_impl)(pSVar3.method_code,iVar1,8,pSVar3.method);
				return true;
			}
		}
		return false;
	}

	[Token(Token = "0x600009D")]
	[Address(RVA = "0x56AEAF0", Offset = "0x56ADAF0", VA = "0x56AEAF0")]
	public bool OpLeaveRoom(bool becomeInactive, bool sendAuthCookie = false)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpLeaveRoom): clean
		int iVar1;
		Action<ClientState, ClientState> pSVar2;
		LoadBalancingPeer pPVar3;
		bool bVar4;

		bVar4 = this.CheckIfOpCanBeSent(0xfe, this._Server_k__BackingField, "LeaveRoom");
		if (!bVar4) {
			return false;
		}
		iVar1 = this.state;
		if (iVar1 != 10) {
			this.state = 10;
			pSVar2 = this.StateChanged;
			if (pSVar2 != null) {
				(*(code)pSVar2.invoke_impl)(pSVar2.method_code,iVar1,10,pSVar2.method);
			}
		}
		this._GameServerAddress_k__BackingField =(String)**(ulong*)(g_data_07556758 + 0xb8);
		this.enterRoomParamsCache = null;
		pPVar3 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar3 == null) {
			throw new NullReferenceException();
		}
		bVar4 = pPVar3.OpLeaveRoom(becomeInactive, sendAuthCookie);
		return bVar4;
	}

	[Token(Token = "0x600009E")]
	[Address(RVA = "0x56AEBF0", Offset = "0x56ADBF0", VA = "0x56AEBF0")]
	public bool OpGetGameList(TypedLobby typedLobby, string sqlLobbyFilter)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpGetGameList): 2 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		bool bVar2;
		String* ppSVar3;

		bVar2 = this.CheckIfOpCanBeSent(0xd9, this._Server_k__BackingField, "GetGameList");
		if (bVar2) {
			bVar2 = String.IsNullOrEmpty(sqlLobbyFilter);
			if (bVar2) {
				ppSVar3 = &"Operation GetGameList requires a filter.";
			}
			else {
				if (typedLobby == null) {
	label_057aecc8: ;
					throw new NullReferenceException();
				}
				if (typedLobby.Type == 2) {
					pPVar1 = this._LoadBalancingPeer_k__BackingField;
					if (pPVar1 != null) {
						bVar2 = pPVar1.OpGetGameList(typedLobby, sqlLobbyFilter);
						return bVar2;
					}
					goto label_057aecc8;
				}
				ppSVar3 = &"Operation GetGameList can only be used for lobbies of type SqlLobby.";
			}
			this.DebugReturn(1, *ppSVar3);
		}
		return false;
	}

	[Token(Token = "0x600009F")]
	[Address(RVA = "0x56AECD0", Offset = "0x56ADCD0", VA = "0x56AECD0")]
	public bool OpSetCustomPropertiesOfActor(int actorNr, Hashtable propertiesToSet, [Optional] Hashtable expectedProperties, [Optional] WebFlags webFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpSetCustomPropertiesOfActor): 3 lines keep C-only constructs
		Player __this_00;
		LoadBalancingPeer pPVar1;
		bool bVar2;
		int iVar3;
		Hashtable __this_01;
		String pSVar4;
		String* ppSVar5;
		Enum SStack_48;

		if ((propertiesToSet == null) ||(iVar3 = propertiesToSet.Count, iVar3 == 0 )) {
			ppSVar5 = &"OpSetCustomPropertiesOfActor() failed. propertiesToSet must not be null nor empty.";
	label_057aee0a: ;
			this.DebugReturn(1, *ppSVar5);
			return false;
		}
		if (this._CurrentRoom_k__BackingField == null) {
			if (((expectedProperties == null && webFlags == null) &&(__this_00 = this._LocalPlayer_k__BackingField, __this_00 != null)) && (__this_00.actorNumber == actorNr)) {
				bVar2 = __this_00.SetCustomProperties(propertiesToSet, null, null);
				return bVar2;
			}
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 != null) {
				if (pPVar1.DebugOut == 0) {
					return false;
				}
				SStack_48.klass = (Enum)typeof(ClientState);
				SStack_48.monitor = (IntPtr)0xffffffffffffffff;
				pSVar4 = SStack_48.ToString();
				pSVar4 = String.Concat("OpSetCustomPropertiesOfActor() failed. To use expectedProperties or webForward, you have to be in a room. State: ", pSVar4);
				this.DebugReturn(1, pSVar4);
				return false;
			}
		}
		else {
			__this_01 = new Hashtable();
			if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
			}
			Extensions.MergeStringKeys((IDictionary)__this_01, (IDictionary)propertiesToSet);
			if (__this_01 != null) {
				iVar3 = __this_01.Count;
				if (iVar3 != 0) {
					bVar2 = this.OpSetPropertiesOfActor(actorNr, __this_01, expectedProperties, webFlags);
					return bVar2;
				}
				ppSVar5 = &"OpSetCustomPropertiesOfActor() failed. Only string keys allowed for custom properties.";
				goto label_057aee0a;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000A0")]
	[Address(RVA = "0x56AF0E0", Offset = "0x56AE0E0", VA = "0x56AF0E0")]
	protected internal bool OpSetPropertiesOfActor(int actorNr, Hashtable actorProperties, [Optional] Hashtable expectedProperties, [Optional] WebFlags webFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpSetPropertiesOfActor): clean
		LoadBalancingPeer __this_00;
		InRoomCallbacksContainer __this_01;
		bool bVar1;
		int iVar2;
		Player targetPlayer;
		Room pPVar4;

		bVar1 = this.CheckIfOpCanBeSent(0xfc, this._Server_k__BackingField, "SetProperties");
		if (bVar1) {
			if ((actorProperties != null) &&(iVar2 = actorProperties.Count, iVar2 != 0)) {
				__this_00 = this._LoadBalancingPeer_k__BackingField;
				if (__this_00 != null) {
					bVar1 = __this_00.OpSetPropertiesOfActor(actorNr, actorProperties, expectedProperties, webFlags);
					if (!bVar1) {
						return false;
					}
					pPVar4 = this._CurrentRoom_k__BackingField;
					if (pPVar4 != null) {
						if (pPVar4._BroadcastPropertiesChangeToAll_k__BackingField != false) {
							return true;
						}
						if (expectedProperties != null) {
							iVar2 = expectedProperties.Count;
							if (iVar2 != 0) {
								return true;
							}
							pPVar4 = this._CurrentRoom_k__BackingField;
							if (pPVar4 == null) goto label_057af264;
						}
						targetPlayer = pPVar4.GetPlayer(actorNr, false);
						if (targetPlayer == null) {
							return true;
						}
						targetPlayer.InternalCacheProperties(actorProperties);
						__this_01 = this.InRoomCallbackTargets;
						if (__this_01 != null) {
							__this_01.OnPlayerPropertiesUpdate(targetPlayer, actorProperties);
							return true;
						}
					}
				}
	label_057af264: ;
				throw new NullReferenceException();
			}
			this.DebugReturn(1, "OpSetPropertiesOfActor() failed. actorProperties must not be null nor empty.");
		}
		return false;
	}

	[Token(Token = "0x60000A1")]
	[Address(RVA = "0x56AF7B0", Offset = "0x56AE7B0", VA = "0x56AF7B0")]
	public bool OpSetCustomPropertiesOfRoom(Hashtable propertiesToSet, [Optional] Hashtable expectedProperties, [Optional] WebFlags webFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpSetCustomPropertiesOfRoom): 2 lines keep C-only constructs
		LoadBalancingPeer __this_00;
		InRoomCallbacksContainer __this_01;
		bool bVar1;
		int iVar2;
		Hashtable __this_02;
		String* ppSVar3;
		Room pPVar4;

		if ((propertiesToSet == null) ||(iVar2 = propertiesToSet.Count, iVar2 == 0 )) {
			ppSVar3 = &"OpSetCustomPropertiesOfRoom() failed. propertiesToSet must not be null nor empty.";
		}
		else {
			__this_02 = new Hashtable();
			if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
			}
			Extensions.MergeStringKeys((IDictionary)__this_02, (IDictionary)propertiesToSet);
			if (__this_02 == null) {
				throw new NullReferenceException();
			}
			iVar2 = __this_02.Count;
			if (iVar2 != 0) {
				bVar1 = this.CheckIfOpCanBeSent(0xfc, this._Server_k__BackingField, "SetProperties");
				if (bVar1) {
					if ((__this_02 != null) &&(iVar2 = __this_02.Count, iVar2 != 0)) {
						__this_00 = this._LoadBalancingPeer_k__BackingField;
						if (__this_00 != null) {
							bVar1 = __this_00.OpSetPropertiesOfRoom(__this_02, expectedProperties, webFlags);
							if (!bVar1) {
								return false;
							}
							pPVar4 = this._CurrentRoom_k__BackingField;
							if (pPVar4 != null) {
								if (pPVar4._BroadcastPropertiesChangeToAll_k__BackingField != false) {
									return true;
								}
								if (expectedProperties != null) {
									iVar2 = expectedProperties.Count;
									if (iVar2 != 0) {
										return true;
									}
									pPVar4 = this._CurrentRoom_k__BackingField;
									if (pPVar4 == null) goto label_057afa3f;
								}
								pPVar4.InternalCacheProperties(__this_02);
								__this_01 = this.InRoomCallbackTargets;
								if (__this_01 != null) {
									__this_01.OnRoomPropertiesUpdate(__this_02);
									return true;
								}
							}
						}
	label_057afa3f: ;
						throw new NullReferenceException();
					}
					this.DebugReturn(1, "OpSetPropertiesOfRoom() failed. gameProperties must not be null nor empty.");
				}
				return false;
			}
			ppSVar3 = &"OpSetCustomPropertiesOfRoom() failed. Only string keys are allowed for custom properties.";
		}
		this.DebugReturn(1, *ppSVar3);
		return false;
	}

	[Token(Token = "0x60000A2")]
	[Address(RVA = "0x56AFA50", Offset = "0x56AEA50", VA = "0x56AFA50")]
	protected internal bool OpSetPropertyOfRoom(byte propCode, object value)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpSetPropertyOfRoom): clean
		bool bVar1;
		Hashtable __this_00;

		__this_00 = new Hashtable();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.set_Item(propCode, value);
		bVar1 = this.OpSetPropertiesOfRoom(__this_00, null, null);
		return bVar1;
	}

	[Token(Token = "0x60000A3")]
	[Address(RVA = "0x56AF8F0", Offset = "0x56AE8F0", VA = "0x56AF8F0")]
	protected internal bool OpSetPropertiesOfRoom(Hashtable gameProperties, [Optional] Hashtable expectedProperties, [Optional] WebFlags webFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpSetPropertiesOfRoom): clean
		LoadBalancingPeer __this_00;
		InRoomCallbacksContainer __this_01;
		bool bVar1;
		int iVar2;
		Room pPVar3;

		bVar1 = this.CheckIfOpCanBeSent(0xfc, this._Server_k__BackingField, "SetProperties");
		if (bVar1) {
			if ((gameProperties != null) &&(iVar2 = gameProperties.Count, iVar2 != 0)) {
				__this_00 = this._LoadBalancingPeer_k__BackingField;
				if (__this_00 != null) {
					bVar1 = __this_00.OpSetPropertiesOfRoom(gameProperties, expectedProperties, webFlags);
					if (!bVar1) {
						return false;
					}
					pPVar3 = this._CurrentRoom_k__BackingField;
					if (pPVar3 != null) {
						if (pPVar3._BroadcastPropertiesChangeToAll_k__BackingField != false) {
							return true;
						}
						if (expectedProperties != null) {
							iVar2 = expectedProperties.Count;
							if (iVar2 != 0) {
								return true;
							}
							pPVar3 = this._CurrentRoom_k__BackingField;
							if (pPVar3 == null) goto label_057afa3f;
						}
						pPVar3.InternalCacheProperties(gameProperties);
						__this_01 = this.InRoomCallbackTargets;
						if (__this_01 != null) {
							__this_01.OnRoomPropertiesUpdate(gameProperties);
							return true;
						}
					}
				}
	label_057afa3f: ;
				throw new NullReferenceException();
			}
			this.DebugReturn(1, "OpSetPropertiesOfRoom() failed. gameProperties must not be null nor empty.");
		}
		return false;
	}

	[Token(Token = "0x60000A4")]
	[Address(RVA = "0x56AFFE0", Offset = "0x56AEFE0", VA = "0x56AFFE0", Slot = "10")]
	public virtual bool OpRaiseEvent(byte eventCode, object customEventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpRaiseEvent): clean
		LoadBalancingPeer pPVar1;
		bool bVar2;
		SendOptions method_00;

		method_00 = sendOptions;
		bVar2 = this.CheckIfOpCanBeSent(0xfd, this._Server_k__BackingField, "RaiseEvent");
		if (bVar2) {
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			bVar2 = pPVar1.OpRaiseEvent(eventCode, customEventContent, raiseEventOptions, (SendOptions)sendOptions);
			return bVar2;
		}
		return false;
	}

	[Token(Token = "0x60000A5")]
	[Address(RVA = "0x56B0080", Offset = "0x56AF080", VA = "0x56B0080", Slot = "11")]
	public virtual bool OpChangeGroups(byte[] groupsToRemove, byte[] groupsToAdd)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpChangeGroups): clean
		LoadBalancingPeer pPVar1;
		bool bVar2;

		bVar2 = this.CheckIfOpCanBeSent(0xf8, this._Server_k__BackingField, "ChangeGroups");
		if (bVar2) {
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			bVar2 = pPVar1.OpChangeGroups(groupsToRemove, groupsToAdd);
			return bVar2;
		}
		return false;
	}

	[Token(Token = "0x60000A6")]
	[Address(RVA = "0x56B0100", Offset = "0x56AF100", VA = "0x56B0100")]
	private void ReadoutProperties(Hashtable gameProperties, Hashtable actorProperties, int targetActorNr)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ReadoutProperties): 15 lines keep C-only constructs
		byte bVar1;
		Room pPVar2;
		InRoomCallbacksContainer pPVar3;
		object key;
		bool bVar4;
		int iVar5;
		undefined7 extraout_var;
		Hashtable pEVar6;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_00;
		int piVar7;
		String pSVar8;
		Player pPVar9;
		MethodInfo method_00;
		LoadBalancingClient pPVar10;
		System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_78;
		LoadBalancingClient local_58;
		byte[] local_50 = new byte[16];
		object local_40;
		Hashtable local_38;

		local_78._dictionary = null;
		local_78._index = 0;
		local_78._version = 0;
		local_78._currentKey = null;
		if ((((gameProperties != null) &&(pPVar2 = this._CurrentRoom_k__BackingField, pPVar2 != null)) &&(pPVar2.InternalCacheProperties(gameProperties),this.state == 9)) &&(this._CurrentRoom_k__BackingField != null)) {
			pPVar3 = this.InRoomCallbackTargets;
			if (pPVar3 == null) goto label_057b04ba;
			pPVar3.OnRoomPropertiesUpdate(gameProperties);
		}
		if ((actorProperties == null) ||(iVar5 = actorProperties.Count, iVar5 < 1) ) {
			return;
		}
		if (targetActorNr < 1) {
			local_58 = this;
			__this_00 = actorProperties.Keys;
			if (__this_00 != null) {
				local_50.GetEnumerator(__this_00);
				local_78._currentKey = local_40;
				local_78._dictionary = (Dictionary<TKey, TValue>)local_50._0_8_;
				local_78._index = local_50._8_4_;
				local_78._version = local_50._12_4_;
				local_50._0_8_ = null;
				local_50._8_8_ = &local_78;
				local_38 = actorProperties;
				while(true) {
					do {
						bVar4 = local_78.MoveNext();
						key = local_78._currentKey;
						if (!bVar4) {
							local_78.Dispose();
							return;
						}
						if (local_78._currentKey == null) {
							throw new NullReferenceException();
						}
						if (((local_78._currentKey).klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
							throw new InvalidCastException();
						}
						piVar7 = il2cpp_vm_Object_Unbox(local_78._currentKey);
						iVar5 = *piVar7;
					} while (iVar5 == 0);
					pEVar6 = (Hashtable)actorProperties.get_Item(key);
					if (pEVar6 == null) {
						throw new NullReferenceException();
					}
					bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
					if (((pEVar6.klass._2).typeHierarchyDepth < bVar1) ||((pEVar6.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) break;
					pSVar8 = (String)pEVar6.get_Item(0xff);
					if ((pSVar8 != null) && (pSVar8.klass != g_data_07556758)) {
						throw new InvalidCastException();
					}
					pPVar2 = local_58._CurrentRoom_k__BackingField;
					if (pPVar2 == null) {
						throw new NullReferenceException();
					}
					pPVar9 = pPVar2.GetPlayer(iVar5, false);
					pPVar10 = local_58;
					if (pPVar9 == null) {
						pPVar9 = local_58.CreatePlayer(pSVar8, iVar5, false, pEVar6);
						pPVar2 = pPVar10._CurrentRoom_k__BackingField;
						if (pPVar2 == null) {
							throw new NullReferenceException();
						}
						pPVar2.StorePlayer(pPVar9);
						if (pPVar9 == null) {
							throw new NullReferenceException();
						}
					}
					pPVar9.InternalCacheProperties(pEVar6);
					actorProperties = local_38;
				}
				throw new InvalidCastException();
			}
		}
		else {
			pPVar10 = (LoadBalancingClient)this._CurrentRoom_k__BackingField;
			if (pPVar10 != null) {
				method_00 = (pPVar10.klass.vtable)._10_OpRaiseEvent.method;
				bVar4 = pPVar10.OpRaiseEvent((uint8_t)targetActorNr, null, (RaiseEventOptions)method_00, (SendOptions)method);
				pPVar9 = (Player)CONCAT71(extraout_var, bVar4);
				if (pPVar9 == null) {
					return;
				}
				pEVar6 = pPVar10.ReadoutPropertiesForActorNr(actorProperties, targetActorNr);
				pPVar9.InternalCacheProperties(pEVar6);
				pPVar3 = this.InRoomCallbackTargets;
				if (pPVar3 != null) {
					pPVar3.OnPlayerPropertiesUpdate(pPVar9, pEVar6);
					return;
				}
			}
		}
	label_057b04ba: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000A7")]
	[Address(RVA = "0x56B0540", Offset = "0x56AF540", VA = "0x56B0540")]
	private Hashtable ReadoutPropertiesForActorNr(Hashtable actorProperties, int actorNr)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ReadoutPropertiesForActorNr): 1 lines keep C-only constructs
		byte bVar1;
		bool bVar2;
		object pIVar3;
		int local_20;
		int local_1c;

		local_1c = actorNr;
		pIVar3 = (object)local_1c;
		if (actorProperties == null) {
			throw new NullReferenceException();
		}
		bVar2 = actorProperties.ContainsKey(pIVar3);
		if (bVar2) {
			local_20 = actorNr;
			pIVar3 = (object)local_20;
			actorProperties =(Hashtable)actorProperties.get_Item(pIVar3);
			if (actorProperties != null) {
				bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if (((((Il2CppClass)actorProperties.klass)._2).typeHierarchyDepth < bVar1) ||((((Il2CppClass)actorProperties.klass)._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) {
					throw new InvalidCastException();
				}
			}
		}
		return actorProperties;
	}

	[Token(Token = "0x60000A8")]
	[Address(RVA = "0x56B0620", Offset = "0x56AF620", VA = "0x56B0620")]
	public void ChangeLocalID(int newID)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ChangeLocalID): 6 lines keep C-only constructs
		Player pPVar1;
		Room pPVar2;
		ulong in_RAX;
		object arg1;
		object arg2;
		String pSVar3;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (this._LocalPlayer_k__BackingField == null) {
			pPVar2 = this._CurrentRoom_k__BackingField;
			if (pPVar2 == null) goto label_057b077a;
			uStack_28._0_4_ = CONCAT13(pPVar2.players == null, (undefined3)uStack_28);
			arg1 = (object)(((long)&uStack_28 + 3));
			uStack_28 = CONCAT44(newID, (undefined4)uStack_28);
			arg2 = (object)(((long)&uStack_28 + 4));
			pSVar3 = String.Format("Local actor is null or not in mActors! mLocalActor: {0} mActors==null: {1} newID: {2}", null, arg1, arg2);
			this.DebugReturn(2, pSVar3);
			pPVar1 = this._LocalPlayer_k__BackingField;
			pPVar2 = this._CurrentRoom_k__BackingField;
		}
		else {
			pPVar1 = this._LocalPlayer_k__BackingField;
			pPVar2 = this._CurrentRoom_k__BackingField;
		}
		if (pPVar2 == null) {
			if (pPVar1 != null) {
				if (pPVar1.IsLocal != false) {
					pPVar1.actorNumber = newID;
				}
				pPVar1._RoomReference_k__BackingField = null;
				return;
			}
		}
		else {
			pPVar2.RemovePlayer(pPVar1);
			pPVar1 = this._LocalPlayer_k__BackingField;
			if (pPVar1 != null) {
				if (pPVar1.IsLocal != false) {
					pPVar1.actorNumber = newID;
				}
				pPVar2 = this._CurrentRoom_k__BackingField;
				if (pPVar2 != null) {
					pPVar2.StorePlayer(pPVar1);
					return;
				}
			}
		}
	label_057b077a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000A9")]
	[Address(RVA = "0x56B0790", Offset = "0x56AF790", VA = "0x56B0790")]
	private void GameEnteredOnGameServer(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$GameEnteredOnGameServer): 18 lines keep C-only constructs
		Room* targetAddress;
		byte bVar1;
		uint uVar2;
		int iVar3;
		EnterRoomParams pPVar4;
		ParameterDictionary pEVar5;
		Action<ClientState, ClientState> pSVar6;
		Player pPVar7;
		MatchMakingCallbacksContainer pPVar8;
		bool bVar10;
		Room pPVar11;
		Hashtable gameProperties;
		int piVar12;
		object obj;
		Int32[] actorsInGame;
		Hashtable actorProperties;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo pMVar13;
		Hashtable local_38;

		local_38 = null;
		pPVar4 = this.enterRoomParamsCache;
		if (pPVar4 == null) goto label_057b0a94;
		pPVar11 = this.CreateRoom(pPVar4.RoomName, pPVar4.RoomOptions);
		targetAddress = &this._CurrentRoom_k__BackingField;
		this._CurrentRoom_k__BackingField = pPVar11;
		pPVar11 = this._CurrentRoom_k__BackingField;
		if (pPVar11 == null) goto label_057b0a94;
		pPVar11._LoadBalancingClient_k__BackingField = this;
		if ((operationResponse == null) ||(gameProperties =(Hashtable)operationResponse.get_Item(0xfe), gameProperties == null)) goto label_057b0a94;
		if ((((Il2CppClass)gameProperties.klass)._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
	label_057b0a99: ;
			throw new InvalidCastException();
		}
		piVar12 = il2cpp_vm_Object_Unbox((object)gameProperties);
		this.ChangeLocalID(*piVar12);
		pEVar5 = operationResponse.Parameters;
		if (pEVar5 == null) goto label_057b0a94;
		bVar10 = pEVar5.ContainsKey(0xfc);
		if (bVar10) {
			pEVar5 = operationResponse.Parameters;
			if (pEVar5 == null) goto label_057b0a94;
			actorsInGame = null;
			obj = pEVar5.get_Item(0xfc);
			pMVar13 = extraout_RDX;
			if (obj != null) {
				actorsInGame = (Int32[])(obj as int[]);
				pMVar13 = extraout_RDX_00;
				if (actorsInGame == null) {
					throw new InvalidCastException();
				}
			}
			this.UpdatedActorList(actorsInGame);
		}
		actorProperties =(Hashtable)operationResponse.get_Item(0xf9);
		if (actorProperties != null) {
			bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
			if (((actorProperties.klass._2).typeHierarchyDepth < bVar1) ||((actorProperties.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) goto label_057b0aa4;
		}
		gameProperties =(Hashtable)operationResponse.get_Item(0xf8);
		if (gameProperties != null) {
			bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
			if (((gameProperties.klass._2).typeHierarchyDepth < bVar1) ||((gameProperties.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) goto label_057b0a99;
		}
		this.ReadoutProperties(gameProperties, actorProperties, 0);
		pEVar5 = operationResponse.Parameters;
		if (pEVar5 == null) goto label_057b0a94;
		bVar10 = pEVar5.TryGetValue(0xbf, (object*)&local_38);
		if (bVar10) {
			pPVar11 = *targetAddress;
			if ((pPVar11 == null) || (local_38 == null) ) goto label_057b0a94;
			actorProperties = local_38;
			if ((local_38.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
	label_057b0aa4: ;
				throw new InvalidCastException();
			}
			piVar12 = il2cpp_vm_Object_Unbox((object)local_38);
			pPVar11.InternalCacheRoomFlags(*piVar12);
		}
		if (*targetAddress == null) goto label_057b0a94;
		if (((*targetAddress).fields)._SuppressRoomEvents_k__BackingField == false) {
			return;
		}
		uVar2 = this.state;
		pMVar13 = (MethodInfo)(ulong)uVar2;
		if (uVar2 != 9) {
			this.state = 9;
			pSVar6 = this.StateChanged;
			if (pSVar6 != null) {
				(*(code)pSVar6.invoke_impl)(pSVar6.method_code,pMVar13,9,pSVar6.method);
			}
		}
		iVar3 = this.lastJoinType;
		if (iVar3 == 0) {
	label_057b0a61: ;
			pPVar8 = this.MatchMakingCallbackTargets;
			if (pPVar8 == null) goto label_057b0a94;
			pPVar8.OnCreatedRoom();
		}
		else if (iVar3 == 4) {
			pPVar7 = this._LocalPlayer_k__BackingField;
			if (pPVar7 == null) goto label_057b0a94;
			if (pPVar7.actorNumber == 1) goto label_057b0a61;
		}
		pPVar8 = this.MatchMakingCallbackTargets;
		if (pPVar8 != null) {
			pPVar8.OnJoinedRoom();
			return;
		}
	label_057b0a94: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000AA")]
	[Address(RVA = "0x56B0AC0", Offset = "0x56AFAC0", VA = "0x56B0AC0")]
	private void UpdatedActorList(int[] actorsInGame)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$UpdatedActorList): clean
		uint uVar1;
		int iVar2;
		Room pPVar3;
		ulong uVar4;
		Player pPVar5;
		ulong uVar6;

		if ((actorsInGame != null) && (0 < (int)actorsInGame.Length)) {
			uVar4 = actorsInGame.Length & 0xffffffff;
			uVar6 = 0;
			do {
				if (uVar4 <= uVar6) {
					throw new IndexOutOfRangeException();
				}
				iVar2 = actorsInGame[uVar6];
				if (iVar2 != 0) {
					pPVar3 = this._CurrentRoom_k__BackingField;
					if (pPVar3 == null) {
	label_057b0b96: ;
						throw new NullReferenceException();
					}
					pPVar5 = pPVar3.GetPlayer(iVar2, false);
					if (pPVar5 == null) {
						pPVar3 = this._CurrentRoom_k__BackingField;
						pPVar5 = this.CreatePlayer((String)**(ulong*)(g_data_07556758 + 0xb8), iVar2, false, null);
						if (pPVar3 == null) goto label_057b0b96;
						pPVar3.StorePlayer(pPVar5);
					}
				}
				uVar6 = uVar6 + 1;
				uVar1 = (uint)actorsInGame.Length;
				uVar4 = (ulong)uVar1;
			} while ((long)uVar6 < (long)(int)uVar1);
		}
		return;
	}

	[Token(Token = "0x60000AB")]
	[Address(RVA = "0x56B0F50", Offset = "0x56AFF50", VA = "0x56B0F50", Slot = "12")]
	protected internal virtual Player CreatePlayer(string actorName, int actorNumber, bool isLocal, Hashtable actorProperties)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CreatePlayer): clean
		Player __this_00;

		__this_00 = new Player(actorName, actorNumber, isLocal, actorProperties);
		return __this_00;
	}

	[Token(Token = "0x60000AC")]
	[Address(RVA = "0x56B10D0", Offset = "0x56B00D0", VA = "0x56B10D0", Slot = "13")]
	protected internal virtual Room CreateRoom(string roomName, RoomOptions opt)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CreateRoom): clean
		Room __this_00;

		__this_00 = new Room(roomName, opt, false);
		return __this_00;
	}

	[Token(Token = "0x60000AD")]
	[Address(RVA = "0x56B1130", Offset = "0x56B0130", VA = "0x56B1130")]
	private bool CheckIfOpAllowedOnServer(byte opCode, ServerConnection serverConnection)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CheckIfOpAllowedOnServer): 5 lines keep C-only constructs
		Il2CppClass pIVar1;
		object actualValue;
		ArgumentOutOfRangeException __this_00;
		String paramName;
		MethodInfo lastManagedFrame;
		uint uVar2;
		byte[] local_14 = new byte[4];

		if (serverConnection == 2) {
			if (((opCode == 0xda) || (opCode == 0xdc)) || ((opCode & 0xfe) == 0xe6)) {
				return true;
			}
		}
		else if (serverConnection == 1) {
			uVar2 = opCode & 0xfe;
			if (opCode < 0xe4) {
				return (uVar2 - 0xda & 0xfffffff6) == 0;
			}
			if (opCode == 0xf8) {
				return true;
			}
			if (uVar2 == 0xe6) {
				return true;
			}
			if (opCode - 0xfb < 4) {
				return true;
			}
		}
		else {
			if (serverConnection != 0) {
				pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(ServerConnection));
				actualValue = (object)local_14;
				pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar1);
				paramName = il2cpp_codegen_get_runtime_metadata(&"serverConnection");
				__this_00 = new ArgumentOutOfRangeException(paramName, actualValue, null);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_LoadBalancingClient_CheckIfOpAllowedOnServer);
				throw (object)__this_00;
			}
			if ((byte)(opCode + 0x27) < 0xf) {
				return (0x7f37U >> ((byte)(opCode + 0x27) & 0x1f) & 1) != 0;
			}
		}
		return false;
	}

	[Token(Token = "0x60000AE")]
	[Address(RVA = "0x56ADA70", Offset = "0x56ACA70", VA = "0x56ADA70")]
	private bool CheckIfOpCanBeSent(byte opCode, ServerConnection serverConnection, string opName)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CheckIfOpCanBeSent): 1 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		Il2CppType handle;
		bool bVar2;
		byte uVar3;
		object pIVar4;
		object arg2;
		String pSVar5;
		Type enumType;
		uint uVar6;
		String* __this_00;
		byte local_45;
		byte local_44;
		byte local_43;
		byte local_42;
		byte local_41;
		int local_40;
		int local_3c;
		object local_38;

		__this_00 = (String*)this;
		if (Il2CppMethodInitialized_07544af9 == false) {
			__this_00 = &"Operation {0} ({1}) can't be sent because peer is null";
			Il2CppMethodInitialized_07544af9 = true;
		}
		if (this._LoadBalancingPeer_k__BackingField == null) {
			local_41 = opCode;
			pIVar4 = (object)local_41;
			pSVar5 = String.Format("Operation {0} ({1}) can't be sent because peer is null", (object)opName, pIVar4);
		}
		else {
			bVar2 = __this_00.CheckIfOpAllowedOnServer(opCode, serverConnection);
			if (bVar2) {
				bVar2 = this.CheckIfClientIsReadyToCallOperation(opCode);
				if (!bVar2) {
					uVar3 = 1;
					if ((opCode == 0xfd) && (uVar6 = this.state - 10, uVar6 < 4)) {
						uVar3 = (uint8_t)(0x3010303 >> ((char)uVar6 * '\b' & 0x1fU));
					}
					pPVar1 = this._LoadBalancingPeer_k__BackingField;
					if (pPVar1 == null) goto label_057add73;
					if (pPVar1.DebugOut < uVar3) {
						return false;
					}
					local_43 = opCode;
					local_38 = (object)local_43;
					handle = TypeRef_Photon_Realtime_ClientState;
					enumType = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
					local_40 = this.state;
					pIVar4 = (object)local_40;
					pSVar5 = Enum.GetName(enumType, pIVar4);
					pSVar5 = String.Format("Operation {0} ({1}) not called because client is not connected or not ready yet, client state: {2}", (object)opName, local_38, (object)pSVar5);
					goto label_057adc53;
				}
				pPVar1 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar1 == null) {
	label_057add73: ;
					throw new NullReferenceException();
				}
				uVar3 = pPVar1.PeerState;
				if (uVar3 == 3) {
					return true;
				}
				local_44 = opCode;
				pIVar4 = (object)local_44;
				pPVar1 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar1 == null) goto label_057add73;
				local_45 = pPVar1.PeerState;
				arg2 = (object)local_45;
				pSVar5 = "Operation {0} ({1}) can't be sent because peer is not connected, peer state: {2}";
			}
			else {
				pPVar1 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar1 == null) goto label_057add73;
				if (pPVar1.DebugOut == 0) {
					return false;
				}
				local_42 = opCode;
				pIVar4 = (object)local_42;
				local_3c = serverConnection;
				arg2 = (object)local_3c;
				pSVar5 = "Operation {0} ({1}) not allowed on current server ({2})";
			}
			pSVar5 = String.Format(pSVar5, (object)opName, pIVar4, arg2);
		}
		uVar3 = 1;
	label_057adc53: ;
		this.DebugReturn(uVar3, pSVar5);
		return false;
	}

	[Token(Token = "0x60000AF")]
	[Address(RVA = "0x56B1230", Offset = "0x56B0230", VA = "0x56B1230")]
	private bool CheckIfClientIsReadyToCallOperation(byte opCode)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CheckIfClientIsReadyToCallOperation): 2 lines keep C-only constructs
		uint uVar1;
		int iVar2;
		uint uVar3;
		undefined7 in_register_00000031;

		switch((int)CONCAT71(in_register_00000031, opCode)) {
		case 0xd9:
		case 0xdd:
		case 0xde:
		case 0xe1:
		case 0xe5:
			iVar2 = this.state;
			return iVar2 == 4 || iVar2 == 0xf;
		case 0xdc:
			return this.state == 0x11;
		case 0xe2:
		case 0xe3:
			uVar1 = this.state;
			if (0xf < uVar1) {
				return false;
			}
			uVar3 = 0x8090 >> (uVar1 & 0x1f);
			break;
		case 0xe4:
			return this.state == 4;
		case 0xe6:
		case 0xe7:
			uVar1 = this.state;
			if (this._LoadBalancingPeer_k__BackingField == null) {
				if (0x10 < uVar1) {
					return false;
				}
				uVar3 = 0x11040;
			}
			else {
				if (0x12 < uVar1) {
					return true;
				}
				uVar3 = 0x392dc;
			}
			uVar3 = uVar3 >> (uVar1 & 0x1f);
			break;
		default: ;
			if ((opCode == 0xf8) || (0xfffffffb < opCode - 0xff)) {
				if (this.state == 9) {
					return this._CurrentRoom_k__BackingField != null;
				}
				return false;
			}
		case 0xda:
		case 0xdb:
		case 0xdf:
		case 0xe0:
			if (this._LoadBalancingPeer_k__BackingField == null) {
				return false;
			}
			iVar2 = this.state;
			return iVar2 != 0xe && iVar2 != 0;
		}
		return (uVar3 & 1) != 0;
	}

	[Token(Token = "0x60000B0")]
	[Address(RVA = "0x56B1310", Offset = "0x56B0310", VA = "0x56B1310", Slot = "14")]
	public virtual void DebugReturn(DebugLevel level, string message)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$DebugReturn): clean
		byte bVar1;
		LoadBalancingPeer pPVar2;

		pPVar2 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar2 == null) {
			throw new NullReferenceException();
		}
		bVar1 = pPVar2.DebugOut;
		if ((bVar1 == 5) || (level <= bVar1)) {
			switch(level) {
			case 1:
				Debug.LogError((object)message);
				return;
			case 2:
				Debug.LogWarning((object)message);
				return;
			case 3:
			case 5:
				Debug.Log((object)message);
				return;
			}
		}
		return;
	}

	[Token(Token = "0x60000B1")]
	[Address(RVA = "0x56B13F0", Offset = "0x56B03F0", VA = "0x56B13F0")]
	private void CallbackRoomEnterFailed(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$CallbackRoomEnterFailed): clean
		byte uVar1;
		short returnCode;
		MatchMakingCallbacksContainer pPVar2;

		if (operationResponse != null) {
			returnCode = operationResponse.ReturnCode;
			if (returnCode == 0) {
				return;
			}
			uVar1 = operationResponse.OperationCode;
			if (uVar1 == 0xe1) {
				pPVar2 = this.MatchMakingCallbackTargets;
				if (pPVar2 != null) {
					pPVar2.OnJoinRandomFailed(returnCode, operationResponse.DebugMessage);
					return;
				}
			}
			else if (uVar1 == 0xe3) {
				pPVar2 = this.MatchMakingCallbackTargets;
				if (pPVar2 != null) {
					pPVar2.OnCreateRoomFailed(returnCode, operationResponse.DebugMessage);
					return;
				}
			}
			else {
				if (uVar1 != 0xe2) {
					return;
				}
				pPVar2 = this.MatchMakingCallbackTargets;
				if (pPVar2 != null) {
					pPVar2.OnJoinRoomFailed(returnCode, operationResponse.DebugMessage);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B2")]
	[Address(RVA = "0x56B1A40", Offset = "0x56B0A40", VA = "0x56B1A40", Slot = "15")]
	public virtual void OnOperationResponse(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OnOperationResponse): 91 lines keep C-only constructs
		AuthenticationValues* targetAddress;
		short __this_00;
		String* ppSVar1;
		int piVar2;
		String[]* targetAddress_00;
		byte bVar3;
		ushort uVar4;
		ParameterDictionary pEVar5;
		LoadBalancingPeer pPVar6;
		WebRpcCallbacksContainer __this_01;
		LobbyCallbacksContainer pPVar7;
		Player pPVar8;
		RoomInfo[] pPVar9;
		MatchMakingCallbacksContainer __this_02;
		Action<ClientState, ClientState> pSVar10;
		OperationResponse operationResponse_00;
		EnterRoomParams pPVar11;
		ConnectionCallbacksContainer pPVar12;
		Action<OperationResponse> pSVar13;
		bool bVar14;
		byte uVar15;
		uint uVar16;
		int iVar17;
		AuthenticationValues pPVar18;
		object pIVar19;
		String[] pSVar20;
		String pSVar21;
		Il2CppClass pIVar22;
		List<RoomInfo> roomList;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_03;
		Hashtable pEVar23;
		RoomInfo pPVar24;
		object obj;
		FriendInfo pPVar25;
		RegionHandler pPVar26;
		Action<RegionHandler> __this_04;
		Dictionary<string, object> data;
		Dictionary<byte, object> encryptionData;
		String pSVar27;
		MethodInfo pMVar28;
		Hashtable pEVar29;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		MethodInfo method_00;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		MethodInfo extraout_RDX_04;
		MethodInfo extraout_RDX_05;
		MethodInfo extraout_RDX_06;
		MethodInfo extraout_RDX_07;
		MethodInfo extraout_RDX_08;
		MethodInfo extraout_RDX_09;
		MethodInfo extraout_RDX_10;
		MethodInfo extraout_RDX_11;
		MethodInfo extraout_RDX_12;
		ulong uVar30;
		MethodInfo pMVar31;
		EnterRoomParams targetAddress_01;
		Nullable<ConnectionProtocol>[] aSStack_88 = new Nullable<ConnectionProtocol>[4];
		object pIStack_80;
		byte[] auStack_78 = new byte[8];
		int iStack_68;
		uint uStack_64;
		List<FriendInfo> pSStack_60;
		byte[] auStack_58 = new byte[8];
		String pSStack_48;
		LoadBalancingClient pPStack_38;

		aSStack_88[0].hasValue = false;
		aSStack_88[0].value = 0;
		auStack_58 = (byte[])0x0;
		pSStack_48 = null;
		if ((operationResponse == null) ||(pEVar5 = operationResponse.Parameters, pEVar5 == null)) goto label_057b2681;
		pMVar31 = (MethodInfo)0xdd;
		bVar14 = pEVar5.ContainsKey(0xdd);
		pMVar28 = extraout_RDX;
		if (bVar14) {
			targetAddress = &this._AuthValues_k__BackingField;
			pPVar18 = this._AuthValues_k__BackingField;
			if (pPVar18 == null) {
				pPVar18.authType = 0xff;
				pPVar18 = new AuthenticationValues();
				*targetAddress = pPVar18;
				pPVar18 = *targetAddress;
			}
			pEVar5 = operationResponse.Parameters;
			if ((pEVar5 == null) ||(pIVar19 = pEVar5.get_Item(0xdd), pPVar18 == null)) goto label_057b2681;
			pPVar18._Token_k__BackingField = pIVar19;
			if (*targetAddress == null) goto label_057b2681;
			pMVar31 = (MethodInfo)((*targetAddress).fields)._Token_k__BackingField;
			this.tokenCache = (object)pMVar31;
			pMVar28 = extraout_RDX_00;
		}
		if (operationResponse.ReturnCode == 0x7fe7) {
			pMVar31 = (MethodInfo)&g_data_00000012;
			this.Disconnect(0x12);
			pMVar28 = extraout_RDX_01;
		}
		uVar16 = (uint)operationResponse.OperationCode;
		if (0x25 < uVar16 - 0xd9) goto switchD_057b1d57_caseD_da;
		__this_00 = &operationResponse.ReturnCode;
		switch(uVar16) {
		case 0xd9:
			if (*__this_00 == 0) {
				roomList = new List<RoomInfo>();
				pEVar29 = (Hashtable)operationResponse.get_Item(0xde);
				if (pEVar29 != null) {
					bVar3 = (typeof(Hashtable)._2).typeHierarchyDepth;
					if (((pEVar29.klass._2).typeHierarchyDepth < bVar3) ||((pEVar29.klass._2).typeHierarchy[(ulong)bVar3 - 1] !=typeof(Hashtable))) {
						throw new InvalidCastException();
					}
					__this_03 = pEVar29.Keys;
					if (__this_03 != null) {
						auStack_78.GetEnumerator(__this_03);
						pSStack_48 = (String)CONCAT44(uStack_64, iStack_68);
						auStack_58 = auStack_78;
						auStack_78 = (byte[])0x0;
						pPStack_38 = this;
						if (roomList == null) {
							bVar14 = auStack_58.MoveNext();
							if (bVar14) {
								if ((pSStack_48 == null) || ((Il2CppClass)pSStack_48.klass == g_data_07556758) ) {
									pEVar23 = (Hashtable)pEVar29.get_Item((object)pSStack_48);
									if (pEVar23 != null) {
										bVar3 = (typeof(Hashtable)._2).typeHierarchyDepth;
										if (((pEVar23.klass._2).typeHierarchyDepth < bVar3) ||((pEVar23.klass._2).typeHierarchy[(ulong)bVar3 - 1] !=typeof(Hashtable))) {
	label_057b30ab: ;
											throw new InvalidCastException();
										}
									}
									pPVar24 = new RoomInfo(pSStack_48, pEVar23);
	label_057b2fef: ;
									throw new NullReferenceException();
								}
	label_057b2ff4: ;
								throw new InvalidCastException();
							}
						}
						else {
							while (true) {
								bVar14 = auStack_58.MoveNext();
								pSVar21 = pSStack_48;
								if (!(bVar14)) break;
								if ((pSStack_48 != null) && ((Il2CppClass)pSStack_48.klass != g_data_07556758) ) goto label_057b2ff4;
								pEVar23 = (Hashtable)pEVar29.get_Item((object)pSStack_48);
								if (pEVar23 != null) {
									bVar3 = (typeof(Hashtable)._2).typeHierarchyDepth;
									if (((pEVar23.klass._2).typeHierarchyDepth < bVar3) ||((pEVar23.klass._2).typeHierarchy[(ulong)bVar3 - 1] !=typeof(Hashtable))) goto label_057b30ab;
								}
								pPVar24 = new RoomInfo(pSVar21, pEVar23);
								pMVar31 = MethodInfo_System_Collections_Generic_List_RoomInfo_Add;
								piVar2 = &roomList._version;
								*piVar2 = *piVar2 + 1;
								pPVar9 = roomList._items;
								if (pPVar9 == null) goto label_057b2fef;
								uVar16 = roomList._size;
								if (uVar16 < (uint)pPVar9.Length) {
									roomList._size = uVar16 + 1;
									pPVar9[(int)uVar16] = pPVar24;
								}
								else {
									roomList.AddWithResize((object)pPVar24);
								}
							}
						}
						auStack_58.Dispose();
						this = pPStack_38;
						pPVar7 = pPStack_38.LobbyCallbackTargets;
						if (pPVar7 != null) {
							pPVar7.OnRoomListUpdate(roomList);
							break;
						}
					}
				}
				goto label_057b2681;
			}
			pSVar21 = operationResponse.ToStringFull();
			pSVar21 = String.Concat("GetGameList failed: ", pSVar21);
			this.DebugReturn(1, pSVar21);
			break;
		case 0xdb:
			__this_01 = this.WebRpcCallbackTargets;
			if (__this_01 == null) goto label_057b2681;
			__this_01.OnWebRpcResponse(operationResponse);
			break;
		case 0xdc:
			if (*__this_00 == 0) {
				pPVar26 = this.RegionHandler;
				if (pPVar26 == null) {
					uVar4 = this.ServerPortOverrides.MasterServerPort;
					pPVar26 = new RegionHandler(uVar4);
					this.RegionHandler = pPVar26;
					pPVar26 = this.RegionHandler;
					if (pPVar26 == null) goto label_057b2681;
				}
				if (pPVar26._IsPinging_k__BackingField != false) {
					this.DebugReturn(2, "Received an response for OpGetRegions while the RegionHandler is pinging regions already. Skipping this response in favor of completing the current region-pinging.");
					return;
				}
				pPVar26.SetRegions(operationResponse);
				pPVar12 = this.ConnectionCallbackTargets;
				if (pPVar12 == null) goto label_057b2681;
				pPVar12.OnRegionListReceived(this.RegionHandler);
				if (this.connectToBestRegion != false) {
					pPVar26 = this.RegionHandler;
					__this_04 = new Action<RegionHandler>((object)this, (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingClient_OnRegionPingCompleted);
					if (pPVar26 == null) goto label_057b2681;
					pPVar26.PingMinimumOfRegions(__this_04, this.bestRegionSummaryFromStorage);
				}
				break;
			}
			if (*__this_00 == 0x7fff) {
				pSVar21 = String.Concat("GetRegions failed. AppId is unknown on the (cloud) server. ", operationResponse.DebugMessage);
				pMVar31 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar22 = *(Il2CppClass*)((long)(pMVar31.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar22._2).bitflags1 & 1) == 0) goto label_057b283f;
	label_057b1f6b: ;
					if ((pIVar22._2).cctor_finished_or_no_cctor != 0) goto label_057b1f78;
	label_057b2854: ;
					pIVar22 = (pMVar31.field7_0x38).rgctx_data[2].klass;
					bVar3 = (pIVar22._2).bitflags1;
				}
				else {
					pIVar22 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar22._2).bitflags1 & 1) != 0) goto label_057b1f6b;
	label_057b283f: ;
					pIVar22 = il2cpp_codegen_class_init_checked(pIVar22);
					if ((pIVar22._2).cctor_finished_or_no_cctor == 0) goto label_057b2854;
	label_057b1f78: ;
					pIVar22 = (pMVar31.field7_0x38).rgctx_data[2].klass;
					bVar3 = (pIVar22._2).bitflags1;
				}
				if ((bVar3 & 1) == 0) {
					pIVar22 = il2cpp_codegen_class_init_checked(pIVar22);
				}
				pSVar21 = String.Format(pSVar21, *(Object[]*)pIVar22.static_fields);
			}
			else {
				pSVar21 = __this_00.ToString();
				pSVar21 = String.Concat("GetRegions failed. Can't provide regions list. ReturnCode: ", pSVar21, ": ", operationResponse.DebugMessage);
			}
			this.DebugReturn(1, pSVar21);
			this.Disconnect(0xb);
			break;
		case 0xde:
			if (*__this_00 == 0) {
				pIVar19 = operationResponse.get_Item(1);
				pIVar19 = (pIVar19 as bool[]);
				obj = operationResponse.get_Item(2);
				pIStack_80 = (obj as string[]);
				pSVar20 = this.friendListRequested;
				if (pSVar20 != null) {
					targetAddress_00 = &this.friendListRequested;
					pSStack_60 = new List<FriendInfo>((int32_t)pSVar20.Length);
					pSVar20 = *targetAddress_00;
					if (pSVar20 != null) {
						if (pIStack_80 == null) {
							if (0 < (int)pSVar20.Length) {
								pPVar25 = new FriendInfo();
								pSVar20 = *targetAddress_00;
								if (pSVar20 != null) {
									if ((int)pSVar20.Length == 0) goto label_057b302a;
									if (pPVar25 != null) {
										pPVar25._UserId_k__BackingField = pSVar20[0];
										throw new NullReferenceException();
									}
								}
								goto label_057b2681;
							}
						}
						else if (pIVar19 == null) {
							if (0 < (int)pSVar20.Length) {
								pPVar25 = new FriendInfo();
								pSVar20 = *targetAddress_00;
								if (pSVar20 != null) {
									if ((int)pSVar20.Length != 0) {
										if (pPVar25 == null) goto label_057b2681;
										pPVar25._UserId_k__BackingField = pSVar20[0];
										if (*(int)&pIStack_80[1].monitor != 0) {
											pPVar25._Room_k__BackingField = (String)pIStack_80[2].klass;
											throw new NullReferenceException();
										}
									}
	label_057b302a: ;
									throw new IndexOutOfRangeException();
								}
								goto label_057b2681;
							}
						}
						else {
							if (pSStack_60 != null) {
								uVar30 = 0;
								do {
									if ((long)(int)pSVar20.Length <= (long)uVar30) goto label_057b29e1;
									pPVar25 = new FriendInfo();
									pSVar20 = *targetAddress_00;
									if (pSVar20 == null) break;
									if ((uint)pSVar20.Length <= uVar30) goto label_057b302a;
									if (pPVar25 == null) break;
									pPVar25._UserId_k__BackingField = pSVar20[uVar30];
									if (*(uint)&pIStack_80[1].monitor <= uVar30) goto label_057b302a;
									pPVar25._Room_k__BackingField = (String)(&pIStack_80[2].klass)[uVar30];
									if (*(uint)&pIVar19[1].monitor <= uVar30) goto label_057b302a;
									pPVar25._IsOnline_k__BackingField = *(bool)((long)&pIVar19[2].klass + uVar30);
									pSStack_60.Insert((int32_t)uVar30, (object)pPVar25) ;
									uVar30 = uVar30 + 1;
									pSVar20 = *targetAddress_00;
								} while (pSVar20 != null);
								goto label_057b2681;
							}
							if (0 < (int)pSVar20.Length) {
								pPVar25 = new FriendInfo();
								pSVar20 = *targetAddress_00;
								if (pSVar20 != null) {
									if ((int)pSVar20.Length != 0) {
										if (pPVar25 == null) goto label_057b2681;
										pPVar25._UserId_k__BackingField = pSVar20[0];
										if (*(int)&pIStack_80[1].monitor != 0) {
											pPVar25._Room_k__BackingField = (String)pIStack_80[2].klass;
											if (*(int)&pIVar19[1].monitor != 0) {
												pPVar25._IsOnline_k__BackingField = *(bool)&pIVar19[2].klass;
												throw new NullReferenceException();
											}
										}
									}
									goto label_057b302a;
								}
								goto label_057b2681;
							}
						}
	label_057b29e1: ;
						this.friendListRequested = null;
						__this_02 = this.MatchMakingCallbackTargets;
						if (__this_02 != null) {
							__this_02.OnFriendListUpdate(pSStack_60);
							break;
						}
					}
				}
				goto label_057b2681;
			}
			pSVar21 = operationResponse.ToStringFull();
			pSVar21 = String.Concat("OpFindFriends failed: ", pSVar21);
			this.DebugReturn(1, pSVar21);
			this.friendListRequested = null;
			break;
		case 0xe1:
		case 0xe2:
		case 0xe3:
			iVar17 = this._Server_k__BackingField;
			if (*__this_00 == 0) {
				if (iVar17 == 1) {
					this.GameEnteredOnGameServer(operationResponse);
					break;
				}
				data = (Dictionary<string, object>)operationResponse.get_Item(0xe6);
				if ((data != null) &&((Il2CppClass)data.klass != g_data_07556758)) goto label_057b2f81;
				ppSVar1 = &this._GameServerAddress_k__BackingField;
				this._GameServerAddress_k__BackingField = (String)data;
				uVar4 = this.ServerPortOverrides.GameServerPort;
				if (uVar4 != 0) {
					pSVar21 = *ppSVar1;
					pMVar31 = extraout_RDX_03;
					if ((typeof(LoadBalancingClient)._2).cctor_finished_or_no_cctor == 0) {
						pMVar31 = extraout_RDX_04;
					}
					pSVar21 = LoadBalancingClient.ReplacePortWithAlternative(pSVar21, uVar4);
					*ppSVar1 = pSVar21;
				}
				pMVar31 = (MethodInfo)operationResponse.get_Item(0xff);
				pMVar28 = null;
				if ((pMVar31 != null) &&(pMVar28 = null, (Il2CppClass)pMVar31.methodPointer == g_data_07556758)) {
					pMVar28 = pMVar31;
				}
				pMVar31 = null;
				bVar14 = String.IsNullOrEmpty((String)pMVar28);
				if (bVar14) goto switchD_057b1d57_caseD_fe;
				pPVar11 = this.enterRoomParamsCache;
				if (pPVar11 == null) goto label_057b2681;
				pPVar11.RoomName = (String)pMVar28;
				targetAddress_01 = &pPVar11.fields;
			}
			else {
				if (iVar17 != 1) {
					iVar17 = this.state;
					if ((iVar17 != 4) && (iVar17 != 0xf)) {
						this.state = 0xf;
						pSVar10 = this.StateChanged;
						if (pSVar10 != null) {
							(*(code)pSVar10.invoke_impl)(pSVar10.method_code,iVar17,0xf,pSVar10.method);
							pMVar28 = extraout_RDX_02;
						}
					}
					this.CallbackRoomEnterFailed(operationResponse);
					break;
				}
				targetAddress_01 = (EnterRoomParams)&this.failedRoomEntryOperation;
				this.failedRoomEntryOperation = operationResponse;
				pMVar28 = (MethodInfo)operationResponse;
			}
			pMVar31 = pMVar28;
		case 0xfe:
	switchD_057b1d57_caseD_fe: ;
			this.DisconnectToReconnect();
			break;
		case 0xe4:
			uVar16 = this.state;
			pMVar31 = (MethodInfo)(ulong)uVar16;
			if (uVar16 != 0xf) {
				this.state = 0xf;
				pSVar10 = this.StateChanged;
				if (pSVar10 != null) {
					(*(code)pSVar10.invoke_impl)(pSVar10.method_code,pMVar31,0xf,pSVar10.method);
				}
			}
			pPVar7 = this.LobbyCallbackTargets;
			if (pPVar7 == null) goto label_057b2681;
			pPVar7.OnLeftLobby();
			break;
		case 0xe5:
			uVar16 = this.state;
			pMVar31 = (MethodInfo)(ulong)uVar16;
			if (uVar16 != 4) {
				this.state = 4;
				pSVar10 = this.StateChanged;
				if (pSVar10 != null) {
					(*(code)pSVar10.invoke_impl)(pSVar10.method_code,pMVar31,4,pSVar10.method);
				}
			}
			pPVar7 = this.LobbyCallbackTargets;
			if (pPVar7 == null) goto label_057b2681;
			pPVar7.OnJoinedLobby();
			break;
		case 0xe6:
		case 0xe7:
			if (*__this_00 != 0) {
				pSVar20 = (String[])new string[5];
				pSVar21 = operationResponse.ToStringFull();
				if (pSVar20 != null) {
					if ((int)pSVar20.Length != 0) {
						pSVar20[0] = pSVar21;
						if ((pSVar20.Length & 0xfffffffe) != 0) {
							pSVar20[1] = " Server: ";
							iStack_68 = this._Server_k__BackingField;
							auStack_78 = (byte[])typeof(ServerConnection);
							pSVar21 = auStack_78.ToString();
							if (2 < (uint)pSVar20.Length) {
								pSVar20[2] = pSVar21;
								if ((pSVar20.Length & 0xfffffffc) != 0) {
									pSVar20[3] = " Address: ";
									pPVar6 = this._LoadBalancingPeer_k__BackingField;
									if (pPVar6 == null) goto label_057b2681;
									pSVar21 = pPVar6.ServerAddress;
									if (4 < (uint)pSVar20.Length) {
										pSVar20[4] = pSVar21;
										pSVar21 = String.Concat(pSVar20);
										this.DebugReturn(1, pSVar21);
										iVar17 = (int)*__this_00;
										pMVar31 = method_00;
										if (iVar17 + 1U < 0xfffffffe) {
											switch(iVar17) {
											case 0x7ff1:
												this._DisconnectedCause_k__BackingField = 0xd;
												break;
											case 0x7ff2:
												break;
											case 0x7ff3:
												this._DisconnectedCause_k__BackingField = 0xc;
												pPVar12 = this.ConnectionCallbackTargets;
												if (pPVar12 == null) goto label_057b2681;
												pPVar12.OnCustomAuthenticationFailed(operationResponse.DebugMessage);
												pMVar31 = extraout_RDX_05;
												break;
											case 0x7ff4:
												this._DisconnectedCause_k__BackingField = 0xf;
												break;
											case 0x7ff5:
												this._DisconnectedCause_k__BackingField = 0xe;
												break;
											default: ;
												if (iVar17 == 0x7fff) {
													this._DisconnectedCause_k__BackingField = 0xb;
												}
											}
										}
										else {
											this._DisconnectedCause_k__BackingField = 0x10;
										}
										this.Disconnect(this._DisconnectedCause_k__BackingField);
										break;
									}
								}
							}
						}
					}
					goto label_057b302a;
				}
				goto label_057b2681;
			}
			uVar16 = this._Server_k__BackingField;
			if ((uVar16 & 0xfffffffd) == 0) {
				pEVar5 = operationResponse.Parameters;
				if (pEVar5 == null) goto label_057b2681;
				bVar14 = pEVar5.ContainsKey(0xe1);
				if (bVar14) {
					pEVar5 = operationResponse.Parameters;
					if (pEVar5 == null) goto label_057b2681;
					pSVar21 = (String)pEVar5.get_Item(0xe1);
					if ((pSVar21 != null) && ((Il2CppClass)pSVar21.klass != g_data_07556758)) {
						throw new InvalidCastException();
					}
					bVar14 = String.IsNullOrEmpty(pSVar21);
					if (!bVar14) {
						this.UserId = pSVar21;
						pPVar8 = this._LocalPlayer_k__BackingField;
						if (pPVar8 == null) goto label_057b2681;
						pPVar8._UserId_k__BackingField = pSVar21;
						pPVar18 = this._AuthValues_k__BackingField;
						if (pPVar18 == null) {
							pSVar21 = null;
						}
						else {
							pSVar21 = pPVar18._UserId_k__BackingField;
						}
						pSVar21 = String.Format("Received your UserID from server. Updating local value to: {0}", (object)pSVar21);
						this.DebugReturn(3, pSVar21);
					}
				}
				pEVar5 = operationResponse.Parameters;
				if (pEVar5 == null) goto label_057b2681;
				bVar14 = pEVar5.ContainsKey(0xca);
				if (bVar14) {
					pEVar5 = operationResponse.Parameters;
					if (pEVar5 == null) goto label_057b2681;
					data = (Dictionary<string, object>)pEVar5.get_Item(0xca);
					if ((data != null) &&((Il2CppClass)data.klass != g_data_07556758)) goto label_057b2f81;
					this.NickName = (String)data;
					pPVar8 = this._LocalPlayer_k__BackingField;
					if (pPVar8 == null) goto label_057b2681;
					pSVar21 = String.Format("Received your NickName from server. Updating local value to: {0}", (object)pPVar8.nickName);
					this.DebugReturn(3, pSVar21);
				}
				pEVar5 = operationResponse.Parameters;
				if (pEVar5 == null) goto label_057b2681;
				bVar14 = pEVar5.ContainsKey(0xc0);
				pMVar28 = extraout_RDX_06;
				if (bVar14) {
					pEVar5 = operationResponse.Parameters;
					if (pEVar5 == null) goto label_057b2681;
					pIVar19 = pEVar5.get_Item(0xc0);
					encryptionData =(Dictionary<byte, object>)il2cpp_codegen_is_inst_class(pIVar19, typeof(Dictionary<byte, object>));
					this.SetupEncryption(encryptionData);
					pMVar28 = extraout_RDX_07;
				}
				uVar16 = this._Server_k__BackingField;
				if (uVar16 != 2) goto label_057b2cc2;
				pSVar27 = (String)operationResponse.get_Item(0xc4);
				pSVar21 = null;
				if ((pSVar27 != null) &&(pSVar21 = null, (Il2CppClass)pSVar27.klass == g_data_07556758)) {
					pSVar21 = pSVar27;
				}
				bVar14 = String.IsNullOrEmpty(pSVar21);
				if (!bVar14) {
					this._CurrentCluster_k__BackingField = pSVar21;
				}
				pMVar28 = (MethodInfo)operationResponse.get_Item(0xe6);
				pMVar31 = null;
				if ((pMVar28 != null) &&(pMVar31 = null, (Il2CppClass)pMVar28.methodPointer == g_data_07556758)) {
					pMVar31 = pMVar28;
				}
				ppSVar1 = &this._MasterServerAddress_k__BackingField;
				this._MasterServerAddress_k__BackingField = (String)pMVar31;
				uVar4 = this.ServerPortOverrides.MasterServerPort;
				if (uVar4 != 0) {
					pSVar21 = *ppSVar1;
					pMVar31 = extraout_RDX_08;
					if ((typeof(LoadBalancingClient)._2).cctor_finished_or_no_cctor == 0) {
						pMVar31 = extraout_RDX_09;
					}
					pMVar31 = (MethodInfo)LoadBalancingClient.ReplacePortWithAlternative(pSVar21, uVar4);
					*ppSVar1 = (String)pMVar31;
				}
				if ((this.AuthMode == 2) &&(aSStack_88[0] = this._ExpectedProtocol_k__BackingField, aSStack_88[0].hasValue != false)) {
					auStack_78[0] = aSStack_88[0].hasValue;
					auStack_78[1] = aSStack_88[0].value;
					pIVar19 = (object)auStack_78;
					pSVar21 = String.Format("AuthOnceWss mode. Auth response switches TransportProtocol to ExpectedProtocol: {0}.", pIVar19);
					this.DebugReturn(3, pSVar21);
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
					aSStack_88[0] = this._ExpectedProtocol_k__BackingField;
					pMVar31 = MethodInfo_System_Nullable_ConnectionProtocol_get_Value;
					uVar15 = aSStack_88.Value;
					if (pPVar6 == null) goto label_057b2681;
					pPVar6._TransportProtocol_k__BackingField = uVar15;
					aSStack_88[0].hasValue = false;
					aSStack_88[0].value = 0;
					this._ExpectedProtocol_k__BackingField =(Nullable<ConnectionProtocol>)0x0;
				}
				this.DisconnectToReconnect();
			}
			else {
	label_057b2cc2: ;
				if (uVar16 == 1) {
					iVar17 = this.state;
					if (iVar17 != 8) {
						this.state = 8;
						pSVar10 = this.StateChanged;
						if (pSVar10 != null) {
							(*(code)pSVar10.invoke_impl)(pSVar10.method_code,iVar17,8);
						}
					}
					pPVar11 = this.enterRoomParamsCache;
					if (pPVar11 == null) goto label_057b2681;
					if (pPVar11.JoinMode == 3) {
						pPVar11.PlayerProperties = null;
					}
					else {
						pEVar29 = new Hashtable();
						pPVar8 = this._LocalPlayer_k__BackingField;
						if (pPVar8 == null) goto label_057b2681;
						pEVar23 = pPVar8._CustomProperties_k__BackingField;
						pMVar31 = extraout_RDX_11;
						if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
							pMVar31 = extraout_RDX_12;
						}
						Extensions.Merge((IDictionary)pEVar29, (IDictionary)pEVar23);
						pPVar8 = this._LocalPlayer_k__BackingField;
						if (pPVar8 == null) goto label_057b2681;
						bVar14 = String.IsNullOrEmpty(pPVar8.nickName);
						if (!bVar14) {
							pPVar8 = this._LocalPlayer_k__BackingField;
							if ((pPVar8 == null) ||(pEVar29 == null)) goto label_057b2681;
							pEVar29.set_Item(0xff, (object)pPVar8.nickName);
						}
						pPVar11 = this.enterRoomParamsCache;
						if (pPVar11 == null) goto label_057b2681;
						pPVar11.PlayerProperties = pEVar29;
					}
					pPVar11 = this.enterRoomParamsCache;
					if (pPVar11 != null) {
						pPVar11.OnGameServer = true;
						iVar17 = this.lastJoinType;
						if (iVar17 - 1U < 4) {
							pPVar6 = this._LoadBalancingPeer_k__BackingField;
							if (pPVar6 == null) goto label_057b2681;
							pPVar6.OpJoinRoom(pPVar11);
						}
						else if (iVar17 == 0) {
							pPVar6 = this._LoadBalancingPeer_k__BackingField;
							if (pPVar6 == null) goto label_057b2681;
							pPVar6.OpCreateRoom(pPVar11);
						}
						break;
					}
					goto label_057b2681;
				}
				if (uVar16 == 0) {
					iVar17 = this.state;
					if (iVar17 != 0xf) {
						this.state = 0xf;
						pSVar10 = this.StateChanged;
						if (pSVar10 != null) {
							(*(code)pSVar10.invoke_impl)(pSVar10.method_code,iVar17,0xf,pSVar10.method);
							pMVar28 = extraout_RDX_10;
						}
					}
					operationResponse_00 = this.failedRoomEntryOperation;
					if (operationResponse_00 == null) {
						pPVar12 = this.ConnectionCallbackTargets;
						if (pPVar12 == null) goto label_057b2681;
						pPVar12.OnConnectedToMaster();
					}
					else {
						this.CallbackRoomEnterFailed(operationResponse_00);
						this.failedRoomEntryOperation = null;
					}
					if (this.AuthMode != 0) {
						pPVar6 = this._LoadBalancingPeer_k__BackingField;
						if (pPVar6 == null) goto label_057b2681;
						pPVar6.OpSettings(this.EnableLobbyStatistics);
					}
				}
			}
			data = (Dictionary<string, object>)operationResponse.get_Item(0xf5);
			if (data != null) {
				bVar3 = (typeof(Dictionary<string, object>)._2).typeHierarchyDepth;
				if (((data.klass._2).typeHierarchyDepth < bVar3) ||((data.klass._2).typeHierarchy[(long)&((MethodInfo)(ulong)bVar3)[-1].field_0x57] !=typeof(Dictionary<string, object>))) {
	label_057b2f81: ;
					throw new InvalidCastException();
				}
				pPVar12 = this.ConnectionCallbackTargets;
				if (pPVar12 == null) {
	label_057b2681: ;
					throw new NullReferenceException();
				}
				pPVar12.OnCustomAuthenticationResponse(data);
			}
		}
	switchD_057b1d57_caseD_da: ;
		pSVar13 = this.OpResponseReceived;
		if (pSVar13 != null) {
			(*(code)pSVar13.invoke_impl)(pSVar13.method_code,operationResponse,pSVar13.method);
		}
		return;
	}

	[Token(Token = "0x60000B3")]
	[Address(RVA = "0x56B45F0", Offset = "0x56B35F0", VA = "0x56B45F0", Slot = "16")]
	public virtual void OnStatusChanged(StatusCode statusCode)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OnStatusChanged): 29 lines keep C-only constructs
		uint uVar1;
		Room pPVar2;
		MatchMakingCallbacksContainer __this_00;
		AuthenticationValues pPVar3;
		ConnectionCallbacksContainer pPVar4;
		bool bVar5;
		byte uVar6;
		int iVar7;
		SystemConnectionSummary pPVar8;
		object pIVar9;
		object pIVar10;
		String pSVar11;
		Action<ClientState, ClientState> pSVar12;
		String[] values;
		String pSVar13;
		Object[] args;
		IntPtr iVar14;
		IntPtr iVar15;
		int iVar16;
		ulong uVar17;
		String pSVar18;
		uint in_register_00000034;
		MethodInfo pMVar20;
		MethodInfo pMVar21;
		LoadBalancingPeer pPVar22;
		code *vtableDispatch;
		Nullable<ConnectionProtocol>[] local_58 = new Nullable<ConnectionProtocol>[4];
		Enum local_50;
		int local_40;
		Enum local_38;
		int local_28;

		pMVar20 = (MethodInfo)CONCAT44(in_register_00000034, statusCode);
		local_58[0].hasValue = false;
		local_58[0].value = 0;
		switch(statusCode) {
		case 0x3fe:
		case 0x3ff:
		case 0x419:
			pPVar8 = new SystemConnectionSummary(this);
			this.SystemConnectionSummary = pPVar8;
			local_50.klass = (Enum)CONCAT44(local_50.klass._4_4_, statusCode);
			pIVar9 = (object)local_50;
			local_38.klass = (Enum)CONCAT44(local_38.klass._4_4_, this.state);
			pIVar10 = (object)local_38;
			pPVar8 = this.SystemConnectionSummary;
			if (pPVar8 == null) goto label_057b54e9;
			pSVar11 = pPVar8.ToString();
			pSVar11 = String.Format("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}", pIVar9, pIVar10, (object)pSVar11);
			this.DebugReturn(1, pSVar11);
			this._DisconnectedCause_k__BackingField = 1;
			iVar7 = this.state;
			if (iVar7 != 0x10) goto label_057b4e07;
	label_057b484f: ;
			if (this.AuthMode == 2) {
				local_58[0] = this._ExpectedProtocol_k__BackingField;
				iVar16 = 0x14;
				if ((((ushort)local_58[0] & 0xff00) == 0x500) && (local_58[0].hasValue != 0)) goto label_057b487d;
			}
			else {
	label_057b487d: ;
				iVar16 = 0x13;
				if (this._EnableProtocolFallback_k__BackingField == false) {
					iVar16 = 0xd;
				}
			}
			this.AuthMode = 1;
			if (iVar7 == iVar16) {
				return;
			}
			goto label_057b4e0f;
		case 0x400:
			iVar7 = this.state;
			if (iVar7 == 0x10) {
				pPVar22 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar22 == null) goto label_057b54e9;
				if (4 < pPVar22.DebugOut) {
					pMVar20 = (MethodInfo)&g_data_00000005;
					this.DebugReturn(5, "Connected to nameserver.");
				}
				this._Server_k__BackingField = 2;
				pPVar3 = this._AuthValues_k__BackingField;
				if (pPVar3 != null) {
					pPVar3._Token_k__BackingField = null;
				}
				iVar7 = this.state;
			}
			if (iVar7 == 6) {
				pPVar22 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar22 == null) goto label_057b54e9;
				iVar7 = 6;
				if (4 < pPVar22.DebugOut) {
					pMVar20 = (MethodInfo)&g_data_00000005;
					this.DebugReturn(5, "Connected to gameserver.");
					iVar7 = this.state;
				}
				this._Server_k__BackingField = 1;
			}
			if (iVar7 == 0xc) {
				pPVar22 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar22 == null) goto label_057b54e9;
				if (4 < pPVar22.DebugOut) {
					pMVar20 = (MethodInfo)&g_data_00000005;
					this.DebugReturn(5, "Connected to masterserver.");
				}
				this._Server_k__BackingField = 0;
				pPVar4 = this.ConnectionCallbackTargets;
				if (pPVar4 == null) goto label_057b54e9;
				pPVar4.OnConnected();
			}
			pPVar22 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar22 == null) goto label_057b54e9;
			if (pPVar22._TransportProtocol_k__BackingField != 5) {
				if ((this._Server_k__BackingField == 2) || (this.AuthMode == 0)) {
					pPVar22.EstablishEncryption();
					return;
				}
				return;
			}
		case 0x418:
			if (this._Server_k__BackingField == 2) {
				iVar7 = this.state;
				if (iVar7 != 0x11) {
					this.state = 0x11;
					pSVar12 = this.StateChanged;
					if (pSVar12 != null) {
						(*(code)pSVar12.invoke_impl)(pSVar12.method_code,iVar7,0x11,pSVar12.method);
					}
				}
				bVar5 = String.IsNullOrEmpty(this._CloudRegion_k__BackingField);
				if (bVar5) {
					bVar5 = this.CheckIfOpCanBeSent(0xdc, this._Server_k__BackingField, "GetRegions");
					if (!bVar5) {
						return;
					}
					pPVar22 = this._LoadBalancingPeer_k__BackingField;
					if (pPVar22 != null) {
						pPVar22.OpGetRegions(this._AppId_k__BackingField);
						return;
					}
	label_057b54e9: ;
					throw new NullReferenceException();
				}
			}
			else if (this.AuthMode - 1U < 2) {
				return;
			}
			bVar5 = this.CallAuthenticate();
			local_40 = this.state;
			if (!bVar5) {
				local_50.klass = (Enum)typeof(ClientState);
				local_50.monitor = (IntPtr)0xffffffffffffffff;
				pSVar11 = local_50.ToString();
				pSVar11 = String.Concat("OpAuthenticate failed. Check log output and AuthValues. State: ", pSVar11);
				this.DebugReturn(1, pSVar11);
				return;
			}
			if (local_40 == 1) {
				return;
			}
			this.state = 1;
			pSVar12 = this.StateChanged;
			if (pSVar12 == null) {
				return;
			}
			iVar14 = pSVar12.method_code;
			vtableDispatch = (code)pSVar12.invoke_impl;
			iVar15 = pSVar12.method;
			uVar17 = 1;
			goto label_057b5021;
		case 0x401:
			this.friendListRequested = null;
			pPVar2 = this._CurrentRoom_k__BackingField;
			this._CurrentRoom_k__BackingField = null;
			pMVar21 = (MethodInfo)&g_data_ffffffff;
			this.ChangeLocalID(-1);
			if ((pPVar2 != null) && (this._Server_k__BackingField == 1)) {
				__this_00 = this.MatchMakingCallbackTargets;
				if (__this_00 == null) goto label_057b54e9;
				__this_00.OnLeftRoom();
			}
			local_58[0] = this._ExpectedProtocol_k__BackingField;
			if (local_58[0].hasValue != false) {
				pPVar22 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar22 == null) goto label_057b54e9;
				pMVar20 = (MethodInfo)(ulong)((ushort)local_58[0] >> 8);
				if (pPVar22._TransportProtocol_k__BackingField != local_58[0].value) {
					local_50.klass = (Enum)CONCAT62(local_50.klass._2_6_, local_58[0]);
					pIVar9 = (object)local_50;
					pSVar11 = String.Format("On disconnect switches TransportProtocol to ExpectedProtocol: {0}.", pIVar9);
					this.DebugReturn(3, pSVar11);
					pPVar22 = this._LoadBalancingPeer_k__BackingField;
					local_58[0] = this._ExpectedProtocol_k__BackingField;
					uVar6 = local_58.Value;
					if (pPVar22 == null) goto label_057b54e9;
					pPVar22._TransportProtocol_k__BackingField = uVar6;
					local_58[0].hasValue = false;
					local_58[0].value = 0;
					this._ExpectedProtocol_k__BackingField =(Nullable<ConnectionProtocol>)0x0;
				}
			}
			pSVar11 = "";
			pMVar21 = (MethodInfo)(ulong)(uint)this.state;
			switch(pMVar21) {
			case null:
			case (MethodInfo)0xd:
				pPVar3 = this._AuthValues_k__BackingField;
				if (pPVar3 != null) {
					pPVar3._Token_k__BackingField = null;
					uVar1 = this.state;
					pMVar21 = (MethodInfo)(ulong)uVar1;
					if (uVar1 == 0xe) break;
				}
				this.state = 0xe;
				pSVar12 = this.StateChanged;
				if (pSVar12 != null) {
					iVar14 = pSVar12.method;
					iVar15 = pSVar12.method_code;
	label_057b5289: ;
					(*(code)pSVar12.invoke_impl)(iVar15,pMVar21,0xe,iVar14);
				}
				break;
			default: ;
				values = (String[])new string[6];
				if (values == null) goto label_057b54e9;
				il2cpp_codegen_array_set_ref((Array)values, 0, (Il2CppObject *)"Got a unexpected Disconnect in LoadBalancingClient State: ");
				local_40 = this.state;
				local_50.klass = (Enum)typeof(ClientState);
				local_50.monitor = (IntPtr)0xffffffffffffffff;
				pSVar13 = local_50.ToString();
				il2cpp_codegen_array_set_ref((Array)values, 1, (object)pSVar13);
				il2cpp_codegen_array_set_ref((Array)values, 2, (Il2CppObject *)". Server: ");
				local_28 = this._Server_k__BackingField;
				local_38.klass = (Enum)typeof(ServerConnection);
				local_38.monitor = (IntPtr)0xffffffffffffffff;
				pSVar13 = local_38.ToString();
				il2cpp_codegen_array_set_ref((Array)values, 3, (object)pSVar13);
				il2cpp_codegen_array_set_ref((Array)values, 4, (Il2CppObject *)" Trace: ");
				il2cpp_codegen_array_set_ref((Array)values, 5, (object)pSVar11);
				pSVar11 = String.Concat(values);
				this.DebugReturn(2, pSVar11);
				pPVar3 = this._AuthValues_k__BackingField;
				if (pPVar3 != null) {
					pPVar3._Token_k__BackingField = null;
				}
				uVar1 = this.state;
				pMVar21 = (MethodInfo)(ulong)uVar1;
				if (uVar1 != 0xe) {
					this.state = 0xe;
					pSVar12 = this.StateChanged;
					if (pSVar12 != null) {
						iVar14 = pSVar12.method;
						iVar15 = pSVar12.method_code;
						goto label_057b5289;
					}
				}
				break;
			case (MethodInfo)0x5:
				this.Connect(this._GameServerAddress_k__BackingField, this.ProxyServerAddress, 1);
				return;
			case (MethodInfo)0xb:
			case (MethodInfo)0x12:
				this.ConnectToMasterServer();
				return;
			case (MethodInfo)0xe:
				return;
			case (MethodInfo)0x13:
				this._EnableProtocolFallback_k__BackingField = false;
				pPVar22 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar22 == null) goto label_057b54e9;
				pPVar22._TransportProtocol_k__BackingField =(pPVar22._TransportProtocol_k__BackingField == 0) * '\x05';
				this.NameServerPortInAppSettings = 0;
				this.ServerPortOverrides.NameServerPort = 0;
				this.ServerPortOverrides.MasterServerPort = 0;
				this.ServerPortOverrides.GameServerPort = 0;
				pSVar11 = this.GetNameServerAddress();
				pSVar13 = this._AppId_k__BackingField;
				pSVar18 = this.ProxyServerAddress;
				if ((this.AuthMode == 0) ||(pPVar3 = this._AuthValues_k__BackingField, pPVar3 == null)) {
					pIVar9 = null;
				}
				else {
					pIVar9 = pPVar3._Token_k__BackingField;
				}
				goto label_057b549b;
			case (MethodInfo)0x14:
				local_40 = this._DisconnectedCause_k__BackingField;
				local_50.klass = (Enum)typeof(DisconnectCause);
				local_50.monitor = (IntPtr)0xffffffffffffffff;
				pSVar11 = local_50.ToString();
				pPVar22 = this._LoadBalancingPeer_k__BackingField;
				if (pPVar22 == null) goto label_057b54e9;
				local_38.klass = (Enum)typeof(ConnectionProtocol);
				local_38.monitor = (IntPtr)0xffffffffffffffff;
				local_28 = CONCAT31(local_28._1_3_, pPVar22._TransportProtocol_k__BackingField);
				pIVar9 = null;
				pSVar13 = local_38.ToString();
				pSVar11 = String.Concat("AuthOnceWss failed (WSS connection could not be established: ", pSVar11, "). Trying again with protocol: ", pSVar13);
				args = (Object[])il2cpp_runtime_helper_02aee660(MethodInfo_System_Array_Empty_object);
				pSVar11 = String.Format(pSVar11, args);
				this.DebugReturn(3, pSVar11);
				this.AuthMode = 0;
				this.NameServerPortInAppSettings = 0;
				this.ServerPortOverrides.NameServerPort = 0;
				this.ServerPortOverrides.MasterServerPort = 0;
				this.ServerPortOverrides.GameServerPort = 0;
				pPVar22 = this._LoadBalancingPeer_k__BackingField;
				pSVar11 = this.GetNameServerAddress();
				if (this.AuthMode != 0) {
					pPVar3 = this._AuthValues_k__BackingField;
					if (pPVar3 == null) {
						pIVar9 = null;
					}
					else {
						pIVar9 = pPVar3._Token_k__BackingField;
					}
				}
				if (pPVar22 == null) goto label_057b54e9;
				pSVar13 = this._AppId_k__BackingField;
				pSVar18 = this.ProxyServerAddress;
	label_057b549b: ;
				bVar5 = pPVar22.Connect(pSVar11, pSVar18, pSVar13, pIVar9, null);
				if (!bVar5) {
					return;
				}
				iVar7 = this.state;
				if (iVar7 == 0x10) {
					return;
				}
				this.state = 0x10;
				pSVar12 = this.StateChanged;
				if (pSVar12 == null) {
					return;
				}
				iVar14 = pSVar12.method;
				iVar15 = pSVar12.method_code;
				iVar16 = 0x10;
				goto label_057b4f40;
			}
			pPVar4 = this.ConnectionCallbackTargets;
			if (pPVar4 != null) {
				pPVar4.OnDisconnected(this._DisconnectedCause_k__BackingField);
				return;
			}
			goto label_057b54e9;
		case 0x402:
		case 0x406:
		case 0x40f:
			pPVar8 = new SystemConnectionSummary(this);
			this.SystemConnectionSummary = pPVar8;
			local_50.klass = (Enum)CONCAT44(local_50.klass._4_4_, statusCode);
			pIVar9 = (object)local_50;
			local_38.klass = (Enum)CONCAT44(local_38.klass._4_4_, this.state);
			pIVar10 = (object)local_38;
			pPVar8 = this.SystemConnectionSummary;
			if (pPVar8 == null) goto label_057b54e9;
			pSVar11 = pPVar8.ToString();
			pSVar11 = String.Format("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}", pIVar9, pIVar10, (object)pSVar11);
			this.DebugReturn(1, pSVar11);
			this._DisconnectedCause_k__BackingField = 4;
			iVar7 = this.state;
			goto joined_r0x057b4f12;
		default: ;
			goto switchD_057b4766_caseD_5;
		case 0x410:
			pPVar8 = new SystemConnectionSummary(this);
			this.SystemConnectionSummary = pPVar8;
			local_50.klass = (Enum)CONCAT44(local_50.klass._4_4_, 0x410);
			pIVar9 = (object)local_50;
			local_38.klass = (Enum)CONCAT44(local_38.klass._4_4_, this.state);
			pIVar10 = (object)local_38;
			pPVar8 = this.SystemConnectionSummary;
			if (pPVar8 == null) goto label_057b54e9;
			pSVar11 = pPVar8.ToString();
			pSVar11 = String.Format("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}", pIVar9, pIVar10, (object)pSVar11);
			this.DebugReturn(1, pSVar11);
			this._DisconnectedCause_k__BackingField = 8;
			iVar7 = this.state;
			if (iVar7 == 0x10) goto label_057b484f;
	label_057b4e07: ;
			iVar16 = 0xd;
			if (iVar7 == 0xd) {
				return;
			}
	label_057b4e0f: ;
			this.state = iVar16;
			pSVar12 = this.StateChanged;
			if (pSVar12 == null) {
				return;
			}
			iVar14 = pSVar12.method;
			iVar15 = pSVar12.method_code;
	label_057b4f40: ;
			(*(code)pSVar12.invoke_impl)(iVar15,iVar7,iVar16,iVar14);
			return;
		case 0x411:
			pPVar8 = new SystemConnectionSummary(this);
			this.SystemConnectionSummary = pPVar8;
			local_50.klass = (Enum)CONCAT44(local_50.klass._4_4_, 0x411);
			pIVar9 = (object)local_50;
			local_38.klass = (Enum)CONCAT44(local_38.klass._4_4_, this.state);
			pIVar10 = (object)local_38;
			pPVar8 = this.SystemConnectionSummary;
			if (pPVar8 == null) goto label_057b54e9;
			pSVar11 = pPVar8.ToString();
			pSVar11 = String.Format("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}", pIVar9, pIVar10, (object)pSVar11);
			this.DebugReturn(1, pSVar11);
			this._DisconnectedCause_k__BackingField = 7;
			iVar7 = this.state;
	joined_r0x057b4f12: ;
			if (iVar7 == 0xd) {
				return;
			}
			this.state = 0xd;
			pSVar12 = this.StateChanged;
			if (pSVar12 == null) {
				return;
			}
			iVar14 = pSVar12.method;
			iVar15 = pSVar12.method_code;
			iVar16 = 0xd;
			goto label_057b4f40;
		case 0x412:
			this.DebugReturn(1, "This connection was rejected due to the apps CCU limit.");
			this._DisconnectedCause_k__BackingField = 0xe;
			local_40 = this.state;
			break;
		case 0x413:
			this._DisconnectedCause_k__BackingField = 9;
			local_40 = this.state;
			goto joined_r0x057b4fb7;
		case 0x414:
			this._DisconnectedCause_k__BackingField = 10;
			local_40 = this.state;
	joined_r0x057b4fb7: ;
			if (local_40 == 0xd) {
				return;
			}
			goto label_057b4ff5;
		case 0x41a:
			this._DisconnectedCause_k__BackingField = 3;
			local_40 = this.state;
			break;
		case 0x41b:
			this._DisconnectedCause_k__BackingField = 2;
			local_40 = this.state;
		}
		if (local_40 != 0xd) {
	label_057b4ff5: ;
			this.state = 0xd;
			pSVar12 = this.StateChanged;
			if (pSVar12 != null) {
				iVar14 = pSVar12.method_code;
				vtableDispatch = (code)pSVar12.invoke_impl;
				iVar15 = pSVar12.method;
				uVar17 = 0xd;
	label_057b5021: ;
				(*vtableDispatch)(iVar14,local_40,uVar17,iVar15,vtableDispatch);
				return;
			}
		}
	switchD_057b4766_caseD_5: ;
		return;
	}

	[Token(Token = "0x60000B4")]
	[Address(RVA = "0x56B5A80", Offset = "0x56B4A80", VA = "0x56B5A80", Slot = "17")]
	public virtual void OnEvent(EventData photonEvent)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OnEvent): 98 lines keep C-only constructs
		AuthenticationValues* targetAddress;
		byte bVar1;
		int iVar2;
		Room pPVar3;
		RoomInfo[] pPVar4;
		ParameterDictionary pEVar5;
		List<TypedLobbyInfo> pSVar6;
		TypedLobbyInfo[] pPVar7;
		Player pPVar8;
		ErrorInfoCallbacksContainer __this_00;
		LobbyCallbacksContainer pPVar9;
		EnterRoomParams pPVar10;
		Action<ClientState, ClientState> pSVar11;
		MatchMakingCallbacksContainer pPVar12;
		InRoomCallbacksContainer pPVar13;
		Action<EventData> pSVar14;
		bool bVar15;
		uint uVar16;
		MethodInfo pMVar17;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_01;
		Hashtable roomProperties;
		RoomInfo pPVar18;
		int piVar19;
		int piVar20;
		sbyte pcVar21;
		object pIVar22;
		object pIVar23;
		ByteArraySlice pEVar24;
		object obj;
		Byte[] pSVar25;
		TypedLobbyInfo pPVar26;
		Hashtable pEVar27;
		String pSVar28;
		MethodInfo pMVar29;
		AuthenticationValues pPVar30;
		object pIVar31;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		String pSVar32;
		MethodInfo extraout_RDX_04;
		MethodInfo extraout_RDX_05;
		MethodInfo extraout_RDX_06;
		MethodInfo extraout_RDX_07;
		MethodInfo extraout_RDX_08;
		MethodInfo extraout_RDX_09;
		ulong uVar33;
		int iVar34;
		byte[] auVar35 = new byte[16];
		byte[] auStack_68 = new byte[8];
		String pSStack_58;
		byte[] auStack_50 = new byte[16];
		String pSStack_40;
		ByteArraySlice pEStack_38;

		if (Il2CppMethodInitialized_07544afd == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_TypedLobbyInfo_Add) ;
			Il2CppMethodInitialized_07544afd = true;
		}
		auStack_68 = (byte[])0x0;
		pSStack_58 = null;
		if (photonEvent == null) goto label_057b6960;
		pMVar17 = null;
		pMVar29 = null;
		uVar16 = photonEvent.Sender;
		pPVar3 = this._CurrentRoom_k__BackingField;
		if (pPVar3 != null) {
			pMVar29 = (MethodInfo)(ulong)uVar16;
			pMVar17 = (MethodInfo)pPVar3.GetPlayer(uVar16, false);
		}
		switch(photonEvent.Code) {
		case 0xdf:
			targetAddress = &this._AuthValues_k__BackingField;
			pPVar30 = this._AuthValues_k__BackingField;
			if (pPVar30 == null) {
				pPVar30.authType = 0xff;
				pPVar30 = new AuthenticationValues();
				*targetAddress = pPVar30;
				pPVar30 = *targetAddress;
				pIVar31 = photonEvent.get_Item(0xdd);
				if (pPVar30 == null) goto label_057b6960;
			}
			else {
				pIVar31 = photonEvent.get_Item(0xdd);
			}
			pPVar30._Token_k__BackingField = pIVar31;
			if (*targetAddress == null) goto label_057b6960;
			pMVar29 = (MethodInfo)((*targetAddress).fields)._Token_k__BackingField;
			this.tokenCache = (object)pMVar29;
			break;
		case 0xe0:
			pIVar31 = photonEvent.get_Item(0xd5);
			pIVar31 = (pIVar31 as string[]);
			pIVar22 = photonEvent.get_Item(0xe5);
			pIVar22 = (pIVar22 as int[]);
			pIVar23 = photonEvent.get_Item(0xe4);
			pIVar23 = (pIVar23 as int[]);
			pEVar24 = (ByteArraySlice)photonEvent.get_Item(0xd4);
			if (pEVar24 == null) {
	label_057b606e: ;
				pEVar24 = null;
				obj = photonEvent.get_Item(0xd4);
				pSVar25 = (Byte[])(obj as byte[]);
				bVar15 = true;
				pSVar6 = this.lobbyStatistics;
			}
			else {
				bVar1 = (typeof(ByteArraySlice)._2).typeHierarchyDepth;
				if (((((Il2CppClass)pEVar24.klass)._2).typeHierarchyDepth < bVar1) ||((((Il2CppClass)pEVar24.klass)._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(ByteArraySlice))) goto label_057b606e;
				pSVar25 = pEVar24.Buffer;
				bVar15 = false;
				pSVar6 = this.lobbyStatistics;
			}
			if (pSVar6 != null) {
				piVar19 = &pSVar6._version;
				*piVar19 = *piVar19 + 1;
				uVar16 = pSVar6._size;
				pMVar17 = (MethodInfo)(ulong)uVar16;
				pSVar6._size = 0;
				if (0 < (int)uVar16) {
					Array.Clear((Array)pSVar6._items, 0, uVar16);
					pMVar17 = extraout_RDX;
				}
				pEStack_38 = pEVar24;
				if (pIVar31 != null) {
					if (pSVar25 == null) {
						if (0 < *(int)&pIVar31[1].monitor) {
							pPVar26 = new TypedLobbyInfo();
							if (*(int)&pIVar31[1].monitor == 0) goto label_057b6956;
							if (pPVar26 != null) {
								pPVar26.Name = (String)pIVar31[2].klass;
								throw new NullReferenceException();
							}
							goto label_057b6960;
						}
					}
					else {
						iVar34 = *(int)&pIVar31[1].monitor;
						if (pIVar22 == null) {
							if (0 < iVar34) {
								pPVar26 = new TypedLobbyInfo();
								if (*(int)&pIVar31[1].monitor != 0) {
									if (pPVar26 == null) goto label_057b6960;
									pPVar26.Name = (String)pIVar31[2].klass;
									if ((int)pSVar25.Length != 0) {
										pPVar26.Type = pSVar25[0];
										throw new NullReferenceException();
									}
								}
	label_057b6956: ;
								throw new IndexOutOfRangeException();
							}
						}
						else if (pIVar23 == null) {
							if (0 < iVar34) {
								pPVar26 = new TypedLobbyInfo();
								if (*(int)&pIVar31[1].monitor != 0) {
									if (pPVar26 == null) goto label_057b6960;
									pPVar26.Name = (String)pIVar31[2].klass;
									if (((int)pSVar25.Length != 0) &&(pPVar26.Type = pSVar25[0], *(int)&pIVar22[1].monitor != 0)) {
										pPVar26.PlayerCount = *(int)&pIVar22[2].klass;
										throw new NullReferenceException();
									}
								}
								goto label_057b6956;
							}
						}
						else if (0 < iVar34) {
							uVar33 = 0;
							do {
								while(true) {
									pPVar26 = new TypedLobbyInfo();
									if (*(uint)&pIVar31[1].monitor <= uVar33) goto label_057b6956;
									if (pPVar26 == null) goto label_057b6960;
									pPVar26.Name = (String)(&pIVar31[2].klass)[uVar33];
									if ((((uint)pSVar25.Length <= uVar33) ||(pPVar26.Type = pSVar25[uVar33], *(uint)&pIVar22[1].monitor <= uVar33 )) || (pPVar26.PlayerCount = *(int)((long)&pIVar22[2].klass + uVar33 * 4), *(uint)&pIVar23[1].monitor <= uVar33)) goto label_057b6956;
									pPVar26.RoomCount = *(int)((long)&pIVar23[2].klass + uVar33 * 4);
									pMVar29 = MethodInfo_System_Collections_Generic_List_TypedLobbyInfo_Add;
									pSVar6 = this.lobbyStatistics;
									if (pSVar6 == null) goto label_057b6960;
									piVar19 = &pSVar6._version;
									*piVar19 = *piVar19 + 1;
									pPVar7 = pSVar6._items;
									if (pPVar7 == null) goto label_057b6960;
									uVar16 = pSVar6._size;
									if ((uint)pPVar7.Length <= uVar16) break;
									pSVar6._size = uVar16 + 1;
									pPVar7[(int)uVar16] = pPVar26;
									uVar33 = uVar33 + 1;
									pMVar17 = extraout_RDX_01;
									if ((long)*(int)&pIVar31[1].monitor <= (long)uVar33) goto label_057b66f9;
								}
								pSVar6.AddWithResize((object)pPVar26);
								uVar33 = uVar33 + 1;
								pMVar17 = extraout_RDX_00;
							} while ((long)uVar33 < (long)*(int)&pIVar31[1].monitor);
						}
					}
	label_057b66f9: ;
					if (!bVar15) {
						pEStack_38.Release();
						pMVar17 = extraout_RDX_09;
					}
					pPVar9 = this.LobbyCallbackTargets;
					if (pPVar9 != null) {
						pMVar29 = (MethodInfo)this.lobbyStatistics;
						pPVar9.OnLobbyStatisticsUpdate((List<TypedLobbyInfo>)pMVar29);
						break;
					}
				}
			}
			goto label_057b6960;
		case 0xe2:
			pEVar27 = (Hashtable)photonEvent.get_Item(0xe5);
			if (pEVar27 != null) {
				if ((((Il2CppClass)pEVar27.klass)._1).element_class == (g_data_07556710.field8_0x40).genericMethod) {
					piVar19 = il2cpp_vm_Object_Unbox((object)pEVar27);
					this._PlayersInRoomsCount_k__BackingField = *piVar19;
					pEVar27 = (Hashtable)photonEvent.get_Item(0xe4);
					if (pEVar27 == null) goto label_057b6960;
					if ((((Il2CppClass)pEVar27.klass)._1).element_class == (g_data_07556710.field8_0x40).genericMethod) {
						piVar19 = il2cpp_vm_Object_Unbox((object)pEVar27);
						this._RoomsCount_k__BackingField = *piVar19;
						pEVar27 = (Hashtable)photonEvent.get_Item(0xe3);
						if (pEVar27 == null) goto label_057b6960;
						if ((((Il2CppClass)pEVar27.klass)._1).element_class == (g_data_07556710.field8_0x40).genericMethod ) {
							pMVar29 = g_data_07556710;
							piVar19 = il2cpp_vm_Object_Unbox((object)pEVar27);
							this._PlayersOnMasterCount_k__BackingField = *piVar19;
							break;
						}
					}
				}
	label_057b688c: ;
				throw new InvalidCastException();
			}
			goto label_057b6960;
		case 0xe5:
		case 0xe6:
			pMVar29 = new ErrorInfo();
			pEVar27 = (Hashtable)photonEvent.get_Item(0xde);
			if (pEVar27 != null) {
				bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if (((pEVar27.klass._2).typeHierarchyDepth < bVar1) ||((pEVar27.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) {
					throw new InvalidCastException();
				}
				__this_01 = pEVar27.Keys;
				if (__this_01 != null) {
					auStack_50.GetEnumerator(__this_01) ;
					pSStack_58 = pSStack_40;
					auStack_68 = (byte[])auStack_50._0_8_;
					auStack_50._0_8_ = null;
					auStack_50._8_8_ = auStack_68;
					if (pMVar29 == null) {
						bVar15 = auStack_68.MoveNext();
						pSVar28 = pSStack_58;
						if (bVar15) {
							if ((pSStack_58 == null) || (pSStack_58.klass == g_data_07556758)) {
								roomProperties =(Hashtable)pEVar27.get_Item((object)pSStack_58);
								if (roomProperties != null) {
									bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
									if (((roomProperties.klass._2).typeHierarchyDepth < bVar1) ||((roomProperties.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) {
	label_057b6993: ;
										throw new InvalidCastException();
									}
								}
								pPVar18 = new RoomInfo(pSVar28, roomProperties);
	label_057b68f2: ;
								throw new NullReferenceException();
							}
	label_057b68f7: ;
							throw new InvalidCastException();
						}
					}
					else {
						while (true) {
							bVar15 = auStack_68.MoveNext();
							pSVar28 = pSStack_58;
							if (!(bVar15)) break;
							if ((pSStack_58 != null) && (pSStack_58.klass != g_data_07556758)) goto label_057b68f7;
							roomProperties =(Hashtable)pEVar27.get_Item((object)pSStack_58);
							if (roomProperties != null) {
								bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
								if (((roomProperties.klass._2).typeHierarchyDepth < bVar1) ||((roomProperties.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) goto label_057b6993;
							}
							pPVar18 = new RoomInfo(pSVar28, roomProperties);
							pMVar17 = MethodInfo_System_Collections_Generic_List_RoomInfo_Add;
							piVar19 = (int)((long)&pMVar29.name + 4);
							*piVar19 = *piVar19 + 1;
							pPVar4 = ((List<RoomInfo>)&pMVar29.invoker_method)._items;
							if (pPVar4 == null) goto label_057b68f2;
							uVar16 = *(uint)&pMVar29.name;
							if (uVar16 < (uint)pPVar4.Length) {
								*(uint)&pMVar29.name = uVar16 + 1;
								pPVar4[(int)uVar16] = pPVar18;
							}
							else {
								pMVar29.AddWithResize((object)pPVar18);
							}
						}
					}
					auStack_68.Dispose();
					pPVar9 = this.LobbyCallbackTargets;
					if (pPVar9 != null) {
						pPVar9.OnRoomListUpdate((List<RoomInfo>)pMVar29);
						break;
					}
				}
			}
			goto label_057b6960;
		case 0xfb:
			__this_00 = this.ErrorInfoCallbackTargets;
			pMVar29 = new ErrorInfo();
			pSVar28 = (String)photonEvent.get_Item(0xda);
			if (pSVar28 == null) {
				((ErrorInfo)&pMVar29.invoker_method).Info = null;
				pMVar17 = extraout_RDX_05;
			}
			else {
				pSVar32 = null;
				if (pSVar28.klass == g_data_07556758) {
					pSVar32 = pSVar28;
				}
				((ErrorInfo)&pMVar29.invoker_method).Info = pSVar32;
				pMVar17 = extraout_RDX_04;
			}
			if (__this_00 == null) goto label_057b6960;
			__this_00.OnErrorInfo((ErrorInfo)pMVar29);
			break;
		case 0xfd:
			pEVar5 = photonEvent.Parameters;
			if (pEVar5 == null) goto label_057b6960;
			iVar34 = 0;
			bVar15 = pEVar5.ContainsKey(0xfd);
			if (bVar15) {
				pIVar31 = photonEvent.get_Item(0xfd);
				piVar20 = (int)il2cpp_runtime_helper_02abd3a0(pIVar31, g_data_07556710);
				iVar2 = *piVar20;
				if (iVar2 == 0) goto label_057b63b9;
				pMVar29 = null;
				pIVar31 = photonEvent.get_Item(0xfb);
				pEVar27 = (Hashtable)il2cpp_codegen_is_inst_class(pIVar31, typeof(Hashtable));
				iVar34 = iVar2;
			}
			else {
	label_057b63b9: ;
				pIVar31 = photonEvent.get_Item(0xfb);
				pMVar29 = (MethodInfo)il2cpp_codegen_is_inst_class(pIVar31, typeof(Hashtable));
				pEVar27 = null;
			}
			this.ReadoutProperties((Hashtable)pMVar29, pEVar27, iVar34);
			break;
		case 0xfe:
			if (pMVar17 != null) {
				pEVar5 = photonEvent.Parameters;
				if (pEVar5 == null) goto label_057b6960;
				bVar15 = pEVar5.ContainsKey(0xe9);
				if (bVar15) {
					pEVar5 = photonEvent.Parameters;
					if (pEVar5 == null) goto label_057b6960;
					pIVar31 = pEVar5.get_Item(0xe9);
					pcVar21 = (sbyte)il2cpp_runtime_helper_02abd3a0(pIVar31, g_data_075566f0);
					bVar15 = (bool)*pcVar21;
					*(bool)&pMVar17.parameters = bVar15;
					*(bool)((long)&pMVar17.name + 5) = false;
					if (bVar15 != false) goto label_057b65b6;
				}
				else {
					*(bool)&pMVar17.parameters = false;
					*(bool)((long)&pMVar17.name + 5) = false;
				}
				pPVar3 = this._CurrentRoom_k__BackingField;
				if (pPVar3 == null) goto label_057b6960;
				pPVar3.RemovePlayer(uVar16);
			}
	label_057b65b6: ;
			pEVar5 = photonEvent.Parameters;
			if (pEVar5 != null) {
				bVar15 = pEVar5.ContainsKey(0xcb);
				pMVar29 = extraout_RDX_07;
				if (bVar15) {
					pIVar31 = photonEvent.get_Item(0xcb);
					auVar35 = il2cpp_runtime_helper_02abd3a0(pIVar31, g_data_07556710);
					pMVar29 = auVar35._8_8_;
					iVar34 = *auVar35._0_8_;
					if (iVar34 != 0) {
						pPVar3 = this._CurrentRoom_k__BackingField;
						if (pPVar3 == null) goto label_057b6960;
						pPVar3.masterClientId = iVar34;
						pPVar13 = this.InRoomCallbackTargets;
						auVar35 = (byte[])pPVar3.GetPlayer(iVar34, false);
						if (pPVar13 == null) goto label_057b6960;
						pPVar13.OnMasterClientSwitched(auVar35._0_8_);
						pMVar29 = extraout_RDX_08;
					}
				}
				pPVar13 = this.InRoomCallbackTargets;
				if (pPVar13 != null) {
					pPVar13.OnPlayerLeftRoom((Player)pMVar17);
					pMVar29 = pMVar17;
					break;
				}
			}
	label_057b6960: ;
			throw new NullReferenceException();
		case 0xff:
			pEVar27 = (Hashtable)photonEvent.get_Item(0xf9);
			pMVar29 = extraout_RDX_02;
			if (pEVar27 != null) {
				bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
				pMVar29 = (MethodInfo)(ulong)bVar1;
				if (((pEVar27.klass._2).typeHierarchyDepth < bVar1) ||((pEVar27.klass._2).typeHierarchy[(long)&pMVar29[-1].field_0x57] !=typeof(Hashtable))) goto label_057b688c;
			}
			if (pMVar17 == null) {
				if ((int)uVar16 < 1) {
					pMVar17 = null;
				}
				else {
					pMVar17 = (MethodInfo)this.CreatePlayer(g_data_07556758.static_fields.Empty, uVar16, false, pEVar27);
					pPVar3 = this._CurrentRoom_k__BackingField;
					if (pPVar3 == null) goto label_057b6960;
					pPVar3.StorePlayer((Player)pMVar17);
					pMVar29 = extraout_RDX_06;
				}
			}
			else {
				pMVar17.InternalCacheProperties(pEVar27);
				*(bool)&pMVar17.parameters = false;
				pPVar8 = this._LocalPlayer_k__BackingField;
				if (pPVar8 == null) goto label_057b6960;
				*(bool)((long)&pMVar17.name + 5) = uVar16 != pPVar8.actorNumber;
				pMVar29 = extraout_RDX_03;
			}
			pPVar8 = this._LocalPlayer_k__BackingField;
			if (pPVar8 == null) goto label_057b6960;
			if (uVar16 != pPVar8.actorNumber) {
				pPVar13 = this.InRoomCallbackTargets;
				if (pPVar13 != null) {
					pPVar13.OnPlayerEnteredRoom((Player)pMVar17);
					pMVar29 = pMVar17;
					break;
				}
				goto label_057b6960;
			}
			pIVar31 = photonEvent.get_Item(0xfc);
			auVar35 = il2cpp_runtime_helper_02abd4f0(pIVar31, typeof(int[]));
			this.UpdatedActorList(auVar35._0_8_);
			pPVar10 = this.enterRoomParamsCache;
			if ((pPVar10 == null) || (pMVar17 == null)) goto label_057b6960;
			*(bool)((long)&pMVar17.name + 5) = pPVar10.JoinMode == 3;
			uVar16 = this.state;
			pMVar29 = (MethodInfo)(ulong)uVar16;
			if (uVar16 != 9) {
				this.state = 9;
				pSVar11 = this.StateChanged;
				if (pSVar11 != null) {
					(*(code)pSVar11.invoke_impl)(pSVar11.method_code,pMVar29,9,pSVar11.method);
				}
			}
			iVar34 = this.lastJoinType;
			if (iVar34 == 0) {
	label_057b67f6: ;
				pPVar12 = this.MatchMakingCallbackTargets;
				if (pPVar12 == null) goto label_057b6960;
				pPVar12.OnCreatedRoom();
			}
			else if (iVar34 == 4) {
				pPVar8 = this._LocalPlayer_k__BackingField;
				if (pPVar8 == null) goto label_057b6960;
				if (pPVar8.actorNumber == 1) goto label_057b67f6;
			}
			pPVar12 = this.MatchMakingCallbackTargets;
			if (pPVar12 == null) goto label_057b6960;
			pPVar12.OnJoinedRoom();
		}
		this.UpdateCallbackTargets();
		pSVar14 = this.EventReceived;
		if (pSVar14 != null) {
			(*(code)pSVar14.invoke_impl)(pSVar14.method_code,photonEvent,pSVar14.method);
		}
		return;
	}

	[Token(Token = "0x60000B5")]
	[Address(RVA = "0x56B7920", Offset = "0x56B6920", VA = "0x56B7920", Slot = "18")]
	public virtual void OnMessage(object message)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OnMessage): clean
		String pSVar1;

		pSVar1 = String.Format("got OnMessage {0}", message);
		this.DebugReturn(5, pSVar1);
		return;
	}

	[Token(Token = "0x60000B6")]
	[Address(RVA = "0x56B7980", Offset = "0x56B6980", VA = "0x56B7980")]
	private void OnDisconnectMessageReceived(DisconnectMessage obj)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OnDisconnectMessageReceived): clean
		uint uVar1;
		Dictionary<byte, object> dictionary;
		object arg0;
		String arg2;
		String pSVar2;
		short local_2a;

		if (obj == null) {
			throw new NullReferenceException();
		}
		local_2a = obj.Code;
		arg0 = (object)local_2a;
		pSVar2 = obj.DebugMessage;
		dictionary = obj.Parameters;
		if (Il2CppMethodInitialized_07544ac4 == false) {
			Il2CppMethodInitialized_07544ac4 = true;
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(SupportClass))._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		arg2 = SupportClass.DictionaryToString((IDictionary)dictionary, false);
		pSVar2 = String.Format("Got DisconnectMessage. Code: {0} Msg: \"{1}\". Debug Info: {2}", arg0, (object)pSVar2, (object)arg2);
		this.DebugReturn(1, pSVar2);
		this.Disconnect(0x13);
		return;
	}

	[Token(Token = "0x60000B7")]
	[Address(RVA = "0x56B7AE0", Offset = "0x56B6AE0", VA = "0x56B7AE0")]
	private void OnRegionPingCompleted(RegionHandler regionHandler)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OnRegionPingCompleted): clean
		String pSVar1;
		Region pPVar2;

		if (regionHandler != null) {
			pSVar1 = regionHandler.SummaryToCache;
			this.SummaryToCache = pSVar1;
			pPVar2 = regionHandler.BestRegion;
			if (pPVar2 != null) {
				this.ConnectToRegionMaster(pPVar2._Code_k__BackingField);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B8")]
	[Address(RVA = "0x56B35C0", Offset = "0x56B25C0", VA = "0x56B35C0")]
	protected internal static string ReplacePortWithAlternative(string address, ushort replacementPort)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$ReplacePortWithAlternative): clean
		bool bVar1;
		UriBuilder pSVar2;
		String pSVar3;
		object arg1;
		ushort local_1a;

		if (address != null) {
			bVar1 = address.StartsWith("ws");
			if (bVar1) {
				pSVar2 = new UriBuilder(address);
				if (pSVar2 != null) {
					pSVar2.Port = (uint)replacementPort;
					pSVar3 = pSVar2.ToString();
					return pSVar3;
				}
			}
			else {
				pSVar3 = String.Format("scheme://{0}", (object)address);
				pSVar2 = new UriBuilder(pSVar3);
				if (pSVar2 != null) {
					pSVar3 = pSVar2._host;
					local_1a = replacementPort;
					arg1 = (object)local_1a;
					pSVar3 = String.Format("{0}:{1}", (object)pSVar3, arg1);
					return pSVar3;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B9")]
	[Address(RVA = "0x56B3310", Offset = "0x56B2310", VA = "0x56B3310")]
	private void SetupEncryption(Dictionary<byte, object> encryptionData)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$SetupEncryption): 6 lines keep C-only constructs
		byte bVar1;
		object pIVar2;
		byte pbVar3;
		Byte[] pSVar4;
		Byte[] hmacSecret;
		Il2CppClass pIVar5;
		ArgumentOutOfRangeException __this_00;
		MethodInfo lastManagedFrame;
		LoadBalancingPeer pPVar6;
		bool chainingModeGCM;
		bool randomizedSequenceNumbers;

		if ((encryptionData != null) &&(pIVar2 = encryptionData.get_Item(0), pIVar2 != null)) {
			if ((pIVar2.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) {
				throw new InvalidCastException();
			}
			pbVar3 = il2cpp_vm_Object_Unbox(pIVar2);
			bVar1 = *pbVar3;
			if (bVar1 == 0) {
				pIVar2 = encryptionData.get_Item(1);
				pIVar5 = typeof(byte[]);
				if (pIVar2 == null) {
					pSVar4 = null;
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
				}
				else {
					pSVar4 = (Byte[])(pIVar2 as byte[]);
					if (pSVar4 == null) {
	label_057b3565: ;
						throw new InvalidCastException();
					}
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
				}
				if (pPVar6 != null) {
					pPVar6.InitPayloadEncryption(pSVar4);
					return;
				}
			}
			else if ((bVar1 & 0xfe) == 10) {
				pIVar2 = encryptionData.get_Item(1);
				pIVar5 = typeof(byte[]);
				if (pIVar2 == null) {
					pSVar4 = null;
				}
				else {
					pSVar4 = (Byte[])(pIVar2 as byte[]);
					if (pSVar4 == null) {
						throw new InvalidCastException();
					}
				}
				pIVar2 = encryptionData.get_Item(2);
				pIVar5 = typeof(byte[]);
				if (pIVar2 == null) {
					hmacSecret = null;
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
				}
				else {
					hmacSecret = (Byte[])(pIVar2 as byte[]);
					if (hmacSecret == null) {
						throw new InvalidCastException();
					}
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
				}
				if (pPVar6 != null) {
					randomizedSequenceNumbers = bVar1 == 0xb;
					chainingModeGCM = false;
	label_057b3542: ;
					pPVar6.InitDatagramEncryption(pSVar4, hmacSecret, randomizedSequenceNumbers, chainingModeGCM);
					return;
				}
			}
			else {
				if (bVar1 != 0xd) {
					pIVar5 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
					__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar5);
					__this_00 = new ArgumentOutOfRangeException();
					lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_LoadBalancingClient_SetupEncryption);
					throw (object)__this_00;
				}
				pIVar2 = encryptionData.get_Item(1);
				pIVar5 = typeof(byte[]);
				if (pIVar2 == null) {
					pSVar4 = null;
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
				}
				else {
					pSVar4 = (Byte[])(pIVar2 as byte[]);
					if (pSVar4 == null) goto label_057b3565;
					pPVar6 = this._LoadBalancingPeer_k__BackingField;
				}
				if (pPVar6 != null) {
					hmacSecret = null;
					randomizedSequenceNumbers = true;
					chainingModeGCM = true;
					goto label_057b3542;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BA")]
	[Address(RVA = "0x56B7B40", Offset = "0x56B6B40", VA = "0x56B7B40")]
	public bool OpWebRpc(string uriPath, object parameters, bool sendAuthCookie = false)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$OpWebRpc): 4 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		bool bVar2;
		ulong in_RAX;
		Dictionary<byte, object> __this_00;
		object value;
		ulong uStack_38;

		uStack_38 = in_RAX;
		bVar2 = String.IsNullOrEmpty(uriPath);
		if (bVar2) {
			this.DebugReturn(1, "WebRPC method name must not be null nor empty.");
		}
		else {
			bVar2 = this.CheckIfOpCanBeSent(0xdb, this._Server_k__BackingField, "WebRpc");
			if (bVar2) {
				__this_00 = new Dictionary<byte, object>();
				if (__this_00 != null) {
					__this_00.Add(0xd1, (object)uriPath);
					if (parameters != null) {
						__this_00.Add(0xd0, parameters);
					}
					if (sendAuthCookie) {
						uStack_38 = CONCAT17(2, (undefined7)uStack_38);
						value = (object)(((long)&uStack_38 + 7));
						__this_00.Add(0xea, value);
					}
					pPVar1 = this._LoadBalancingPeer_k__BackingField;
					if (pPVar1 != null) {
						bVar2 = pPVar1.SendOperation(0xdb, __this_00, (SendOptions)(SendOptions.SendReliable). fields);
						return bVar2;
					}
				}
				throw new NullReferenceException();
			}
		}
		return false;
	}

	[Token(Token = "0x60000BB")]
	[Address(RVA = "0x56B7D00", Offset = "0x56B6D00", VA = "0x56B7D00")]
	public void AddCallbackTarget(object target)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$AddCallbackTarget): clean
		Queue<LoadBalancingClient.CallbackTargetChange> __this_00;
		LoadBalancingClient.CallbackTargetChange __this_01;

		__this_00 = this.callbackTargetChanges;
		__this_01 = new LoadBalancingClient.CallbackTargetChange();
		__this_01.Target = target;
		__this_01.AddTarget = true;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue((object)__this_01);
		return;
	}

	[Token(Token = "0x60000BC")]
	[Address(RVA = "0x56B7DC0", Offset = "0x56B6DC0", VA = "0x56B7DC0")]
	public void RemoveCallbackTarget(object target)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$RemoveCallbackTarget): clean
		Queue<LoadBalancingClient.CallbackTargetChange> __this_00;
		LoadBalancingClient.CallbackTargetChange __this_01;

		__this_00 = this.callbackTargetChanges;
		__this_01 = new LoadBalancingClient.CallbackTargetChange();
		__this_01.Target = target;
		__this_01.AddTarget = false;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue((object)__this_01);
		return;
	}

	[Token(Token = "0x60000BD")]
	[Address(RVA = "0x56B74B0", Offset = "0x56B64B0", VA = "0x56B74B0")]
	protected internal void UpdateCallbackTargets()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c (Photon.Realtime.LoadBalancingClient$$UpdateCallbackTargets): 6 lines keep C-only constructs
		Action<EventData>* location;
		HashSet<object> pSVar1;
		bool bVar4;
		LoadBalancingClient.CallbackTargetChange change;
		object pIVar5;
		Action<EventData> __this_00;
		VirtualInvokeData pVVar6;
		Action<EventData> pSVar7;
		Delegate obj;
		Action<EventData> pSVar9;
		Queue<LoadBalancingClient.CallbackTargetChange> __this_01;

		if (Il2CppMethodInitialized_07544b05 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_object_Contains) ;
			Il2CppMethodInitialized_07544b05 = true;
		}
		__this_01 = this.callbackTargetChanges;
		if (__this_01 != null) {
			location = &this.EventReceived;
			do {
				if (__this_01._size < 1) {
					return;
				}
				change = (LoadBalancingClient.CallbackTargetChange)__this_01.Dequeue();
				if (change == null) break;
				pSVar1 = this.callbackTargets;
				if (change.AddTarget == false) {
					if (pSVar1 == null) break;
					bVar4 = pSVar1.Contains(change.Target);
					if (bVar4) {
						pSVar1 = this.callbackTargets;
						if (pSVar1 != null) {
							pSVar1.Remove(change.Target);
							goto label_057b7667;
						}
						break;
					}
				}
				else {
					if (pSVar1 == null) break;
					bVar4 = pSVar1.Contains(change.Target);
					if (!bVar4) {
						pSVar1 = this.callbackTargets;
						if (pSVar1 == null) break;
						pSVar1.Add(change.Target);
	label_057b7667: ;
						this.UpdateCallbackTarget<IInRoomCallbacks>(change, (List<T>)this.InRoomCallbackTargets);
						this.UpdateCallbackTarget<IConnectionCallbacks>(change, (List<T>)this.ConnectionCallbackTargets) ;
						this.UpdateCallbackTarget<IMatchmakingCallbacks>(change, (List<T>)this.MatchMakingCallbackTargets);
						this.UpdateCallbackTarget<ILobbyCallbacks>(change, (List<T>)this.LobbyCallbackTargets);
						this.UpdateCallbackTarget<IWebRpcCallback>(change, (List<T>)this.WebRpcCallbackTargets);
						this.UpdateCallbackTarget<IErrorInfoCallback>(change, (List<T>)this.ErrorInfoCallbackTargets);
						pIVar5 = (change.Target as IOnEventCallback);
						if (pIVar5 != null) {
							bVar4 = change.AddTarget;
							if (bVar4 == false) {
								__this_00 = new Action<EventData>(pIVar5, (intptr_t)pVVar6.method);
								pSVar9 = *location;
								do {
									obj = Delegate.Remove((Delegate)pSVar9, (Delegate)__this_00) ;
									pIVar5 = null;
									if ((obj != null) &&(pIVar5 = ((object)obj as Action<EventData>), pIVar5 == null)) goto label_057b78fe;
									pSVar7 = il2cpp_codegen_interlocked_compare_exchange_ref(location, pIVar5, pSVar9);
									bVar4 = pSVar7 != pSVar9;
									pSVar9 = pSVar7;
								} while (bVar4);
							}
							else {
								__this_00 = new Action<EventData>(pIVar5, (intptr_t)pVVar6.method);
								pSVar9 = *location;
								do {
									obj = Delegate.Combine((Delegate)pSVar9, (Delegate)__this_00) ;
									pIVar5 = null;
									if ((obj != null) &&(pIVar5 = ((object)obj as Action<EventData>), pIVar5 == null)) {
	label_057b78fe: ;
										throw new InvalidCastException();
									}
									pSVar7 = il2cpp_codegen_interlocked_compare_exchange_ref(location, pIVar5, pSVar9);
									bVar4 = pSVar7 != pSVar9;
									pSVar9 = pSVar7;
								} while (bVar4);
							}
						}
					}
				}
				__this_01 = this.callbackTargetChanges;
			} while (__this_01 != null) ;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BE")]
	private void UpdateCallbackTarget<T>(CallbackTargetChange change, List<T> container) where T : class
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/LoadBalancingClient.c.

	// Photon.Realtime.LoadBalancingClient$$UpdateCallbackTarget<object>: 8 lines keep C-only constructs
	private void UpdateCallbackTarget_object(LoadBalancingClient.CallbackTargetChange change, List<T> container)
	{
		int piVar1;
		uint uVar2;
		Object[] pSVar4;
		Il2CppClass klass;
		object pIVar5;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (change != null) {
			pIVar5 = change.Target;
			klass = method.rgctx_data._0_T;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pIVar5 = il2cpp_vm_Object_IsInst(pIVar5, klass);
			if (pIVar5 == null) {
				return;
			}
			if (change.AddTarget == false) {
				if (container != null) {
					container.Remove(pIVar5);
					return;
				}
			}
			else if (container != null) {
				piVar1 = &container._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = container._items;
				if (pSVar4 != null) {
					uVar2 = container._size;
					if (uVar2 < (uint)pSVar4.Length) {
						container._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar5;
						return;
					}
					container.AddWithResize(pIVar5);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Realtime.LoadBalancingClient$$.cctor: clean
	static LoadBalancingClient()
	{
		Dictionary<ConnectionProtocol, int> __this;

		__this = new Dictionary<ConnectionProtocol, int>();
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.Add(0, 0x13c2);
		__this.Add(1, 0x11b5);
		__this.Add(4, 0x50);
		__this.Add(5, 0x1bb);
		LoadBalancingClient.ProtocolToNameServerPort = __this;
		return;
	}
}
