// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.PeerBase
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/PeerBase.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using Photon.SocketServer.Security;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000022")]
public abstract class PeerBase
{
	[Token(Token = "0x2000023")]
	internal delegate void MyAction();

	[Token(Token = "0x2000024")]
	private static class GpBinaryV3Parameters
	{
		[Token(Token = "0x4000118")]
		public const byte CustomObject = 0;

		[Token(Token = "0x4000119")]
		public const byte ExtraPlatformParams = 1;
	}

	[Token(Token = "0x40000EA")]
	[FieldOffset(Offset = "0x10")]
	internal PhotonPeer photonPeer;

	[Token(Token = "0x40000EB")]
	[FieldOffset(Offset = "0x18")]
	public IProtocol SerializationProtocol;

	[Token(Token = "0x40000EC")]
	[FieldOffset(Offset = "0x20")]
	internal ConnectionProtocol usedTransportProtocol;

	[Token(Token = "0x40000ED")]
	[FieldOffset(Offset = "0x28")]
	internal IPhotonSocket PhotonSocket;

	[Token(Token = "0x40000F0")]
	[FieldOffset(Offset = "0x40")]
	internal ConnectionStateValue peerConnectionState;

	[Token(Token = "0x40000F1")]
	[FieldOffset(Offset = "0x44")]
	internal int ByteCountLastOperation;

	[Token(Token = "0x40000F2")]
	[FieldOffset(Offset = "0x48")]
	internal int ByteCountCurrentDispatch;

	[Token(Token = "0x40000F3")]
	[FieldOffset(Offset = "0x50")]
	internal NCommand CommandInCurrentDispatch;

	[Token(Token = "0x40000F4")]
	[FieldOffset(Offset = "0x58")]
	internal int packetLossByCrc;

	[Token(Token = "0x40000F5")]
	[FieldOffset(Offset = "0x5C")]
	internal int packetLossByChallenge;

	[Token(Token = "0x40000F6")]
	[FieldOffset(Offset = "0x60")]
	internal readonly Queue<MyAction> ActionQueue;

	[Token(Token = "0x40000F7")]
	[FieldOffset(Offset = "0x68")]
	internal short peerID;

	[Token(Token = "0x40000F8")]
	[FieldOffset(Offset = "0x6C")]
	internal int serverTimeOffset;

	[Token(Token = "0x40000F9")]
	[FieldOffset(Offset = "0x70")]
	internal bool serverTimeOffsetIsAvailable;

	[Token(Token = "0x40000FA")]
	[FieldOffset(Offset = "0x74")]
	internal int roundTripTime;

	[Token(Token = "0x40000FB")]
	[FieldOffset(Offset = "0x78")]
	internal int roundTripTimeVariance;

	[Token(Token = "0x40000FC")]
	[FieldOffset(Offset = "0x7C")]
	internal int lastRoundTripTime;

	[Token(Token = "0x40000FD")]
	[FieldOffset(Offset = "0x80")]
	internal int lowestRoundTripTime;

	[Token(Token = "0x40000FE")]
	[FieldOffset(Offset = "0x84")]
	internal int highestRoundTripTimeVariance;

	[Token(Token = "0x40000FF")]
	[FieldOffset(Offset = "0x88")]
	internal int timestampOfLastReceive;

	[Token(Token = "0x4000100")]
	[FieldOffset(Offset = "0x0")]
	internal static short peerCount;

	[Token(Token = "0x4000101")]
	[FieldOffset(Offset = "0x90")]
	internal long bytesOut;

	[Token(Token = "0x4000102")]
	[FieldOffset(Offset = "0x98")]
	internal long bytesIn;

	[Token(Token = "0x4000103")]
	[FieldOffset(Offset = "0xA0")]
	internal object PhotonToken;

	[Token(Token = "0x4000104")]
	[FieldOffset(Offset = "0xA8")]
	internal object CustomInitData;

	[Token(Token = "0x4000105")]
	[FieldOffset(Offset = "0xB0")]
	public string AppId;

	[Token(Token = "0x4000106")]
	[FieldOffset(Offset = "0xB8")]
	internal EventData reusableEventData;

	[Token(Token = "0x4000107")]
	[FieldOffset(Offset = "0xC0")]
	private Stopwatch watch;

	[Token(Token = "0x4000108")]
	[FieldOffset(Offset = "0xC8")]
	internal int timeoutInt;

	[Token(Token = "0x4000109")]
	[FieldOffset(Offset = "0xCC")]
	internal int timeLastAckReceive;

	[Token(Token = "0x400010A")]
	[FieldOffset(Offset = "0xD0")]
	internal int longestSentCall;

	[Token(Token = "0x400010B")]
	[FieldOffset(Offset = "0xD4")]
	internal int timeLastSendAck;

	[Token(Token = "0x400010C")]
	[FieldOffset(Offset = "0xD8")]
	internal int timeLastSendOutgoing;

	[Token(Token = "0x400010D")]
	[FieldOffset(Offset = "0xDC")]
	internal bool ApplicationIsInitialized;

	[Token(Token = "0x400010E")]
	[FieldOffset(Offset = "0xDD")]
	internal bool isEncryptionAvailable;

	[Token(Token = "0x400010F")]
	[FieldOffset(Offset = "0xE0")]
	internal int outgoingCommandsInStream;

	[Token(Token = "0x4000110")]
	[FieldOffset(Offset = "0x8")]
	protected internal static Queue<StreamBuffer> MessageBufferPool;

	[Token(Token = "0x4000111")]
	[FieldOffset(Offset = "0xE8")]
	internal byte[] messageHeader;

	[Token(Token = "0x4000112")]
	[FieldOffset(Offset = "0xF0")]
	internal ICryptoProvider CryptoProvider;

	[Token(Token = "0x4000113")]
	[FieldOffset(Offset = "0xF8")]
	private readonly Random lagRandomizer;

	[Token(Token = "0x4000114")]
	[FieldOffset(Offset = "0x100")]
	internal readonly LinkedList<SimulationItem> NetSimListOutgoing;

	[Token(Token = "0x4000115")]
	[FieldOffset(Offset = "0x108")]
	internal readonly LinkedList<SimulationItem> NetSimListIncoming;

	[Token(Token = "0x4000116")]
	[FieldOffset(Offset = "0x110")]
	private readonly NetworkSimulationSet networkSimulationSettings;

	[Token(Token = "0x4000117")]
	[FieldOffset(Offset = "0x118")]
	internal int TrafficPackageHeaderSize;

	[Token(Token = "0x17000039")]
	public string ServerAddress
	{
		[Token(Token = "0x6000112")]
		[Address(RVA = "0x565E930", Offset = "0x565D930", VA = "0x565E930")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_ServerAddress): clean
			return this._ServerAddress_k__BackingField;
		}
		[Token(Token = "0x6000113")]
		[Address(RVA = "0x565E940", Offset = "0x565D940", VA = "0x565E940")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$set_ServerAddress): clean
			this._ServerAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003A")]
	public string ProxyServerAddress
	{
		[Token(Token = "0x6000114")]
		[Address(RVA = "0x565E950", Offset = "0x565D950", VA = "0x565E950")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_ProxyServerAddress): clean
			return this._ProxyServerAddress_k__BackingField;
		}
		[Token(Token = "0x6000115")]
		[Address(RVA = "0x565E960", Offset = "0x565D960", VA = "0x565E960")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$set_ProxyServerAddress): clean
			this._ProxyServerAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003B")]
	internal IPhotonPeerListener Listener
	{
		[Token(Token = "0x6000116")]
		[Address(RVA = "0x5652830", Offset = "0x5651830", VA = "0x5652830")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_Listener): clean
			PhotonPeer pEVar1;

			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1._Listener_k__BackingField;
		}
	}

	[Token(Token = "0x1700003C")]
	public DebugLevel debugOut
	{
		[Token(Token = "0x6000117")]
		[Address(RVA = "0x5652910", Offset = "0x5651910", VA = "0x5652910")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_debugOut): clean
			PhotonPeer pEVar1;

			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.DebugOut;
		}
	}

	[Token(Token = "0x1700003D")]
	internal int DisconnectTimeout
	{
		[Token(Token = "0x6000118")]
		[Address(RVA = "0x56584B0", Offset = "0x56574B0", VA = "0x56584B0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_DisconnectTimeout): clean
			PhotonPeer __this_00;
			int iVar1;

			__this_00 = this.photonPeer;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x1700003E")]
	internal int timePingInterval
	{
		[Token(Token = "0x6000119")]
		[Address(RVA = "0x5657110", Offset = "0x5656110", VA = "0x5657110")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_timePingInterval): clean
			PhotonPeer pEVar1;

			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.TimePingInterval;
		}
	}

	[Token(Token = "0x1700003F")]
	internal byte ChannelCount
	{
		[Token(Token = "0x600011A")]
		[Address(RVA = "0x56513F0", Offset = "0x56503F0", VA = "0x56513F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_ChannelCount): clean
			PhotonPeer pEVar1;

			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.ChannelCount;
		}
	}

	[Token(Token = "0x17000040")]
	internal long BytesOut
	{
		[Token(Token = "0x600011B")]
		[Address(RVA = "0x565E970", Offset = "0x565D970", VA = "0x565E970")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_BytesOut): clean
			return this.bytesOut;
		}
	}

	[Token(Token = "0x17000041")]
	internal long BytesIn
	{
		[Token(Token = "0x600011C")]
		[Address(RVA = "0x565E980", Offset = "0x565D980", VA = "0x565E980")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_BytesIn): clean
			return this.bytesIn;
		}
	}

	[Token(Token = "0x17000042")]
	internal abstract int QueuedIncomingCommandsCount
	{
		[Token(Token = "0x600011D")]
		get;
	}

	[Token(Token = "0x17000043")]
	internal abstract int QueuedOutgoingCommandsCount
	{
		[Token(Token = "0x600011E")]
		get;
	}

	[Token(Token = "0x17000044")]
	internal virtual int SentReliableCommandsCount
	{
		[Token(Token = "0x600011F")]
		[Address(RVA = "0x565E990", Offset = "0x565D990", VA = "0x565E990", Slot = "6")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_SentReliableCommandsCount): clean
			return 0;
		}
	}

	[Token(Token = "0x17000045")]
	public virtual string PeerID
	{
		[Token(Token = "0x6000120")]
		[Address(RVA = "0x565E9A0", Offset = "0x565D9A0", VA = "0x565E9A0", Slot = "7")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_PeerID): clean
			String pSVar1;

			return pSVar1;
		}
	}

	[Token(Token = "0x17000046")]
	internal int timeInt
	{
		[Token(Token = "0x6000121")]
		[Address(RVA = "0x5655A60", Offset = "0x5654A60", VA = "0x5655A60")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_timeInt): clean
			Stopwatch __this_00;
			long iVar1;

			__this_00 = this.watch;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			iVar1 = __this_00.ElapsedMilliseconds;
			return (int32_t)iVar1;
		}
	}

	[Token(Token = "0x17000047")]
	internal static int outgoingStreamBufferSize
	{
		[Token(Token = "0x6000122")]
		[Address(RVA = "0x565E9C0", Offset = "0x565D9C0", VA = "0x565E9C0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_outgoingStreamBufferSize): clean
			uint uVar1;

			if (Il2CppMethodInitialized_0754492d == false) {
				Il2CppMethodInitialized_0754492d = true;
				uVar1 = (typeof(PhotonPeer)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonPeer)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return PhotonPeer.OutgoingStreamBufferSize;
			}
			return *(int)((long)(typeof(PhotonPeer)).static_fields + 0x14);
		}
	}

	[Token(Token = "0x17000048")]
	internal int mtu
	{
		[Token(Token = "0x6000123")]
		[Address(RVA = "0x56513D0", Offset = "0x56503D0", VA = "0x56513D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_mtu): clean
			PhotonPeer __this_00;
			int iVar1;

			__this_00 = this.photonPeer;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x17000049")]
	protected internal bool IsIpv6
	{
		[Token(Token = "0x6000124")]
		[Address(RVA = "0x565EA30", Offset = "0x565DA30", VA = "0x565EA30")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_IsIpv6): clean
			IPhotonSocket pEVar1;

			pEVar1 = this.PhotonSocket;
			if (pEVar1 == null) {
				return false;
			}
			return pEVar1._AddressResolvedAsIpv6_k__BackingField != false;
		}
	}

	[Token(Token = "0x1700004A")]
	public NetworkSimulationSet NetworkSimulationSettings
	{
		[Token(Token = "0x6000144")]
		[Address(RVA = "0x5651E20", Offset = "0x5650E20", VA = "0x5651E20")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_NetworkSimulationSettings): clean
			return this.networkSimulationSettings;
		}
	}

	[Token(Token = "0x1700004B")]
	internal bool TrafficStatsEnabled
	{
		[Token(Token = "0x6000148")]
		[Address(RVA = "0x5651660", Offset = "0x5650660", VA = "0x5651660")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_TrafficStatsEnabled): clean
			PhotonPeer __this_00;
			bool bVar1;

			__this_00 = this.photonPeer;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return bVar1;
		}
	}

	[Token(Token = "0x1700004C")]
	internal TrafficStats TrafficStatsIncoming
	{
		[Token(Token = "0x6000149")]
		[Address(RVA = "0x5659150", Offset = "0x5658150", VA = "0x5659150")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_TrafficStatsIncoming): clean
			PhotonPeer pEVar1;

			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1._TrafficStatsIncoming_k__BackingField;
		}
	}

	[Token(Token = "0x1700004D")]
	internal TrafficStats TrafficStatsOutgoing
	{
		[Token(Token = "0x600014A")]
		[Address(RVA = "0x5651680", Offset = "0x5650680", VA = "0x5651680")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_TrafficStatsOutgoing): clean
			PhotonPeer pEVar1;

			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1._TrafficStatsOutgoing_k__BackingField;
		}
	}

	[Token(Token = "0x1700004E")]
	internal TrafficStatsGameLevel TrafficStatsGameLevel
	{
		[Token(Token = "0x600014B")]
		[Address(RVA = "0x5657340", Offset = "0x5656340", VA = "0x5657340")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$get_TrafficStatsGameLevel): clean
			PhotonPeer pEVar1;

			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1._TrafficStatsGameLevel_k__BackingField;
		}
	}

	[Token(Token = "0x6000125")]
	[Address(RVA = "0x56507A0", Offset = "0x564F7A0", VA = "0x56507A0")]
	protected PeerBase()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$.ctor): 1 lines keep C-only constructs
		Queue<PeerBase.MyAction> __this_00;
		Stopwatch pSVar1;
		Random __this_01;
		LinkedList<SimulationItem> pSVar2;
		NetworkSimulationSet pEVar3;
		ManualResetEvent __this_02;

		if (Il2CppMethodInitialized_0754492e == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(LinkedList<SimulationItem>)) ;
			Il2CppMethodInitialized_0754492e = true;
		}
		__this_00 = new Queue<PeerBase.MyAction>();
		this.ActionQueue = __this_00;
		this.peerID = -1;
		pSVar1 = Stopwatch.StartNew();
		this.watch = pSVar1;
		this.outgoingCommandsInStream = 0;
		__this_01 = new Random();
		this.lagRandomizer = __this_01;
		pSVar2 = new LinkedList<SimulationItem>();
		this.NetSimListOutgoing = pSVar2;
		pSVar2 = new LinkedList<SimulationItem>();
		this.NetSimListIncoming = pSVar2;
		pEVar3.isSimulationEnabled = false;
		pEVar3.outgoingLag = 100;
		pEVar3.outgoingJitter = 0;
		pEVar3.outgoingLossPercentage = 1;
		pEVar3.incomingLag = 100;
		pEVar3.incomingJitter = 0;
		pEVar3.incomingLossPercentage = 1;
		__this_02 = new ManualResetEvent(false);
		pEVar3.NetSimManualResetEvent = __this_02;
		pEVar3 = new NetworkSimulationSet();
		this.networkSimulationSettings = pEVar3;
		base();
		pEVar3 = this.networkSimulationSettings;
		if (pEVar3 == null) {
			throw new NullReferenceException();
		}
		pEVar3.peerBase = this;
		PeerBase.peerCount = PeerBase.peerCount + 1;
		return;
	}

	[Token(Token = "0x6000126")]
	[Address(RVA = "0x5657550", Offset = "0x5656550", VA = "0x5657550")]
	public static StreamBuffer MessageBufferPoolGet()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$MessageBufferPoolGet): 2 lines keep C-only constructs
		Queue<StreamBuffer> __this;
		StreamBuffer __this_00;
		bool local_31;
		Queue<StreamBuffer> local_30;
		bool local_20;
		Queue<StreamBuffer>* local_18;

		local_30 = PeerBase.MessageBufferPool;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter((object)local_30, local_20);
		__this = PeerBase.MessageBufferPool;
		if (__this == null) {
			throw new NullReferenceException();
		}
		if (__this._size < 1) {
			__this_00 = new StreamBuffer(0x4b);
		}
		else {
			if ((typeof(PeerBase)._2).cctor_finished_or_no_cctor == 0) {
				__this = PeerBase.MessageBufferPool;
				if (__this == null) {
					throw new NullReferenceException();
				}
			}
		}
		if (local_31 != false) {
			Monitor.Exit((object)local_30);
		}
		return __this_00;
	}

	[Token(Token = "0x6000127")]
	[Address(RVA = "0x5657710", Offset = "0x5656710", VA = "0x5657710")]
	public static void MessageBufferPoolPut(StreamBuffer buff)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$MessageBufferPoolPut): 2 lines keep C-only constructs
		Queue<StreamBuffer> __this;
		bool local_31;
		Queue<StreamBuffer> local_30;
		bool local_20;
		Queue<StreamBuffer>* local_18;

		if (buff == null) {
			throw new NullReferenceException();
		}
		buff.Position = 0;
		buff.SetLength(0);
		local_30 = PeerBase.MessageBufferPool;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter((object)local_30, local_20);
		__this = PeerBase.MessageBufferPool;
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.Enqueue((object)buff);
		if (local_31 != false) {
			Monitor.Exit((object)local_30);
		}
		return;
	}

	[Token(Token = "0x6000128")]
	[Address(RVA = "0x5651000", Offset = "0x5650000", VA = "0x5651000", Slot = "8")]
	internal virtual void Reset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$Reset): 5 lines keep C-only constructs
		int iVar1;
		PhotonPeer pEVar2;
		NetworkSimulationSet pEVar3;
		LinkedList<SimulationItem> pSVar4;
		Queue<PeerBase.MyAction> __this_00;
		Stopwatch pSVar5;
		Protocol16 __this_01;
		bool local_4b;
		bool local_4a;
		bool[] local_49 = new bool[9];
		bool local_40;
		LinkedList<SimulationItem>* local_38;
		Queue<PeerBase.MyAction> local_30;
		LinkedList<SimulationItem> local_28;
		LinkedList<SimulationItem> local_20;

		local_20 = null;
		local_49[0] = false;
		local_28 = null;
		local_4a = false;
		local_30 = null;
		local_4b = false;
		pEVar2 = this.photonPeer;
		if (pEVar2 != null) {
			iVar1 = pEVar2._SerializationProtocolType_k__BackingField;
			if (iVar1 == 1) {
				__this_01 = new Protocol16();
			}
			else {
				__this_01 = new Protocol16();
			}
			this.SerializationProtocol = (IProtocol)__this_01;
			pEVar2 = this.photonPeer;
			if (pEVar2 != null) {
				pEVar2.InitializeTrafficStats();
				this.ByteCountLastOperation = 0;
				this.ByteCountCurrentDispatch = 0;
				this.packetLossByCrc = 0;
				this.packetLossByChallenge = 0;
				this.bytesOut = 0;
				this.bytesIn = 0;
				pEVar3 = this.networkSimulationSettings;
				if (pEVar3 != null) {
					pEVar3._LostPackagesOut_k__BackingField = 0;
					pEVar3._LostPackagesIn_k__BackingField = 0;
					local_20 = this.NetSimListOutgoing;
					local_49[0] = false;
					local_49[1] = false;
					local_49[2] = false;
					local_49[3] = false;
					local_49[4] = false;
					local_49[5] = false;
					local_49[6] = false;
					local_49[7] = false;
					local_49[8] = false;
					local_40 = local_49;
					local_38 = &local_20;
					Monitor.Enter((object)local_20, local_40);
					pSVar4 = this.NetSimListOutgoing;
					if (pSVar4 == null) {
						throw new NullReferenceException();
					}
					pSVar4.Clear();
					if (local_49[0] != false) {
						Monitor.Exit((object)local_20);
					}
					local_28 = this.NetSimListIncoming;
					local_4a = false;
					local_49[1] = false;
					local_49[2] = false;
					local_49[3] = false;
					local_49[4] = false;
					local_49[5] = false;
					local_49[6] = false;
					local_49[7] = false;
					local_49[8] = false;
					local_40 = &local_4a;
					local_38 = &local_28;
					Monitor.Enter((object)local_28, local_40);
					pSVar4 = this.NetSimListIncoming;
					if (pSVar4 == null) {
						throw new NullReferenceException();
					}
					pSVar4.Clear();
					if (local_4a != false) {
						Monitor.Exit((object)local_28);
					}
					local_30 = this.ActionQueue;
					local_4b = false;
					local_49[1] = false;
					local_49[2] = false;
					local_49[3] = false;
					local_49[4] = false;
					local_49[5] = false;
					local_49[6] = false;
					local_49[7] = false;
					local_49[8] = false;
					local_40 = &local_4b;
					local_38 = (LinkedList<SimulationItem>*)&local_30;
					Monitor.Enter((object)local_30, local_40);
					__this_00 = this.ActionQueue;
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					__this_00.Clear();
					if (local_4b != false) {
						Monitor.Exit((object)local_30);
					}
					this.peerConnectionState = 0;
					pSVar5 = this.watch;
					if (pSVar5 != null) {
						pSVar5.Reset();
						pSVar5 = this.watch;
						if (pSVar5 != null) {
							pSVar5.Start();
							this.ApplicationIsInitialized = false;
							this.isEncryptionAvailable = false;
							this.CryptoProvider = null;
							this.roundTripTime = 200;
							this.roundTripTimeVariance = 5;
							this.serverTimeOffsetIsAvailable = false;
							this.serverTimeOffset = 0;
							return;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000129")]
	internal abstract bool Connect(string serverAddress, string proxyServerAddress, string appID, object photonToken);

	[Token(Token = "0x600012A")]
	[Address(RVA = "0x565EA50", Offset = "0x565DA50", VA = "0x565EA50")]
	private string GetHttpKeyValueString(Dictionary<string, string> dic)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$GetHttpKeyValueString): 8 lines keep C-only constructs
		bool bVar1;
		StringBuilder __this_00;
		StringBuilder pSVar2;
		String pSVar3;
		byte[] local_88 = new byte[8];
		String local_78;
		String pSStack_70;
		ulong local_68;
		byte[] local_58 = new byte[16];
		String local_48;
		String pSStack_40;
		int local_38;
		uint uStack_34;

		local_78 = null;
		pSStack_70 = null;
		local_88 = (byte[])0x0;
		local_68._0_4_ = 0;
		local_68._4_4_ = 0;
		__this_00 = new StringBuilder();
		if (dic != null) {
			local_58.GetEnumerator((Dictionary<object, object>)dic);
			local_68._0_4_ = local_38;
			local_68._4_4_ = uStack_34;
			local_78 = local_48;
			pSStack_70 = pSStack_40;
			local_88 = (byte[])local_58._0_8_;
			local_58._0_8_ = null;
			local_58._8_8_ = local_88;
			if (__this_00 == null) {
				local_58._8_8_ = local_88;
				bVar1 = local_88.MoveNext();
				if (bVar1) {
					throw new NullReferenceException();
				}
			}
			else {
				while (true) {
					bVar1 = local_88.MoveNext();
					pSVar3 = pSStack_70;
					if (!(bVar1)) break;
					pSVar2 = __this_00.Append(local_78);
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar2 = pSVar2.Append("=");
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar2 = pSVar2.Append(pSVar3);
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar2.Append("&");
				}
			}
			local_88.Dispose();
			if (__this_00 != null) {
				pSVar3 = __this_00.ToString();
				return pSVar3;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600012B")]
	[Address(RVA = "0x5659F70", Offset = "0x5658F70", VA = "0x5659F70")]
	internal byte[] WriteInitRequest()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$WriteInitRequest): 10 lines keep C-only constructs
		String* targetAddress;
		uint uVar1;
		IPhotonSocket pEVar2;
		PhotonPeer pEVar3;
		IProtocol pEVar4;
		String arg1;
		byte uVar5;
		bool bVar6;
		ushort uVar7;
		ulong in_RAX;
		Byte[] pSVar8;
		PeerBase __this_00;
		String pSVar9;
		PeerBase __this_01;
		object pIVar10;
		Byte[] pSVar11;
		Encoding pSVar12;
		Byte[] pSVar13;
		long lVar14;
		int iVar15;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pEVar2 = this.PhotonSocket;
		if ((pEVar2 == null) ||(pEVar2._State_k__BackingField != 2)) {
			this.EnqueueDebugReturn(2, "The peer attempts to prepare an Init-Request but the socket is not connected!?");
		}
		pEVar3 = this.photonPeer;
		if (pEVar3 != null) {
			if (pEVar3.UseInitV3 != false) {
				pSVar8 = this.WriteInitV3();
				return pSVar8;
			}
			if (this.PhotonToken == null) {
				pSVar8 = (Byte[])new byte[0x29];
				if (pSVar8 != null) {
					iVar15 = (int)pSVar8.Length;
					if (iVar15 != 0) {
						pSVar11 = Version.clientVersion;
						pSVar8[0] = 0xf3;
						if (iVar15 != 1) {
							pSVar8[1] = 0;
							pEVar4 = this.SerializationProtocol;
							if ((pEVar4 == null) ||(pSVar13 = pEVar4.get_VersionBytes(), pSVar13 == null)) goto label_0575a568;
							if (((int)pSVar13.Length != 0) && (2 < (uint)pSVar8.Length)) {
								pSVar8[2] = pSVar13[0];
								pEVar4 = this.SerializationProtocol;
								if ((pEVar4 == null) ||(pSVar13 = pEVar4.get_VersionBytes(), pSVar13 == null)) goto label_0575a568;
								if (((pSVar13.Length & 0xfffffffe) != 0) && ((pSVar8.Length & 0xfffffffc) != 0)) {
									pSVar8[3] = pSVar13[1];
									pEVar3 = this.photonPeer;
									if (pEVar3 == null) goto label_0575a568;
									uVar5 = pEVar3.ClientSdkIdShifted;
									uVar1 = (uint)pSVar8.Length;
									if (4 < uVar1) {
										pSVar8[4] = uVar5;
										if (pSVar11 == null) goto label_0575a568;
										iVar15 = (int)pSVar11.Length;
										if (((((iVar15 != 1) && (iVar15 != 0)) && (5 < uVar1)) &&((pSVar8[5] = pSVar11[0] << 4 | pSVar11[1], 2 < (uint)pSVar11.Length && (6 < uVar1)))) &&((pSVar8[6] = pSVar11[2], (pSVar11.Length & 0xfffffffc) != 0 &&((7 < uVar1 && (pSVar8[7] = pSVar11[3], uVar1 != 8)))))) {
											pSVar8[8] = 0;
											targetAddress = &this.AppId;
											bVar6 = String.IsNullOrEmpty(this.AppId);
											if (bVar6) {
												*targetAddress = "LoadBalancing";
											}
											lVar14 = 0;
											do {
												pSVar9 = *targetAddress;
												if (pSVar9 == null) goto label_0575a568;
												if (lVar14 < pSVar9._stringLength) {
													uVar7 = pSVar9.get_Chars((int32_t)lVar14);
													uVar5 = (uint8_t)uVar7;
												}
												else {
													uVar5 = 0;
												}
												uVar1 = (uint)pSVar8.Length;
												if ((ulong)uVar1 <= lVar14 + 9U) goto label_0575a56d;
												pSVar8[lVar14 + 9] = uVar5;
												lVar14 = lVar14 + 1;
											} while (lVar14 != 0x20);
											pEVar2 = this.PhotonSocket;
											if ((pEVar2 == null) ||(pEVar2._AddressResolvedAsIpv6_k__BackingField == false)) {
												if (5 < uVar1) {
													pSVar8[5] = pSVar8[5] & 0x7f;
													return pSVar8;
												}
											}
											else if (5 < uVar1) {
												pSVar8[5] = pSVar8[5] | 0x80;
												return pSVar8;
											}
										}
									}
								}
							}
						}
					}
	label_0575a56d: ;
					throw new IndexOutOfRangeException();
				}
			}
			else {
				__this_00 = new Dictionary<string, string>();
				if (__this_00 != null) {
					__this_00.set_Item((Il2CppObject *)"init", null);
					__this_00.set_Item((Il2CppObject *)"app", (object)this.AppId);
					pEVar3 = this.photonPeer;
					if (pEVar3 != null) {
						pSVar9 = pEVar3.ClientVersion;
						__this_00.set_Item((Il2CppObject *)"clientversion", (object)pSVar9);
						pEVar4 = this.SerializationProtocol;
						if (pEVar4 != null) {
							pSVar9 = pEVar4.get_ProtocolType();
							__this_00.set_Item((Il2CppObject *)"protocol", (object)pSVar9);
							pEVar3 = this.photonPeer;
							if (pEVar3 != null) {
								iVar15 = 0;
								uVar5 = pEVar3.ClientSdkIdShifted;
								uStack_38._0_4_ = CONCAT13(uVar5, (undefined3)uStack_38);
								pSVar9 = (((long)&uStack_38 + 3)).ToString();
								__this_01 = __this_00;
								__this_00.set_Item((Il2CppObject *)"sid", (object)pSVar9);
								pIVar10 = this.PhotonToken;
								pSVar8 = null;
								if (pIVar10 != null) {
									pEVar4 = this.SerializationProtocol;
									if (pEVar4 == null) goto label_0575a568;
									__this_01 = new StreamBuffer(0x40);
									pEVar4.Serialize((StreamBuffer)__this_01, pIVar10, true);
									if ((__this_01 == null) ||(pSVar8 = __this_01.ToArray() , pSVar8 == null)) goto label_0575a568;
									iVar15 = (int)pSVar8.Length;
								}
								pSVar9 = __this_01.GetHttpKeyValueString((Dictionary<string, string>)__this_00);
								pEVar2 = this.PhotonSocket;
								if ((pEVar2 != null) &&(pEVar2._AddressResolvedAsIpv6_k__BackingField != false)) {
									pSVar9 = String.Concat(pSVar9, "&IPv6");
								}
								arg1 = this._ServerAddress_k__BackingField;
								uStack_38 = CONCAT44(iVar15, (undefined4)uStack_38);
								pIVar10 = (object)(((long)&uStack_38 + 4));
								pSVar9 = String.Format("POST /?{0} HTTP/1.1\r\nHost: {1}\r\nContent-Length: {2}\r\n\r\n", (object)pSVar9, (object)arg1, pIVar10);
								if (pSVar9 != null) {
									pSVar11 = (Byte[])new byte[iVar15 + pSVar9._stringLength];
									if (pSVar8 != null) {
										Buffer.BlockCopy((Array)pSVar8, 0, (Array)pSVar11, pSVar9._stringLength, (int32_t)pSVar8.Length);
									}
									pSVar12 = Encoding.UTF8;
									if (pSVar12 != null) {
										pSVar8 = pSVar12.GetBytes(pSVar9);
										Buffer.BlockCopy((Array)pSVar8, 0, (Array)pSVar11, 0, pSVar9._stringLength);
										return pSVar11;
									}
								}
							}
						}
					}
				}
			}
		}
	label_0575a568: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600012C")]
	[Address(RVA = "0x565ECC0", Offset = "0x565DCC0", VA = "0x565ECC0")]
	private byte[] WriteInitV3()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$WriteInitV3): 15 lines keep C-only constructs
		String* targetAddress;
		IPhotonSocket pEVar1;
		PhotonPeer pEVar2;
		IPhotonEncryptor pEVar3;
		IProtocol pEVar4;
		object value;
		il2cpp_array_size_t iVar5;
		byte value_00;
		bool bVar6;
		StreamBuffer __this_00;
		Byte[] pSVar7;
		Encoding pSVar8;
		Dictionary<byte, object> __this_01;
		Il2CppClass pIVar9;
		Exception __this_02;
		String pSVar10;
		byte __this_03;
		String str0;
		MethodInfo lastManagedFrame;
		byte bVar11;

		__this_00 = new StreamBuffer(0);
		if (__this_00 == null) goto label_0575efc0;
		bVar11 = 0;
		__this_00.WriteByte(0xf5);
		pEVar1 = this.PhotonSocket;
		if (pEVar1 != null) {
			bVar11 = (pEVar1._AddressResolvedAsIpv6_k__BackingField != false) * '\x02';
		}
		pEVar2 = this.photonPeer;
		if (pEVar2 == null) goto label_0575efc0;
		pEVar3 = pEVar2.Encryptor;
		__this_00.WriteBytes(0, bVar11 | pEVar3 != null);
		pEVar4 = this.SerializationProtocol;
		if (pEVar4 == null) goto label_0575efc0;
		pSVar7 = pEVar4.get_VersionBytes();
		if (pSVar7 == null) goto label_0575efc0;
		if ((pSVar7.Length & 0xfffffffe) == 0) {
			throw new IndexOutOfRangeException();
		}
		value_00 = 0x10;
		if (pSVar7[1] == 6) {
	label_0575eded: ;
			__this_00.WriteByte(value_00);
			__this_00.Write(Version.clientVersion, 0, 4);
			pEVar2 = this.photonPeer;
			if (pEVar2 == null) {
	label_0575efc0: ;
				throw new NullReferenceException();
			}
			__this_00.WriteByte(pEVar2.ClientSdkId);
			__this_00.WriteByte(0);
			targetAddress = &this.AppId;
			bVar6 = String.IsNullOrEmpty(this.AppId);
			if (bVar6) {
				*targetAddress = "Master";
			}
			pSVar8 = Encoding.UTF8;
			if (pSVar8 == null) goto label_0575efc0;
			pSVar7 = pSVar8.GetBytes(*targetAddress);
			if (pSVar7 == null) goto label_0575efc0;
			if ((int)pSVar7.Length < 0x100) {
				__this_00.WriteByte((uint8_t)pSVar7.Length) ;
				__this_00.Write(pSVar7, 0, (int32_t)pSVar7.Length);
				pSVar7 = (Byte[])(this.PhotonToken as byte[]);
				if (pSVar7 == null) {
					__this_00.WriteBytes(0, 0);
				}
				else {
					iVar5 = pSVar7.Length;
					__this_00.WriteBytes((uint8_t)(iVar5 >> 8), (uint8_t)iVar5);
					__this_00.Write(pSVar7, 0, (int32_t)iVar5);
				}
				__this_01 = new Dictionary<byte, object>();
				value = this.CustomInitData;
				if (value != null) {
					if (__this_01 == null) goto label_0575efc0;
					__this_01.Add(0, value);
				}
				if (pEVar3 == null) {
					pEVar4 = this.SerializationProtocol;
					if (pEVar4 != null) {
						pEVar4.Serialize(__this_00, (object)__this_01, true);
						pSVar7 = __this_00.ToArray();
						return pSVar7;
					}
					goto label_0575efc0;
				}
				pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(NotImplementedException));
				__this_02 = (Exception)il2cpp_codegen_object_new(pIVar9);
				pSVar10 = il2cpp_codegen_get_runtime_metadata(&"InitV3 with encryption is not implemented yet.");
				__this_02 = new NotImplementedException(pSVar10);
				goto label_0575f0b1;
			}
			pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_02 = (Exception)il2cpp_codegen_object_new(pIVar9);
			pSVar10 = il2cpp_codegen_get_runtime_metadata(&"AppId is too long. Limited by 255 symbols.");
		}
		else {
			if (pSVar7[1] == 8) {
				value_00 = 0x12;
				goto label_0575eded;
			}
			pEVar4 = this.SerializationProtocol;
			pSVar7 = pEVar4.get_VersionBytes();
			__this_03 = (byte)il2cpp_runtime_helper_02fc8770(pSVar7);
			pSVar10 = __this_03.ToString();
			str0 = il2cpp_codegen_get_runtime_metadata(&"Unknown protocol version: ");
			pSVar10 = String.Concat(str0, pSVar10);
			pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_02 = (Exception)il2cpp_codegen_object_new(pIVar9);
		}
		__this_02 = new Exception(pSVar10);
	label_0575f0b1: ;
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PeerBase_WriteInitV3);
		throw (object)__this_02;
	}

	[Token(Token = "0x600012D")]
	[Address(RVA = "0x565F0D0", Offset = "0x565E0D0", VA = "0x565F0D0")]
	internal string PepareWebSocketUrl(string serverAddress, string appId, object photonToken)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$PepareWebSocketUrl): 4 lines keep C-only constructs
		PhotonPeer pEVar1;
		IPhotonSocket pEVar2;
		StringBuilder __this_00;
		String pSVar3;
		object arg1;
		byte local_29;

		__this_00 = new StringBuilder(0x400);
		if (__this_00 != null) {
			__this_00.Append(serverAddress);
			pEVar1 = this.photonPeer;
			if (pEVar1 != null) {
				pSVar3 = pEVar1.ClientVersion;
				pEVar1 = this.photonPeer;
				if (pEVar1 != null) {
					local_29 = pEVar1.ClientSdkIdShifted;
					arg1 = (object)local_29;
					__this_00.AppendFormat("/?libversion={0}&sid={1}", (object)pSVar3, arg1);
					pEVar1 = this.photonPeer;
					if (pEVar1 != null) {
						if (pEVar1.RemoveAppIdFromWebSocketPath == false) {
							__this_00.AppendFormat("&app={0}", (object)appId);
						}
						pEVar2 = this.PhotonSocket;
						if ((pEVar2 != null) &&(pEVar2._AddressResolvedAsIpv6_k__BackingField != false)) {
							__this_00.Append("&IPv6");
						}
						if (photonToken != null) {
							__this_00.Append("&xInit=");
						}
						pSVar3 = __this_00.ToString();
						return pSVar3;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600012E")]
	public abstract void OnConnect();

	[Token(Token = "0x600012F")]
	[Address(RVA = "0x565F260", Offset = "0x565E260", VA = "0x565F260")]
	internal void InitCallback()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$InitCallback): clean
		PhotonPeer pEVar1;
		object obj;

		if (this.peerConnectionState == 1) {
			this.peerConnectionState = 3;
		}
		this.ApplicationIsInitialized = true;
		this.unknown();
		pEVar1 = this.photonPeer;
		if ((pEVar1 == null) ||(obj = (object)pEVar1._Listener_k__BackingField, obj == null)) {
			throw new NullReferenceException();
		}
		obj.OnStatusChanged(0x400);
		return;
	}

	[Token(Token = "0x6000130")]
	internal abstract void Disconnect();

	[Token(Token = "0x6000131")]
	internal abstract void StopConnection();

	[Token(Token = "0x6000132")]
	internal abstract void FetchServerTimestamp();

	[Token(Token = "0x6000133")]
	internal abstract bool IsTransportEncrypted();

	[Token(Token = "0x6000134")]
	internal abstract bool EnqueuePhotonMessage(StreamBuffer opBytes, SendOptions sendParams);

	[Token(Token = "0x6000135")]
	[Address(RVA = "0x565F330", Offset = "0x565E330", VA = "0x565F330")]
	internal StreamBuffer SerializeOperationToMessage(byte opCode, Dictionary<byte, object> parameters, EgMessageType messageType, bool encrypt)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$SerializeOperationToMessage): clean
		IProtocol pEVar1;
		object obj;
		PhotonPeer pEVar4;
		byte bVar5;
		int count;
		StreamBuffer __this_00;
		Byte[] pSVar6;
		Byte[] pSVar8;
		uint uVar9;

		if (Il2CppMethodInitialized_07544937 == false) {
			Il2CppMethodInitialized_07544937 = true;
			if (encrypt) goto label_0575f3a5;
	label_0575f35c: ;
			bVar5 = 0;
			if ((typeof(PeerBase)._2).cctor_finished_or_no_cctor != 0) goto label_0575f36f;
	label_0575f3d1: ;
			__this_00 = PeerBase.MessageBufferPoolGet();
		}
		else {
			if (!encrypt) goto label_0575f35c;
	label_0575f3a5: ;
			bVar5 = this.unknown();
			bVar5 = bVar5 ^ 1;
			if ((typeof(PeerBase)._2).cctor_finished_or_no_cctor == 0) goto label_0575f3d1;
	label_0575f36f: ;
			__this_00 = PeerBase.MessageBufferPoolGet();
		}
		if (__this_00 == null) {
	label_0575f5c7: ;
			throw new NullReferenceException();
		}
		__this_00.SetLength(0);
		if (bVar5 == 0) {
			pSVar6 = this.messageHeader;
			if (pSVar6 == null) goto label_0575f5c7;
			__this_00.Write(pSVar6, 0, (int32_t)pSVar6.Length);
		}
		pEVar1 = this.SerializationProtocol;
		if (pEVar1 == null) goto label_0575f5c7;
		pEVar1.SerializeOperationRequest(__this_00, opCode, parameters, false);
		if (bVar5 != 0) {
			obj = (object)this.CryptoProvider;
			pSVar6 = __this_00.GetBuffer();
			count = __this_00.Length;
			if (obj == null) goto label_0575f5c7;
			pSVar8 = obj.Encrypt(pSVar6, 0, count);
			__this_00.SetLength(0);
			pSVar6 = this.messageHeader;
			if ((pSVar6 == null) ||(__this_00.Write(pSVar6, 0, (int32_t)pSVar6.Length), pSVar8 == null)) goto label_0575f5c7;
			__this_00.Write(pSVar8, 0, (int32_t)pSVar8.Length);
		}
		pSVar6 = __this_00.GetBuffer();
		if (messageType != 2) {
			pSVar8 = this.messageHeader;
			if ((pSVar8 == null) || (pSVar6 == null)) goto label_0575f5c7;
			uVar9 = (int)pSVar8.Length - 1;
			if ((uint)pSVar6.Length <= uVar9) goto label_0575f5cc;
			pSVar6[(int)uVar9] = messageType;
		}
		if ((bVar5 == 0) && (encrypt)) {
			pEVar4 = this.photonPeer;
			if (pEVar4 == null) goto label_0575f5c7;
			bVar5 = pEVar4.EnableEncryptedFlag;
		}
		if (bVar5 != 0) {
			pSVar8 = this.messageHeader;
			if ((pSVar8 == null) || (pSVar6 == null)) goto label_0575f5c7;
			uVar9 = (int)pSVar8.Length - 1;
			if ((uint)pSVar6.Length <= uVar9) {
	label_0575f5cc: ;
				throw new IndexOutOfRangeException();
			}
			pSVar6[(int)uVar9] = pSVar6[(int)uVar9] | 0x80;
		}
		return __this_00;
	}

	[Token(Token = "0x6000136")]
	[Address(RVA = "0x565F5E0", Offset = "0x565E5E0", VA = "0x565F5E0")]
	internal StreamBuffer SerializeOperationToMessage(byte opCode, ParameterDictionary parameters, EgMessageType messageType, bool encrypt)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$SerializeOperationToMessage): clean
		IProtocol pEVar1;
		object obj;
		PhotonPeer pEVar4;
		byte bVar5;
		int count;
		StreamBuffer __this_00;
		Byte[] pSVar6;
		Byte[] pSVar8;
		uint uVar9;

		if (Il2CppMethodInitialized_07544938 == false) {
			Il2CppMethodInitialized_07544938 = true;
			if (encrypt) goto label_0575f655;
	label_0575f60c: ;
			bVar5 = 0;
			if ((typeof(PeerBase)._2).cctor_finished_or_no_cctor != 0) goto label_0575f61f;
	label_0575f681: ;
			__this_00 = PeerBase.MessageBufferPoolGet();
		}
		else {
			if (!encrypt) goto label_0575f60c;
	label_0575f655: ;
			bVar5 = this.unknown();
			bVar5 = bVar5 ^ 1;
			if ((typeof(PeerBase)._2).cctor_finished_or_no_cctor == 0) goto label_0575f681;
	label_0575f61f: ;
			__this_00 = PeerBase.MessageBufferPoolGet();
		}
		if (__this_00 == null) {
	label_0575f877: ;
			throw new NullReferenceException();
		}
		__this_00.SetLength(0);
		if (bVar5 == 0) {
			pSVar6 = this.messageHeader;
			if (pSVar6 == null) goto label_0575f877;
			__this_00.Write(pSVar6, 0, (int32_t)pSVar6.Length);
		}
		pEVar1 = this.SerializationProtocol;
		if (pEVar1 == null) goto label_0575f877;
		pEVar1.SerializeOperationRequest(__this_00, opCode, parameters, false);
		if (bVar5 != 0) {
			obj = (object)this.CryptoProvider;
			pSVar6 = __this_00.GetBuffer();
			count = __this_00.Length;
			if (obj == null) goto label_0575f877;
			pSVar8 = obj.Encrypt(pSVar6, 0, count);
			__this_00.SetLength(0);
			pSVar6 = this.messageHeader;
			if ((pSVar6 == null) ||(__this_00.Write(pSVar6, 0, (int32_t)pSVar6.Length), pSVar8 == null)) goto label_0575f877;
			__this_00.Write(pSVar8, 0, (int32_t)pSVar8.Length);
		}
		pSVar6 = __this_00.GetBuffer();
		if (messageType != 2) {
			pSVar8 = this.messageHeader;
			if ((pSVar8 == null) || (pSVar6 == null)) goto label_0575f877;
			uVar9 = (int)pSVar8.Length - 1;
			if ((uint)pSVar6.Length <= uVar9) goto label_0575f87c;
			pSVar6[(int)uVar9] = messageType;
		}
		if ((bVar5 == 0) && (encrypt)) {
			pEVar4 = this.photonPeer;
			if (pEVar4 == null) goto label_0575f877;
			bVar5 = pEVar4.EnableEncryptedFlag;
		}
		if (bVar5 != 0) {
			pSVar8 = this.messageHeader;
			if ((pSVar8 == null) || (pSVar6 == null)) goto label_0575f877;
			uVar9 = (int)pSVar8.Length - 1;
			if ((uint)pSVar6.Length <= uVar9) {
	label_0575f87c: ;
				throw new IndexOutOfRangeException();
			}
			pSVar6[(int)uVar9] = pSVar6[(int)uVar9] | 0x80;
		}
		return __this_00;
	}

	[Token(Token = "0x6000137")]
	[Address(RVA = "0x565F890", Offset = "0x565E890", VA = "0x565F890")]
	internal StreamBuffer SerializeMessageToMessage(object message, bool encrypt)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$SerializeMessageToMessage): clean
		IProtocol pEVar1;
		object obj;
		PhotonPeer pEVar4;
		byte bVar5;
		int count;
		StreamBuffer __this_00;
		object pIVar6;
		Byte[] pSVar7;
		Byte[] pSVar9;
		uint uVar11;

		bVar5 = 0;
		if (encrypt) {
			bVar5 = this.unknown();
			bVar5 = bVar5 ^ 1;
		}
		__this_00 = PeerBase.MessageBufferPoolGet();
		if (__this_00 == null) goto label_0575fb5f;
		__this_00.SetLength(0);
		if (bVar5 == 0) {
			pSVar7 = this.messageHeader;
			if (pSVar7 == null) goto label_0575fb5f;
			__this_00.Write(pSVar7, 0, (int32_t)pSVar7.Length);
		}
		pIVar6 = (message as byte[]);
		if (pIVar6 == null) {
			pEVar1 = this.SerializationProtocol;
			if (pEVar1 == null) goto label_0575fb5f;
			pEVar1.Serialize(__this_00, message, true);
		}
		else {
			pSVar7 = (Byte[])(message as byte[]);
			if (pSVar7 == null) goto label_0575fb5f;
			__this_00.Write(pSVar7, 0, (int32_t)pSVar7.Length);
		}
		if (bVar5 != 0) {
			obj = (object)this.CryptoProvider;
			pSVar7 = __this_00.GetBuffer();
			count = __this_00.Length;
			if (obj == null) goto label_0575fb5f;
			pSVar9 = obj.Encrypt(pSVar7, 0, count);
			__this_00.SetLength(0);
			pSVar7 = this.messageHeader;
			if ((pSVar7 == null) ||(__this_00.Write(pSVar7, 0, (int32_t)pSVar7.Length), pSVar9 == null)) goto label_0575fb5f;
			__this_00.Write(pSVar9, 0, (int32_t)pSVar9.Length);
		}
		pSVar9 = __this_00.GetBuffer();
		pSVar7 = this.messageHeader;
		if ((pSVar7 == null) || (pSVar9 == null)) {
	label_0575fb5f: ;
			throw new NullReferenceException();
		}
		uVar11 = (int)pSVar7.Length - 1;
		if ((uint)pSVar9.Length <= uVar11) {
	label_0575fb64: ;
			throw new IndexOutOfRangeException();
		}
		pSVar9[(int)uVar11] = pIVar6 == null ^ 9;
		if ((bVar5 == 0) && (encrypt)) {
			pEVar4 = this.photonPeer;
			if (pEVar4 == null) goto label_0575fb5f;
			bVar5 = pEVar4.EnableEncryptedFlag;
		}
		if (bVar5 != 0) {
			pSVar7 = this.messageHeader;
			if (pSVar7 == null) goto label_0575fb5f;
			uVar11 = (int)pSVar7.Length - 1;
			if ((uint)pSVar9.Length <= uVar11) goto label_0575fb64;
			pSVar9[(int)uVar11] = pSVar9[(int)uVar11] | 0x80;
		}
		return __this_00;
	}

	[Token(Token = "0x6000138")]
	internal abstract bool SendOutgoingCommands();

	[Token(Token = "0x6000139")]
	[Address(RVA = "0x565FB70", Offset = "0x565EB70", VA = "0x565FB70", Slot = "17")]
	internal virtual bool SendAcksOnly()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$SendAcksOnly): clean
		return false;
	}

	[Token(Token = "0x600013A")]
	internal abstract void ReceiveIncomingCommands(byte[] inBuff, int dataLength);

	[Token(Token = "0x600013B")]
	internal abstract bool DispatchIncomingCommands();

	[Token(Token = "0x600013C")]
	[Address(RVA = "0x565FB80", Offset = "0x565EB80", VA = "0x565FB80", Slot = "20")]
	internal virtual bool DeserializeMessageAndCallback(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$DeserializeMessageAndCallback): 12 lines keep C-only constructs
		PeerBase pEVar1;
		byte bVar2;
		uint uVar3;
		IProtocol pEVar5;
		TrafficStatsGameLevel pEVar6;
		PhotonPeer pEVar8;
		PhotonPeer pEVar9;
		byte uVar10;
		bool bVar11;
		bool bVar12;
		int iVar13;
		int iVar14;
		String pSVar15;
		Byte[] pSVar17;
		Il2CppClass pIVar18;
		DisconnectMessage dm;
		PhotonPeer pEVar19;
		ExitGames_Client_Photon_PhotonCodes_StaticFields pEVar20;
		int iVar21;
		String* ppSVar24;
		object pIVar26;
		byte uStack_3e;
		byte uStack_3d;
		int iStack_3c;
		Byte[] pSStack_38;

		uStack_3e = 0;
		iStack_3c = 0;
		if (stream == null) goto label_057609c8;
		iVar13 = stream.Length;
		if (iVar13 < 2) {
			pEVar19 = this.photonPeer;
			if (pEVar19 != null) {
				if (pEVar19.DebugOut == 0) {
					return false;
				}
				pIVar26 = (object)pEVar19._Listener_k__BackingField;
				iStack_3c = stream.Length;
				pSVar15 = iStack_3c.ToString();
				pSVar15 = String.Concat("Incoming UDP data too short! ", pSVar15);
				if (pIVar26 != null) {
					pIVar18 = pIVar26.klass;
					uVar10 = 1;
	label_0575fe8f: ;
					pIVar26.OnEvent(uVar10, pSVar15);
					return false;
				}
			}
			goto label_057609c8;
		}
		uStack_3d = stream.ReadByte();
		if ((uStack_3d != 0xf3) && (uStack_3d != 0xfd)) {
			pEVar19 = this.photonPeer;
			if (pEVar19 != null) {
				if (pEVar19.DebugOut == 0) {
					return false;
				}
				pIVar26 = (object)pEVar19._Listener_k__BackingField;
				pSVar15 = uStack_3d.ToString();
				pSVar15 = String.Concat("No regular operation UDP message: ", pSVar15);
				if (pIVar26 != null) {
					pIVar18 = pIVar26.klass;
					uVar10 = 5;
					goto label_0575fe8f;
				}
			}
			goto label_057609c8;
		}
		uVar10 = stream.ReadByte();
		uStack_3e = uVar10 & 0x7f;
		if (uStack_3e != 1) {
			if ((char)uVar10 < false) {
				pIVar26 = (object)this.CryptoProvider;
				pSStack_38 = stream.GetBuffer();
				iVar13 = stream.Length;
				if (pIVar26 == null) {
					throw new NullReferenceException();
				}
				pIVar18 = pIVar26.klass;
				pSVar17 = pIVar26.OnEvent(pSStack_38, 2, iVar13 + -2);
				stream = new StreamBuffer(pSVar17);
			}
			else {
				stream.Seek(2, 0);
			}
		}
		pEVar19 = this.photonPeer;
		if (pEVar19 == null) goto label_057609c8;
		pEVar1 = &this.fields;
		bVar11 = pEVar19.UseByteArraySlicePoolForEvents;
		if (pEVar1.photonPeer == null) goto label_057609c8;
		bVar12 = (pEVar1.photonPeer).WrapIncomingStructs;
		if (8 < (uVar10 & 0x7f) - 1) {
	switchD_0575ff49_caseD_2: ;
			pSVar15 = uStack_3e.ToString();
			ppSVar24 = &"unexpected msgType ";
			pSVar15 = String.Concat("unexpected msgType ", pSVar15);
			this.EnqueueDebugReturn(1, pSVar15);
			return true;
		}
		iVar21 = (uint)bVar11 + (uint)bVar12 * 2;
		switch(uVar10 & 0x7f) {
		case 1:
			this.InitCallback();
			return true;
			goto switchD_0575ff49_caseD_2;
		case 3:
			pEVar5 = this.SerializationProtocol;
			if (pEVar5 == null) {
				throw new NullReferenceException();
			}
			pEVar19 = (PhotonPeer)pEVar5.DeserializeOperationResponse(stream, iVar21) ;
			if (pEVar1.photonPeer == null) break;
			iVar21 = 0;
			bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled ;
			if (bVar11) {
				if ((pEVar1.photonPeer == null) ||(pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField, pEVar6 == null)) break;
				uVar3 = this.ByteCountCurrentDispatch;
				pEVar6.CountResult(uVar3);
				iVar21 = this.timeInt;
			}
			if ((pEVar1.photonPeer == null) ||(pIVar26 = (object)pEVar1.photonPeer._Listener_k__BackingField, pIVar26 == null)) break;
			pIVar18 = pIVar26.klass;
			pIVar26.OnEvent((OperationResponse)pEVar19);
			if (pEVar1.photonPeer == null) break;
			bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled ;
			if (!bVar11) {
				return true;
			}
			pEVar8 = pEVar1.photonPeer;
			pEVar9 = pEVar19;
			if (pEVar8 == null) break;
			goto joined_r0x057605d6;
		case 4:
			pEVar5 = this.SerializationProtocol;
			if (pEVar5 == null) {
				throw new NullReferenceException();
			}
			pSVar17 = (Byte[])&this.reusableEventData;
			pIVar18 = (Il2CppClass)pEVar5.DeserializeEventData(stream, *(EventData*)pSVar17, iVar21);
			if (pEVar1.photonPeer != null) {
				iVar13 = 0;
				bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled;
				if (bVar11) {
					if ((pEVar1.photonPeer == null) ||(pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField, pEVar6 == null)) break;
					uVar3 = this.ByteCountCurrentDispatch;
					pEVar6.CountEvent(uVar3);
					iVar13 = this.timeInt;
				}
				if ((pEVar1.photonPeer != null) &&(pIVar26 = (object)pEVar1.photonPeer._Listener_k__BackingField, pIVar26 != null)) {
					pIVar26.OnEvent((EventData)pIVar18);
					if (pEVar1.photonPeer != null) {
						bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled;
						if (bVar11) {
							if ((pEVar1.photonPeer == null) ||(pSStack_38 = pSVar17, pIVar18 == null)) break;
							pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField;
							uVar10 = ((EventData)&(pIVar18._1).name).Code;
							iVar14 = this.timeInt;
							if (pEVar6 == null) break;
							pEVar6.TimeForEventCallback(uVar10, iVar14 - iVar13);
							pSVar17 = pSStack_38;
						}
						if (pEVar1.photonPeer != null) {
							bVar11 = (pEVar1.photonPeer).ReuseEventInstance;
							if (bVar11) {
								(pSVar17.obj).klass = pIVar18;
								return true;
							}
							return true;
						}
					}
				}
			}
			break;
		case 5:
			pEVar5 = this.SerializationProtocol;
			if (pEVar5 == null) {
				throw new NullReferenceException();
			}
			dm = pEVar5.DeserializeDisconnectMessage(stream);
			if (pEVar1.photonPeer == null) {
				throw new NullReferenceException();
			}
			(pEVar1.photonPeer).OnDisconnectMessageCall(dm);
			return true;
		case 7:
			pEVar5 = this.SerializationProtocol;
			if (pEVar5 == null) {
				throw new NullReferenceException();
			}
			pEVar19 = (PhotonPeer)pEVar5.DeserializeOperationResponse(stream, 0);
			if (pEVar1.photonPeer == null) break;
			iVar21 = 0;
			bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled ;
			if (bVar11) {
				if ((pEVar1.photonPeer == null) ||(pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField, pEVar6 == null)) break;
				uVar3 = this.ByteCountCurrentDispatch;
				pEVar6.CountResult(uVar3);
				iVar21 = this.timeInt;
			}
			if (pEVar19 == null) break;
			uVar10 = *(byte)&pEVar19._CommandBufferSize_k__BackingField;
			if ((typeof(PhotonCodes)._2).cctor_finished_or_no_cctor == 0) {
			}
			pEVar20 = typeof(PhotonCodes).static_fields;
			if (uVar10 == pEVar20.InitEncryption) {
				this.DeriveSharedKey((OperationResponse)pEVar19);
			}
			else {
				uVar10 = *(byte)&pEVar19._CommandBufferSize_k__BackingField;
				if ((typeof(PhotonCodes)._2).cctor_finished_or_no_cctor == 0) {
					pEVar20 = typeof(PhotonCodes).static_fields;
				}
				if (uVar10 == pEVar20.Ping) {
					if ((this.peerConnectionState == 1) &&((this.usedTransportProtocol & 0xfe) == 4)) {
						if (pEVar1.photonPeer == null) break;
						pEVar1.photonPeer.PingUsedAsInit = true;
						this.InitCallback();
					}
					bVar2 = (typeof(TPeer)._2).typeHierarchyDepth;
					if ((bVar2 <= (this.klass._2).typeHierarchyDepth) &&((this.klass._2).typeHierarchy[(ulong)bVar2 - 1] ==typeof(TPeer))) {
						this.ReadPingResult((OperationResponse)pEVar19);
					}
				}
				else {
					pSVar15 = pEVar19.ToStringFull();
					ppSVar24 = &"Received unknown internal operation. ";
					pSVar15 = String.Concat("Received unknown internal operation. ", pSVar15);
					this.EnqueueDebugReturn(1, pSVar15);
				}
			}
			if (pEVar1.photonPeer == null) break;
			bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled ;
			if (!bVar11) {
				return true;
			}
			pEVar8 = pEVar1.photonPeer;
			pEVar9 = pEVar8;
	joined_r0x057605d6: ;
			if (pEVar9 != null) {
				pEVar6 = pEVar8._TrafficStatsGameLevel_k__BackingField;
				uVar10 = *(byte)&pEVar19._CommandBufferSize_k__BackingField;
				iVar13 = this.timeInt;
				if (pEVar6 != null) {
					pEVar6.TimeForResponseCallback(uVar10, iVar13 - iVar21);
					return true;
				}
			}
			break;
		case 8:
			pEVar5 = this.SerializationProtocol;
			if ((pEVar5 != null) &&(stream != null)) {
				iVar13 = 0;
				uVar10 = stream.ReadByte();
				pEVar5.Deserialize(stream, uVar10, 0);
				if (pEVar1.photonPeer != null) {
					bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled;
					if (bVar11) {
						if ((pEVar1.photonPeer == null) ||(pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField, pEVar6 == null)) break;
						uVar3 = this.ByteCountCurrentDispatch;
						pEVar6.CountEvent(uVar3);
						iVar13 = this.timeInt;
					}
					if (pEVar1.photonPeer != null) {
						bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled;
						if (!bVar11) {
							return true;
						}
						if (pEVar1.photonPeer != null) {
							pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField;
							iVar14 = this.timeInt;
							if (pEVar6 != null) {
								pEVar6.TimeForMessageCallback(iVar14 - iVar13);
								return true;
							}
						}
					}
				}
			}
			break;
		case 9:
			if (pEVar1.photonPeer != null) {
				iVar13 = 0;
				bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled;
				if (bVar11) {
					if ((pEVar1.photonPeer == null) ||(pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField, pEVar6 == null)) break;
					uVar3 = this.ByteCountCurrentDispatch;
					pEVar6.CountEvent(uVar3);
					iVar13 = this.timeInt;
				}
				if (stream != null) {
					stream.ToArrayFromPos();
					if (pEVar1.photonPeer != null) {
						bVar11 = (pEVar1.photonPeer).TrafficStatsEnabled;
						if (!bVar11) {
							return true;
						}
						if (pEVar1.photonPeer != null) {
							pEVar6 = pEVar1.photonPeer._TrafficStatsGameLevel_k__BackingField;
							iVar14 = this.timeInt;
							if (pEVar6 != null) {
								pEVar6.TimeForRawMessageCallback(iVar14 - iVar13);
								return true;
							}
						}
					}
				}
			}
		}
	label_057609c8: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600013D")]
	[Address(RVA = "0x5659650", Offset = "0x5658650", VA = "0x5659650")]
	internal void UpdateRoundTripTimeAndVariance(int lastRoundtripTime)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$UpdateRoundTripTimeAndVariance): clean
		int iVar1;
		int iVar2;
		int iVar3;
		int iVar4;
		int iVar5;

		if (-1 < lastRoundtripTime) {
			iVar3 = this.roundTripTime;
			iVar1 = this.roundTripTimeVariance;
			iVar4 = iVar1 + 3;
			if (-1 < iVar1) {
				iVar4 = iVar1;
			}
			iVar2 = lastRoundtripTime - iVar3;
			iVar5 = iVar2 + 7;
			if (-1 < iVar2) {
				iVar5 = iVar2;
			}
			iVar5 = (iVar5 >> 3) + iVar3;
			this.roundTripTime = iVar5;
			iVar3 = (lastRoundtripTime - iVar5) / (int)((uint)(iVar3 <= lastRoundtripTime) * 8 + -4) +(iVar1 - (iVar4 >> 2));
			this.roundTripTimeVariance = iVar3;
			if (iVar5 < this.lowestRoundTripTime) {
				this.lowestRoundTripTime = iVar5;
			}
			if (this.highestRoundTripTimeVariance < iVar3) {
				this.highestRoundTripTimeVariance = iVar3;
			}
		}
		return;
	}

	[Token(Token = "0x600013E")]
	[Address(RVA = "0x5660C80", Offset = "0x565FC80", VA = "0x5660C80")]
	internal bool ExchangeKeysForEncryption(object lockObject)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$ExchangeKeysForEncryption): 8 lines keep C-only constructs
		ICryptoProvider* targetAddress;
		byte key;
		PhotonPeer pEVar3;
		bool bVar4;
		byte uVar5;
		Type pSVar7;
		object pIVar8;
		object pIVar9;
		String str1;
		String pSVar10;
		DiffieHellmanCryptoProvider __this_00;
		Dictionary<byte, object> __this_01;
		Byte[] value;
		StreamBuffer pEVar11;
		bool local_59;
		object local_58;
		object local_50;
		bool local_40;
		object* local_38;

		local_50 = lockObject;
		local_58 = null;
		local_59 = false;
		this.isEncryptionAvailable = false;
		targetAddress = &this.CryptoProvider;
		pIVar8 = (object)this.CryptoProvider;
		if (pIVar8 != null) {
			pIVar8.get_PublicKey();
			*targetAddress = null;
		}
		pEVar3 = this.photonPeer;
		if (pEVar3 == null) goto label_0576128e;
		pSVar7 = pEVar3.PayloadEncryptorType;
		bVar4 = (pSVar7 != null);
		if (bVar4) {
			pEVar3 = this.photonPeer;
			if (pEVar3 == null) {
				throw new NullReferenceException();
			}
			pSVar7 = pEVar3.PayloadEncryptorType;
			pIVar8 = Activator.CreateInstance(pSVar7);
			if (pIVar8 == null) {
				*targetAddress = null;
			}
			else {
				pIVar9 = (pIVar8 as ICryptoProvider);
				if (pIVar9 == null) {
	label_05760e59: ;
					throw new InvalidCastException();
				}
				*targetAddress = (ICryptoProvider)pIVar9;
				pIVar9 = (pIVar8 as ICryptoProvider);
				if (pIVar9 == null) goto label_05760e59;
			}
			if (*targetAddress == null) {
				pEVar3 = this.photonPeer;
				if (pEVar3 == null) {
					throw new NullReferenceException();
				}
				pIVar8 = (object)pEVar3._Listener_k__BackingField;
				pSVar7 = pEVar3.PayloadEncryptorType;
				pSVar10 = "Payload encryptor creation by type failed, Activator.CreateInstance() returned null for: ";
				if (pSVar7 == null) {
					str1 = null;
				}
				else {
					str1 = pSVar7.ToString();
				}
				pSVar10 = String.Concat(pSVar10, str1);
				if (pIVar8 == null) {
					throw new NullReferenceException();
				}
				pIVar8.get_PublicKey(2, pSVar10);
				goto label_05760f3e;
			}
		}
		else {
	label_05760f3e: ;
			if (*targetAddress == null) {
				__this_00 = il2cpp_codegen_object_new(typeof(DiffieHellmanCryptoProvider)) ;
				__this_00 = new DiffieHellmanCryptoProvider();
				*targetAddress = (ICryptoProvider)__this_00;
			}
		}
		__this_01 = new Dictionary<byte, object>(1);
		pIVar8 = (object)*targetAddress;
		if (pIVar8 != null) {
			key = PhotonCodes.ClientKey;
			value = pIVar8.get_PublicKey();
			if (__this_01 != null) {
				__this_01.set_Item(key, ref value.obj);
				if (local_50 == null) {
					pEVar11 = this.SerializeOperationToMessage(PhotonCodes. InitEncryption, __this_01, 6, false);
					uVar5 = this.unknown(pEVar11, 1);
				}
				else {
					local_58 = local_50;
					local_59 = false;
					local_40 = &local_59;
					local_38 = &local_58;
					Monitor.Enter(local_50, local_40);
					pEVar11 = this.SerializeOperationToMessage(PhotonCodes. InitEncryption, __this_01, 6, false);
					uVar5 = this.unknown(pEVar11, 1);
					if (local_59 != false) {
						Monitor.Exit(local_58);
					}
				}
				return (bool)uVar5;
			}
		}
	label_0576128e: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600013F")]
	[Address(RVA = "0x5660A10", Offset = "0x565FA10", VA = "0x5660A10")]
	internal void DeriveSharedKey(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$DeriveSharedKey): 3 lines keep C-only constructs
		byte key;
		byte bVar1;
		ParameterDictionary pEVar2;
		NonAllocDictionary<byte, object> __this_00;
		String pSVar5;
		object pIVar6;
		object pIVar7;
		Byte[] otherPartyPublicKey;
		String* method_00;
		int statusValue;

		if (operationResponse == null) goto label_05760c69;
		if (operationResponse.ReturnCode == 0) {
			pEVar2 = operationResponse.Parameters;
			if (pEVar2 == null) {
	label_05760c69: ;
				throw new NullReferenceException();
			}
			key = PhotonCodes.ServerKey;
			__this_00 = pEVar2.paramDict;
			if (__this_00 == null) goto label_05760c69;
			pIVar6 = __this_00.get_Item(key);
			if (pIVar6 != null) {
				bVar1 = (typeof(StructWrapper<object>)._2).typeHierarchyDepth;
				if (bVar1 <= (pIVar6.klass._2).typeHierarchyDepth) {
					pIVar7 = null;
					if ((pIVar6.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<object>)) {
						pIVar7 = pIVar6;
					}
					if (pIVar7 != null) {
						pIVar6 = pIVar7;
					}
				}
			}
			if (pIVar6 != null) {
				otherPartyPublicKey = (Byte[])(pIVar6 as byte[]);
				if (otherPartyPublicKey == null) {
					throw new InvalidCastException();
				}
				if ((int)otherPartyPublicKey.Length != 0) {
					pIVar6 = (object)this.CryptoProvider;
					if (pIVar6 == null) goto label_05760c69;
					pIVar6.DeriveSharedKey(otherPartyPublicKey);
					this.isEncryptionAvailable = true;
					statusValue = 0x418;
					goto label_05760c21;
				}
			}
			pSVar5 = operationResponse.ToStringFull();
			method_00 = &"Establishing encryption keys failed. Server's public key is null or empty. ";
		}
		else {
			pSVar5 = operationResponse.ToStringFull();
			method_00 = &"Establishing encryption keys failed. ";
		}
		pSVar5 = String.Concat((String)((MethodInfo)method_00).methodPointer, pSVar5);
		this.EnqueueDebugReturn(1, pSVar5);
		statusValue = 0x419;
	label_05760c21: ;
		this.EnqueueStatusCallback(statusValue);
		return;
	}

	[Token(Token = "0x6000140")]
	[Address(RVA = "0x56612D0", Offset = "0x56602D0", VA = "0x56612D0", Slot = "21")]
	internal virtual void InitEncryption(byte[] secret)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$InitEncryption): 5 lines keep C-only constructs
		PhotonPeer pEVar1;
		ICryptoProvider pPVar2;
		bool bVar5;
		Type pSVar6;
		Object[] args;
		object pIVar7;
		object pIVar8;
		String str1;
		String pSVar9;
		DiffieHellmanCryptoProvider __this_00;
		ICryptoProvider* targetAddress;

		pEVar1 = this.photonPeer;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pSVar6 = pEVar1.PayloadEncryptorType;
		bVar5 = (pSVar6 != null);
		if (bVar5) {
			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			pSVar6 = pEVar1.PayloadEncryptorType;
			args = (Object[])new object[1];
			if (args == null) {
				throw new NullReferenceException();
			}
			if ((secret != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(&secret.obj, (((args.obj).klass)._1).element_class), pIVar7 == null)) {
				pIVar7 = new ArrayTypeMismatchException();
				throw pIVar7;
			}
			if ((int)args.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			args[0] = &secret.obj;
			pIVar7 = Activator.CreateInstance(pSVar6, args);
			if (pIVar7 == null) {
				this.CryptoProvider = null;
			}
			else {
				pIVar8 = (pIVar7 as ICryptoProvider);
				if (pIVar8 == null) {
	label_05761592: ;
					throw new InvalidCastException();
				}
				this.CryptoProvider = (ICryptoProvider)pIVar8;
				pIVar8 = (pIVar7 as ICryptoProvider);
				if (pIVar8 == null) goto label_05761592;
			}
			targetAddress = &this.CryptoProvider;
			if (*targetAddress != null) {
				this.isEncryptionAvailable = true;
				pPVar2 = this.CryptoProvider;
				goto joined_r0x05761546;
			}
			pEVar1 = this.photonPeer;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			pIVar7 = (object)pEVar1._Listener_k__BackingField;
			pSVar6 = pEVar1.PayloadEncryptorType;
			pSVar9 = "Payload encryptor creation by type failed, Activator.CreateInstance() returned null for: ";
			if (pSVar6 == null) {
				str1 = null;
			}
			else {
				str1 = pSVar6.ToString();
			}
			pSVar9 = String.Concat(pSVar9, str1);
			if (pIVar7 == null) {
				throw new NullReferenceException();
			}
			pIVar7.DebugReturn(2, pSVar9);
		}
		pPVar2 = this.CryptoProvider;
	joined_r0x05761546: ;
		if (pPVar2 == null) {
			__this_00 = new DiffieHellmanCryptoProvider(secret);
			this.CryptoProvider = (ICryptoProvider)__this_00;
			this.isEncryptionAvailable = true;
		}
		return;
	}

	[Token(Token = "0x6000141")]
	[Address(RVA = "0x56596C0", Offset = "0x56586C0", VA = "0x56596C0")]
	internal void EnqueueActionForDispatch(MyAction action)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$EnqueueActionForDispatch): 2 lines keep C-only constructs
		Queue<PeerBase.MyAction> __this_00;
		bool local_31;
		Queue<PeerBase.MyAction> local_30;
		bool local_20;
		Queue<PeerBase.MyAction>* local_18;

		local_30 = this.ActionQueue;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter((object)local_30, local_20);
		__this_00 = this.ActionQueue;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue((object)action);
		if (local_31 != false) {
			Monitor.Exit((object)local_30);
		}
		return;
	}

	[Token(Token = "0x6000142")]
	[Address(RVA = "0x5652930", Offset = "0x5651930", VA = "0x5652930")]
	internal void EnqueueDebugReturn(DebugLevel level, string debugReturn)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$EnqueueDebugReturn): 3 lines keep C-only constructs
		Queue<PeerBase.MyAction> __this_00;
		PeerBase.c__DisplayClass108_0 __this_01;
		PeerBase.MyAction __this_02;
		bool local_41;
		Queue<PeerBase.MyAction> local_40;
		bool local_30;
		Queue<PeerBase.MyAction>* local_28;

		__this_01 = new PeerBase.c__DisplayClass108_0();
		if (__this_01 == null) {
			throw new NullReferenceException();
		}
		__this_01.__4__this = this;
		__this_01.level = level;
		__this_01.debugReturn = debugReturn;
		local_40 = this.ActionQueue;
		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		Monitor.Enter((object)local_40, local_30);
		__this_00 = this.ActionQueue;
		__this_02 = new PeerBase.MyAction((object)__this_01, (intptr_t) MethodInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass108_0_EnqueueDebugReturn_b__0);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue((object)__this_02);
		if (local_41 != false) {
			Monitor.Exit((object)local_40);
		}
		return;
	}

	[Token(Token = "0x6000143")]
	[Address(RVA = "0x56525E0", Offset = "0x56515E0", VA = "0x56525E0")]
	internal void EnqueueStatusCallback(StatusCode statusValue)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$EnqueueStatusCallback): 3 lines keep C-only constructs
		Queue<PeerBase.MyAction> __this_00;
		PeerBase.c__DisplayClass109_0 __this_01;
		PeerBase.MyAction __this_02;
		bool local_39;
		Queue<PeerBase.MyAction> local_38;
		bool local_28;
		Queue<PeerBase.MyAction>* local_20;

		__this_01 = new PeerBase.c__DisplayClass109_0();
		if (__this_01 == null) {
			throw new NullReferenceException();
		}
		__this_01.__4__this = this;
		__this_01.statusValue = statusValue;
		local_38 = this.ActionQueue;
		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		Monitor.Enter((object)local_38, local_28);
		__this_00 = this.ActionQueue;
		__this_02 = new PeerBase.MyAction((object)__this_01, (intptr_t) MethodInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass109_0_EnqueueStatusCallback_b__0);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue((object)__this_02);
		if (local_39 != false) {
			Monitor.Exit((object)local_38);
		}
		return;
	}

	[Token(Token = "0x6000145")]
	[Address(RVA = "0x5658140", Offset = "0x5657140", VA = "0x5658140")]
	internal void SendNetworkSimulated(byte[] dataToSend)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$SendNetworkSimulated): 12 lines keep C-only constructs
		int piVar1;
		Random pSVar2;
		Stopwatch __this_00;
		LinkedList<SimulationItem> pSVar3;
		object pIVar4;
		int iVar5;
		long iVar6;
		SimulationItem __this_01;
		LinkedListNode<T> node;
		Il2CppClass klass;
		NotImplementedException __this_02;
		String message;
		MethodInfo pMVar7;
		NetworkSimulationSet pEVar8;
		int iVar9;
		int iVar10;
		bool local_49;
		LinkedList<SimulationItem> local_48;
		bool local_38;
		LinkedList<SimulationItem>* local_30;

		local_48 = null;
		pEVar8 = this.networkSimulationSettings;
		if (pEVar8 == null) goto label_057583f5;
		if (pEVar8.isSimulationEnabled == false) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotImplementedException));
			__this_02 = (NotImplementedException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"SendNetworkSimulated was called, despite NetworkSimulationSettings.IsSimulationEnabled == false.");
			__this_02 = new NotImplementedException(message);
			pMVar7 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PeerBase_SendNetworkSimulated);
			throw (object)__this_02;
		}
		if ((this.usedTransportProtocol == 0) && (0 < pEVar8.outgoingLossPercentage)) {
			pSVar2 = this.lagRandomizer;
			if (pSVar2 == null) goto label_057583f5;
			iVar5 = pSVar2.Next(0x65);
			pEVar8 = this.networkSimulationSettings;
			if (pEVar8 == null) goto label_057583f5;
			if (iVar5 < pEVar8.outgoingLossPercentage) {
				piVar1 = &pEVar8._LostPackagesOut_k__BackingField;
				*piVar1 = *piVar1 + 1;
				return;
			}
		}
		iVar10 = pEVar8.outgoingJitter;
		if (iVar10 < 1) {
			iVar10 = 0;
			__this_00 = this.watch;
		}
		else {
			pSVar2 = this.lagRandomizer;
			if (pSVar2 == null) goto label_057583f5;
			iVar5 = pSVar2.Next(iVar10 * 2);
			pEVar8 = this.networkSimulationSettings;
			if (pEVar8 == null) goto label_057583f5;
			iVar10 = iVar5 - pEVar8.outgoingJitter;
			__this_00 = this.watch;
		}
		if (__this_00 != null) {
			iVar10 = iVar10 + pEVar8.outgoingLag;
			iVar6 = __this_00.ElapsedMilliseconds;
			__this_01 = new SimulationItem();
			if (__this_01 != null) {
				iVar9 = (int)iVar6 + iVar10;
				__this_01.DelayedData = dataToSend;
				__this_01.TimeToExecute = iVar9;
				__this_01._Delay_k__BackingField = iVar10;
				local_48 = this.NetSimListOutgoing;
				local_49 = false;
				local_38 = &local_49;
				local_30 = &local_48;
				Monitor.Enter((object)local_48, local_38);
				pSVar3 = this.NetSimListOutgoing;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				if ((((LinkedList<T>)&pSVar3.fields).count == 0) ||(this.usedTransportProtocol == 1)) {
					pSVar3.AddLast((object)__this_01);
				}
				else {
					for (node = ((LinkedList<T>)&pSVar3.fields).head; node != null; node = node.Next) {
						pIVar4 = node.item;
						if (pIVar4 == null) {
							throw new NullReferenceException();
						}
						if (iVar9 <= *(int)&pIVar4[1].monitor) {
							pSVar3 = this.NetSimListOutgoing;
							if (pSVar3 == null) {
								throw new NullReferenceException();
							}
							pSVar3.AddBefore(node, (object)__this_01);
							goto label_05758345;
						}
					}
					pSVar3 = this.NetSimListOutgoing;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.AddLast((object)__this_01);
				}
	label_05758345: ;
				if (local_49 != false) {
					Monitor.Exit((object)local_48);
				}
				return;
			}
		}
	label_057583f5: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000146")]
	[Address(RVA = "0x565B470", Offset = "0x565A470", VA = "0x565B470")]
	internal void ReceiveNetworkSimulated(byte[] dataReceived)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$ReceiveNetworkSimulated): 12 lines keep C-only constructs
		int piVar1;
		Random pSVar2;
		Stopwatch __this_00;
		LinkedList<SimulationItem> pSVar3;
		object pIVar4;
		int iVar5;
		long iVar6;
		SimulationItem __this_01;
		LinkedListNode<T> node;
		Il2CppClass klass;
		NotImplementedException __this_02;
		String message;
		MethodInfo pMVar7;
		NetworkSimulationSet pEVar8;
		int iVar9;
		int iVar10;
		bool bStack_49;
		LinkedList<SimulationItem> pSStack_48;
		bool pbStack_38;
		LinkedList<SimulationItem>* ppSStack_30;

		pSStack_48 = null;
		pEVar8 = this.networkSimulationSettings;
		if (pEVar8 == null) goto label_0575b725;
		if (pEVar8.isSimulationEnabled == false) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotImplementedException));
			__this_02 = (NotImplementedException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"ReceiveNetworkSimulated was called, despite NetworkSimulationSettings.IsSimulationEnabled == false.");
			__this_02 = new NotImplementedException(message);
			pMVar7 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PeerBase_ReceiveNetworkSimulated);
			throw (object)__this_02;
		}
		if ((this.usedTransportProtocol == 0) && (0 < pEVar8.incomingLossPercentage)) {
			pSVar2 = this.lagRandomizer;
			if (pSVar2 == null) goto label_0575b725;
			iVar5 = pSVar2.Next(0x65);
			pEVar8 = this.networkSimulationSettings;
			if (pEVar8 == null) goto label_0575b725;
			if (iVar5 < pEVar8.incomingLossPercentage) {
				piVar1 = &pEVar8._LostPackagesIn_k__BackingField;
				*piVar1 = *piVar1 + 1;
				return;
			}
		}
		iVar10 = pEVar8.incomingJitter;
		if (iVar10 < 1) {
			iVar10 = 0;
			__this_00 = this.watch;
		}
		else {
			pSVar2 = this.lagRandomizer;
			if (pSVar2 == null) goto label_0575b725;
			iVar5 = pSVar2.Next(iVar10 * 2);
			pEVar8 = this.networkSimulationSettings;
			if (pEVar8 == null) goto label_0575b725;
			iVar10 = iVar5 - pEVar8.incomingJitter;
			__this_00 = this.watch;
		}
		if (__this_00 != null) {
			iVar10 = iVar10 + pEVar8.incomingLag;
			iVar6 = __this_00.ElapsedMilliseconds;
			__this_01 = new SimulationItem();
			if (__this_01 != null) {
				iVar9 = (int)iVar6 + iVar10;
				__this_01.DelayedData = dataReceived;
				__this_01.TimeToExecute = iVar9;
				__this_01._Delay_k__BackingField = iVar10;
				pSStack_48 = this.NetSimListIncoming;
				bStack_49 = false;
				pbStack_38 = &bStack_49;
				ppSStack_30 = &pSStack_48;
				Monitor.Enter((object)pSStack_48, pbStack_38);
				pSVar3 = this.NetSimListIncoming;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				if ((((LinkedList<T>)&pSVar3.fields).count == 0) ||(this.usedTransportProtocol == 1)) {
					pSVar3.AddLast((object)__this_01);
				}
				else {
					for (node = ((LinkedList<T>)&pSVar3.fields).head; node != null; node = node.Next) {
						pIVar4 = node.item;
						if (pIVar4 == null) {
							throw new NullReferenceException();
						}
						if (iVar9 <= *(int)&pIVar4[1].monitor) {
							pSVar3 = this.NetSimListIncoming;
							if (pSVar3 == null) {
								throw new NullReferenceException();
							}
							pSVar3.AddBefore(node, (object)__this_01);
							goto label_0575b675;
						}
					}
					pSVar3 = this.NetSimListIncoming;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.AddLast((object)__this_01);
				}
	label_0575b675: ;
				if (bStack_49 != false) {
					Monitor.Exit((object)pSStack_48);
				}
				return;
			}
		}
	label_0575b725: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000147")]
	[Address(RVA = "0x56616E0", Offset = "0x56606E0", VA = "0x56616E0")]
	protected internal void NetworkSimRun()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c (ExitGames.Client.Photon.PeerBase$$NetworkSimRun): 11 lines keep C-only constructs
		bool bVar1;
		LinkedList<SimulationItem> pSVar2;
		LinkedList<SimulationItem> pSVar3;
		LinkedListNode<T> pSVar4;
		object pIVar5;
		Il2CppClass pIVar6;
		IPhotonSocket pEVar7;
		Byte[] pSVar8;
		ManualResetEvent pSVar9;
		NetworkSimulationSet pEVar10;
		long iVar11;
		bool bStack_53;
		bool bStack_52;
		bool bStack_51;
		ManualResetEvent pSStack_50;
		bool pbStack_40;
		ManualResetEvent* ppSStack_38;

		pSStack_50 = null;
		bStack_51 = false;
		bStack_52 = false;
		bStack_53 = false;
		pEVar10 = this.networkSimulationSettings;
		if (pEVar10 != null) {
			do {
				while(true) {
					pSStack_50 = pEVar10.NetSimManualResetEvent;
					bStack_51 = false;
					pbStack_40 = &bStack_51;
					ppSStack_38 = &pSStack_50;
					Monitor.Enter((object)pSStack_50, ref bStack_51);
					pEVar10 = this.networkSimulationSettings;
					if (pEVar10 == null) {
						throw new NullReferenceException();
					}
					bVar1 = pEVar10.isSimulationEnabled;
					if (bStack_51 != false) {
						Monitor.Exit((object)pSStack_50);
					}
					if (bVar1 != false) break;
					pEVar10 = this.networkSimulationSettings;
					if ((pEVar10 == null) ||(pSVar9 = pEVar10.NetSimManualResetEvent, pSVar9 == null)) goto label_05761749;
					pSVar9.WaitOne();
					pEVar10 = this.networkSimulationSettings;
					if (pEVar10 == null) goto label_05761749;
				}
				pSVar2 = this.NetSimListIncoming;
				bStack_52 = false;
				Monitor.Enter((object)pSVar2, ref bStack_52);
				while(true) {
					pSVar3 = this.NetSimListIncoming;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar4 = pSVar3.head;
					if (pSVar4 == null) break;
					pIVar5 = pSVar4.item;
					if (pIVar5 == null) {
						throw new NullReferenceException();
					}
					if (pIVar5[1].klass == null) {
						throw new NullReferenceException();
					}
					iVar11 = pIVar5[1].klass.ElapsedMilliseconds;
					if (iVar11 < *(int)&pIVar5[2].monitor) break;
					pIVar6 = pIVar5[2].klass;
					if (pIVar6 == null) {
						throw new NullReferenceException();
					}
					this.unknown(pIVar6, (ulong)*(uint)&(pIVar6._1).namespaze);
					pSVar3 = this.NetSimListIncoming;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.RemoveFirst();
				}
				if (bStack_52 != false) {
					Monitor.Exit((object)pSVar2);
				}
				pSVar2 = this.NetSimListOutgoing;
				bStack_53 = false;
				Monitor.Enter((object)pSVar2, ref bStack_53);
				while(true) {
					pSVar3 = this.NetSimListOutgoing;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar4 = pSVar3.head;
					if (pSVar4 == null) break;
					pIVar5 = pSVar4.item;
					if (pIVar5 == null) {
						throw new NullReferenceException();
					}
					if (pIVar5[1].klass == null) {
						throw new NullReferenceException();
					}
					iVar11 = pIVar5[1].klass.ElapsedMilliseconds;
					if (iVar11 < *(int)&pIVar5[2].monitor) break;
					pEVar7 = this.PhotonSocket;
					if ((pEVar7 != null) &&(pEVar7._State_k__BackingField == 2)) {
						pSVar8 = (Byte[])pIVar5[2].klass;
						if (pSVar8 == null) {
							throw new NullReferenceException();
						}
						pEVar7.Send(pSVar8, (int32_t)pSVar8.Length);
					}
					pSVar3 = this.NetSimListOutgoing;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.RemoveFirst();
				}
				if (bStack_53 != false) {
					Monitor.Exit((object)pSVar2);
				}
				Thread.Sleep(0);
				pEVar10 = this.networkSimulationSettings;
			} while (pEVar10 != null);
		}
	label_05761749: ;
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/PeerBase.c.

	// ExitGames.Client.Photon.PeerBase$$.cctor: 1 lines keep C-only constructs
	static PeerBase()
	{
		Queue<StreamBuffer> __this;

		if (Il2CppMethodInitialized_07544944 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor) ;
			Il2CppMethodInitialized_07544944 = true;
		}
		__this = new Queue<StreamBuffer>(0x20);
		PeerBase.MessageBufferPool = __this;
		return;
	}

	// ExitGames.Client.Photon.PeerBase.MyAction$$.ctor: 4 lines keep C-only constructs
	private void MyAction__ctor(object @object)
	{
		sbyte cVar1;
		sbyte cVar2;
		object ex;

		this.method_ptr = *(IntPtr)(method + 8);
		this.method = method;
		this.m_target = @object;
		cVar1 = *(sbyte)(method + 0x52);
		this.method_code = (intptr_t)this;
		cVar2 = il2cpp_runtime_helper_030d61c0();
		if (cVar2 == false) {
			if (@object == null) {
				ex = il2cpp_codegen_get_argument_exception(null, "Delegate to an instance method cannot have null \'this\'.");
				throw ex;
			}
		}
		else if (cVar1 == false) {
			this.invoke_impl = (intptr_t)&label_02fc8920;
			goto label_05761c15;
		}
		this.invoke_impl = this.method_ptr;
		this.method_code = (intptr_t)this.m_target;
	label_05761c15: ;
		this.extra_arg = (intptr_t)il2cpp_runtime_helper_02fc88e0;
		return;
	}

	// ExitGames.Client.Photon.PeerBase.MyAction$$Invoke: 2 lines keep C-only constructs
	private void MyAction_Invoke()
	{
		code *vtableDispatch;
		ulong in_RDX;

		vtableDispatch = (code)this.invoke_impl;
		(*vtableDispatch)(this.method_code,this.method,in_RDX,vtableDispatch);
		return;
	}

	// ExitGames.Client.Photon.PeerBase.MyAction$$BeginInvoke: 1 lines keep C-only constructs
	private IAsyncResult MyAction_BeginInvoke(AsyncCallback callback, object @object)
	{
		IAsyncResult pSVar1;
		ulong uStack_8;

		uStack_8 = 0;
		pSVar1 = (IAsyncResult)il2cpp_runtime_helper_031591c0(this, &uStack_8, callback, @object);
		return pSVar1;
	}

	// ExitGames.Client.Photon.PeerBase.MyAction$$EndInvoke: 1 lines keep C-only constructs
	private void MyAction_EndInvoke(IAsyncResult result)
	{
		il2cpp_runtime_helper_03159300(result, 0);
		return;
	}

	// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass108_0$$.ctor: clean
	private void c__DisplayClass108_0__ctor()
	{
		base();
		return;
	}

	// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass108_0$$<EnqueueDebugReturn>b__0: clean
	private void c__DisplayClass108_0__EnqueueDebugReturn_b__0()
	{
		byte level;
		PeerBase __this_00;
		String message;
		object obj;

		__this_00 = this.__4__this;
		if (__this_00 != null) {
			obj = (object)__this_00.Listener;
			if (obj != null) {
				level = this.level;
				message = this.debugReturn;
				obj.DebugReturn(level, message);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass109_0$$.ctor: clean
	private void c__DisplayClass109_0__ctor()
	{
		base();
		return;
	}

	// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass109_0$$<EnqueueStatusCallback>b__0: clean
	private void c__DisplayClass109_0__EnqueueStatusCallback_b__0()
	{
		int statusCode;
		PeerBase __this_00;
		object obj;

		__this_00 = this.__4__this;
		if (__this_00 != null) {
			obj = (object)__this_00.Listener;
			if (obj != null) {
				statusCode = this.statusValue;
				obj.OnStatusChanged(statusCode);
				return;
			}
		}
		throw new NullReferenceException();
	}
}
