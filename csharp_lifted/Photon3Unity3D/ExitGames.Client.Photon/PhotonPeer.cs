// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.PhotonPeer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/PhotonPeer.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon.Encryption;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200002C")]
public class PhotonPeer
{
	[Token(Token = "0x4000139")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	[Obsolete("Check QueuedOutgoingCommands and QueuedIncomingCommands on demand instead.")]
	public int WarningSize;

	[Token(Token = "0x400013A")]
	[Obsolete("Where dynamic linking is available, this library will attempt to load it and fallback to a managed implementation. This value is always true.")]
	public const bool NativeDatagramEncrypt = true;

	[Token(Token = "0x400013B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1C")]
	[Obsolete("Use the ITrafficRecorder to capture all traffic instead.")]
	public int CommandLogSize;

	[Token(Token = "0x400013C")]
	public const bool NoSocket = false;

	[Token(Token = "0x400013D")]
	public const bool DebugBuild = true;

	[Token(Token = "0x400013E")]
	public const int NativeEncryptorApiVersion = 2;

	[Token(Token = "0x400013F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	public TargetFrameworks TargetFramework;

	[Token(Token = "0x4000140")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	public static bool NoNativeCallbacks;

	[Token(Token = "0x4000141")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x24")]
	public bool RemoveAppIdFromWebSocketPath;

	[Token(Token = "0x4000142")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x25")]
	protected internal byte ClientSdkId;

	[Token(Token = "0x4000143")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x8")]
	private static string clientVersion;

	[Token(Token = "0x4000144")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	[Obsolete("A Native Socket implementation is no longer part of this DLL but delivered in a separate add-on. This value always returns false.")]
	public static readonly bool NativeSocketLibAvailable;

	[Token(Token = "0x4000145")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x11")]
	[Obsolete("Native Payload Encryption is no longer part of this DLL but delivered in a separate add-on. This value always returns false.")]
	public static readonly bool NativePayloadEncryptionLibAvailable;

	[Token(Token = "0x4000146")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x12")]
	[Obsolete("Native Datagram Encryption is no longer part of this DLL but delivered in a separate add-on. This value always returns false.")]
	public static readonly bool NativeDatagramEncryptionLibAvailable;

	[Token(Token = "0x4000147")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x26")]
	internal bool UseInitV3;

	[Token(Token = "0x4000149")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	public Dictionary<ConnectionProtocol, Type> SocketImplementationConfig;

	[Token(Token = "0x400014B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	public DebugLevel DebugOut;

	[Token(Token = "0x400014D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x50")]
	[CompilerGenerated]
	[DebuggerBrowsable(DebuggerBrowsableState.Never)]
	private Action<DisconnectMessage> m_OnDisconnectMessage;

	[Token(Token = "0x400014E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	private bool reuseEventInstance;

	[Token(Token = "0x400014F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x59")]
	private bool useByteArraySlicePoolForEvents;

	[Token(Token = "0x4000150")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x5A")]
	private bool wrapIncomingStructs;

	[Token(Token = "0x4000151")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x5B")]
	public bool SendInCreationOrder;

	[Token(Token = "0x4000152")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x5C")]
	public int SequenceDeltaLimitResends;

	[Token(Token = "0x4000153")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	public int SequenceDeltaLimitSends;

	[Token(Token = "0x4000154")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	public ITrafficRecorder TrafficRecorder;

	[Token(Token = "0x4000156")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x71")]
	private byte quickResendAttempts;

	[Token(Token = "0x4000157")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x72")]
	public byte ChannelCount;

	[Token(Token = "0x4000158")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x73")]
	public bool EnableEncryptedFlag;

	[Token(Token = "0x4000159")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x74")]
	private bool crcEnabled;

	[Token(Token = "0x400015A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x78")]
	public int SentCountAllowance;

	[Token(Token = "0x400015B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x7C")]
	public int InitialResendTimeMax;

	[Token(Token = "0x400015C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x80")]
	public int TimePingInterval;

	[Token(Token = "0x400015D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x84")]
	public bool PingUsedAsInit;

	[Token(Token = "0x400015E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x88")]
	private int disconnectTimeout;

	[Token(Token = "0x4000160")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x14")]
	public static int OutgoingStreamBufferSize;

	[Token(Token = "0x4000161")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x90")]
	private int mtu;

	[Token(Token = "0x4000163")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	public static bool AsyncKeyExchange;

	[Token(Token = "0x4000164")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x95")]
	internal bool RandomizeSequenceNumbers;

	[Token(Token = "0x4000165")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x98")]
	internal byte[] RandomizedSequenceNumbers;

	[Token(Token = "0x4000166")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA0")]
	internal bool GcmDatagramEncryption;

	[Token(Token = "0x400016A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC0")]
	private Stopwatch trafficStatsStopwatch;

	[Token(Token = "0x400016B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC8")]
	private bool trafficStatsEnabled;

	[Token(Token = "0x400016C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xD0")]
	internal PeerBase peerBase;

	[Token(Token = "0x400016D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xD8")]
	private readonly object SendOutgoingLockObject;

	[Token(Token = "0x400016E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xE0")]
	private readonly object DispatchLockObject;

	[Token(Token = "0x400016F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xE8")]
	private readonly object EnqueueLock;

	[Token(Token = "0x4000170")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xF0")]
	private Type payloadEncryptorType;

	[Token(Token = "0x4000171")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xF8")]
	protected internal byte[] PayloadEncryptionSecret;

	[Token(Token = "0x4000172")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x100")]
	private Type encryptorType;

	[Token(Token = "0x4000173")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x108")]
	protected internal IPhotonEncryptor Encryptor;

	[Token(Token = "0x1700004F")]
	[Obsolete("See remarks.")]
	public int CommandBufferSize
	{
		[Token(Token = "0x600015B")]
		[Address(RVA = "0x5663650", Offset = "0x5662650", VA = "0x5663650")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_CommandBufferSize): clean
			return this._CommandBufferSize_k__BackingField;
		}
		[Token(Token = "0x600015C")]
		[Address(RVA = "0x5663660", Offset = "0x5662660", VA = "0x5663660")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_CommandBufferSize): clean
			this._CommandBufferSize_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000050")]
	[Obsolete("See remarks.")]
	public int LimitOfUnreliableCommands
	{
		[Token(Token = "0x600015D")]
		[Address(RVA = "0x5663670", Offset = "0x5662670", VA = "0x5663670")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_LimitOfUnreliableCommands): clean
			return this._LimitOfUnreliableCommands_k__BackingField;
		}
		[Token(Token = "0x600015E")]
		[Address(RVA = "0x5663680", Offset = "0x5662680", VA = "0x5663680")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_LimitOfUnreliableCommands): clean
			this._LimitOfUnreliableCommands_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000051")]
	[Obsolete("Returns SupportClass.GetTickCount(). Should be replaced by a StopWatch or the per peer PhotonPeer.ClientTime.")]
	public int LocalTimeInMilliSeconds
	{
		[Token(Token = "0x600015F")]
		[Address(RVA = "0x5663690", Offset = "0x5662690", VA = "0x5663690")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_LocalTimeInMilliSeconds): clean
			uint uVar1;
			int iVar2;

			if (Il2CppMethodInitialized_0754494d == false) {
				Il2CppMethodInitialized_0754494d = true;
				uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return iVar2;
			}
			return iVar2;
		}
	}

	[Token(Token = "0x17000052")]
	protected internal byte ClientSdkIdShifted
	{
		[Token(Token = "0x6000161")]
		[Address(RVA = "0x5663710", Offset = "0x5662710", VA = "0x5663710")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ClientSdkIdShifted): clean
			return this.ClientSdkId * '\x02';
		}
	}

	[Token(Token = "0x17000053")]
	[Obsolete("The static string Version should be preferred.")]
	public string ClientVersion
	{
		[Token(Token = "0x6000162")]
		[Address(RVA = "0x5663720", Offset = "0x5662720", VA = "0x5663720")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ClientVersion): 4 lines keep C-only constructs
			Byte[] pSVar1;
			bool bVar3;
			Object[] args;
			object pIVar4;
			object pIVar5;
			String pSVar6;
			byte local_2c;
			byte local_2b;
			byte local_2a;
			byte local_29;

			bVar3 = String.IsNullOrEmpty(PhotonPeer.clientVersion);
			if (!bVar3) {
		label_057639fb: ;
				return PhotonPeer.clientVersion;
			}
			args = (Object[])new object[4];
			pSVar1 = Version.clientVersion;
			if (pSVar1 == null) {
		label_05763a2d: ;
				throw new NullReferenceException();
			}
			if ((int)pSVar1.Length != 0) {
				local_29 = pSVar1[0];
				pIVar4 = (object)local_29;
				if (args == null) goto label_05763a2d;
				if (pIVar4 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) goto label_05763a32;
				}
				if ((int)args.Length == 0) goto label_05763a28;
				args[0] = pIVar4;
				pSVar1 = Version.clientVersion;
				if (pSVar1 == null) goto label_05763a2d;
				if ((pSVar1.Length & 0xfffffffe) == 0) goto label_05763a28;
				local_2a = pSVar1[1];
				pIVar4 = (object)local_2a;
				if (pIVar4 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) goto label_05763a32;
				}
				if ((args.Length & 0xfffffffe) == 0) goto label_05763a28;
				args[1] = pIVar4;
				pSVar1 = Version.clientVersion;
				if (pSVar1 == null) goto label_05763a2d;
				if ((uint)pSVar1.Length < 3) goto label_05763a28;
				local_2b = pSVar1[2];
				pIVar4 = (object)local_2b;
				if (pIVar4 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) goto label_05763a32;
				}
				if (2 < (uint)args.Length) {
					args[2] = pIVar4;
					pSVar1 = Version.clientVersion;
					if (pSVar1 == null) goto label_05763a2d;
					if ((pSVar1.Length & 0xfffffffc) != 0) {
						local_2c = pSVar1[3];
						pIVar4 = (object)local_2c;
						if (pIVar4 != null) {
							pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
							if (pIVar5 == null) {
		label_05763a32: ;
								pIVar4 = new ArrayTypeMismatchException();
								throw pIVar4;
							}
						}
						if ((args.Length & 0xfffffffc) != 0) {
							args[3] = pIVar4;
							pSVar6 = String.Format("{0}.{1}.{2}.{3}", args);
							PhotonPeer.clientVersion = pSVar6;
							goto label_057639fb;
						}
					}
				}
			}
		label_05763a28: ;
			throw new IndexOutOfRangeException();
		}
	}

	[Token(Token = "0x17000054")]
	public static string Version
	{
		[Token(Token = "0x6000163")]
		[Address(RVA = "0x5663A50", Offset = "0x5662A50", VA = "0x5663A50")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_Version): 4 lines keep C-only constructs
			Byte[] pSVar1;
			bool bVar3;
			Object[] args;
			object pIVar4;
			object pIVar5;
			String pSVar6;
			byte local_2c;
			byte local_2b;
			byte local_2a;
			byte local_29;

			bVar3 = String.IsNullOrEmpty(PhotonPeer.clientVersion);
			if (!bVar3) {
		label_05763d2b: ;
				return PhotonPeer.clientVersion;
			}
			args = (Object[])new object[4];
			pSVar1 = Version.clientVersion;
			if (pSVar1 == null) {
		label_05763d5d: ;
				throw new NullReferenceException();
			}
			if ((int)pSVar1.Length != 0) {
				local_29 = pSVar1[0];
				pIVar4 = (object)local_29;
				if (args == null) goto label_05763d5d;
				if (pIVar4 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) goto label_05763d62;
				}
				if ((int)args.Length == 0) goto label_05763d58;
				args[0] = pIVar4;
				pSVar1 = Version.clientVersion;
				if (pSVar1 == null) goto label_05763d5d;
				if ((pSVar1.Length & 0xfffffffe) == 0) goto label_05763d58;
				local_2a = pSVar1[1];
				pIVar4 = (object)local_2a;
				if (pIVar4 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) goto label_05763d62;
				}
				if ((args.Length & 0xfffffffe) == 0) goto label_05763d58;
				args[1] = pIVar4;
				pSVar1 = Version.clientVersion;
				if (pSVar1 == null) goto label_05763d5d;
				if ((uint)pSVar1.Length < 3) goto label_05763d58;
				local_2b = pSVar1[2];
				pIVar4 = (object)local_2b;
				if (pIVar4 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) goto label_05763d62;
				}
				if (2 < (uint)args.Length) {
					args[2] = pIVar4;
					pSVar1 = Version.clientVersion;
					if (pSVar1 == null) goto label_05763d5d;
					if ((pSVar1.Length & 0xfffffffc) != 0) {
						local_2c = pSVar1[3];
						pIVar4 = (object)local_2c;
						if (pIVar4 != null) {
							pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
							if (pIVar5 == null) {
		label_05763d62: ;
								pIVar4 = new ArrayTypeMismatchException();
								throw pIVar4;
							}
						}
						if ((args.Length & 0xfffffffc) != 0) {
							args[3] = pIVar4;
							pSVar6 = String.Format("{0}.{1}.{2}.{3}", args);
							PhotonPeer.clientVersion = pSVar6;
							goto label_05763d2b;
						}
					}
				}
			}
		label_05763d58: ;
			throw new IndexOutOfRangeException();
		}
	}

	[Token(Token = "0x17000055")]
	public SerializationProtocol SerializationProtocolType
	{
		[Token(Token = "0x6000164")]
		[Address(RVA = "0x5663D80", Offset = "0x5662D80", VA = "0x5663D80")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_SerializationProtocolType): clean
			return this._SerializationProtocolType_k__BackingField;
		}
		[Token(Token = "0x6000165")]
		[Address(RVA = "0x5663D90", Offset = "0x5662D90", VA = "0x5663D90")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_SerializationProtocolType): clean
			this._SerializationProtocolType_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000056")]
	public Type SocketImplementation
	{
		[Token(Token = "0x6000166")]
		[Address(RVA = "0x5663DA0", Offset = "0x5662DA0", VA = "0x5663DA0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_SocketImplementation): clean
			return this._SocketImplementation_k__BackingField;
		}
		[Token(Token = "0x6000167")]
		[Address(RVA = "0x5663DB0", Offset = "0x5662DB0", VA = "0x5663DB0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_SocketImplementation): clean
			this._SocketImplementation_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000057")]
	public int SocketErrorCode
	{
		[Token(Token = "0x6000168")]
		[Address(RVA = "0x5663DC0", Offset = "0x5662DC0", VA = "0x5663DC0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_SocketErrorCode): clean
			PeerBase pEVar1;
			IPhotonSocket pEVar2;
			int iVar3;

			pEVar1 = this.peerBase;
			if ((pEVar1 != null) &&(pEVar2 = pEVar1.PhotonSocket, pEVar2 != null)) {
			}
			return iVar3;
		}
	}

	[Token(Token = "0x17000058")]
	public IPhotonPeerListener Listener
	{
		[Token(Token = "0x6000169")]
		[Address(RVA = "0x5663DE0", Offset = "0x5662DE0", VA = "0x5663DE0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_Listener): clean
			return this._Listener_k__BackingField;
		}
		[Token(Token = "0x600016A")]
		[Address(RVA = "0x5663DF0", Offset = "0x5662DF0", VA = "0x5663DF0")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_Listener): clean
			this._Listener_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000059")]
	public bool ReuseEventInstance
	{
		[Token(Token = "0x600016D")]
		[Address(RVA = "0x5663F40", Offset = "0x5662F40", VA = "0x5663F40")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ReuseEventInstance): clean
			return this.reuseEventInstance;
		}
		[Token(Token = "0x600016E")]
		[Address(RVA = "0x5663F50", Offset = "0x5662F50", VA = "0x5663F50")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_ReuseEventInstance): 3 lines keep C-only constructs
			PeerBase pEVar1;
			bool local_31;
			object local_30;
			bool local_20;
			object* local_18;

			local_30 = this.DispatchLockObject;
			local_31 = false;
			local_20 = &local_31;
			local_18 = &local_30;
			Monitor.Enter(local_30, local_20);
			this.reuseEventInstance = value;
			if (!value) {
				pEVar1 = this.peerBase;
				if (pEVar1 == null) {
					throw new NullReferenceException();
				}
				pEVar1.reusableEventData = null;
			}
			if (local_31 != false) {
				Monitor.Exit(local_30);
			}
			return;
		}
	}

	[Token(Token = "0x1700005A")]
	public bool UseByteArraySlicePoolForEvents
	{
		[Token(Token = "0x600016F")]
		[Address(RVA = "0x5664030", Offset = "0x5663030", VA = "0x5664030")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_UseByteArraySlicePoolForEvents): clean
			return this.useByteArraySlicePoolForEvents;
		}
		[Token(Token = "0x6000170")]
		[Address(RVA = "0x5664040", Offset = "0x5663040", VA = "0x5664040")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_UseByteArraySlicePoolForEvents): clean
			this.useByteArraySlicePoolForEvents = value;
			return;
		}
	}

	[Token(Token = "0x1700005B")]
	public bool WrapIncomingStructs
	{
		[Token(Token = "0x6000171")]
		[Address(RVA = "0x5664050", Offset = "0x5663050", VA = "0x5664050")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_WrapIncomingStructs): clean
			return this.wrapIncomingStructs;
		}
		[Token(Token = "0x6000172")]
		[Address(RVA = "0x5664060", Offset = "0x5663060", VA = "0x5664060")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_WrapIncomingStructs): clean
			this.wrapIncomingStructs = value;
			return;
		}
	}

	[Token(Token = "0x1700005C")]
	public ByteArraySlicePool ByteArraySlicePool
	{
		[Token(Token = "0x6000173")]
		[Address(RVA = "0x5664070", Offset = "0x5663070", VA = "0x5664070")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ByteArraySlicePool): clean
			PeerBase pEVar1;
			IProtocol pEVar2;

			pEVar1 = this.peerBase;
			if ((pEVar1 == null) ||(pEVar2 = pEVar1.SerializationProtocol, pEVar2 == null)) {
				throw new NullReferenceException();
			}
			return pEVar2.ByteArraySlicePool;
		}
	}

	[Token(Token = "0x1700005D")]
	public long BytesIn
	{
		[Token(Token = "0x6000174")]
		[Address(RVA = "0x56640A0", Offset = "0x56630A0", VA = "0x56640A0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_BytesIn): clean
			PeerBase __this_00;
			long iVar1;

			__this_00 = this.peerBase;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x1700005E")]
	public long BytesOut
	{
		[Token(Token = "0x6000175")]
		[Address(RVA = "0x56640C0", Offset = "0x56630C0", VA = "0x56640C0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_BytesOut): clean
			PeerBase __this_00;
			long iVar1;

			__this_00 = this.peerBase;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x1700005F")]
	public int ByteCountCurrentDispatch
	{
		[Token(Token = "0x6000176")]
		[Address(RVA = "0x56640E0", Offset = "0x56630E0", VA = "0x56640E0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ByteCountCurrentDispatch): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.ByteCountCurrentDispatch;
		}
	}

	[Token(Token = "0x17000060")]
	public string CommandInfoCurrentDispatch
	{
		[Token(Token = "0x6000177")]
		[Address(RVA = "0x5664100", Offset = "0x5663100", VA = "0x5664100")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_CommandInfoCurrentDispatch): clean
			PeerBase pEVar1;
			NCommand pEVar2;
			String pSVar3;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			pEVar2 = pEVar1.CommandInCurrentDispatch;
			if (pEVar2 == null) {
				return (String)**(ulong*)(g_data_07556758 + 0xb8);
			}
			pSVar3 = pEVar2.ToString() ;
			return pSVar3;
		}
	}

	[Token(Token = "0x17000061")]
	public int ByteCountLastOperation
	{
		[Token(Token = "0x6000178")]
		[Address(RVA = "0x5664150", Offset = "0x5663150", VA = "0x5664150")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ByteCountLastOperation): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.ByteCountLastOperation;
		}
	}

	[Token(Token = "0x17000062")]
	public bool EnableServerTracing
	{
		[Token(Token = "0x6000179")]
		[Address(RVA = "0x5664170", Offset = "0x5663170", VA = "0x5664170")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_EnableServerTracing): clean
			return this._EnableServerTracing_k__BackingField;
		}
		[Token(Token = "0x600017A")]
		[Address(RVA = "0x5664180", Offset = "0x5663180", VA = "0x5664180")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_EnableServerTracing): clean
			this._EnableServerTracing_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000063")]
	public byte QuickResendAttempts
	{
		[Token(Token = "0x600017B")]
		[Address(RVA = "0x5664190", Offset = "0x5663190", VA = "0x5664190")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_QuickResendAttempts): clean
			return this.quickResendAttempts;
		}
		[Token(Token = "0x600017C")]
		[Address(RVA = "0x56641A0", Offset = "0x56631A0", VA = "0x56641A0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_QuickResendAttempts): clean
			byte uVar1;

			uVar1 = 4;
			if (value < 4) {
				uVar1 = value;
			}
			this.quickResendAttempts = uVar1;
			return;
		}
	}

	[Token(Token = "0x17000064")]
	public PeerStateValue PeerState
	{
		[Token(Token = "0x600017D")]
		[Address(RVA = "0x56641B0", Offset = "0x56631B0", VA = "0x56641B0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_PeerState): clean
			byte uVar1;
			PeerBase pEVar2;

			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			uVar1 = pEVar2.peerConnectionState;
			if ((uVar1 == 3) && (pEVar2.ApplicationIsInitialized == false)) {
				return 10;
			}
			return uVar1;
		}
	}

	[Token(Token = "0x17000065")]
	public string PeerID
	{
		[Token(Token = "0x600017E")]
		[Address(RVA = "0x56641E0", Offset = "0x56631E0", VA = "0x56641E0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_PeerID): clean
			PeerBase pEVar1;
			String pSVar2;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pSVar2;
		}
	}

	[Token(Token = "0x17000066")]
	public int QueuedIncomingCommands
	{
		[Token(Token = "0x600017F")]
		[Address(RVA = "0x5664210", Offset = "0x5663210", VA = "0x5664210")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_QueuedIncomingCommands): 3 lines keep C-only constructs
			PeerBase pEVar1;
			Il2CppMethodPointer vtableDispatch;
			int iVar2;
			ulong in_RDX;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			vtableDispatch = (pEVar1.klass.vtable)._4_unknown.methodPtr;
			iVar2 = (*vtableDispatch)(pEVar1,(pEVar1.klass.vtable)._4_unknown.method,in_RDX,vtableDispatch);
			return iVar2;
		}
	}

	[Token(Token = "0x17000067")]
	public int QueuedOutgoingCommands
	{
		[Token(Token = "0x6000180")]
		[Address(RVA = "0x5664240", Offset = "0x5663240", VA = "0x5664240")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_QueuedOutgoingCommands): 3 lines keep C-only constructs
			PeerBase pEVar1;
			Il2CppMethodPointer vtableDispatch;
			int iVar2;
			ulong in_RDX;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			vtableDispatch = (pEVar1.klass.vtable)._5_unknown.methodPtr;
			iVar2 = (*vtableDispatch)(pEVar1,(pEVar1.klass.vtable)._5_unknown.method,in_RDX,vtableDispatch);
			return iVar2;
		}
	}

	[Token(Token = "0x17000068")]
	public bool CrcEnabled
	{
		[Token(Token = "0x6000183")]
		[Address(RVA = "0x5664540", Offset = "0x5663540", VA = "0x5664540")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_CrcEnabled): clean
			return this.crcEnabled;
		}
		[Token(Token = "0x6000184")]
		[Address(RVA = "0x5664550", Offset = "0x5663550", VA = "0x5664550")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_CrcEnabled): 5 lines keep C-only constructs
			PeerBase pEVar1;
			Il2CppClass klass;
			Exception __this_00;
			String message;
			MethodInfo lastManagedFrame;

			if (this.crcEnabled != value) {
				pEVar1 = this.peerBase;
				if (pEVar1 == null) {
					throw new NullReferenceException();
				}
				if (pEVar1.peerConnectionState != 0) {
					klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
					__this_00 = (Exception)il2cpp_codegen_object_new(klass);
					message = il2cpp_codegen_get_runtime_metadata(&"CrcEnabled can only be set while disconnected.");
					__this_00 = new Exception(message);
					lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_set_CrcEnabled);
					throw (object)__this_00;
				}
				this.crcEnabled = value;
			}
			return;
		}
	}

	[Token(Token = "0x17000069")]
	public int PacketLossByCrc
	{
		[Token(Token = "0x6000185")]
		[Address(RVA = "0x56645C0", Offset = "0x56635C0", VA = "0x56645C0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_PacketLossByCrc): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.packetLossByCrc;
		}
	}

	[Token(Token = "0x1700006A")]
	public int PacketLossByChallenge
	{
		[Token(Token = "0x6000186")]
		[Address(RVA = "0x56645E0", Offset = "0x56635E0", VA = "0x56645E0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_PacketLossByChallenge): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.packetLossByChallenge;
		}
	}

	[Token(Token = "0x1700006B")]
	public int SentReliableCommandsCount
	{
		[Token(Token = "0x6000187")]
		[Address(RVA = "0x5664600", Offset = "0x5663600", VA = "0x5664600")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_SentReliableCommandsCount): clean
			PeerBase pEVar1;
			int iVar2;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return iVar2;
		}
	}

	[Token(Token = "0x1700006C")]
	public int ResentReliableCommands
	{
		[Token(Token = "0x6000188")]
		[Address(RVA = "0x5664630", Offset = "0x5663630", VA = "0x5664630")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ResentReliableCommands): 1 lines keep C-only constructs
			byte bVar1;
			PeerBase pEVar2;

			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			if (pEVar2.usedTransportProtocol != 0) {
				return 0;
			}
			bVar1 = (typeof(EnetPeer)._2).typeHierarchyDepth;
			if (((pEVar2.klass._2).typeHierarchyDepth < bVar1) ||((pEVar2.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(EnetPeer))) {
				throw new InvalidCastException();
			}
			return *(int)&(*(ulong)((sbyte)pEVar2 + 0x170));
		}
	}

	[Token(Token = "0x1700006D")]
	public int DisconnectTimeout
	{
		[Token(Token = "0x6000189")]
		[Address(RVA = "0x56646D0", Offset = "0x56636D0", VA = "0x56646D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_DisconnectTimeout): clean
			return this.disconnectTimeout;
		}
		[Token(Token = "0x600018A")]
		[Address(RVA = "0x56646E0", Offset = "0x56636E0", VA = "0x56646E0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_DisconnectTimeout): clean
			this.disconnectTimeout = value;
			return;
		}
	}

	[Token(Token = "0x1700006E")]
	public int ServerTimeInMilliSeconds
	{
		[Token(Token = "0x600018B")]
		[Address(RVA = "0x56646F0", Offset = "0x56636F0", VA = "0x56646F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ServerTimeInMilliSeconds): clean
			int iVar1;
			PeerBase __this_00;
			int iVar2;

			__this_00 = this.peerBase;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			if (__this_00.serverTimeOffsetIsAvailable == false) {
				return 0;
			}
			iVar1 = __this_00.serverTimeOffset;
			iVar2 = __this_00.timeInt;
			return iVar2 + iVar1;
		}
	}

	[Token(Token = "0x1700006F")]
	[Obsolete("The PhotonPeer will no longer use this delegate. It uses a Stopwatch in all cases. You can access PhotonPeer.ConnectionTime.")]
	public SupportClass.IntegerMillisecondsDelegate LocalMsTimestampDelegate
	{
		[Token(Token = "0x600018C")]
		[Address(RVA = "0x5664740", Offset = "0x5663740", VA = "0x5664740")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_LocalMsTimestampDelegate): 6 lines keep C-only constructs
			PeerBase pEVar1;
			String pSVar4;
			String str0;
			Il2CppClass klass;
			Exception __this_00;
			MethodInfo lastManagedFrame;
			Enum SStack_28;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			if (pEVar1.peerConnectionState != 0) {
				SStack_28.klass = il2cpp_codegen_get_runtime_metadata(&typeof(PeerStateValue));
				SStack_28.monitor = (IntPtr)0xffffffffffffffff;
				pSVar4 = SStack_28.ToString();
				str0 = il2cpp_codegen_get_runtime_metadata(&"LocalMsTimestampDelegate only settable while disconnected. State: ");
				pSVar4 = String.Concat(str0, pSVar4);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				__this_00 = (Exception)il2cpp_codegen_object_new(klass);
				__this_00 = new Exception(pSVar4);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_set_LocalMsTimestampDelegate);
				throw (object)__this_00;
			}
			SupportClass.IntegerMilliseconds = value;
			return;
		}
	}

	[Token(Token = "0x17000070")]
	public int ConnectionTime
	{
		[Token(Token = "0x600018D")]
		[Address(RVA = "0x5664720", Offset = "0x5663720", VA = "0x5664720")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ConnectionTime): clean
			PeerBase __this_00;
			int iVar1;

			__this_00 = this.peerBase;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x17000071")]
	public int LastSendAckTime
	{
		[Token(Token = "0x600018E")]
		[Address(RVA = "0x5664850", Offset = "0x5663850", VA = "0x5664850")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_LastSendAckTime): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.timeLastSendAck;
		}
	}

	[Token(Token = "0x17000072")]
	public int LastSendOutgoingTime
	{
		[Token(Token = "0x600018F")]
		[Address(RVA = "0x5664870", Offset = "0x5663870", VA = "0x5664870")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_LastSendOutgoingTime): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.timeLastSendOutgoing;
		}
	}

	[Token(Token = "0x17000073")]
	public int LongestSentCall
	{
		[Token(Token = "0x6000190")]
		[Address(RVA = "0x5664890", Offset = "0x5663890", VA = "0x5664890")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_LongestSentCall): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.longestSentCall;
		}
		[Token(Token = "0x6000191")]
		[Address(RVA = "0x56648B0", Offset = "0x56638B0", VA = "0x56648B0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_LongestSentCall): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			pEVar1.longestSentCall = value;
			return;
		}
	}

	[Token(Token = "0x17000074")]
	public int RoundTripTime
	{
		[Token(Token = "0x6000192")]
		[Address(RVA = "0x56648D0", Offset = "0x56638D0", VA = "0x56648D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_RoundTripTime): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.roundTripTime;
		}
	}

	[Token(Token = "0x17000075")]
	public int RoundTripTimeVariance
	{
		[Token(Token = "0x6000193")]
		[Address(RVA = "0x56648F0", Offset = "0x56638F0", VA = "0x56648F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_RoundTripTimeVariance): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.roundTripTimeVariance;
		}
	}

	[Token(Token = "0x17000076")]
	public int LastRoundTripTime
	{
		[Token(Token = "0x6000194")]
		[Address(RVA = "0x5664910", Offset = "0x5663910", VA = "0x5664910")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_LastRoundTripTime): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.lastRoundTripTime;
		}
	}

	[Token(Token = "0x17000077")]
	public int TimestampOfLastSocketReceive
	{
		[Token(Token = "0x6000195")]
		[Address(RVA = "0x5664930", Offset = "0x5663930", VA = "0x5664930")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_TimestampOfLastSocketReceive): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.timestampOfLastReceive;
		}
	}

	[Token(Token = "0x17000078")]
	public string ServerAddress
	{
		[Token(Token = "0x6000196")]
		[Address(RVA = "0x5664950", Offset = "0x5663950", VA = "0x5664950")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ServerAddress): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1._ServerAddress_k__BackingField;
		}
	}

	[Token(Token = "0x17000079")]
	public string ServerIpAddress
	{
		[Token(Token = "0x6000197")]
		[Address(RVA = "0x5664970", Offset = "0x5663970", VA = "0x5664970")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_ServerIpAddress): clean
			return IPhotonSocket._ServerIpAddress_k__BackingField;
		}
	}

	[Token(Token = "0x1700007A")]
	public ConnectionProtocol UsedProtocol
	{
		[Token(Token = "0x6000198")]
		[Address(RVA = "0x56646B0", Offset = "0x56636B0", VA = "0x56646B0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_UsedProtocol): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.usedTransportProtocol;
		}
	}

	[Token(Token = "0x1700007B")]
	public ConnectionProtocol TransportProtocol
	{
		[Token(Token = "0x6000199")]
		[Address(RVA = "0x56649B0", Offset = "0x56639B0", VA = "0x56649B0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_TransportProtocol): clean
			return this._TransportProtocol_k__BackingField;
		}
		[Token(Token = "0x600019A")]
		[Address(RVA = "0x56649C0", Offset = "0x56639C0", VA = "0x56649C0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_TransportProtocol): clean
			this._TransportProtocol_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700007C")]
	public virtual bool IsSimulationEnabled
	{
		[Token(Token = "0x600019B")]
		[Address(RVA = "0x56649D0", Offset = "0x56639D0", VA = "0x56649D0", Slot = "4")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_IsSimulationEnabled): clean
			PeerBase __this_00;
			bool bVar1;
			NetworkSimulationSet __this_01;

			__this_00 = this.peerBase;
			if (__this_00 != null) {
				__this_01 = __this_00.NetworkSimulationSettings;
				if (__this_01 != null) {
					return bVar1;
				}
			}
			throw new NullReferenceException();
		}
		[Token(Token = "0x600019C")]
		[Address(RVA = "0x5664A20", Offset = "0x5663A20", VA = "0x5664A20", Slot = "5")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_IsSimulationEnabled): 3 lines keep C-only constructs
			PeerBase pEVar1;
			bool bVar2;
			NetworkSimulationSet pEVar3;
			bool bStack_31;
			object pIStack_30;
			bool pbStack_20;
			object* ppIStack_18;

			pEVar1 = this.peerBase;
			if ((pEVar1 == null) ||(pEVar3 = pEVar1.NetworkSimulationSettings, pEVar3 == null)) {
				throw new NullReferenceException();
			}
			bVar2 = pEVar3.IsSimulationEnabled;
			if (bVar2 != value) {
				pIStack_30 = this.SendOutgoingLockObject;
				bStack_31 = false;
				pbStack_20 = &bStack_31;
				ppIStack_18 = &pIStack_30;
				Monitor.Enter(pIStack_30, pbStack_20);
				pEVar1 = this.peerBase;
				if (pEVar1 == null) {
					throw new NullReferenceException();
				}
				pEVar3 = pEVar1.NetworkSimulationSettings;
				if (pEVar3 == null) {
					throw new NullReferenceException();
				}
				pEVar3.IsSimulationEnabled = value;
				if (bStack_31 != false) {
					Monitor.Exit(pIStack_30);
				}
			}
			return;
		}
	}

	[Token(Token = "0x1700007D")]
	public NetworkSimulationSet NetworkSimulationSettings
	{
		[Token(Token = "0x600019D")]
		[Address(RVA = "0x5664A00", Offset = "0x5663A00", VA = "0x5664A00")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_NetworkSimulationSettings): clean
			PeerBase __this_00;
			NetworkSimulationSet pEVar1;

			__this_00 = this.peerBase;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return pEVar1;
		}
	}

	[Token(Token = "0x1700007E")]
	public int MaximumTransferUnit
	{
		[Token(Token = "0x600019E")]
		[Address(RVA = "0x5664B30", Offset = "0x5663B30", VA = "0x5664B30")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_MaximumTransferUnit): clean
			return this.mtu;
		}
		[Token(Token = "0x600019F")]
		[Address(RVA = "0x5664B40", Offset = "0x5663B40", VA = "0x5664B40")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_MaximumTransferUnit): 6 lines keep C-only constructs
			PeerBase pEVar1;
			int iVar3;
			String pSVar4;
			String str0;
			Il2CppClass klass;
			Exception __this_00;
			MethodInfo lastManagedFrame;
			Enum SStack_28;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			if (pEVar1.peerConnectionState != 0) {
				SStack_28.klass = il2cpp_codegen_get_runtime_metadata(&typeof(PeerStateValue));
				SStack_28.monitor = (IntPtr)0xffffffffffffffff;
				pSVar4 = SStack_28.ToString();
				str0 = il2cpp_codegen_get_runtime_metadata(&"MaximumTransferUnit is only settable while disconnected. State: ");
				pSVar4 = String.Concat(str0, pSVar4);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				__this_00 = (Exception)il2cpp_codegen_object_new(klass);
				__this_00 = new Exception(pSVar4);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_set_MaximumTransferUnit);
				throw (object)__this_00;
			}
			iVar3 = 0x240;
			if (0x240 < value) {
				iVar3 = value;
			}
			this.mtu = iVar3;
			return;
		}
	}

	[Token(Token = "0x1700007F")]
	public bool IsEncryptionAvailable
	{
		[Token(Token = "0x60001A0")]
		[Address(RVA = "0x5664C10", Offset = "0x5663C10", VA = "0x5664C10")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_IsEncryptionAvailable): clean
			PeerBase pEVar1;

			pEVar1 = this.peerBase;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			return pEVar1.isEncryptionAvailable;
		}
	}

	[Token(Token = "0x17000080")]
	[Obsolete("Internally not used anymore. Call SendAcksOnly() instead.")]
	public bool IsSendingOnlyAcks
	{
		[Token(Token = "0x60001A1")]
		[Address(RVA = "0x5664C30", Offset = "0x5663C30", VA = "0x5664C30")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_IsSendingOnlyAcks): clean
			return this._IsSendingOnlyAcks_k__BackingField;
		}
		[Token(Token = "0x60001A2")]
		[Address(RVA = "0x5664C40", Offset = "0x5663C40", VA = "0x5664C40")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_IsSendingOnlyAcks): clean
			this._IsSendingOnlyAcks_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000081")]
	public TrafficStats TrafficStatsIncoming
	{
		[Token(Token = "0x60001A3")]
		[Address(RVA = "0x5664C50", Offset = "0x5663C50", VA = "0x5664C50")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsIncoming): clean
			return this._TrafficStatsIncoming_k__BackingField;
		}
		[Token(Token = "0x60001A4")]
		[Address(RVA = "0x5664C60", Offset = "0x5663C60", VA = "0x5664C60")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsIncoming): clean
			this._TrafficStatsIncoming_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000082")]
	public TrafficStats TrafficStatsOutgoing
	{
		[Token(Token = "0x60001A5")]
		[Address(RVA = "0x5664C80", Offset = "0x5663C80", VA = "0x5664C80")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsOutgoing): clean
			return this._TrafficStatsOutgoing_k__BackingField;
		}
		[Token(Token = "0x60001A6")]
		[Address(RVA = "0x5664C90", Offset = "0x5663C90", VA = "0x5664C90")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsOutgoing): clean
			this._TrafficStatsOutgoing_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000083")]
	public TrafficStatsGameLevel TrafficStatsGameLevel
	{
		[Token(Token = "0x60001A7")]
		[Address(RVA = "0x5664CB0", Offset = "0x5663CB0", VA = "0x5664CB0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsGameLevel): clean
			return this._TrafficStatsGameLevel_k__BackingField;
		}
		[Token(Token = "0x60001A8")]
		[Address(RVA = "0x5664CC0", Offset = "0x5663CC0", VA = "0x5664CC0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsGameLevel): clean
			this._TrafficStatsGameLevel_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000084")]
	public long TrafficStatsElapsedMs
	{
		[Token(Token = "0x60001A9")]
		[Address(RVA = "0x5664CE0", Offset = "0x5663CE0", VA = "0x5664CE0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsElapsedMs): clean
			Stopwatch __this_00;
			long iVar1;

			__this_00 = this.trafficStatsStopwatch;
			if (__this_00 == null) {
				return 0;
			}
			return iVar1;
		}
	}

	[Token(Token = "0x17000085")]
	public bool TrafficStatsEnabled
	{
		[Token(Token = "0x60001AA")]
		[Address(RVA = "0x5664D00", Offset = "0x5663D00", VA = "0x5664D00")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsEnabled): clean
			return this.trafficStatsEnabled;
		}
		[Token(Token = "0x60001AB")]
		[Address(RVA = "0x5664D10", Offset = "0x5663D10", VA = "0x5664D10")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsEnabled): clean
			Stopwatch __this_00;

			if (this.trafficStatsEnabled != value) {
				this.trafficStatsEnabled = value;
				__this_00 = this.trafficStatsStopwatch;
				if (value) {
					if (__this_00 == null) {
						this.InitializeTrafficStats();
						__this_00 = this.trafficStatsStopwatch;
						if (__this_00 == null) {
							throw new NullReferenceException();
						}
					}
					__this_00.Start();
					return;
				}
				if (__this_00 != null) {
					__this_00.Stop();
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x17000086")]
	public Type PayloadEncryptorType
	{
		[Token(Token = "0x60001AF")]
		[Address(RVA = "0x5665600", Offset = "0x5664600", VA = "0x5665600")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_PayloadEncryptorType): clean
			return this.payloadEncryptorType;
		}
		[Token(Token = "0x60001B0")]
		[Address(RVA = "0x5665610", Offset = "0x5664610", VA = "0x5665610")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_PayloadEncryptorType): clean
			object obj;
			Il2CppType handle;
			String message;
			bool bVar3;
			Type pSVar4;

			bVar3 = (value == null);
			handle = TypeRef_Photon_SocketServer_Security_ICryptoProvider;
			if (bVar3) {
		label_057656cc: ;
				this.payloadEncryptorType = value;
				return;
			}
			pSVar4 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
			if (pSVar4 != null) {
				bVar3 = pSVar4.IsAssignableFrom(value);
				message = "Failed to set the EncryptorType. Type must implement IPhotonEncryptor.";
				if (bVar3) goto label_057656cc;
				obj = (object)this._Listener_k__BackingField;
				if (obj != null) {
					obj.DebugReturn(2, message);
					return;
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000087")]
	public Type EncryptorType
	{
		[Token(Token = "0x60001B1")]
		[Address(RVA = "0x5665790", Offset = "0x5664790", VA = "0x5665790")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_EncryptorType): clean
			return this.encryptorType;
		}
		[Token(Token = "0x60001B2")]
		[Address(RVA = "0x56657A0", Offset = "0x56647A0", VA = "0x56657A0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_EncryptorType): clean
			object obj;
			Il2CppType handle;
			String message;
			bool bVar3;
			Type pSVar4;

			bVar3 = (value == null);
			handle = TypeRef_ExitGames_Client_Photon_Encryption_IPhotonEncryptor;
			if (bVar3) {
		label_0576585c: ;
				this.encryptorType = value;
				return;
			}
			pSVar4 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
			if (pSVar4 != null) {
				bVar3 = pSVar4.IsAssignableFrom(value);
				message = "Failed to set the EncryptorType. Type must implement IPhotonEncryptor.";
				if (bVar3) goto label_0576585c;
				obj = (object)this._Listener_k__BackingField;
				if (obj != null) {
					obj.DebugReturn(2, message);
					return;
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000088")]
	public int CountDiscarded
	{
		[Token(Token = "0x60001B3")]
		[Address(RVA = "0x5665920", Offset = "0x5664920", VA = "0x5665920")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_CountDiscarded): clean
			return this._CountDiscarded_k__BackingField;
		}
		[Token(Token = "0x60001B4")]
		[Address(RVA = "0x5665930", Offset = "0x5664930", VA = "0x5665930")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_CountDiscarded): clean
			this._CountDiscarded_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000089")]
	public int DeltaUnreliableNumber
	{
		[Token(Token = "0x60001B5")]
		[Address(RVA = "0x5665940", Offset = "0x5664940", VA = "0x5665940")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$get_DeltaUnreliableNumber): clean
			return this._DeltaUnreliableNumber_k__BackingField;
		}
		[Token(Token = "0x60001B6")]
		[Address(RVA = "0x5665950", Offset = "0x5664950", VA = "0x5665950")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$set_DeltaUnreliableNumber): clean
			this._DeltaUnreliableNumber_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x14000001")]
	public event Action<DisconnectMessage> OnDisconnectMessage
	{
		[Token(Token = "0x600016B")]
		[Address(RVA = "0x5663E00", Offset = "0x5662E00", VA = "0x5663E00")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$add_OnDisconnectMessage): 1 lines keep C-only constructs
			Action<DisconnectMessage> pSVar2;
			Delegate obj;
			object value_00;
			Action<DisconnectMessage> a;
			bool bVar3;

			a = this.OnDisconnectMessage;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<DisconnectMessage>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDisconnectMessage, value_00, a) ;
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x600016C")]
		[Address(RVA = "0x5663EA0", Offset = "0x5662EA0", VA = "0x5663EA0")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$remove_OnDisconnectMessage): 1 lines keep C-only constructs
			Action<DisconnectMessage> pSVar2;
			Delegate obj;
			object value_00;
			Action<DisconnectMessage> source;
			bool bVar3;

			source = this.OnDisconnectMessage;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<DisconnectMessage>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDisconnectMessage, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x6000160")]
	[Address(RVA = "0x56636F0", Offset = "0x56626F0", VA = "0x56636F0")]
	[Obsolete("Use the ITrafficRecorder to capture all traffic instead.")]
	public string CommandLogToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$CommandLogToString): clean
		return (String)**(ulong*)(g_data_07556758 + 0xb8);
	}

	[Token(Token = "0x6000181")]
	[Address(RVA = "0x5664270", Offset = "0x5663270", VA = "0x5664270")]
	public static void MessageBufferPoolTrim(int countOfBuffers)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$MessageBufferPoolTrim): 2 lines keep C-only constructs
		uint uVar1;
		Queue<StreamBuffer> pSVar2;
		bool bStack_39;
		Queue<StreamBuffer> pSStack_38;
		bool pbStack_28;
		Queue<StreamBuffer>* ppSStack_20;

		pSStack_38 = PeerBase.MessageBufferPool;
		bStack_39 = false;
		pbStack_28 = &bStack_39;
		ppSStack_20 = &pSStack_38;
		Monitor.Enter((object)pSStack_38, pbStack_28);
		uVar1 = (typeof(PeerBase)._2).cctor_finished_or_no_cctor;
		if (countOfBuffers < 1) {
			if (uVar1 == 0) {
			}
			pSVar2 = PeerBase.MessageBufferPool;
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			pSVar2.Clear();
		}
		else {
			if (uVar1 == 0) {
			}
			pSVar2 = PeerBase.MessageBufferPool;
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			if (countOfBuffers < pSVar2._size) {
				while(true) {
					pSVar2 = PeerBase.MessageBufferPool;
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					uVar1 = (typeof(PeerBase)._2).cctor_finished_or_no_cctor;
					if (pSVar2._size <= countOfBuffers) break;
					if (uVar1 == 0) {
						pSVar2 = PeerBase.MessageBufferPool;
						if (pSVar2 == null) {
							throw new NullReferenceException();
						}
					}
					pSVar2.Dequeue();
				}
				if (uVar1 == 0) {
					pSVar2 = PeerBase.MessageBufferPool;
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
				}
				pSVar2.TrimExcess();
			}
		}
		if (bStack_39 != false) {
			Monitor.Exit((object)pSStack_38);
		}
		return;
	}

	[Token(Token = "0x6000182")]
	[Address(RVA = "0x56644B0", Offset = "0x56634B0", VA = "0x56644B0")]
	public static int MessageBufferPoolSize()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$MessageBufferPoolSize): clean
		uint uVar1;
		Queue<StreamBuffer> pSVar2;

		if (Il2CppMethodInitialized_07544953 == false) {
			Il2CppMethodInitialized_07544953 = true;
			uVar1 = (typeof(PeerBase)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PeerBase)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = PeerBase.MessageBufferPool;
		}
		else {
			pSVar2 = *(Queue<StreamBuffer>*)((long)(typeof(PeerBase)).static_fields + 8);
		}
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		return pSVar2._size;
	}

	[Token(Token = "0x60001AC")]
	[Address(RVA = "0x5664F10", Offset = "0x5663F10", VA = "0x5664F10")]
	public void TrafficStatsReset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$TrafficStatsReset): clean
		Stopwatch pSVar1;

		if (this.trafficStatsEnabled != false) {
			this.trafficStatsEnabled = false;
			pSVar1 = this.trafficStatsStopwatch;
			if (pSVar1 != null) {
				pSVar1.Stop();
			}
		}
		this.InitializeTrafficStats();
		if (this.trafficStatsEnabled == true) {
			return;
		}
		this.trafficStatsEnabled = true;
		pSVar1 = this.trafficStatsStopwatch;
		if (pSVar1 == null) {
			this.InitializeTrafficStats();
			pSVar1 = this.trafficStatsStopwatch;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
		}
		pSVar1.Start();
		return;
	}

	[Token(Token = "0x60001AD")]
	[Address(RVA = "0x5664D70", Offset = "0x5663D70", VA = "0x5664D70")]
	internal void InitializeTrafficStats()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$InitializeTrafficStats): 4 lines keep C-only constructs
		Stopwatch* targetAddress;
		int iVar1;
		PeerBase pEVar2;
		Stopwatch pSVar3;
		TrafficStats pEVar4;
		TrafficStatsGameLevel __this_00;

		targetAddress = &this.trafficStatsStopwatch;
		pSVar3 = this.trafficStatsStopwatch;
		if (pSVar3 == null) {
			pSVar3 = new Stopwatch();
			*targetAddress = pSVar3;
			pEVar2 = this.peerBase;
		}
		else {
			pSVar3.Reset();
			pEVar2 = this.peerBase;
		}
		if (pEVar2 != null) {
			iVar1 = pEVar2.TrafficPackageHeaderSize;
			pEVar4 = new TrafficStats(iVar1);
			this._TrafficStatsIncoming_k__BackingField = pEVar4;
			pEVar2 = this.peerBase;
			if (pEVar2 != null) {
				iVar1 = pEVar2.TrafficPackageHeaderSize;
				pEVar4 = new TrafficStats(iVar1);
				this._TrafficStatsOutgoing_k__BackingField = pEVar4;
				pSVar3 = this.trafficStatsStopwatch;
				__this_00 = new TrafficStatsGameLevel(pSVar3);
				this._TrafficStatsGameLevel_k__BackingField = __this_00;
				if (this.trafficStatsEnabled == false) {
					return;
				}
				if (*targetAddress != null) {
					(*targetAddress).Start();
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001AE")]
	[Address(RVA = "0x5664F80", Offset = "0x5663F80", VA = "0x5664F80")]
	public string VitalStatsToString(bool all)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$VitalStatsToString): 14 lines keep C-only constructs
		TrafficStatsGameLevel __this_00;
		PeerBase pEVar1;
		TrafficStats pEVar2;
		Stopwatch pSVar3;
		int iVar4;
		String pSVar5;
		Object[] args;
		object pIVar6;
		object pIVar7;
		long iVar8;
		int local_48;
		int local_44;
		int local_40;
		int local_3c;
		long local_38;

		__this_00 = this._TrafficStatsGameLevel_k__BackingField;
		pSVar5 = "";
		if (__this_00 != null) {
			pSVar5 = __this_00.ToStringVitalStats();
		}
		if (all) {
			args = (Object[])new object[8];
			pEVar1 = this.peerBase;
			if (pEVar1 != null) {
				local_3c = pEVar1.roundTripTime;
				pIVar6 = (object)local_3c;
				if (args != null) {
					if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
					if ((int)args.Length == 0) goto label_057655db;
					args[0] = pIVar6;
					pEVar1 = this.peerBase;
					if (pEVar1 == null) goto label_057655e0;
					local_40 = pEVar1.roundTripTimeVariance;
					pIVar6 = (object)local_40;
					if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
					if ((args.Length & 0xfffffffe) == 0) goto label_057655db;
					args[1] = pIVar6;
					pEVar1 = this.peerBase;
					if (pEVar1 != null) {
						iVar4 = pEVar1.timeInt;
						pEVar1 = this.peerBase;
						if (pEVar1 != null) {
							local_44 = iVar4 - pEVar1.timestampOfLastReceive;
							pIVar6 = (object)local_44;
							if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) {
	label_057655e5: ;
								pIVar6 = new ArrayTypeMismatchException();
								throw pIVar6;
							}
							if (2 < (uint)args.Length) {
								args[2] = pIVar6;
								if ((pSVar5 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)pSVar5, (((args.obj).klass)._1).element_class), pIVar6 == null)) goto label_057655e5;
								if ((args.Length & 0xfffffffc) != 0) {
									args[3] = (object)pSVar5;
									pEVar2 = this._TrafficStatsIncoming_k__BackingField;
									if ((pEVar2 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)pEVar2, (((args.obj).klass)._1).element_class), pIVar6 == null)) goto label_057655e5;
									if (4 < (uint)args.Length) {
										args[4] = (object)pEVar2;
										pEVar2 = this._TrafficStatsOutgoing_k__BackingField;
										if ((pEVar2 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)pEVar2, (((args.obj).klass)._1).element_class), pIVar6 == null)) goto label_057655e5;
										if (5 < (uint)args.Length) {
											args[5] = (object)pEVar2;
											pSVar3 = this.trafficStatsStopwatch;
											if (pSVar3 == null) {
												local_38 = 0;
											}
											else {
												iVar8 = pSVar3.ElapsedMilliseconds;
												local_38 = iVar8 / 1000;
											}
											pIVar6 = (object)local_38;
											if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
											if (6 < (uint)args.Length) {
												args[6] = pIVar6;
												pEVar1 = this.peerBase;
												if (pEVar1 == null) goto label_057655e0;
												local_48 = pEVar1.longestSentCall;
												pIVar6 = (object)local_48;
												if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
												if ((args.Length & 0xfffffff8) != 0) {
													args[7] = pIVar6;
													pSVar5 = "Rtt(variance): {0}({1}). Since receive: {2}ms. Longest send: {7}ms. Stats elapsed: {6}sec.\n{3}\n{4}\n{5}";
													goto label_057655c5;
												}
											}
										}
									}
								}
							}
	label_057655db: ;
							throw new IndexOutOfRangeException();
						}
					}
				}
			}
		}
		else {
			args = (Object[])new object[6];
			pEVar1 = this.peerBase;
			if (pEVar1 != null) {
				local_3c = pEVar1.roundTripTime;
				pIVar6 = (object)local_3c;
				if (args != null) {
					if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
					if ((int)args.Length == 0) goto label_057655db;
					args[0] = pIVar6;
					pEVar1 = this.peerBase;
					if (pEVar1 == null) goto label_057655e0;
					local_40 = pEVar1.roundTripTimeVariance;
					pIVar6 = (object)local_40;
					if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
					if ((args.Length & 0xfffffffe) == 0) goto label_057655db;
					args[1] = pIVar6;
					pEVar1 = this.peerBase;
					if (pEVar1 != null) {
						iVar4 = pEVar1.timeInt;
						pEVar1 = this.peerBase;
						if (pEVar1 != null) {
							local_44 = iVar4 - pEVar1.timestampOfLastReceive;
							pIVar6 = (object)local_44;
							if ((pIVar6 == null) ||(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 != null)) {
								if (2 < (uint)args.Length) {
									args[2] = pIVar6;
									if ((pSVar5 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)pSVar5, (((args.obj).klass)._1).element_class), pIVar6 == null)) goto label_057655e5;
									if ((args.Length & 0xfffffffc) != 0) {
										args[3] = (object)pSVar5;
										pSVar3 = this.trafficStatsStopwatch;
										if (pSVar3 == null) {
											local_38 = 0;
										}
										else {
											iVar8 = pSVar3.ElapsedMilliseconds;
											local_38 = iVar8 / 1000;
										}
										pIVar6 = (object)local_38;
										if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
										if (4 < (uint)args.Length) {
											args[4] = pIVar6;
											pEVar1 = this.peerBase;
											if (pEVar1 == null) goto label_057655e0;
											local_48 = pEVar1.longestSentCall;
											pIVar6 = (object)local_48;
											if ((pIVar6 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar7 == null)) goto label_057655e5;
											if (5 < (uint)args.Length) {
												args[5] = pIVar6;
												pSVar5 = "Rtt(variance): {0}({1}). Since receive: {2}ms. Longest send: {5}ms. Stats elapsed: {4}sec.\n{3}";
	label_057655c5: ;
												pSVar5 = String.Format(pSVar5, args);
												return pSVar5;
											}
										}
									}
								}
								goto label_057655db;
							}
							goto label_057655e5;
						}
					}
				}
			}
		}
	label_057655e0: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001B7")]
	[Address(RVA = "0x5665960", Offset = "0x5664960", VA = "0x5665960")]
	public PhotonPeer(ConnectionProtocol protocolType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$.ctor): 5 lines keep C-only constructs
		Dictionary<ConnectionProtocol, Type>* targetAddress;
		Il2CppType handle;
		object pIVar1;
		Dictionary<ConnectionProtocol, Type> pSVar2;
		Type pSVar3;
		MethodInfo method_00;

		this.TargetFramework = 2;
		this.ClientSdkId = 0xf;
		this.DebugOut = 1;
		this.useByteArraySlicePoolForEvents = false;
		this.wrapIncomingStructs = false;
		this.SendInCreationOrder = true;
		this.SequenceDeltaLimitResends = 100;
		this.SequenceDeltaLimitSends = 0x4b;
		this.ChannelCount = 2;
		this.EnableEncryptedFlag = false;
		this.SentCountAllowance = 7;
		this.InitialResendTimeMax = 400;
		this.TimePingInterval = 1000;
		this.PingUsedAsInit = false;
		this.disconnectTimeout = 10000;
		this.mtu = 0x4b0;
		this.trafficStatsEnabled = false;
		pIVar1 = new object();
		this.SendOutgoingLockObject = pIVar1;
		pIVar1 = new object();
		this.DispatchLockObject = pIVar1;
		pIVar1 = new object();
		this.EnqueueLock = pIVar1;
		base();
		this._TransportProtocol_k__BackingField = protocolType;
		pSVar2 = new Dictionary<ConnectionProtocol, Type>(5);
		targetAddress = &this.SocketImplementationConfig;
		this.SocketImplementationConfig = pSVar2;
		handle = TypeRef_ExitGames_Client_Photon_SocketUdp;
		pSVar2 = this.SocketImplementationConfig;
		pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		if (pSVar2 != null) {
			pSVar2.set_Item(0, (object)pSVar3);
			pSVar2 = *targetAddress;
			pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_ExitGames_Client_Photon_SocketTcp);
			if (pSVar2 != null) {
				pSVar2.set_Item(1, (object)pSVar3);
				pSVar2 = *targetAddress;
				pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_ExitGames_Client_Photon_PhotonClientWebSocket);
				if (pSVar2 != null) {
					pSVar2.set_Item(4, (object)pSVar3);
					pSVar2 = *targetAddress;
					pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_ExitGames_Client_Photon_PhotonClientWebSocket);
					if (pSVar2 != null) {
						method_00 = (MethodInfo)&g_data_00000005;
						pSVar2.set_Item(5, (object)pSVar3);
						this.CreatePeerBase();
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001B8")]
	[Address(RVA = "0x5665D60", Offset = "0x5664D60", VA = "0x5665D60")]
	public PhotonPeer(IPhotonPeerListener listener, ConnectionProtocol protocolType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$.ctor): clean


		base(protocolType);
		this._Listener_k__BackingField = listener;
		return;
	}

	[Token(Token = "0x60001B9")]
	[Address(RVA = "0x5665D90", Offset = "0x5664D90", VA = "0x5665D90", Slot = "6")]
	public virtual bool Connect(string serverAddress, string appId, [Optional] object photonToken, [Optional] object customInitData)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$Connect): clean
		bool bVar1;

		bVar1 = this.Connect(serverAddress, null, appId, photonToken, customInitData);
		return bVar1;
	}

	[Token(Token = "0x60001BA")]
	[Address(RVA = "0x5665DC0", Offset = "0x5664DC0", VA = "0x5665DC0", Slot = "7")]
	public virtual bool Connect(string serverAddress, string proxyServerAddress, string appId, object photonToken, [Optional] object customInitData)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$Connect): 11 lines keep C-only constructs
		byte bVar1;
		PeerBase pEVar2;
		Dictionary<ConnectionProtocol, Type> pSVar5;
		Type type;
		PeerBase obj;
		IPhotonSocket pEVar6;
		bool bVar7;
		sbyte cVar8;
		Object[] args;
		object pIVar10;
		IPhotonSocket pEVar11;
		String pSVar12;
		String str3;
		MethodInfo method_00;
		byte uStack_aa;
		bool bStack_a9;
		Type pSStack_a8;
		object pIStack_a0;
		String pSStack_98;
		object pIStack_90;
		Enum SStack_88;
		String pSStack_70;
		object pIStack_68;
		object* ppIStack_50;
		bool pbStack_40;
		object* ppIStack_38;

		pSStack_98 = serverAddress;
		pIStack_a0 = null;
		uStack_aa = 0;
		pSStack_a8 = null;
		pIStack_90 = this.DispatchLockObject;
		bStack_a9 = false;
		pbStack_40 = &bStack_a9;
		ppIStack_38 = &pIStack_90;
		Monitor.Enter(pIStack_90, pbStack_40);
		pIStack_a0 = this.SendOutgoingLockObject;
		uStack_aa = false;
		method_00 = (MethodInfo)&uStack_aa;
		ppIStack_50 = &pIStack_a0;
		Monitor.Enter(pIStack_a0, (bool)method_00);
		pSVar12 = "Connect() can't be called if peer is not Disconnected. Not connecting.";
		pEVar2 = this.peerBase;
		if ((pEVar2 == null) || (pEVar2.peerConnectionState == 0)) {
			if (photonToken == null) {
				this.Encryptor = null;
				this.RandomizedSequenceNumbers = null;
				method_00 = null;
				this.RandomizeSequenceNumbers = false;
				this.GcmDatagramEncryption = false;
			}
			this.CreatePeerBase();
			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2.Reset();
			this.PingUsedAsInit = false;
			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2._ServerAddress_k__BackingField = pSStack_98;
			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2._ProxyServerAddress_k__BackingField = proxyServerAddress;
			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2.AppId = appId;
			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2.PhotonToken = photonToken;
			pEVar2 = this.peerBase;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2.CustomInitData = customInitData;
			pSStack_a8 = null;
			pSVar5 = this.SocketImplementationConfig;
			if (pSVar5 == null) {
				throw new NullReferenceException();
			}
			bVar7 = pSVar5.TryGetValue(this._TransportProtocol_k__BackingField, (object*)&pSStack_a8);
			if (bVar7) {
				this._SocketImplementation_k__BackingField = pSStack_a8;
				type = this._SocketImplementation_k__BackingField;
				pEVar2 = this.peerBase;
				pSStack_70 = proxyServerAddress;
				pIStack_68 = photonToken;
				args = (Object[])new object[1];
				if (args == null) {
					throw new NullReferenceException();
				}
				obj = this.peerBase;
				if ((obj != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)obj, (((args.obj).klass)._1).element_class), pIVar10 == null)) {
					pIVar10 = new ArrayTypeMismatchException();
					throw pIVar10;
				}
				if ((int)args.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				args[0] = (object)obj;
				pEVar11 = (IPhotonSocket)Activator.CreateInstance(type, args);
				pEVar6 = typeof(IPhotonSocket);
				if (pEVar2 == null) {
					throw new NullReferenceException();
				}
				if (pEVar11 == null) {
					pEVar2.PhotonSocket = null;
				}
				else {
					bVar1 = (typeof(IPhotonSocket)._2).typeHierarchyDepth;
					if (((((Il2CppClass)pEVar11.klass)._2).typeHierarchyDepth < bVar1) ||((((Il2CppClass)pEVar11.klass)._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(IPhotonSocket))) {
	label_057661bc: ;
						throw new InvalidCastException();
					}
					pEVar2.PhotonSocket = pEVar11;
					if (((((Il2CppClass)pEVar11.klass)._2).typeHierarchyDepth < bVar1) ||((((Il2CppClass)pEVar11.klass)._2).typeHierarchy[(ulong)bVar1 - 1] != (Il2CppClass)pEVar6)) goto label_057661bc;
				}
				pEVar2 = this.peerBase;
				if (pEVar2 == null) {
					throw new NullReferenceException();
				}
				cVar8 = pEVar2.unknown(pSStack_98, pSStack_70, appId, pIStack_68);
				goto joined_r0x057662f8;
			}
			pEVar2 = this.peerBase;
			SStack_88.klass = (Enum)typeof(ConnectionProtocol);
			SStack_88.monitor = (IntPtr)0xffffffffffffffff;
			pSVar12 = SStack_88.ToString();
			pSVar5 = this.SocketImplementationConfig;
			str3 = SupportClass.DictionaryToString((IDictionary)pSVar5, false);
			pSVar12 = String.Concat("Connect failed. SocketImplementationConfig is not set for protocol ", pSVar12, ": ", str3);
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2.EnqueueDebugReturn(1, pSVar12);
		}
		else {
			pIVar10 = (object)this._Listener_k__BackingField;
			if (pIVar10 == null) {
				throw new NullReferenceException();
			}
			pIVar10.DebugReturn(2, pSVar12);
		}
		cVar8 = false;
	joined_r0x057662f8: ;
		if (uStack_aa != false) {
			Monitor.Exit(pIStack_a0);
		}
		if (bStack_a9 != false) {
			Monitor.Exit(pIStack_90);
		}
		return cVar8 != false;
	}

	[Token(Token = "0x60001BB")]
	[Address(RVA = "0x5665C00", Offset = "0x5664C00", VA = "0x5665C00")]
	private void CreatePeerBase()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$CreatePeerBase): 5 lines keep C-only constructs
		PeerBase* ppEVar1;
		byte bVar2;
		PeerBase pEVar3;
		PeerBase pEVar4;
		byte bVar5;
		TPeer __this_00;
		EnetPeer __this_01;

		bVar5 = this._TransportProtocol_k__BackingField;
		if ((bVar5 < 6) && ((0x32U >> (bVar5 & 0x1f) & 1) != 0)) {
			__this_00 = (TPeer)this.peerBase;
			if (__this_00 == null) {
	label_05765c81: ;
				ppEVar1 = &this.peerBase;
				__this_00 = new TPeer();
				*ppEVar1 = (PeerBase)__this_00;
				if (__this_00 == null) goto label_05765d5a;
				bVar5 = this._TransportProtocol_k__BackingField;
			}
			else {
				bVar2 = (typeof(TPeer)._2).typeHierarchyDepth;
				if (((__this_00.klass._2).typeHierarchyDepth < bVar2) ||((__this_00.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(TPeer))) goto label_05765c81;
			}
			__this_00.DoFraming = bVar5 == 1;
		}
		else {
			pEVar4 = this.peerBase;
			if (pEVar4 == null) {
	label_05765cfa: ;
				ppEVar1 = &this.peerBase;
				__this_01 = new EnetPeer();
				*ppEVar1 = (PeerBase)__this_01;
			}
			else {
				pEVar3 = pEVar4.klass;
				bVar5 = (typeof(EnetPeer)._2).typeHierarchyDepth;
				if (((pEVar3._2).typeHierarchyDepth < bVar5) ||((pEVar3._2).typeHierarchy[(ulong)bVar5 - 1] !=typeof(EnetPeer))) goto label_05765cfa;
			}
		}
		pEVar4 = this.peerBase;
		if (pEVar4 != null) {
			pEVar4.photonPeer = this;
			pEVar4 = this.peerBase;
			if (pEVar4 != null) {
				pEVar4.usedTransportProtocol = this._TransportProtocol_k__BackingField;
				return;
			}
		}
	label_05765d5a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001BC")]
	[Address(RVA = "0x56666C0", Offset = "0x56656C0", VA = "0x56666C0", Slot = "8")]
	public virtual void Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$Disconnect): 7 lines keep C-only constructs
		PeerBase pEVar1;
		bool bStack_52;
		bool bStack_51;
		object pIStack_50;
		object pIStack_48;
		bool pbStack_38;
		object* ppIStack_30;
		bool pbStack_20;
		object* ppIStack_18;

		pIStack_50 = null;
		bStack_52 = false;
		pIStack_48 = this.DispatchLockObject;
		bStack_51 = false;
		pbStack_20 = &bStack_51;
		ppIStack_18 = &pIStack_48;
		Monitor.Enter(pIStack_48, pbStack_20);
		pIStack_50 = this.SendOutgoingLockObject;
		bStack_52 = false;
		pbStack_38 = &bStack_52;
		ppIStack_30 = &pIStack_50;
		Monitor.Enter(pIStack_50, pbStack_38);
		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		(*(pEVar1.klass.vtable)._11_unknown.methodPtr)();
		if (bStack_52 != false) {
			Monitor.Exit(pIStack_50);
		}
		if (bStack_51 != false) {
			Monitor.Exit(pIStack_48);
		}
		return;
	}

	[Token(Token = "0x60001BD")]
	[Address(RVA = "0x5666830", Offset = "0x5665830", VA = "0x5666830")]
	internal void OnDisconnectMessageCall(DisconnectMessage dm)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$OnDisconnectMessageCall): 1 lines keep C-only constructs
		Action<DisconnectMessage> pSVar1;
		code *vtableDispatch;

		pSVar1 = this.OnDisconnectMessage;
		if (pSVar1 == null) {
			return;
		}
		vtableDispatch = (code)pSVar1.invoke_impl;
		(*vtableDispatch)(pSVar1.method_code,dm,pSVar1.method,vtableDispatch);
		return;
	}

	[Token(Token = "0x60001BE")]
	[Address(RVA = "0x5666850", Offset = "0x5665850", VA = "0x5666850", Slot = "9")]
	public virtual void StopThread()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$StopThread): 7 lines keep C-only constructs
		PeerBase pEVar1;
		bool bStack_52;
		bool bStack_51;
		object pIStack_50;
		object pIStack_48;
		bool pbStack_38;
		object* ppIStack_30;
		bool pbStack_20;
		object* ppIStack_18;

		pIStack_50 = null;
		bStack_52 = false;
		pIStack_48 = this.DispatchLockObject;
		bStack_51 = false;
		pbStack_20 = &bStack_51;
		ppIStack_18 = &pIStack_48;
		Monitor.Enter(pIStack_48, pbStack_20);
		pIStack_50 = this.SendOutgoingLockObject;
		bStack_52 = false;
		pbStack_38 = &bStack_52;
		ppIStack_30 = &pIStack_50;
		Monitor.Enter(pIStack_50, pbStack_38);
		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		(*(pEVar1.klass.vtable)._12_unknown.methodPtr)();
		if (bStack_52 != false) {
			Monitor.Exit(pIStack_50);
		}
		if (bStack_51 != false) {
			Monitor.Exit(pIStack_48);
		}
		return;
	}

	[Token(Token = "0x60001BF")]
	[Address(RVA = "0x56669C0", Offset = "0x56659C0", VA = "0x56669C0", Slot = "10")]
	public virtual void FetchServerTimestamp()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$FetchServerTimestamp): 3 lines keep C-only constructs
		PeerBase pEVar1;
		Il2CppMethodPointer vtableDispatch;
		ulong in_RDX;

		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = (pEVar1.klass.vtable)._13_unknown.methodPtr;
		(*vtableDispatch)(pEVar1,(pEVar1.klass.vtable)._13_unknown.method,in_RDX,vtableDispatch);
		return;
	}

	[Token(Token = "0x60001C0")]
	[Address(RVA = "0x56669F0", Offset = "0x56659F0", VA = "0x56669F0")]
	public bool EstablishEncryption()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$EstablishEncryption): 1 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		PeerBase __this_00;
		bool bVar3;
		Func<bool> __this_01;

		if (Il2CppMethodInitialized_0754495d == false) {
			Il2CppMethodInitialized_0754495d = true;
			uVar2 = (typeof(PhotonPeer)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonPeer)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			cVar1 = PhotonPeer.AsyncKeyExchange;
		}
		else {
			cVar1 = *(sbyte)((long)(typeof(PhotonPeer)).static_fields + 0x18 );
		}
		if (cVar1 == false) {
			__this_00 = this.peerBase;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return bVar3;
		}
		__this_01 = new Func<bool>((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_PhotonPeer_EstablishEncryption_b__223_0);
		SupportClass.StartBackgroundCalls(__this_01, 100, "");
		return true;
	}

	[Token(Token = "0x60001C1")]
	[Address(RVA = "0x5666B30", Offset = "0x5665B30", VA = "0x5666B30")]
	public bool InitDatagramEncryption(byte[] encryptionSecret, byte[] hmacSecret, bool randomizedSequenceNumbers = false, bool chainingModeGCM = false)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$InitDatagramEncryption): 12 lines keep C-only constructs
		int mtu;
		bool bVar2;
		object pIVar3;
		object pIVar4;
		EncryptorNet __this_00;
		Type pSVar6;
		String pSVar7;
		String str3;
		String pSVar8;
		Il2CppClass pIVar9;
		NullReferenceException __this_01;
		MethodInfo lastManagedFrame;
		IPhotonEncryptor* ppEVar11;
		bool bStack_3e;
		bool bStack_3d;
		int iStack_3c;
		Byte[] pSStack_38;

		bStack_3e = chainingModeGCM;
		bStack_3d = randomizedSequenceNumbers;
		pSStack_38 = hmacSecret;
		iStack_3c = 0;
		pSVar6 = this.encryptorType;
		bVar2 = (pSVar6 != null);
		if (bVar2) {
			pIVar3 = Activator.CreateInstance(this.encryptorType);
			if (pIVar3 == null) {
				this.Encryptor = null;
			}
			else {
				pIVar4 = (pIVar3 as IPhotonEncryptor);
				if (pIVar4 == null) {
	label_05766fd1: ;
					throw new InvalidCastException();
				}
				this.Encryptor = (IPhotonEncryptor)pIVar4;
				pIVar4 = (pIVar3 as IPhotonEncryptor);
				if (pIVar4 == null) goto label_05766fd1;
			}
			ppEVar11 = &this.Encryptor;
			pSVar8 = "Datagram encryptor creation by type failed, Activator.CreateInstance() returned null";
			if (*ppEVar11 == null) {
				pIVar3 = (object)this._Listener_k__BackingField;
				if (pIVar3 == null) {
					throw new NullReferenceException();
				}
				pIVar9 = pIVar3.klass;
				pIVar3.DebugReturn(2, pSVar8);
			}
		}
		pIVar3 = (object)this.Encryptor;
		if (pIVar3 == null) {
			ppEVar11 = &this.Encryptor;
			__this_00 = new EncryptorNet();
			*ppEVar11 = (IPhotonEncryptor)__this_00;
			pIVar3 = (object)*ppEVar11;
			if (pIVar3 == null) {
				pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(NullReferenceException));
				__this_01 = (NullReferenceException)il2cpp_codegen_object_new(pIVar9);
				pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Can not init datagram encryption. No suitable encryptor found or provided.");
				__this_01 = new NullReferenceException(pSVar8);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_InitDatagramEncryption);
				throw (object)__this_01;
			}
		}
		pIVar4 = (object)this._Listener_k__BackingField;
		pSVar7 = null;
		pSVar6 = pIVar3.GetType();
		pSVar8 = "Datagram encryptor of type ";
		if (pSVar6 != null) {
			pSVar7 = pSVar6.ToString();
		}
		iStack_3c = 2;
		str3 = iStack_3c.ToString();
		pSVar8 = String.Concat(pSVar8, pSVar7, " created. Api version: ", str3);
		if (pIVar4 != null) {
			pIVar9 = pIVar4.klass;
			pIVar4.DebugReturn(3, pSVar8);
			pIVar3 = (object)this._Listener_k__BackingField;
			pSVar8 = bStack_3e.ToString();
			pSVar7 = bStack_3d.ToString();
			pSVar8 = String.Concat("Datagram encryptor initialization: GCM = ", pSVar8, ", random seq num = ", pSVar7);
			if (pIVar3 != null) {
				pIVar9 = pIVar3.klass;
				pIVar3.DebugReturn(3, pSVar8);
				bVar2 = bStack_3e;
				pIVar3 = (object)this.Encryptor;
				if (pIVar3 != null) {
					mtu = this.mtu;
					pIVar9 = pIVar3.klass;
					pIVar3.DebugReturn(encryptionSecret, pSStack_38, null, bVar2, mtu);
					if (bStack_3d != false) {
						this.RandomizedSequenceNumbers = encryptionSecret;
						this.RandomizeSequenceNumbers = true;
						this.GcmDatagramEncryption = bStack_3e;
					}
					return true;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001C2")]
	[Address(RVA = "0x5667130", Offset = "0x5666130", VA = "0x5667130")]
	public void InitPayloadEncryption(byte[] secret)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$InitPayloadEncryption): clean
		this.PayloadEncryptionSecret = secret;
		return;
	}

	[Token(Token = "0x60001C3")]
	[Address(RVA = "0x5667150", Offset = "0x5666150", VA = "0x5667150", Slot = "11")]
	public virtual void Service()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$Service): clean
		bool bVar1;

		do {
			bVar1 = this.DispatchIncomingCommands();
		} while (bVar1);
		do {
			bVar1 = this.SendOutgoingCommands();
		} while (bVar1);
		return;
	}

	[Token(Token = "0x60001C4")]
	[Address(RVA = "0x56671A0", Offset = "0x56661A0", VA = "0x56671A0", Slot = "12")]
	public virtual bool SendOutgoingCommands()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$SendOutgoingCommands): 4 lines keep C-only constructs
		TrafficStatsGameLevel __this_00;
		PeerBase pEVar1;
		byte uVar2;
		bool bStack_31;
		object pIStack_30;
		bool pbStack_20;
		object* ppIStack_18;

		if (this.trafficStatsEnabled != false) {
			__this_00 = this._TrafficStatsGameLevel_k__BackingField;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.SendOutgoingCommandsCalled();
		}
		pIStack_30 = this.SendOutgoingLockObject;
		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppIStack_18 = &pIStack_30;
		Monitor.Enter(pIStack_30, pbStack_20);
		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		uVar2 = (*(pEVar1.klass.vtable)._16_unknown.methodPtr)();
		if (bStack_31 != false) {
			Monitor.Exit(pIStack_30);
		}
		return (bool)uVar2;
	}

	[Token(Token = "0x60001C5")]
	[Address(RVA = "0x56672A0", Offset = "0x56662A0", VA = "0x56672A0", Slot = "13")]
	public virtual bool SendAcksOnly()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$SendAcksOnly): 3 lines keep C-only constructs
		TrafficStatsGameLevel __this_00;
		PeerBase pEVar1;
		bool bVar2;
		bool bStack_31;
		object pIStack_30;
		bool pbStack_20;
		object* ppIStack_18;

		if (this.trafficStatsEnabled != false) {
			__this_00 = this._TrafficStatsGameLevel_k__BackingField;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.SendOutgoingCommandsCalled();
		}
		pIStack_30 = this.SendOutgoingLockObject;
		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppIStack_18 = &pIStack_30;
		Monitor.Enter(pIStack_30, pbStack_20);
		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		if (bStack_31 != false) {
			Monitor.Exit(pIStack_30);
		}
		return bVar2;
	}

	[Token(Token = "0x60001C6")]
	[Address(RVA = "0x56673A0", Offset = "0x56663A0", VA = "0x56673A0", Slot = "14")]
	public virtual bool DispatchIncomingCommands()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$DispatchIncomingCommands): 4 lines keep C-only constructs
		TrafficStatsGameLevel __this_00;
		PeerBase pEVar1;
		byte uVar2;
		bool bStack_31;
		object pIStack_30;
		bool pbStack_20;
		object* ppIStack_18;

		if (this.trafficStatsEnabled != false) {
			__this_00 = this._TrafficStatsGameLevel_k__BackingField;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.DispatchIncomingCommandsCalled() ;
		}
		pIStack_30 = this.DispatchLockObject;
		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppIStack_18 = &pIStack_30;
		Monitor.Enter(pIStack_30, pbStack_20);
		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.ByteCountCurrentDispatch = 0;
		uVar2 = (*(pEVar1.klass.vtable)._19_unknown.methodPtr)();
		if (bStack_31 != false) {
			Monitor.Exit(pIStack_30);
		}
		return (bool)uVar2;
	}

	[Token(Token = "0x60001C7")]
	[Address(RVA = "0x56674B0", Offset = "0x56664B0", VA = "0x56674B0", Slot = "15")]
	public virtual bool SendOperation(byte operationCode, Dictionary<byte, object> operationParameters, SendOptions sendOptions)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$SendOperation): 17 lines keep C-only constructs
		PeerBase pEVar1;
		sbyte cVar2;
		StreamBuffer pEVar3;
		String str3;
		String[] values;
		String pSVar4;
		VirtualInvokeData pVVar5;
		Il2CppClass pIVar6;
		ArgumentException __this_00;
		MethodInfo lastManagedFrame;
		ulong uVar7;
		Il2CppRuntimeInterfaceOffsetPair pIVar8;
		object pIVar9;
		long lVar10;
		bool bStack_52;
		byte uStack_51;
		Enum SStack_50;
		object* ppIStack_40;
		object pIStack_38;
		SendOptions EStack_30;

		uStack_51 = operationCode;
		EStack_30 = sendOptions;
		pEVar1 = this.peerBase;
		if (((ulong)sendOptions >> 0x20 & 1) == 0) {
			if (pEVar1 == null) goto label_057679ac;
		}
		else {
			if (pEVar1 == null) goto label_057679ac;
			if ((pEVar1.isEncryptionAvailable == false) && (pEVar1.usedTransportProtocol != 5)) {
				pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
				__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar6);
				pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Can't use encryption yet. Exchange keys first.");
				__this_00 = new ArgumentException(pSVar4);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_SendOperation);
				throw (object)__this_00;
			}
		}
		if (pEVar1.peerConnectionState == 3) {
			if (sendOptions.Channel < this.ChannelCount) {
				pIStack_38 = this.EnqueueLock;
				bStack_52 = false;
				SStack_50.klass = null;
				SStack_50.monitor = &bStack_52;
				ppIStack_40 = &pIStack_38;
				Monitor.Enter(pIStack_38, SStack_50.monitor);
				pEVar1 = this.peerBase;
				if (pEVar1 == null) {
					throw new NullReferenceException();
				}
				pEVar3 = pEVar1.SerializeOperationToMessage(operationCode, operationParameters, 2, (bool)(sendOptions.Encrypt & 1));
				pEVar1 = this.peerBase;
				if (pEVar1 == null) {
					throw new NullReferenceException();
				}
				cVar2 = pEVar1.unknown(pEVar3);
				if (bStack_52 != false) {
					Monitor.Exit(pIStack_38);
				}
				goto label_05767995;
			}
			if (this.DebugOut != 0) {
				pIVar9 = (object)this._Listener_k__BackingField;
				values = (String[])new string[5];
				if (values == null) goto label_057679ac;
				if ((int)values.Length == 0) {
	label_057679b1: ;
					throw new IndexOutOfRangeException();
				}
				values[0] = "Cannot send op: Selected channel (";
				pSVar4 = EStack_30.Channel.ToString();
				if ((values.Length & 0xfffffffe) == 0) goto label_057679b1;
				values[1] = pSVar4;
				if ((uint)values.Length < 3) goto label_057679b1;
				values[2] = ")>= channelCount (";
				pSVar4 = (this.ChannelCount).ToString();
				if ((values.Length & 0xfffffffc) == 0) goto label_057679b1;
				values[3] = pSVar4;
				if ((uint)values.Length < 5) goto label_057679b1;
				values[4] = ").";
				pSVar4 = String.Concat(values);
				if (pIVar9 == null) goto label_057679ac;
				pIVar6 = pIVar9.klass;
				uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
				pIVar9.OnStatusChanged(1, pSVar4);
			}
			pIVar9 = (object)this._Listener_k__BackingField;
			if (pIVar9 == null) goto label_057679ac;
			pIVar6 = pIVar9.klass;
			uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
			if (uVar7 != 0) {
				pIVar8 = (pIVar6._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(IPhotonPeerListener*)((long)&pIVar8.interfaceType + lVar10) == typeof(IPhotonPeerListener)) goto label_0576796e;
					lVar10 = lVar10 + 0x10;
				} while (uVar7 * 0x10 != lVar10);
			}
		}
		else {
			if (this.DebugOut != 0) {
				pIVar9 = (object)this._Listener_k__BackingField;
				pSVar4 = uStack_51.ToString();
				pEVar1 = this.peerBase;
				if (pEVar1 == null) goto label_057679ac;
				SStack_50.klass = (Enum)typeof(ConnectionStateValue);
				SStack_50.monitor = (IntPtr)0xffffffffffffffff;
				ppIStack_40 = (object*)CONCAT71(ppIStack_40._1_7_, pEVar1.peerConnectionState);
				str3 = SStack_50.ToString();
				pSVar4 = String.Concat("Cannot send op: ", pSVar4, " Not connected. PeerState: ", str3);
				if (pIVar9 == null) goto label_057679ac;
				pIVar6 = pIVar9.klass;
				uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
				pIVar9.OnStatusChanged(1, pSVar4);
			}
			pIVar9 = (object)this._Listener_k__BackingField;
			if (pIVar9 == null) {
	label_057679ac: ;
				throw new NullReferenceException();
			}
			pIVar6 = pIVar9.klass;
			uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
			if (uVar7 != 0) {
				pIVar8 = (pIVar6._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(IPhotonPeerListener*)((long)&pIVar8.interfaceType + lVar10) == typeof(IPhotonPeerListener)) goto label_0576796e;
					lVar10 = lVar10 + 0x10;
				} while (uVar7 * 0x10 != lVar10);
			}
		}
	label_05767985: ;
		pIVar9.OnStatusChanged(0x406);
		cVar2 = false;
	label_05767995: ;
		return cVar2 != false;
	label_0576796e: ;
		pVVar5 = pIVar6.vtable + (*(int)((long)&pIVar8.offset + lVar10) + 2);
		goto label_05767985;
	}

	[Token(Token = "0x60001C8")]
	[Address(RVA = "0x5667A60", Offset = "0x5666A60", VA = "0x5667A60", Slot = "16")]
	public virtual bool SendOperation(byte operationCode, ParameterDictionary operationParameters, SendOptions sendOptions)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$SendOperation): 17 lines keep C-only constructs
		PeerBase pEVar1;
		sbyte cVar2;
		StreamBuffer pEVar3;
		String str3;
		String[] values;
		String pSVar4;
		VirtualInvokeData pVVar5;
		Il2CppClass pIVar6;
		ArgumentException __this_00;
		MethodInfo lastManagedFrame;
		ulong uVar7;
		Il2CppRuntimeInterfaceOffsetPair pIVar8;
		object pIVar9;
		long lVar10;
		bool bStack_52;
		byte uStack_51;
		Enum SStack_50;
		object* ppIStack_40;
		object pIStack_38;
		SendOptions EStack_30;

		uStack_51 = operationCode;
		EStack_30 = sendOptions;
		pEVar1 = this.peerBase;
		if (((ulong)sendOptions >> 0x20 & 1) == 0) {
			if (pEVar1 == null) goto label_05767f5c;
		}
		else {
			if (pEVar1 == null) goto label_05767f5c;
			if ((pEVar1.isEncryptionAvailable == false) && (pEVar1.usedTransportProtocol != 5)) {
				pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
				__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar6);
				pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Can't use encryption yet. Exchange keys first.");
				__this_00 = new ArgumentException(pSVar4);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_SendOperation_71aff30);
				throw (object)__this_00;
			}
		}
		if (pEVar1.peerConnectionState == 3) {
			if (sendOptions.Channel < this.ChannelCount) {
				pIStack_38 = this.EnqueueLock;
				bStack_52 = false;
				SStack_50.klass = null;
				SStack_50.monitor = &bStack_52;
				ppIStack_40 = &pIStack_38;
				Monitor.Enter(pIStack_38, SStack_50.monitor);
				pEVar1 = this.peerBase;
				if (pEVar1 == null) {
					throw new NullReferenceException();
				}
				pEVar3 = pEVar1.SerializeOperationToMessage(operationCode, operationParameters, 2, (bool)(sendOptions.Encrypt & 1));
				pEVar1 = this.peerBase;
				if (pEVar1 == null) {
					throw new NullReferenceException();
				}
				cVar2 = pEVar1.unknown(pEVar3);
				if (bStack_52 != false) {
					Monitor.Exit(pIStack_38);
				}
				goto label_05767f45;
			}
			if (this.DebugOut != 0) {
				pIVar9 = (object)this._Listener_k__BackingField;
				values = (String[])new string[5];
				if (values == null) goto label_05767f5c;
				if ((int)values.Length == 0) {
	label_05767f61: ;
					throw new IndexOutOfRangeException();
				}
				values[0] = "Cannot send op: Selected channel (";
				pSVar4 = EStack_30.Channel.ToString();
				if ((values.Length & 0xfffffffe) == 0) goto label_05767f61;
				values[1] = pSVar4;
				if ((uint)values.Length < 3) goto label_05767f61;
				values[2] = ")>= channelCount (";
				pSVar4 = (this.ChannelCount).ToString();
				if ((values.Length & 0xfffffffc) == 0) goto label_05767f61;
				values[3] = pSVar4;
				if ((uint)values.Length < 5) goto label_05767f61;
				values[4] = ").";
				pSVar4 = String.Concat(values);
				if (pIVar9 == null) goto label_05767f5c;
				pIVar6 = pIVar9.klass;
				uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
				pIVar9.OnStatusChanged(1, pSVar4);
			}
			pIVar9 = (object)this._Listener_k__BackingField;
			if (pIVar9 == null) goto label_05767f5c;
			pIVar6 = pIVar9.klass;
			uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
			if (uVar7 != 0) {
				pIVar8 = (pIVar6._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(IPhotonPeerListener*)((long)&pIVar8.interfaceType + lVar10) == typeof(IPhotonPeerListener)) goto label_05767f1e;
					lVar10 = lVar10 + 0x10;
				} while (uVar7 * 0x10 != lVar10);
			}
		}
		else {
			if (this.DebugOut != 0) {
				pIVar9 = (object)this._Listener_k__BackingField;
				pSVar4 = uStack_51.ToString();
				pEVar1 = this.peerBase;
				if (pEVar1 == null) goto label_05767f5c;
				SStack_50.klass = (Enum)typeof(ConnectionStateValue);
				SStack_50.monitor = (IntPtr)0xffffffffffffffff;
				ppIStack_40 = (object*)CONCAT71(ppIStack_40._1_7_, pEVar1.peerConnectionState);
				str3 = SStack_50.ToString();
				pSVar4 = String.Concat("Cannot send op: ", pSVar4, " Not connected. PeerState: ", str3);
				if (pIVar9 == null) goto label_05767f5c;
				pIVar6 = pIVar9.klass;
				uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
				pIVar9.OnStatusChanged(1, pSVar4);
			}
			pIVar9 = (object)this._Listener_k__BackingField;
			if (pIVar9 == null) {
	label_05767f5c: ;
				throw new NullReferenceException();
			}
			pIVar6 = pIVar9.klass;
			uVar7 = (ulong)(pIVar6._2).interface_offsets_count;
			if (uVar7 != 0) {
				pIVar8 = (pIVar6._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(IPhotonPeerListener*)((long)&pIVar8.interfaceType + lVar10) == typeof(IPhotonPeerListener)) goto label_05767f1e;
					lVar10 = lVar10 + 0x10;
				} while (uVar7 * 0x10 != lVar10);
			}
		}
	label_05767f35: ;
		pIVar9.OnStatusChanged(0x406);
		cVar2 = false;
	label_05767f45: ;
		return cVar2 != false;
	label_05767f1e: ;
		pVVar5 = pIVar6.vtable + (*(int)((long)&pIVar8.offset + lVar10) + 2);
		goto label_05767f35;
	}

	[Token(Token = "0x60001C9")]
	[Address(RVA = "0x5668010", Offset = "0x5667010", VA = "0x5668010")]
	public static bool RegisterType(Type customType, byte code, SerializeMethod serializeMethod, DeserializeMethod constructor)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$RegisterType): clean
		bool bVar1;

		bVar1 = Protocol.TryRegisterType(customType, code, serializeMethod, constructor);
		return bVar1;
	}

	[Token(Token = "0x60001CA")]
	[Address(RVA = "0x5668280", Offset = "0x5667280", VA = "0x5668280")]
	public static bool RegisterType(Type customType, byte code, SerializeStreamMethod serializeMethod, DeserializeStreamMethod constructor)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c (ExitGames.Client.Photon.PhotonPeer$$RegisterType): clean
		bool bVar1;

		bVar1 = Protocol.TryRegisterType(customType, code, serializeMethod, constructor);
		return bVar1;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/PhotonPeer.c.

	// ExitGames.Client.Photon.PhotonPeer$$.cctor: clean
	static PhotonPeer()
	{

		PhotonPeer.NativeSocketLibAvailable = false;
		PhotonPeer.NativePayloadEncryptionLibAvailable = false;
		PhotonPeer.NativeDatagramEncryptionLibAvailable = false;
		PhotonPeer.OutgoingStreamBufferSize = 0x4b0;
		PhotonPeer.AsyncKeyExchange = false;
		return;
	}

	// ExitGames.Client.Photon.PhotonPeer$$<EstablishEncryption>b__223_0: clean
	private bool EstablishEncryption_b__223_0()
	{
		PeerBase __this_00;

		__this_00 = this.peerBase;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.ExchangeKeysForEncryption(this.SendOutgoingLockObject);
		return false;
	}
}
