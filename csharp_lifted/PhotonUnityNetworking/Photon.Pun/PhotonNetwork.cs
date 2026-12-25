// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonNetwork
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonNetwork.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonNetwork.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Reflection;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000013")]
public static class PhotonNetwork
{
	[Token(Token = "0x2000014")]
	private struct RaiseEventBatch : IEquatable<RaiseEventBatch>
	{
		[Token(Token = "0x4000081")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		public byte Group;

		[Token(Token = "0x4000082")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x1")]
		public bool Reliable;

		[Token(Token = "0x60000E5")]
		[Address(RVA = "0x56E3BA0", Offset = "0x56E2BA0", VA = "0x56E3BA0", Slot = "2")]
		public override int GetHashCode()
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.RaiseEventBatch$$GetHashCode): clean
			return (int32_t)(byte)(this.Group * '\x02' | this.Reliable);
		}

		[Token(Token = "0x60000E6")]
		[Address(RVA = "0x56E3BB0", Offset = "0x56E2BB0", VA = "0x56E3BB0", Slot = "4")]
		public bool Equals(RaiseEventBatch other)
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.RaiseEventBatch$$Equals): clean
			if (((ushort)other >> 8 & 1) == (ushort)this.Reliable) {
				return this.Group == other.Group;
			}
			return false;
		}
	}

	[Token(Token = "0x2000015")]
	private class SerializeViewBatch : IEquatable<SerializeViewBatch>, IEquatable<RaiseEventBatch>
	{
		[Token(Token = "0x4000083")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
		public readonly RaiseEventBatch Batch;

		[Token(Token = "0x4000084")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
		public List<object> ObjectUpdates;

		[Token(Token = "0x4000085")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
		private int defaultSize;

		[Token(Token = "0x4000086")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x24")]
		private int offset;

		[Token(Token = "0x60000E7")]
		[Address(RVA = "0x56DF630", Offset = "0x56DE630", VA = "0x56DF630")]
		public SerializeViewBatch(RaiseEventBatch batch, int offset)
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.SerializeViewBatch$$.ctor): 5 lines keep C-only constructs
			List<object>* targetAddress;
			int piVar1;
			int capacity;
			uint uVar2;
			Object[] pSVar3;
			MethodInfo pMVar4;
			List<object> pSVar5;

			this.defaultSize = PhotonNetwork.ObjectsInOneUpdate;
			base();
			this.Batch = batch;
			capacity = this.defaultSize;
			pSVar5 = new List<object>(capacity);
			targetAddress = &this.ObjectUpdates;
			this.ObjectUpdates = pSVar5;
			this.offset = offset;
			if (offset < 1) {
				return;
			}
			while (true) {
				pMVar4 = MethodInfo_System_Collections_Generic_List_object_Add;
				pSVar5 = *targetAddress;
				if (!(pSVar5 != null)) break;
				piVar1 = &pSVar5._version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = pSVar5._items;
				if (pSVar3 == null) break;
				uVar2 = pSVar5._size;
				if (uVar2 < (uint)pSVar3.Length) {
					pSVar5._size = uVar2 + 1;
					pSVar3[(int)uVar2] = null;
					offset = offset + -1;
					if (offset == 0) {
						return;
					}
				}
				else {
					pSVar5.AddWithResize(null);
					offset = offset + -1;
					if (offset == 0) {
						return;
					}
				}
			}
			throw new NullReferenceException();
		}

		[Token(Token = "0x60000E8")]
		[Address(RVA = "0x56E3BD0", Offset = "0x56E2BD0", VA = "0x56E3BD0", Slot = "2")]
		public override int GetHashCode()
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.SerializeViewBatch$$GetHashCode): clean
			return (int32_t)(byte)(this.Batch.Group * '\x02' | this.Batch.Reliable );
		}

		[Token(Token = "0x60000E9")]
		[Address(RVA = "0x56E3BE0", Offset = "0x56E2BE0", VA = "0x56E3BE0", Slot = "4")]
		public bool Equals(SerializeViewBatch other)
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.SerializeViewBatch$$Equals): 2 lines keep C-only constructs
			if (other == null) {
				throw new NullReferenceException();
			}
			if (((ushort)((uint)*(uint)&other.fields >> 8) & 1) ==(ushort)this.Batch.Reliable) {
				return this.Batch.Group == (uint8_t)*(uint)&other.fields;
			}
			return false;
		}

		[Token(Token = "0x60000EA")]
		[Address(RVA = "0x56E3C10", Offset = "0x56E2C10", VA = "0x56E3C10", Slot = "5")]
		public bool Equals(RaiseEventBatch other)
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.SerializeViewBatch$$Equals): clean
			if (((ushort)other >> 8 & 1) == (ushort)this.Batch.Reliable) {
				return this.Batch.Group == other.Group;
			}
			return false;
		}

		[Token(Token = "0x60000EB")]
		[Address(RVA = "0x56E3C30", Offset = "0x56E2C30", VA = "0x56E3C30", Slot = "0")]
		public override bool Equals(object obj)
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.SerializeViewBatch$$Equals): 3 lines keep C-only constructs
			byte bVar1;
			PhotonNetwork.RaiseEventBatch PVar2;

			if (obj != null) {
				bVar1 = (typeof(PhotonNetwork.SerializeViewBatch)._2).typeHierarchyDepth;
				if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(PhotonNetwork.SerializeViewBatch))) {
					PVar2 = this.Batch;
					if (((ushort)((uint)*(uint)&obj[1].klass >> 8) & 1) == (ushort)PVar2 >> 8) {
						return PVar2.Group == (uint8_t)*(uint)&obj[1].klass;
					}
				}
			}
			return false;
		}

		[Token(Token = "0x60000EC")]
		[Address(RVA = "0x56DFAC0", Offset = "0x56DEAC0", VA = "0x56DFAC0")]
		public void Clear()
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.SerializeViewBatch$$Clear): 4 lines keep C-only constructs
			int piVar1;
			int length;
			uint uVar2;
			List<object> pSVar3;
			Object[] pSVar4;
			int iVar6;

			pSVar3 = this.ObjectUpdates;
			if (pSVar3 == null) {
		label_057dfb9b: ;
				throw new NullReferenceException();
			}
			piVar1 = &pSVar3._version;
			*piVar1 = *piVar1 + 1;
			length = pSVar3._size;
			pSVar3._size = 0;
			if (0 < length) {
				Array.Clear((Array)pSVar3._items, 0, length);
			}
			if (0 < this.offset) {
				iVar6 = 0;
				do {
					while(true) {
						pSVar3 = this.ObjectUpdates;
						if (pSVar3 == null) goto label_057dfb9b;
						piVar1 = &pSVar3._version;
						*piVar1 = *piVar1 + 1;
						pSVar4 = pSVar3._items;
						if (pSVar4 == null) goto label_057dfb9b;
						uVar2 = pSVar3._size;
						if ((uint)pSVar4.Length <= uVar2) break;
						pSVar3._size = uVar2 + 1;
						pSVar4[(int)uVar2] = null;
						iVar6 = iVar6 + 1;
						if (this.offset <= iVar6) {
							return;
						}
					}
					pSVar3.AddWithResize(null);
					iVar6 = iVar6 + 1;
				} while (iVar6 < this.offset);
			}
			return;
		}

		[Token(Token = "0x60000ED")]
		[Address(RVA = "0x56DF780", Offset = "0x56DE780", VA = "0x56DF780")]
		public void Add(List<object> viewData)
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork.SerializeViewBatch$$Add): 7 lines keep C-only constructs
			int piVar1;
			int iVar2;
			uint uVar3;
			List<object> pSVar4;
			Object[] pSVar5;
			int iVar6;
			Il2CppClass klass;
			Exception __this_00;
			String message;
			MethodInfo pMVar7;

			pSVar4 = this.ObjectUpdates;
			if (pSVar4 != null) {
				iVar2 = pSVar4._size;
				iVar6 = pSVar4.Capacity;
				if (iVar6 <= iVar2) {
					klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
					__this_00 = (Exception)il2cpp_codegen_object_new(klass);
					message = il2cpp_codegen_get_runtime_metadata(&"Can't add. Size exceeded.");
					__this_00 = new Exception(message);
					pMVar7 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_SerializeViewBatch_Add);
					throw (object)__this_00;
				}
				pSVar4 = this.ObjectUpdates;
				if (pSVar4 != null) {
					piVar1 = &pSVar4._version;
					*piVar1 = *piVar1 + 1;
					pSVar5 = pSVar4._items;
					if (pSVar5 != null) {
						uVar3 = pSVar4._size;
						if (uVar3 < (uint)pSVar5.Length) {
							pSVar4._size = uVar3 + 1;
							pSVar5[(int)uVar3] = (object)viewData;
							return;
						}
						pSVar4.AddWithResize((object)viewData);
						return;
					}
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x4000031")]
	public const string PunVersion = "2.43";

	[Token(Token = "0x4000032")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	public static LoadBalancingClient NetworkingClient;

	[Token(Token = "0x4000033")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x8")]
	public static readonly int MAX_VIEW_IDS;

	[Token(Token = "0x4000034")]
	public const string ServerSettingsFileName = "PhotonServerSettings";

	[Token(Token = "0x4000035")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	private static ServerSettings photonServerSettings;

	[Token(Token = "0x4000036")]
	private const string PlayerPrefsKey = "PUNCloudBestRegion";

	[Token(Token = "0x4000037")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	public static ConnectMethod ConnectMethod;

	[Token(Token = "0x4000038")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1C")]
	public static PunLogLevel LogLevel;

	[Token(Token = "0x4000039")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	public static bool EnableCloseConnection;

	[Token(Token = "0x400003A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x24")]
	public static float PrecisionForVectorSynchronization;

	[Token(Token = "0x400003B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
	public static float PrecisionForQuaternionSynchronization;

	[Token(Token = "0x400003C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x2C")]
	public static float PrecisionForFloatSynchronization;

	[Token(Token = "0x400003D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	private static bool offlineMode;

	[Token(Token = "0x400003E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x38")]
	private static Room offlineModeRoom;

	[Token(Token = "0x400003F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	private static bool automaticallySyncScene;

	[Token(Token = "0x4000040")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x44")]
	private static int sendFrequency;

	[Token(Token = "0x4000041")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x48")]
	private static int serializationFrequency;

	[Token(Token = "0x4000042")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x4C")]
	private static bool isMessageQueueRunning;

	[Token(Token = "0x4000043")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x50")]
	private static double frametime;

	[Token(Token = "0x4000044")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	private static int frame;

	[Token(Token = "0x4000045")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	private static Stopwatch StartupStopwatch;

	[Token(Token = "0x4000046")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	public static float MinimalTimeScaleToDispatchInFixedUpdate;

	[Token(Token = "0x4000048")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x70")]
	private static int lastUsedViewSubId;

	[Token(Token = "0x4000049")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x74")]
	private static int lastUsedViewSubIdStatic;

	[Token(Token = "0x400004A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x78")]
	private static readonly HashSet<string> PrefabsWithoutMagicCallback;

	[Token(Token = "0x400004B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x80")]
	private static readonly Hashtable SendInstantiateEvHashtable;

	[Token(Token = "0x400004C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x88")]
	private static readonly RaiseEventOptions SendInstantiateRaiseEventOptions;

	[Token(Token = "0x400004D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x90")]
	private static HashSet<byte> allowedReceivingGroups;

	[Token(Token = "0x400004E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x98")]
	private static HashSet<byte> blockedSendingGroups;

	[Token(Token = "0x400004F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA0")]
	private static HashSet<PhotonView> reusablePVHashset;

	[Token(Token = "0x4000050")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA8")]
	private static NonAllocDictionary<int, PhotonView> photonViewList;

	[Token(Token = "0x4000051")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xB0")]
	[CompilerGenerated]
	private static Action<PhotonView, Player> m_OnOwnershipRequestEv;

	[Token(Token = "0x4000052")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xB8")]
	[CompilerGenerated]
	private static Action<PhotonView, Player> m_OnOwnershipTransferedEv;

	[Token(Token = "0x4000053")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC0")]
	[CompilerGenerated]
	private static Action<PhotonView, Player> m_OnOwnershipTransferFailedEv;

	[Token(Token = "0x4000054")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC8")]
	internal static byte currentLevelPrefix;

	[Token(Token = "0x4000055")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC9")]
	internal static bool loadingLevelAndPausedNetwork;

	[Token(Token = "0x4000056")]
	internal const string CurrentSceneProperty = "curScn";

	[Token(Token = "0x4000057")]
	internal const string CurrentScenePropertyLoadAsync = "curScnLa";

	[Token(Token = "0x4000058")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xD0")]
	private static IPunPrefabPool prefabPool;

	[Token(Token = "0x4000059")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xD8")]
	public static bool UseRpcMonoBehaviourCache;

	[Token(Token = "0x400005A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xE0")]
	private static readonly Dictionary<Type, List<MethodInfo>> monoRPCMethodsCache;

	[Token(Token = "0x400005B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xE8")]
	private static Dictionary<string, int> rpcShortcuts;

	[Token(Token = "0x400005C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xF0")]
	public static bool RunRpcCoroutines;

	[Token(Token = "0x400005D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xF8")]
	private static AsyncOperation _AsyncLevelLoadingOperation;

	[Token(Token = "0x400005E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x100")]
	private static float _levelLoadingProgress;

	[Token(Token = "0x400005F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x108")]
	private static readonly Type typePunRPC;

	[Token(Token = "0x4000060")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x110")]
	private static readonly Type typePhotonMessageInfo;

	[Token(Token = "0x4000061")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x118")]
	private static readonly object keyByteZero;

	[Token(Token = "0x4000062")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x120")]
	private static readonly object keyByteOne;

	[Token(Token = "0x4000063")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x128")]
	private static readonly object keyByteTwo;

	[Token(Token = "0x4000064")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x130")]
	private static readonly object keyByteThree;

	[Token(Token = "0x4000065")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x138")]
	private static readonly object keyByteFour;

	[Token(Token = "0x4000066")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x140")]
	private static readonly object keyByteFive;

	[Token(Token = "0x4000067")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x148")]
	private static readonly object keyByteSix;

	[Token(Token = "0x4000068")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x150")]
	private static readonly object keyByteSeven;

	[Token(Token = "0x4000069")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x158")]
	private static readonly object keyByteEight;

	[Token(Token = "0x400006A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x160")]
	private static readonly object[] emptyObjectArray;

	[Token(Token = "0x400006B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x168")]
	private static readonly Type[] emptyTypeArray;

	[Token(Token = "0x400006C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x170")]
	internal static List<PhotonView> foundPVs;

	[Token(Token = "0x400006D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x178")]
	private static readonly Hashtable removeFilter;

	[Token(Token = "0x400006E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x180")]
	private static readonly Hashtable ServerCleanDestroyEvent;

	[Token(Token = "0x400006F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x188")]
	private static readonly RaiseEventOptions ServerCleanOptions;

	[Token(Token = "0x4000070")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x190")]
	internal static RaiseEventOptions SendToAllOptions;

	[Token(Token = "0x4000071")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x198")]
	internal static RaiseEventOptions SendToOthersOptions;

	[Token(Token = "0x4000072")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1A0")]
	internal static RaiseEventOptions SendToSingleOptions;

	[Token(Token = "0x4000073")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1A8")]
	private static readonly Hashtable rpcFilterByViewId;

	[Token(Token = "0x4000074")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1B0")]
	private static readonly RaiseEventOptions OpCleanRpcBufferOptions;

	[Token(Token = "0x4000075")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1B8")]
	private static Hashtable rpcEvent;

	[Token(Token = "0x4000076")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1C0")]
	private static RaiseEventOptions RpcOptionsToAll;

	[Token(Token = "0x4000077")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1C8")]
	public static int ObjectsInOneUpdate;

	[Token(Token = "0x4000078")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1D0")]
	private static readonly PhotonStream serializeStreamOut;

	[Token(Token = "0x4000079")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1D8")]
	private static readonly PhotonStream serializeStreamIn;

	[Token(Token = "0x400007A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1E0")]
	private static RaiseEventOptions serializeRaiseEvOptions;

	[Token(Token = "0x400007B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1E8")]
	private static readonly Dictionary<RaiseEventBatch, SerializeViewBatch> serializeViewBatches;

	[Token(Token = "0x400007C")]
	public const int SyncViewId = 0;

	[Token(Token = "0x400007D")]
	public const int SyncCompressed = 1;

	[Token(Token = "0x400007E")]
	public const int SyncNullValues = 2;

	[Token(Token = "0x400007F")]
	public const int SyncFirstValue = 3;

	[Token(Token = "0x4000080")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1F0")]
	private static RegionHandler _cachedRegionHandler;

	[Token(Token = "0x17000002")]
	public static ServerSettings PhotonServerSettings
	{
		[Token(Token = "0x6000029")]
		[Address(RVA = "0x56C6200", Offset = "0x56C5200", VA = "0x56C6200")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_PhotonServerSettings): clean
			ServerSettings x;
			bool bVar1;

			x = PhotonNetwork.photonServerSettings;
			bVar1 = ((Object)x == null);
			if (bVar1) {
				PhotonNetwork.LoadOrCreateSettings(false);
			}
			return PhotonNetwork.photonServerSettings;
		}
		[Token(Token = "0x600002A")]
		[Address(RVA = "0x56CAFD0", Offset = "0x56C9FD0", VA = "0x56CAFD0")]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_PhotonServerSettings): clean

			PhotonNetwork.photonServerSettings = value;
			return;
		}
	}

	[Token(Token = "0x17000003")]
	public static string ServerAddress
	{
		[Token(Token = "0x600002B")]
		[Address(RVA = "0x56CB030", Offset = "0x56CA030", VA = "0x56CB030")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_ServerAddress): clean
			uint uVar1;
			LoadBalancingClient __this;
			String pSVar2;

			if (Il2CppMethodInitialized_07544bc6 == false) {
				Il2CppMethodInitialized_07544bc6 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				__this = PhotonNetwork.NetworkingClient;
			}
			else {
				__this = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (__this == null) {
				return "<not connected>";
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				__this = PhotonNetwork.NetworkingClient;
				if (__this == null) {
					throw new NullReferenceException();
				}
			}
			return pSVar2;
		}
	}

	[Token(Token = "0x17000004")]
	public static string CloudRegion
	{
		[Token(Token = "0x600002C")]
		[Address(RVA = "0x56CB0F0", Offset = "0x56CA0F0", VA = "0x56CB0F0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CloudRegion): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			bool bVar3;
			int iVar4;
			Il2CppClass pIVar5;

			if (Il2CppMethodInitialized_07544bc7 == false) {
				Il2CppMethodInitialized_07544bc7 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
				pIVar5 = typeof(PhotonNetwork);
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
				pIVar5 = typeof(PhotonNetwork);
			}
			if (pPVar2 == null) {
				typeof(PhotonNetwork) = (PhotonNetwork)pIVar5;
				return null;
			}
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar5;
			if ((pIVar5._2).cctor_finished_or_no_cctor == 0) {
				bVar3 = PhotonNetwork.IsConnected;
				pIVar5 = typeof(PhotonNetwork);
			}
			else {
				bVar3 = PhotonNetwork.IsConnected;
				pIVar5 = typeof(PhotonNetwork);
			}
			if (!bVar3) {
				typeof(PhotonNetwork) = (PhotonNetwork)pIVar5;
				return null;
			}
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar5;
			if ((pIVar5._2).cctor_finished_or_no_cctor == 0) {
				iVar4 = PhotonNetwork.Server;
			}
			else {
				iVar4 = PhotonNetwork.Server;
			}
			if (iVar4 == 2) {
				return null;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			pPVar2 = PhotonNetwork.NetworkingClient;
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			return pPVar2._CloudRegion_k__BackingField;
		}
	}

	[Token(Token = "0x17000005")]
	public static string CurrentCluster
	{
		[Token(Token = "0x600002D")]
		[Address(RVA = "0x56CB430", Offset = "0x56CA430", VA = "0x56CB430")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CurrentCluster): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bc8 == false) {
				Il2CppMethodInitialized_07544bc8 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				return null;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
			}
			return pPVar2._CurrentCluster_k__BackingField;
		}
	}

	[Token(Token = "0x17000006")]
	public static string BestRegionSummaryInPreferences
	{
		[Token(Token = "0x600002E")]
		[Address(RVA = "0x56CB4D0", Offset = "0x56CA4D0", VA = "0x56CB4D0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_BestRegionSummaryInPreferences): clean
			String pSVar1;

			pSVar1 = PlayerPrefs.GetString("PUNCloudBestRegion", null);
			return pSVar1;
		}
		[Token(Token = "0x600002F")]
		[Address(RVA = "0x56CB510", Offset = "0x56CA510", VA = "0x56CB510")]
		internal set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_BestRegionSummaryInPreferences): clean
			bool bVar1;
			String value_00;

			bVar1 = String.IsNullOrEmpty(value);
			if (bVar1) {
				PlayerPrefs.DeleteKey("PUNCloudBestRegion");
				return;
			}
			if (value == null) {
				throw new NullReferenceException();
			}
			value_00 = value.ToString();
			PlayerPrefs.SetString("PUNCloudBestRegion", value_00);
			return;
		}
	}

	[Token(Token = "0x17000007")]
	public static bool IsConnected
	{
		[Token(Token = "0x6000030")]
		[Address(RVA = "0x56CB1E0", Offset = "0x56CA1E0", VA = "0x56CB1E0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_IsConnected): clean
			sbyte cVar1;
			uint uVar2;
			Photon_Pun_PhotonNetwork_StaticFields pPVar3;
			bool bVar4;
			LoadBalancingClient __this;

			if (Il2CppMethodInitialized_07544bcb == false) {
				Il2CppMethodInitialized_07544bcb = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
			}
			if (Il2CppMethodInitialized_07544cc2 == false) {
				Il2CppMethodInitialized_07544cc2 = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
				pPVar3 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar3.offlineMode;
			}
			else {
				pPVar3 = (typeof(PhotonNetwork)).static_fields;
				cVar1 = pPVar3.offlineMode;
			}
			if (cVar1 != false) {
				return true;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				__this = PhotonNetwork.NetworkingClient;
			}
			else {
				__this = pPVar3.NetworkingClient;
			}
			if (__this == null) {
				return false;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				__this = PhotonNetwork.NetworkingClient;
				if (__this == null) {
					throw new NullReferenceException();
				}
			}
			return bVar4;
		}
	}

	[Token(Token = "0x17000008")]
	public static bool IsConnectedAndReady
	{
		[Token(Token = "0x6000031")]
		[Address(RVA = "0x56CB590", Offset = "0x56CA590", VA = "0x56CB590")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_IsConnectedAndReady): clean
			sbyte cVar1;
			uint uVar2;
			Photon_Pun_PhotonNetwork_StaticFields pPVar3;
			bool bVar4;
			LoadBalancingClient __this;

			if (Il2CppMethodInitialized_07544bcc == false) {
				Il2CppMethodInitialized_07544bcc = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
			}
			if (Il2CppMethodInitialized_07544cc2 == false) {
				Il2CppMethodInitialized_07544cc2 = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
				pPVar3 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar3.offlineMode;
			}
			else {
				pPVar3 = (typeof(PhotonNetwork)).static_fields;
				cVar1 = pPVar3.offlineMode;
			}
			if (cVar1 != false) {
				return true;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				__this = PhotonNetwork.NetworkingClient;
			}
			else {
				__this = pPVar3.NetworkingClient;
			}
			if (__this == null) {
				return false;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				__this = PhotonNetwork.NetworkingClient;
				if (__this == null) {
					throw new NullReferenceException();
				}
			}
			return bVar4;
		}
	}

	[Token(Token = "0x17000009")]
	public static ClientState NetworkClientState
	{
		[Token(Token = "0x6000032")]
		[Address(RVA = "0x56CB6A0", Offset = "0x56CA6A0", VA = "0x56CB6A0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_NetworkClientState): clean
			sbyte cVar1;
			uint uVar2;
			int iVar3;
			Photon_Pun_PhotonNetwork_StaticFields pPVar4;
			LoadBalancingClient pPVar5;

			if (Il2CppMethodInitialized_07544bcd == false) {
				Il2CppMethodInitialized_07544bcd = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
			}
			if (Il2CppMethodInitialized_07544cc2 == false) {
				Il2CppMethodInitialized_07544cc2 = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
				pPVar4 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar4.offlineMode;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				pPVar4 = (typeof(PhotonNetwork)).static_fields;
				cVar1 = pPVar4.offlineMode;
				uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (cVar1 != false) {
				if (uVar2 == 0) {
					pPVar4 = typeof(PhotonNetwork).static_fields;
				}
				if (pPVar4.offlineModeRoom == null) {
				}
				return iVar3;
			}
			if (uVar2 == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar5 = pPVar4.NetworkingClient;
			}
			if (pPVar5 == null) {
				return 0xe;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
				if (pPVar5 == null) {
					throw new NullReferenceException();
				}
			}
			return pPVar5.state;
		}
	}

	[Token(Token = "0x1700000A")]
	public static ServerConnection Server
	{
		[Token(Token = "0x6000033")]
		[Address(RVA = "0x56CB2F0", Offset = "0x56CA2F0", VA = "0x56CB2F0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_Server): 4 lines keep C-only constructs
			sbyte cVar1;
			uint uVar2;
			Photon_Pun_PhotonNetwork_StaticFields pPVar3;
			Room pPVar4;
			LoadBalancingClient pPVar5;
			Il2CppClass klass;

			if (Il2CppMethodInitialized_07544bce == false) {
				Il2CppMethodInitialized_07544bce = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
			}
			if (Il2CppMethodInitialized_07544cc2 == false) {
				Il2CppMethodInitialized_07544cc2 = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
				pPVar3 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar3.offlineMode;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				klass = typeof(PhotonNetwork);
			}
			else {
				pPVar3 = (typeof(PhotonNetwork)).static_fields;
				cVar1 = pPVar3.offlineMode;
				uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
				klass = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			if (cVar1 != false) {
				if (uVar2 == 0) {
				}
				pPVar4 = PhotonNetwork.CurrentRoom;
				return (int32_t)(pPVar4 != null);
			}
			if (uVar2 == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar5 = pPVar3.NetworkingClient;
			}
			if (pPVar5 == null) {
				return 2;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
				if (pPVar5 == null) {
					throw new NullReferenceException();
				}
			}
			return pPVar5._Server_k__BackingField;
		}
	}

	[Token(Token = "0x1700000B")]
	public static AuthenticationValues AuthValues
	{
		[Token(Token = "0x6000034")]
		[Address(RVA = "0x56CB800", Offset = "0x56CA800", VA = "0x56CB800")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_AuthValues): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bcf == false) {
				Il2CppMethodInitialized_07544bcf = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				return null;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
			}
			return pPVar2._AuthValues_k__BackingField;
		}
		[Token(Token = "0x6000035")]
		[Address(RVA = "0x56CB8A0", Offset = "0x56CA8A0", VA = "0x56CB8A0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_AuthValues): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bd0 == false) {
				Il2CppMethodInitialized_07544bd0 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				return;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
			}
			pPVar2._AuthValues_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000C")]
	public static TypedLobby CurrentLobby
	{
		[Token(Token = "0x6000036")]
		[Address(RVA = "0x56CB960", Offset = "0x56CA960", VA = "0x56CB960")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CurrentLobby): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bd1 == false) {
				Il2CppMethodInitialized_07544bd1 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			return pPVar2._CurrentLobby_k__BackingField;
		}
	}

	[Token(Token = "0x1700000D")]
	public static Room CurrentRoom
	{
		[Token(Token = "0x6000037")]
		[Address(RVA = "0x56C5950", Offset = "0x56C4950", VA = "0x56C5950")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CurrentRoom): clean
			sbyte cVar1;
			uint uVar2;
			Photon_Pun_PhotonNetwork_StaticFields pPVar3;
			LoadBalancingClient pPVar4;

			if (Il2CppMethodInitialized_07544bd2 == false) {
				Il2CppMethodInitialized_07544bd2 = true;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
				pPVar3 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar3.offlineMode;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				pPVar3 = (typeof(PhotonNetwork)).static_fields;
				cVar1 = pPVar3.offlineMode;
				uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (cVar1 != false) {
				if (uVar2 == 0) {
					pPVar3 = typeof(PhotonNetwork).static_fields;
				}
				return pPVar3.offlineModeRoom;
			}
			if (uVar2 == 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar4 = pPVar3.NetworkingClient;
			}
			if (pPVar4 == null) {
				return null;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 == null) {
					throw new NullReferenceException();
				}
			}
			return pPVar4._CurrentRoom_k__BackingField;
		}
	}

	[Token(Token = "0x1700000E")]
	public static Player LocalPlayer
	{
		[Token(Token = "0x6000038")]
		[Address(RVA = "0x56CB9E0", Offset = "0x56CA9E0", VA = "0x56CB9E0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_LocalPlayer): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bd3 == false) {
				Il2CppMethodInitialized_07544bd3 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				return null;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
			}
			return pPVar2._LocalPlayer_k__BackingField;
		}
	}

	[Token(Token = "0x1700000F")]
	public static string NickName
	{
		[Token(Token = "0x6000039")]
		[Address(RVA = "0x56CBA80", Offset = "0x56CAA80", VA = "0x56CBA80")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_NickName): clean
			uint uVar1;
			LoadBalancingClient __this;
			String pSVar2;

			if (Il2CppMethodInitialized_07544bd4 == false) {
				Il2CppMethodInitialized_07544bd4 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				__this = PhotonNetwork.NetworkingClient;
			}
			else {
				__this = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (__this == null) {
				throw new NullReferenceException();
			}
			return pSVar2;
		}
		[Token(Token = "0x600003A")]
		[Address(RVA = "0x56CBB00", Offset = "0x56CAB00", VA = "0x56CBB00")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_NickName): clean
			uint uVar1;
			LoadBalancingClient __this;

			if (Il2CppMethodInitialized_07544bd5 == false) {
				Il2CppMethodInitialized_07544bd5 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				__this = PhotonNetwork.NetworkingClient;
			}
			else {
				__this = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (__this == null) {
				throw new NullReferenceException();
			}
			__this.NickName = value;
			return;
		}
	}

	[Token(Token = "0x17000010")]
	public static Player[] PlayerList
	{
		[Token(Token = "0x600003B")]
		[Address(RVA = "0x56CBB90", Offset = "0x56CAB90", VA = "0x56CBB90")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_PlayerList): 9 lines keep C-only constructs
			uint uVar1;
			Dictionary<int, @object> __this;
			object @object;
			Room pPVar2;
			System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o source;
			Photon_Pun_PhotonNetwork___c_StaticFields pPVar3;
			Func<Player, int> __this_00;
			System_Linq_IOrderedEnumerable_TSource__o source_00;
			Player[] pPVar4;
			Il2CppClass klass;

			if (Il2CppMethodInitialized_07544bd6 == false) {
				Il2CppMethodInitialized_07544bd6 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				klass = typeof(PhotonNetwork);
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				klass = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.CurrentRoom;
			}
			else {
				pPVar2 = PhotonNetwork.CurrentRoom;
			}
			if (pPVar2 == null) {
				pPVar4 = (Player[])new Player[0];
				return pPVar4;
			}
			__this = (Dictionary<int, @object>)pPVar2.players;
			if (__this == null) {
				throw new NullReferenceException();
			}
			source = __this.Values;
			if ((typeof(PhotonNetwork.c)._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = typeof(PhotonNetwork.c).static_fields;
				__this_00 = pPVar3.__9__41_0;
			}
			else {
				pPVar3 = typeof(PhotonNetwork.c).static_fields;
				__this_00 = pPVar3.__9__41_0;
			}
			if (__this_00 == null) {
				if (((typeof(PhotonNetwork.c))._2).cctor_finished_or_no_cctor == 0) {
					pPVar3 = typeof(PhotonNetwork.c).static_fields;
				}
				@object = (object)pPVar3.__9;
				__this_00 = new Func<Player, int>(@object, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerList_b__41_0);
				pPVar3 = typeof(PhotonNetwork.c).static_fields;
				pPVar3.__9__41_0 = __this_00;
			}
			source_00 = Enumerable.OrderBy<Player, int>((System_Collections_Generic_IEnumerable_TSource__o)source, (System_Func_TSource__TKey__o)__this_00);
			pPVar4 = (Player[])Enumerable.ToArray<Player>((System_Collections_Generic_IEnumerable_TSource__o)source_00);
			return pPVar4;
		}
	}

	[Token(Token = "0x17000011")]
	public static Player[] PlayerListOthers
	{
		[Token(Token = "0x600003C")]
		[Address(RVA = "0x56CBD80", Offset = "0x56CAD80", VA = "0x56CBD80")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_PlayerListOthers): 11 lines keep C-only constructs
			uint uVar1;
			Dictionary<int, object> __this;
			object pIVar2;
			Room pPVar3;
			System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o source;
			Func<Player, int> __this_00;
			System_Linq_IOrderedEnumerable_TSource__o source_00;
			Photon_Pun_PhotonNetwork___c_StaticFields pPVar4;
			Func<Player, bool> __this_01;
			System_Collections_Generic_IEnumerable_TSource__o source_01;
			Player[] pPVar5;
			Il2CppClass klass;

			if (Il2CppMethodInitialized_07544bd7 == false) {
				Il2CppMethodInitialized_07544bd7 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				klass = typeof(PhotonNetwork);
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				klass = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			if (uVar1 == 0) {
				pPVar3 = PhotonNetwork.CurrentRoom;
			}
			else {
				pPVar3 = PhotonNetwork.CurrentRoom;
			}
			if (pPVar3 == null) {
				pPVar5 = (Player[])new Player[0];
				return pPVar5;
			}
			__this = (Dictionary<int, object>)pPVar3.players;
			if (__this == null) {
				throw new NullReferenceException();
			}
			source = __this.Values;
			if ((typeof(PhotonNetwork.c)._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = typeof(PhotonNetwork.c).static_fields;
				__this_00 = pPVar4.__9__43_0;
			}
			else {
				pPVar4 = typeof(PhotonNetwork.c).static_fields;
				__this_00 = pPVar4.__9__43_0;
			}
			if (__this_00 == null) {
				if (((typeof(PhotonNetwork.c))._2).cctor_finished_or_no_cctor == 0) {
					pPVar4 = typeof(PhotonNetwork.c).static_fields;
				}
				pIVar2 = (object)pPVar4.__9;
				__this_00 = new Func<Player, int>(pIVar2, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerListOthers_b__43_0);
				pPVar4 = typeof(PhotonNetwork.c).static_fields;
				pPVar4.__9__43_0 = __this_00;
			}
			source_00 = Enumerable.OrderBy<Player, int>((System_Collections_Generic_IEnumerable_TSource__o)source, (System_Func_TSource__TKey__o)__this_00);
			if ((typeof(PhotonNetwork.c)._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = typeof(PhotonNetwork.c).static_fields;
				__this_01 = pPVar4.__9__43_1;
			}
			else {
				pPVar4 = typeof(PhotonNetwork.c).static_fields;
				__this_01 = pPVar4.__9__43_1;
			}
			if (__this_01 == null) {
				if (((typeof(PhotonNetwork.c))._2).cctor_finished_or_no_cctor == 0) {
					pPVar4 = typeof(PhotonNetwork.c).static_fields;
				}
				pIVar2 = (object)pPVar4.__9;
				__this_01 = new Func<Player, bool>(pIVar2, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerListOthers_b__43_1);
				pPVar4 = typeof(PhotonNetwork.c).static_fields;
				pPVar4.__9__43_1 = __this_01;
			}
			source_01 = Enumerable.Where<Player>((System_Collections_Generic_IEnumerable_TSource__o)source_00, (System_Func_TSource__bool__o)__this_01);
			pPVar5 = (Player[])Enumerable.ToArray<Player>(source_01);
			return pPVar5;
		}
	}

	[Token(Token = "0x17000012")]
	public static bool OfflineMode
	{
		[Token(Token = "0x600003D")]
		[Address(RVA = "0x56CC040", Offset = "0x56CB040", VA = "0x56CC040")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_OfflineMode): clean
			uint uVar1;

			if (Il2CppMethodInitialized_07544bd8 == false) {
				Il2CppMethodInitialized_07544bd8 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return PhotonNetwork.offlineMode;
			}
			return (bool)*(byte)((long)(typeof(PhotonNetwork)).static_fields + 0x30) ;
		}
		[Token(Token = "0x600003E")]
		[Address(RVA = "0x56CC0B0", Offset = "0x56CB0B0", VA = "0x56CC0B0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_OfflineMode): clean
			sbyte cVar1;
			uint uVar2;
			LoadBalancingClient pPVar3;
			ConnectionCallbacksContainer __this;
			Room pPVar4;
			MatchMakingCallbacksContainer __this_00;
			bool bVar5;
			Photon_Pun_PhotonNetwork_StaticFields pPVar6;
			Il2CppClass pIVar7;

			if (Il2CppMethodInitialized_07544bd9 == false) {
				Il2CppMethodInitialized_07544bd9 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cc0d2;
		label_057cc121: ;
				cVar1 = PhotonNetwork.offlineMode;
				pIVar7 = typeof(PhotonNetwork);
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cc121;
		label_057cc0d2: ;
				cVar1 = PhotonNetwork.offlineMode;
				pIVar7 = typeof(PhotonNetwork);
			}
			if ((bool)cVar1 == value) {
				typeof(PhotonNetwork) = (PhotonNetwork)pIVar7;
				return;
			}
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar7;
			if (value) {
				if ((pIVar7._2).cctor_finished_or_no_cctor == 0) {
					bVar5 = PhotonNetwork.IsConnected;
					if (bVar5) goto label_057cc14f;
				}
				else {
					bVar5 = PhotonNetwork.IsConnected;
					if (bVar5) {
		label_057cc14f: ;
						Debug.LogError((Il2CppObject *)"Can't start OFFLINE mode while connected!");
						return;
					}
				}
			}
			pPVar3 = PhotonNetwork.NetworkingClient;
			if (pPVar3 != null) {
				bVar5 = pPVar3.IsConnected;
				if (bVar5) {
					pPVar3 = PhotonNetwork.NetworkingClient;
					if (pPVar3 == null) goto label_057cc36d;
					pPVar3.Disconnect(0x11);
				}
				pIVar7 = typeof(PhotonNetwork);
				pPVar6 = typeof(PhotonNetwork).static_fields;
				pPVar6.offlineMode = value;
				uVar2 = (((PhotonNetwork)pIVar7)._2).cctor_finished_or_no_cctor;
				if (value) {
					if (uVar2 == 0) {
						pPVar6 = typeof(PhotonNetwork).static_fields;
					}
					if (pPVar6.NetworkingClient != null) {
						(pPVar6.NetworkingClient).ChangeLocalID(-1);
						pPVar3 = PhotonNetwork.NetworkingClient;
						if ((pPVar3 != null) &&(__this = pPVar3.ConnectionCallbackTargets, __this != null)) {
							__this.OnConnectedToMaster();
							return;
						}
					}
				}
				else {
					if (uVar2 == 0) {
						pPVar6 = typeof(PhotonNetwork).static_fields;
						pIVar7 = typeof(PhotonNetwork);
					}
					pPVar4 = pPVar6.offlineModeRoom;
					if (pPVar4 != null) {
						PhotonNetwork.LeftRoomCleanup();
						pIVar7 = typeof(PhotonNetwork);
					}
					if ((pIVar7._2).cctor_finished_or_no_cctor == 0) {
						pIVar7 = typeof(PhotonNetwork);
					}
					pPVar6 = pIVar7.static_fields;
					pPVar6.offlineModeRoom = null;
					pPVar3 = PhotonNetwork.NetworkingClient;
					if (pPVar3 != null) {
						pPVar3._CurrentRoom_k__BackingField = null;
						pPVar3 = PhotonNetwork.NetworkingClient;
						if (pPVar3 != null) {
							pPVar3.ChangeLocalID(-1);
							if (pPVar4 == null) {
								return;
							}
							pPVar3 = PhotonNetwork.NetworkingClient;
							if ((pPVar3 != null) &&(__this_00 = pPVar3.MatchMakingCallbackTargets, __this_00 != null)) {
								__this_00.OnLeftRoom();
								return;
							}
						}
					}
				}
			}
		label_057cc36d: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000013")]
	public static bool AutomaticallySyncScene
	{
		[Token(Token = "0x600003F")]
		[Address(RVA = "0x56CC630", Offset = "0x56CB630", VA = "0x56CC630")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_AutomaticallySyncScene): clean
			uint uVar1;

			if (Il2CppMethodInitialized_07544bda == false) {
				Il2CppMethodInitialized_07544bda = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return PhotonNetwork.automaticallySyncScene;
			}
			return (bool)*(byte)((long)(typeof(PhotonNetwork)).static_fields + 0x40) ;
		}
		[Token(Token = "0x6000040")]
		[Address(RVA = "0x56CC6A0", Offset = "0x56CB6A0", VA = "0x56CC6A0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_AutomaticallySyncScene): clean
			uint uVar1;
			Room pPVar2;
			Il2CppClass pIVar3;

			if (Il2CppMethodInitialized_07544bdb == false) {
				Il2CppMethodInitialized_07544bdb = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				pIVar3 = typeof(PhotonNetwork);
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				pIVar3 = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar3;
			if (uVar1 == 0) {
				pIVar3 = typeof(PhotonNetwork);
				PhotonNetwork.automaticallySyncScene = value;
			}
			else {
				*(bool)((long)pIVar3.static_fields + 0x40) = value;
			}
			if (value) {
				if ((pIVar3._2).cctor_finished_or_no_cctor == 0) {
					pPVar2 = PhotonNetwork.CurrentRoom;
					pIVar3 = typeof(PhotonNetwork);
				}
				else {
					pPVar2 = PhotonNetwork.CurrentRoom;
					pIVar3 = typeof(PhotonNetwork);
				}
				typeof(PhotonNetwork) = (PhotonNetwork)pIVar3;
				if (pPVar2 != null) {
					if ((pIVar3._2).cctor_finished_or_no_cctor == 0) {
						PhotonNetwork.LoadLevelIfSynced();
						return;
					}
					PhotonNetwork.LoadLevelIfSynced();
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x17000014")]
	public static bool EnableLobbyStatistics
	{
		[Token(Token = "0x6000041")]
		[Address(RVA = "0x56CC770", Offset = "0x56CB770", VA = "0x56CC770")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_EnableLobbyStatistics): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bdc == false) {
				Il2CppMethodInitialized_07544bdc = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			return pPVar2.EnableLobbyStatistics;
		}
	}

	[Token(Token = "0x17000015")]
	public static bool InLobby
	{
		[Token(Token = "0x6000042")]
		[Address(RVA = "0x56CC7F0", Offset = "0x56CB7F0", VA = "0x56CC7F0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_InLobby): clean
			uint uVar1;
			LoadBalancingClient __this;
			bool bVar2;

			if (Il2CppMethodInitialized_07544bdd == false) {
				Il2CppMethodInitialized_07544bdd = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				__this = PhotonNetwork.NetworkingClient;
			}
			else {
				__this = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (__this == null) {
				throw new NullReferenceException();
			}
			return bVar2;
		}
	}

	[Token(Token = "0x17000016")]
	public static int SendRate
	{
		[Token(Token = "0x6000043")]
		[Address(RVA = "0x56C62C0", Offset = "0x56C52C0", VA = "0x56C62C0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_SendRate): clean
			return (int32_t)(1000 / (long)PhotonNetwork.sendFrequency);
		}
		[Token(Token = "0x6000044")]
		[Address(RVA = "0x56CC870", Offset = "0x56CB870", VA = "0x56CC870")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_SendRate): clean
			bool bVar1;
			PhotonHandler pPVar2;

			PhotonNetwork.sendFrequency = (int32_t)(1000 / (long)value);
			pPVar2 = PhotonHandler.Instance;
			bVar1 = ((Object)pPVar2 != null);
			if (bVar1) {
				pPVar2 = PhotonHandler.Instance;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
				pPVar2.UpdateInterval = PhotonNetwork.sendFrequency;
			}
			return;
		}
	}

	[Token(Token = "0x17000017")]
	public static int SerializationRate
	{
		[Token(Token = "0x6000045")]
		[Address(RVA = "0x56C6310", Offset = "0x56C5310", VA = "0x56C6310")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_SerializationRate): clean
			return (int32_t)(1000 / (long)PhotonNetwork.serializationFrequency);
		}
		[Token(Token = "0x6000046")]
		[Address(RVA = "0x56CC970", Offset = "0x56CB970", VA = "0x56CC970")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_SerializationRate): clean
			bool bVar1;
			PhotonHandler pPVar2;

			PhotonNetwork.serializationFrequency = (int32_t)(1000 / (long)value);
			pPVar2 = PhotonHandler.Instance;
			bVar1 = ((Object)pPVar2 != null);
			if (bVar1) {
				pPVar2 = PhotonHandler.Instance;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
				pPVar2.UpdateIntervalOnSerialize = PhotonNetwork.serializationFrequency;
			}
			return;
		}
	}

	[Token(Token = "0x17000018")]
	public static bool IsMessageQueueRunning
	{
		[Token(Token = "0x6000047")]
		[Address(RVA = "0x56CCA70", Offset = "0x56CBA70", VA = "0x56CCA70")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_IsMessageQueueRunning): clean
			uint uVar1;

			if (Il2CppMethodInitialized_07544be2 == false) {
				Il2CppMethodInitialized_07544be2 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return PhotonNetwork.isMessageQueueRunning;
			}
			return (bool)*(byte)((long)(typeof(PhotonNetwork)).static_fields + 0x4c) ;
		}
		[Token(Token = "0x6000048")]
		[Address(RVA = "0x56CCAE0", Offset = "0x56CBAE0", VA = "0x56CCAE0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_IsMessageQueueRunning): clean
			PhotonNetwork.isMessageQueueRunning = value;
			return;
		}
	}

	[Token(Token = "0x17000019")]
	public static double Time
	{
		[Token(Token = "0x6000049")]
		[Address(RVA = "0x56CCB30", Offset = "0x56CBB30", VA = "0x56CCB30")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_Time): 4 lines keep C-only constructs
			int iVar1;
			uint uVar2;
			int iVar3;
			uint uVar4;
			Photon_Pun_PhotonNetwork_StaticFields pPVar5;
			Il2CppClass klass;

			iVar3 = Time.frameCount;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = typeof(PhotonNetwork).static_fields;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				iVar1 = pPVar5.frame;
				klass = typeof(PhotonNetwork);
			}
			else {
				pPVar5 = typeof(PhotonNetwork).static_fields;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				iVar1 = pPVar5.frame;
				klass = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			if (iVar3 == iVar1) {
				if (uVar2 == 0) {
					pPVar5 = typeof(PhotonNetwork).static_fields;
				}
			}
			else {
				if (uVar2 == 0) {
				}
				uVar4 = PhotonNetwork.ServerTimestamp;
				PhotonNetwork.frametime = (double)uVar4 / 1000.0;
				iVar3 = Time.frameCount;
				pPVar5 = typeof(PhotonNetwork).static_fields;
				pPVar5.frame = iVar3;
			}
			return pPVar5.frametime;
		}
	}

	[Token(Token = "0x1700001A")]
	public static int ServerTimestamp
	{
		[Token(Token = "0x600004A")]
		[Address(RVA = "0x56CCC00", Offset = "0x56CBC00", VA = "0x56CCC00")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_ServerTimestamp): clean
			sbyte cVar1;
			uint uVar2;
			LoadBalancingPeer __this;
			int iVar3;
			Photon_Pun_PhotonNetwork_StaticFields pPVar4;
			Stopwatch __this_00;
			long iVar5;

			if (Il2CppMethodInitialized_07544be5 == false) {
				Il2CppMethodInitialized_07544be5 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057ccc1d;
		label_057ccc8d: ;
				if (Il2CppMethodInitialized_07544cc2 != false) goto label_057ccc26;
		label_057ccc9b: ;
				Il2CppMethodInitialized_07544cc2 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057ccc36;
		label_057cccbe: ;
				pPVar4 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar4.offlineMode;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057ccc8d;
		label_057ccc1d: ;
				if (Il2CppMethodInitialized_07544cc2 == false) goto label_057ccc9b;
		label_057ccc26: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cccbe;
		label_057ccc36: ;
				pPVar4 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar4.offlineMode;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (cVar1 == false) {
				if (uVar2 == 0) {
					pPVar4 = typeof(PhotonNetwork).static_fields;
				}
				if ((pPVar4.NetworkingClient != null) &&(__this = pPVar4.NetworkingClient._LoadBalancingPeer_k__BackingField, __this != null)) {
					return iVar3;
				}
		label_057ccd80: ;
				throw new NullReferenceException();
			}
			if (uVar2 == 0) {
				__this_00 = PhotonNetwork.StartupStopwatch;
			}
			else {
				__this_00 = pPVar4.StartupStopwatch;
			}
			if (__this_00 != null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					__this_00 = PhotonNetwork.StartupStopwatch;
					if (__this_00 == null) goto label_057ccd80;
				}
				if (__this_00.is_running != false) {
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						__this_00 = PhotonNetwork.StartupStopwatch;
						if (__this_00 == null) goto label_057ccd80;
					}
					iVar5 = __this_00.ElapsedMilliseconds;
					return (int32_t)iVar5;
				}
			}
			return iVar3;
		}
	}

	[Token(Token = "0x1700001B")]
	public static float KeepAliveInBackground
	{
		[Token(Token = "0x600004C")]
		[Address(RVA = "0x56CCEF0", Offset = "0x56CBEF0", VA = "0x56CCEF0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_KeepAliveInBackground): 1 lines keep C-only constructs
			bool bVar1;
			PhotonHandler pPVar2;
			MethodInfo method_00;
			float fVar4;
			double dVar5;
			double dStack_18;

			pPVar2 = PhotonHandler.Instance;
			method_00 = null;
			bVar1 = ((Object)pPVar2 != null);
			if (bVar1) {
				pPVar2 = PhotonHandler.Instance;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
				fVar4 = (float)pPVar2.KeepAliveInBackground / 1000.0;
				dVar5 = modf((double)fVar4, &dStack_18, method_00);
				if (0.0 <= fVar4) {
					if ((dVar5 != 0.5) || (NAN(dVar5))) {
						fVar4 = floorf(fVar4 + 0.5);
						return fVar4;
					}
					fVar4 = (float)dStack_18;
					if (((long)dStack_18 & 1U) != 0) {
						return fVar4 + 1.0;
					}
				}
				else {
					if ((dVar5 != -0.5) || (NAN(dVar5))) {
						fVar4 = ceilf(fVar4 + -0.5);
						return fVar4;
					}
					fVar4 = (float)dStack_18;
					if (((long)dStack_18 & 1U) != 0) {
						fVar4 = fVar4 + -1.0;
					}
				}
				return fVar4;
			}
			return 60.0;
		}
		[Token(Token = "0x600004B")]
		[Address(RVA = "0x56CCD90", Offset = "0x56CBD90", VA = "0x56CCD90")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_KeepAliveInBackground): 1 lines keep C-only constructs
			bool bVar1;
			PhotonHandler pPVar2;
			MethodInfo method_00;
			float fVar4;
			double dVar5;
			double dStack_18;

			pPVar2 = PhotonHandler.Instance;
			method_00 = null;
			bVar1 = ((Object)pPVar2 != null);
			if (bVar1) {
				pPVar2 = PhotonHandler.Instance;
				fVar4 = value * 1000.0;
				dVar5 = modf((double)fVar4, &dStack_18, method_00);
				if (0.0 <= fVar4) {
					if ((dVar5 != 0.5) || (NAN(dVar5))) {
						fVar4 = floorf(fVar4 + 0.5);
					}
					else {
						fVar4 = (float)dStack_18;
						if (((long)dStack_18 & 1U) != 0) {
							fVar4 = fVar4 + 1.0;
						}
					}
				}
				else if ((dVar5 != -0.5) || (NAN(dVar5))) {
					fVar4 = ceilf(fVar4 + -0.5);
				}
				else {
					fVar4 = (float)dStack_18;
					if (((long)dStack_18 & 1U) != 0) {
						fVar4 = fVar4 + -1.0;
					}
				}
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
				pPVar2.KeepAliveInBackground = (int)fVar4;
			}
			return;
		}
	}

	[Token(Token = "0x1700001C")]
	public static bool IsMasterClient
	{
		[Token(Token = "0x600004D")]
		[Address(RVA = "0x56C9070", Offset = "0x56C8070", VA = "0x56C9070")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_IsMasterClient): clean
			sbyte cVar1;
			int iVar2;
			Room pPVar3;
			Player pPVar4;
			LoadBalancingClient pPVar5;
			Photon_Pun_PhotonNetwork_StaticFields pPVar6;

			if (Il2CppMethodInitialized_07544be8 == false) {
				Il2CppMethodInitialized_07544be8 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c908f;
		label_057c90e0: ;
				if (Il2CppMethodInitialized_07544cc2 != false) goto label_057c9098;
		label_057c90ee: ;
				Il2CppMethodInitialized_07544cc2 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c90a4;
		label_057c910d: ;
				pPVar6 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar6.offlineMode;
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c90e0;
		label_057c908f: ;
				if (Il2CppMethodInitialized_07544cc2 == false) goto label_057c90ee;
		label_057c9098: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c910d;
		label_057c90a4: ;
				pPVar6 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar6.offlineMode;
			}
			if (cVar1 != false) {
				return true;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar6 = typeof(PhotonNetwork).static_fields;
			}
			pPVar5 = pPVar6.NetworkingClient;
			if (pPVar5 == null) goto label_057c9220;
			if (pPVar5._CurrentRoom_k__BackingField == null) {
				return false;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
				if (pPVar5 == null) goto label_057c9220;
			}
			pPVar3 = pPVar5._CurrentRoom_k__BackingField;
			if (pPVar3 == null) goto label_057c9220;
			iVar2 = pPVar3.masterClientId;
			if (Il2CppMethodInitialized_07544bd3 == false) {
				Il2CppMethodInitialized_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c919b;
		label_057c91d0: ;
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c91d0;
		label_057c919b: ;
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar5 != null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					pPVar5 = PhotonNetwork.NetworkingClient;
					if (pPVar5 == null) goto label_057c9220;
				}
				pPVar4 = pPVar5._LocalPlayer_k__BackingField;
				if (pPVar4 != null) {
					return iVar2 == pPVar4.actorNumber;
				}
			}
		label_057c9220: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700001D")]
	public static Player MasterClient
	{
		[Token(Token = "0x600004E")]
		[Address(RVA = "0x56CA1D0", Offset = "0x56C91D0", VA = "0x56CA1D0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_MasterClient): clean
			sbyte cVar1;
			uint uVar2;
			Photon_Pun_PhotonNetwork_StaticFields pPVar3;
			Room pPVar4;
			LoadBalancingClient pPVar5;
			Player pPVar6;

			if (Il2CppMethodInitialized_07544be9 == false) {
				Il2CppMethodInitialized_07544be9 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057ca290;
		label_057ca1f5: ;
				if (Il2CppMethodInitialized_07544cc2 != false) goto label_057ca202;
		label_057ca2a2: ;
				Il2CppMethodInitialized_07544cc2 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057ca2c5;
		label_057ca212: ;
				pPVar3 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar3.offlineMode;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057ca1f5;
		label_057ca290: ;
				if (Il2CppMethodInitialized_07544cc2 == false) goto label_057ca2a2;
		label_057ca202: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057ca212;
		label_057ca2c5: ;
				pPVar3 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar3.offlineMode;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (cVar1 == false) {
				if (uVar2 == 0) {
					pPVar5 = PhotonNetwork.NetworkingClient;
				}
				else {
					pPVar5 = pPVar3.NetworkingClient;
				}
				if (pPVar5 == null) {
					return null;
				}
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					pPVar5 = PhotonNetwork.NetworkingClient;
					if (pPVar5 == null) goto label_057ca405;
				}
				if (pPVar5._CurrentRoom_k__BackingField == null) {
					return null;
				}
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pPVar5 = PhotonNetwork.NetworkingClient;
					if (pPVar5 == null) goto label_057ca405;
				}
				pPVar4 = pPVar5._CurrentRoom_k__BackingField;
				if (pPVar4 != null) {
					pPVar6 = pPVar4.GetPlayer(pPVar4.masterClientId, false);
					return pPVar6;
				}
				goto label_057ca405;
			}
			if (uVar2 == 0) {
				if (Il2CppMethodInitialized_07544bd3 == false) goto label_057ca30f;
		label_057ca23e: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057ca24e;
		label_057ca332: ;
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			else {
				if (Il2CppMethodInitialized_07544bd3 != false) goto label_057ca23e;
		label_057ca30f: ;
				Il2CppMethodInitialized_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057ca332;
		label_057ca24e: ;
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar5 == null) {
				return null;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
				if (pPVar5 == null) {
		label_057ca405: ;
					throw new NullReferenceException();
				}
			}
			return pPVar5._LocalPlayer_k__BackingField;
		}
	}

	[Token(Token = "0x1700001E")]
	public static bool InRoom
	{
		[Token(Token = "0x600004F")]
		[Address(RVA = "0x56CD060", Offset = "0x56CC060", VA = "0x56CD060")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_InRoom): clean
			int iVar1;

			iVar1 = PhotonNetwork.NetworkClientState;
			return iVar1 == 9;
		}
	}

	[Token(Token = "0x1700001F")]
	public static int CountOfPlayersOnMaster
	{
		[Token(Token = "0x6000050")]
		[Address(RVA = "0x56CD0B0", Offset = "0x56CC0B0", VA = "0x56CD0B0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CountOfPlayersOnMaster): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544beb == false) {
				Il2CppMethodInitialized_07544beb = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			return pPVar2._PlayersOnMasterCount_k__BackingField;
		}
	}

	[Token(Token = "0x17000020")]
	public static int CountOfPlayersInRooms
	{
		[Token(Token = "0x6000051")]
		[Address(RVA = "0x56CD130", Offset = "0x56CC130", VA = "0x56CD130")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CountOfPlayersInRooms): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bec == false) {
				Il2CppMethodInitialized_07544bec = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			return pPVar2._PlayersInRoomsCount_k__BackingField;
		}
	}

	[Token(Token = "0x17000021")]
	public static int CountOfPlayers
	{
		[Token(Token = "0x6000052")]
		[Address(RVA = "0x56CD1B0", Offset = "0x56CC1B0", VA = "0x56CD1B0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CountOfPlayers): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bed == false) {
				Il2CppMethodInitialized_07544bed = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			return pPVar2._PlayersOnMasterCount_k__BackingField +pPVar2._PlayersInRoomsCount_k__BackingField;
		}
	}

	[Token(Token = "0x17000022")]
	public static int CountOfRooms
	{
		[Token(Token = "0x6000053")]
		[Address(RVA = "0x56CD230", Offset = "0x56CC230", VA = "0x56CD230")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CountOfRooms): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bee == false) {
				Il2CppMethodInitialized_07544bee = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				throw new NullReferenceException();
			}
			return pPVar2._RoomsCount_k__BackingField;
		}
	}

	[Token(Token = "0x17000023")]
	public static bool NetworkStatisticsEnabled
	{
		[Token(Token = "0x6000054")]
		[Address(RVA = "0x56CD2B0", Offset = "0x56CC2B0", VA = "0x56CD2B0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_NetworkStatisticsEnabled): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer __this;
			bool bVar3;

			if (Il2CppMethodInitialized_07544bef == false) {
				Il2CppMethodInitialized_07544bef = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
				throw new NullReferenceException();
			}
			return bVar3;
		}
		[Token(Token = "0x6000055")]
		[Address(RVA = "0x56CD340", Offset = "0x56CC340", VA = "0x56CD340")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_NetworkStatisticsEnabled): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer __this;

			if (Il2CppMethodInitialized_07544bf0 == false) {
				Il2CppMethodInitialized_07544bf0 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
				throw new NullReferenceException();
			}
			__this.TrafficStatsEnabled = value;
			return;
		}
	}

	[Token(Token = "0x17000024")]
	public static int ResentReliableCommands
	{
		[Token(Token = "0x6000056")]
		[Address(RVA = "0x56CD3D0", Offset = "0x56CC3D0", VA = "0x56CD3D0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_ResentReliableCommands): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer __this;
			int iVar3;

			if (Il2CppMethodInitialized_07544bf1 == false) {
				Il2CppMethodInitialized_07544bf1 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
				throw new NullReferenceException();
			}
			return iVar3;
		}
	}

	[Token(Token = "0x17000025")]
	public static bool CrcCheckEnabled
	{
		[Token(Token = "0x6000057")]
		[Address(RVA = "0x56CD460", Offset = "0x56CC460", VA = "0x56CD460")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_CrcCheckEnabled): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer __this;
			bool bVar3;

			if (Il2CppMethodInitialized_07544bf2 == false) {
				Il2CppMethodInitialized_07544bf2 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
				throw new NullReferenceException();
			}
			return bVar3;
		}
		[Token(Token = "0x6000058")]
		[Address(RVA = "0x56CD4F0", Offset = "0x56CC4F0", VA = "0x56CD4F0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_CrcCheckEnabled): 4 lines keep C-only constructs
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer pPVar3;
			bool bVar4;
			ulong in_RAX;
			String pSVar5;
			ulong uStack_18;

			uStack_18 = in_RAX;
			bVar4 = PhotonNetwork.IsConnected;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (bVar4) {
				if (uVar1 == 0) {
				}
				pPVar2 = PhotonNetwork.NetworkingClient;
				if ((pPVar2 != null) &&(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 != null)) {
					bVar4 = pPVar3.CrcEnabled;
					uStack_18 = CONCAT17(bVar4, (undefined7)uStack_18);
					pSVar5 = (((long)&uStack_18 + 7)).ToString();
					pSVar5 = String.Concat("Can't change CrcCheckEnabled while being connected. CrcCheckEnabled stays ", pSVar5);
					Debug.Log((object)pSVar5);
					return;
				}
			}
			else {
				if (uVar1 == 0) {
				}
				pPVar2 = PhotonNetwork.NetworkingClient;
				if ((pPVar2 != null) &&(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 != null)) {
					pPVar3.CrcEnabled = value;
					return;
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000026")]
	public static int PacketLossByCrcCheck
	{
		[Token(Token = "0x6000059")]
		[Address(RVA = "0x56CD630", Offset = "0x56CC630", VA = "0x56CD630")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_PacketLossByCrcCheck): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer __this;
			int iVar3;

			if (Il2CppMethodInitialized_07544bf4 == false) {
				Il2CppMethodInitialized_07544bf4 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
				throw new NullReferenceException();
			}
			return iVar3;
		}
	}

	[Token(Token = "0x17000027")]
	public static int MaxResendsBeforeDisconnect
	{
		[Token(Token = "0x600005A")]
		[Address(RVA = "0x56CD6C0", Offset = "0x56CC6C0", VA = "0x56CD6C0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_MaxResendsBeforeDisconnect): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer pPVar3;

			if (Il2CppMethodInitialized_07544bf5 == false) {
				Il2CppMethodInitialized_07544bf5 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 != null) {
				pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField;
				if (pPVar3 != null) {
					return pPVar3.SentCountAllowance;
				}
			}
			throw new NullReferenceException();
		}
		[Token(Token = "0x600005B")]
		[Address(RVA = "0x56CD740", Offset = "0x56CC740", VA = "0x56CD740")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_MaxResendsBeforeDisconnect): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer pPVar3;
			uint uVar4;
			uint uVar5;

			if (Il2CppMethodInitialized_07544bf6 == false) {
				Il2CppMethodInitialized_07544bf6 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) {
				throw new NullReferenceException();
			}
			uVar4 = 3;
			if (3 < value) {
				uVar4 = value;
			}
			uVar5 = 10;
			if (uVar4 < 10) {
				uVar5 = uVar4;
			}
			pPVar3.SentCountAllowance = uVar5;
			return;
		}
	}

	[Token(Token = "0x17000028")]
	public static int QuickResends
	{
		[Token(Token = "0x600005C")]
		[Address(RVA = "0x56CD7E0", Offset = "0x56CC7E0", VA = "0x56CD7E0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_QuickResends): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer __this;
			byte uVar3;

			if (Il2CppMethodInitialized_07544bf7 == false) {
				Il2CppMethodInitialized_07544bf7 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
				throw new NullReferenceException();
			}
			uVar3 = __this.QuickResendAttempts;
			return (int32_t)uVar3;
		}
		[Token(Token = "0x600005D")]
		[Address(RVA = "0x56CD870", Offset = "0x56CC870", VA = "0x56CD870")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_QuickResends): clean
			uint uVar1;
			LoadBalancingClient pPVar2;
			LoadBalancingPeer __this;
			uint uVar3;

			if (Il2CppMethodInitialized_07544bf8 == false) {
				Il2CppMethodInitialized_07544bf8 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
				throw new NullReferenceException();
			}
			if (value < 1) {
				value = 0;
			}
			uVar3 = 3;
			if ((uint)value < 3) {
				uVar3 = value;
			}
			__this.QuickResendAttempts = (uint8_t)uVar3;
			return;
		}
	}

	[Token(Token = "0x17000029")]
	[Obsolete("Set port overrides in ServerPortOverrides. Not used anymore!")]
	public static bool UseAlternativeUdpPorts
	{
		[Token(Token = "0x600005E")]
		[Address(RVA = "0x56CD910", Offset = "0x56CC910", VA = "0x56CD910")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_UseAlternativeUdpPorts): clean
			uint uVar1;

			if (Il2CppMethodInitialized_07544bf9 == false) {
				Il2CppMethodInitialized_07544bf9 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return PhotonNetwork._UseAlternativeUdpPorts_k__BackingField;
			}
			return (bool)*(byte)((long)(typeof(PhotonNetwork)).static_fields + 0x6c) ;
		}
		[Token(Token = "0x600005F")]
		[Address(RVA = "0x56CD980", Offset = "0x56CC980", VA = "0x56CD980")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_UseAlternativeUdpPorts): clean
			PhotonNetwork._UseAlternativeUdpPorts_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700002A")]
	public static PhotonPortDefinition ServerPortOverrides
	{
		[Token(Token = "0x6000060")]
		[Address(RVA = "0x56CD9D0", Offset = "0x56CC9D0", VA = "0x56CD9D0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_ServerPortOverrides): clean
			uint uVar1;
			PhotonPortDefinition PVar2;
			LoadBalancingClient pPVar3;

			if (Il2CppMethodInitialized_07544bfb == false) {
				Il2CppMethodInitialized_07544bfb = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar3 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar3 == null) {
				PVar2.NameServerPort = 0;
				PVar2.MasterServerPort = 0;
				PVar2.GameServerPort = 0;
				return (PhotonPortDefinition)PVar2;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 == null) {
					throw new NullReferenceException();
				}
			}
			return (PhotonPortDefinition)pPVar3.ServerPortOverrides;
		}
		[Token(Token = "0x6000061")]
		[Address(RVA = "0x56CDA80", Offset = "0x56CCA80", VA = "0x56CDA80")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_ServerPortOverrides): clean
			uint uVar1;
			LoadBalancingClient pPVar2;

			if (Il2CppMethodInitialized_07544bfc == false) {
				Il2CppMethodInitialized_07544bfc = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			if (pPVar2 == null) {
				return;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = PhotonNetwork.NetworkingClient;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
			}
			pPVar2.ServerPortOverrides.NameServerPort = value.NameServerPort;
			pPVar2.ServerPortOverrides.MasterServerPort = value.MasterServerPort;
			pPVar2.ServerPortOverrides.GameServerPort = value.GameServerPort;
			return;
		}
	}

	[Token(Token = "0x1700002B")]
	[Obsolete("Use PhotonViewCollection instead for an iterable collection of current photonViews.")]
	public static PhotonView[] PhotonViews
	{
		[Token(Token = "0x60000A7")]
		[Address(RVA = "0x56DABC0", Offset = "0x56D9BC0", VA = "0x56DABC0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_PhotonViews): 5 lines keep C-only constructs
			NonAllocDictionary<int, PhotonView> pEVar1;
			bool bVar2;
			uint length;
			PhotonView[] pPVar3;
			PhotonView obj;
			object pIVar4;
			uint uVar5;
			ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar6;
			ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_60;
			ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields pEStack_48;
			ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;

			EStack_60._index = 0;
			EStack_60._4_4_ = 0;
			EStack_40._index = 0;
			EStack_40._4_4_ = 0;
			pEVar1 = PhotonNetwork.photonViewList;
			if (pEVar1 != null) {
				length = pEVar1.Count;
				pPVar3 = (PhotonView[])new PhotonView[length];
				pEVar1 = PhotonNetwork.photonViewList;
				if (pEVar1 != null) {
					EVar6 = pEVar1.Values;
					EStack_40._dict = EVar6._dict;
					EStack_40._index = EVar6._index;
					EVar6 = EStack_40.GetEnumerator();
					EStack_60._dict = EVar6._dict;
					EStack_60._index = EVar6._index;
					pEStack_48 = &EStack_60;
					if (pPVar3 == null) {
						bVar2 = EStack_60.MoveNext();
						if (bVar2) {
							EStack_60.Current;
							throw new NullReferenceException();
						}
					}
					else {
						uVar5 = 0;
						while(true) {
							bVar2 = EStack_60.MoveNext();
							if (!bVar2) break;
							obj = EStack_60.Current;
							if (obj != null) {
								pIVar4 = il2cpp_vm_Object_IsInst((object)obj, (((pPVar3.obj).klass)._1).element_class);
								if (pIVar4 == null) {
									pIVar4 = new ArrayTypeMismatchException();
									throw pIVar4;
								}
							}
							if ((uint)pPVar3.Length <= uVar5) {
								throw new IndexOutOfRangeException();
							}
							pPVar3[(int)uVar5] = obj;
							uVar5 = uVar5 + 1;
						}
					}
					EStack_60.Dispose();
					return pPVar3;
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700002C")]
	public static NonAllocDictionary<int, PhotonView>.ValueIterator PhotonViewCollection
	{
		[Token(Token = "0x60000A8")]
		[Address(RVA = "0x56C8270", Offset = "0x56C7270", VA = "0x56C8270")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_PhotonViewCollection): 1 lines keep C-only constructs
			uint uVar1;
			NonAllocDictionary<int, PhotonView> __this;
			ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Fields EVar2;

			if (Il2CppMethodInitialized_07544c43 == false) {
				Il2CppMethodInitialized_07544c43 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				__this = PhotonNetwork.photonViewList;
			}
			else {
				__this = *(NonAllocDictionary<int, PhotonView>*)((long)(typeof(PhotonNetwork)).static_fields + 0xa8);
			}
			if (__this == null) {
				throw new NullReferenceException();
			}
			EVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Fields)__this.Values;
			return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__o)EVar2;
		}
	}

	[Token(Token = "0x1700002D")]
	public static int ViewCount
	{
		[Token(Token = "0x60000A9")]
		[Address(RVA = "0x56C8FD0", Offset = "0x56C7FD0", VA = "0x56C8FD0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_ViewCount): clean
			uint uVar1;
			NonAllocDictionary<int, PhotonView> __this;
			int iVar2;

			if (Il2CppMethodInitialized_07544c44 == false) {
				Il2CppMethodInitialized_07544c44 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				__this = PhotonNetwork.photonViewList;
			}
			else {
				__this = *(NonAllocDictionary<int, PhotonView>*)((long)(typeof(PhotonNetwork)).static_fields + 0xa8);
			}
			if (__this == null) {
				throw new NullReferenceException();
			}
			return iVar2;
		}
	}

	[Token(Token = "0x1700002E")]
	public static IPunPrefabPool PrefabPool
	{
		[Token(Token = "0x60000B3")]
		[Address(RVA = "0x56DB640", Offset = "0x56DA640", VA = "0x56DB640")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_PrefabPool): clean
			uint uVar1;

			if (Il2CppMethodInitialized_07544c4e == false) {
				Il2CppMethodInitialized_07544c4e = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return PhotonNetwork.prefabPool;
			}
			return *(IPunPrefabPool*)((long)(typeof(PhotonNetwork)).static_fields + 0xd0);
		}
		[Token(Token = "0x60000B4")]
		[Address(RVA = "0x56CEBF0", Offset = "0x56CDBF0", VA = "0x56CEBF0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$set_PrefabPool): clean
			uint uVar1;

			if (value == null) {
				if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
				}
				Debug.LogWarning((Il2CppObject *)"PhotonNetwork.PrefabPool cannot be set to null. It will default back to using the 'DefaultPool' Pool");
				value = new DefaultPool();
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			PhotonNetwork.prefabPool = value;
			return;
		}
	}

	[Token(Token = "0x1700002F")]
	public static float LevelLoadingProgress
	{
		[Token(Token = "0x60000B5")]
		[Address(RVA = "0x56DB6B0", Offset = "0x56DA6B0", VA = "0x56DB6B0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$get_LevelLoadingProgress): 8 lines keep C-only constructs
			uint uVar1;
			AsyncOperation __this;
			Photon_Pun_PhotonNetwork_StaticFields pPVar2;
			Il2CppClass klass;
			float fVar3;

			pPVar2 = typeof(PhotonNetwork).static_fields;
			__this = pPVar2._AsyncLevelLoadingOperation;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (__this == null) {
				if (uVar1 == 0) {
					pPVar2 = typeof(PhotonNetwork).static_fields;
					fVar3 = pPVar2._levelLoadingProgress;
					klass = typeof(PhotonNetwork);
				}
				else {
					fVar3 = pPVar2._levelLoadingProgress;
					klass = typeof(PhotonNetwork);
				}
				typeof(PhotonNetwork) = (PhotonNetwork)klass;
				if (fVar3 <= 0.0) goto label_057db740;
				if ((klass._2).cctor_finished_or_no_cctor == 0) {
					fVar3 = 1.0;
					goto label_057db72e;
				}
				fVar3 = 1.0;
			}
			else {
				if (uVar1 == 0) {
					__this = PhotonNetwork._AsyncLevelLoadingOperation;
					if (__this == null) {
						throw new NullReferenceException();
					}
				}
				fVar3 = __this.progress;
		label_057db72e: ;
				pPVar2 = typeof(PhotonNetwork).static_fields;
			}
			klass = typeof(PhotonNetwork);
			pPVar2._levelLoadingProgress = fVar3;
		label_057db740: ;
			if ((klass._2).cctor_finished_or_no_cctor == 0) {
				return PhotonNetwork._levelLoadingProgress;
			}
			return *(float)((long)klass.static_fields + 0x100);
		}
	}

	[Token(Token = "0x14000001")]
	private static event Action<PhotonView, Player> OnOwnershipRequestEv
	{
		[Token(Token = "0x60000AA")]
		[Address(RVA = "0x56DAE70", Offset = "0x56D9E70", VA = "0x56DAE70")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$add_OnOwnershipRequestEv): 1 lines keep C-only constructs
			Action<PhotonView, Player> pSVar2;
			Delegate obj;
			object value_00;
			Action<PhotonView, Player> a;
			bool bVar3;

			a = PhotonNetwork.OnOwnershipRequestEv;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<PhotonView, Player>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonNetwork.OnOwnershipRequestEv, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x60000AB")]
		[Address(RVA = "0x56DAF70", Offset = "0x56D9F70", VA = "0x56DAF70")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$remove_OnOwnershipRequestEv): 1 lines keep C-only constructs
			Action<PhotonView, Player> pSVar2;
			Delegate obj;
			object value_00;
			Action<PhotonView, Player> source;
			bool bVar3;

			source = PhotonNetwork.OnOwnershipRequestEv;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<PhotonView, Player>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonNetwork.OnOwnershipRequestEv, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x14000002")]
	private static event Action<PhotonView, Player> OnOwnershipTransferedEv
	{
		[Token(Token = "0x60000AC")]
		[Address(RVA = "0x56DB070", Offset = "0x56DA070", VA = "0x56DB070")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$add_OnOwnershipTransferedEv): 1 lines keep C-only constructs
			Action<PhotonView, Player> pSVar2;
			Delegate obj;
			object value_00;
			Action<PhotonView, Player> a;
			bool bVar3;

			a = PhotonNetwork.OnOwnershipTransferedEv;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<PhotonView, Player>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonNetwork.OnOwnershipTransferedEv, value_00, a) ;
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x60000AD")]
		[Address(RVA = "0x56DB170", Offset = "0x56DA170", VA = "0x56DB170")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$remove_OnOwnershipTransferedEv): 1 lines keep C-only constructs
			Action<PhotonView, Player> pSVar2;
			Delegate obj;
			object value_00;
			Action<PhotonView, Player> source;
			bool bVar3;

			source = PhotonNetwork.OnOwnershipTransferedEv;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<PhotonView, Player>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonNetwork.OnOwnershipTransferedEv, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x14000003")]
	private static event Action<PhotonView, Player> OnOwnershipTransferFailedEv
	{
		[Token(Token = "0x60000AE")]
		[Address(RVA = "0x56DB270", Offset = "0x56DA270", VA = "0x56DB270")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$add_OnOwnershipTransferFailedEv): 1 lines keep C-only constructs
			Action<PhotonView, Player> pSVar2;
			Delegate obj;
			object value_00;
			Action<PhotonView, Player> a;
			bool bVar3;

			a = PhotonNetwork.OnOwnershipTransferFailedEv;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<PhotonView, Player>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonNetwork.OnOwnershipTransferFailedEv, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x60000AF")]
		[Address(RVA = "0x56DB370", Offset = "0x56DA370", VA = "0x56DB370")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$remove_OnOwnershipTransferFailedEv): 1 lines keep C-only constructs
			Action<PhotonView, Player> pSVar2;
			Delegate obj;
			object value_00;
			Action<PhotonView, Player> source;
			bool bVar3;

			source = PhotonNetwork.OnOwnershipTransferFailedEv;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<PhotonView, Player>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonNetwork.OnOwnershipTransferFailedEv, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x6000062")]
	[Address(RVA = "0x56CDB30", Offset = "0x56CCB30", VA = "0x56CDB30")]
	static PhotonNetwork()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$.cctor): 4 lines keep C-only constructs
		Photon_Pun_PhotonNetwork_StaticFields pPVar1;
		Il2CppType handle;
		HashSet<string> __this;
		Hashtable pEVar2;
		RaiseEventOptions pPVar3;
		HashSet<byte> pSVar4;
		HashSet<PhotonView> __this_00;
		NonAllocDictionary<int, PhotonView> __this_01;
		Dictionary<Type, List<MethodInfo>> __this_02;
		Type pSVar5;
		object pIVar6;
		Object[] pSVar7;
		Type[] pSVar8;
		List<PhotonView> __this_03;
		Int32[] pSVar9;
		PhotonStream pPVar10;
		Dictionary<PhotonNetwork.RaiseEventBatch, PhotonNetwork.SerializeViewBatch> __this_04;
		MethodInfo method_00;
		byte uStack_39;
		byte uStack_38;
		byte uStack_37;
		byte uStack_36;
		byte uStack_35;
		byte uStack_34;
		byte uStack_33;
		byte uStack_32;
		byte uStack_31;

		if (Il2CppMethodInitialized_07544bfd == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_PhotonView_ctor) ;
			Il2CppMethodInitialized_07544bfd = true;
		}
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.MAX_VIEW_IDS = 1000;
		pPVar1.ConnectMethod = 0;
		pPVar1.LogLevel = 0;
		pPVar1.EnableCloseConnection = true;
		pPVar1.PrecisionForVectorSynchronization = 9.9e-05;
		pPVar1.PrecisionForQuaternionSynchronization = 1.0;
		pPVar1.PrecisionForFloatSynchronization = 0.01;
		pPVar1.offlineMode = false;
		pPVar1.offlineModeRoom = null;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.automaticallySyncScene = false;
		pPVar1.sendFrequency = 0x21;
		pPVar1.serializationFrequency = 100;
		pPVar1.isMessageQueueRunning = true;
		pPVar1.MinimalTimeScaleToDispatchInFixedUpdate = -1.0;
		pPVar1.lastUsedViewSubId = 0;
		pPVar1.lastUsedViewSubIdStatic = 0;
		__this = new HashSet<string>();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.PrefabsWithoutMagicCallback = __this;
		pEVar2 = new Hashtable();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.SendInstantiateEvHashtable = pEVar2;
		pPVar3 = new RaiseEventOptions();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.SendInstantiateRaiseEventOptions = pPVar3;
		pSVar4 = new HashSet<byte>();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.allowedReceivingGroups = pSVar4;
		pSVar4 = new HashSet<byte>();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.blockedSendingGroups = pSVar4;
		__this_00 = il2cpp_codegen_object_new(typeof(HashSet<PhotonView>)) ;
		__this_00 = new HashSet<object>();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.reusablePVHashset = __this_00;
		__this_01 = new NonAllocDictionary<int, PhotonView>(0x1d);
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.photonViewList = __this_01;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.currentLevelPrefix = 0;
		pPVar1.loadingLevelAndPausedNetwork = false;
		__this_02 = new Dictionary<Type, List<MethodInfo>>() ;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.monoRPCMethodsCache = __this_02;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.RunRpcCoroutines = true;
		pPVar1._levelLoadingProgress = 0.0;
		handle = TypeRef_Photon_Pun_PunRPC;
		pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.typePunRPC = pSVar5;
		pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_Photon_Pun_PhotonMessageInfo);
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.typePhotonMessageInfo = pSVar5;
		uStack_31 = 0;
		pIVar6 = (object)uStack_31;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteZero = pIVar6;
		uStack_32 = 1;
		pIVar6 = (object)uStack_32;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteOne = pIVar6;
		uStack_33 = 2;
		pIVar6 = (object)uStack_33;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteTwo = pIVar6;
		uStack_34 = 3;
		pIVar6 = (object)uStack_34;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteThree = pIVar6;
		uStack_35 = 4;
		pIVar6 = (object)uStack_35;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteFour = pIVar6;
		uStack_36 = 5;
		pIVar6 = (object)uStack_36;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteFive = pIVar6;
		uStack_37 = 6;
		pIVar6 = (object)uStack_37;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteSix = pIVar6;
		uStack_38 = 7;
		pIVar6 = (object)uStack_38;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteSeven = pIVar6;
		uStack_39 = 8;
		pIVar6 = (object)uStack_39;
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.keyByteEight = pIVar6;
		pSVar7 = (Object[])new object[0];
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.emptyObjectArray = pSVar7;
		pSVar8 = (Type[])new Type[0];
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.emptyTypeArray = pSVar8;
		__this_03 = new List<PhotonView>();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.foundPVs = __this_03;
		pEVar2 = new Hashtable();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.removeFilter = pEVar2;
		pEVar2 = new Hashtable();
		pPVar1 = typeof(PhotonNetwork).static_fields;
		pPVar1.ServerCleanDestroyEvent = pEVar2;
		pPVar3 = new RaiseEventOptions();
		if (pPVar3 != null) {
			pPVar3.CachingOption = 6;
			pPVar1 = typeof(PhotonNetwork).static_fields;
			pPVar1.ServerCleanOptions = pPVar3;
			pPVar3 = new RaiseEventOptions();
			if (pPVar3 != null) {
				pPVar3.Receivers = 1;
				pPVar1 = typeof(PhotonNetwork).static_fields;
				pPVar1.SendToAllOptions = pPVar3;
				pPVar3 = new RaiseEventOptions();
				if (pPVar3 != null) {
					pPVar3.Receivers = 0;
					pPVar1 = typeof(PhotonNetwork).static_fields;
					pPVar1.SendToOthersOptions = pPVar3;
					pPVar3 = new RaiseEventOptions();
					pSVar9 = (Int32[])new int[1];
					if (pPVar3 != null) {
						pPVar3.TargetActors = pSVar9;
						pPVar1 = typeof(PhotonNetwork).static_fields;
						pPVar1.SendToSingleOptions = pPVar3;
						pEVar2 = new Hashtable();
						pPVar1 = typeof(PhotonNetwork).static_fields;
						pPVar1.rpcFilterByViewId = pEVar2;
						pPVar3 = new RaiseEventOptions();
						if (pPVar3 != null) {
							pPVar3.CachingOption = 6;
							pPVar1 = typeof(PhotonNetwork).static_fields;
							pPVar1.OpCleanRpcBufferOptions = pPVar3;
							pEVar2 = new Hashtable();
							pPVar1 = typeof(PhotonNetwork).static_fields;
							pPVar1.rpcEvent = pEVar2;
							pPVar3 = new RaiseEventOptions();
							pPVar1 = typeof(PhotonNetwork).static_fields;
							pPVar1.RpcOptionsToAll = pPVar3;
							PhotonNetwork.ObjectsInOneUpdate = 0x14;
							pPVar10 = new PhotonStream();
							pPVar10._IsWriting_k__BackingField = true;
							pPVar1 = typeof(PhotonNetwork).static_fields;
							pPVar1.serializeStreamOut = pPVar10;
							pPVar10 = new PhotonStream();
							pPVar10._IsWriting_k__BackingField = false;
							pPVar1 = typeof(PhotonNetwork).static_fields;
							pPVar1.serializeStreamIn = pPVar10;
							pPVar3 = new RaiseEventOptions();
							pPVar1 = typeof(PhotonNetwork).static_fields;
							pPVar1.serializeRaiseEvOptions = pPVar3;
							__this_04 = il2cpp_codegen_object_new((Il2CppClass)typeof(Dictionary<PhotonNetwork.RaiseEventBatch, PhotonNetwork.SerializeViewBatch>));
							__this_04 = new Dictionary<PhotonNetwork.RaiseEventBatch, object>();
							pPVar1 = typeof(PhotonNetwork).static_fields;
							pPVar1.serializeViewBatches = __this_04;
							method_00 = (MethodInfo)&pPVar1.serializeViewBatches;
							PhotonNetwork.StaticReset();
							return;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000063")]
	[Address(RVA = "0x56CE5F0", Offset = "0x56CD5F0", VA = "0x56CE5F0")]
	private static void StaticReset()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$StaticReset): 16 lines keep C-only constructs
		byte protocol;
		bool value;
		uint uVar1;
		Dictionary<object, object> __this;
		AppSettings pPVar2;
		LoadBalancingPeer pPVar3;
		Photon_Pun_PhotonNetwork_StaticFields pPVar4;
		List<string> pSVar5;
		Dictionary<object, int> __this_00;
		ServerSettings pPVar6;
		LoadBalancingClient pPVar7;
		Action<EventData> pSVar8;
		Action<OperationResponse> pSVar9;
		Action<T1, T2> pSVar10;
		Stopwatch pSVar11;
		PhotonHandler pPVar12;
		MethodInfo pMVar13;
		Dictionary<string, int> __this_01;
		String key;
		int iVar14;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544bfe == false) {
			Il2CppMethodInitialized_07544bfe = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			__this = (Dictionary<object, object>)PhotonNetwork.monoRPCMethodsCache;
			pMVar13 = MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_Clear;
		}
		else {
			__this = *(Dictionary<object, object>*)((long)(typeof(PhotonNetwork)).static_fields + 0xe0);
			pMVar13 = MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_Clear;
		}
		MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_Clear = pMVar13;
		if (__this != null) {
			__this.Clear();
			PhotonNetwork.OfflineMode = false;
			pPVar6 = PhotonNetwork.PhotonServerSettings;
			if ((pPVar6 != null) &&(pPVar2 = pPVar6.AppSettings, pPVar2 != null)) {
				protocol = pPVar2.Protocol;
				pPVar7 = new LoadBalancingClient(protocol);
				PhotonNetwork.NetworkingClient = pPVar7;
				pPVar7 = PhotonNetwork.NetworkingClient;
				if ((pPVar7 != null) &&(pPVar3 = pPVar7._LoadBalancingPeer_k__BackingField, pPVar3 != null)) {
					pPVar3.QuickResendAttempts = 2;
					pPVar7 = PhotonNetwork.NetworkingClient;
					if ((pPVar7 != null) &&(pPVar3 = pPVar7._LoadBalancingPeer_k__BackingField, pPVar3 != null)) {
						pPVar3.SentCountAllowance = 9;
						pSVar8 = new Action<EventData>(null, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnEvent);
						pPVar7.remove_EventReceived(pSVar8);
						pPVar7 = PhotonNetwork.NetworkingClient;
						pSVar8 = new Action<EventData>(null, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnEvent);
						if (pPVar7 != null) {
							pPVar7.add_EventReceived(pSVar8);
							pPVar7 = PhotonNetwork.NetworkingClient;
							pSVar9 = new Action<OperationResponse>(null, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnOperation);
							if (pPVar7 != null) {
								pPVar7.remove_OpResponseReceived(pSVar9);
								pPVar7 = PhotonNetwork.NetworkingClient;
								pSVar9 = new Action<OperationResponse>(null, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnOperation);
								if (pPVar7 != null) {
									pPVar7.add_OpResponseReceived(pSVar9);
									pPVar7 = PhotonNetwork.NetworkingClient;
									pSVar10 = new Action<ClientState, ClientState>(null, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnClientStateChanged);
									if (pPVar7 != null) {
										pPVar7.remove_StateChanged((Action<ClientState, ClientState>)pSVar10);
										pPVar7 = PhotonNetwork.NetworkingClient;
										pSVar10 = new Action<ClientState, ClientState>(null, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnClientStateChanged);
										if (pPVar7 != null) {
											pPVar7.add_StateChanged((Action<ClientState, ClientState>)pSVar10);
											pSVar11 = new Stopwatch();
											pPVar4 = typeof(PhotonNetwork).static_fields;
											pPVar4.StartupStopwatch = pSVar11;
											pSVar11 = PhotonNetwork.StartupStopwatch;
											if (pSVar11 != null) {
												pSVar11.Start();
												pPVar12 = PhotonHandler.Instance;
												if (pPVar12 != null) {
													pMVar13 = (MethodInfo)&pPVar12._Client_k__BackingField;
													pPVar12._Client_k__BackingField = PhotonNetwork.NetworkingClient;
													pPVar6 = PhotonNetwork.PhotonServerSettings;
													if (pPVar6 != null) {
														value = pPVar6.RunInBackground;
														if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) {
															il2cpp_codegen_runtime_class_init(typeof(Application)) ;
														}
														Application.runInBackground = value;
														pMVar13 = new DefaultPool() ;
														PhotonNetwork.PrefabPool = (IPunPrefabPool)pMVar13;
														pPVar6 = PhotonNetwork.PhotonServerSettings;
														if ((pPVar6 != null) &&(pSVar5 = pPVar6.RpcList, pSVar5 != null)) {
															iVar14 = pSVar5._size;
															__this_01 = il2cpp_codegen_object_new((Il2CppClass)typeof(Dictionary<string, int>));
															__this_01 = new Dictionary<object, int>(iVar14);
															pPVar4 = typeof(PhotonNetwork).static_fields;
															pPVar4.rpcShortcuts = __this_01;
															iVar14 = 0;
															uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
															klass = typeof(PhotonNetwork);
															while(true) {
																typeof(PhotonNetwork) = (PhotonNetwork)klass;
																if (uVar1 == 0) {
																}
																pPVar6 = PhotonNetwork.PhotonServerSettings ;
																if ((pPVar6 == null) ||(pSVar5 = pPVar6.RpcList, pSVar5 == null)) break;
																if (pSVar5._size <= iVar14) {
																	CustomTypes.Register();
																	return;
																}
																pPVar6 = PhotonNetwork.PhotonServerSettings;
																if ((pPVar6 == null) ||(pSVar5 = pPVar6.RpcList, pSVar5 == null)) break;
																key = pSVar5.get_Item(iVar14);
																__this_00 = (Dictionary<object, int>)PhotonNetwork.rpcShortcuts;
																if (__this_00 == null) break;
																__this_00.set_Item((object)key, iVar14) ;
																iVar14 = iVar14 + 1;
																uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
																klass = typeof(PhotonNetwork);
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
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000064")]
	[Address(RVA = "0x56CECF0", Offset = "0x56CDCF0", VA = "0x56CECF0")]
	public static bool ConnectUsingSettings()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ConnectUsingSettings): clean
		AppSettings appSettings;
		bool bVar1;
		ServerSettings pPVar2;

		pPVar2 = PhotonNetwork.PhotonServerSettings;
		bVar1 = ((Object)pPVar2 == null);
		if (bVar1) {
			Debug.LogError((Il2CppObject *)"Can't connect: Loading settings failed. ServerSettings asset must be in any 'Resources' folder as: PhotonServerSettings");
			return false;
		}
		pPVar2 = PhotonNetwork.PhotonServerSettings;
		if (pPVar2 != null) {
			appSettings = pPVar2.AppSettings;
			pPVar2 = PhotonNetwork.PhotonServerSettings;
			if (pPVar2 != null) {
				bVar1 = PhotonNetwork.ConnectUsingSettings(appSettings, pPVar2.StartInOfflineMode);
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000065")]
	[Address(RVA = "0x56CEDF0", Offset = "0x56CDDF0", VA = "0x56CEDF0")]
	public static bool ConnectUsingSettings(AppSettings appSettings, bool startInOfflineMode = false)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ConnectUsingSettings): 9 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		uint uVar3;
		int port;
		LoadBalancingClient pPVar4;
		LoadBalancingPeer pPVar5;
		Photon_Pun_PhotonNetwork_StaticFields pPVar6;
		String masterServerAddress;
		byte uVar7;
		bool bVar8;
		String pSVar9;
		ServerSettings x;
		AuthenticationValues pPVar10;
		MethodInfo method_00;
		MethodInfo pMVar11;
		Il2CppClass klass;
		Guid SStack_58;
		Enum SStack_40;

		SStack_58 = (Guid)ZEXT816(0);
		pPVar4 = PhotonNetwork.NetworkingClient;
		if ((pPVar4 == null) ||(pPVar5 = pPVar4._LoadBalancingPeer_k__BackingField, pPVar5 == null)) goto label_057cf41c;
		uVar7 = pPVar5.PeerState;
		if (uVar7 != 0) {
			pPVar4 = PhotonNetwork.NetworkingClient;
			if ((pPVar4 == null) ||(pPVar5 = pPVar4._LoadBalancingPeer_k__BackingField, pPVar5 == null)) goto label_057cf41c;
			SStack_40.klass = (Enum)typeof(PeerStateValue);
			SStack_40.monitor = (IntPtr)0xffffffffffffffff;
			pSVar9 = SStack_40.ToString();
			pSVar9 = String.Concat("ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar9);
	label_057cefad: ;
			Debug.LogWarning((object)pSVar9);
			return false;
		}
		if (ConnectionHandler.AppQuits != false) {
			pSVar9 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
			goto label_057cefad;
		}
		x = PhotonNetwork.PhotonServerSettings;
		bVar8 = ((Object)x == null);
		if (bVar8) {
			Debug.LogError((Il2CppObject *)"Can't connect: Loading settings failed. ServerSettings asset must be in any 'Resources' folder as: PhotonServerSettings");
			return false;
		}
		PhotonNetwork.SetupLogging();
		klass = typeof(PhotonNetwork);
		pPVar4 = PhotonNetwork.NetworkingClient;
		if (((pPVar4 == null) ||(appSettings == null)) ||(pPVar5 = pPVar4._LoadBalancingPeer_k__BackingField, pPVar5 == null)) goto label_057cf41c;
		pPVar5._TransportProtocol_k__BackingField = appSettings.Protocol;
		pPVar4._ExpectedProtocol_k__BackingField = (Nullable<ConnectionProtocol>)0x0;
		pPVar4 = ((PhotonNetwork)klass).static_fields.NetworkingClient;
		if (pPVar4 == null) goto label_057cf41c;
		pPVar4._EnableProtocolFallback_k__BackingField = appSettings.EnableProtocolFallback;
		pPVar4.AuthMode = appSettings.AuthMode;
		if (Il2CppMethodInitialized_07544cc3 == false) {
			Il2CppMethodInitialized_07544cc3 = true;
			klass = typeof(PhotonNetwork);
		}
		if ((klass._2).cctor_finished_or_no_cctor == 0) {
			klass = typeof(PhotonNetwork);
		}
		pPVar6 = klass.static_fields;
		pPVar6.isMessageQueueRunning = true;
		pPVar4 = pPVar6.NetworkingClient;
		if (pPVar4 == null) goto label_057cf41c;
		pMVar11 = (MethodInfo)appSettings.AppIdRealtime;
		pPVar4._AppId_k__BackingField = (String)pMVar11;
		uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (startInOfflineMode) {
			if (uVar2 == 0) {
			}
			PhotonNetwork.OfflineMode = true;
			return true;
		}
		if (uVar2 == 0) {
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057cf12f;
	label_057cf15b: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cf13b;
	label_057cf17a: ;
			cVar1 = PhotonNetwork.offlineMode;
		}
		else {
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057cf15b;
	label_057cf12f: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cf17a;
	label_057cf13b: ;
			cVar1 = PhotonNetwork.offlineMode;
		}
		if (cVar1 != false) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			PhotonNetwork.OfflineMode = false;
			Debug.LogWarning((Il2CppObject *)"ConnectUsingSettings() disabled the offline mode. No longer offline.");
		}
		pPVar4 = PhotonNetwork.NetworkingClient;
		if (pPVar4 != null) {
			pPVar4.EnableLobbyStatistics = appSettings.EnableLobbyStatistics;
			pPVar4.ProxyServerAddress = appSettings.ProxyServer;
			bVar8 = appSettings.IsMasterServerAddress;
			uVar3 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pMVar11 = (MethodInfo)(ulong)uVar3;
			if (bVar8) {
				if (uVar3 == 0) {
				}
				pPVar10 = PhotonNetwork.AuthValues;
				if (pPVar10 == null) {
					SStack_58 = (Guid)Guid.NewGuid();
					method_00 = (MethodInfo)SStack_58.ToString();
					pPVar10 = new AuthenticationValues((String)method_00);
					PhotonNetwork.AuthValues = pPVar10;
				}
				else {
					pPVar10 = PhotonNetwork.AuthValues;
					if (pPVar10 == null) goto label_057cf41c;
					bVar8 = String.IsNullOrEmpty(pPVar10._UserId_k__BackingField);
					if (bVar8) {
						pPVar10 = PhotonNetwork.AuthValues;
						SStack_58 = (Guid)Guid.NewGuid();
						pSVar9 = SStack_58.ToString();
						if (pPVar10 == null) goto label_057cf41c;
						pPVar10._UserId_k__BackingField = pSVar9;
					}
				}
				pSVar9 = appSettings.AppIdRealtime;
				masterServerAddress = appSettings.Server;
				port = appSettings.Port;
				bVar8 = PhotonNetwork.ConnectToMaster(masterServerAddress, port, pSVar9);
				return bVar8;
			}
			if (uVar3 == 0) {
			}
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 != null) {
				pPVar4.NameServerPortInAppSettings = appSettings.Port;
				bVar8 = appSettings.IsDefaultNameServer;
				if (!bVar8) {
					pPVar4 = PhotonNetwork.NetworkingClient;
					if (pPVar4 == null) goto label_057cf41c;
					pPVar4.NameServerHost = appSettings.Server;
				}
				pMVar11 = null;
				bVar8 = appSettings.IsBestRegion;
				if (bVar8) {
					bVar8 = PhotonNetwork.ConnectToBestCloudServer();
					return bVar8;
				}
				pSVar9 = appSettings.FixedRegion;
				bVar8 = PhotonNetwork.ConnectToRegion(pSVar9);
				return bVar8;
			}
		}
	label_057cf41c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000066")]
	[Address(RVA = "0x56CF570", Offset = "0x56CE570", VA = "0x56CF570")]
	public static bool ConnectToMaster(string masterServerAddress, int port, string appID)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ConnectToMaster): 5 lines keep C-only constructs
		uint uVar1;
		LoadBalancingClient pPVar2;
		LoadBalancingPeer pPVar3;
		byte uVar5;
		bool bVar6;
		String pSVar7;
		Il2CppClass klass;
		int local_44;
		Enum local_40;

		local_44 = port;
		if (Il2CppMethodInitialized_07544c01 == false) {
			Il2CppMethodInitialized_07544c01 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cf64c;
	label_057cf5a9: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cf5a9;
	label_057cf64c: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) goto label_057cfa5c;
		uVar5 = pPVar3.PeerState;
		if (uVar5 != 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
			if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) goto label_057cfa5c;
			local_40.klass = (Enum)typeof(PeerStateValue);
			local_40.monitor = (IntPtr)0xffffffffffffffff;
			pSVar7 = local_40.ToString();
			pSVar7 = String.Concat("ConnectToMaster() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar7);
	label_057cf759: ;
			Debug.LogWarning((object)pSVar7);
			return false;
		}
		if (ConnectionHandler.AppQuits != false) {
			pSVar7 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
			goto label_057cf759;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057cf8d5;
	label_057cf78d: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cf79e;
	label_057cf8f9: ;
			if (PhotonNetwork.offlineMode != false) goto label_057cf913;
	label_057cf7af: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cf7bc;
	label_057cf962: ;
			if (g_data_07544cc1 == false) goto label_057cf974;
	label_057cf7c9: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cf7da;
	label_057cf998: ;
			if (PhotonNetwork.isMessageQueueRunning == false) goto label_057cf9b2;
	label_057cf7eb: ;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057cf78d;
	label_057cf8d5: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cf8f9;
	label_057cf79e: ;
			if (PhotonNetwork.offlineMode == false) goto label_057cf7af;
	label_057cf913: ;
			PhotonNetwork.OfflineMode = false;
			Debug.LogWarning((Il2CppObject *)"ConnectToMaster() disabled the offline mode. No longer offline.");
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cf962;
	label_057cf7bc: ;
			if (g_data_07544cc1 != false) goto label_057cf7c9;
	label_057cf974: ;
			g_data_07544cc1 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cf998;
	label_057cf7da: ;
			if (PhotonNetwork.isMessageQueueRunning != false) goto label_057cf7eb;
	label_057cf9b2: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544cc3 == false) goto label_057cfa2e;
	label_057cf9c4: ;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				if (Il2CppMethodInitialized_07544cc3 != false) goto label_057cf9c4;
	label_057cfa2e: ;
				Il2CppMethodInitialized_07544cc3 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			PhotonNetwork.isMessageQueueRunning = true;
			Debug.LogWarning((Il2CppObject *)"ConnectToMaster() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.");
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
		}
		PhotonNetwork.SetupLogging();
		PhotonNetwork.ConnectMethod = 1;
		pPVar2 = PhotonNetwork.NetworkingClient;
		if (pPVar2 != null) {
			pPVar2._IsUsingNameServer_k__BackingField = false;
			if (port != 0) {
				pSVar7 = local_44.ToString();
				masterServerAddress = String.Concat(masterServerAddress, ":", pSVar7);
			}
			pPVar2._MasterServerAddress_k__BackingField = masterServerAddress;
			pPVar2 = PhotonNetwork.NetworkingClient;
			if (pPVar2 != null) {
				pPVar2._AppId_k__BackingField = appID;
				pPVar2 = PhotonNetwork.NetworkingClient;
				if (pPVar2 != null) {
					return bVar6;
				}
			}
		}
	label_057cfa5c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000067")]
	[Address(RVA = "0x56CFA70", Offset = "0x56CEA70", VA = "0x56CFA70")]
	public static bool ConnectToBestCloudServer()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ConnectToBestCloudServer): 1 lines keep C-only constructs
		LoadBalancingClient pPVar1;
		LoadBalancingPeer pPVar2;
		byte uVar4;
		bool bVar5;
		String pSVar6;
		Enum local_20;

		if (Il2CppMethodInitialized_07544c02 == false) {
			Il2CppMethodInitialized_07544c02 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cfb0b;
	label_057cfa91: ;
			pPVar1 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cfa91;
	label_057cfb0b: ;
			pPVar1 = PhotonNetwork.NetworkingClient;
		}
		if ((pPVar1 != null) &&(pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField, pPVar2 != null)) {
			uVar4 = pPVar2.PeerState;
			if (uVar4 == 0) {
				if (ConnectionHandler.AppQuits != false) {
					pSVar6 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
					goto label_057cfc11;
				}
				PhotonNetwork.SetupLogging();
				PhotonNetwork.ConnectMethod = 3;
				pPVar1 = PhotonNetwork.NetworkingClient;
				if (pPVar1 != null) {
					return bVar5;
				}
			}
			else {
				pPVar1 = PhotonNetwork.NetworkingClient;
				if ((pPVar1 != null) &&(pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField, pPVar2 != null)) {
					local_20.klass = (Enum)typeof(PeerStateValue);
					local_20.monitor = (IntPtr)0xffffffffffffffff;
					pSVar6 = local_20.ToString();
					pSVar6 = String.Concat("ConnectToBestCloudServer() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar6);
	label_057cfc11: ;
					Debug.LogWarning((object)pSVar6);
					return false;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000068")]
	[Address(RVA = "0x56CFC60", Offset = "0x56CEC60", VA = "0x56CFC60")]
	public static bool ConnectToRegion(string region)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ConnectToRegion): 1 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		byte uVar2;
		bool bVar3;
		LoadBalancingClient pPVar4;
		String pSVar5;
		Enum local_28;

		if (Il2CppMethodInitialized_07544c03 == false) {
			Il2CppMethodInitialized_07544c03 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cfd00;
	label_057cfc86: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cfc86;
	label_057cfd00: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar4 != null) {
			pPVar1 = pPVar4._LoadBalancingPeer_k__BackingField;
			if (pPVar1 == null) goto label_057cfead;
			uVar2 = pPVar1.PeerState;
			if (uVar2 != 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 == null) goto label_057cfead;
				if (pPVar4._Server_k__BackingField != 2) {
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057cfead;
					}
					pPVar1 = pPVar4._LoadBalancingPeer_k__BackingField;
					if (pPVar1 == null) goto label_057cfead;
					local_28.klass = (Enum)typeof(PeerStateValue);
					local_28.monitor = (IntPtr)0xffffffffffffffff;
					pSVar5 = local_28.ToString();
					pSVar5 = String.Concat("ConnectToRegion() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar5);
					goto label_057cfe33;
				}
			}
			if (ConnectionHandler.AppQuits != false) {
				pSVar5 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
	label_057cfe33: ;
				Debug.LogWarning((object)pSVar5);
				return false;
			}
			PhotonNetwork.SetupLogging();
			PhotonNetwork.ConnectMethod = 2;
			bVar3 = String.IsNullOrEmpty(region);
			if (bVar3) {
				return false;
			}
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 != null) {
				bVar3 = pPVar4.ConnectToRegionMaster(region);
				return bVar3;
			}
		}
	label_057cfead: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000069")]
	[Address(RVA = "0x56CFEC0", Offset = "0x56CEEC0", VA = "0x56CFEC0")]
	public static void Disconnect()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$Disconnect): clean
		sbyte cVar1;
		uint uVar2;
		Photon_Pun_PhotonNetwork_StaticFields pPVar3;
		LoadBalancingClient pPVar4;

		if (Il2CppMethodInitialized_07544c04 == false) {
			Il2CppMethodInitialized_07544c04 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cfee5;
	label_057cffc1: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057cfef2;
	label_057cffd3: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cff02;
	label_057cfff6: ;
			pPVar3 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar3.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cffc1;
	label_057cfee5: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057cffd3;
	label_057cfef2: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cfff6;
	label_057cff02: ;
			pPVar3 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar3.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (cVar1 != false) {
			if (uVar2 == 0) {
			}
			PhotonNetwork.OfflineMode = false;
			pPVar3 = typeof(PhotonNetwork).static_fields;
			pPVar3.offlineModeRoom = null;
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 != null) {
				pPVar4.State = 0xd;
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 != null) {
					pPVar4.OnStatusChanged(0x401);
					return;
				}
			}
	label_057d006a: ;
			throw new NullReferenceException();
		}
		if (uVar2 == 0) {
			pPVar4 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar4 = pPVar3.NetworkingClient;
		}
		if (pPVar4 == null) {
			return;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 == null) goto label_057d006a;
		}
		pPVar4.Disconnect(0x11);
		return;
	}

	[Token(Token = "0x600006A")]
	[Address(RVA = "0x56D0070", Offset = "0x56CF070", VA = "0x56D0070")]
	public static bool Reconnect()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$Reconnect): 4 lines keep C-only constructs
		uint uVar1;
		LoadBalancingClient pPVar2;
		LoadBalancingPeer pPVar3;
		bool bVar4;
		byte uVar5;
		String pSVar6;
		String* ppSVar7;
		Enum SStack_20;

		if (Il2CppMethodInitialized_07544c05 == false) {
			Il2CppMethodInitialized_07544c05 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d0095;
	label_057d011f: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d011f;
	label_057d0095: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar2 == null) goto label_057d04ad;
		bVar4 = String.IsNullOrEmpty(pPVar2._MasterServerAddress_k__BackingField);
		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (bVar4) {
			if (uVar1 == 0) {
			}
			pPVar2 = PhotonNetwork.NetworkingClient;
			if ((pPVar2 != null) &&(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 != null)) {
				SStack_20.klass = (Enum)typeof(PeerStateValue);
				SStack_20.monitor = (IntPtr)0xffffffffffffffff;
				pSVar6 = SStack_20.ToString();
				ppSVar7 = &"Reconnect() failed. It seems the client wasn't connected before?! Current state: ";
	label_057d025f: ;
				pSVar6 = String.Concat(*ppSVar7, pSVar6);
				Debug.LogWarning((object)pSVar6);
				return false;
			}
			goto label_057d04ad;
		}
		if (uVar1 == 0) {
		}
		pPVar2 = PhotonNetwork.NetworkingClient;
		if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) goto label_057d04ad;
		uVar5 = pPVar3.PeerState;
		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (uVar5 != 0) {
			if (uVar1 == 0) {
			}
			pPVar2 = PhotonNetwork.NetworkingClient;
			if ((pPVar2 != null) &&(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 != null)) {
				SStack_20.klass = (Enum)typeof(PeerStateValue);
				SStack_20.monitor = (IntPtr)0xffffffffffffffff;
				pSVar6 = SStack_20.ToString();
				ppSVar7 = &"Reconnect() failed. Can only connect while in state 'Disconnected'. Current state: ";
				goto label_057d025f;
			}
			goto label_057d04ad;
		}
		if (uVar1 == 0) {
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d02ae;
	label_057d034c: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d02be;
	label_057d036f: ;
			if (PhotonNetwork.offlineMode == false) goto label_057d02cf;
	label_057d0388: ;
			PhotonNetwork.OfflineMode = false;
			Debug.LogWarning((Il2CppObject *)"Reconnect() disabled the offline mode. No longer offline.");
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d02dc;
	label_057d03d6: ;
			if (g_data_07544cc1 != false) goto label_057d02e9;
	label_057d03e8: ;
			g_data_07544cc1 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d02f9;
	label_057d040b: ;
			if (PhotonNetwork.isMessageQueueRunning != false) goto label_057d030a;
	label_057d0424: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544cc3 != false) goto label_057d043e;
	label_057d04c4: ;
				Il2CppMethodInitialized_07544cc3 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				if (Il2CppMethodInitialized_07544cc3 == false) goto label_057d04c4;
	label_057d043e: ;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			PhotonNetwork.isMessageQueueRunning = true;
			Debug.LogWarning((Il2CppObject *)"Reconnect() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.");
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d034c;
	label_057d02ae: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d036f;
	label_057d02be: ;
			if (PhotonNetwork.offlineMode != false) goto label_057d0388;
	label_057d02cf: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d03d6;
	label_057d02dc: ;
			if (g_data_07544cc1 == false) goto label_057d03e8;
	label_057d02e9: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d040b;
	label_057d02f9: ;
			if (PhotonNetwork.isMessageQueueRunning == false) goto label_057d0424;
	label_057d030a: ;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if (pPVar2 != null) {
			pPVar2._IsUsingNameServer_k__BackingField = false;
			bVar4 = pPVar2.ReconnectToMaster();
			return bVar4;
		}
	label_057d04ad: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600006B")]
	[Address(RVA = "0x56D0500", Offset = "0x56CF500", VA = "0x56D0500")]
	public static void NetworkStatisticsReset()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$NetworkStatisticsReset): clean
		uint uVar1;
		LoadBalancingClient pPVar2;
		LoadBalancingPeer __this;

		if (Il2CppMethodInitialized_07544c06 == false) {
			Il2CppMethodInitialized_07544c06 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
			throw new NullReferenceException();
		}
		__this.TrafficStatsReset();
		return;
	}

	[Token(Token = "0x600006C")]
	[Address(RVA = "0x56D0590", Offset = "0x56CF590", VA = "0x56D0590")]
	public static string NetworkStatisticsToString()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$NetworkStatisticsToString): clean
		sbyte cVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		LoadBalancingPeer __this;
		Photon_Pun_PhotonNetwork_StaticFields pPVar4;
		String pSVar5;

		if (Il2CppMethodInitialized_07544c07 == false) {
			Il2CppMethodInitialized_07544c07 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar3 == null) {
			return "Offline or in OfflineMode. No VitalStats available.";
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
		}
		if (Il2CppMethodInitialized_07544cc2 == false) {
			Il2CppMethodInitialized_07544cc2 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pPVar4 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar4.offlineMode;
		}
		else {
			pPVar4 = (typeof(PhotonNetwork)).static_fields;
			cVar1 = pPVar4.offlineMode;
		}
		if (cVar1 != false) {
			return "Offline or in OfflineMode. No VitalStats available.";
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar4 = typeof(PhotonNetwork).static_fields;
		}
		if ((pPVar4.NetworkingClient == null) ||(__this = pPVar4.NetworkingClient._LoadBalancingPeer_k__BackingField, __this == null)) {
			throw new NullReferenceException();
		}
		return pSVar5;
	}

	[Token(Token = "0x600006D")]
	[Address(RVA = "0x56D06C0", Offset = "0x56CF6C0", VA = "0x56D06C0")]
	private static bool VerifyCanUseNetwork()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$VerifyCanUseNetwork): 4 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544c08 == false) {
			Il2CppMethodInitialized_07544c08 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.IsConnected;
		}
		else {
			bVar2 = PhotonNetwork.IsConnected;
		}
		if (bVar2) {
			return true;
		}
		if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
		}
		Debug.LogError((Il2CppObject *)"Cannot send messages when not connected. Either connect to Photon OR use offline mode!");
		return false;
	}

	[Token(Token = "0x600006E")]
	[Address(RVA = "0x56D0770", Offset = "0x56CF770", VA = "0x56D0770")]
	public static int GetPing()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$GetPing): clean
		uint uVar1;
		LoadBalancingClient pPVar2;
		LoadBalancingPeer __this;
		int iVar3;

		if (Il2CppMethodInitialized_07544c09 == false) {
			Il2CppMethodInitialized_07544c09 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if ((pPVar2 == null) ||(__this = pPVar2._LoadBalancingPeer_k__BackingField, __this == null)) {
			throw new NullReferenceException();
		}
		return iVar3;
	}

	[Token(Token = "0x600006F")]
	[Address(RVA = "0x56D0800", Offset = "0x56CF800", VA = "0x56D0800")]
	public static void FetchServerTimestamp()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$FetchServerTimestamp): clean
		LoadBalancingPeer pPVar1;
		LoadBalancingClient pPVar2;

		if (Il2CppMethodInitialized_07544c0a == false) {
			Il2CppMethodInitialized_07544c0a = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d081d;
	label_057d088f: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d088f;
	label_057d081d: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar2 == null) {
			return;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
			if (pPVar2 == null) goto label_057d08a8;
		}
		pPVar1 = pPVar2._LoadBalancingPeer_k__BackingField;
		if (pPVar1 != null) {
			pPVar1.FetchServerTimestamp();
			return;
		}
	label_057d08a8: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000070")]
	[Address(RVA = "0x56D08B0", Offset = "0x56CF8B0", VA = "0x56D08B0")]
	public static void SendAllOutgoingCommands()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SendAllOutgoingCommands): clean
		LoadBalancingClient pPVar1;
		LoadBalancingPeer pPVar2;
		bool bVar3;

		bVar3 = PhotonNetwork.VerifyCanUseNetwork();
		if (bVar3) {
			do {
				pPVar1 = PhotonNetwork.NetworkingClient;
				if ((pPVar1 == null) ||(pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField, pPVar2 == null)) {
					throw new NullReferenceException();
				}
				bVar3 = pPVar2.SendOutgoingCommands();
			} while (bVar3);
		}
		return;
	}

	[Token(Token = "0x6000071")]
	[Address(RVA = "0x56D0940", Offset = "0x56CF940", VA = "0x56D0940")]
	public static bool CloseConnection(Player kickPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$CloseConnection): 2 lines keep C-only constructs
		sbyte cVar1;
		Player __this;
		bool bVar2;
		LoadBalancingClient pPVar3;
		RaiseEventOptions __this_00;
		Int32[] pSVar4;
		String* ppSVar5;

		if (Il2CppMethodInitialized_07544c0c == false) {
			Il2CppMethodInitialized_07544c0c = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d09f8;
	label_057d0968: ;
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d0968;
	label_057d09f8: ;
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
		}
		if (!bVar2) {
			return false;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			cVar1 = PhotonNetwork.EnableCloseConnection;
		}
		else {
			cVar1 = *(sbyte)((long)(typeof(PhotonNetwork)).static_fields + 0x20);
		}
		if ((bool)cVar1 == false) {
			if (*(uint)((long)typeof(Debug) + 0xe4) == 0) {
			}
			ppSVar5 = &"CloseConnection is disabled. No need to call it.";
			goto label_057d0c3e;
		}
		if (*(uint)((long)typeof(PhotonNetwork) + 0xe4) == 0) {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d0aa0;
	label_057d0a35: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d0a41;
	label_057d0abf: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d0a35;
	label_057d0aa0: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d0abf;
	label_057d0a41: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar3 != null) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 == null) goto label_057d0c50;
			}
			__this = pPVar3._LocalPlayer_k__BackingField;
			if (__this != null) {
				bVar2 = __this.IsMasterClient;
				if (bVar2) {
					if (kickPlayer != null) {
						__this_00 = new RaiseEventOptions();
						pSVar4 = (Int32[])new int[1];
						if (pSVar4 != null) {
							if ((int)pSVar4.Length == 0) {
								throw new IndexOutOfRangeException();
							}
							pSVar4[0] = kickPlayer.actorNumber;
							if (__this_00 != null) {
								__this_00.TargetActors = pSVar4;
								pPVar3 = PhotonNetwork.NetworkingClient;
								if ((typeof(SendOptions)._2).cctor_finished_or_no_cctor == 0) {
									il2cpp_codegen_runtime_class_init(typeof(SendOptions)) ;
								}
								if (pPVar3 != null) {
									bVar2 = pPVar3.OpRaiseEvent(0xcb, null, __this_00, (SendOptions)(SendOptions.SendReliable) );
									return bVar2;
								}
							}
						}
						goto label_057d0c50;
					}
					ppSVar5 = &"CloseConnection: No such player connected!";
				}
				else {
					ppSVar5 = &"CloseConnection: Only the masterclient can kick another player.";
				}
	label_057d0c3e: ;
				Debug.LogError((object)*ppSVar5);
				return false;
			}
		}
	label_057d0c50: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000072")]
	[Address(RVA = "0x56D0C60", Offset = "0x56CFC60", VA = "0x56D0C60")]
	public static bool RoomBan(Player player)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RoomBan): clean
		LoadBalancingClient pPVar1;
		bool bVar2;
		RaiseEventOptions __this;
		Int32[] pSVar3;

		if (player == null) {
			Debug.LogError((Il2CppObject *)"RoomBan: No such player connected!");
			return false;
		}
		__this = new RaiseEventOptions();
		pSVar3 = (Int32[])new int[1];
		if (pSVar3 != null) {
			if ((int)pSVar3.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			pSVar3[0] = player.actorNumber;
			if (__this != null) {
				__this.TargetActors = pSVar3;
				pPVar1 = PhotonNetwork.NetworkingClient;
				if (pPVar1 != null) {
					bVar2 = pPVar1.OpRaiseEvent(0xbe, null, __this, (SendOptions)(SendOptions.SendReliable));
					return bVar2;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000073")]
	[Address(RVA = "0x56D0DE0", Offset = "0x56CFDE0", VA = "0x56D0DE0")]
	public static bool IPBan(Player player)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$IPBan): clean
		LoadBalancingClient pPVar1;
		bool bVar2;
		RaiseEventOptions __this;
		Int32[] pSVar3;

		if (player == null) {
			Debug.LogError((Il2CppObject *)"IPBan: No such player connected!");
			return false;
		}
		__this = new RaiseEventOptions();
		pSVar3 = (Int32[])new int[1];
		if (pSVar3 != null) {
			if ((int)pSVar3.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			pSVar3[0] = player.actorNumber;
			if (__this != null) {
				__this.TargetActors = pSVar3;
				pPVar1 = PhotonNetwork.NetworkingClient;
				if (pPVar1 != null) {
					bVar2 = pPVar1.OpRaiseEvent(0xbf, null, __this, (SendOptions)(SendOptions.SendReliable));
					return bVar2;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000074")]
	[Address(RVA = "0x56D0F60", Offset = "0x56CFF60", VA = "0x56D0F60")]
	public static bool IPUnban(string ip)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$IPUnban): clean
		LoadBalancingClient pPVar1;
		bool bVar2;
		RaiseEventOptions __this;
		Hashtable __this_00;

		__this = new RaiseEventOptions();
		__this_00 = new Hashtable();
		if (__this_00 != null) {
			__this_00.Add(0, (object)ip);
			pPVar1 = PhotonNetwork.NetworkingClient;
			if (pPVar1 != null) {
				bVar2 = pPVar1.OpRaiseEvent(0xc0, (object)__this_00, __this, (SendOptions)(SendOptions.SendReliable));
				return bVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000075")]
	[Address(RVA = "0x56D1080", Offset = "0x56D0080", VA = "0x56D1080")]
	public static bool Superban(Player player)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$Superban): clean
		LoadBalancingClient pPVar1;
		bool bVar2;
		RaiseEventOptions __this;
		Int32[] pSVar3;

		if (player == null) {
			Debug.LogError((Il2CppObject *)"Superban: No such player connected!");
			return false;
		}
		__this = new RaiseEventOptions();
		pSVar3 = (Int32[])new int[1];
		if (pSVar3 != null) {
			if ((int)pSVar3.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			pSVar3[0] = player.actorNumber;
			if (__this != null) {
				__this.TargetActors = pSVar3;
				pPVar1 = PhotonNetwork.NetworkingClient;
				if (pPVar1 != null) {
					bVar2 = pPVar1.OpRaiseEvent(0xc1, null, __this, (SendOptions)(SendOptions.SendReliable));
					return bVar2;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000076")]
	[Address(RVA = "0x56D1200", Offset = "0x56D0200", VA = "0x56D1200")]
	public static bool ClearSuperbans()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ClearSuperbans): clean
		LoadBalancingClient pPVar1;
		bool bVar2;
		RaiseEventOptions __this;

		__this = new RaiseEventOptions();
		pPVar1 = PhotonNetwork.NetworkingClient;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		bVar2 = pPVar1.OpRaiseEvent(0xc2, null, __this, (SendOptions)(SendOptions.SendReliable));
		return bVar2;
	}

	[Token(Token = "0x6000077")]
	[Address(RVA = "0x56D12D0", Offset = "0x56D02D0", VA = "0x56D12D0")]
	public static bool SetMasterClient(Player masterClientPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetMasterClient): clean
		sbyte cVar1;
		uint uVar2;
		bool bVar3;
		int iVar4;
		Room __this;
		Il2CppClass pIVar5;

		if (Il2CppMethodInitialized_07544c12 == false) {
			Il2CppMethodInitialized_07544c12 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d1355;
	label_057d12f3: ;
			if (Il2CppMethodInitialized_07544bea != false) goto label_057d12fc;
	label_057d1363: ;
			Il2CppMethodInitialized_07544bea = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d1382;
	label_057d1308: ;
			iVar4 = PhotonNetwork.NetworkClientState;
			pIVar5 = typeof(PhotonNetwork);
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d12f3;
	label_057d1355: ;
			if (Il2CppMethodInitialized_07544bea == false) goto label_057d1363;
	label_057d12fc: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d1308;
	label_057d1382: ;
			iVar4 = PhotonNetwork.NetworkClientState;
			pIVar5 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar5;
		if (iVar4 != 9) goto label_057d13f4;
		if ((pIVar5._2).cctor_finished_or_no_cctor == 0) {
			bVar3 = PhotonNetwork.VerifyCanUseNetwork();
		}
		else {
			bVar3 = PhotonNetwork.VerifyCanUseNetwork();
		}
		if (!bVar3) goto label_057d13f4;
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d1469;
	label_057d13d3: ;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d13d3;
	label_057d1469: ;
			Il2CppMethodInitialized_07544cc2 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			cVar1 = PhotonNetwork.offlineMode;
			pIVar5 = typeof(PhotonNetwork);
		}
		else {
			cVar1 = *(sbyte)((long)(typeof(PhotonNetwork)).static_fields + 0x30);
			pIVar5 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar5;
		if (cVar1 == false) {
			__this = PhotonNetwork.CurrentRoom;
			if (__this == null) {
				throw new NullReferenceException();
			}
			bVar3 = __this.SetMasterClient(masterClientPlayer);
			return bVar3;
		}
	label_057d13f4: ;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			iVar4 = PhotonNetwork.LogLevel;
		}
		else {
			iVar4 = PhotonNetwork.LogLevel;
		}
		if (iVar4 == 1) {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			Debug.Log((Il2CppObject *)"Can not SetMasterClient(). Not in room or in OfflineMode.");
		}
		return false;
	}

	[Token(Token = "0x6000078")]
	[Address(RVA = "0x56D14E0", Offset = "0x56D04E0", VA = "0x56D14E0")]
	public static bool JoinRandomRoom()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinRandomRoom): clean
		bool bVar1;

		bVar1 = PhotonNetwork.JoinRandomRoom(null, 0, 0, null, null, null);
		return bVar1;
	}

	[Token(Token = "0x6000079")]
	[Address(RVA = "0x56D1AA0", Offset = "0x56D0AA0", VA = "0x56D1AA0")]
	public static bool JoinRandomRoom(Hashtable expectedCustomRoomProperties, byte expectedMaxPlayers)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinRandomRoom): clean
		bool bVar1;

		bVar1 = PhotonNetwork.JoinRandomRoom(expectedCustomRoomProperties, expectedMaxPlayers, 0, null, null, null);
		return bVar1;
	}

	[Token(Token = "0x600007A")]
	[Address(RVA = "0x56D1530", Offset = "0x56D0530", VA = "0x56D1530")]
	public static bool JoinRandomRoom(Hashtable expectedCustomRoomProperties, byte expectedMaxPlayers, MatchmakingMode matchingType, TypedLobby typedLobby, string sqlLobbyFilter, [Optional] string[] expectedUsers)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinRandomRoom): 2 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		Room pPVar3;
		LoadBalancingClient pPVar4;
		bool bVar5;
		Photon_Pun_PhotonNetwork_StaticFields pPVar6;
		OpJoinRandomRoomParams __this;
		String[] values;
		String pSVar7;
		MethodInfo pMVar8;
		Enum local_50;
		String[] local_38;

		if (Il2CppMethodInitialized_07544c15 == false) {
			Il2CppMethodInitialized_07544c15 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d16aa;
	label_057d1574: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d1581;
	label_057d16bc: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d16df;
	label_057d1591: ;
			pPVar6 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar6.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d1574;
	label_057d16aa: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d16bc;
	label_057d1581: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d1591;
	label_057d16df: ;
			pPVar6 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar6.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (cVar1 != false) {
			if (uVar2 == 0) {
				pPVar3 = PhotonNetwork.offlineModeRoom;
			}
			else {
				pPVar3 = pPVar6.offlineModeRoom;
			}
			if (pPVar3 == null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.EnterOfflineRoom("offline room", null, true);
				return true;
			}
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar7 = "JoinRandomRoom failed. In offline mode you still have to leave a room to enter another.";
	label_057d1a7b: ;
			Debug.LogError((object)pSVar7);
			return false;
		}
		if (uVar2 == 0) {
			pPVar6 = typeof(PhotonNetwork).static_fields;
		}
		if (pPVar6.NetworkingClient == null) goto label_057d1a98;
		if (pPVar6.NetworkingClient._Server_k__BackingField == 0) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar5 = PhotonNetwork.IsConnectedAndReady;
			}
			else {
				bVar5 = PhotonNetwork.IsConnectedAndReady;
			}
			if (bVar5) {
				if (typedLobby == null) {
					if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar4 = PhotonNetwork.NetworkingClient;
					if (pPVar4 == null) goto label_057d1a98;
					typedLobby = null;
					bVar5 = pPVar4.InLobby;
					if (bVar5) {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057d1a98;
						typedLobby = pPVar4._CurrentLobby_k__BackingField;
					}
				}
				local_38 = expectedUsers;
				__this = new OpJoinRandomRoomParams();
				if (__this != null) {
					__this.ExpectedCustomRoomProperties = expectedCustomRoomProperties;
					__this.ExpectedMaxPlayers = expectedMaxPlayers;
					__this.MatchingType = matchingType;
					__this.TypedLobby = typedLobby;
					__this.SqlLobbyFilter = sqlLobbyFilter;
					__this.ExpectedUsers = local_38;
					pPVar4 = PhotonNetwork.NetworkingClient;
					if (pPVar4 != null) {
						bVar5 = pPVar4.OpJoinRandomRoom(__this);
						return bVar5;
					}
				}
				goto label_057d1a98;
			}
		}
		values = (String[])new string[5];
		if (values == null) {
	label_057d1a98: ;
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "JoinRandomRoom failed. Client is on ";
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 == null) goto label_057d1a98;
			local_50.klass = (Enum)typeof(ServerConnection);
			local_50.monitor = (IntPtr)0xffffffffffffffff;
			pSVar7 = local_50.ToString();
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = pSVar7;
				if (2 < (uint)values.Length) {
					pMVar8 = (MethodInfo)(values.m_Items + 2);
					values[2] = " (must be Master Server for matchmaking)";
					bVar5 = PhotonNetwork.IsConnectedAndReady;
					if (bVar5) {
						pSVar7 = " and ready";
					}
					else {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057d1a98;
						local_50.klass = (Enum)typeof(ClientState);
						local_50.monitor = (IntPtr)0xffffffffffffffff;
						pSVar7 = local_50.ToString();
						pSVar7 = String.Concat(" but not ready for operations (State: ", pSVar7, ")");
					}
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = pSVar7;
						if (4 < (uint)values.Length) {
							values[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
							pSVar7 = String.Concat(values);
							goto label_057d1a7b;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600007B")]
	[Address(RVA = "0x56D1D40", Offset = "0x56D0D40", VA = "0x56D1D40")]
	public static bool JoinRandomOrCreateRoom([Optional] Hashtable expectedCustomRoomProperties, [Optional][DefaultParameterValue(0)] byte expectedMaxPlayers, [Optional][DefaultParameterValue(0)] MatchmakingMode matchingType, [Optional] TypedLobby typedLobby, [Optional] string sqlLobbyFilter, [Optional] string roomName, [Optional] RoomOptions roomOptions, [Optional] string[] expectedUsers)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinRandomOrCreateRoom): 2 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		Room pPVar3;
		LoadBalancingClient pPVar4;
		bool bVar5;
		Photon_Pun_PhotonNetwork_StaticFields pPVar6;
		OpJoinRandomRoomParams __this;
		EnterRoomParams __this_00;
		String[] values;
		String pSVar7;
		MethodInfo pMVar8;
		Enum SStack_60;
		RoomOptions pPStack_48;
		String pSStack_40;
		String pSStack_38;

		pSStack_38 = sqlLobbyFilter;
		if (Il2CppMethodInitialized_07544c16 == false) {
			Il2CppMethodInitialized_07544c16 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d1ed3;
	label_057d1d91: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d1d9e;
	label_057d1ee5: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d1f08;
	label_057d1dae: ;
			pPVar6 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar6.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d1d91;
	label_057d1ed3: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d1ee5;
	label_057d1d9e: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d1dae;
	label_057d1f08: ;
			pPVar6 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar6.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (cVar1 != false) {
			if (uVar2 == 0) {
				pPVar3 = PhotonNetwork.offlineModeRoom;
			}
			else {
				pPVar3 = pPVar6.offlineModeRoom;
			}
			if (pPVar3 == null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.EnterOfflineRoom("offline room", null, true);
				return true;
			}
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar7 = "JoinRandomOrCreateRoom failed. In offline mode you still have to leave a room to enter another.";
	label_057d2328: ;
			Debug.LogError((object)pSVar7);
			return false;
		}
		if (uVar2 == 0) {
			pPVar6 = typeof(PhotonNetwork).static_fields;
		}
		if (pPVar6.NetworkingClient == null) goto label_057d2340;
		if (pPVar6.NetworkingClient._Server_k__BackingField == 0) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar5 = PhotonNetwork.IsConnectedAndReady;
			}
			else {
				bVar5 = PhotonNetwork.IsConnectedAndReady;
			}
			if (bVar5) {
				if (typedLobby == null) {
					if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar4 = PhotonNetwork.NetworkingClient;
					if (pPVar4 == null) goto label_057d2340;
					typedLobby = null;
					bVar5 = pPVar4.InLobby;
					if (bVar5) {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057d2340;
						typedLobby = pPVar4._CurrentLobby_k__BackingField;
					}
				}
				pPStack_48 = roomOptions;
				pSStack_40 = roomName;
				__this = new OpJoinRandomRoomParams();
				if (__this != null) {
					__this.ExpectedCustomRoomProperties = expectedCustomRoomProperties;
					__this.ExpectedMaxPlayers = expectedMaxPlayers;
					__this.MatchingType = matchingType;
					__this.TypedLobby = typedLobby;
					__this.SqlLobbyFilter = pSStack_38;
					__this.ExpectedUsers = expectedUsers;
					__this_00 = new EnterRoomParams();
					if (__this_00 != null) {
						__this_00.RoomName = pSStack_40;
						__this_00.RoomOptions = pPStack_48;
						__this_00.Lobby = typedLobby;
						__this_00.ExpectedUsers = expectedUsers;
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 != null) {
							bVar5 = pPVar4.OpJoinRandomOrCreateRoom(__this, __this_00);
							return bVar5;
						}
					}
				}
				goto label_057d2340;
			}
		}
		values = (String[])new string[5];
		if (values == null) {
	label_057d2340: ;
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "JoinRandomOrCreateRoom failed. Client is on ";
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 == null) goto label_057d2340;
			SStack_60.klass = (Enum)typeof(ServerConnection);
			SStack_60.monitor = (IntPtr)0xffffffffffffffff;
			pSVar7 = SStack_60.ToString();
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = pSVar7;
				if (2 < (uint)values.Length) {
					pMVar8 = (MethodInfo)(values.m_Items + 2);
					values[2] = " (must be Master Server for matchmaking)";
					bVar5 = PhotonNetwork.IsConnectedAndReady;
					if (bVar5) {
						pSVar7 = " and ready";
					}
					else {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057d2340;
						SStack_60.klass = (Enum)typeof(ClientState);
						SStack_60.monitor = (IntPtr)0xffffffffffffffff;
						pSVar7 = SStack_60.ToString();
						pSVar7 = String.Concat(" but not ready for operations (State: ", pSVar7, ")");
					}
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = pSVar7;
						if (4 < (uint)values.Length) {
							values[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
							pSVar7 = String.Concat(values);
							goto label_057d2328;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600007C")]
	[Address(RVA = "0x56D2350", Offset = "0x56D1350", VA = "0x56D2350")]
	public static bool CreateRoom(string roomName, [Optional] RoomOptions roomOptions, [Optional] TypedLobby typedLobby, [Optional] string[] expectedUsers, [Optional] string hash, [Optional] string sessionID)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$CreateRoom): 2 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		Room pPVar3;
		LoadBalancingClient pPVar4;
		bool bVar5;
		Photon_Pun_PhotonNetwork_StaticFields pPVar6;
		EnterRoomParams __this;
		String[] values;
		String pSVar7;
		MethodInfo pMVar8;
		Enum local_58;
		String local_40;
		String local_38;

		local_38 = hash;
		if (Il2CppMethodInitialized_07544c17 == false) {
			Il2CppMethodInitialized_07544c17 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d24c3;
	label_057d2397: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d23a4;
	label_057d24d5: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d24f9;
	label_057d23b5: ;
			pPVar6 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar6.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d2397;
	label_057d24c3: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d24d5;
	label_057d23a4: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d23b5;
	label_057d24f9: ;
			pPVar6 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar6.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (cVar1 != false) {
			if (uVar2 == 0) {
				pPVar3 = PhotonNetwork.offlineModeRoom;
			}
			else {
				pPVar3 = pPVar6.offlineModeRoom;
			}
			if (pPVar3 == null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.EnterOfflineRoom(roomName, roomOptions, true);
				return true;
			}
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar7 = "CreateRoom failed. In offline mode you still have to leave a room to enter another.";
	label_057d28ac: ;
			Debug.LogError((object)pSVar7);
			return false;
		}
		if (uVar2 == 0) {
			pPVar6 = typeof(PhotonNetwork).static_fields;
		}
		if (pPVar6.NetworkingClient == null) goto label_057d28c9;
		if (pPVar6.NetworkingClient._Server_k__BackingField == 0) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar5 = PhotonNetwork.IsConnectedAndReady;
			}
			else {
				bVar5 = PhotonNetwork.IsConnectedAndReady;
			}
			if (bVar5) {
				if (typedLobby == null) {
					if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar4 = PhotonNetwork.NetworkingClient;
					if (pPVar4 == null) goto label_057d28c9;
					typedLobby = null;
					bVar5 = pPVar4.InLobby;
					if (bVar5) {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057d28c9;
						typedLobby = pPVar4._CurrentLobby_k__BackingField;
					}
				}
				local_40 = sessionID;
				__this = new EnterRoomParams();
				if (__this != null) {
					__this.RoomName = roomName;
					__this.RoomOptions = roomOptions;
					__this.Lobby = typedLobby;
					__this.ExpectedUsers = expectedUsers;
					__this.Hash = local_38;
					__this.SessionID = local_40;
					pPVar4 = PhotonNetwork.NetworkingClient;
					if (pPVar4 != null) {
						bVar5 = pPVar4.OpCreateRoom(__this);
						return bVar5;
					}
				}
				goto label_057d28c9;
			}
		}
		values = (String[])new string[5];
		if (values == null) {
	label_057d28c9: ;
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "CreateRoom failed. Client is on ";
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 == null) goto label_057d28c9;
			local_58.klass = (Enum)typeof(ServerConnection);
			local_58.monitor = (IntPtr)0xffffffffffffffff;
			pSVar7 = local_58.ToString();
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = pSVar7;
				if (2 < (uint)values.Length) {
					pMVar8 = (MethodInfo)(values.m_Items + 2);
					values[2] = " (must be Master Server for matchmaking)";
					bVar5 = PhotonNetwork.IsConnectedAndReady;
					if (bVar5) {
						pSVar7 = " and ready";
					}
					else {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057d28c9;
						local_58.klass = (Enum)typeof(ClientState);
						local_58.monitor = (IntPtr)0xffffffffffffffff;
						pSVar7 = local_58.ToString();
						pSVar7 = String.Concat("but not ready for operations (State: ", pSVar7, ")");
					}
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = pSVar7;
						if (4 < (uint)values.Length) {
							values[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
							pSVar7 = String.Concat(values);
							goto label_057d28ac;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600007D")]
	[Address(RVA = "0x56D28D0", Offset = "0x56D18D0", VA = "0x56D28D0")]
	public static bool JoinOrCreateRoom(string roomName, RoomOptions roomOptions, TypedLobby typedLobby, [Optional] string[] expectedUsers)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinOrCreateRoom): 4 lines keep C-only constructs
		Room pPVar1;
		Player pPVar2;
		bool bVar3;
		String* ppSVar4;
		Photon_Pun_PhotonNetwork_StaticFields pPVar5;
		String[] values;
		String pSVar6;
		EnterRoomParams __this;
		LoadBalancingClient pPVar7;
		uint uVar8;
		MethodInfo pMVar9;
		Enum SStack_48;

		if (Il2CppMethodInitialized_07544c18 == false) {
			Il2CppMethodInitialized_07544c18 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d290f;
	label_057d2a47: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d291c;
	label_057d2a59: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d292d;
	label_057d2a7d: ;
			pPVar5 = typeof(PhotonNetwork).static_fields;
			uVar8 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (pPVar5.offlineMode != false) goto label_057d2944;
	label_057d2a9d: ;
			if (uVar8 == 0) {
				pPVar5 = typeof(PhotonNetwork).static_fields;
			}
			if (pPVar5.NetworkingClient == null) goto label_057d2f0b;
			if (pPVar5.NetworkingClient._Server_k__BackingField != 0) {
	label_057d2b6c: ;
				values = (String[])new string[5];
				if (values == null) {
	label_057d2f0b: ;
					throw new NullReferenceException();
				}
				if ((int)values.Length == 0) goto label_057d2f06;
				values[0] = "JoinOrCreateRoom failed. Client is on ";
				pPVar7 = PhotonNetwork.NetworkingClient;
				if (pPVar7 == null) goto label_057d2f0b;
				SStack_48.klass = (Enum)typeof(ServerConnection);
				SStack_48.monitor = (IntPtr)0xffffffffffffffff;
				pSVar6 = SStack_48.ToString();
				if ((values.Length & 0xfffffffe) == 0) {
	label_057d2f06: ;
					throw new IndexOutOfRangeException();
				}
				values[1] = pSVar6;
				if ((uint)values.Length < 3) goto label_057d2f06;
				pMVar9 = (MethodInfo)(values.m_Items + 2);
				values[2] = " (must be Master Server for matchmaking)";
				bVar3 = PhotonNetwork.IsConnectedAndReady;
				if (bVar3) {
					pSVar6 = " and ready";
				}
				else {
					pPVar7 = PhotonNetwork.NetworkingClient;
					if (pPVar7 == null) goto label_057d2f0b;
					SStack_48.klass = (Enum)typeof(ClientState);
					SStack_48.monitor = (IntPtr)0xffffffffffffffff;
					pSVar6 = SStack_48.ToString();
					pSVar6 = String.Concat("but not ready for operations (State: ", pSVar6, ")");
				}
				if ((values.Length & 0xfffffffc) == 0) goto label_057d2f06;
				values[3] = pSVar6;
				if ((uint)values.Length < 5) goto label_057d2f06;
				values[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
				pSVar6 = String.Concat(values);
				goto label_057d2d31;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar3 = PhotonNetwork.IsConnectedAndReady;
			}
			else {
				bVar3 = PhotonNetwork.IsConnectedAndReady;
			}
			if (!bVar3) goto label_057d2b6c;
			bVar3 = String.IsNullOrEmpty(roomName);
			if (!bVar3) {
				if (typedLobby == null) {
					pPVar7 = PhotonNetwork.NetworkingClient;
					if (pPVar7 == null) goto label_057d2f0b;
					typedLobby = null;
					bVar3 = pPVar7.InLobby;
					if (bVar3) {
						pPVar7 = PhotonNetwork.NetworkingClient;
						if (pPVar7 == null) goto label_057d2f0b;
						typedLobby = pPVar7._CurrentLobby_k__BackingField;
					}
				}
				__this = new EnterRoomParams();
				if (__this == null) goto label_057d2f0b;
				__this.RoomName = roomName;
				__this.RoomOptions = roomOptions;
				__this.Lobby = typedLobby;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d2e1f;
	label_057d2e4e: ;
					Il2CppMethodInitialized_07544bd3 = true;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d2e2c;
	label_057d2e6e: ;
					pPVar7 = PhotonNetwork.NetworkingClient;
				}
				else {
					if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d2e4e;
	label_057d2e1f: ;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d2e6e;
	label_057d2e2c: ;
					pPVar7 = PhotonNetwork.NetworkingClient;
				}
				if (pPVar7 != null) {
					if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
						pPVar7 = PhotonNetwork.NetworkingClient;
						if (pPVar7 == null) goto label_057d2f0b;
					}
					pPVar2 = pPVar7._LocalPlayer_k__BackingField;
					if (pPVar2 != null) {
						__this.PlayerProperties = pPVar2._CustomProperties_k__BackingField;
						__this.ExpectedUsers = expectedUsers;
						pPVar7 = PhotonNetwork.NetworkingClient;
						if (pPVar7 != null) {
							bVar3 = pPVar7.OpJoinOrCreateRoom(__this);
							return bVar3;
						}
					}
				}
				goto label_057d2f0b;
			}
			ppSVar4 = &"JoinOrCreateRoom failed. A roomname is required. If you don't know one, how will you join?";
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d2a47;
	label_057d290f: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d2a59;
	label_057d291c: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d2a7d;
	label_057d292d: ;
			pPVar5 = typeof(PhotonNetwork).static_fields;
			uVar8 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (pPVar5.offlineMode == false) goto label_057d2a9d;
	label_057d2944: ;
			if (uVar8 == 0) {
				pPVar1 = PhotonNetwork.offlineModeRoom;
			}
			else {
				pPVar1 = pPVar5.offlineModeRoom;
			}
			if (pPVar1 == null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.EnterOfflineRoom(roomName, roomOptions, true);
				return true;
			}
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			ppSVar4 = &"JoinOrCreateRoom failed. In offline mode you still have to leave a room to enter another.";
		}
		pSVar6 = *ppSVar4;
	label_057d2d31: ;
		Debug.LogError((object)pSVar6);
		return false;
	}

	[Token(Token = "0x600007E")]
	[Address(RVA = "0x56D2F10", Offset = "0x56D1F10", VA = "0x56D2F10")]
	public static bool JoinRoom(string roomName, [Optional] string[] expectedUsers, [Optional] string password, [Optional] string hash, [Optional] string sessionID, [Optional] string modID)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinRoom): 4 lines keep C-only constructs
		Room pPVar1;
		LoadBalancingClient pPVar2;
		bool bVar3;
		String* ppSVar4;
		Photon_Pun_PhotonNetwork_StaticFields pPVar5;
		String[] values;
		String pSVar6;
		EnterRoomParams __this;
		uint uVar7;
		MethodInfo pMVar8;
		Enum local_50;
		String local_38;

		if (Il2CppMethodInitialized_07544c19 == false) {
			Il2CppMethodInitialized_07544c19 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d2f51;
	label_057d3087: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d2f5e;
	label_057d3099: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d2f6e;
	label_057d30bc: ;
			pPVar5 = typeof(PhotonNetwork).static_fields;
			uVar7 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (pPVar5.offlineMode != false) goto label_057d2f85;
	label_057d30db: ;
			if (uVar7 == 0) {
				pPVar5 = typeof(PhotonNetwork).static_fields;
			}
			if (pPVar5.NetworkingClient == null) goto label_057d3445;
			if (pPVar5.NetworkingClient._Server_k__BackingField != 0) {
	label_057d31a7: ;
				values = (String[])new string[5];
				if (values == null) {
	label_057d3445: ;
					throw new NullReferenceException();
				}
				if ((int)values.Length == 0) goto label_057d3440;
				values[0] = "JoinRoom failed. Client is on ";
				pPVar2 = PhotonNetwork.NetworkingClient;
				if (pPVar2 == null) goto label_057d3445;
				local_50.klass = (Enum)typeof(ServerConnection);
				local_50.monitor = (IntPtr)0xffffffffffffffff;
				pSVar6 = local_50.ToString();
				if ((values.Length & 0xfffffffe) == 0) {
	label_057d3440: ;
					throw new IndexOutOfRangeException();
				}
				values[1] = pSVar6;
				if ((uint)values.Length < 3) goto label_057d3440;
				pMVar8 = (MethodInfo)(values.m_Items + 2);
				values[2] = " (must be Master Server for matchmaking)";
				bVar3 = PhotonNetwork.IsConnectedAndReady;
				if (bVar3) {
					pSVar6 = " and ready";
				}
				else {
					pPVar2 = PhotonNetwork.NetworkingClient;
					if (pPVar2 == null) goto label_057d3445;
					local_50.klass = (Enum)typeof(ClientState);
					local_50.monitor = (IntPtr)0xffffffffffffffff;
					pSVar6 = local_50.ToString();
					pSVar6 = String.Concat("but not ready for operations (State: ", pSVar6, ")");
				}
				if ((values.Length & 0xfffffffc) == 0) goto label_057d3440;
				values[3] = pSVar6;
				if ((uint)values.Length < 5) goto label_057d3440;
				values[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
				pSVar6 = String.Concat(values);
				goto label_057d336e;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar3 = PhotonNetwork.IsConnectedAndReady;
			}
			else {
				bVar3 = PhotonNetwork.IsConnectedAndReady;
			}
			if (!bVar3) goto label_057d31a7;
			bVar3 = String.IsNullOrEmpty(roomName);
			if (!bVar3) {
				local_38 = sessionID;
				__this = new EnterRoomParams();
				if (__this != null) {
					__this.RoomName = roomName;
					__this.ExpectedUsers = expectedUsers;
					__this.Password = password;
					__this.Hash = hash;
					__this.SessionID = local_38;
					pPVar2 = PhotonNetwork.NetworkingClient;
					if (pPVar2 != null) {
						bVar3 = pPVar2.OpJoinRoom(__this);
						return bVar3;
					}
				}
				goto label_057d3445;
			}
			ppSVar4 = &"JoinRoom failed. A roomname is required. If you don't know one, how will you join?";
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d3087;
	label_057d2f51: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d3099;
	label_057d2f5e: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d30bc;
	label_057d2f6e: ;
			pPVar5 = typeof(PhotonNetwork).static_fields;
			uVar7 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (pPVar5.offlineMode == false) goto label_057d30db;
	label_057d2f85: ;
			if (uVar7 == 0) {
				pPVar1 = PhotonNetwork.offlineModeRoom;
			}
			else {
				pPVar1 = pPVar5.offlineModeRoom;
			}
			if (pPVar1 == null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.EnterOfflineRoom(roomName, null, true);
				return true;
			}
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			ppSVar4 = &"JoinRoom failed. In offline mode you still have to leave a room to enter another.";
		}
		pSVar6 = *ppSVar4;
	label_057d336e: ;
		Debug.LogError((object)pSVar6);
		return false;
	}

	[Token(Token = "0x600007F")]
	[Address(RVA = "0x56D3450", Offset = "0x56D2450", VA = "0x56D3450")]
	public static bool RejoinRoom(string roomName)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RejoinRoom): 2 lines keep C-only constructs
		sbyte cVar1;
		LoadBalancingClient pPVar2;
		bool bVar3;
		Photon_Pun_PhotonNetwork_StaticFields pPVar4;
		String[] values;
		String pSVar5;
		MethodInfo method_01;
		Enum SStack_28;

		if (Il2CppMethodInitialized_07544c1a == false) {
			Il2CppMethodInitialized_07544c1a = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d3589;
	label_057d347a: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d3487;
	label_057d359b: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d35be;
	label_057d3497: ;
			pPVar4 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar4.offlineMode;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d347a;
	label_057d3589: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d359b;
	label_057d3487: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d3497;
	label_057d35be: ;
			pPVar4 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar4.offlineMode;
		}
		if (cVar1 != false) {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar5 = "RejoinRoom failed due to offline mode.";
	label_057d381c: ;
			Debug.LogError((object)pSVar5);
			return false;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar4 = typeof(PhotonNetwork).static_fields;
		}
		if (pPVar4.NetworkingClient != null) {
			if (pPVar4.NetworkingClient._Server_k__BackingField == 0) {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					bVar3 = PhotonNetwork.IsConnectedAndReady;
				}
				else {
					bVar3 = PhotonNetwork.IsConnectedAndReady;
				}
				if (bVar3) {
					bVar3 = String.IsNullOrEmpty(roomName);
					if (bVar3) {
						pSVar5 = "RejoinRoom failed. A roomname is required. If you don't know one, how will you join?";
						goto label_057d381c;
					}
					pPVar2 = PhotonNetwork.NetworkingClient;
					if (pPVar2 != null) {
						bVar3 = pPVar2.OpRejoinRoom(roomName);
						return bVar3;
					}
					goto label_057d3866;
				}
			}
			values = (String[])new string[5];
			if (values != null) {
				if ((int)values.Length != 0) {
					values[0] = "RejoinRoom failed. Client is on ";
					pPVar2 = PhotonNetwork.NetworkingClient;
					if (pPVar2 == null) goto label_057d3866;
					SStack_28.klass = (Enum)typeof(ServerConnection);
					SStack_28.monitor = (IntPtr)0xffffffffffffffff;
					pSVar5 = SStack_28.ToString();
					if ((values.Length & 0xfffffffe) != 0) {
						values[1] = pSVar5;
						if (2 < (uint)values.Length) {
							method_01 = (MethodInfo)(values.m_Items + 2);
							values[2] = " (must be Master Server for matchmaking)";
							bVar3 = PhotonNetwork.IsConnectedAndReady;
							if (bVar3) {
								pSVar5 = " and ready";
							}
							else {
								pPVar2 = PhotonNetwork.NetworkingClient;
								if (pPVar2 == null) goto label_057d3866;
								SStack_28.klass = (Enum)typeof(ClientState);
								SStack_28.monitor = (IntPtr)0xffffffffffffffff;
								pSVar5 = SStack_28.ToString();
								pSVar5 = String.Concat("but not ready for operations (State: ", pSVar5, ")");
							}
							if ((values.Length & 0xfffffffc) != 0) {
								values[3] = pSVar5;
								if (4 < (uint)values.Length) {
									values[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
									pSVar5 = String.Concat(values);
									goto label_057d381c;
								}
							}
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
	label_057d3866: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000080")]
	[Address(RVA = "0x56D3870", Offset = "0x56D2870", VA = "0x56D3870")]
	public static bool ReconnectAndRejoin()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ReconnectAndRejoin): 1 lines keep C-only constructs
		uint uVar1;
		LoadBalancingClient pPVar2;
		LoadBalancingPeer pPVar3;
		byte uVar4;
		bool bVar5;
		String pSVar6;
		Enum local_20;

		if (Il2CppMethodInitialized_07544c1b == false) {
			Il2CppMethodInitialized_07544c1b = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d3891;
	label_057d390b: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d390b;
	label_057d3891: ;
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) goto label_057d3bf7;
		uVar4 = pPVar3.PeerState;
		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (uVar4 != 0) {
			if (uVar1 == 0) {
			}
			pPVar2 = PhotonNetwork.NetworkingClient;
			if ((pPVar2 != null) &&(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 != null)) {
				local_20.klass = (Enum)typeof(PeerStateValue);
				local_20.monitor = (IntPtr)0xffffffffffffffff;
				pSVar6 = local_20.ToString();
				pSVar6 = String.Concat("ReconnectAndRejoin() failed. Can only connect while in state 'Disconnected'. Current state: ", pSVar6);
				Debug.LogWarning((object)pSVar6);
				return false;
			}
			goto label_057d3bf7;
		}
		if (uVar1 == 0) {
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d39fc;
	label_057d3a96: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d3a0c;
	label_057d3ab9: ;
			if (PhotonNetwork.offlineMode == false) goto label_057d3a1d;
	label_057d3ad2: ;
			PhotonNetwork.OfflineMode = false;
			Debug.LogWarning((Il2CppObject *)"ReconnectAndRejoin() disabled the offline mode. No longer offline.");
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d3a2a;
	label_057d3b20: ;
			if (g_data_07544cc1 != false) goto label_057d3a37;
	label_057d3b32: ;
			g_data_07544cc1 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d3a47;
	label_057d3b55: ;
			if (PhotonNetwork.isMessageQueueRunning != false) goto label_057d3a58;
	label_057d3b6e: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544cc3 != false) goto label_057d3b88;
	label_057d3c0e: ;
				Il2CppMethodInitialized_07544cc3 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				if (Il2CppMethodInitialized_07544cc3 == false) goto label_057d3c0e;
	label_057d3b88: ;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			PhotonNetwork.isMessageQueueRunning = true;
			Debug.LogWarning((Il2CppObject *)"ReconnectAndRejoin() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.");
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d3a96;
	label_057d39fc: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d3ab9;
	label_057d3a0c: ;
			if (PhotonNetwork.offlineMode != false) goto label_057d3ad2;
	label_057d3a1d: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d3b20;
	label_057d3a2a: ;
			if (g_data_07544cc1 == false) goto label_057d3b32;
	label_057d3a37: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d3b55;
	label_057d3a47: ;
			if (PhotonNetwork.isMessageQueueRunning == false) goto label_057d3b6e;
	label_057d3a58: ;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if (pPVar2 != null) {
			return bVar5;
		}
	label_057d3bf7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000081")]
	[Address(RVA = "0x56D3C40", Offset = "0x56D2C40", VA = "0x56D3C40")]
	public static bool LeaveRoom(bool becomeInactive = true)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LeaveRoom): 5 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		MatchMakingCallbacksContainer __this;
		ConnectionCallbacksContainer __this_00;
		bool bVar4;
		Photon_Pun_PhotonNetwork_StaticFields pPVar5;
		Room pPVar6;
		String pSVar7;
		Il2CppClass klass;
		Enum local_30;

		if (Il2CppMethodInitialized_07544c1c == false) {
			Il2CppMethodInitialized_07544c1c = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d3d7a;
	label_057d3c6e: ;
			if (Il2CppMethodInitialized_07544cc2 != false) goto label_057d3c7b;
	label_057d3d8c: ;
			Il2CppMethodInitialized_07544cc2 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d3daf;
	label_057d3c8b: ;
			pPVar5 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar5.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d3c6e;
	label_057d3d7a: ;
			if (Il2CppMethodInitialized_07544cc2 == false) goto label_057d3d8c;
	label_057d3c7b: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d3c8b;
	label_057d3daf: ;
			pPVar5 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar5.offlineMode;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (cVar1 != false) {
			if (uVar2 == 0) {
				pPVar5 = typeof(PhotonNetwork).static_fields;
			}
			pPVar5.offlineModeRoom = null;
			pPVar3 = PhotonNetwork.NetworkingClient;
			if ((pPVar3 != null) &&(__this = pPVar3.MatchMakingCallbackTargets, __this != null)) {
				__this.OnLeftRoom();
				pPVar3 = PhotonNetwork.NetworkingClient;
				if ((pPVar3 != null) &&(__this_00 = pPVar3.ConnectionCallbackTargets, __this_00 != null)) {
					__this_00.OnConnectedToMaster();
					return true;
				}
			}
			goto label_057d3ef0;
		}
		if (uVar2 == 0) {
			pPVar6 = PhotonNetwork.CurrentRoom;
			if (pPVar6 == null) goto label_057d3e30;
	label_057d3ddc: ;
			if (becomeInactive) {
				pPVar6 = PhotonNetwork.CurrentRoom;
				if (pPVar6 == null) goto label_057d3ef0;
				becomeInactive = pPVar6.playerTtl != 0;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				becomeInactive = false;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
		}
		else {
			pPVar6 = PhotonNetwork.CurrentRoom;
			if (pPVar6 != null) goto label_057d3ddc;
	label_057d3e30: ;
			local_30.klass = (Enum)typeof(ClientState);
			local_30.monitor = (IntPtr)0xffffffffffffffff;
			pSVar7 = local_30.ToString();
			pSVar7 = String.Concat("PhotonNetwork.CurrentRoom is null. You don't have to call LeaveRoom() when you're not in one. State: ", pSVar7);
			Debug.LogWarning((object)pSVar7);
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pPVar3 = PhotonNetwork.NetworkingClient;
		if (pPVar3 != null) {
			bVar4 = pPVar3.OpLeaveRoom(becomeInactive, false);
			return bVar4;
		}
	label_057d3ef0: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000082")]
	[Address(RVA = "0x56D1B00", Offset = "0x56D0B00", VA = "0x56D1B00")]
	private static void EnterOfflineRoom(string roomName, RoomOptions roomOptions, bool createdRoom)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$EnterOfflineRoom): 7 lines keep C-only constructs
		MatchMakingCallbacksContainer pPVar2;
		Room pPVar3;
		LoadBalancingClient pPVar4;
		Player pPVar5;
		Il2CppClass klass;

		pPVar3 = new Room(roomName, roomOptions, true);
		PhotonNetwork.offlineModeRoom = pPVar3;
		pPVar4 = PhotonNetwork.NetworkingClient;
		if (pPVar4 == null) goto label_057d1d37;
		pPVar4.ChangeLocalID(1);
		klass = typeof(PhotonNetwork);
		pPVar3 = PhotonNetwork.offlineModeRoom;
		if (pPVar3 == null) goto label_057d1d37;
		pPVar3.masterClientId = 1;
		if (Il2CppMethodInitialized_07544bd3 == false) {
			Il2CppMethodInitialized_07544bd3 = true;
			klass = typeof(PhotonNetwork);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d1c3b;
	label_057d1be4: ;
			pPVar4 = klass.static_fields.NetworkingClient;
			if (pPVar4 != null) goto label_057d1bf3;
	label_057d1c52: ;
			pPVar5 = null;
		}
		else {
			if ((((PhotonNetwork)klass)._2).cctor_finished_or_no_cctor != 0) goto label_057d1be4;
	label_057d1c3b: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
			klass = typeof(PhotonNetwork);
			if (pPVar4 == null) goto label_057d1c52;
	label_057d1bf3: ;
			if ((klass._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 == null) goto label_057d1d37;
			}
			pPVar5 = pPVar4._LocalPlayer_k__BackingField;
		}
		pPVar3.AddPlayer(pPVar5) ;
		pPVar3 = PhotonNetwork.offlineModeRoom;
		if (pPVar3 != null) {
			pPVar3._LoadBalancingClient_k__BackingField = PhotonNetwork.NetworkingClient;
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 != null) {
				pPVar4._CurrentRoom_k__BackingField = PhotonNetwork.offlineModeRoom;
				if (createdRoom) {
					pPVar4 = PhotonNetwork.NetworkingClient;
					if ((pPVar4 == null) ||(pPVar2 = pPVar4.MatchMakingCallbackTargets, pPVar2 == null)) goto label_057d1d37;
					pPVar2.OnCreatedRoom();
				}
				pPVar4 = PhotonNetwork.NetworkingClient;
				if ((pPVar4 != null) &&(pPVar2 = pPVar4.MatchMakingCallbackTargets, pPVar2 != null)) {
					pPVar2.OnJoinedRoom();
					return;
				}
			}
		}
	label_057d1d37: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000083")]
	[Address(RVA = "0x56D3F00", Offset = "0x56D2F00", VA = "0x56D3F00")]
	public static bool JoinLobby()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinLobby): clean
		uint uVar1;
		bool bVar2;

		if (Il2CppMethodInitialized_07544c1e == false) {
			Il2CppMethodInitialized_07544c1e = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.JoinLobby(null);
			return bVar2;
		}
		bVar2 = PhotonNetwork.JoinLobby(null);
		return bVar2;
	}

	[Token(Token = "0x6000084")]
	[Address(RVA = "0x56D3F60", Offset = "0x56D2F60", VA = "0x56D3F60")]
	public static bool JoinLobby(TypedLobby typedLobby)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$JoinLobby): clean
		uint uVar1;
		LoadBalancingClient __this;
		bool bVar2;
		int iVar3;
		Il2CppClass pIVar4;

		if (Il2CppMethodInitialized_07544c1f == false) {
			Il2CppMethodInitialized_07544c1f = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar4 = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar4 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar4;
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.IsConnected;
			pIVar4 = typeof(PhotonNetwork);
		}
		else {
			bVar2 = PhotonNetwork.IsConnected;
			pIVar4 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar4;
		if (bVar2) {
			if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
				iVar3 = PhotonNetwork.Server;
			}
			else {
				iVar3 = PhotonNetwork.Server;
			}
			if (iVar3 == 0) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				__this = PhotonNetwork.NetworkingClient;
				if (__this == null) {
					throw new NullReferenceException();
				}
				bVar2 = __this.OpJoinLobby(typedLobby);
				return bVar2;
			}
		}
		return false;
	}

	[Token(Token = "0x6000085")]
	[Address(RVA = "0x56D4030", Offset = "0x56D3030", VA = "0x56D4030")]
	public static bool LeaveLobby()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LeaveLobby): clean
		uint uVar1;
		LoadBalancingClient __this;
		bool bVar2;
		int iVar3;
		Il2CppClass pIVar4;

		if (Il2CppMethodInitialized_07544c20 == false) {
			Il2CppMethodInitialized_07544c20 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar4 = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar4 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar4;
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.IsConnected;
			pIVar4 = typeof(PhotonNetwork);
		}
		else {
			bVar2 = PhotonNetwork.IsConnected;
			pIVar4 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar4;
		if (bVar2) {
			if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
				iVar3 = PhotonNetwork.Server;
			}
			else {
				iVar3 = PhotonNetwork.Server;
			}
			if (iVar3 == 0) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				__this = PhotonNetwork.NetworkingClient;
				if (__this == null) {
					throw new NullReferenceException();
				}
				bVar2 = __this.OpLeaveLobby();
				return bVar2;
			}
		}
		return false;
	}

	[Token(Token = "0x6000086")]
	[Address(RVA = "0x56D40F0", Offset = "0x56D30F0", VA = "0x56D40F0")]
	public static bool FindFriends(string[] friendsToFind)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$FindFriends): clean
		sbyte cVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		bool bVar4;
		Photon_Pun_PhotonNetwork_StaticFields pPVar5;

		if (Il2CppMethodInitialized_07544c21 == false) {
			Il2CppMethodInitialized_07544c21 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pPVar5 = typeof(PhotonNetwork).static_fields;
			pPVar3 = pPVar5.NetworkingClient;
		}
		else {
			pPVar5 = (typeof(PhotonNetwork)).static_fields;
			pPVar3 = pPVar5.NetworkingClient;
		}
		if (pPVar3 != null) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = typeof(PhotonNetwork).static_fields;
				cVar1 = pPVar5.offlineMode;
			}
			else {
				cVar1 = pPVar5.offlineMode;
			}
			if (cVar1 == false) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					pPVar5 = typeof(PhotonNetwork).static_fields;
				}
				if (pPVar5.NetworkingClient == null) {
					throw new NullReferenceException();
				}
				bVar4 = (pPVar5.NetworkingClient).OpFindFriends(friendsToFind, null);
				return bVar4;
			}
		}
		return false;
	}

	[Token(Token = "0x6000087")]
	[Address(RVA = "0x56D41D0", Offset = "0x56D31D0", VA = "0x56D41D0")]
	public static bool GetCustomRoomList(TypedLobby typedLobby, string sqlLobbyFilter)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$GetCustomRoomList): clean
		uint uVar1;
		LoadBalancingClient __this;
		bool bVar2;

		if (Il2CppMethodInitialized_07544c22 == false) {
			Il2CppMethodInitialized_07544c22 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			__this = PhotonNetwork.NetworkingClient;
		}
		else {
			__this = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		bVar2 = __this.OpGetGameList(typedLobby, sqlLobbyFilter);
		return bVar2;
	}

	[Token(Token = "0x6000088")]
	[Address(RVA = "0x56D4260", Offset = "0x56D3260", VA = "0x56D4260")]
	public static bool SetPlayerCustomProperties(Hashtable customProperties)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetPlayerCustomProperties): 6 lines keep C-only constructs
		Player pPVar1;
		Hashtable __this;
		bool bVar2;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_00;
		LoadBalancingClient pPVar3;
		byte[] auStack_58 = new byte[8];
		object pIStack_48;
		byte[] auStack_38 = new byte[16];
		object pIStack_28;

		auStack_58 = (byte[])0x0;
		pIStack_48 = null;
		if (customProperties == null) {
			customProperties = new Hashtable();
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d4351;
	label_057d4323: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d432f;
	label_057d4370: ;
				pPVar3 = PhotonNetwork.NetworkingClient;
			}
			else {
				if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d4323;
	label_057d4351: ;
				Il2CppMethodInitialized_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d4370;
	label_057d432f: ;
				pPVar3 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar3 == null) goto label_057d4570;
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 == null) goto label_057d4570;
			}
			pPVar1 = pPVar3._LocalPlayer_k__BackingField;
			if (((pPVar1 == null) ||(__this = pPVar1._CustomProperties_k__BackingField, __this == null)) ||(__this_00 = __this.Keys, __this_00 == null)) goto label_057d4570;
			auStack_38.GetEnumerator(__this_00);
			pIStack_48 = pIStack_28;
			auStack_58 = (byte[])auStack_38._0_8_;
			auStack_38._0_8_ = null;
			auStack_38._8_8_ = auStack_58;
			if (customProperties == null) {
				auStack_38._8_8_ = auStack_58;
				bVar2 = auStack_58.MoveNext();
				if (bVar2) {
					throw new NullReferenceException();
				}
			}
			else {
				while (bVar2 = auStack_58.MoveNext()) {
					if ((pIStack_48 != null) && (pIStack_48.klass != g_data_07556758)) {
						throw new InvalidCastException();
					}
					customProperties.set_Item(pIStack_48, null);
				}
			}
			auStack_58.Dispose();
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d44f3;
	label_057d44c5: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d44d1;
	label_057d4512: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d44c5;
	label_057d44f3: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d4512;
	label_057d44d1: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar3 != null) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 == null) goto label_057d4570;
			}
			pPVar1 = pPVar3._LocalPlayer_k__BackingField;
			if (pPVar1 != null) {
				bVar2 = pPVar1.SetCustomProperties(customProperties, null, null);
				return bVar2;
			}
		}
	label_057d4570: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000089")]
	[Address(RVA = "0x56D45E0", Offset = "0x56D35E0", VA = "0x56D45E0")]
	public static void RemovePlayerCustomProperties(string[] customPropertiesToDelete)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemovePlayerCustomProperties): clean
		uint uVar1;
		String key;
		bool bVar2;
		ulong uVar3;
		LoadBalancingClient pPVar4;
		Hashtable pEVar5;
		ulong uVar6;
		Player pPVar7;

		if ((customPropertiesToDelete != null) && (customPropertiesToDelete.Length != 0)) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d468c;
	label_057d465e: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d466a;
	label_057d46ab: ;
				pPVar4 = PhotonNetwork.NetworkingClient;
			}
			else {
				if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d465e;
	label_057d468c: ;
				Il2CppMethodInitialized_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d46ab;
	label_057d466a: ;
				pPVar4 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar4 == null) goto label_057d49ef;
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 == null) goto label_057d49ef;
			}
			pPVar7 = pPVar4._LocalPlayer_k__BackingField;
			if (pPVar7 == null) goto label_057d49ef;
			if (pPVar7._CustomProperties_k__BackingField != null) {
				if (0 < (int)customPropertiesToDelete.Length) {
					uVar3 = customPropertiesToDelete.Length & 0xffffffff;
					uVar6 = 0;
					do {
						if (uVar3 <= uVar6) {
							throw new IndexOutOfRangeException();
						}
						key = customPropertiesToDelete[uVar6];
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
							if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d479e;
	label_057d4768: ;
							if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d4774;
	label_057d47b9: ;
							pPVar4 = PhotonNetwork.NetworkingClient;
						}
						else {
							if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d4768;
	label_057d479e: ;
							Il2CppMethodInitialized_07544bd3 = true;
							if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d47b9;
	label_057d4774: ;
							pPVar4 = PhotonNetwork.NetworkingClient;
						}
						if (pPVar4 == null) goto label_057d49ef;
						if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
							pPVar4 = PhotonNetwork.NetworkingClient;
							if (pPVar4 == null) goto label_057d49ef;
						}
						pPVar7 = pPVar4._LocalPlayer_k__BackingField;
						if ((pPVar7 == null) ||(pEVar5 = pPVar7._CustomProperties_k__BackingField, pEVar5 == null)) goto label_057d49ef;
						bVar2 = pEVar5.ContainsKey((object)key);
						if (bVar2) {
							if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
								if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d486c;
	label_057d483e: ;
								if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d484a;
	label_057d4887: ;
								pPVar4 = PhotonNetwork.NetworkingClient;
							}
							else {
								if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d483e;
	label_057d486c: ;
								Il2CppMethodInitialized_07544bd3 = true;
								if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d4887;
	label_057d484a: ;
								pPVar4 = PhotonNetwork.NetworkingClient;
							}
							if (pPVar4 == null) goto label_057d49ef;
							if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
								pPVar4 = PhotonNetwork.NetworkingClient;
								if (pPVar4 == null) goto label_057d49ef;
							}
							pPVar7 = pPVar4._LocalPlayer_k__BackingField;
							if ((pPVar7 == null) ||(pEVar5 = pPVar7._CustomProperties_k__BackingField, pEVar5 == null)) goto label_057d49ef;
							pEVar5.Remove((object)key);
						}
						uVar6 = uVar6 + 1;
						uVar1 = (uint)customPropertiesToDelete.Length;
						uVar3 = (ulong)uVar1;
					} while ((long)uVar6 < (long)(int)uVar1);
				}
				return;
			}
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d4966;
	label_057d4910: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d491c;
	label_057d4985: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 == null) goto label_057d499c;
	label_057d492b: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 == null) goto label_057d49ef;
			}
			pPVar7 = pPVar4._LocalPlayer_k__BackingField;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d4910;
	label_057d4966: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d4985;
	label_057d491c: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 != null) goto label_057d492b;
	label_057d499c: ;
			pPVar7 = null;
		}
		pEVar5 = new Hashtable();
		if (pPVar7 != null) {
			pPVar7._CustomProperties_k__BackingField = pEVar5;
			return;
		}
	label_057d49ef: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008A")]
	[Address(RVA = "0x56D4A00", Offset = "0x56D3A00", VA = "0x56D4A00")]
	public static bool RaiseEvent(byte eventCode, object eventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RaiseEvent): clean
		sbyte cVar1;
		ParameterDictionary pEVar2;
		LoadBalancingClient pPVar3;
		bool bVar4;
		int iVar5;
		EventData __this;
		object value;
		String pSVar6;
		byte local_2d;
		uint local_2c;

		local_2d = eventCode;
		if (Il2CppMethodInitialized_07544c25 == false) {
			Il2CppMethodInitialized_07544c25 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d4b85;
	label_057d4a41: ;
			cVar1 = PhotonNetwork.offlineMode;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d4a41;
	label_057d4b85: ;
			cVar1 = PhotonNetwork.offlineMode;
		}
		if (cVar1 != false) {
			if (raiseEventOptions != null) {
				if (raiseEventOptions.Receivers == 0) {
					return true;
				}
				__this = new EventData();
				if (__this != null) {
					__this.Code = eventCode;
					pEVar2 = __this.Parameters;
					if (pEVar2 != null) {
						pEVar2.set_Item(0xf5, eventContent);
						pEVar2 = __this.Parameters;
						local_2c = 1;
						value = (object)local_2c;
						if (pEVar2 != null) {
							pEVar2.set_Item(0xfe, value);
							pPVar3 = PhotonNetwork.NetworkingClient;
							if (pPVar3 != null) {
								pPVar3.OnEvent(__this);
								return true;
							}
						}
					}
				}
			}
			goto label_057d4cc8;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bea == false) goto label_057d4bdb;
	label_057d4bb1: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d4bbe;
	label_057d4bfb: ;
			iVar5 = PhotonNetwork.NetworkClientState;
		}
		else {
			if (Il2CppMethodInitialized_07544bea != false) goto label_057d4bb1;
	label_057d4bdb: ;
			Il2CppMethodInitialized_07544bea = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d4bfb;
	label_057d4bbe: ;
			iVar5 = PhotonNetwork.NetworkClientState;
		}
		if ((iVar5 != 9) || (199 < eventCode)) {
			pSVar6 = local_2d.ToString();
			pSVar6 = String.Concat("RaiseEvent(", pSVar6, ") failed. Your event is not being sent! Check if your are in a Room and the eventCode must be less than 200 (0..199).");
			Debug.LogWarning((object)pSVar6);
			return false;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
		}
		pPVar3 = PhotonNetwork.NetworkingClient;
		if (pPVar3 != null) {
			bVar4 = pPVar3.OpRaiseEvent(eventCode, eventContent, raiseEventOptions, (SendOptions)sendOptions);
			return bVar4;
		}
	label_057d4cc8: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008B")]
	[Address(RVA = "0x56D4CD0", Offset = "0x56D3CD0", VA = "0x56D4CD0")]
	private static bool RaiseEventInternal(byte eventCode, object eventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RaiseEventInternal): 4 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		bool bVar4;
		int iVar5;
		String pSVar6;
		PhotonNetwork klass;
		byte local_29;

		local_29 = eventCode;
		if (Il2CppMethodInitialized_07544c26 == false) {
			Il2CppMethodInitialized_07544c26 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			cVar1 = PhotonNetwork.offlineMode;
		}
		else {
			cVar1 = (*(Photon_Pun_PhotonNetwork_StaticFields*)((long)typeof(PhotonNetwork) + 0xb8)). offlineMode;
		}
		if (cVar1 != false) {
			return false;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
		}
		if (Il2CppMethodInitialized_07544bea == false) {
			Il2CppMethodInitialized_07544bea = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar2 = *(uint)((long)typeof(PhotonNetwork) + 0xe4);
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = klass;
		if (uVar2 == 0) {
			iVar5 = PhotonNetwork.NetworkClientState;
		}
		else {
			iVar5 = PhotonNetwork.NetworkClientState;
		}
		if (iVar5 != 9) {
			pSVar6 = local_29.ToString();
			pSVar6 = String.Concat("RaiseEvent(", pSVar6, ") failed. Your event is not being sent! Check if your are in a Room");
			Debug.LogWarning((object)pSVar6);
			return false;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
		}
		pPVar3 = PhotonNetwork.NetworkingClient;
		if (pPVar3 == null) {
			throw new NullReferenceException();
		}
		bVar4 = pPVar3.OpRaiseEvent(eventCode, eventContent, raiseEventOptions, (SendOptions)sendOptions);
		return bVar4;
	}

	[Token(Token = "0x600008C")]
	[Address(RVA = "0x56D4EB0", Offset = "0x56D3EB0", VA = "0x56D4EB0")]
	public static bool AllocateViewID(PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AllocateViewID): clean
		int iVar1;
		Player pPVar2;
		int value;
		String pSVar3;
		LoadBalancingClient pPVar4;

		if (view == null) goto label_057d5017;
		iVar1 = view.viewIdField;
		if (iVar1 != 0) {
			pSVar3 = view.ToString();
			pSVar3 = String.Concat("AllocateViewID() can't be used for PhotonViews that already have a viewID. This view is: ", pSVar3);
			Debug.LogError((object)pSVar3);
			goto label_057d500d;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d4f99;
	label_057d4f6b: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d4f77;
	label_057d4fb8: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d4f6b;
	label_057d4f99: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d4fb8;
	label_057d4f77: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar4 != null) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 == null) goto label_057d5017;
			}
			pPVar2 = pPVar4._LocalPlayer_k__BackingField;
			if (pPVar2 != null) {
				value = PhotonNetwork.AllocateViewID(pPVar2.actorNumber);
				view.ViewID = value;
	label_057d500d: ;
				return iVar1 == 0;
			}
		}
	label_057d5017: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008D")]
	[Address(RVA = "0x56D54A0", Offset = "0x56D44A0", VA = "0x56D54A0")]
	[Obsolete("Renamed. Use AllocateRoomViewID instead")]
	public static bool AllocateSceneViewID(PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AllocateSceneViewID): clean
		uint uVar1;
		bool bVar2;

		if (Il2CppMethodInitialized_07544c28 == false) {
			Il2CppMethodInitialized_07544c28 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			return bVar2;
		}
		return bVar2;
	}

	[Token(Token = "0x600008E")]
	[Address(RVA = "0x56D5500", Offset = "0x56D4500", VA = "0x56D5500")]
	public static bool AllocateRoomViewID(PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AllocateRoomViewID): 4 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		int value;
		String pSVar3;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544c29 == false) {
			Il2CppMethodInitialized_07544c29 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.IsMasterClient;
		}
		else {
			bVar2 = PhotonNetwork.IsMasterClient;
		}
		if (bVar2) {
			if (view == null) {
				throw new NullReferenceException();
			}
			if (view.viewIdField == 0) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				value = PhotonNetwork.AllocateViewID(0);
				view.ViewID = value;
				return true;
			}
			pSVar3 = view.ToString();
			pSVar3 = String.Concat("AllocateRoomViewID() can't be used for PhotonViews that already have a viewID. This view is: ", pSVar3);
		}
		else {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar3 = "Only the Master Client can AllocateRoomViewID(). Check PhotonNetwork.IsMasterClient!";
		}
		Debug.LogError((object)pSVar3);
		return false;
	}

	[Token(Token = "0x600008F")]
	[Address(RVA = "0x56D5660", Offset = "0x56D4660", VA = "0x56D5660")]
	public static int AllocateViewID(bool roomObject)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AllocateViewID): clean
		uint uVar1;
		Player pPVar2;
		bool bVar3;
		int iVar4;
		LoadBalancingClient pPVar5;

		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (!roomObject) {
			if (uVar1 == 0) {
				if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d5807;
	label_057d56f8: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d5708;
	label_057d582a: ;
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			else {
				if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d56f8;
	label_057d5807: ;
				Il2CppMethodInitialized_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d582a;
	label_057d5708: ;
				pPVar5 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar5 == null) goto label_057d588c;
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
				if (pPVar5 == null) goto label_057d588c;
			}
			pPVar2 = pPVar5._LocalPlayer_k__BackingField;
			if (pPVar2 == null) goto label_057d588c;
			iVar4 = pPVar2.actorNumber;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			goto joined_r0x057d5877;
		}
		if (uVar1 == 0) {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d572e;
	label_057d56bb: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d56cb;
	label_057d5751: ;
			pPVar5 = PhotonNetwork.NetworkingClient;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d56bb;
	label_057d572e: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d5751;
	label_057d56cb: ;
			pPVar5 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar5 != null) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
				if (pPVar5 == null) goto label_057d588c;
			}
			pPVar2 = pPVar5._LocalPlayer_k__BackingField;
			if (pPVar2 != null) {
				iVar4 = 0;
				bVar3 = pPVar2.IsMasterClient;
				if (!bVar3) {
					Debug.LogError((Il2CppObject *)"Only a Master Client can AllocateViewID() for room objects. This client/player is not a Master Client. Returning an invalid viewID: -1.");
					return 0;
				}
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
	joined_r0x057d5877: ;
				if (uVar1 == 0) {
				}
				iVar4 = PhotonNetwork.AllocateViewID(iVar4);
				return iVar4;
			}
		}
	label_057d588c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000090")]
	[Address(RVA = "0x56D5020", Offset = "0x56D4020", VA = "0x56D5020")]
	public static int AllocateViewID(int ownerId)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AllocateViewID): 5 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		object arg0;
		String pSVar3;
		Il2CppClass pIVar4;
		Exception __this;
		MethodInfo lastManagedFrame;
		Photon_Pun_PhotonNetwork_StaticFields pPVar5;
		int iVar6;
		int iVar7;
		int iVar8;
		String* metadataPointer;
		int iVar9;
		int[] local_38 = new int[2];

		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (ownerId == 0) {
			if (uVar1 == 0) {
			}
			iVar6 = PhotonNetwork.lastUsedViewSubIdStatic;
			iVar8 = 1;
			pIVar4 = typeof(PhotonNetwork);
			while(true) {
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
					pIVar4 = typeof(PhotonNetwork);
				}
				pPVar5 = pIVar4.static_fields;
				iVar9 = pPVar5.MAX_VIEW_IDS;
				if (iVar9 <= iVar8) break;
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
					pPVar5 = typeof(PhotonNetwork).static_fields;
					iVar9 = pPVar5.MAX_VIEW_IDS;
					pIVar4 = typeof(PhotonNetwork);
				}
				iVar6 = (iVar6 + 1) % iVar9;
				if (iVar6 != 0) {
					if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
						pPVar5 = typeof(PhotonNetwork).static_fields;
					}
					if (pPVar5.photonViewList == null) goto label_057d526b;
					bVar2 = (pPVar5.photonViewList).ContainsKey(iVar6);
					pIVar4 = typeof(PhotonNetwork);
					if (!bVar2) {
						PhotonNetwork.lastUsedViewSubIdStatic = iVar6;
						return iVar6;
					}
				}
				iVar8 = iVar8 + 1;
			}
			local_38[1] = 0;
			arg0 = (object)(local_38 + 1);
			metadataPointer = &"AllocateViewID() failed. The room (user {0}) is out of 'room' viewIDs. It seems all available are in use.";
		}
		else {
			if (uVar1 == 0) {
			}
			iVar6 = PhotonNetwork.lastUsedViewSubId;
			iVar8 = PhotonNetwork.MAX_VIEW_IDS;
			iVar9 = 1;
			pIVar4 = typeof(PhotonNetwork);
			while(true) {
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
					pIVar4 = typeof(PhotonNetwork);
				}
				pPVar5 = pIVar4.static_fields;
				iVar7 = pPVar5.MAX_VIEW_IDS;
				if (iVar7 < iVar9) break;
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
					pPVar5 = typeof(PhotonNetwork).static_fields;
					iVar7 = pPVar5.MAX_VIEW_IDS;
					pIVar4 = typeof(PhotonNetwork);
				}
				iVar6 = (iVar6 + 1) % iVar7;
				if (iVar6 != 0) {
					if ((pIVar4._2).cctor_finished_or_no_cctor == 0) {
						pPVar5 = typeof(PhotonNetwork).static_fields;
					}
					if (pPVar5.photonViewList == null) {
	label_057d526b: ;
						throw new NullReferenceException();
					}
					iVar7 = iVar6 + iVar8 * ownerId;
					bVar2 = (pPVar5.photonViewList).ContainsKey(iVar7);
					pIVar4 = typeof(PhotonNetwork);
					if (!bVar2) {
						PhotonNetwork.lastUsedViewSubId = iVar6;
						return iVar7;
					}
				}
				iVar9 = iVar9 + 1;
			}
			local_38[0] = ownerId;
			arg0 = (object)local_38;
			metadataPointer = &"AllocateViewID() failed. User {0} is out of viewIDs. It seems all available are in use.";
		}
		pSVar3 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
		pSVar3 = String.Format(pSVar3, arg0);
		pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
		__this = (Exception)il2cpp_codegen_object_new(pIVar4);
		__this = new Exception(pSVar3);
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_AllocateViewID);
		throw (object)__this;
	}

	[Token(Token = "0x6000091")]
	[Address(RVA = "0x56D58A0", Offset = "0x56D48A0", VA = "0x56D58A0")]
	public static GameObject Instantiate(string prefabName, Vector3 position, Quaternion rotation, [Optional][DefaultParameterValue(0)] byte group, [Optional] object[] data)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$Instantiate): 40 lines keep C-only constructs
		byte uVar1;
		uint uVar2;
		InstantiateParameters parameters;
		int iVar3;
		Room pPVar4;
		LoadBalancingClient pPVar5;
		String pSVar6;
		GameObject pUVar7;
		Player pPVar8;
		Il2CppClass klass;
		uint in_XMM0_Dc;
		uint in_XMM0_Dd;
		uint in_XMM2_Dc;
		uint in_XMM2_Dd;
		uint in_XMM3_Dc;
		uint in_XMM3_Dd;
		Enum local_b8;
		Object[] local_a8;
		ulong uStack_a0;
		ulong local_98;
		uint uStack_90;
		uint uStack_8c;
		uint uStack_88;
		float fStack_84;
		String pSStack_80;
		Player local_78;
		ulong uStack_70;
		byte[] local_68 = new byte[16];
		byte[] local_58 = new byte[16];
		byte[] local_48 = new byte[16];

		local_58._8_4_ = in_XMM3_Dc;
		local_58._0_8_ = rotation._8_8_;
		local_58._12_4_ = in_XMM3_Dd;
		local_48._8_4_ = in_XMM2_Dc;
		local_48._0_8_ = rotation._0_8_;
		local_48._12_4_ = in_XMM2_Dd;
		local_68._8_4_ = in_XMM0_Dc;
		local_68._0_8_ = position._0_8_;
		local_68._12_4_ = in_XMM0_Dd;
		pPVar4 = PhotonNetwork.CurrentRoom;
		uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (pPVar4 == null) {
			if (uVar2 == 0) {
			}
			iVar3 = PhotonNetwork.NetworkClientState;
			local_b8.klass = (Enum)typeof(ClientState);
			local_b8.monitor = (IntPtr)0xffffffffffffffff;
			local_a8 = (Object[])CONCAT44(local_a8._4_4_, iVar3);
			pSVar6 = local_b8.ToString();
			pSVar6 = String.Concat("Can not Instantiate before the client joined/created a room. State: ", pSVar6);
			Debug.LogError((object)pSVar6);
			return null;
		}
		if (uVar2 == 0) {
			uVar1 = PhotonNetwork.currentLevelPrefix;
		}
		else {
			uVar1 = PhotonNetwork.currentLevelPrefix;
		}
		if (Il2CppMethodInitialized_07544bd3 == false) {
			Il2CppMethodInitialized_07544bd3 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pPVar5 = PhotonNetwork.NetworkingClient;
			klass = typeof(PhotonNetwork);
		}
		else {
			pPVar5 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (pPVar5 == null) {
			pPVar8 = null;
		}
		else {
			if ((klass._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.NetworkingClient;
				if (pPVar5 == null) {
					throw new NullReferenceException();
				}
			}
			pPVar8 = pPVar5._LocalPlayer_k__BackingField;
		}
		iVar3 = PhotonNetwork.ServerTimestamp;
		uStack_88 = 0;
		fStack_84 = 0.0;
		local_78 = null;
		uStack_70 = 0;
		local_98 = 0;
		uStack_90 = 0;
		uStack_8c = 0;
		local_a8 = null;
		uStack_a0 = 0;
		local_b8.klass = null;
		local_b8.monitor = null;
		pSStack_80 = prefabName;
		uStack_8c = local_68._0_4_;
		uStack_88 = local_68._4_4_;
		uStack_90 = local_58._4_4_;
		uStack_a0 = CONCAT44(local_48._0_4_, (undefined4)uStack_a0);
		local_98 = CONCAT44(local_58._0_4_, local_48._4_4_);
		uStack_a0 = CONCAT71(uStack_a0._1_7_, group);
		local_a8 = data;
		fStack_84 = position.z;
		local_b8.monitor = (IntPtr)CONCAT71(local_b8.monitor._1_7_, uVar1);
		local_b8.klass = null;
		local_78 = pPVar8;
		uStack_70 = CONCAT44(uStack_70._4_4_, iVar3);
		parameters.position.x = (float)uStack_8c;
		parameters.rotation.w = (float)uStack_90;
		parameters.position.z = fStack_84;
		parameters.position.y = (float)uStack_88;
		parameters._8_8_ = local_b8.monitor;
		parameters.viewIDs = (Int32[])local_b8.klass;
		parameters.data = local_a8;
		parameters.group = (undefined1)uStack_a0;
		parameters._25_3_ = uStack_a0._1_3_;
		parameters.rotation.x = (float)uStack_a0._4_4_;
		parameters.rotation.y = (float)(undefined4)local_98;
		parameters.rotation.z = (float)local_98._4_4_;
		parameters.prefabName = pSStack_80;
		parameters.creator = local_78;
		parameters._72_8_ = uStack_70;
		pUVar7 = PhotonNetwork.NetworkInstantiate(parameters, false, false);
		return pUVar7;
	}

	[Token(Token = "0x6000092")]
	[Address(RVA = "0x56D6450", Offset = "0x56D5450", VA = "0x56D6450")]
	[Obsolete("Renamed. Use InstantiateRoomObject instead")]
	public static GameObject InstantiateSceneObject(string prefabName, Vector3 position, Quaternion rotation, [Optional][DefaultParameterValue(0)] byte group, [Optional] object[] data)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$InstantiateSceneObject): clean
		GameObject pUVar1;

		pUVar1 = PhotonNetwork.InstantiateRoomObject(prefabName, position, rotation, group, data);
		return pUVar1;
	}

	[Token(Token = "0x6000093")]
	[Address(RVA = "0x56D6500", Offset = "0x56D5500", VA = "0x56D6500")]
	public static GameObject InstantiateRoomObject(string prefabName, Vector3 position, Quaternion rotation, [Optional][DefaultParameterValue(0)] byte group, [Optional] object[] data)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$InstantiateRoomObject): 35 lines keep C-only constructs
		InstantiateParameters parameters;
		bool bVar1;
		int iVar2;
		Room pPVar3;
		LoadBalancingClient pPVar4;
		GameObject pUVar5;
		Player pPVar6;
		byte uVar7;
		Il2CppClass klass;
		uint in_XMM0_Dc;
		uint in_XMM0_Dd;
		uint in_XMM2_Dc;
		uint in_XMM2_Dd;
		uint in_XMM3_Dc;
		uint in_XMM3_Dd;
		IntPtr pvStack_b8;
		ulong uStack_b0;
		Object[] pSStack_a8;
		ulong uStack_a0;
		ulong uStack_98;
		uint uStack_90;
		uint uStack_8c;
		uint uStack_88;
		float fStack_84;
		String pSStack_80;
		Player pPStack_78;
		ulong uStack_70;
		byte[] auStack_68 = new byte[16];
		byte[] auStack_58 = new byte[16];
		byte[] auStack_48 = new byte[16];

		auStack_58._8_4_ = in_XMM3_Dc;
		auStack_58._0_8_ = rotation._8_8_;
		auStack_58._12_4_ = in_XMM3_Dd;
		auStack_48._8_4_ = in_XMM2_Dc;
		auStack_48._0_8_ = rotation._0_8_;
		auStack_48._12_4_ = in_XMM2_Dd;
		auStack_68._8_4_ = in_XMM0_Dc;
		auStack_68._0_8_ = position._0_8_;
		auStack_68._12_4_ = in_XMM0_Dd;
		if (Il2CppMethodInitialized_07544c2e == false) {
			Il2CppMethodInitialized_07544c2e = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d6558;
	label_057d65ed: ;
			pPVar3 = PhotonNetwork.CurrentRoom;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d65ed;
	label_057d6558: ;
			pPVar3 = PhotonNetwork.CurrentRoom;
		}
		if (pPVar3 == null) {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			Debug.LogError((Il2CppObject *)"Can not Instantiate before the client joined/created a room.");
			return null;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d6583;
	label_057d6642: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d6593;
	label_057d6665: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d6642;
	label_057d6583: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d6665;
	label_057d6593: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar4 == null) goto label_057d68a9;
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar4 = PhotonNetwork.NetworkingClient;
			if (pPVar4 == null) goto label_057d68a9;
		}
		pPVar6 = pPVar4._LocalPlayer_k__BackingField;
		if (pPVar6 == null) goto label_057d68a9;
		bVar1 = pPVar6.IsMasterClient;
		if (!bVar1) {
			return null;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			uVar7 = PhotonNetwork.currentLevelPrefix;
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d66e8;
	label_057d674c: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d66f1;
	label_057d6767: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar7 = PhotonNetwork.currentLevelPrefix;
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d674c;
	label_057d66e8: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d6767;
	label_057d66f1: ;
			pPVar4 = PhotonNetwork.NetworkingClient;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (pPVar4 == null) {
			pPVar6 = null;
		}
		else {
			if ((klass._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = PhotonNetwork.NetworkingClient;
				if (pPVar4 == null) {
	label_057d68a9: ;
					throw new NullReferenceException();
				}
			}
			pPVar6 = pPVar4._LocalPlayer_k__BackingField;
		}
		iVar2 = PhotonNetwork.ServerTimestamp;
		uStack_88 = 0;
		fStack_84 = 0.0;
		pPStack_78 = null;
		uStack_70 = 0;
		uStack_98 = 0;
		uStack_90 = 0;
		uStack_8c = 0;
		pSStack_a8 = null;
		uStack_a0 = 0;
		pvStack_b8 = null;
		uStack_b0 = 0;
		pSStack_80 = prefabName;
		uStack_8c = auStack_68._0_4_;
		uStack_88 = auStack_68._4_4_;
		uStack_90 = auStack_58._4_4_;
		uStack_a0 = CONCAT44(auStack_48._0_4_, (undefined4)uStack_a0);
		uStack_98 = CONCAT44(auStack_58._0_4_, auStack_48._4_4_);
		uStack_a0 = CONCAT71(uStack_a0._1_7_, group);
		pSStack_a8 = data;
		fStack_84 = position.z;
		uStack_b0 = CONCAT71(uStack_b0._1_7_, uVar7);
		pvStack_b8 = null;
		pPStack_78 = pPVar6;
		uStack_70 = CONCAT44(uStack_70._4_4_, iVar2);
		parameters.position.x = (float)uStack_8c;
		parameters.rotation.w = (float)uStack_90;
		parameters.position.z = fStack_84;
		parameters.position.y = (float)uStack_88;
		parameters._8_8_ = uStack_b0;
		parameters.viewIDs = pvStack_b8;
		parameters.data = pSStack_a8;
		parameters.group = (undefined1)uStack_a0;
		parameters._25_3_ = uStack_a0._1_3_;
		parameters.rotation.x = (float)uStack_a0._4_4_;
		parameters.rotation.y = (float)(undefined4)uStack_98;
		parameters.rotation.z = (float)uStack_98._4_4_;
		parameters.prefabName = pSStack_80;
		parameters.creator = pPStack_78;
		parameters._72_8_ = uStack_70;
		pUVar5 = PhotonNetwork.NetworkInstantiate(parameters, true, false);
		return pUVar5;
	}

	[Token(Token = "0x6000094")]
	[Address(RVA = "0x56D68B0", Offset = "0x56D58B0", VA = "0x56D68B0")]
	private static GameObject NetworkInstantiate(Hashtable networkEvent, Player creator)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$NetworkInstantiate): 41 lines keep C-only constructs
		float fVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		HashSet<byte> __this;
		InstantiateParameters parameters;
		bool bVar7;
		object pIVar8;
		object pIVar9;
		uint puVar10;
		UnityEngine_Vector3_StaticFields pUVar11;
		ulong puVar12;
		byte puVar13;
		byte puVar14;
		object obj;
		GameObject pUVar15;
		byte uVar16;
		byte item;
		object pIStack_c8;
		ulong uStack_c0;
		object pIStack_b8;
		ulong uStack_b0;
		ulong uStack_a8;
		uint uStack_a0;
		uint uStack_9c;
		uint uStack_98;
		float fStack_94;
		object pIStack_90;
		Player pPStack_88;
		ulong uStack_80;
		Player pPStack_78;
		object pIStack_70;
		ulong uStack_68;
		ulong uStack_58;
		ulong uStack_48;

		if (Il2CppMethodInitialized_07544c2f == false) {
			Il2CppMethodInitialized_07544c2f = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		if (networkEvent != null) {
			pIVar8 = networkEvent.get_Item(*(object*)((long)(typeof(PhotonNetwork)).static_fields + 0x118));
			if ((pIVar8 != null) && (pIVar8.klass != g_data_07556758)) {
				throw new InvalidCastException();
			}
			pIVar9 = networkEvent.get_Item(PhotonNetwork.keyByteSix);
			if (pIVar9 != null) {
				if ((pIVar9.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
					puVar10 = il2cpp_vm_Object_Unbox(pIVar9);
					uVar3 = *puVar10;
					pIVar9 = networkEvent.get_Item(PhotonNetwork.keyByteSeven);
					if (pIVar9 == null) goto label_057d7046;
					if ((pIVar9.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
						puVar10 = il2cpp_vm_Object_Unbox(pIVar9);
						uVar4 = *puVar10;
						bVar7 = networkEvent.ContainsKey(PhotonNetwork.keyByteOne);
						if (bVar7) {
							pIVar9 = networkEvent.get_Item(PhotonNetwork.keyByteOne);
							if (pIVar9 == null) goto label_057d7046;
							if ((pIVar9.klass._1).element_class != (typeof(Vector3)._1).element_class) goto label_057d704b;
							pUVar11 = il2cpp_vm_Object_Unbox(pIVar9);
						}
						else {
							pUVar11 = typeof(Vector3).static_fields;
						}
						fVar1 = (pUVar11.zeroVector).z;
						uStack_48._0_4_ = (pUVar11.zeroVector).x;
						uStack_48._4_4_ = (pUVar11.zeroVector).y;
						uStack_58._0_4_ = (Quaternion.identityQuaternion).x;
						uStack_58._4_4_ = (Quaternion.identityQuaternion).y;
						uStack_68._0_4_ = (Quaternion.identityQuaternion).z;
						uStack_68._4_4_ = (Quaternion.identityQuaternion).w;
						bVar7 = networkEvent.ContainsKey(PhotonNetwork.keyByteTwo);
						if (bVar7) {
							pIVar9 = networkEvent.get_Item(PhotonNetwork.keyByteTwo);
							if (pIVar9 == null) goto label_057d7046;
							if ((pIVar9.klass._1).element_class != (typeof(Quaternion)._1).element_class) goto label_057d704b;
							puVar12 = il2cpp_vm_Object_Unbox(pIVar9);
							uStack_58 = *puVar12;
							uStack_68 = puVar12[1];
						}
						bVar7 = networkEvent.ContainsKey(PhotonNetwork.keyByteThree);
						pIStack_70 = pIVar8;
						if (bVar7) {
							pIVar9 = networkEvent.get_Item(PhotonNetwork.keyByteThree);
							if (pIVar9 == null) goto label_057d7046;
							if ((pIVar9.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_057d704b;
							puVar13 = il2cpp_vm_Object_Unbox(pIVar9);
							item = *puVar13;
							uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
						}
						else {
							item = 0;
							uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
						}
						if (uVar2 == 0) {
						}
						bVar7 = networkEvent.ContainsKey(PhotonNetwork.keyByteEight);
						if (bVar7) {
							pIVar9 = networkEvent.get_Item(PhotonNetwork.keyByteEight);
							if (pIVar9 == null) goto label_057d7046;
							if ((pIVar9.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_057d704b;
							puVar14 = il2cpp_vm_Object_Unbox(pIVar9);
							uVar16 = *puVar14;
							uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
						}
						else {
							uVar16 = 0;
							uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
						}
						if (uVar2 == 0) {
						}
						bVar7 = networkEvent.ContainsKey(PhotonNetwork.keyByteFour);
						pPStack_78 = creator;
						if (bVar7) {
							pIVar8 = null;
							pIVar9 = networkEvent.get_Item(PhotonNetwork.keyByteFour);
							if ((pIVar9 != null) &&(pIVar8 = (pIVar9 as int[]), pIVar8 == null)) {
								throw new InvalidCastException();
							}
							uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
						}
						else {
							pIVar8 = new int[1];
							if (pIVar8 == null) goto label_057d7046;
							if (*(int)&pIVar8[1].monitor == 0) {
								throw new IndexOutOfRangeException();
							}
							*(uint)&pIVar8[2].klass = uVar4;
							uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
						}
						if (uVar2 == 0) {
						}
						bVar7 = networkEvent.ContainsKey(PhotonNetwork.keyByteFive);
						if (bVar7) {
							pIVar9 = null;
							obj = networkEvent.get_Item(PhotonNetwork.keyByteFive);
							if ((obj != null) &&(pIVar9 = (obj as object[]), pIVar9 == null)) {
								throw new InvalidCastException();
							}
						}
						else {
							pIVar9 = null;
						}
						if (item != 0) {
							if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
							}
							__this = PhotonNetwork.allowedReceivingGroups;
							if (__this == null) goto label_057d7046;
							bVar7 = __this.Contains(item);
							if (!bVar7) {
								return null;
							}
						}
						uStack_98 = 0;
						fStack_94 = 0.0;
						pPStack_88 = null;
						uStack_80 = 0;
						uStack_a8 = 0;
						uStack_a0 = 0;
						uStack_9c = 0;
						pIStack_b8 = null;
						uStack_b0 = 0;
						pIStack_c8 = null;
						uStack_c0 = 0;
						pIStack_90 = pIStack_70;
						uStack_9c = (undefined4)uStack_48;
						uStack_98 = (undefined4)((ulong)uStack_48 >> 0x20);
						uStack_a0 = (undefined4)((ulong)uStack_68 >> 0x20);
						uStack_b0 = CONCAT44((undefined4)uStack_58, (undefined4)uStack_b0);
						uStack_a8 = CONCAT44((int)uStack_68, uStack_58._4_4_);
						uStack_b0 = CONCAT71(uStack_b0._1_7_, item);
						pIStack_b8 = pIVar9;
						fStack_94 = fVar1;
						uStack_c0 = CONCAT71(uStack_c0._1_7_, uVar16);
						pIStack_c8 = pIVar8;
						pPStack_88 = pPStack_78;
						uStack_80 = CONCAT44(uStack_80._4_4_, uVar3);
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						}
						parameters.position.x = (float)uStack_9c;
						parameters.rotation.w = (float)uStack_a0;
						parameters.position.z = fStack_94;
						parameters.position.y = (float)uStack_98;
						parameters._8_8_ = uStack_c0;
						parameters.viewIDs = (Int32[])pIStack_c8;
						parameters.data = (Object[])pIStack_b8;
						parameters.group = (undefined1)uStack_b0;
						parameters._25_3_ = uStack_b0._1_3_;
						parameters.rotation.x = (float)uStack_b0._4_4_;
						parameters.rotation.y = (float)(undefined4)uStack_a8;
						parameters.rotation.z = (float)uStack_a8._4_4_;
						parameters.prefabName = (String)pIStack_90;
						parameters.creator = pPStack_88;
						parameters._72_8_ = uStack_80;
						pUVar15 = PhotonNetwork.NetworkInstantiate(parameters, false, true);
						return pUVar15;
					}
				}
	label_057d704b: ;
				throw new InvalidCastException();
			}
		}
	label_057d7046: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000095")]
	[Address(RVA = "0x56D5BC0", Offset = "0x56D4BC0", VA = "0x56D5BC0")]
	private static GameObject NetworkInstantiate(InstantiateParameters parameters, bool roomObject = false, bool instantiateEvent = false)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$NetworkInstantiate): 32 lines keep C-only constructs
		uint uVar1;
		object pIVar2;
		Il2CppClass pIVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		Player pPVar5;
		PhotonView __this;
		HashSet<object> pSVar6;
		Object[] pSVar7;
		PhotonMessageInfo info;
		InstantiateParameters parameters_00;
		Int32[] pSVar8;
		float fVar9;
		bool bVar10;
		bool bVar11;
		uint uVar12;
		int iVar13;
		VirtualInvokeData pVVar14;
		Object pUVar15;
		String* ppSVar16;
		Type pSVar17;
		PhotonView[] pPVar18;
		String pSVar19;
		LoadBalancingClient pPVar20;
		Int32[] method_00;
		il2cpp_array_size_t iVar21;
		Object[] pSVar22;
		ulong uVar23;
		uint uVar24;
		long lVar25;
		long lVar26;
		float fVar27;
		float fVar28;
		float fVar29;
		float fVar30;
		float fVar31;
		float fVar32;
		Quaternion rotation;
		Vector3 position;
		Int32[] local_d8;
		Player pPStack_d0;
		Object[][] local_c8 = new Object[][2];
		ulong local_b8;
		Int32[] local_a8;
		Player pPStack_a0;
		Object[] local_98;
		ulong uStack_90;
		ulong local_88;
		ulong uStack_80;
		ulong local_78;
		String pSStack_70;
		Player local_68;
		ulong uStack_60;
		ulong local_58;
		ulong local_48;

		if (Il2CppMethodInitialized_07544c30 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Contains) ;
			Il2CppMethodInitialized_07544c30 = true;
		}
		pPStack_d0 = null;
		local_c8[0] = null;
		pSVar19 = parameters.prefabName;
		fVar9 = parameters.position.z;
		pIVar2 = (object)PhotonNetwork.prefabPool;
		if (pIVar2 == null) goto label_057d6446;
		pIVar3 = pIVar2.klass;
		uVar23 = (ulong)(pIVar3._2).interface_offsets_count;
		if (uVar23 != 0) {
			pIVar4 = (pIVar3._1).interfaceOffsets;
			lVar25 = 0;
			do {
				if (*(IPunPrefabPool*)((long)&pIVar4.interfaceType + lVar25) == typeof(IPunPrefabPool)) {
					pVVar14 = (VirtualInvokeData)&pIVar3.vtable[*(int)((long)&pIVar4.offset + lVar25)].methodPtr;
					fVar27 = parameters.position.x;
					fVar28 = parameters.position.y;
					fVar29 = parameters.rotation.x;
					fVar30 = parameters.rotation.y;
					fVar31 = parameters.rotation.z;
					fVar32 = parameters.rotation.w;
					goto label_057d5d9d;
				}
				lVar25 = lVar25 + 0x10;
			} while (uVar23 * 0x10 != lVar25);
		}
		local_b8 = (Object)CONCAT44(parameters.rotation.y, parameters.rotation.x);
		local_58 = CONCAT44(parameters.position.y, parameters.position.x);
		local_48 = CONCAT44(parameters.rotation.w, parameters.rotation.z);
		fVar27 = (float)local_58;
		fVar28 = local_58._4_4_;
		fVar29 = (float)local_b8;
		fVar30 = local_b8._4_4_;
		fVar31 = (float)local_48;
		fVar32 = local_48._4_4_;
	label_057d5d9d: ;
		rotation.y = fVar30;
		rotation.x = fVar29;
		rotation.w = fVar32;
		rotation.z = fVar31;
		position.y = fVar28;
		position.x = fVar27;
		position.z = fVar9;
		pUVar15 = (Object)pIVar2.OnPhotonInstantiate(pSVar19, position, rotation);
		bVar10 = (pUVar15 == null);
		if (bVar10) {
			ppSVar16 = &"Failed to network-Instantiate: ";
	label_057d5f30: ;
			pSVar19 = String.Concat(*ppSVar16, parameters.prefabName);
			Debug.LogError((object)pSVar19);
			return null;
		}
		if (pUVar15 == null) goto label_057d6446;
		bVar10 = pUVar15.activeSelf;
		if (bVar10) {
			pIVar2 = (object)PhotonNetwork.prefabPool;
			if ((pIVar2 == null) ||(pSVar17 = pIVar2.GetType(), pSVar17 == null)) goto label_057d6446;
			pSVar19 = (String)pSVar17.unknown();
			pSVar19 = String.Concat("PrefabPool.Instantiate() should return an inactive GameObject. ", pSVar19, " returned an active object. PrefabId: ", parameters.prefabName);
			Debug.LogWarning((object)pSVar19);
		}
		method_00 = null;
		pPVar18 = PunExtensions.GetPhotonViewsInChildren((GameObject)pUVar15);
		if (pPVar18 == null) goto label_057d6446;
		if (pPVar18.Length == 0) {
			ppSVar16 = &"PhotonNetwork.Instantiate() can only instantiate objects with a PhotonView component. This prefab does not have one: ";
			goto label_057d5f30;
		}
		bVar10 = true;
		local_b8 = pUVar15;
		if (!instantiateEvent) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d5efc;
	label_057d5f89: ;
				Il2CppMethodInitialized_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d5f0c;
	label_057d5fac: ;
				pPVar20 = PhotonNetwork.NetworkingClient;
			}
			else {
				if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d5f89;
	label_057d5efc: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d5fac;
	label_057d5f0c: ;
				pPVar20 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar20 == null) goto label_057d6446;
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar20 = PhotonNetwork.NetworkingClient;
				if (pPVar20 == null) goto label_057d6446;
			}
			pPVar5 = pPVar20._LocalPlayer_k__BackingField;
			if (pPVar5 == null) goto label_057d6446;
			method_00 = (Int32[])parameters.creator;
			bVar11 = pPVar5.Equals((object)parameters.creator);
			if (bVar11) {
				method_00 = (Int32[])new int[(uint32_t)pPVar18.Length];
				parameters.viewIDs = method_00;
				bVar10 = false;
			}
		}
		iVar21 = pPVar18.Length;
		if (0 < (int)iVar21) {
			lVar25 = 0;
			do {
				pSVar8 = parameters.viewIDs;
				uVar12 = (uint)iVar21;
				uVar24 = (uint)lVar25;
				lVar26 = lVar25;
				if (!bVar10) {
					if (roomObject) {
						iVar13 = 0;
						uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
					}
					else {
						if (parameters.creator == null) goto label_057d6446;
						iVar13 = ((parameters.creator).fields).actorNumber;
						uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
					}
					if (uVar1 == 0) {
					}
					iVar13 = PhotonNetwork.AllocateViewID(iVar13);
					if (pSVar8 == null) goto label_057d6446;
					if ((uint)pSVar8.Length <= uVar24) goto label_057d644b;
					lVar26 = (long)(int)uVar24;
					pSVar8[lVar26] = iVar13;
					uVar12 = (uint)pPVar18.Length;
				}
				if (uVar12 <= uVar24) goto label_057d644b;
				__this = pPVar18[lVar26];
				if (__this == null) goto label_057d6446;
				__this.ViewID = 0;
				__this.sceneViewId = 0;
				__this.isRuntimeInstantiated = true;
				__this.lastOnSerializeDataSent = null;
				__this.lastOnSerializeDataReceived = null;
				__this.prefixField = (uint)parameters.objLevelPrefix;
				if (parameters.viewIDs == null) goto label_057d6446;
				if ((int)(parameters.viewIDs).Length == 0) goto label_057d644b;
				__this.InstantiationId = (parameters.viewIDs)[0];
				__this.instantiationDataField = parameters.data;
				if (parameters.viewIDs == null) goto label_057d6446;
				if ((uint)(parameters.viewIDs).Length <= uVar24) goto label_057d644b;
				method_00 = (Int32[])(ulong)(uint)(parameters.viewIDs)[lVar26];
				__this.ViewID = (parameters.viewIDs)[lVar26];
				__this.Group = parameters.group;
				iVar21 = pPVar18.Length;
				lVar25 = lVar25 + 1;
			} while ((int)lVar25 < (int)iVar21);
		}
		pUVar15 = local_b8;
		if (!bVar10) {
			uStack_60 = CONCAT44(parameters._76_4_, parameters.timestamp);
			local_68 = parameters.creator;
			pPStack_a0 = (Player)CONCAT71(parameters._9_7_, parameters.objLevelPrefix);
			uStack_90 = CONCAT44(parameters.rotation.x, parameters._24_4_);
			local_88 = CONCAT44(parameters.rotation.z, parameters.rotation.y);
			uStack_80 = CONCAT44(parameters.position.x, parameters.rotation.w);
			local_78 = CONCAT44(parameters.position.z, parameters.position.y);
			pSStack_70 = parameters.prefabName;
			local_98 = parameters.data;
			local_a8 = parameters.viewIDs;
			parameters_00._8_8_ = pPStack_a0;
			parameters_00.viewIDs = local_a8;
			parameters_00.data = local_98;
			parameters_00.group = (undefined1)uStack_90;
			parameters_00._25_3_ = uStack_90._1_3_;
			parameters_00.rotation.x = (float)uStack_90._4_4_;
			parameters_00.rotation.y = (float)(undefined4)local_88;
			parameters_00.rotation.z = (float)local_88._4_4_;
			parameters_00.rotation.w = (float)(undefined4)uStack_80;
			parameters_00.position.x = (float)uStack_80._4_4_;
			parameters_00.position.y = (float)(undefined4)local_78;
			parameters_00.position.z = (float)local_78._4_4_;
			parameters_00.prefabName = pSStack_70;
			parameters_00.creator = local_68;
			parameters_00._72_8_ = uStack_60;
			PhotonNetwork.SendInstantiate(parameters_00, roomObject);
		}
		pUVar15.SetActive(true);
		pSVar6 = (HashSet<object>)PhotonNetwork.PrefabsWithoutMagicCallback;
		if (pSVar6 == null) {
	label_057d6446: ;
			throw new NullReferenceException();
		}
		bVar10 = pSVar6.Contains((object)parameters.prefabName);
		if (!bVar10) {
			pSVar22 = pUVar15.GetComponents<IPunInstantiateMagicCallback>();
			iVar13 = parameters.timestamp;
			if (pSVar22 == null) goto label_057d6446;
			if (pSVar22.Length == 0) {
				pSVar6 = (HashSet<object>)PhotonNetwork.PrefabsWithoutMagicCallback;
				if (pSVar6 == null) goto label_057d6446;
				pSVar6.Add((object)parameters.prefabName);
			}
			else {
				if ((int)pPVar18.Length == 0) {
	label_057d644b: ;
					throw new IndexOutOfRangeException();
				}
				pSVar7 = (Object[])pPVar18[0];
				pPStack_d0 = parameters.creator;
				local_d8 = (Int32[])(ulong)(uint)iVar13;
				local_c8[0] = pSVar7;
				uVar12 = (uint)pSVar22.Length;
				if (0 < (int)uVar12) {
					uVar24 = 0;
					do {
						if (uVar12 <= uVar24) goto label_057d644b;
						pIVar2 = pSVar22[(int)uVar24];
						if (pIVar2 == null) goto label_057d6446;
						local_98 = local_c8[0];
						local_a8 = local_d8;
						pPStack_a0 = pPStack_d0;
						pIVar3 = pIVar2.klass;
						uVar23 = (ulong)(pIVar3._2).interface_offsets_count;
						info.Sender = pPStack_a0;
						info._0_8_ = local_a8;
						info.photonView = (PhotonView)local_98;
						pIVar2.OnPhotonInstantiate(info);
						uVar24 = uVar24 + 1;
						uVar12 = (uint)pSVar22.Length;
					} while ((int)uVar24 < (int)uVar12);
				}
			}
		}
		return (GameObject)pUVar15;
	}

	[Token(Token = "0x6000096")]
	[Address(RVA = "0x56D7080", Offset = "0x56D6080", VA = "0x56D7080")]
	internal static bool SendInstantiate(InstantiateParameters parameters, bool roomObject = false)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SendInstantiate): 20 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		uint uVar6;
		byte uVar7;
		int iVar8;
		uint uVar9;
		Hashtable pEVar10;
		object pIVar12;
		String value;
		PhotonNetwork klass;
		bool bVar14;
		int iVar15;
		object pIVar16;
		Photon_Pun_PhotonNetwork_StaticFields pPVar17;
		RaiseEventOptions raiseEventOptions;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		ulong local_c8;
		ulong uStack_c0;
		Int32[] local_b0;
		ulong local_a8;
		ulong local_98;
		Int32[][] local_88 = new Int32[][2];

		if (parameters.viewIDs == null) goto label_057d76a4;
		if ((int)(parameters.viewIDs).Length == 0) {
			throw new IndexOutOfRangeException();
		}
		local_b0 = parameters.viewIDs;
		iVar8 = (parameters.viewIDs)[0];
		pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
		if (pEVar10 == null) goto label_057d76a4;
		pEVar10.Clear();
		pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
		if (pEVar10 == null) goto label_057d76a4;
		value = parameters.prefabName;
		pEVar10.set_Item(PhotonNetwork.keyByteZero, (object)value);
		fVar18 = parameters.position.x;
		fVar19 = parameters.position.y;
		fVar21 = parameters.position.z;
		if (Il2CppMethodInitialized_0753e4b6 == false) {
			local_a8 = parameters._52_8_;
			local_98 = parameters.position._0_8_;
			Il2CppMethodInitialized_0753e4b6 = true;
			fVar18 = (float)local_98;
			fVar19 = local_98._4_4_;
			fVar21 = (float)local_a8;
		}
		uVar1 = (Vector3.zeroVector).x;
		uVar4 = (Vector3.zeroVector).y;
		fVar21 = fVar21 - (Vector3.zeroVector).z;
		if (9.9999994e-11 <=(fVar19 - (float)uVar4) * (fVar19 - (float)uVar4) + (fVar18 - (float)uVar1) * (fVar18 - (float)uVar1) + fVar21 * fVar21) {
			pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
			pIVar12 = PhotonNetwork.keyByteOne;
			local_88[0] = parameters.viewIDs;
			local_88[1] = (Int32[])parameters._8_8_;
			uStack_c0 = CONCAT44(uStack_c0._4_4_, parameters.position.z);
			local_c8 = parameters.position._0_8_;
			pIVar16 = (object)local_c8;
			if (pEVar10 == null) goto label_057d76a4;
			pEVar10.set_Item(pIVar12, pIVar16);
		}
		fVar18 = parameters.rotation.z;
		fVar19 = parameters.rotation.w;
		fVar21 = parameters.rotation.x;
		fVar20 = parameters.rotation.y;
		if (Il2CppMethodInitialized_0753e72b == false) {
			local_a8 = parameters.rotation._0_8_;
			local_98 = parameters.rotation._8_8_;
			Il2CppMethodInitialized_0753e72b = true;
			fVar18 = (float)local_98;
			fVar19 = local_98._4_4_;
			fVar21 = (float)local_a8;
			fVar20 = local_a8._4_4_;
		}
		uVar2 = (Quaternion.identityQuaternion).x;
		uVar5 = (Quaternion.identityQuaternion).y;
		uVar3 = (Quaternion.identityQuaternion).z;
		uVar6 = (Quaternion.identityQuaternion).w;
		if (fVar19 * (float)uVar6 + fVar20 * (float)uVar5 + fVar21 * (float)uVar2 + fVar18 * (float)uVar3 <= 0.999999) {
			pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
			pIVar12 = PhotonNetwork.keyByteTwo;
			local_88[0] = parameters.viewIDs;
			local_88[1] = (Int32[])parameters._8_8_;
			local_c8 = parameters.rotation._0_8_;
			uStack_c0 = parameters.rotation._8_8_;
			pIVar16 = (object)local_c8;
			if (pEVar10 == null) goto label_057d76a4;
			pEVar10.set_Item(pIVar12, pIVar16);
		}
		if (parameters.group != 0) {
			pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
			pIVar12 = PhotonNetwork.keyByteThree;
			local_88[0] = (Int32[])CONCAT71(local_88[0]._1_7_, parameters.group);
			pIVar16 = (object)local_88;
			if (pEVar10 == null) goto label_057d76a4;
			pEVar10.set_Item(pIVar12, pIVar16);
		}
		if (1 < (int)local_b0.Length) {
			pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
			if (pEVar10 == null) goto label_057d76a4;
			pEVar10.set_Item(PhotonNetwork.keyByteFour, ref local_b0.obj);
		}
		if (parameters.data != null) {
			pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
			if (pEVar10 == null) goto label_057d76a4;
			pEVar10.set_Item(PhotonNetwork.keyByteFive, ref (parameters.data).obj);
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pPVar17 = typeof(PhotonNetwork).static_fields;
			uVar7 = pPVar17.currentLevelPrefix;
			if (uVar7 == 0) goto label_057d74d9;
	label_057d7629: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar17 = typeof(PhotonNetwork).static_fields;
				uVar7 = pPVar17.currentLevelPrefix;
			}
			pEVar10 = pPVar17.SendInstantiateEvHashtable;
			pIVar12 = pPVar17.keyByteEight;
			local_88[0] = (Int32[])CONCAT71(local_88[0]._1_7_, uVar7);
			pIVar16 = (object)local_88;
			if (pEVar10 == null) goto label_057d76a4;
			pEVar10.set_Item(pIVar12, pIVar16);
			uVar9 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			pPVar17 = typeof(PhotonNetwork).static_fields;
			uVar7 = pPVar17.currentLevelPrefix;
			if (uVar7 != 0) goto label_057d7629;
	label_057d74d9: ;
			uVar9 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar9 == 0) {
		}
		pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
		pIVar12 = PhotonNetwork.keyByteSix;
		iVar15 = PhotonNetwork.ServerTimestamp;
		local_88[0] = (Int32[])CONCAT44(local_88[0]._4_4_, iVar15);
		pIVar16 = (object)local_88;
		if (pEVar10 != null) {
			pEVar10.set_Item(pIVar12, pIVar16);
			pEVar10 = PhotonNetwork.SendInstantiateEvHashtable;
			pIVar12 = PhotonNetwork.keyByteSeven;
			local_c8 = CONCAT44(local_c8._4_4_, iVar8);
			pIVar16 = (object)local_c8;
			if (pEVar10 != null) {
				pEVar10.set_Item(pIVar12, pIVar16);
				klass = typeof(PhotonNetwork);
				pPVar17 = typeof(PhotonNetwork).static_fields;
				raiseEventOptions = pPVar17.SendInstantiateRaiseEventOptions;
				if (raiseEventOptions != null) {
					raiseEventOptions.CachingOption = roomObject | 4;
					if ((klass._2).cctor_finished_or_no_cctor == 0) {
						pPVar17 = typeof(PhotonNetwork).static_fields;
						raiseEventOptions = pPVar17.SendInstantiateRaiseEventOptions;
					}
					pEVar10 = pPVar17.SendInstantiateEvHashtable;
					bVar14 = PhotonNetwork.RaiseEventInternal(0xca, (object)pEVar10, raiseEventOptions, (SendOptions)(SendOptions.SendReliable));
					return bVar14;
				}
			}
		}
	label_057d76a4: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000097")]
	[Address(RVA = "0x56D76F0", Offset = "0x56D66F0", VA = "0x56D76F0")]
	public static void Destroy(PhotonView targetView)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$Destroy): 4 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		int iVar3;
		GameObject go;
		Il2CppClass klass;

		bVar2 = ((Object)targetView != null);
		if (!bVar2) {
			Debug.LogError((Il2CppObject *)"Destroy(targetPhotonView) failed, cause targetPhotonView is null.");
			return;
		}
		if (targetView == null) {
			throw new NullReferenceException();
		}
		go = targetView.gameObject;
		if (Il2CppMethodInitialized_07544bea == false) {
			Il2CppMethodInitialized_07544bea = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
		}
		iVar3 = PhotonNetwork.NetworkClientState;
		PhotonNetwork.RemoveInstantiatedGO(go, iVar3 != 9);
		return;
	}

	[Token(Token = "0x6000098")]
	[Address(RVA = "0x56D7E70", Offset = "0x56D6E70", VA = "0x56D7E70")]
	public static void Destroy(GameObject targetGo)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$Destroy): 4 lines keep C-only constructs
		uint uVar1;
		int iVar2;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544c33 == false) {
			Il2CppMethodInitialized_07544c33 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		if (Il2CppMethodInitialized_07544bea == false) {
			Il2CppMethodInitialized_07544bea = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
		}
		iVar2 = PhotonNetwork.NetworkClientState;
		PhotonNetwork.RemoveInstantiatedGO(targetGo, iVar2 != 9);
		return;
	}

	[Token(Token = "0x6000099")]
	[Address(RVA = "0x56D7F20", Offset = "0x56D6F20", VA = "0x56D7F20")]
	public static void DestroyPlayerObjects(Player targetPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$DestroyPlayerObjects): clean
		int targetPlayerId;

		if (targetPlayer != null) {
			targetPlayerId = targetPlayer.actorNumber;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				PhotonNetwork.DestroyPlayerObjects(targetPlayerId);
				return;
			}
			PhotonNetwork.DestroyPlayerObjects(targetPlayerId);
			return;
		}
		Debug.LogError((Il2CppObject *)"DestroyPlayerObjects() failed, cause parameter 'targetPlayer' was null.");
		throw new NullReferenceException();
	}

	[Token(Token = "0x600009A")]
	[Address(RVA = "0x56D7FC0", Offset = "0x56D6FC0", VA = "0x56D7FC0")]
	public static void DestroyPlayerObjects(int targetPlayerId)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$DestroyPlayerObjects): 4 lines keep C-only constructs
		Player pPVar1;
		bool bVar2;
		ulong in_RAX;
		LoadBalancingClient pPVar3;
		String pSVar4;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (Il2CppMethodInitialized_07544c35 == false) {
			Il2CppMethodInitialized_07544c35 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d7fe1;
	label_057d802f: ;
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d802f;
	label_057d7fe1: ;
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
		}
		if (!bVar2) {
			return;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d8052;
	label_057d8080: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d805e;
	label_057d809f: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d8080;
	label_057d8052: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d809f;
	label_057d805e: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar3 == null) goto label_057d824c;
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar3 = PhotonNetwork.NetworkingClient;
			if (pPVar3 == null) goto label_057d824c;
		}
		pPVar1 = pPVar3._LocalPlayer_k__BackingField;
		if (pPVar1 == null) goto label_057d824c;
		bVar2 = pPVar1.IsMasterClient;
		if (bVar2) goto label_057d81b3;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d8112;
	label_057d8140: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d811e;
	label_057d815f: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d8140;
	label_057d8112: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d815f;
	label_057d811e: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar3 != null) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 == null) goto label_057d824c;
			}
			pPVar1 = pPVar3._LocalPlayer_k__BackingField;
			if (pPVar1 != null) {
				if (pPVar1.actorNumber != targetPlayerId) {
					bVar2 = PhotonNetwork.IsMasterClient;
					uStack_18 = CONCAT17(bVar2, (undefined7)uStack_18);
					pSVar4 = (((long)&uStack_18 + 7)).ToString();
					pSVar4 = String.Concat("DestroyPlayerObjects() failed, cause players can only destroy their own GameObjects. A Master Client can destroy anyone's. This is master: ", pSVar4);
					Debug.LogError((object)pSVar4);
					return;
				}
	label_057d81b3: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.DestroyPlayerObjects(targetPlayerId, false);
				return;
			}
		}
	label_057d824c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600009B")]
	[Address(RVA = "0x56D87D0", Offset = "0x56D77D0", VA = "0x56D87D0")]
	public static void DestroyAll()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$DestroyAll): clean
		uint uVar1;
		bool bVar2;
		Il2CppClass pIVar3;

		if (Il2CppMethodInitialized_07544c36 == false) {
			Il2CppMethodInitialized_07544c36 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar3 = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar3 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar3;
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.IsMasterClient;
		}
		else {
			bVar2 = PhotonNetwork.IsMasterClient;
		}
		if (!bVar2) {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			Debug.LogError((Il2CppObject *)"Couldn't call DestroyAll() as only the master client is allowed to call this.");
			return;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
		}
		if (Il2CppMethodInitialized_07544c56 == false) {
			Il2CppMethodInitialized_07544c56 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar3 = typeof(PhotonNetwork);
		}
		else {
			uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			pIVar3 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar3;
		if (uVar1 == 0) {
		}
		PhotonNetwork.OpRemoveCompleteCache();
		PhotonNetwork.SendDestroyOfAll();
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			PhotonNetwork.LocalCleanupAnythingInstantiated(true);
			return;
		}
		PhotonNetwork.LocalCleanupAnythingInstantiated(true);
		return;
	}

	[Token(Token = "0x600009C")]
	[Address(RVA = "0x56D89B0", Offset = "0x56D79B0", VA = "0x56D89B0")]
	public static void RemoveRPCs(Player targetPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemoveRPCs): 1 lines keep C-only constructs
		uint uVar1;
		int actorNumber;
		bool bVar2;
		Il2CppClass pIVar3;

		if (Il2CppMethodInitialized_07544c37 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&"Error; Only the MasterClient can call RemoveRPCs for other players.");
			Il2CppMethodInitialized_07544c37 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar3 = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			pIVar3 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar3;
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
			pIVar3 = typeof(PhotonNetwork);
		}
		else {
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
			pIVar3 = typeof(PhotonNetwork);
		}
		if (bVar2) {
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar3;
			if (targetPlayer == null) {
				throw new NullReferenceException();
			}
			if (targetPlayer.IsLocal == false) {
				if ((pIVar3._2).cctor_finished_or_no_cctor == 0) {
					bVar2 = PhotonNetwork.IsMasterClient;
				}
				else {
					bVar2 = PhotonNetwork.IsMasterClient;
				}
				if (!bVar2) {
					if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
					}
					Debug.LogError((Il2CppObject *)"Error; Only the MasterClient can call RemoveRPCs for other players.");
					return;
				}
			}
			actorNumber = targetPlayer.actorNumber;
			PhotonNetwork.OpCleanActorRpcBuffer(actorNumber);
			return;
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar3;
		return;
	}

	[Token(Token = "0x600009D")]
	[Address(RVA = "0x56D8BF0", Offset = "0x56D7BF0", VA = "0x56D8BF0")]
	public static void RemoveRPCs(PhotonView targetPhotonView)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemoveRPCs): 4 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544c38 == false) {
			Il2CppMethodInitialized_07544c38 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
		}
		else {
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
		}
		if (bVar2) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			PhotonNetwork.CleanRpcBufferIfMine(targetPhotonView);
			return;
		}
		return;
	}

	[Token(Token = "0x600009E")]
	[Address(RVA = "0x56D8E30", Offset = "0x56D7E30", VA = "0x56D8E30")]
	internal static void RPC(PhotonView view, string methodName, RpcTarget target, bool encrypt, params object[] parameters)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RPC): 8 lines keep C-only constructs
		LoadBalancingClient pPVar1;
		bool bVar2;
		Room pPVar3;
		String* ppSVar4;
		String pSVar5;
		Il2CppClass klass;

		bVar2 = String.IsNullOrEmpty(methodName);
		if (bVar2) {
			Debug.LogError((Il2CppObject *)"RPC method name cannot be null or empty.");
			return;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
			klass = typeof(PhotonNetwork);
		}
		else {
			bVar2 = PhotonNetwork.VerifyCanUseNetwork();
			klass = typeof(PhotonNetwork);
		}
		if (!bVar2) {
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			return;
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if ((klass._2).cctor_finished_or_no_cctor == 0) {
			pPVar3 = PhotonNetwork.CurrentRoom;
			pSVar5 = "RPCs can only be sent in rooms. Call of \"";
		}
		else {
			pPVar3 = PhotonNetwork.CurrentRoom;
			pSVar5 = "RPCs can only be sent in rooms. Call of \"";
		}
		"RPCs can only be sent in rooms. Call of \"" = pSVar5;
		if (pPVar3 == null) {
			ppSVar4 = &"\" gets executed locally only, if at all.";
		}
		else {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar1 = PhotonNetwork.NetworkingClient;
			}
			else {
				pPVar1 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
			}
			pSVar5 = "Could not execute RPC ";
			"Could not execute RPC " = pSVar5;
			if (pPVar1 != null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.RPC(view, methodName, target, null, encrypt, parameters);
				return;
			}
			ppSVar4 = &". Possible scene loading in progress?";
		}
		pSVar5 = String.Concat(pSVar5, methodName, *ppSVar4);
		Debug.LogWarning((object)pSVar5);
		return;
	}

	[Token(Token = "0x600009F")]
	[Address(RVA = "0x56D9D20", Offset = "0x56D8D20", VA = "0x56D9D20")]
	internal static void RPC(PhotonView view, string methodName, Player targetPlayer, bool encrypt, params object[] parameters)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RPC): 8 lines keep C-only constructs
		bool bVar1;
		Room pPVar2;
		LoadBalancingClient pPVar3;
		String pSVar4;
		String* ppSVar5;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544c3a == false) {
			Il2CppMethodInitialized_07544c3a = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d9dec;
	label_057d9d5c: ;
			bVar1 = PhotonNetwork.VerifyCanUseNetwork();
			klass = typeof(PhotonNetwork);
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d9d5c;
	label_057d9dec: ;
			bVar1 = PhotonNetwork.VerifyCanUseNetwork();
			klass = typeof(PhotonNetwork);
		}
		if (!bVar1) {
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			return;
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if ((klass._2).cctor_finished_or_no_cctor == 0) {
			pPVar2 = PhotonNetwork.CurrentRoom;
			pSVar4 = "RPCs can only be sent in rooms. Call of \"";
		}
		else {
			pPVar2 = PhotonNetwork.CurrentRoom;
			pSVar4 = "RPCs can only be sent in rooms. Call of \"";
		}
		"RPCs can only be sent in rooms. Call of \"" = pSVar4;
		if (pPVar2 == null) {
			ppSVar5 = &"\" gets executed locally only, if at all.";
			goto label_057d9fc8;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544bd3 == false) goto label_057d9e7c;
	label_057d9e29: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d9e35;
	label_057d9e9b: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
			if (pPVar3 != null) goto label_057d9eb6;
	label_057d9f39: ;
			pSVar4 = String.Concat("RPC can't be sent to target Player being null! Did not send \"", methodName, "\" call.");
			Debug.LogError((object)pSVar4);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d9f9e;
	label_057d9ef1: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
			pSVar4 = "Could not execute RPC ";
		}
		else {
			if (Il2CppMethodInitialized_07544bd3 != false) goto label_057d9e29;
	label_057d9e7c: ;
			Il2CppMethodInitialized_07544bd3 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d9e9b;
	label_057d9e35: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
			if (pPVar3 == null) goto label_057d9f39;
	label_057d9eb6: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 == null) {
					throw new NullReferenceException();
				}
			}
			if (pPVar3._LocalPlayer_k__BackingField == null) goto label_057d9f39;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d9ef1;
	label_057d9f9e: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
			pSVar4 = "Could not execute RPC ";
		}
		"Could not execute RPC " = pSVar4;
		if (pPVar3 != null) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			PhotonNetwork.RPC(view, methodName, 1, targetPlayer, encrypt, parameters);
			return;
		}
		ppSVar5 = &". Possible scene loading in progress?";
	label_057d9fc8: ;
		pSVar4 = String.Concat(pSVar4, methodName, *ppSVar5);
		Debug.LogWarning((object)pSVar4);
		return;
	}

	[Token(Token = "0x60000A0")]
	[Address(RVA = "0x56DA010", Offset = "0x56D9010", VA = "0x56DA010")]
	public static HashSet<GameObject> FindGameObjectsWithComponent(Type type)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$FindGameObjectsWithComponent): 14 lines keep C-only constructs
		Il2CppClass pIVar1;
		bool bVar2;
		HashSet<GameObject> __this;
		Object[] obj;
		object pIVar3;
		ulong uVar4;
		GameObject item;
		int iVar5;
		ulong uVar6;

		if (Il2CppMethodInitialized_07544c3b == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor) ;
			Il2CppMethodInitialized_07544c3b = true;
		}
		__this = new HashSet<GameObject>();
		obj = Object.FindObjectsOfType(type);
		pIVar1 = typeof(Component[]);
		if (obj == null) {
	label_057da1ee: ;
			throw new NullReferenceException();
		}
		pIVar3 = (&obj.obj as Component[]);
		if (pIVar3 == null) {
			throw new InvalidCastException();
		}
		iVar5 = (int)pIVar3[1].monitor;
		uVar4 = (ulong)pIVar3[1].monitor & 0xffffffff;
		if (__this == null) {
			if (0 < iVar5) {
				uVar6 = 0;
				do {
					if (uVar4 <= uVar6) goto label_057da1f3;
					pIVar1 = (&pIVar3[2].klass)[uVar6];
					bVar2 = ((Object)pIVar1 != null);
					if (bVar2) {
						if (*(uint)&pIVar3[1].monitor <= (uint)uVar6) goto label_057da1f3;
						if ((&pIVar3[2].klass)[uVar6] != null) {
							((&pIVar3[2].klass)[uVar6]).gameObject;
							throw new NullReferenceException();
						}
						goto label_057da1ee;
					}
					uVar6 = uVar6 + 1;
					uVar4 = (ulong)*(uint)&pIVar3[1].monitor;
				} while ((long)uVar6 < (long)(int)*(uint)&pIVar3[1].monitor);
			}
		}
		else if (0 < iVar5) {
			uVar6 = 0;
			do {
				if (uVar4 <= uVar6) {
	label_057da1f3: ;
					throw new IndexOutOfRangeException();
				}
				pIVar1 = (&pIVar3[2].klass)[uVar6];
				bVar2 = ((Object)pIVar1 != null);
				if (bVar2) {
					if (*(uint)&pIVar3[1].monitor <= uVar6) goto label_057da1f3;
					if ((&pIVar3[2].klass)[uVar6] == null) goto label_057da1ee;
					item = ((&pIVar3[2].klass)[uVar6]).gameObject;
					__this.Add((object)item);
				}
				uVar6 = uVar6 + 1;
				uVar4 = (ulong)*(uint)&pIVar3[1].monitor;
			} while ((long)uVar6 < (long)(int)*(uint)&pIVar3[1].monitor);
		}
		return __this;
	}

	[Token(Token = "0x60000A1")]
	[Address(RVA = "0x56DA210", Offset = "0x56D9210", VA = "0x56DA210")]
	public static void SetInterestGroups(byte group, bool enabled)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetInterestGroups): clean
		bool bVar1;
		Byte[] disableGroups;
		Byte[] enableGroups;

		if (Il2CppMethodInitialized_07544c3c == false) {
			Il2CppMethodInitialized_07544c3c = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057da23c;
	label_057da2ce: ;
			bVar1 = PhotonNetwork.VerifyCanUseNetwork();
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057da2ce;
	label_057da23c: ;
			bVar1 = PhotonNetwork.VerifyCanUseNetwork();
		}
		if (!bVar1) {
			return;
		}
		disableGroups = (Byte[])new byte[1];
		if (enabled) {
			if (disableGroups == null) {
	label_057da31f: ;
				throw new NullReferenceException();
			}
			if ((int)disableGroups.Length == 0) {
	label_057da324: ;
				throw new IndexOutOfRangeException();
			}
			disableGroups[0] = group;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			enableGroups = disableGroups;
			disableGroups = null;
		}
		else {
			if (disableGroups == null) goto label_057da31f;
			if ((int)disableGroups.Length == 0) goto label_057da324;
			disableGroups[0] = group;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			enableGroups = null;
		}
		PhotonNetwork.SetInterestGroups(disableGroups, enableGroups);
		return;
	}

	[Token(Token = "0x60000A2")]
	[Address(RVA = "0x56DA740", Offset = "0x56D9740", VA = "0x56DA740")]
	public static void LoadLevel(int levelNumber)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LoadLevel): 1 lines keep C-only constructs
		byte uVar1;
		uint uVar2;
		Photon_Pun_PhotonNetwork_StaticFields pPVar3;
		AsyncOperation pUVar4;
		object levelId;
		MethodInfo method_00;
		int local_1c;

		if (ConnectionHandler.AppQuits != false) {
			return;
		}
		if (Il2CppMethodInitialized_07544cc4 == false) {
			Il2CppMethodInitialized_07544cc4 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)typeof(PhotonNetwork) + 0xe4);
		}
		if (uVar2 == 0) {
			uVar1 = PhotonNetwork.automaticallySyncScene;
		}
		else {
			uVar1 = (*(Photon_Pun_PhotonNetwork_StaticFields*)((long)typeof(PhotonNetwork) + 0xb8)). automaticallySyncScene;
		}
		if ((bool)uVar1 == false) {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			method_00 = (MethodInfo)&local_1c;
			local_1c = levelNumber;
			levelId = (object)method_00;
			PhotonNetwork.SetLevelInPropsIfSynced(levelId);
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		if (Il2CppMethodInitialized_07544cc3 == false) {
			Il2CppMethodInitialized_07544cc3 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pPVar3 = typeof(PhotonNetwork).static_fields;
		pPVar3.isMessageQueueRunning = false;
		pPVar3.loadingLevelAndPausedNetwork = true;
		pUVar4 = SceneManager.LoadSceneAsync(levelNumber, 0);
		pPVar3 = typeof(PhotonNetwork).static_fields;
		pPVar3._AsyncLevelLoadingOperation = pUVar4;
		return;
	}

	[Token(Token = "0x60000A3")]
	[Address(RVA = "0x56DA940", Offset = "0x56D9940", VA = "0x56DA940")]
	public static void LoadLevel(string levelName)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LoadLevel): clean
		sbyte cVar1;
		uint uVar2;
		Photon_Pun_PhotonNetwork_StaticFields pPVar3;
		AsyncOperation pUVar4;

		if (ConnectionHandler.AppQuits != false) {
			return;
		}
		if (Il2CppMethodInitialized_07544cc4 == false) {
			Il2CppMethodInitialized_07544cc4 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			cVar1 = PhotonNetwork.automaticallySyncScene;
		}
		else {
			cVar1 = *(sbyte)((long)(typeof(PhotonNetwork)).static_fields + 0x40);
		}
		if (cVar1 == false) {
			uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		else {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			PhotonNetwork.SetLevelInPropsIfSynced((object)levelName);
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		if (Il2CppMethodInitialized_07544cc3 == false) {
			Il2CppMethodInitialized_07544cc3 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pPVar3 = typeof(PhotonNetwork).static_fields;
		pPVar3.isMessageQueueRunning = false;
		pPVar3.loadingLevelAndPausedNetwork = true;
		pUVar4 = SceneManager.LoadSceneAsync(levelName, 0);
		pPVar3 = typeof(PhotonNetwork).static_fields;
		pPVar3._AsyncLevelLoadingOperation = pUVar4;
		return;
	}

	[Token(Token = "0x60000A4")]
	[Address(RVA = "0x56DAB20", Offset = "0x56D9B20", VA = "0x56DAB20")]
	public static bool WebRpc(string name, object parameters, bool sendAuthCookie = false)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$WebRpc): clean
		uint uVar1;
		LoadBalancingClient __this;
		bool bVar2;

		if (Il2CppMethodInitialized_07544c3f == false) {
			Il2CppMethodInitialized_07544c3f = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			__this = PhotonNetwork.NetworkingClient;
		}
		else {
			__this = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		bVar2 = __this.OpWebRpc(name, parameters, sendAuthCookie);
		return bVar2;
	}

	[Token(Token = "0x60000A5")]
	[Address(RVA = "0x56CF430", Offset = "0x56CE430", VA = "0x56CF430")]
	private static void SetupLogging()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetupLogging): 7 lines keep C-only constructs
		LoadBalancingPeer pPVar1;
		AppSettings pPVar2;
		LoadBalancingClient pPVar3;
		ServerSettings pPVar4;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544c40 == false) {
			Il2CppMethodInitialized_07544c40 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cf4a5;
	label_057cf44d: ;
			if (PhotonNetwork.LogLevel != 0) goto label_057cf45a;
	label_057cf4ba: ;
			pPVar4 = PhotonNetwork.PhotonServerSettings;
			klass = typeof(PhotonNetwork);
			if (pPVar4 == null) goto label_057cf55e;
			PhotonNetwork.LogLevel = pPVar4.PunLogging;
			if ((((PhotonNetwork)klass)._2).cctor_finished_or_no_cctor == 0) goto label_057cf4f3;
	label_057cf467: ;
			pPVar3 = *(LoadBalancingClient*)klass.static_fields;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cf44d;
	label_057cf4a5: ;
			if (PhotonNetwork.LogLevel == 0) goto label_057cf4ba;
	label_057cf45a: ;
			klass = typeof(PhotonNetwork);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cf467;
	label_057cf4f3: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
			klass = typeof(PhotonNetwork);
		}
		if ((pPVar3 == null) ||(pPVar1 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar1 == null)) {
	label_057cf55e: ;
			throw new NullReferenceException();
		}
		if (pPVar1.DebugOut == 1) {
			if ((klass._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 == null) goto label_057cf55e;
			}
			pPVar1 = pPVar3._LoadBalancingPeer_k__BackingField;
			pPVar4 = PhotonNetwork.PhotonServerSettings;
			if (((pPVar4 == null) ||(pPVar2 = pPVar4.AppSettings, pPVar2 == null)) ||(pPVar1 == null)) goto label_057cf55e;
			pPVar1.DebugOut = pPVar2.NetworkLogging;
		}
		return;
	}

	[Token(Token = "0x60000A6")]
	[Address(RVA = "0x56CAC20", Offset = "0x56C9C20", VA = "0x56CAC20")]
	public static void LoadOrCreateSettings(bool reload = false)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LoadOrCreateSettings): 4 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		Il2CppClass pIVar3;
		Il2CppType handle;
		ServerSettings pPVar4;
		bool bVar5;
		Type systemTypeInstance;
		ServerSettings pPVar6;
		Photon_Pun_PhotonNetwork_StaticFields pPVar7;

		uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (reload) {
			if (uVar2 == 0) {
			}
			pPVar7 = typeof(PhotonNetwork).static_fields;
			pPVar7.photonServerSettings = null;
		}
		else {
			if (uVar2 == 0) {
			}
			pPVar6 = PhotonNetwork.photonServerSettings;
			bVar5 = ((Object)pPVar6 != null);
			if (bVar5) {
				Debug.LogWarning((Il2CppObject *)"photonServerSettings is not null. Will not LoadOrCreateSettings().");
				return;
			}
		}
		handle = TypeRef_Photon_Pun_ServerSettings;
		systemTypeInstance = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		pPVar6 = (ServerSettings)Resources.Load("PhotonServerSettings", systemTypeInstance);
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (pPVar6 == null) goto label_057cae20;
	label_057cadb4: ;
			pPVar4 = typeof(ServerSettings);
			bVar1 = (typeof(ServerSettings)._2).typeHierarchyDepth;
			if (((pPVar6.klass._2).typeHierarchyDepth < bVar1) ||((pPVar6.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(ServerSettings))) goto label_057caf2d;
			pPVar7 = typeof(PhotonNetwork).static_fields;
			pPVar7.photonServerSettings = pPVar6;
			if (((pPVar6.klass._2).typeHierarchyDepth < bVar1) ||((pPVar6.klass._2).typeHierarchy[(ulong)bVar1 - 1] != (Il2CppClass)pPVar4)) goto label_057caf2d;
		}
		else {
			if (pPVar6 != null) goto label_057cadb4;
	label_057cae20: ;
			pPVar7 = typeof(PhotonNetwork).static_fields;
			pPVar7.photonServerSettings = null;
		}
		pPVar6 = PhotonNetwork.photonServerSettings;
		bVar5 = ((Object)pPVar6 != null);
		if (bVar5) {
			return;
		}
		pPVar6 = PhotonNetwork.photonServerSettings;
		bVar5 = ((Object)pPVar6 == null);
		if (!bVar5) {
			return;
		}
		pPVar6 = (ServerSettings)ScriptableObject.CreateInstance("ServerSettings");
		pIVar3 = typeof(ServerSettings);
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pIVar3 = typeof(ServerSettings);
		}
		typeof(ServerSettings) = (ServerSettings)pIVar3;
		if (pPVar6 != null) {
			bVar1 = (pIVar3._2).typeHierarchyDepth;
			if ((bVar1 <= (pPVar6.klass._2).typeHierarchyDepth) &&((pPVar6.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar3)) {
				pPVar7 = typeof(PhotonNetwork).static_fields;
				pPVar7.photonServerSettings = pPVar6;
				if ((bVar1 <= (pPVar6.klass._2).typeHierarchyDepth) &&((pPVar6.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar3)) goto label_057caf51;
			}
	label_057caf2d: ;
			throw new InvalidCastException();
		}
		pPVar7 = typeof(PhotonNetwork).static_fields;
		pPVar7.photonServerSettings = null;
	label_057caf51: ;
		pPVar6 = PhotonNetwork.photonServerSettings;
		bVar5 = ((Object)pPVar6 == null);
		if (!bVar5) {
			return;
		}
		Debug.LogError((Il2CppObject *)"Failed to create ServerSettings. PUN is unable to run this way. If you deleted it from the project, reload the Editor.");
		return;
	}

	[Token(Token = "0x60000B0")]
	[Address(RVA = "0x56C6360", Offset = "0x56C5360", VA = "0x56C6360")]
	public static void AddCallbackTarget(object target)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AddCallbackTarget): 1 lines keep C-only constructs
		byte bVar1;
		LoadBalancingClient __this;
		MethodInfo method_00;
		Action<PhotonView, Player> pSVar4;
		VirtualInvokeData pVVar5;

		if (target != null) {
			bVar1 = (typeof(PhotonView)._2).typeHierarchyDepth;
			if ((bVar1 <= (target.klass._2).typeHierarchyDepth) &&((target.klass._2).typeHierarchy[(ulong)bVar1 - 1] == typeof(PhotonView))) {
				return;
			}
		}
		method_00 = (MethodInfo)(target as IPunOwnershipCallbacks);
		if (method_00 != null) {
			pSVar4 = new Action<PhotonView, Player>((object)method_00, (intptr_t)pVVar5.method);
			PhotonNetwork.add_OnOwnershipRequestEv(pSVar4);
			pSVar4 = new Action<PhotonView, Player>((object)method_00, (intptr_t)pVVar5.method);
			PhotonNetwork.add_OnOwnershipTransferedEv(pSVar4);
			pSVar4 = new Action<PhotonView, Player>((object)method_00, (intptr_t)pVVar5.method);
			PhotonNetwork.add_OnOwnershipTransferFailedEv(pSVar4);
		}
		__this = PhotonNetwork.NetworkingClient;
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.AddCallbackTarget(target);
		return;
	}

	[Token(Token = "0x60000B1")]
	[Address(RVA = "0x56C6790", Offset = "0x56C5790", VA = "0x56C6790")]
	public static void RemoveCallbackTarget(object target)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemoveCallbackTarget): 1 lines keep C-only constructs
		byte bVar1;
		LoadBalancingClient pPVar2;
		MethodInfo method_00;
		Action<PhotonView, Player> pSVar5;
		VirtualInvokeData pVVar6;

		if (target != null) {
			bVar1 = (typeof(PhotonView)._2).typeHierarchyDepth;
			if ((bVar1 <= (target.klass._2).typeHierarchyDepth) &&((target.klass._2).typeHierarchy[(ulong)bVar1 - 1] == typeof(PhotonView))) {
				return;
			}
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar2 == null) {
			return;
		}
		method_00 = (MethodInfo)(target as IPunOwnershipCallbacks);
		if (method_00 != null) {
			pSVar5 = new Action<PhotonView, Player>((object)method_00, (intptr_t)pVVar6.method);
			PhotonNetwork.remove_OnOwnershipRequestEv(pSVar5);
			pSVar5 = new Action<PhotonView, Player>((object)method_00, (intptr_t)pVVar6.method);
			PhotonNetwork.remove_OnOwnershipTransferedEv(pSVar5);
			pSVar5 = new Action<PhotonView, Player>((object)method_00, (intptr_t)pVVar6.method);
			PhotonNetwork.remove_OnOwnershipTransferFailedEv(pSVar5);
		}
		pPVar2 = PhotonNetwork.NetworkingClient;
		if (pPVar2 == null) {
			throw new NullReferenceException();
		}
		pPVar2.RemoveCallbackTarget(target);
		return;
	}

	[Token(Token = "0x60000B2")]
	[Address(RVA = "0x56DB470", Offset = "0x56DA470", VA = "0x56DB470")]
	internal static string CallbacksToString()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$CallbacksToString): 4 lines keep C-only constructs
		uint uVar1;
		LoadBalancingClient pPVar2;
		ConnectionCallbacksContainer source;
		object @object;
		Photon_Pun_PhotonNetwork___c_StaticFields pPVar3;
		Func<IConnectionCallbacks, string> __this;
		System_Collections_Generic_IEnumerable_TResult__o source_00;
		String[] value;
		String pSVar4;

		if (Il2CppMethodInitialized_07544c4d == false) {
			Il2CppMethodInitialized_07544c4d = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar2 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if (pPVar2 == null) {
			throw new NullReferenceException();
		}
		source = pPVar2.ConnectionCallbackTargets;
		if (((typeof(PhotonNetwork.c))._2).cctor_finished_or_no_cctor == 0) {
			pPVar3 = typeof(PhotonNetwork.c).static_fields;
			__this = pPVar3.__9__216_0;
		}
		else {
			pPVar3 = (typeof(PhotonNetwork.c)).static_fields;
			__this = pPVar3.__9__216_0;
		}
		if (__this == null) {
			if (((typeof(PhotonNetwork.c))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = typeof(PhotonNetwork.c).static_fields;
			}
			@object = (object)pPVar3.__9;
			__this = new Func<IConnectionCallbacks, string>(@object, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_CallbacksToString_b__216_0);
			pPVar3 = typeof(PhotonNetwork.c).static_fields;
			pPVar3.__9__216_0 = __this;
		}
		source_00 = Enumerable.Select<IConnectionCallbacks, string>((System_Collections_Generic_IEnumerable_TSource__o)source, (System_Func_TSource__TResult__o)__this);
		value = (String[])Enumerable.ToArray<string>((System_Collections_Generic_IEnumerable_TSource__o)source_00);
		pSVar4 = String.Join(", ", value);
		return pSVar4;
	}

	[Token(Token = "0x60000B6")]
	[Address(RVA = "0x56CC380", Offset = "0x56CB380", VA = "0x56CC380")]
	private static void LeftRoomCleanup()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LeftRoomCleanup): clean
		Hashtable __this;
		LoadBalancingClient pPVar1;
		Photon_Pun_PhotonNetwork_StaticFields pPVar2;
		AsyncOperation __this_00;
		Room pPVar3;
		HashSet<byte> __this_01;
		MethodInfo method_00;
		bool bVar4;

		if (Il2CppMethodInitialized_07544c51 == false) {
			Il2CppMethodInitialized_07544c51 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cc3a8;
	label_057cc436: ;
			__this_00 = PhotonNetwork._AsyncLevelLoadingOperation;
			if (__this_00 == null) goto label_057cc3bf;
	label_057cc455: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				__this_00 = PhotonNetwork._AsyncLevelLoadingOperation;
				if (__this_00 == null) goto label_057cc620;
			}
			__this_00.allowSceneActivation = false;
			pPVar2 = typeof(PhotonNetwork).static_fields;
			pPVar2._AsyncLevelLoadingOperation = null;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057cc3cc;
	label_057cc4bc: ;
			__this = PhotonNetwork.rpcEvent;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cc436;
	label_057cc3a8: ;
			__this_00 = PhotonNetwork._AsyncLevelLoadingOperation;
			if (__this_00 != null) goto label_057cc455;
	label_057cc3bf: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057cc4bc;
	label_057cc3cc: ;
			__this = PhotonNetwork.rpcEvent;
		}
		if (__this != null) {
			__this.Clear();
			pPVar1 = PhotonNetwork.NetworkingClient;
			if (pPVar1 != null) {
				if (pPVar1._CurrentRoom_k__BackingField == null) {
					bVar4 = true;
				}
				else {
					pPVar3 = PhotonNetwork.CurrentRoom;
					if (pPVar3 == null) goto label_057cc620;
					bVar4 = pPVar3.autoCleanUp == false;
				}
				__this_01 = new HashSet<byte>();
				pPVar2 = typeof(PhotonNetwork).static_fields;
				pPVar2.allowedReceivingGroups = __this_01;
				method_00 = new HashSet<byte>();
				pPVar2 = typeof(PhotonNetwork).static_fields;
				pPVar2.blockedSendingGroups = (HashSet<byte>)method_00;
				if (bVar4) {
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						pPVar3 = PhotonNetwork.offlineModeRoom;
					}
					else {
						pPVar3 = PhotonNetwork.offlineModeRoom;
					}
					if (pPVar3 == null) {
						return;
					}
				}
				PhotonNetwork.LocalCleanupAnythingInstantiated(true);
				return;
			}
		}
	label_057cc620: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B7")]
	[Address(RVA = "0x56C9440", Offset = "0x56C8440", VA = "0x56C9440")]
	internal static void LocalCleanupAnythingInstantiated(bool destroyInstantiatedGameObjects)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LocalCleanupAnythingInstantiated): 11 lines keep C-only constructs
		NonAllocDictionary<int, PhotonView> __this;
		object go;
		System_Collections_Generic_HashSet_Enumerator_T__o pSVar2;
		bool bVar3;
		HashSet<GameObject> __this_00;
		PhotonView pPVar4;
		GameObject item;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar5;
		byte[] local_88 = new byte[8];
		System_Collections_Generic_HashSet_Enumerator_T__o local_70;
		System_Collections_Generic_HashSet_Enumerator_T__o local_68;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_48;

		if (Il2CppMethodInitialized_07544c52 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor) ;
			Il2CppMethodInitialized_07544c52 = true;
		}
		local_88 = (byte[])0x0;
		local_48._index = 0;
		local_48._4_4_ = 0;
		local_48._dict = null;
		local_68._set = null;
		local_68._index = 0;
		local_68._version = 0;
		local_68._current = null;
		if (!destroyInstantiatedGameObjects) {
	label_057c975a: ;
			PhotonNetwork.lastUsedViewSubId = 0;
			PhotonNetwork.lastUsedViewSubIdStatic = 0;
			return;
		}
		__this_00 = il2cpp_codegen_object_new(typeof(HashSet<GameObject>)) ;
		__this_00 = new HashSet<object>();
		__this = PhotonNetwork.photonViewList;
		if (__this != null) {
			EVar5 = __this.Values;
			local_48._dict = EVar5._dict;
			local_48._index = EVar5._index;
			EVar5 = local_48.GetEnumerator();
			local_70 = (System_Collections_Generic_HashSet_Enumerator_T__o)local_88;
			local_88._0_4_ = EVar5._index;
			pSVar2 = (System_Collections_Generic_HashSet_Enumerator_T__o)local_88;
			if (__this_00 == null) {
				while (true) {
					local_70 = pSVar2;
					bVar3 = local_88.MoveNext();
					if (!(bVar3)) break;
					pPVar4 = local_88.Current;
					if (pPVar4 == null) goto label_057c9793;
					if (pPVar4.isRuntimeInstantiated != false) {
						pPVar4.gameObject;
						throw new NullReferenceException();
					}
					pPVar4.lastOnSerializeDataSent = null;
					pSVar2 = local_70;
				}
			}
			else {
				while (bVar3 = local_88.MoveNext()) {
					pPVar4 = local_88.Current;
					if (pPVar4 == null) {
	label_057c9793: ;
						throw new NullReferenceException();
					}
					if (pPVar4.isRuntimeInstantiated == false) {
						pPVar4.lastOnSerializeDataSent = null;
					}
					else {
						item = pPVar4.gameObject;
						__this_00.Add((object)item);
					}
				}
			}
			local_88.Dispose();
			if (__this_00 != null) {
				local_68 = __this_00.GetEnumerator() ;
				local_70 = &local_68;
				while (true) {
					bVar3 = local_68.MoveNext();
					go = local_68._current;
					if (!(bVar3)) break;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					}
					PhotonNetwork.RemoveInstantiatedGO((GameObject)go, true);
				}
				local_68.Dispose();
				goto label_057c975a;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B8")]
	[Address(RVA = "0x56DB800", Offset = "0x56DA800", VA = "0x56DB800")]
	private static void ResetPhotonViewsOnSerialize()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ResetPhotonViewsOnSerialize): 4 lines keep C-only constructs
		NonAllocDictionary<int, PhotonView> __this;
		bool bVar1;
		PhotonView pPVar2;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar3;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_48;
		byte local_30;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_28;

		local_48._index = 0;
		local_48._4_4_ = 0;
		local_28._index = 0;
		local_28._4_4_ = 0;
		__this = PhotonNetwork.photonViewList;
		if (__this == null) {
			throw new NullReferenceException();
		}
		EVar3 = __this.Values;
		local_28._dict = EVar3._dict;
		local_28._index = EVar3._index;
		EVar3 = local_28.GetEnumerator();
		local_48._dict = EVar3._dict;
		local_30 = (byte)&local_48;
		local_48._index = EVar3._index;
		while(true) {
			bVar1 = local_48.MoveNext();
			if (!bVar1) {
				local_48.Dispose();
				return;
			}
			pPVar2 = local_48.Current;
			if (pPVar2 == null) break;
			pPVar2.lastOnSerializeDataSent = null;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B9")]
	[Address(RVA = "0x56DB9C0", Offset = "0x56DA9C0", VA = "0x56DB9C0")]
	internal static void ExecuteRpc(Hashtable rpcData, Player sender)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ExecuteRpc): 55 lines keep C-only constructs
		byte bVar1;
		byte uVar2;
		int iVar3;
		uint uVar4;
		uint uVar5;
		List<string> pSVar6;
		NonAllocDictionary<int, PhotonView> __this;
		LoadBalancingClient pPVar7;
		Player pPVar8;
		HashSet<byte> __this_00;
		MonoBehaviour x;
		Dictionary<object, object> pSVar9;
		long plVar10;
		ParameterInfo pSVar11;
		Il2CppType pIVar12;
		int iVar13;
		bool bVar14;
		uint uVar15;
		MethodInfo pMVar16;
		int piVar17;
		short psVar18;
		byte pbVar19;
		ServerSettings pPVar20;
		String pSVar21;
		object pIVar22;
		String[] pSVar23;
		String* ppSVar24;
		Photon_Pun_PhotonNetwork_StaticFields pPVar25;
		MonoBehaviour[] pUVar26;
		Type pSVar27;
		List<object> value;
		MethodInfo pSVar28;
		ParameterInfo[] pSVar29;
		PhotonHandler pPVar30;
		Type pSVar31;
		uint puVar32;
		Object[] pSVar33;
		object pIVar34;
		long lVar35;
		String str1;
		Object context;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		Type* targetAddress;
		ulong uVar36;
		PhotonView pPVar37;
		Il2CppClass pIVar38;
		int iVar39;
		ulong uVar40;
		uint uVar41;
		MethodInfo local_c0;
		int local_b4;
		Object[] local_b0;
		Type[] local_a8;
		int local_a0;
		int local_9c;
		PhotonView local_98;
		PhotonView local_80;
		List<object> local_78;
		MonoBehaviour local_70;
		uint local_68;
		uint local_64;
		uint local_60;
		int local_5c;
		Hashtable local_50;
		PhotonView local_48;

		if (Il2CppMethodInitialized_07544c54 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&"Malformed RPC; this should never occur. Content: ");
			Il2CppMethodInitialized_07544c54 = true;
		}
		local_9c = 0;
		local_64 = 0;
		local_68 = 0;
		local_78 = null;
		if (rpcData == null) {
	label_057dbe3c: ;
			pSVar21 = SupportClass.DictionaryToString((IDictionary)rpcData, true);
			pSVar21 = String.Concat("Malformed RPC; this should never occur. Content: ", pSVar21);
			Debug.LogError((object)pSVar21);
			return;
		}
		bVar14 = rpcData.ContainsKey(PhotonNetwork.keyByteZero);
		if (!bVar14) goto label_057dbe3c;
		pMVar16 = (MethodInfo)rpcData.get_Item(PhotonNetwork.keyByteZero);
		if (pMVar16 == null) goto label_057dd76b;
		if ((((Il2CppClass)pMVar16.methodPointer)._1).element_class != (g_data_07556710._1).element_class) {
	label_057dbef7: ;
			throw new InvalidCastException();
		}
		piVar17 = il2cpp_vm_Object_Unbox((object)pMVar16);
		iVar3 = *piVar17;
		local_60 = 0;
		local_9c = iVar3;
		bVar14 = rpcData.ContainsKey(PhotonNetwork.keyByteOne);
		uVar41 = 0;
		if (bVar14) {
			pMVar16 = (MethodInfo)rpcData.get_Item(PhotonNetwork.keyByteOne);
			if (pMVar16 == null) goto label_057dd76b;
			if ((((Il2CppClass)pMVar16.methodPointer)._1).element_class != *(Il2CppClass*)(g_data_07556700 + 0x40)) goto label_057dbef7;
			psVar18 = il2cpp_vm_Object_Unbox((object)pMVar16);
			uVar41 = (uint)*psVar18;
			local_60 = uVar41;
		}
		bVar14 = rpcData.ContainsKey(PhotonNetwork.keyByteFive);
		uVar4 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (bVar14) {
			if (uVar4 == 0) {
			}
			pMVar16 = (MethodInfo)rpcData.get_Item(PhotonNetwork.keyByteFive);
			if (pMVar16 == null) goto label_057dd76b;
			if ((((Il2CppClass)pMVar16.methodPointer)._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_057dbef7;
			pbVar19 = il2cpp_vm_Object_Unbox((object)pMVar16);
			bVar1 = *pbVar19;
			local_64 = (uint)bVar1;
			pPVar20 = PhotonNetwork.PhotonServerSettings;
			if ((pPVar20 == null) ||(pSVar6 = pPVar20.RpcList, pSVar6 == null)) goto label_057dd76b;
			if (pSVar6._size + -1 < (int)(uint)bVar1) {
				pSVar21 = local_64.ToString();
				pSVar21 = String.Concat("Could not find RPC with index: ", pSVar21, ". Going to ignore! Check PhotonServerSettings.RpcList");
				goto label_057dc94c;
			}
			pPVar20 = PhotonNetwork.PhotonServerSettings;
			if ((pPVar20 == null) ||(pSVar6 = pPVar20.RpcList, pSVar6 == null)) goto label_057dd76b;
			pMVar16 = (MethodInfo)pSVar6.get_Item((uint)bVar1);
	label_057dbf43: ;
			local_c0 = pMVar16;
		}
		else {
			if (uVar4 == 0) {
			}
			local_c0 = null;
			pMVar16 = (MethodInfo)rpcData.get_Item(PhotonNetwork.keyByteThree);
			if (pMVar16 != null) {
				if ((Il2CppClass)pMVar16.methodPointer != g_data_07556758) goto label_057dbef7;
				goto label_057dbf43;
			}
		}
		bVar14 = rpcData.ContainsKey(PhotonNetwork.keyByteFour);
		if (bVar14) {
			local_b0 = null;
			pIVar22 = rpcData.get_Item(PhotonNetwork.keyByteFour);
			pIVar38 = typeof(object[]);
			if ((pIVar22 != null) &&(local_b0 = (Object[])(pIVar22 as object[]), local_b0 == null)) {
				throw new InvalidCastException();
			}
			uVar4 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			local_b0 = null;
			uVar4 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar4 == 0) {
		}
		local_98 = null;
		__this = PhotonNetwork.photonViewList;
		if (__this == null) goto label_057dd76b;
		__this.TryGetValue(iVar3, (object*)&local_98);
		pPVar37 = local_98;
		bVar14 = ((Object)pPVar37 == null);
		if (bVar14) {
			iVar39 = iVar3 / PhotonNetwork.MAX_VIEW_IDS;
			pPVar7 = PhotonNetwork.NetworkingClient;
			if ((pPVar7 != null) &&(pPVar8 = pPVar7._LocalPlayer_k__BackingField, pPVar8 != null)) {
				if (sender == null) {
					bVar14 = true;
				}
				else {
					bVar14 = iVar39 != sender.actorNumber;
				}
				if (iVar39 == pPVar8.actorNumber) {
					pSVar23 = (String[])new string[8];
					if (pSVar23 != null) {
						if ((int)pSVar23.Length != 0) {
							pSVar23[0] = "Received RPC \"";
							if ((pSVar23.Length & 0xfffffffe) != 0) {
								pSVar23[1] = (String)local_c0;
								if (2 < (uint)pSVar23.Length) {
									pSVar23[2] = "\" for viewID ";
									pSVar21 = local_9c.ToString();
									if ((pSVar23.Length & 0xfffffffc) != 0) {
										pSVar23[3] = pSVar21;
										if (4 < (uint)pSVar23.Length) {
											pSVar23[4] = " but this PhotonView does not exist! View was/is ours.";
											if (5 < (uint)pSVar23.Length) {
												if (bVar14) {
													ppSVar24 = &" Remote called.";
												}
												else {
													ppSVar24 = &" Owner called.";
												}
												pSVar23[5] = *ppSVar24;
												if (6 < (uint)pSVar23.Length) {
													pSVar23[6] = " By: ";
													if (sender == null) {
														pSVar21 = null;
													}
													else {
														pSVar21 = sender.ToString();
													}
													if ((pSVar23.Length & 0xfffffff8) != 0) {
														ppSVar24 = pSVar23.m_Items + 7;
														pSVar23[7] = pSVar21;
	label_057dc6f3: ;
														pSVar21 = String.Concat(pSVar23);
														Debug.LogWarning((object)pSVar21);
														return;
													}
												}
											}
										}
									}
								}
							}
						}
						goto label_057dd73e;
					}
				}
				else {
					pSVar23 = (String[])new string[9];
					if (pSVar23 != null) {
						if ((int)pSVar23.Length != 0) {
							pSVar23[0] = "Received RPC \"";
							if ((pSVar23.Length & 0xfffffffe) != 0) {
								pSVar23[1] = (String)local_c0;
								if (2 < (uint)pSVar23.Length) {
									pSVar23[2] = "\" for viewID ";
									pSVar21 = local_9c.ToString();
									if ((pSVar23.Length & 0xfffffffc) != 0) {
										pSVar23[3] = pSVar21;
										if (4 < (uint)pSVar23.Length) {
											pSVar23[4] = " but this PhotonView does not exist! Was remote PV.";
											if (5 < (uint)pSVar23.Length) {
												if (bVar14) {
													ppSVar24 = &" Remote called.";
												}
												else {
													ppSVar24 = &" Owner called.";
												}
												pSVar23[5] = *ppSVar24;
												if (6 < (uint)pSVar23.Length) {
													pSVar23[6] = " By: ";
													if (sender == null) {
														pSVar21 = null;
													}
													else {
														pSVar21 = sender.ToString();
													}
													if ((pSVar23.Length & 0xfffffff8) != 0) {
														pSVar23[7] = pSVar21;
														if (8 < (uint)pSVar23.Length) {
															ppSVar24 = pSVar23.m_Items + 8;
															pSVar23[8] = " Maybe GO was destroyed but RPC not cleaned up.";
															goto label_057dc6f3;
														}
													}
												}
											}
										}
									}
								}
							}
						}
	label_057dd73e: ;
						throw new IndexOutOfRangeException();
					}
				}
			}
			goto label_057dd76b;
		}
		if (pPVar37 == null) goto label_057dd76b;
		if (Il2CppMethodInitialized_07544c8b == false) {
			Il2CppMethodInitialized_07544c8b = true;
			uVar15 = pPVar37.prefixField;
		}
		else {
			uVar15 = pPVar37.prefixField;
		}
		if (uVar15 == 0xffffffff) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			pPVar25 = typeof(PhotonNetwork).static_fields;
			if (pPVar25.NetworkingClient == null) {
				uVar15 = pPVar37.prefixField;
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pPVar25 = typeof(PhotonNetwork).static_fields;
				}
				uVar15 = (uint)pPVar25.currentLevelPrefix;
				pPVar37.prefixField = uVar15;
			}
		}
		if (uVar15 != uVar41) {
			local_80 = pPVar37;
			pSVar23 = (String[])new string[9];
			if (pSVar23 != null) {
				if ((int)pSVar23.Length != 0) {
					pSVar23[0] = "Received RPC \"";
					if ((pSVar23.Length & 0xfffffffe) != 0) {
						pSVar23[1] = (String)local_c0;
						if (2 < (uint)pSVar23.Length) {
							pSVar23[2] = "\" on viewID ";
							pSVar21 = local_9c.ToString();
							pPVar37 = local_80;
							if ((pSVar23.Length & 0xfffffffc) != 0) {
								pSVar23[3] = pSVar21;
								if (4 < (uint)pSVar23.Length) {
									pSVar23[4] = " with a prefix of ";
									pSVar21 = local_60.ToString();
									if (5 < (uint)pSVar23.Length) {
										pSVar23[5] = pSVar21;
										if (6 < (uint)pSVar23.Length) {
											pSVar23[6] = ", our prefix is ";
											uVar41 = pPVar37.prefixField;
											if (uVar41 == 0xffffffff) {
												pPVar25 = typeof(PhotonNetwork).static_fields;
												if (pPVar25.NetworkingClient == null) {
													uVar41 = pPVar37.prefixField;
												}
												else {
													if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
														pPVar25 = typeof(PhotonNetwork).static_fields;
													}
													uVar41 = (uint)pPVar25.currentLevelPrefix;
													pPVar37.prefixField = uVar41;
												}
											}
											local_68 = uVar41;
											pSVar21 = local_68.ToString();
											if ((pSVar23.Length & 0xfffffff8) != 0) {
												pSVar23[7] = pSVar21;
												if (8 < (uint)pSVar23.Length) {
													pSVar23[8] = ". The RPC has been ignored.";
													pSVar21 = String.Concat(pSVar23);
													goto label_057dc94c;
												}
											}
										}
									}
								}
							}
						}
					}
				}
				goto label_057dd73e;
			}
			goto label_057dd76b;
		}
		local_80 = pPVar37;
		pMVar16 = null;
		bVar14 = String.IsNullOrEmpty((String)local_c0);
		if (bVar14) {
			pSVar21 = SupportClass.DictionaryToString((IDictionary)rpcData, true);
			pSVar21 = String.Concat("Malformed RPC; this should never occur. Content: ", pSVar21);
	label_057dc94c: ;
			Debug.LogError((object)pSVar21);
			return;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (1 < PhotonNetwork.LogLevel) goto label_057dc75b;
	label_057dc5e3: ;
			uVar2 = pPVar37.Group;
		}
		else {
			if (PhotonNetwork.LogLevel < 2) goto label_057dc5e3;
	label_057dc75b: ;
			pSVar21 = String.Concat("Received RPC: ", (String)local_c0);
			pMVar16 = null;
			Debug.Log((object)pSVar21);
			uVar2 = pPVar37.Group;
		}
		if (uVar2 != 0) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			__this_00 = PhotonNetwork.allowedReceivingGroups;
			if (__this_00 == null) goto label_057dd76b;
			bVar1 = pPVar37.Group;
			pMVar16 = (MethodInfo)(ulong)bVar1;
			bVar14 = __this_00.Contains(bVar1);
			if (!bVar14) {
				return;
			}
		}
		local_5c = iVar3;
		if ((local_b0 == null) ||(pMVar16 = (MethodInfo)local_b0.Length, pMVar16 == null)) {
			local_a8 = null;
		}
		else {
			local_a8 = (Type[])new Type[(uint32_t)pMVar16];
			if (0 < (int)local_b0.Length) {
				if (local_a8 == null) {
					if (local_b0[0] != null) {
						(local_b0[0]).GetType();
						throw new NullReferenceException();
					}
					goto label_057dd76b;
				}
				uVar40 = local_b0.Length & 0xffffffff;
				targetAddress = local_a8.m_Items;
				uVar36 = 0;
				do {
					if (uVar40 <= uVar36) goto label_057dd73e;
					if (local_b0[uVar36] == null) {
						if ((uint)local_a8.Length <= uVar36) goto label_057dd73e;
						pMVar16 = null;
					}
					else {
						pMVar16 = (MethodInfo)(local_b0[uVar36]).GetType();
						if ((pMVar16 != null) &&(pIVar22 = il2cpp_vm_Object_IsInst((object)pMVar16, (((local_a8.obj).klass)._1).element_class), pIVar22 == null)) {
	label_057dd743: ;
							pIVar22 = new ArrayTypeMismatchException();
							throw pIVar22;
						}
						if ((uint)local_a8.Length <= uVar36) goto label_057dd73e;
					}
					*targetAddress = (Type)pMVar16;
					uVar36 = uVar36 + 1;
					uVar41 = (uint)local_b0.Length;
					uVar40 = (ulong)uVar41;
					targetAddress = targetAddress + 1;
				} while ((long)uVar36 < (long)(int)uVar41);
				pPVar37 = local_80;
			}
		}
		local_50 = rpcData;
		if (((PhotonNetwork.UseRpcMonoBehaviourCache == false) ||(pUVar26 = pPVar37.RpcMonoBehaviours, pUVar26 == null)) ||(pUVar26.Length == 0)) {
			pPVar37.RefreshRpcMonoBehaviourCache();
			pUVar26 = pPVar37.RpcMonoBehaviours;
			if (pUVar26 == null) goto label_057dd76b;
		}
		uVar40 = 0;
		local_b4 = 0;
		local_a0 = 0;
		do {
			while(true) {
				iVar3 = local_5c;
				uVar41 = (uint)pUVar26.Length;
				if ((long)(int)uVar41 <= (long)uVar40) {
					if (local_b4 == 1) {
						return;
					}
					pSVar21 = *(String*)g_data_07556758.static_fields;
					if ((local_a8 == null) || ((int)local_a8.Length < 1)) goto label_057dd4ab;
					uVar40 = local_a8.Length & 0xffffffff;
					uVar36 = 0;
					goto label_057dd40b;
				}
				if (uVar41 <= uVar40) goto label_057dd73e;
				x = pUVar26[uVar40];
				bVar14 = ((Object)x == null);
				if (bVar14) break;
				if (x == null) goto label_057dd76b;
				local_70 = x;
				pSVar27 = x.GetType();
				local_78 = null;
				pSVar9 = (Dictionary<object, object>)PhotonNetwork.monoRPCMethodsCache;
				if (pSVar9 == null) goto label_057dd76b;
				bVar14 = pSVar9.TryGetValue((object)pSVar27, (object*)&local_78);
				if (!bVar14) {
					pSVar31 = PhotonNetwork.typePunRPC;
					value = (List<object>)SupportClass.GetMethods(pSVar27, pSVar31);
					pSVar9 = (Dictionary<object, object>)PhotonNetwork.monoRPCMethodsCache;
					if (pSVar9 == null) goto label_057dd76b;
					pSVar9.set_Item((object)pSVar27, (object)value);
					local_78 = value;
				}
				if (local_78 != null) {
					if (local_b0 == null) {
						iVar39 = 0;
						while (iVar39 < local_78._size) {
							pSVar28 = local_78.get_Item(iVar39);
							if ((pSVar28 == null) ||(pSVar21 = (String)pSVar28.unknown(), pSVar21 == null)) goto label_057dd76b;
							bVar14 = String.Equals(pSVar21, (String)local_c0);
							iVar13 = local_b4;
							if (bVar14) {
								pSVar29 = PunExtensions.GetCachedParemeters(pSVar28);
								if (pSVar29 == null) goto label_057dd76b;
								local_a0 = local_a0 + 1;
								if (pSVar29.Length == 0) {
									pIVar22 = pSVar28.Invoke((object)local_70, null);
									iVar13 = local_b4 + 1;
									if (PhotonNetwork.RunRpcCoroutines != false) {
										pIVar22 = (pIVar22 as IEnumerator);
										pIVar38 = typeof(PhotonHandler);
	joined_r0x057dd348: ;
										typeof(PhotonHandler) = (PhotonHandler)pIVar38;
										iVar13 = local_b4 + 1;
										if (pIVar22 != null) {
											local_b4 = local_b4 + 1;
											pPVar30 = PhotonHandler.Instance;
											if (pPVar30 == null) goto label_057dd76b;
											pPVar30.StartCoroutine((IEnumerator)pIVar22);
											iVar13 = local_b4;
										}
									}
								}
								else if ((int)pSVar29.Length == 1) {
									pSVar11 = pSVar29[0];
									if (pSVar11 == null) goto label_057dd76b;
									pSVar27 = pSVar11.get_ParameterType();
									pIVar12 = TypeRef_Photon_Pun_PhotonMessageInfo;
									pSVar31 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar12);
									bVar14 = (pSVar27 == pSVar31);
									if (bVar14) {
										pMVar16 = (MethodInfo)local_50.get_Item(PhotonNetwork.keyByteTwo);
										if (pMVar16 == null) goto label_057dd76b;
										if ((((String)pMVar16.methodPointer)._1).element_class !=(g_data_07556710._1).element_class) goto label_057dbef7;
										puVar32 = il2cpp_vm_Object_Unbox((object)pMVar16);
										uVar5 = *puVar32;
										pSVar33 = (Object[])new object[1];
										local_98 = null;
										local_98 = (PhotonView)CONCAT44(local_98._4_4_, uVar5);
										local_48 = local_98;
										pIVar22 = (object)local_48;
										if (pSVar33 == null) goto label_057dd76b;
										if ((pIVar22 != null) &&(pIVar34 = il2cpp_vm_Object_IsInst(pIVar22, (((pSVar33.obj).klass)._1).element_class), pIVar34 == null)) goto label_057dd743;
										if ((int)pSVar33.Length == 0) goto label_057dd73e;
										pSVar33[0] = pIVar22;
										pIVar22 = pSVar28.Invoke((object)local_70, pSVar33);
										iVar13 = local_b4 + 1;
										if (PhotonNetwork.RunRpcCoroutines != false) {
											pIVar22 = (pIVar22 as IEnumerator);
											pIVar38 = typeof(PhotonHandler);
											goto joined_r0x057dd348;
										}
									}
									local_b4 = iVar13;
									iVar13 = local_b4;
								}
							}
							local_b4 = iVar13;
							iVar39 = iVar39 + 1;
							if (local_78 == null) goto label_057dd76b;
						}
					}
					else {
						iVar39 = 0;
						while (iVar39 < local_78._size) {
							pSVar28 = local_78.get_Item(iVar39);
							if ((pSVar28 == null) ||(pSVar21 = (String)pSVar28.unknown(), pSVar21 == null)) goto label_057dd76b;
							bVar14 = String.Equals(pSVar21, (String)local_c0);
							iVar13 = local_b4;
							if (bVar14) {
								pSVar29 = PunExtensions.GetCachedParemeters(pSVar28);
								if (pSVar29 == null) goto label_057dd76b;
								local_a0 = local_a0 + 1;
								uVar41 = (uint)local_b0.Length;
								pMVar16 = (MethodInfo)(ulong)uVar41;
								uVar15 = (uint)pSVar29.Length;
								if (uVar15 == uVar41) {
									if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
										pMVar16 = extraout_RDX;
									}
									bVar14 = PhotonNetwork.CheckTypeMatch(pSVar29, local_a8);
									if (bVar14) {
										pSVar33 = local_b0;
	label_057dcca2: ;
										pIVar22 = pSVar28.Invoke((object)local_70, pSVar33);
										iVar13 = local_b4 + 1;
										if (PhotonNetwork.RunRpcCoroutines != false) {
											pIVar22 = (pIVar22 as IEnumerator);
											pIVar38 = typeof(PhotonHandler);
	joined_r0x057dcf98: ;
											typeof(PhotonHandler) = (PhotonHandler)pIVar38;
											iVar13 = local_b4 + 1;
											if (pIVar22 != null) {
												local_b4 = local_b4 + 1;
												pPVar30 = PhotonHandler.Instance;
												if (pPVar30 == null) goto label_057dd76b;
												pPVar30.StartCoroutine((IEnumerator)pIVar22);
												iVar13 = local_b4;
											}
										}
									}
								}
								else if (uVar41 + 1 == uVar15) {
									if (uVar15 == 0) goto label_057dd73e;
									plVar10 = *(long*)((long)pSVar29.m_Items +((long)((pSVar29.Length << 0x20) + -0x100000000) >> 0x1d));
									if (plVar10 == null) goto label_057dd76b;
									pSVar27 = (Type)(**(code*)(*plVar10 + 0x1e8))();
									pIVar12 = TypeRef_Photon_Pun_PhotonMessageInfo;
									pSVar31 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar12);
									bVar14 = (pSVar27 == pSVar31);
									if (bVar14) {
										pMVar16 = extraout_RDX_00;
										if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
											pMVar16 = extraout_RDX_01;
										}
										bVar14 = PhotonNetwork.CheckTypeMatch(pSVar29, local_a8);
										if (!bVar14) goto label_057dcbc0;
										pMVar16 = (MethodInfo)local_50.get_Item(PhotonNetwork.keyByteTwo);
										if (pMVar16 == null) goto label_057dd76b;
										if ((((String)pMVar16.methodPointer)._1).element_class !=(g_data_07556710._1).element_class) goto label_057dbef7;
										puVar32 = il2cpp_vm_Object_Unbox((object)pMVar16);
										uVar5 = *puVar32;
										pSVar33 = (Object[])new object[(int)local_b0.Length + 1];
										local_b0.CopyTo((Array)pSVar33, 0);
										if (pSVar33 == null) goto label_057dd76b;
										local_98 = null;
										local_98 = (PhotonView)CONCAT44(local_98._4_4_, uVar5);
										local_48 = local_98;
										pIVar22 = (object)local_48;
										if ((pIVar22 != null) &&(pIVar34 = il2cpp_vm_Object_IsInst(pIVar22, (((pSVar33.obj).klass)._1).element_class), pIVar34 == null)) goto label_057dd743;
										uVar41 = (uint)pSVar33.Length;
										if (uVar41 == 0) goto label_057dd73e;
										lVar35 = (long)(((ulong)uVar41 << 0x20) + -0x100000000) >> 0x1d;
										*(object*)((long)pSVar33.m_Items + lVar35) = pIVar22;
										pIVar22 = pSVar28.Invoke((object)local_70, pSVar33);
										iVar13 = local_b4 + 1;
										if (PhotonNetwork.RunRpcCoroutines != false) {
											pIVar22 = (pIVar22 as IEnumerator);
											pIVar38 = typeof(PhotonHandler);
											goto joined_r0x057dcf98;
										}
									}
									local_b4 = iVar13;
									iVar13 = local_b4;
								}
								else if (uVar15 == 1) {
									pSVar11 = pSVar29[0];
									if ((pSVar11 == null) ||(pSVar27 = pSVar11.get_ParameterType(), pSVar27 == null)) goto label_057dd76b;
									bVar14 = pSVar27.IsArray;
									if (bVar14) {
										pSVar33 = (Object[])new object[1];
										if (pSVar33 != null) {
											pIVar22 = il2cpp_vm_Object_IsInst(&local_b0.obj, (((pSVar33.obj).klass)._1).element_class);
											if (pIVar22 != null) {
												if ((int)pSVar33.Length != 0) {
													pSVar33[0] = &local_b0.obj;
													goto label_057dcca2;
												}
												goto label_057dd73e;
											}
											goto label_057dd743;
										}
										goto label_057dd76b;
									}
								}
							}
	label_057dcbc0: ;
							local_b4 = iVar13;
							iVar39 = iVar39 + 1;
							if (local_78 == null) goto label_057dd76b;
						}
					}
				}
				uVar40 = uVar40 + 1;
				pUVar26 = local_80.RpcMonoBehaviours;
				pPVar37 = local_80;
				if (pUVar26 == null) goto label_057dd76b;
			}
			Debug.LogError((Il2CppObject *)"ERROR You have missing MonoBehaviours on your gameobjects!");
			uVar40 = uVar40 + 1;
			pUVar26 = pPVar37.RpcMonoBehaviours;
		} while (pUVar26 != null);
	label_057dd76b: ;
		throw new NullReferenceException();
		while(true) {
			pSVar27 = local_a8[uVar36];
			bVar14 = (pSVar21 != *(String*)g_data_07556758.static_fields);
			if (bVar14) {
				pSVar21 = String.Concat(pSVar21, ", ");
			}
			bVar14 = (pSVar27 == null);
			if (bVar14) {
				str1 = "null";
			}
			else {
				if (pSVar27 == null) goto label_057dd76b;
				str1 = (String)pSVar27.unknown();
			}
			pSVar21 = String.Concat(pSVar21, str1);
			uVar36 = uVar36 + 1;
			uVar41 = (uint)local_a8.Length;
			uVar40 = (ulong)uVar41;
			pPVar37 = local_80;
			if ((long)(int)uVar41 <= (long)uVar36) break;
	label_057dd40b: ;
			if (uVar40 <= uVar36) goto label_057dd73e;
		}
	label_057dd4ab: ;
		context = null;
		bVar14 = ((Object)pPVar37 != null);
		if (bVar14) {
			context = (Object)pPVar37.gameObject;
		}
		if (local_b4 == 0) {
			pSVar33 = (Object[])new object[3];
			if (local_a0 == 0) {
				if (pSVar33 != null) {
					il2cpp_codegen_array_element_type_check((Array)pSVar33, (object)local_c0);
					il2cpp_runtime_helper_02ac8d90(pSVar33, 0, local_c0);
					local_98 = (PhotonView)CONCAT44(local_98._4_4_, iVar3);
					pIVar22 = (object)local_98;
					il2cpp_codegen_array_element_type_check((Array)pSVar33, pIVar22);
					il2cpp_runtime_helper_02ac8d90(pSVar33, 1, pIVar22);
					il2cpp_codegen_array_element_type_check((Array)pSVar33, (object)pSVar21);
					il2cpp_runtime_helper_02ac8d90(pSVar33, 2, pSVar21);
					ppSVar24 = &"RPC method '{0}({2})' not found on object with PhotonView {1}. Implement as non-static. Apply [PunRPC]. Components on children are not found. Return type must be void or IEnumerator (if you enable RunRpcCoroutines). RPCs are a one-way message.";
					goto label_057dd729;
				}
			}
			else if (pSVar33 != null) {
				il2cpp_codegen_array_element_type_check((Array)pSVar33, (object)local_c0);
				il2cpp_runtime_helper_02ac8d90(pSVar33, 0, local_c0);
				local_98 = (PhotonView)CONCAT44(local_98._4_4_, iVar3);
				pIVar22 = (object)local_98;
				il2cpp_codegen_array_element_type_check((Array)pSVar33, pIVar22);
				il2cpp_runtime_helper_02ac8d90(pSVar33, 1, pIVar22);
				il2cpp_codegen_array_element_type_check((Array)pSVar33, (object)pSVar21);
				il2cpp_runtime_helper_02ac8d90(pSVar33, 2, pSVar21);
				ppSVar24 = &"RPC method '{0}' found on object with PhotonView {1} but has wrong parameters. Implement as '{0}({2})'. PhotonMessageInfo is optional as final parameter.Return type must be void or IEnumerator (if you enable RunRpcCoroutines).";
	label_057dd729: ;
				Debug.LogErrorFormat(context, *ppSVar24, pSVar33);
				return;
			}
		}
		else {
			pSVar33 = (Object[])new object[4];
			if (pSVar33 != null) {
				il2cpp_codegen_array_element_type_check((Array)pSVar33, (object)local_c0);
				il2cpp_runtime_helper_02ac8d90(pSVar33, 0, local_c0);
				local_98 = (PhotonView)CONCAT44(local_98._4_4_, iVar3);
				pIVar22 = (object)local_98;
				il2cpp_codegen_array_element_type_check((Array)pSVar33, pIVar22);
				il2cpp_runtime_helper_02ac8d90(pSVar33, 1, pIVar22);
				il2cpp_codegen_array_element_type_check((Array)pSVar33, (object)pSVar21);
				il2cpp_runtime_helper_02ac8d90(pSVar33, 2, pSVar21);
				local_48 = (PhotonView)CONCAT44(local_48._4_4_, local_a0);
				pIVar22 = (object)local_48;
				il2cpp_codegen_array_element_type_check((Array)pSVar33, pIVar22);
				il2cpp_runtime_helper_02ac8d90(pSVar33, 3, pIVar22);
				ppSVar24 = &"RPC method '{0}({2})' found {3}x on object with PhotonView {1}. Only one component should implement it.Return type must be void or IEnumerator (if you enable RunRpcCoroutines).";
				goto label_057dd729;
			}
		}
		goto label_057dd76b;
	}

	[Token(Token = "0x60000BA")]
	[Address(RVA = "0x56DD910", Offset = "0x56DC910", VA = "0x56DD910")]
	private static bool CheckTypeMatch(ParameterInfo[] methodParameters, Type[] callParameterTypes)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$CheckTypeMatch): clean
		int iVar1;
		ParameterInfo pSVar2;
		Type left;
		bool bVar3;
		Type pSVar4;
		uint uVar5;
		long lVar6;

		if ((methodParameters == null) ||(callParameterTypes == null)) {
	label_057dda85: ;
			throw new NullReferenceException();
		}
		iVar1 = (int)callParameterTypes.Length;
		if ((int)methodParameters.Length < iVar1) {
	label_057dd93d: ;
			bVar3 = false;
		}
		else {
			bVar3 = true;
			if (0 < iVar1) {
				lVar6 = 0;
				do {
					uVar5 = (uint)lVar6;
					if ((uint)methodParameters.Length <= uVar5) {
	label_057dda80: ;
						throw new IndexOutOfRangeException();
					}
					pSVar2 = methodParameters[lVar6];
					if (pSVar2 == null) goto label_057dda85;
					pSVar4 = pSVar2.get_ParameterType();
					if ((uint)callParameterTypes.Length <= uVar5) goto label_057dda80;
					left = callParameterTypes[lVar6];
					bVar3 = (left != null);
					if (bVar3) {
						if ((uint)callParameterTypes.Length <= uVar5) goto label_057dda80;
						if (pSVar4 == null) goto label_057dda85;
						bVar3 = pSVar4.IsAssignableFrom(callParameterTypes[lVar6]);
						if (!bVar3) {
							bVar3 = pSVar4.get_IsEnum();
							if (!bVar3) goto label_057dd93d;
							pSVar4 = Enum.GetUnderlyingType(pSVar4);
							if ((uint)callParameterTypes.Length <= uVar5) goto label_057dda80;
							if (pSVar4 == null) goto label_057dda85;
							bVar3 = pSVar4.IsAssignableFrom(callParameterTypes[lVar6]);
							if (!bVar3) goto label_057dd93d;
						}
					}
					lVar6 = lVar6 + 1;
				} while ((int)lVar6 < (int)callParameterTypes.Length);
				bVar3 = true;
			}
		}
		return bVar3;
	}

	[Token(Token = "0x60000BB")]
	[Address(RVA = "0x56D8260", Offset = "0x56D7260", VA = "0x56D8260")]
	public static void DestroyPlayerObjects(int playerId, bool localOnly)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$DestroyPlayerObjects): 8 lines keep C-only constructs
		int value;
		NonAllocDictionary<int, PhotonView> __this;
		Player pPVar1;
		object go;
		bool bVar2;
		HashSet<GameObject> __this_00;
		PhotonView __this_01;
		GameObject item;
		Action<PhotonView, Player> pSVar3;
		String pSVar4;
		MethodInfo pMVar5;
		undefined7 in_register_00000031;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar6;
		int iStack_8c;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_88;
		HashSet<GameObject> pSStack_70;
		System_Collections_Generic_HashSet_Enumerator_T__o SStack_68;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_48;

		pMVar5 = (MethodInfo)CONCAT71(in_register_00000031, localOnly);
		iStack_8c = playerId;
		if (Il2CppMethodInitialized_07544c55 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor) ;
			Il2CppMethodInitialized_07544c55 = true;
		}
		EStack_88._index = 0;
		EStack_88._4_4_ = 0;
		EStack_88._dict = null;
		EStack_48._index = 0;
		EStack_48._4_4_ = 0;
		EStack_48._dict = null;
		SStack_68._set = null;
		SStack_68._index = 0;
		SStack_68._version = 0;
		SStack_68._current = null;
		if (playerId < 1) {
			pSVar4 = iStack_8c.ToString();
			pSVar4 = String.Concat("Failed to Destroy objects of playerId: ", pSVar4);
			Debug.LogError((object)pSVar4);
			return;
		}
		if (!localOnly) {
			PhotonNetwork.OpRemoveFromServerInstantiationsOfPlayer(playerId);
			PhotonNetwork.OpCleanActorRpcBuffer(playerId);
			PhotonNetwork.SendDestroyOfPlayer(playerId);
		}
		__this_00 = il2cpp_codegen_object_new(typeof(HashSet<GameObject>)) ;
		__this_00 = new HashSet<object>();
		__this = PhotonNetwork.photonViewList;
		pSStack_70 = __this_00;
		if (__this != null) {
			EVar6 = __this.Values;
			EStack_48._dict = EVar6._dict;
			EStack_48._index = EVar6._index;
			EVar6 = EStack_48.GetEnumerator();
			EStack_88._dict = EVar6._dict;
			EStack_88._index = EVar6._index;
			while (bVar2 = EStack_88.MoveNext()) {
				__this_01 = EStack_88.Current;
				bVar2 = ((Object)__this_01 == null);
				if (bVar2) {
					Debug.LogError((Il2CppObject *)"Null view");
				}
				else {
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					value = __this_01._CreatorActorNr_k__BackingField;
					if (value == playerId) {
						item = __this_01.gameObject ;
						if (pSStack_70 == null) {
							throw new NullReferenceException();
						}
						pSStack_70.Add((object)item);
					}
					else if (__this_01.ownerActorNr == playerId) {
						pPVar1 = __this_01._Owner_k__BackingField;
						__this_01.OwnerActorNr = value;
						__this_01.ControllerActorNr = __this_01._CreatorActorNr_k__BackingField;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
							pSVar3 = PhotonNetwork.OnOwnershipTransferedEv;
						}
						else {
							pSVar3 = PhotonNetwork.OnOwnershipTransferedEv;
						}
						if (pSVar3 != null) {
							if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
								pSVar3 = PhotonNetwork.OnOwnershipTransferedEv;
								if (pSVar3 == null) {
									throw new NullReferenceException();
								}
							}
							(*(code)pSVar3.invoke_impl)(pSVar3.method_code,__this_01,pPVar1,pSVar3.method);
						}
					}
				}
			}
			EStack_88.Dispose();
			if (pSStack_70 != null) {
				SStack_68 = pSStack_70.GetEnumerator() ;
				while (true) {
					bVar2 = SStack_68.MoveNext();
					go = SStack_68._current;
					if (!(bVar2)) break;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					}
					PhotonNetwork.RemoveInstantiatedGO((GameObject)go, true);
				}
				SStack_68.Dispose();
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BC")]
	[Address(RVA = "0x56D8920", Offset = "0x56D7920", VA = "0x56D8920")]
	public static void DestroyAll(bool localOnly)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$DestroyAll): 5 lines keep C-only constructs
		uint uVar1;
		Il2CppClass klass;

		klass = typeof(PhotonNetwork);
		if (Il2CppMethodInitialized_07544c56 == false) {
			Il2CppMethodInitialized_07544c56 = true;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (localOnly) {
			uVar1 = (klass._2).cctor_finished_or_no_cctor;
		}
		else {
			PhotonNetwork.OpRemoveCompleteCache();
			PhotonNetwork.SendDestroyOfAll();
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			PhotonNetwork.LocalCleanupAnythingInstantiated(true);
			return;
		}
		PhotonNetwork.LocalCleanupAnythingInstantiated(true);
		return;
	}

	[Token(Token = "0x60000BD")]
	[Address(RVA = "0x56D7830", Offset = "0x56D6830", VA = "0x56D7830")]
	internal static void RemoveInstantiatedGO(GameObject go, bool localOnly)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemoveInstantiatedGO): 4 lines keep C-only constructs
		int piVar1;
		int iVar2;
		int length;
		object obj;
		bool bVar5;
		PhotonView photonView;
		PhotonView __this;
		Transform __this_00;
		String pSVar6;
		String pSVar8;
		int index;
		List<PhotonView> pSVar10;

		if (ConnectionHandler.AppQuits != false) {
			return;
		}
		bVar5 = ((Object)go == null);
		if (bVar5) {
			pSVar6 = "Failed to 'network-remove' GameObject because it's null.";
	label_057d7a70: ;
			Debug.LogError((object)pSVar6);
			return;
		}
		if (go == null) goto label_057d7e6a;
		go.GetComponentsInChildren<PhotonView>(true, (List<T>)PhotonNetwork.foundPVs);
		pSVar6 = "Failed to 'network-remove' GameObject because has no PhotonView components: ";
		pSVar10 = PhotonNetwork.foundPVs;
		if (pSVar10 == null) goto label_057d7e6a;
		if (pSVar10._size < 1) {
			pSVar8 = go.ToString();
			pSVar6 = String.Concat(pSVar6, pSVar8);
			goto label_057d7a70;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pSVar10 = PhotonNetwork.foundPVs;
			if (pSVar10 == null) goto label_057d7e6a;
		}
		photonView = pSVar10.get_Item(0);
		pSVar6 = "Failed to 'network-remove' GameObject. Client is neither owner nor MasterClient taking over for owner who left: ";
		if (localOnly) {
			if (photonView == null) goto label_057d7e6a;
		}
		else {
			if (photonView == null) goto label_057d7e6a;
			if (photonView._IsMine_k__BackingField == false) {
				pSVar8 = photonView.ToString();
				pSVar6 = String.Concat(pSVar6, pSVar8);
				Debug.LogError((object)pSVar6);
				pSVar10 = PhotonNetwork.foundPVs;
				if (pSVar10 != null) {
					piVar1 = &pSVar10._version;
					*piVar1 = *piVar1 + 1;
					length = pSVar10._size;
					pSVar10._size = 0;
					if (length < 1) {
						return;
					}
					Array.Clear((Array)pSVar10._items, 0, length);
					return;
				}
				goto label_057d7e6a;
			}
			PhotonNetwork.ServerCleanInstantiateAndDestroy(photonView);
		}
		iVar2 = photonView._CreatorActorNr_k__BackingField;
		pSVar10 = PhotonNetwork.foundPVs;
		if (pSVar10 == null) goto label_057d7e6a;
		index = pSVar10._size + -1;
		if (index < 0) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d7b03;
	label_057d7c65: ;
			if (1 < PhotonNetwork.LogLevel) goto label_057d7c84;
	label_057d7b19: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d7b26;
	label_057d7cd8: ;
			pSVar10 = PhotonNetwork.foundPVs;
		}
		else {
			do {
				pSVar10 = PhotonNetwork.foundPVs;
				if (pSVar10 == null) goto label_057d7e6a;
				__this = pSVar10.get_Item(index);
				bVar5 = ((Object)__this == null);
				if (!bVar5) {
					if (index == 0) {
						if (__this == null) goto label_057d7e6a;
					}
					else {
						if (__this == null) goto label_057d7e6a;
						if (__this._CreatorActorNr_k__BackingField != iVar2) {
							__this_00 = __this.transform;
							if (__this_00 != null) {
								__this_00.SetParent(null, true);
								goto label_057d7b50;
							}
							goto label_057d7e6a;
						}
					}
					__this.OnPreNetDestroy(photonView);
					if (0 < __this.InstantiationId) {
						PhotonNetwork.LocalCleanPhotonView(__this);
					}
					if (!localOnly) {
						PhotonNetwork.OpCleanRpcBuffer(__this);
					}
				}
	label_057d7b50: ;
				index = index + -1;
			} while (-1 < index);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d7c65;
	label_057d7b03: ;
			if (PhotonNetwork.LogLevel < 2) goto label_057d7b19;
	label_057d7c84: ;
			pSVar6 = go.name;
			pSVar6 = String.Concat("Network destroy Instantiated GO: ", pSVar6);
			Debug.Log((object)pSVar6);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d7cd8;
	label_057d7b26: ;
			pSVar10 = PhotonNetwork.foundPVs;
		}
		if (pSVar10 != null) {
			piVar1 = &pSVar10._version;
			*piVar1 = *piVar1 + 1;
			iVar2 = pSVar10._size;
			pSVar10._size = 0;
			if (0 < iVar2) {
				Array.Clear((Array)pSVar10._items, 0, iVar2);
			}
			go.SetActive(false);
			obj = (object)PhotonNetwork.prefabPool;
			if (obj != null) {
				obj.Destroy(go);
				return;
			}
		}
	label_057d7e6a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BE")]
	[Address(RVA = "0x56DDE50", Offset = "0x56DCE50", VA = "0x56DDE50")]
	private static void ServerCleanInstantiateAndDestroy(PhotonView photonView)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$ServerCleanInstantiateAndDestroy): 8 lines keep C-only constructs
		int iVar1;
		uint uVar2;
		object pIVar3;
		Hashtable pEVar4;
		PhotonNetwork klass;
		ulong in_RAX;
		object pIVar5;
		Photon_Pun_PhotonNetwork_StaticFields pPVar6;
		RaiseEventOptions pPVar7;
		ulong local_38;

		local_38 = in_RAX;
		if (photonView == null) goto label_057de087;
		if (photonView.isRuntimeInstantiated == false) {
			iVar1 = photonView.viewIdField;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			iVar1 = photonView.InstantiationId;
			pIVar3 = PhotonNetwork.keyByteSeven;
			pEVar4 = PhotonNetwork.removeFilter;
			local_38 = CONCAT44(iVar1, (undefined4)local_38);
			pIVar5 = (object)(((long)&local_38 + 4));
			if (pEVar4 == null) goto label_057de087;
			pEVar4.set_Item(pIVar3, pIVar5);
			pPVar6 = typeof(PhotonNetwork).static_fields;
			pPVar7 = pPVar6.ServerCleanOptions;
			if (pPVar7 == null) goto label_057de087;
			pPVar7.CachingOption = 6;
			pEVar4 = pPVar6.removeFilter;
			PhotonNetwork.RaiseEventInternal(0xca, (object)pEVar4, pPVar7, (SendOptions)(SendOptions.SendReliable));
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar3 = PhotonNetwork.keyByteZero;
		pEVar4 = PhotonNetwork.ServerCleanDestroyEvent;
		local_38 = CONCAT44(local_38._4_4_, iVar1);
		pIVar5 = (object)local_38;
		if (pEVar4 != null) {
			pEVar4.set_Item(pIVar3, pIVar5);
			klass = typeof(PhotonNetwork);
			pPVar6 = typeof(PhotonNetwork).static_fields;
			pPVar7 = pPVar6.ServerCleanOptions;
			if (pPVar7 != null) {
				pPVar7.CachingOption = (photonView.isRuntimeInstantiated == false) * '\x05';
				if ((klass._2).cctor_finished_or_no_cctor == 0) {
					pPVar6 = typeof(PhotonNetwork).static_fields;
					pPVar7 = pPVar6.ServerCleanOptions;
				}
				pEVar4 = pPVar6.ServerCleanDestroyEvent;
				PhotonNetwork.RaiseEventInternal(0xcc, (object)pEVar4, pPVar7, (SendOptions)(SendOptions.SendReliable));
				return;
			}
		}
	label_057de087: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000BF")]
	[Address(RVA = "0x56DDBA0", Offset = "0x56DCBA0", VA = "0x56DDBA0")]
	private static void SendDestroyOfPlayer(int actorNr)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SendDestroyOfPlayer): clean
		object key;
		Hashtable __this;
		object value;
		int local_1c;

		__this = new Hashtable();
		key = PhotonNetwork.keyByteZero;
		local_1c = actorNr;
		value = (object)local_1c;
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.set_Item(key, value);
		PhotonNetwork.RaiseEventInternal(0xcf, (object)__this, null, (SendOptions)(SendOptions.SendReliable));
		return;
	}

	[Token(Token = "0x60000C0")]
	[Address(RVA = "0x56DDD60", Offset = "0x56DCD60", VA = "0x56DDD60")]
	private static void SendDestroyOfAll()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SendDestroyOfAll): clean
		object key;
		Hashtable __this;
		object value;
		byte[] local_14 = new byte[4];

		__this = new Hashtable();
		key = PhotonNetwork.keyByteZero;
		value = (object)local_14;
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.set_Item(key, value);
		PhotonNetwork.RaiseEventInternal(0xcf, (object)__this, null, (SendOptions)(SendOptions.SendReliable));
		return;
	}

	[Token(Token = "0x60000C1")]
	[Address(RVA = "0x56DDA90", Offset = "0x56DCA90", VA = "0x56DDA90")]
	private static void OpRemoveFromServerInstantiationsOfPlayer(int actorNr)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OpRemoveFromServerInstantiationsOfPlayer): clean
		SendOptions sendOptions;
		RaiseEventOptions __this;
		Int32[] pSVar1;

		__this = new RaiseEventOptions();
		if (__this != null) {
			__this.CachingOption = 6;
			pSVar1 = (Int32[])new int[1];
			if (pSVar1 != null) {
				if ((int)pSVar1.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				pSVar1[0] = actorNr;
				__this.TargetActors = pSVar1;
				sendOptions = (SendOptions.SendReliable);
				PhotonNetwork.RaiseEventInternal(0xca, null, __this, (SendOptions)sendOptions);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000C2")]
	[Address(RVA = "0x56DE380", Offset = "0x56DD380", VA = "0x56DE380")]
	internal static void RequestOwnership(int viewID, int fromOwner)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RequestOwnership): 3 lines keep C-only constructs
		int iVar1;
		RaiseEventOptions raiseEventOptions;
		object eventContent;

		eventContent = new int[2];
		if (eventContent == null) {
			throw new NullReferenceException();
		}
		iVar1 = *(int)&eventContent[1].monitor;
		if ((iVar1 == 0) || (*(int)&eventContent[2].klass = viewID, iVar1 == 1)) {
			throw new IndexOutOfRangeException();
		}
		*(int)((long)&eventContent[2].klass + 4) = fromOwner;
		raiseEventOptions = PhotonNetwork.SendToAllOptions;
		PhotonNetwork.RaiseEventInternal(0xd1, eventContent, raiseEventOptions, (SendOptions)(SendOptions.SendReliable));
		return;
	}

	[Token(Token = "0x60000C3")]
	[Address(RVA = "0x56DE460", Offset = "0x56DD460", VA = "0x56DE460")]
	internal static void TransferOwnership(int viewID, int playerID)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$TransferOwnership): 3 lines keep C-only constructs
		int iVar1;
		RaiseEventOptions raiseEventOptions;
		object eventContent;

		eventContent = new int[2];
		if (eventContent == null) {
			throw new NullReferenceException();
		}
		iVar1 = *(int)&eventContent[1].monitor;
		if ((iVar1 == 0) || (*(int)&eventContent[2].klass = viewID, iVar1 == 1)) {
			throw new IndexOutOfRangeException();
		}
		*(int)((long)&eventContent[2].klass + 4) = playerID;
		raiseEventOptions = PhotonNetwork.SendToAllOptions;
		PhotonNetwork.RaiseEventInternal(0xd2, eventContent, raiseEventOptions, (SendOptions)(SendOptions.SendReliable));
		return;
	}

	[Token(Token = "0x60000C4")]
	[Address(RVA = "0x56C92C0", Offset = "0x56C82C0", VA = "0x56C92C0")]
	internal static void OwnershipUpdate(int[] viewOwnerPairs, int targetActor = -1)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OwnershipUpdate): 9 lines keep C-only constructs
		uint uVar1;
		RaiseEventOptions pPVar2;
		Int32[] pSVar3;
		SendOptions sendOptions;
		RaiseEventOptions* ppPVar4;
		Il2CppClass klass;

		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (targetActor == -1) {
			if (uVar1 == 0) {
			}
			ppPVar4 = &PhotonNetwork.SendToOthersOptions;
			klass = typeof(PhotonNetwork);
		}
		else {
			if (uVar1 == 0) {
			}
			klass = typeof(PhotonNetwork);
			pPVar2 = PhotonNetwork.SendToSingleOptions;
			if ((pPVar2 == null) ||(pSVar3 = pPVar2.TargetActors, pSVar3 == null)) {
				throw new NullReferenceException();
			}
			if ((int)pSVar3.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			ppPVar4 = &PhotonNetwork.SendToSingleOptions;
			pSVar3[0] = targetActor;
		}
		pPVar2 = *ppPVar4;
		if ((typeof(SendOptions)._2).cctor_finished_or_no_cctor == 0) {
			sendOptions = (SendOptions.SendReliable);
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			sendOptions = (SendOptions.SendReliable);
			uVar1 = (klass._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		PhotonNetwork.RaiseEventInternal(0xd4, ref viewOwnerPairs.obj, pPVar2, (SendOptions)sendOptions);
		return;
	}

	[Token(Token = "0x60000C5")]
	[Address(RVA = "0x56DE1D0", Offset = "0x56DD1D0", VA = "0x56DE1D0")]
	public static bool LocalCleanPhotonView(PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LocalCleanPhotonView): clean
		NonAllocDictionary<int, PhotonView> __this;
		bool bVar1;

		if (view != null) {
			view.removedFromLocalViewList = true;
			__this = PhotonNetwork.photonViewList;
			if (__this != null) {
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000C6")]
	[Address(RVA = "0x56DD780", Offset = "0x56DC780", VA = "0x56DD780")]
	public static PhotonView GetPhotonView(int viewID)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$GetPhotonView): 1 lines keep C-only constructs
		NonAllocDictionary<int, PhotonView> __this;
		PhotonView pPStack_18;

		pPStack_18 = null;
		__this = PhotonNetwork.photonViewList;
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.TryGetValue(viewID, (object*)&pPStack_18);
		return pPStack_18;
	}

	[Token(Token = "0x60000C7")]
	[Address(RVA = "0x56DE540", Offset = "0x56DD540", VA = "0x56DE540")]
	public static void RegisterPhotonView(PhotonView netView)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RegisterPhotonView): 1 lines keep C-only constructs
		Object y;
		bool bVar2;
		object arg0;
		String pSVar3;
		GameObject go;
		NonAllocDictionary<int, PhotonView> pEVar4;
		String str1;
		int iStack_2c;
		Object pUStack_28;
		int iStack_1c;

		iStack_2c = 0;
		if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) {
			bVar2 = Application.isPlaying;
			pSVar3 = "PhotonView register is ignored, because viewID is 0. No id assigned yet to: ";
		}
		else {
			bVar2 = Application.isPlaying;
			pSVar3 = "PhotonView register is ignored, because viewID is 0. No id assigned yet to: ";
		}
		"PhotonView register is ignored, because viewID is 0. No id assigned yet to: " = pSVar3;
		if (!bVar2) {
			pEVar4 = new NonAllocDictionary<int, PhotonView>(0x1d);
			PhotonNetwork.photonViewList = pEVar4;
			return;
		}
		if (netView != null) {
			if (netView.viewIdField == 0) {
				str1 = netView.ToString();
				pSVar3 = String.Concat(pSVar3, str1);
				Debug.Log((object)pSVar3);
				return;
			}
			pUStack_28 = null;
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			pEVar4 = PhotonNetwork.photonViewList;
			if (pEVar4 != null) {
				bVar2 = pEVar4.TryGetValue(netView.viewIdField, (object*)&pUStack_28);
				y = pUStack_28;
				if (bVar2) {
					bVar2 = ((Object)netView != y);
					if (!bVar2) {
						return;
					}
					iStack_1c = netView.viewIdField;
					arg0 = (object)iStack_1c;
					pSVar3 = String.Format("PhotonView ID duplicate found: {0}. New: {1} old: {2}. Maybe one wasn't destroyed on scene load?! Check for 'DontDestroyOnLoad'. Destroying old entry, adding new.", arg0, (object)netView, (object)pUStack_28);
					Debug.LogError((object)pSVar3);
					if (pUStack_28 == null) goto label_057de8d7;
					go = pUStack_28.gameObject;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					}
					PhotonNetwork.RemoveInstantiatedGO(go, true);
				}
				pEVar4 = PhotonNetwork.photonViewList;
				if (pEVar4 != null) {
					pEVar4.Add(netView.viewIdField, (object)netView);
					netView.removedFromLocalViewList = false;
					if (1 < PhotonNetwork.LogLevel) {
						iStack_2c = netView.viewIdField;
						pSVar3 = iStack_2c.ToString();
						pSVar3 = String.Concat("Registered PhotonView: ", pSVar3);
						Debug.Log((object)pSVar3);
					}
					return;
				}
			}
		}
	label_057de8d7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000C8")]
	[Address(RVA = "0x56D8AE0", Offset = "0x56D7AE0", VA = "0x56D8AE0")]
	public static void OpCleanActorRpcBuffer(int actorNumber)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OpCleanActorRpcBuffer): clean
		SendOptions sendOptions;
		RaiseEventOptions __this;
		Int32[] pSVar1;

		__this = new RaiseEventOptions();
		if (__this != null) {
			__this.CachingOption = 6;
			pSVar1 = (Int32[])new int[1];
			if (pSVar1 != null) {
				if ((int)pSVar1.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				pSVar1[0] = actorNumber;
				__this.TargetActors = pSVar1;
				sendOptions = (SendOptions.SendReliable);
				PhotonNetwork.RaiseEventInternal(200, null, __this, (SendOptions)sendOptions);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000C9")]
	[Address(RVA = "0x56DE8E0", Offset = "0x56DD8E0", VA = "0x56DE8E0")]
	public static void OpRemoveCompleteCacheOfPlayer(int actorNumber)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OpRemoveCompleteCacheOfPlayer): clean
		SendOptions sendOptions;
		RaiseEventOptions __this;
		Int32[] pSVar1;

		__this = new RaiseEventOptions();
		if (__this != null) {
			__this.CachingOption = 6;
			pSVar1 = (Int32[])new int[1];
			if (pSVar1 != null) {
				if ((int)pSVar1.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				pSVar1[0] = actorNumber;
				__this.TargetActors = pSVar1;
				sendOptions = (SendOptions.SendReliable);
				PhotonNetwork.RaiseEventInternal(0, null, __this, (SendOptions)sendOptions);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000CA")]
	[Address(RVA = "0x56DDCA0", Offset = "0x56DCCA0", VA = "0x56DDCA0")]
	public static void OpRemoveCompleteCache()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OpRemoveCompleteCache): clean
		SendOptions sendOptions;
		RaiseEventOptions __this;

		__this = new RaiseEventOptions();
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.CachingOption = 6;
		__this.Receivers = 2;
		sendOptions = (SendOptions.SendReliable);
		PhotonNetwork.RaiseEventInternal(0, null, __this, (SendOptions)sendOptions);
		return;
	}

	[Token(Token = "0x60000CB")]
	[Address(RVA = "0x56DE9F0", Offset = "0x56DD9F0", VA = "0x56DE9F0")]
	private static void RemoveCacheOfLeftPlayers()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemoveCacheOfLeftPlayers): clean
		LoadBalancingClient pPVar1;
		LoadBalancingPeer pPVar2;
		ParameterDictionary __this;
		object pIVar3;
		byte uStack_1a;
		byte uStack_19;

		__this = new ParameterDictionary(2);
		uStack_19 = 0;
		pIVar3 = (object)uStack_19;
		if (__this != null) {
			__this.set_Item(0xf4, pIVar3);
			uStack_1a = 7;
			pIVar3 = (object)uStack_1a;
			__this.set_Item(0xf7, pIVar3);
			pPVar1 = PhotonNetwork.NetworkingClient;
			if (pPVar1 != null) {
				pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField;
				if (pPVar2 != null) {
					pPVar2.SendOperation(0xfd, __this, (SendOptions)(SendOptions.SendReliable));
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000CC")]
	[Address(RVA = "0x56D8C80", Offset = "0x56D7C80", VA = "0x56D8C80")]
	public static void CleanRpcBufferIfMine(PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$CleanRpcBufferIfMine): 4 lines keep C-only constructs
		int iVar1;
		Player pPVar2;
		bool bVar3;
		ulong in_RAX;
		LoadBalancingClient pPVar4;
		String str1;
		String str3;
		String pSVar5;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (view != null) {
			iVar1 = view.ownerActorNr;
			pPVar4 = PhotonNetwork.NetworkingClient;
			if ((pPVar4 != null) &&(pPVar2 = pPVar4._LocalPlayer_k__BackingField, pPVar2 != null)) {
				if (iVar1 != pPVar2.actorNumber) {
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						pPVar4 = PhotonNetwork.NetworkingClient;
						if (pPVar4 == null) goto label_057d8e25;
					}
					pPVar2 = pPVar4._LocalPlayer_k__BackingField;
					if (pPVar2 == null) goto label_057d8e25;
					bVar3 = pPVar2.IsMasterClient;
					pSVar5 = "Cannot remove cached RPCs on a PhotonView thats not ours! ";
					if (!bVar3) {
						pPVar2 = view._Owner_k__BackingField;
						if (pPVar2 == null) {
							str1 = null;
						}
						else {
							str1 = pPVar2.ToString();
						}
						uStack_28 = CONCAT17(view._CreatorActorNr_k__BackingField == 0, (undefined7)uStack_28);
						str3 = (((long)&uStack_28 + 7)).ToString();
						pSVar5 = String.Concat(pSVar5, str1, " scene: ", str3);
						Debug.LogError((object)pSVar5);
						return;
					}
				}
				PhotonNetwork.OpCleanRpcBuffer(view);
				return;
			}
		}
	label_057d8e25: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000CD")]
	[Address(RVA = "0x56DE260", Offset = "0x56DD260", VA = "0x56DE260")]
	public static void OpCleanRpcBuffer(PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OpCleanRpcBuffer): 4 lines keep C-only constructs
		uint uVar1;
		object key;
		Hashtable pEVar2;
		RaiseEventOptions raiseEventOptions;
		ulong in_RAX;
		object value;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (Il2CppMethodInitialized_07544c67 == false) {
			Il2CppMethodInitialized_07544c67 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		if (view != null) {
			key = *(object*)((long)(typeof(PhotonNetwork)).static_fields + 0x118);
			pEVar2 = *(Hashtable*)((long)(typeof(PhotonNetwork)).static_fields + 0x1a8);
			uStack_28 = CONCAT44(view.viewIdField, (undefined4)uStack_28);
			value = (object)(((long)&uStack_28 + 4));
			if (pEVar2 != null) {
				pEVar2.set_Item(key, value);
				pEVar2 = PhotonNetwork.rpcFilterByViewId;
				raiseEventOptions = PhotonNetwork.OpCleanRpcBufferOptions;
				PhotonNetwork.RaiseEventInternal(200, (object)pEVar2, raiseEventOptions, (SendOptions)(SendOptions.SendReliable));
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000CE")]
	[Address(RVA = "0x56DEB30", Offset = "0x56DDB30", VA = "0x56DEB30")]
	public static void RemoveRPCsInGroup(int group)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemoveRPCsInGroup): 5 lines keep C-only constructs
		NonAllocDictionary<int, PhotonView> __this;
		bool bVar1;
		PhotonView view;
		MethodInfo method_00;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar2;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_60;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields pEStack_48;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;

		EStack_60._index = 0;
		EStack_60._4_4_ = 0;
		EStack_40._index = 0;
		EStack_40._4_4_ = 0;
		__this = PhotonNetwork.photonViewList;
		if (__this == null) {
			throw new NullReferenceException();
		}
		EVar2 = __this.Values;
		EStack_40._dict = EVar2._dict;
		EStack_40._index = EVar2._index;
		EVar2 = EStack_40.GetEnumerator();
		EStack_60._dict = EVar2._dict;
		EStack_60._index = EVar2._index;
		pEStack_48 = &EStack_60;
		while(true) {
			bVar1 = EStack_60.MoveNext();
			if (!bVar1) {
				EStack_60.Dispose();
				return;
			}
			method_00 = MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current ;
			view = EStack_60.Current;
			if (view == null) break;
			if ((uint)view.Group == group) {
				PhotonNetwork.CleanRpcBufferIfMine(view);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000CF")]
	[Address(RVA = "0x56DED20", Offset = "0x56DDD20", VA = "0x56DED20")]
	public static bool RemoveBufferedRPCs([Optional][DefaultParameterValue(0)] int viewId, [Optional] string methodName, [Optional] int[] callersActorNumbers)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RemoveBufferedRPCs): 1 lines keep C-only constructs
		uint uVar1;
		Dictionary<object, int> __this;
		SendOptions sendOptions;
		bool bVar2;
		Hashtable __this_00;
		object value;
		RaiseEventOptions __this_01;
		object pIVar3;
		byte uStack_31;
		int iStack_30;
		int iStack_2c;

		iStack_30 = 0;
		__this_00 = new Hashtable(2);
		if (viewId != 0) {
			pIVar3 = PhotonNetwork.keyByteZero;
			iStack_2c = viewId;
			value = (object)iStack_2c;
			if (__this_00 == null) goto label_057def86;
			__this_00.set_Item(pIVar3, value);
		}
		bVar2 = String.IsNullOrEmpty(methodName);
		if (!bVar2) {
			__this = (Dictionary<object, int>)PhotonNetwork.rpcShortcuts;
			if (__this == null) goto label_057def86;
			bVar2 = __this.TryGetValue((object)methodName, ref iStack_30);
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (bVar2) {
				if (uVar1 == 0) {
				}
				pIVar3 = PhotonNetwork.keyByteFive;
				uStack_31 = (undefined1)iStack_30;
				methodName = (String)(object)uStack_31;
				if (__this_00 == null) goto label_057def86;
			}
			else {
				if (uVar1 == 0) {
				}
				if (__this_00 == null) goto label_057def86;
				pIVar3 = PhotonNetwork.keyByteThree;
			}
			__this_00.set_Item(pIVar3, (object)methodName) ;
		}
		__this_01 = new RaiseEventOptions();
		if (__this_01 != null) {
			__this_01.CachingOption = 6;
			if (callersActorNumbers != null) {
				__this_01.TargetActors = callersActorNumbers;
			}
			sendOptions = (SendOptions.SendReliable);
			bVar2 = PhotonNetwork.RaiseEventInternal(200, (object)__this_00, __this_01, (SendOptions)sendOptions);
			return bVar2;
		}
	label_057def86: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D0")]
	[Address(RVA = "0x56DEF90", Offset = "0x56DDF90", VA = "0x56DEF90")]
	public static void SetLevelPrefix(byte prefix)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetLevelPrefix): clean
		PhotonNetwork.currentLevelPrefix = prefix;
		return;
	}

	[Token(Token = "0x60000D1")]
	[Address(RVA = "0x56D9010", Offset = "0x56D8010", VA = "0x56D9010")]
	internal static void RPC(PhotonView view, string methodName, RpcTarget target, Player player, bool encrypt, params object[] parameters)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RPC): 11 lines keep C-only constructs
		byte bVar1;
		sbyte cVar2;
		int iVar3;
		uint uVar4;
		HashSet<byte> __this;
		object pIVar5;
		LoadBalancingClient pPVar6;
		Dictionary<object, int> __this_00;
		Player pPVar7;
		Object[] value;
		SendOptions sendOptions;
		bool bVar8;
		uint uVar9;
		int iVar10;
		Object __this_01;
		String[] pSVar11;
		object pIVar12;
		RaiseEventOptions pPVar13;
		Int32[] pSVar14;
		String pSVar15;
		Photon_Pun_PhotonNetwork_StaticFields pPVar16;
		Hashtable pEVar17;
		Player pPVar18;
		undefined3 in_register_00000081;
		uint uVar19;
		int local_74;
		int local_70;
		int local_6c;
		Enum local_68;
		Player local_50;
		SendOptions local_48;
		Object[] local_40;
		uint local_34;

		uVar19 = CONCAT31(in_register_00000081, encrypt);
		local_40 = parameters;
		local_34 = uVar19;
		local_74 = 0;
		local_6c = 0;
		local_48.DeliveryMode = 0;
		local_48.Encrypt = false;
		local_48.Channel = 0;
		local_48._6_2_ = 0;
		if ((view == null) ||(__this = PhotonNetwork.blockedSendingGroups, __this == null)) goto label_057d9d0a;
		bVar8 = __this.Contains(view.Group);
		if (bVar8) {
			return;
		}
		local_70 = target;
		if (view.viewIdField < 1) {
			pSVar11 = (String[])new string[6];
			if (pSVar11 == null) goto label_057d9d0a;
			if ((int)pSVar11.Length == 0) goto label_057d9d0f;
			pSVar11[0] = "Illegal view ID:";
			local_6c = view.viewIdField;
			pSVar15 = local_6c.ToString();
			if ((pSVar11.Length & 0xfffffffe) == 0) goto label_057d9d0f;
			pSVar11[1] = pSVar15;
			if ((uint)pSVar11.Length < 3) goto label_057d9d0f;
			pSVar11[2] = " method: ";
			if ((pSVar11.Length & 0xfffffffc) == 0) goto label_057d9d0f;
			pSVar11[3] = methodName;
			if ((uint)pSVar11.Length < 5) goto label_057d9d0f;
			pSVar11[4] = " GO:";
			__this_01 = (Object)view.gameObject;
			if (__this_01 == null) goto label_057d9d0a;
			pSVar15 = __this_01.name;
			if ((uint)pSVar11.Length < 6) goto label_057d9d0f;
			pSVar11[5] = pSVar15;
			pSVar15 = String.Concat(pSVar11);
			Debug.LogError((object)pSVar15);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d933d;
	label_057d91ad: ;
			iVar10 = local_70;
			if (PhotonNetwork.LogLevel < 2) goto label_057d91c3;
	label_057d935b: ;
			local_50 = player;
			pSVar11 = (String[])new string[7];
			if (pSVar11 == null) goto label_057d9d0a;
			if ((int)pSVar11.Length == 0) goto label_057d9d0f;
			pSVar11[0] = "Sending RPC \"";
			if ((pSVar11.Length & 0xfffffffe) == 0) goto label_057d9d0f;
			pSVar11[1] = methodName;
			if ((uint)pSVar11.Length < 3) goto label_057d9d0f;
			pSVar11[2] = "\" to target: ";
			local_68.klass = (Enum)typeof(RpcTarget);
			local_68.monitor = (IntPtr)0xffffffffffffffff;
			pSVar15 = local_68.ToString();
			if ((pSVar11.Length & 0xfffffffc) == 0) goto label_057d9d0f;
			pSVar11[3] = pSVar15;
			if ((uint)pSVar11.Length < 5) goto label_057d9d0f;
			pSVar11[4] = " or player:";
			if (local_50 == null) {
				pSVar15 = null;
				uVar9 = (uint)pSVar11.Length;
			}
			else {
				pSVar15 = local_50.ToString();
				uVar9 = (uint)pSVar11.Length;
			}
			if (uVar9 < 6) goto label_057d9d0f;
			pSVar11[5] = pSVar15;
			if ((uint)pSVar11.Length < 7) goto label_057d9d0f;
			pSVar11[6] = ".";
			pSVar15 = String.Concat(pSVar11);
			Debug.Log((object)pSVar15);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d94eb;
	label_057d91d0: ;
			pEVar17 = PhotonNetwork.rpcEvent;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d91ad;
	label_057d933d: ;
			iVar10 = local_70;
			if (1 < PhotonNetwork.LogLevel) goto label_057d935b;
	label_057d91c3: ;
			local_50 = player;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d91d0;
	label_057d94eb: ;
			pEVar17 = PhotonNetwork.rpcEvent;
		}
		if (pEVar17 == null) goto label_057d9d0a;
		pEVar17.Clear();
		pIVar5 = PhotonNetwork.keyByteZero;
		pEVar17 = PhotonNetwork.rpcEvent;
		local_68.klass = (Enum)CONCAT44(local_68.klass._4_4_, view.viewIdField);
		pIVar12 = (object)local_68;
		if (pEVar17 == null) goto label_057d9d0a;
		pEVar17.set_Item(pIVar5, pIVar12);
		if (Il2CppMethodInitialized_07544c8b == false) {
			Il2CppMethodInitialized_07544c8b = true;
			iVar3 = view.prefixField;
			if (iVar3 == -1) goto label_057d964b;
	joined_r0x057d96ac: ;
			if (0 < iVar3) {
	label_057d958c: ;
				pIVar5 = PhotonNetwork.keyByteOne;
				pEVar17 = PhotonNetwork.rpcEvent;
				uVar9 = view.prefixField;
				if (uVar9 == 0xffffffff) {
					pPVar16 = typeof(PhotonNetwork).static_fields;
					if (pPVar16.NetworkingClient == null) {
						uVar9 = view.prefixField;
					}
					else {
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
							pPVar16 = typeof(PhotonNetwork).static_fields;
						}
						uVar9 = (uint)pPVar16.currentLevelPrefix;
						view.prefixField = uVar9;
					}
				}
				local_68.klass = (Enum)CONCAT62(local_68.klass._2_6_, (short)uVar9);
				pIVar12 = (object)local_68;
				if (pEVar17 == null) goto label_057d9d0a;
				pEVar17.set_Item(pIVar5, pIVar12);
			}
		}
		else {
			iVar3 = view.prefixField;
			if (iVar3 != -1) goto joined_r0x057d96ac;
	label_057d964b: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar16 = typeof(PhotonNetwork).static_fields;
				pPVar6 = pPVar16.NetworkingClient;
			}
			else {
				pPVar16 = typeof(PhotonNetwork).static_fields;
				pPVar6 = pPVar16.NetworkingClient;
			}
			if (pPVar6 == null) {
				iVar3 = view.prefixField;
				goto joined_r0x057d96ac;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar16 = typeof(PhotonNetwork).static_fields;
			}
			bVar1 = pPVar16.currentLevelPrefix;
			view.prefixField = (uint)bVar1;
			if (bVar1 != 0) goto label_057d958c;
		}
		pIVar5 = PhotonNetwork.keyByteTwo;
		pEVar17 = PhotonNetwork.rpcEvent;
		iVar10 = PhotonNetwork.ServerTimestamp;
		local_68.klass = (Enum)CONCAT44(local_68.klass._4_4_, iVar10);
		pIVar12 = (object)local_68;
		if (pEVar17 == null) goto label_057d9d0a;
		pEVar17.set_Item(pIVar5, pIVar12);
		local_74 = 0;
		__this_00 = (Dictionary<object, int>)PhotonNetwork.rpcShortcuts;
		if (__this_00 == null) goto label_057d9d0a;
		bVar8 = __this_00.TryGetValue((object)methodName, ref local_74);
		uVar4 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (bVar8) {
			if (uVar4 == 0) {
			}
			pIVar5 = PhotonNetwork.keyByteFive;
			pEVar17 = PhotonNetwork.rpcEvent;
			local_68.klass = (Enum)CONCAT71(local_68.klass._1_7_, (undefined1)local_74);
			pIVar12 = (object)local_68;
			if (pEVar17 == null) goto label_057d9d0a;
			pEVar17.set_Item(pIVar5, pIVar12);
			pPVar18 = local_50;
			value = local_40;
		}
		else {
			if (uVar4 == 0) {
			}
			value = local_40;
			pPVar18 = local_50;
			pEVar17 = PhotonNetwork.rpcEvent;
			if (pEVar17 == null) goto label_057d9d0a;
			pEVar17.set_Item(PhotonNetwork.keyByteThree, (object)methodName);
		}
		if ((value != null) && (value.Length != 0)) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			pEVar17 = PhotonNetwork.rpcEvent;
			if (pEVar17 == null) goto label_057d9d0a;
			pEVar17.set_Item(PhotonNetwork.keyByteFour, ref value.obj);
		}
		local_48.DeliveryMode = 0;
		local_48.Encrypt = false;
		local_48.Channel = 0;
		local_48._6_2_ = 0;
		local_48.Reliability = true;
		local_48.Encrypt = SUB41(local_34, 0);
		sendOptions = local_48;
		if (pPVar18 != null) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			pPVar16 = typeof(PhotonNetwork).static_fields;
			if ((pPVar16.NetworkingClient == null) ||(pPVar7 = pPVar16.NetworkingClient._LocalPlayer_k__BackingField, pPVar7 == null)) goto label_057d9d0a;
			if (pPVar7.actorNumber != pPVar18.actorNumber) {
				pPVar13 = new RaiseEventOptions();
				pSVar14 = (Int32[])new int[1];
				if (pSVar14 != null) {
					if ((int)pSVar14.Length == 0) {
	label_057d9d0f: ;
						throw new IndexOutOfRangeException();
					}
					pSVar14[0] = pPVar18.actorNumber;
					if (pPVar13 != null) {
						pPVar13.TargetActors = pSVar14;
						goto label_057d99e4;
					}
				}
				goto label_057d9d0a;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar16 = typeof(PhotonNetwork).static_fields;
			}
			pEVar17 = pPVar16.rpcEvent;
			goto label_057d9cc2;
		}
		switch(local_70) {
		case 0:
			pPVar16 = typeof(PhotonNetwork).static_fields;
			pPVar13 = pPVar16.RpcOptionsToAll;
			if (pPVar13 == null) goto label_057d9d0a;
			pPVar13.InterestGroup = view.Group;
			pEVar17 = pPVar16.rpcEvent;
			break;
		case 1:
			pPVar13 = new RaiseEventOptions();
			if (pPVar13 != null) {
				pPVar13.InterestGroup = view.Group;
	label_057d99e4: ;
				PhotonNetwork.RaiseEventInternal(200, (object)PhotonNetwork.rpcEvent, pPVar13, (SendOptions)sendOptions);
				return;
			}
			goto label_057d9d0a;
		case 2:
			pPVar6 = PhotonNetwork.NetworkingClient;
			if ((pPVar6 == null) ||(pPVar18 = pPVar6._LocalPlayer_k__BackingField, pPVar18 == null)) goto label_057d9d0a;
			bVar8 = pPVar18.IsMasterClient;
			if (!bVar8) {
				pPVar13 = new RaiseEventOptions();
				if (pPVar13 != null) {
					pPVar13.Receivers = 2;
					goto label_057d99e4;
				}
				goto label_057d9d0a;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			pPVar16 = typeof(PhotonNetwork).static_fields;
			goto label_057d9cac;
		case 3:
			pPVar13 = new RaiseEventOptions();
			if (pPVar13 == null) goto label_057d9d0a;
			pPVar13.CachingOption = 4;
			pEVar17 = PhotonNetwork.rpcEvent;
			break;
		case 4:
			pPVar13 = new RaiseEventOptions();
			if (pPVar13 != null) {
				pPVar13.CachingOption = 4;
				goto label_057d99e4;
			}
			goto label_057d9d0a;
		case 5:
			pPVar13 = new RaiseEventOptions();
			if (pPVar13 == null) goto label_057d9d0a;
			pPVar13.InterestGroup = view.Group;
			pPVar13.Receivers = 1;
			goto label_057d9c19;
		case 6:
			pPVar13 = new RaiseEventOptions();
			if (pPVar13 == null) goto label_057d9d0a;
			pPVar13.InterestGroup = view.Group;
			pPVar13.Receivers = 1;
			pPVar13.CachingOption = 4;
	label_057d9c19: ;
			PhotonNetwork.RaiseEventInternal(200, (object)PhotonNetwork.rpcEvent, pPVar13, (SendOptions)sendOptions);
			if (Il2CppMethodInitialized_07544cc2 == false) {
				Il2CppMethodInitialized_07544cc2 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057d9c8e;
	label_057d9c60: ;
				pPVar16 = typeof(PhotonNetwork).static_fields;
				cVar2 = pPVar16.offlineMode;
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057d9c60;
	label_057d9c8e: ;
				pPVar16 = typeof(PhotonNetwork).static_fields;
				cVar2 = pPVar16.offlineMode;
			}
			if (cVar2 == false) {
				return;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				goto label_057d9b74;
			}
			goto label_057d9cac;
		default: ;
			local_68.klass = (Enum)typeof(RpcTarget);
			local_68.monitor = (IntPtr)0xffffffffffffffff;
			pSVar15 = local_68.ToString();
			pSVar15 = String.Concat("Unsupported target enum: ", pSVar15);
			Debug.LogError((object)pSVar15);
			return;
		}
		PhotonNetwork.RaiseEventInternal(200, (object)pEVar17, pPVar13, (SendOptions)sendOptions);
	label_057d9b74: ;
		pPVar16 = typeof(PhotonNetwork).static_fields;
	label_057d9cac: ;
		if (pPVar16.NetworkingClient != null) {
			pEVar17 = pPVar16.rpcEvent;
			pPVar18 = pPVar16.NetworkingClient._LocalPlayer_k__BackingField;
	label_057d9cc2: ;
			PhotonNetwork.ExecuteRpc(pEVar17, pPVar18);
			return;
		}
	label_057d9d0a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D2")]
	[Address(RVA = "0x56DA330", Offset = "0x56D9330", VA = "0x56DA330")]
	public static void SetInterestGroups(byte[] disableGroups, byte[] enableGroups)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetInterestGroups): 10 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		HashSet<byte> pSVar3;
		LoadBalancingClient pPVar4;
		bool bVar5;
		ulong in_RAX;
		ulong uVar6;
		String pSVar7;
		Photon_Pun_PhotonNetwork_StaticFields pPVar8;
		ulong uVar9;
		byte item;
		ulong uStack_38;

		uStack_38 = in_RAX;
		uStack_38._0_7_ = (uint7)uStack_38 & 0xffffffffffff;
		uStack_38 = (ulong)(uint7)uStack_38;
		if (disableGroups != null) {
			uVar6 = disableGroups.Length;
			if (uVar6 == 0) {
				pSVar3 = PhotonNetwork.allowedReceivingGroups;
				if (pSVar3 == null) goto label_057da736;
				pSVar3.Clear();
			}
			else if (0 < (int)uVar6) {
				uVar9 = 0;
				do {
					if ((uVar6 & 0xffffffff) <= uVar9) goto label_057da73b;
					uStack_38._0_7_ = CONCAT16(disableGroups[uVar9], (undefined6)uStack_38);
					if (disableGroups[uVar9] == 0) {
						pSVar7 = (((long)&uStack_38 + 6)).ToString();
						pSVar7 = String.Concat("Error: PhotonNetwork.SetInterestGroups was called with an illegal group number: ", pSVar7, ". The Group number should be at least 1.");
						Debug.LogError((object)pSVar7);
					}
					else {
						pSVar3 = PhotonNetwork.allowedReceivingGroups;
						if (pSVar3 == null) goto label_057da736;
						bVar5 = pSVar3.Contains(uStack_38._6_1_);
						if (bVar5) {
							pSVar3 = PhotonNetwork.allowedReceivingGroups;
							if (pSVar3 == null) goto label_057da736;
							pSVar3.Remove(uStack_38._6_1_);
						}
					}
					uVar9 = uVar9 + 1;
					uVar2 = (uint)disableGroups.Length;
					uVar6 = (ulong)uVar2;
				} while ((long)uVar9 < (long)(int)uVar2);
			}
		}
		if (enableGroups != null) {
			uVar6 = enableGroups.Length;
			if (uVar6 == 0) {
				item = 0;
				do {
					pSVar3 = PhotonNetwork.allowedReceivingGroups;
					if (pSVar3 == null) goto label_057da736;
					pSVar3.Add(item);
					item = item + 1;
				} while (item != 0xff);
				pSVar3 = PhotonNetwork.allowedReceivingGroups;
				if (pSVar3 == null) goto label_057da736;
				pSVar3.Add(0xff);
			}
			else if (0 < (int)uVar6) {
				uVar9 = 0;
				do {
					if ((uVar6 & 0xffffffff) <= uVar9) {
	label_057da73b: ;
						throw new IndexOutOfRangeException();
					}
					uStack_38 = CONCAT17(enableGroups[uVar9], (uint7)uStack_38);
					if (enableGroups[uVar9] == 0) {
						pSVar7 = (((long)&uStack_38 + 7)).ToString();
						pSVar7 = String.Concat("Error: PhotonNetwork.SetInterestGroups was called with an illegal group number: ", pSVar7, ". The Group number should be at least 1.");
						Debug.LogError((object)pSVar7);
					}
					else {
						pSVar3 = PhotonNetwork.allowedReceivingGroups;
						if (pSVar3 == null) goto label_057da736;
						pSVar3.Add(uStack_38._7_1_);
					}
					uVar9 = uVar9 + 1;
					uVar2 = (uint)enableGroups.Length;
					uVar6 = (ulong)uVar2;
				} while ((long)uVar9 < (long)(int)uVar2);
			}
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pPVar8 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar8.offlineMode;
		}
		else {
			pPVar8 = typeof(PhotonNetwork).static_fields;
			cVar1 = pPVar8.offlineMode;
		}
		if (cVar1 == false) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar8 = typeof(PhotonNetwork).static_fields;
			}
			pPVar4 = pPVar8.NetworkingClient;
			if (pPVar4 == null) {
	label_057da736: ;
				throw new NullReferenceException();
			}
			pPVar4.OpChangeGroups(disableGroups, enableGroups);
		}
		return;
	}

	[Token(Token = "0x60000D3")]
	[Address(RVA = "0x56DEFF0", Offset = "0x56DDFF0", VA = "0x56DEFF0")]
	public static void SetSendingEnabled(byte group, bool enabled)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetSendingEnabled): clean
		uint uVar1;
		HashSet<byte> pSVar2;

		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		if (enabled) {
			if (uVar1 == 0) {
			}
			pSVar2 = PhotonNetwork.blockedSendingGroups;
			if (pSVar2 != null) {
				pSVar2.Remove(group) ;
				return;
			}
		}
		else {
			if (uVar1 == 0) {
			}
			pSVar2 = PhotonNetwork.blockedSendingGroups;
			if (pSVar2 != null) {
				pSVar2.Add(group);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D4")]
	[Address(RVA = "0x56DF0C0", Offset = "0x56DE0C0", VA = "0x56DF0C0")]
	public static void SetSendingEnabled(byte[] disableGroups, byte[] enableGroups)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetSendingEnabled): clean
		byte uVar1;
		uint uVar2;
		HashSet<byte> pSVar3;
		ulong uVar4;
		ulong uVar5;

		if ((disableGroups != null) && (0 < (int)disableGroups.Length)) {
			uVar4 = disableGroups.Length & 0xffffffff;
			uVar5 = 0;
			do {
				if (uVar4 <= uVar5) goto label_057df20f;
				uVar1 = disableGroups[uVar5];
				pSVar3 = PhotonNetwork.blockedSendingGroups;
				if (pSVar3 == null) goto label_057df214;
				pSVar3.Add(uVar1);
				uVar5 = uVar5 + 1;
				uVar2 = (uint)disableGroups.Length;
				uVar4 = (ulong)uVar2;
			} while ((long)uVar5 < (long)(int)uVar2);
		}
		if ((enableGroups != null) && (0 < (int)enableGroups.Length)) {
			uVar4 = enableGroups.Length & 0xffffffff;
			uVar5 = 0;
			do {
				if (uVar4 <= uVar5) {
	label_057df20f: ;
					throw new IndexOutOfRangeException();
				}
				uVar1 = enableGroups[uVar5];
				pSVar3 = PhotonNetwork.blockedSendingGroups;
				if (pSVar3 == null) {
	label_057df214: ;
					throw new NullReferenceException();
				}
				pSVar3.Remove(uVar1) ;
				uVar5 = uVar5 + 1;
				uVar2 = (uint)enableGroups.Length;
				uVar4 = (ulong)uVar2;
			} while ((long)uVar5 < (long)(int)uVar2);
		}
		return;
	}

	[Token(Token = "0x60000D5")]
	[Address(RVA = "0x56CA600", Offset = "0x56C9600", VA = "0x56CA600")]
	internal static void NewSceneLoaded()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$NewSceneLoaded): 13 lines keep C-only constructs
		int piVar1;
		sbyte cVar2;
		uint uVar3;
		uint uVar4;
		int iVar5;
		NonAllocDictionary<int, PhotonView> pEVar6;
		Int32[] pSVar7;
		bool bVar9;
		int key;
		Photon_Pun_PhotonNetwork_StaticFields pPVar10;
		List<int> __this;
		String pSVar11;
		int index;
		Il2CppClass klass;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EVar12;
		System_Collections_Generic_KeyValuePair_K__V__o SVar13;
		int iStack_5c;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields EStack_58;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields pEStack_38;

		if (Il2CppMethodInitialized_07544c6f == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_get_Current) ;
			Il2CppMethodInitialized_07544c6f = true;
		}
		EStack_58._index = 0;
		EStack_58._4_4_ = 0;
		EStack_58._dict = null;
		iStack_5c = 0;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pPVar10 = typeof(PhotonNetwork).static_fields;
			cVar2 = pPVar10.loadingLevelAndPausedNetwork;
		}
		else {
			pPVar10 = typeof(PhotonNetwork).static_fields;
			cVar2 = pPVar10.loadingLevelAndPausedNetwork;
		}
		if (cVar2 == false) {
			pSVar11 = SceneManagerHelper.ActiveSceneName;
			PhotonNetwork.SetLevelInPropsIfSynced((object)pSVar11);
		}
		else {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar10 = typeof(PhotonNetwork).static_fields;
			}
			pPVar10._AsyncLevelLoadingOperation = null;
			klass = typeof(PhotonNetwork);
			PhotonNetwork.loadingLevelAndPausedNetwork = false;
			if (Il2CppMethodInitialized_07544cc3 == false) {
				Il2CppMethodInitialized_07544cc3 = true;
				uVar3 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				klass = typeof(PhotonNetwork);
			}
			else {
				uVar3 = (((PhotonNetwork)klass)._2).cctor_finished_or_no_cctor;
			}
			if (uVar3 == 0) {
				klass = typeof(PhotonNetwork);
			}
			*(byte)((long)klass.static_fields + 0x4c) = 1;
		}
		__this = new List<int>();
		pEVar6 = PhotonNetwork.photonViewList;
		if (pEVar6 != null) {
			EVar12 = pEVar6.GetEnumerator();
			EStack_58._dict = EVar12._dict;
			EStack_58._index = EVar12._index;
			pEStack_38 = &EStack_58;
			if (__this == null) {
				do {
					bVar9 = EStack_58.MoveNext();
					if (!bVar9) goto label_057ca984;
					SVar13 = EStack_58.Current;
					bVar9 = ((Object)SVar13.value == null);
				} while (!bVar9);
	label_057ca97f: ;
				throw new NullReferenceException();
			}
			while (bVar9 = EStack_58.MoveNext()) {
				SVar13 = EStack_58.Current;
				bVar9 = ((Object)SVar13.value == null);
				if (bVar9) {
					piVar1 = &__this._version;
					*piVar1 = *piVar1 + 1;
					pSVar7 = __this._items;
					if (pSVar7 == null) goto label_057ca97f;
					uVar4 = __this._size;
					if (uVar4 < (uint)pSVar7.Length) {
						__this._size = uVar4 + 1;
						pSVar7[(int)uVar4] = (int32_t)SVar13.key;
					}
					else {
						__this.AddWithResize((int32_t)SVar13.key);
					}
				}
			}
	label_057ca984: ;
			EStack_58.Dispose();
			if (__this != null) {
				if (0 < __this._size) {
					index = 0;
					do {
						key = __this.get_Item(index);
						pEVar6 = PhotonNetwork.photonViewList;
						if (pEVar6 == null) goto label_057caadd;
						pEVar6.Remove(key);
						index = index + 1;
						iVar5 = __this._size;
					} while (index < iVar5);
					if (0 < iVar5) {
						if (0 < PhotonNetwork.LogLevel) {
							iStack_5c = __this._size;
							pSVar11 = iStack_5c.ToString();
							pSVar11 = String.Concat("New level loaded. Removed ", pSVar11, " scene view IDs from last level.");
							Debug.Log((object)pSVar11);
						}
					}
				}
				return;
			}
		}
	label_057caadd: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D6")]
	[Address(RVA = "0x56C7170", Offset = "0x56C6170", VA = "0x56C7170")]
	internal static void RunViewUpdate()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$RunViewUpdate): 12 lines keep C-only constructs
		sbyte cVar1;
		byte item;
		uint uVar2;
		int iVar3;
		Dictionary<int, object> __this;
		NonAllocDictionary<int, PhotonView> __this_00;
		HashSet<byte> __this_01;
		Dictionary<PhotonNetwork.RaiseEventBatch, PhotonNetwork.SerializeViewBatch> pSVar4;
		object batch;
		bool bVar5;
		int iVar6;
		Room pPVar7;
		List<object> pSVar8;
		PhotonNetwork.SerializeViewBatch pPVar9;
		MethodInfo pMVar10;
		PhotonView view;
		Il2CppClass pIVar11;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EVar12;
		System_Collections_Generic_KeyValuePair_K__V__o SVar13;
		PhotonNetwork.RaiseEventBatch local_90;
		PhotonNetwork.SerializeViewBatch local_88;
		uint local_7c;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_78;
		List<object> local_60;
		System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_58;

		if (Il2CppMethodInitialized_07544c70 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_get_Current) ;
			Il2CppMethodInitialized_07544c70 = true;
		}
		local_78._index = 0;
		local_78._4_4_ = 0;
		local_78._dict = null;
		local_58._current.key = null;
		local_58._current.value = null;
		local_58._dictionary = null;
		local_58._version = 0;
		local_58._index = 0;
		local_58._getEnumeratorRetType = 0;
		local_58._36_4_ = 0;
		local_88 = null;
		if (Il2CppMethodInitialized_07544cc2 == false) {
			Il2CppMethodInitialized_07544cc2 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			cVar1 = PhotonNetwork.offlineMode;
			pIVar11 = typeof(PhotonNetwork);
		}
		else {
			cVar1 = *(sbyte)((long)(typeof(PhotonNetwork)).static_fields + 0x30);
			pIVar11 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar11;
		if (cVar1 == false) {
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) {
				pPVar7 = PhotonNetwork.CurrentRoom;
				pIVar11 = typeof(PhotonNetwork);
			}
			else {
				pPVar7 = PhotonNetwork.CurrentRoom;
				pIVar11 = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar11;
			if (pPVar7 != null) {
				pPVar7 = PhotonNetwork.CurrentRoom;
				if (pPVar7 != null) {
					if (pPVar7.players == null) {
						return;
					}
					pPVar7 = PhotonNetwork.CurrentRoom;
					if ((pPVar7 != null) &&(__this = (Dictionary<int, object>)pPVar7.players, __this != null)) {
						iVar6 = __this.Count;
						if (iVar6 < 2) {
							return;
						}
						__this_00 = PhotonNetwork.photonViewList;
						if (__this_00 != null) {
							EVar12 = __this_00.GetEnumerator();
							local_78._dict = EVar12._dict;
							local_78._index = EVar12._index;
							bVar5 = local_78.MoveNext();
							if (bVar5) {
								do {
									SVar13 = local_78.Current;
									view = (PhotonView)SVar13.value;
									if (view == null) goto label_057c76af;
									if (((view.Synchronization != 0) &&(view._IsMine_k__BackingField != false)) &&(bVar5 = view.isActiveAndEnabled)) {
										__this_01 = PhotonNetwork.blockedSendingGroups;
										if (__this_01 == null) goto label_057c76af;
										item = view.Group;
										bVar5 = __this_01.Contains(item);
										if (!bVar5) {
											pSVar8 = PhotonNetwork.OnSerializeWrite(view);
											if (pSVar8 != null) {
												local_90.Reliable = true;
												if (view.Synchronization != 1) {
													local_90.Reliable = view.mixedModeIsReliable;
												}
												local_90.Group = view.Group;
												local_88 = null;
												local_60 = pSVar8;
												pSVar4 = PhotonNetwork.serializeViewBatches;
												if (pSVar4 == null) goto label_057c76af;
												pMVar10 = MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cfa8 ;
												bVar5 = pSVar4.TryGetValue(local_90, (object*)&local_88);
												if (!bVar5) {
													pPVar9 = il2cpp_codegen_object_new((Il2CppClass)typeof(PhotonNetwork.SerializeViewBatch));
													local_7c = (uint)(ushort)local_90;
													pPVar9 = new PhotonNetwork.SerializeViewBatch(local_90, 2);
													local_88 = pPVar9;
													pSVar4 = PhotonNetwork.serializeViewBatches;
													if (pSVar4 == null) goto label_057c76af;
													pSVar4.Add((PhotonNetwork.RaiseEventBatch)SUB42(local_7c, 0), (object)local_88);
												}
												if (((local_88 == null) ||(local_88.Add(local_60), local_88 == null)) ||(pSVar8 = local_88.ObjectUpdates, pSVar8 == null)) goto label_057c76af;
												iVar3 = pSVar8._size;
												iVar6 = pSVar8.Capacity;
												pPVar9 = local_88;
												if (iVar3 == iVar6) {
													PhotonNetwork.SendSerializeViewBatch(pPVar9);
												}
											}
										}
									}
									bVar5 = local_78.MoveNext();
								} while (bVar5);
							}
							pSVar4 = PhotonNetwork.serializeViewBatches;
							if (pSVar4 != null) {
								local_58 = pSVar4.GetEnumerator();
								pMVar10 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser ;
								bVar5 = local_58.MoveNext();
								if (bVar5) {
									do {
										batch = local_58._current.value;
										PhotonNetwork.SendSerializeViewBatch((PhotonNetwork.SerializeViewBatch)batch);
										pMVar10 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser ;
										bVar5 = local_58.MoveNext();
									} while (bVar5);
									return;
								}
								return;
							}
						}
					}
				}
	label_057c76af: ;
				throw new NullReferenceException();
			}
		}
		return;
	}

	[Token(Token = "0x60000D7")]
	[Address(RVA = "0x56DF890", Offset = "0x56DE890", VA = "0x56DF890")]
	private static void SendSerializeViewBatch(SerializeViewBatch batch)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SendSerializeViewBatch): 7 lines keep C-only constructs
		bool bVar1;
		uint uVar2;
		List<object> pSVar3;
		RaiseEventOptions pPVar4;
		SendOptions sendOptions;
		byte uVar5;
		sbyte cVar6;
		int iVar7;
		ulong in_RAX;
		object value;
		object value_00;
		ExitGames_Client_Photon_SendOptions_StaticFields pEVar8;
		MethodInfo method_01;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (batch == null) {
			return;
		}
		pSVar3 = batch.ObjectUpdates;
		if (pSVar3 != null) {
			if (pSVar3._size < 3) {
				return;
			}
			pPVar4 = PhotonNetwork.serializeRaiseEvOptions;
			if (pPVar4 != null) {
				pPVar4.InterestGroup = batch.Batch.Group;
				pSVar3 = batch.ObjectUpdates;
				iVar7 = PhotonNetwork.ServerTimestamp;
				uStack_38 = CONCAT44(iVar7, (undefined4)uStack_38);
				value = (object)(((long)&uStack_38 + 4));
				if (pSVar3 != null) {
					value_00 = null;
					pSVar3.set_Item(0, value);
					pSVar3 = batch.ObjectUpdates;
					uVar5 = PhotonNetwork.currentLevelPrefix;
					if (uVar5 != 0) {
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
							uVar5 = PhotonNetwork.currentLevelPrefix;
						}
						uStack_38._0_4_ = CONCAT13(uVar5, (undefined3)uStack_38);
						value_00 = (object)(((long)&uStack_38 + 3));
					}
					if (pSVar3 != null) {
						pSVar3.set_Item(1, value_00);
						bVar1 = batch.Batch.Reliable;
						method_01 = (MethodInfo)batch.ObjectUpdates;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
							cVar6 = batch.Batch.Reliable;
						}
						else {
							cVar6 = bVar1;
						}
						pPVar4 = PhotonNetwork.serializeRaiseEvOptions;
						uVar2 = (typeof(SendOptions)._2).cctor_finished_or_no_cctor;
						if (cVar6 == false) {
							if (uVar2 == 0) {
							}
							pEVar8 = (ExitGames_Client_Photon_SendOptions_StaticFields)&SendOptions.SendUnreliable;
						}
						else {
							if (uVar2 == 0) {
							}
							pEVar8 = typeof(SendOptions).static_fields;
						}
						sendOptions = (pEVar8.SendReliable);
						PhotonNetwork.RaiseEventInternal(bVar1 * '\x05' - 0x37, (object)method_01, pPVar4, (SendOptions)sendOptions);
						batch.Clear();
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D8")]
	[Address(RVA = "0x56DF220", Offset = "0x56DE220", VA = "0x56DF220")]
	private static List<object> OnSerializeWrite(PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OnSerializeWrite): 9 lines keep C-only constructs
		List<object>* targetAddress;
		int piVar1;
		int iVar2;
		LoadBalancingClient pPVar3;
		Player pPVar4;
		PhotonStream pPVar5;
		Object[] pSVar6;
		List<object> pSVar7;
		PhotonMessageInfo info;
		bool bVar8;
		int iVar9;
		List<object> pSVar10;
		object pIVar11;
		List<object> pSVar12;
		List<object>* targetAddress_00;
		byte local_4d;
		int local_4c;
		ulong local_48;
		Player pPStack_40;
		PhotonView local_38;

		local_48 = 0;
		pPStack_40 = null;
		local_38 = null;
		if (view == null) goto label_057df621;
		if (view.Synchronization == 0) goto label_057df58e;
		pPVar3 = PhotonNetwork.NetworkingClient;
		if (pPVar3 == null) {
	label_057df621: ;
			throw new NullReferenceException();
		}
		pPVar4 = pPVar3._LocalPlayer_k__BackingField;
		iVar9 = PhotonNetwork.ServerTimestamp;
		pPStack_40 = pPVar4;
		local_48 = CONCAT44(local_48._4_4_, iVar9);
		local_38 = view;
		targetAddress = &view.syncValues;
		pSVar10 = view.syncValues;
		if (pSVar10 == null) {
			pSVar10 = new List<object>();
			*targetAddress = pSVar10;
			pSVar10 = *targetAddress;
			if (pSVar10 == null) goto label_057df621;
		}
		piVar1 = &pSVar10._version;
		*piVar1 = *piVar1 + 1;
		iVar2 = pSVar10._size;
		pSVar10._size = 0;
		if (0 < iVar2) {
			Array.Clear((Array)pSVar10._items, 0, iVar2);
		}
		pPVar5 = PhotonNetwork.serializeStreamOut;
		if (pPVar5 == null) goto label_057df621;
		pPVar5.SetWriteStream(*targetAddress, 0);
		pPVar5 = PhotonNetwork.serializeStreamOut;
		if (pPVar5 == null) goto label_057df621;
		pPVar5.SendNext(null);
		pPVar5 = PhotonNetwork.serializeStreamOut;
		if (pPVar5 == null) goto label_057df621;
		pPVar5.SendNext(null);
		pPVar5 = PhotonNetwork.serializeStreamOut;
		if (pPVar5 == null) goto label_057df621;
		pPVar5.SendNext(null);
		info.Sender = pPStack_40;
		info._0_8_ = local_48;
		info.photonView = local_38;
		view.SerializeView(PhotonNetwork.serializeStreamOut, info);
		pPVar5 = PhotonNetwork.serializeStreamOut;
		if (pPVar5 == null) goto label_057df621;
		if (pPVar5._IsWriting_k__BackingField == false) {
			pSVar6 = pPVar5.readData;
		}
		else {
			pSVar6 = (Object[])pPVar5.writeData;
		}
		if (pSVar6 == null) goto label_057df621;
		if ((int)pSVar6.Length < 4) goto label_057df58e;
		pPVar5 = PhotonNetwork.serializeStreamOut;
		if (pPVar5 == null) goto label_057df621;
		pSVar10 = pPVar5.writeData;
		local_4c = view.viewIdField;
		pIVar11 = (object)local_4c;
		if (pSVar10 == null) goto label_057df621;
		pSVar10.set_Item(0, pIVar11);
		local_4d = 0;
		pIVar11 = (object)local_4d;
		pSVar10.set_Item(1, pIVar11);
		pSVar10.set_Item(2, null);
		iVar2 = view.Synchronization;
		if (iVar2 == 1) {
			pSVar7 = view.lastOnSerializeDataSent;
			targetAddress_00 = &view.lastOnSerializeDataSent;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar12 = PhotonNetwork.DeltaCompressionWrite(pSVar7, pSVar10);
			pSVar7 = *targetAddress_00;
			*targetAddress_00 = pSVar10;
			*targetAddress = pSVar7;
			return pSVar12;
		}
		if (iVar2 == 2) {
			return pSVar10;
		}
		if (iVar2 == 3) {
			pSVar7 = view.lastOnSerializeDataSent;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			bVar8 = PhotonNetwork.AlmostEquals((IList<object>)pSVar10, (IList<object>)pSVar7);
			if (bVar8) {
				if (view.mixedModeIsReliable != false) goto label_057df58e;
				view.mixedModeIsReliable = true;
			}
			else {
				view.mixedModeIsReliable = false;
			}
			pSVar7 = view.lastOnSerializeDataSent;
			view.lastOnSerializeDataSent = pSVar10;
			view.syncValues = pSVar7;
		}
		else {
	label_057df58e: ;
			pSVar10 = null;
		}
		return pSVar10;
	}

	[Token(Token = "0x60000D9")]
	[Address(RVA = "0x56E04C0", Offset = "0x56DF4C0", VA = "0x56E04C0")]
	private static void OnSerializeRead(object[] data, Player sender, int networkTime, short correctPrefix)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OnSerializeRead): 15 lines keep C-only constructs
		Object[]* targetAddress;
		int key;
		uint uVar1;
		object obj;
		NonAllocDictionary<int, PhotonView> __this;
		LoadBalancingClient pPVar2;
		HashSet<byte> __this_00;
		Object[] lastOnSerializeDataReceived;
		PhotonStream pPVar3;
		PhotonMessageInfo info;
		Enum __this_01;
		bool bVar4;
		uint uVar5;
		int piVar6;
		String pSVar7;
		String str3;
		String[] pSVar8;
		Photon_Pun_PhotonNetwork_StaticFields pPVar9;
		uint local_74;
		int local_70;
		short local_6a;
		ulong local_68;
		Player pPStack_60;
		Enum local_58;
		Enum local_50;
		Player local_38;

		local_6a = correctPrefix;
		local_70 = 0;
		local_68 = 0;
		pPStack_60 = null;
		local_58 = null;
		local_74 = 0;
		if (data == null) goto label_057e0d11;
		if ((int)data.Length == 0) goto label_057e0d16;
		obj = data[0];
		if (obj == null) goto label_057e0d11;
		if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
			throw new InvalidCastException();
		}
		piVar6 = il2cpp_vm_Object_Unbox(obj);
		key = *piVar6;
		local_70 = key;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544c60 == false) goto label_057e0969;
	label_057e061e: ;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (Il2CppMethodInitialized_07544c60 != false) goto label_057e061e;
	label_057e0969: ;
			Il2CppMethodInitialized_07544c60 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		local_50.klass = null;
		if (uVar1 == 0) {
			local_50.klass = null;
		}
		__this = PhotonNetwork.photonViewList;
		local_38 = sender;
		if (__this == null) goto label_057e0d11;
		__this.TryGetValue(key, (object*)&local_50);
		__this_01 = local_50.klass;
		bVar4 = ((Object)__this_01 == null);
		if (bVar4) {
			pSVar7 = local_70.ToString();
			pPVar2 = PhotonNetwork.NetworkingClient;
			if (pPVar2 != null) {
				local_50.klass = (Enum)typeof(ClientState);
				local_50.monitor = (IntPtr)0xffffffffffffffff;
				str3 = local_50.ToString();
				pSVar7 = String.Concat("Received OnSerialization for view ID ", pSVar7, ". We have no such PhotonView! Ignore this if you're joining or leaving a room. State: ", str3);
				Debug.LogWarning((object)pSVar7);
				return;
			}
			goto label_057e0d11;
		}
		if (__this_01 == null) goto label_057e0d11;
		if (Il2CppMethodInitialized_07544c8b == false) {
			Il2CppMethodInitialized_07544c8b = true;
			uVar5 = *(int)((long)&(__this_01._1).byval_arg.data + 4);
			if (uVar5 == 0xffffffff) goto label_057e09d0;
	joined_r0x057e0a3f: ;
			if (0 < (int)uVar5) {
	label_057e0782: ;
				if (Il2CppMethodInitialized_07544c8b == false) {
					Il2CppMethodInitialized_07544c8b = true;
					uVar5 = *(int)((long)&(__this_01._1).byval_arg.data + 4);
					if (uVar5 != 0xffffffff) goto label_057e07f7;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar9 = typeof(PhotonNetwork).static_fields;
					if (pPVar9.NetworkingClient != null) {
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
							pPVar9 = typeof(PhotonNetwork).static_fields;
						}
						uVar5 = (uint)pPVar9.currentLevelPrefix;
						*(uint)((long)&(__this_01._1).byval_arg.data + 4) = uVar5;
						goto label_057e07f7;
					}
					if (*(int)((long)&(__this_01._1).byval_arg.data + 4) == (int)correctPrefix) goto label_057e0a59;
				}
				else {
	label_057e07f7: ;
					if (uVar5 == (int)correctPrefix) goto label_057e0a59;
				}
				pSVar8 = (String[])new string[6];
				if (pSVar8 != null) {
					if ((int)pSVar8.Length != 0) {
						pSVar8[0] = "Received OnSerialization for view ID ";
						pSVar7 = local_70.ToString();
						if ((pSVar8.Length & 0xfffffffe) != 0) {
							pSVar8[1] = pSVar7;
							if (2 < (uint)pSVar8.Length) {
								pSVar8[2] = " with prefix ";
								pSVar7 = local_6a.ToString();
								if ((pSVar8.Length & 0xfffffffc) != 0) {
									pSVar8[3] = pSVar7;
									if (4 < (uint)pSVar8.Length) {
										pSVar8[4] = ". Our prefix is ";
										uVar5 = *(int)((long)&(__this_01._1).byval_arg.data + 4);
										if (uVar5 == 0xffffffff) {
											pPVar9 = typeof(PhotonNetwork).static_fields;
											if (pPVar9.NetworkingClient == null) {
												uVar5 = *(int)((long)&(__this_01._1).byval_arg.data + 4);
											}
											else {
												if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
													pPVar9 = typeof(PhotonNetwork).static_fields;
												}
												uVar5 = (uint)pPVar9.currentLevelPrefix;
												*(uint)((long)&(__this_01._1).byval_arg.data + 4) = uVar5;
											}
										}
										local_74 = uVar5;
										pSVar7 = local_74.ToString();
										if (5 < (uint)pSVar8.Length) {
											pSVar8[5] = pSVar7;
											pSVar7 = String.Concat(pSVar8);
											Debug.LogError((object)pSVar7);
											return;
										}
									}
								}
							}
						}
					}
	label_057e0d16: ;
					throw new IndexOutOfRangeException();
				}
				goto label_057e0d11;
			}
		}
		else {
			uVar5 = *(int)((long)&(__this_01._1).byval_arg.data + 4);
			if (uVar5 != 0xffffffff) goto joined_r0x057e0a3f;
	label_057e09d0: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar9 = typeof(PhotonNetwork).static_fields;
				pPVar2 = pPVar9.NetworkingClient;
			}
			else {
				pPVar9 = typeof(PhotonNetwork).static_fields;
				pPVar2 = pPVar9.NetworkingClient;
			}
			if (pPVar2 == null) {
				uVar5 = *(int)((long)&(__this_01._1).byval_arg.data + 4);
				goto joined_r0x057e0a3f;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar9 = typeof(PhotonNetwork).static_fields;
			}
			uVar5 = (uint)pPVar9.currentLevelPrefix;
			*(uint)((long)&(__this_01._1).byval_arg.data + 4) = uVar5;
			if (uVar5 != 0) goto label_057e0782;
		}
	label_057e0a59: ;
		if (*(byte)&(__this_01._1).byval_arg.data != 0) {
			__this_00 = PhotonNetwork.allowedReceivingGroups;
			if (__this_00 == null) goto label_057e0d11;
			bVar4 = __this_00.Contains(*(byte)&(__this_01._1).byval_arg.data);
			if (!bVar4) {
				return;
			}
		}
		if (*(int)&(__this_01._1).castClass == 1) {
			lastOnSerializeDataReceived = (Object[])(__this_01._1).element_class;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			data = PhotonNetwork.DeltaCompressionRead(lastOnSerializeDataReceived, data);
			if (data == null) {
				if (PhotonNetwork.LogLevel < 1) {
					return;
				}
				pSVar8 = (String[])new string[5];
				if (pSVar8 != null) {
					il2cpp_codegen_array_set_ref((Array)pSVar8, 0, (Il2CppObject *)"Skipping packet for ");
					pSVar7 = __this_01.name;
					il2cpp_codegen_array_set_ref((Array)pSVar8, 1, (object)pSVar7);
					il2cpp_codegen_array_set_ref((Array)pSVar8, 2, (Il2CppObject *)" [");
					local_74 = *(int)((long)&(__this_01._1).properties + 4);
					pSVar7 = local_74.ToString();
					il2cpp_codegen_array_set_ref((Array)pSVar8, 3, (object)pSVar7);
					il2cpp_codegen_array_set_ref((Array)pSVar8, 4, (Il2CppObject *)"] as we haven't received a full packet for delta compression yet. This is OK if it happens for the first few frames after joining a game.");
					pSVar7 = String.Concat(pSVar8);
					Debug.Log((object)pSVar7);
					return;
				}
				goto label_057e0d11;
			}
			targetAddress = (Object[]*)&(__this_01._1).element_class;
			*targetAddress = data;
		}
		pPVar3 = PhotonNetwork.serializeStreamIn;
		if (pPVar3 != null) {
			pPVar3.readData = data;
			pPVar3.currentItem = 3;
			pPVar3._IsWriting_k__BackingField = false;
			pPStack_60 = local_38;
			local_68 = CONCAT44(local_68._4_4_, networkTime);
			local_58 = __this_01;
			info.Sender = pPStack_60;
			info._0_8_ = local_68;
			info.photonView = (PhotonView)local_58;
			__this_01.DeserializeView(PhotonNetwork.serializeStreamIn, info);
			return;
		}
	label_057e0d11: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000DA")]
	[Address(RVA = "0x56E0200", Offset = "0x56DF200", VA = "0x56E0200")]
	private static List<object> DeltaCompressionWrite(List<object> previousContent, List<object> currentContent)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$DeltaCompressionWrite): 1 lines keep C-only constructs
		int iVar1;
		int capacity;
		bool bVar2;
		object pIVar3;
		object two;
		Queue<int> __this;
		Int32[] value;
		int iVar4;
		int iVar5;
		byte local_3a;
		byte local_39;
		Queue<int> local_38;

		if (((previousContent == null) ||(currentContent == null)) ||(iVar4 = previousContent._size, iVar4 != currentContent._size)) {
			return currentContent;
		}
		if (iVar4 < 4) {
	label_057e0416: ;
			previousContent = null;
		}
		else {
			local_39 = 0;
			pIVar3 = (object)local_39;
			previousContent.set_Item(1, pIVar3);
			if (3 < currentContent._size) {
				iVar4 = 3;
				iVar5 = 0;
				local_38 = null;
				do {
					pIVar3 = currentContent.get_Item(iVar4);
					two = previousContent.get_Item(iVar4);
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					}
					bVar2 = PhotonNetwork.AlmostEquals(pIVar3, two);
					if (bVar2) {
						iVar5 = iVar5 + 1;
						previousContent.set_Item(iVar4, null);
					}
					else {
						previousContent.set_Item(iVar4, pIVar3);
						if (pIVar3 == null) {
							__this = local_38;
							if (local_38 == null) {
								capacity = currentContent._size;
								__this = il2cpp_codegen_object_new(typeof(Queue<int>)) ;
								__this = new Queue<int>(capacity);
								if (__this == null) {
									throw new NullReferenceException();
								}
							}
							local_38 = __this;
							__this.Enqueue(iVar4);
						}
					}
					iVar4 = iVar4 + 1;
					iVar1 = currentContent._size;
				} while (iVar4 < iVar1);
				if (0 < iVar5) {
					if (iVar5 == iVar1 + -3) goto label_057e0416;
					local_3a = 1;
					pIVar3 = (object)local_3a;
					previousContent.set_Item(1, pIVar3);
					if (local_38 != null) {
						value = local_38.ToArray();
						previousContent.set_Item(2, ref value.obj);
					}
				}
			}
			pIVar3 = currentContent.get_Item(0);
			previousContent.set_Item(0, pIVar3);
		}
		return previousContent;
	}

	[Token(Token = "0x60000DB")]
	[Address(RVA = "0x56E0D20", Offset = "0x56DFD20", VA = "0x56E0D20")]
	private static object[] DeltaCompressionRead(object[] lastOnSerializeDataReceived, object[] incomingData)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$DeltaCompressionRead): 7 lines keep C-only constructs
		bool bVar1;
		sbyte pcVar2;
		Int32[] target;
		object pIVar3;
		object pIVar4;
		ulong uVar5;
		long lVar6;
		ulong uVar7;
		object* targetAddress;

		if (incomingData != null) {
			if ((incomingData.Length & 0xfffffffe) == 0) {
	label_057e0f4b: ;
				throw new IndexOutOfRangeException();
			}
			pIVar4 = incomingData[1];
			if (pIVar4 != null) {
				if ((pIVar4.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) {
					throw new InvalidCastException();
				}
				pcVar2 = il2cpp_vm_Object_Unbox(pIVar4);
				if (*pcVar2 != false) {
					if (lastOnSerializeDataReceived == null) {
						incomingData = null;
					}
					else {
						if ((uint)incomingData.Length < 3) goto label_057e0f4b;
						target = (Int32[])(incomingData[2] as int[]);
						if (3 < (int)incomingData.Length) {
							if (target == null) {
								uVar5 = incomingData.Length & 0xffffffff;
								uVar7 = 3;
								lVar6 = 0x38;
								do {
									if (uVar5 <= uVar7) goto label_057e0f4b;
									if (incomingData[uVar7] == null) {
										if ((uint)lastOnSerializeDataReceived.Length <= uVar7) goto label_057e0f4b;
										pIVar4 = lastOnSerializeDataReceived[uVar7];
										if (pIVar4 != null) {
											pIVar3 = il2cpp_vm_Object_IsInst(pIVar4, (((incomingData.obj).klass)._1).element_class);
											if (pIVar3 == null) goto label_057e0f5a;
											uVar5 = (ulong)(uint)incomingData.Length;
										}
										if (uVar5 <= uVar7) goto label_057e0f4b;
										incomingData[uVar7] = pIVar4;
										uVar5 = (ulong)(uint)incomingData.Length;
									}
									uVar7 = uVar7 + 1;
									lVar6 = lVar6 + 8;
								} while ((long)uVar7 < (long)(int)uVar5);
							}
							else {
								targetAddress = incomingData.m_Items + 3;
								uVar5 = 3;
								do {
									bVar1 = Extensions.Contains(target, (int32_t)uVar5);
									if (!bVar1) {
										uVar7 = (ulong)(uint)incomingData.Length;
										if (uVar7 <= uVar5) goto label_057e0f4b;
										if (*targetAddress == null) {
											if ((uint)lastOnSerializeDataReceived.Length <= uVar5) goto label_057e0f4b;
											pIVar4 = lastOnSerializeDataReceived[uVar5];
											if (pIVar4 != null) {
												pIVar3 = il2cpp_vm_Object_IsInst(pIVar4, (((incomingData.obj).klass)._1).element_class) ;
												if (pIVar3 == null) {
	label_057e0f5a: ;
													pIVar4 = new ArrayTypeMismatchException();
													throw pIVar4;
												}
												uVar7 = (ulong)(uint)incomingData.Length;
											}
											if (uVar7 <= uVar5) goto label_057e0f4b;
											*targetAddress = pIVar4;
										}
									}
									uVar5 = uVar5 + 1;
									targetAddress = targetAddress + 1;
								} while ((long)uVar5 < (long)(int)incomingData.Length);
							}
						}
					}
				}
				return incomingData;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000DC")]
	[Address(RVA = "0x56DFF00", Offset = "0x56DEF00", VA = "0x56DFF00")]
	private static bool AlmostEquals(IList<object> lastData, IList<object> currentContent)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AlmostEquals): 1 lines keep C-only constructs
		bool bVar3;
		uint uVar4;
		int iVar5;
		int iVar6;
		uint uVar7;
		object one;
		object two;

		uVar4 = (uint)(lastData == null && currentContent == null);
		if ((lastData != null) &&(currentContent != null)) {
			iVar5 = lastData.get_Item();
			iVar6 = currentContent.get_Item();
			uVar4 = 0;
			if (iVar5 == iVar6) {
				do {
					uVar7 = uVar4;
					iVar5 = currentContent.get_Item();
					if (iVar5 <= (int)uVar7) break;
					one = currentContent.get_Item(uVar7);
					two = lastData.get_Item(uVar7);
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					}
					bVar3 = PhotonNetwork.AlmostEquals(one, two);
					uVar4 = uVar7 + 1;
				} while (bVar3);
				uVar4 = (uint)(iVar5 <= (int)uVar7);
			}
		}
		return SUB41(uVar4, 0);
	}

	[Token(Token = "0x60000DD")]
	[Address(RVA = "0x56E1090", Offset = "0x56E0090", VA = "0x56E1090")]
	private static bool AlmostEquals(object one, object two)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$AlmostEquals): 26 lines keep C-only constructs
		float fVar1;
		float floatDiff;
		Vector2 second;
		Il2CppClass pIVar2;
		object two_00;
		Vector3 second_00;
		Quaternion second_01;
		sbyte cVar3;
		bool bVar4;
		int iVar5;
		object pIVar6;
		long lVar7;
		long lVar8;
		ulong uVar9;
		Vector3 pUVar10;
		Vector2 pUVar11;
		Quaternion pUVar12;
		float pfVar13;
		ulong uVar14;
		byte[] auVar15 = new byte[16];

		if ((one == null) || (two == null)) {
			bVar4 = one == null && two == null;
		}
		else {
			cVar3 = (*one.klass.vtable[0].methodPtr)(one,two,one.klass.vtable[0].method);
			bVar4 = true;
			if (cVar3 == false) {
				pIVar2 = one.klass;
				if (pIVar2 == typeof(Vector3)) {
					if ((two.klass._1).element_class != (typeof(Vector3)._1).element_class) {
						throw new InvalidCastException();
					}
					pUVar10 = il2cpp_vm_Object_Unbox(two);
					second_00 = *pUVar10;
					fVar1 = PhotonNetwork.PrecisionForVectorSynchronization;
					if ((one.klass._1).element_class != (typeof(Vector3)._1).element_class) {
	label_057e14eb: ;
						throw new InvalidCastException();
					}
					pUVar10 = il2cpp_vm_Object_Unbox(one);
					bVar4 = PunExtensions.AlmostEquals((UnityEngine_Vector3_o)*pUVar10, (Vector3)second_00, fVar1);
					if (bVar4) {
						return true;
					}
				}
				else if (pIVar2 == typeof(Vector2)) {
					if ((two.klass._1).element_class != (pIVar2._1).element_class) {
						throw new InvalidCastException();
					}
					pUVar11 = il2cpp_vm_Object_Unbox(two);
					second = *pUVar11;
					fVar1 = PhotonNetwork.PrecisionForVectorSynchronization;
					if ((one.klass._1).element_class != (typeof(Vector2)._1).element_class) goto label_057e14eb;
					pUVar11 = il2cpp_vm_Object_Unbox(one);
					bVar4 = PunExtensions.AlmostEquals((UnityEngine_Vector2_o)*pUVar11, (Vector2)second, fVar1);
					if (bVar4) {
						return true;
					}
				}
				else if (pIVar2 == typeof(Quaternion)) {
					pUVar12 = (Quaternion)il2cpp_runtime_helper_02abd3a0(two);
					second_01 = *pUVar12;
					fVar1 = PhotonNetwork.PrecisionForQuaternionSynchronization;
					pUVar12 = (Quaternion)il2cpp_runtime_helper_02abd3a0(one, typeof(Quaternion));
					bVar4 = PunExtensions.AlmostEquals((UnityEngine_Quaternion_o)*pUVar12, (Quaternion)second_01, fVar1);
					if (bVar4) {
						return true;
					}
				}
				else if (pIVar2 == g_data_07556740) {
					pfVar13 = (float)il2cpp_runtime_helper_02abd3a0(two);
					fVar1 = *pfVar13;
					floatDiff = PhotonNetwork.PrecisionForFloatSynchronization;
					pfVar13 = (float)il2cpp_runtime_helper_02abd3a0(one, g_data_07556740);
					bVar4 = PunExtensions.AlmostEquals(*pfVar13, fVar1, floatDiff);
					if (bVar4) {
						return true;
					}
				}
				else {
					pIVar6 = (one as object[]);
					if (pIVar6 != null) {
						lVar7 = il2cpp_runtime_helper_02abd4f0(one, typeof(object[]));
						auVar15 = il2cpp_runtime_helper_02abd4f0(two, typeof(object[]));
						lVar8 = auVar15._0_8_;
						if ((lVar7 == 0) || (lVar8 == 0)) {
							throw new NullReferenceException();
						}
						iVar5 = (int)*(ulong)(lVar7 + 0x18);
						if (iVar5 == *(int)(lVar8 + 0x18)) {
							if (iVar5 < 1) {
								return true;
							}
							uVar9 = *(ulong)(lVar7 + 0x18) & 0xffffffff;
							uVar14 = 0;
							while(true) {
								if ((uVar9 <= uVar14) || (*(uint)(lVar8 + 0x18) <= uVar14)) {
									throw new IndexOutOfRangeException();
								}
								pIVar6 = *(object*)(lVar7 + 0x20 + uVar14 * 8);
								two_00 = *(object*)(lVar8 + 0x20 + uVar14 * 8);
								if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
								}
								bVar4 = PhotonNetwork.AlmostEquals(pIVar6, two_00);
								if (!bVar4) break;
								uVar14 = uVar14 + 1;
								uVar9 = (ulong)*(uint)(lVar7 + 0x18);
								if ((long)(int)*(uint)(lVar7 + 0x18) <= (long)uVar14) {
									return bVar4;
								}
							}
							return bVar4;
						}
					}
				}
				bVar4 = false;
			}
		}
		return bVar4;
	}

	[Token(Token = "0x60000DE")]
	[Address(RVA = "0x56E1510", Offset = "0x56E0510", VA = "0x56E1510")]
	internal static bool GetMethod(MonoBehaviour monob, string methodType, out MethodInfo mi)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$GetMethod): 1 lines keep C-only constructs
		bool bVar1;
		Type type;
		List<object> __this;
		MethodInfo pSVar2;
		String __this_00;
		int index;

		*mi = null;
		index = 0;
		bVar1 = ((Object)monob == null);
		if (!bVar1) {
			index = 0;
			bVar1 = String.IsNullOrEmpty(methodType);
			if (!bVar1) {
				if (monob != null) {
					type = monob.GetType();
					__this = (List<object>)SupportClass.GetMethods(type, null) ;
					if (__this != null) {
						index = 0;
						if (0 < __this._size) {
							do {
								pSVar2 = __this.get_Item(index);
								if ((pSVar2 == null) ||(__this_00 = (String)pSVar2.unknown(), __this_00 == null)) goto label_057e1682;
								bVar1 = String.Equals(__this_00, methodType);
								if (bVar1) {
									*mi = pSVar2;
									index = 1;
									goto label_057e1670;
								}
								index = index + 1;
							} while (index < __this._size);
							index = 0;
						}
						goto label_057e1670;
					}
				}
	label_057e1682: ;
				throw new NullReferenceException();
			}
		}
	label_057e1670: ;
		return SUB41(index, 0);
	}

	[Token(Token = "0x60000DF")]
	[Address(RVA = "0x56C7D00", Offset = "0x56C6D00", VA = "0x56C7D00")]
	internal static void LoadLevelIfSynced()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$LoadLevelIfSynced): 9 lines keep C-only constructs
		sbyte cVar1;
		Hashtable pEVar2;
		bool bVar3;
		int iVar4;
		Room pPVar5;
		String b;
		String a;
		int piVar6;
		int piVar7;
		Il2CppClass pIVar8;

		if (Il2CppMethodInitialized_07544c79 == false) {
			Il2CppMethodInitialized_07544c79 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c7d24;
	label_057c7d93: ;
			if (Il2CppMethodInitialized_07544cc4 != false) goto label_057c7d2d;
	label_057c7da1: ;
			Il2CppMethodInitialized_07544cc4 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c7d3e;
	label_057c7dc5: ;
			cVar1 = PhotonNetwork.automaticallySyncScene;
			pIVar8 = typeof(PhotonNetwork);
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c7d93;
	label_057c7d24: ;
			if (Il2CppMethodInitialized_07544cc4 == false) goto label_057c7da1;
	label_057c7d2d: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c7dc5;
	label_057c7d3e: ;
			cVar1 = PhotonNetwork.automaticallySyncScene;
			pIVar8 = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar8;
		if (cVar1 != false) {
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) {
				bVar3 = PhotonNetwork.IsMasterClient;
				if (bVar3) {
					return;
				}
			}
			else {
				bVar3 = PhotonNetwork.IsMasterClient;
				if (bVar3) {
					return;
				}
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar5 = PhotonNetwork.CurrentRoom;
				pIVar8 = typeof(PhotonNetwork);
			}
			else {
				pPVar5 = PhotonNetwork.CurrentRoom;
				pIVar8 = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar8;
			if (pPVar5 != null) {
				pPVar5 = PhotonNetwork.CurrentRoom;
				if ((pPVar5 == null) ||(pEVar2 = pPVar5.customProperties, pEVar2 == null)) {
	label_057c7f9f: ;
					throw new NullReferenceException();
				}
				bVar3 = pEVar2.ContainsKey((Il2CppObject *)"curScn");
				if (bVar3) {
					pPVar5 = PhotonNetwork.CurrentRoom;
					if ((pPVar5 == null) ||(pEVar2 = pPVar5.customProperties, pEVar2 == null)) goto label_057c7f9f;
					b = (String)pEVar2.get_Item((Il2CppObject *)"curScn");
					if (b != null) {
						if (b.klass == g_data_07556710) {
							iVar4 = SceneManagerHelper.ActiveSceneBuildIndex;
							if ((b.klass._1).element_class !=((_union_14)&(g_data_07556710._1).element_class).genericMethod) goto label_057c7fa4;
							piVar6 = il2cpp_vm_Object_Unbox((object)b);
							if (iVar4 != *piVar6) {
								piVar7 = (int)il2cpp_runtime_helper_02abd3a0(b);
								PhotonNetwork.LoadLevel(*piVar7);
								return;
							}
						}
						else if (b.klass == g_data_07556758) {
							a = SceneManagerHelper.ActiveSceneName;
							if (b.klass == g_data_07556758) {
								bVar3 = (a != b);
								if (!bVar3) {
									return;
								}
								if (b.klass == g_data_07556758) {
									PhotonNetwork.LoadLevel(b);
									return;
								}
							}
	label_057c7fa4: ;
							throw new InvalidCastException();
						}
					}
				}
			}
		}
		return;
	}

	[Token(Token = "0x60000E0")]
	[Address(RVA = "0x56C7720", Offset = "0x56C6720", VA = "0x56C7720")]
	internal static void SetLevelInPropsIfSynced(object levelId)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$SetLevelInPropsIfSynced): 10 lines keep C-only constructs
		bool bVar2;
		sbyte cVar3;
		int iVar4;
		Room pPVar5;
		object pIVar6;
		String pSVar7;
		object pIVar8;
		AsyncOperation pUVar9;
		String str1;
		Hashtable pEVar10;
		uint puVar11;
		Il2CppClass pIVar12;
		uint local_3c;
		int local_38;
		int local_34;

		if (Il2CppMethodInitialized_07544c7a == false) {
			Il2CppMethodInitialized_07544c7a = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c7805;
	label_057c7752: ;
			if (Il2CppMethodInitialized_07544cc4 != false) goto label_057c775f;
	label_057c7817: ;
			Il2CppMethodInitialized_07544cc4 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c783b;
	label_057c7770: ;
			cVar3 = PhotonNetwork.automaticallySyncScene;
			pIVar12 = typeof(PhotonNetwork);
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c7752;
	label_057c7805: ;
			if (Il2CppMethodInitialized_07544cc4 == false) goto label_057c7817;
	label_057c775f: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c7770;
	label_057c783b: ;
			cVar3 = PhotonNetwork.automaticallySyncScene;
			pIVar12 = typeof(PhotonNetwork);
		}
		if (cVar3 == false) {
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar12;
			return;
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar12;
		if ((pIVar12._2).cctor_finished_or_no_cctor == 0) {
			bVar2 = PhotonNetwork.IsMasterClient;
			pIVar12 = typeof(PhotonNetwork);
		}
		else {
			bVar2 = PhotonNetwork.IsMasterClient;
			pIVar12 = typeof(PhotonNetwork);
		}
		if (!bVar2) {
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar12;
			return;
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar12;
		if ((pIVar12._2).cctor_finished_or_no_cctor == 0) {
			pPVar5 = PhotonNetwork.CurrentRoom;
			pIVar12 = typeof(PhotonNetwork);
		}
		else {
			pPVar5 = PhotonNetwork.CurrentRoom;
			pIVar12 = typeof(PhotonNetwork);
		}
		if (pPVar5 == null) {
			typeof(PhotonNetwork) = (PhotonNetwork)pIVar12;
			return;
		}
		typeof(PhotonNetwork) = (PhotonNetwork)pIVar12;
		if (levelId == null) {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			Debug.LogError((Il2CppObject *)"Parameter levelId can't be null!");
			return;
		}
		pPVar5 = PhotonNetwork.CurrentRoom;
		if ((pPVar5 == null) ||(pEVar10 = pPVar5.customProperties, pEVar10 == null)) goto label_057c7c8d;
		bVar2 = pEVar10.ContainsKey((Il2CppObject *)"curScn");
		if (bVar2) {
			pPVar5 = PhotonNetwork.CurrentRoom;
			if ((pPVar5 == null) ||(pEVar10 = pPVar5.customProperties, pEVar10 == null)) goto label_057c7c8d;
			pIVar6 = pEVar10.get_Item((Il2CppObject *)"curScn");
			cVar3 = (*levelId.klass.vtable[0].methodPtr)(levelId,pIVar6,levelId.klass.vtable[0].method);
			if (cVar3 != false) {
				return;
			}
			iVar4 = SceneManagerHelper.ActiveSceneBuildIndex;
			pSVar7 = SceneManagerHelper.ActiveSceneName;
			local_34 = iVar4;
			pIVar8 = (object)local_34;
			cVar3 = (*levelId.klass.vtable[0].methodPtr)(levelId,pIVar8,levelId.klass.vtable[0].method);
			if (cVar3 != false) {
				if (pIVar6 == null) goto label_057c7c8d;
				cVar3 = (*pIVar6.klass.vtable[0].methodPtr)(pIVar6,pSVar7,pIVar6.klass.vtable[0].method);
				if (cVar3 != false) {
					return;
				}
			}
			cVar3 = (*levelId.klass.vtable[0].methodPtr)(levelId,pSVar7,levelId.klass.vtable[0].method);
			if (cVar3 != false) {
				local_38 = iVar4;
				pIVar8 = (object)local_38;
				if (pIVar6 == null) goto label_057c7c8d;
				cVar3 = (*pIVar6.klass.vtable[0].methodPtr)(pIVar6,pIVar8,pIVar6.klass.vtable[0].method);
				if (cVar3 != false) {
					return;
				}
			}
		}
		pUVar9 = PhotonNetwork._AsyncLevelLoadingOperation;
		if (pUVar9 != null) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pUVar9 = PhotonNetwork._AsyncLevelLoadingOperation;
				if (pUVar9 == null) goto label_057c7c8d;
			}
			bVar2 = pUVar9.isDone;
			pSVar7 = "PUN cancels an ongoing async level load, as another scene should be loaded. Next scene to load: ";
			if (bVar2) {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c7a9d;
	label_057c7b50: ;
				pUVar9 = PhotonNetwork._AsyncLevelLoadingOperation;
			}
			else {
				str1 = (String)(*levelId.klass.vtable[3].methodPtr)(levelId,levelId.klass.vtable[3].method);
				pSVar7 = String.Concat(pSVar7, str1);
				Debug.LogWarning((object)pSVar7);
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c7b50;
	label_057c7a9d: ;
				pUVar9 = PhotonNetwork._AsyncLevelLoadingOperation;
			}
			if (pUVar9 == null) goto label_057c7c8d;
			pUVar9.allowSceneActivation = false;
			PhotonNetwork._AsyncLevelLoadingOperation = null;
		}
		pEVar10 = new Hashtable();
		if (levelId.klass == g_data_07556710) {
			puVar11 = (uint)il2cpp_runtime_helper_02abd3a0(levelId);
			local_3c = *puVar11;
			levelId = (object)local_3c;
			if (pEVar10 == null) goto label_057c7c8d;
	label_057c7c3c: ;
			pEVar10.set_Item((Il2CppObject *)"curScn", levelId);
		}
		else {
			if (levelId.klass == g_data_07556758) {
				if (pEVar10 == null) goto label_057c7c8d;
				goto label_057c7c3c;
			}
			Debug.LogError((Il2CppObject *)"Parameter levelId must be int or string!");
		}
		pPVar5 = PhotonNetwork.CurrentRoom;
		if (pPVar5 != null) {
			pPVar5.SetCustomProperties(pEVar10, null, null);
			PhotonNetwork.SendAllOutgoingCommands();
			return;
		}
	label_057c7c8d: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000E1")]
	[Address(RVA = "0x56E1690", Offset = "0x56E0690", VA = "0x56E1690")]
	private static void OnEvent(EventData photonEvent)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OnEvent): 98 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		int value;
		int iVar3;
		HashSet<object> pSVar4;
		NonAllocDictionary<int, PhotonView> pEVar5;
		IntPtr pvVar6;
		Enum pSVar7;
		bool bVar8;
		int iVar9;
		int iVar10;
		LoadBalancingClient pPVar11;
		Player pPVar12;
		int piVar13;
		byte pbVar14;
		Room pPVar15;
		GameObject go;
		Hashtable pEVar16;
		int piVar17;
		object pIVar18;
		object pIVar19;
		Object[] pSVar20;
		Action<PhotonView, Player> pSVar21;
		String[] pSVar22;
		String pSVar23;
		String pSVar24;
		String* ppSVar25;
		PhotonView __this;
		ushort correctPrefix;
		Il2CppClass extraout_RDX_03;
		Il2CppClass extraout_RDX_04;
		Il2CppClass pIVar26;
		int iVar28;
		Hashtable rpcData;
		long lVar30;
		long lVar31;
		uint uVar32;
		byte[] auVar33 = new byte[16];
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar34;
		int iStack_b8;
		int iStack_b4;
		Player pPStack_b0;
		int iStack_a8;
		int iStack_a4;
		Enum SStack_a0;
		int iStack_90;
		object pIStack_88;
		int iStack_7c;
		int iStack_78;
		int iStack_74;
		Component pUStack_70;
		int iStack_64;
		uint uStack_60;
		int iStack_5c;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_58;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_48;

		if (Il2CppMethodInitialized_07544c7b == false) {
			il2cpp_codegen_initialize_runtime_metadata(&"; ");
			Il2CppMethodInitialized_07544c7b = true;
		}
		iStack_74 = 0;
		pUStack_70 = null;
		iStack_78 = 0;
		iStack_b4 = 0;
		iStack_a4 = 0;
		iStack_7c = 0;
		EStack_58._index = 0;
		EStack_58._4_4_ = 0;
		EStack_58._dict = null;
		EStack_48._index = 0;
		EStack_48._4_4_ = 0;
		EStack_48._dict = null;
		if (photonEvent == null) goto label_057e3496;
		pPVar12 = null;
		iVar9 = photonEvent.Sender;
		iStack_5c = iVar9;
		if (0 < iVar9) {
			pPVar11 = PhotonNetwork.NetworkingClient;
			if (pPVar11 == null) goto label_057e3496;
			if (pPVar11._CurrentRoom_k__BackingField == null) {
				pPVar12 = null;
			}
			else {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pPVar11 = PhotonNetwork.NetworkingClient;
					if (pPVar11 == null) goto label_057e3496;
				}
				pPVar15 = pPVar11._CurrentRoom_k__BackingField;
				if (pPVar15 == null) goto label_057e3496;
				pPVar12 = pPVar15.GetPlayer(iVar9, false);
			}
		}
		pPStack_b0 = pPVar12;
		switch(photonEvent.Code) {
		case 200:
			pEVar16 = (Hashtable)photonEvent.CustomData;
			pIVar26 = extraout_RDX_03;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pIVar26 = extraout_RDX_04;
			}
			if (pEVar16 != null) {
				pIVar26 = (Il2CppClass)pEVar16.klass;
				bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if (bVar1 <= (pIVar26._2).typeHierarchyDepth) {
					pIVar26 = (Il2CppClass)(pIVar26._2).typeHierarchy;
					rpcData = null;
					if (*(Hashtable*)((long)(pIVar26.vtable + -0x14) + (ulong)bVar1 * 8) == typeof(Hashtable)) {
						rpcData = pEVar16;
					}
					goto label_057e2ee5;
				}
			}
			rpcData = null;
	label_057e2ee5: ;
			PhotonNetwork.ExecuteRpc(rpcData, pPStack_b0);
			return;
		case 0xc9:
		case 0xce:
			pIVar18 = photonEvent.get_Item(0xf5);
			pIVar26 = typeof(object[]);
			if (pIVar18 != null) {
				pIVar19 = (pIVar18 as object[]);
				if (pIVar19 == null) {
					throw new InvalidCastException();
				}
				if (*(int)&pIVar19[1].monitor != 0) {
					pIVar26 = pIVar19[2].klass;
					if (pIVar26 == null) break;
					if ((((pIVar26._1).image)._1).element_class != (g_data_07556710._1).element_class) {
	label_057e34b9: ;
						throw new InvalidCastException();
					}
					piVar13 = il2cpp_vm_Object_Unbox((object)pIVar26);
					uVar32 = (uint)pIVar19[1].monitor;
					if (((ulong)pIVar19[1].monitor & 0xfffffffe) != 0) {
						iVar10 = *piVar13;
						pIVar18 = pIVar19[2].monitor;
						if (pIVar18 == null) {
							correctPrefix = 0;
						}
						else {
							if ((pIVar18.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_057e34b9;
							pbVar14 = il2cpp_vm_Object_Unbox(pIVar18);
							correctPrefix = (ushort)*pbVar14;
							uVar32 = *(uint)&pIVar19[1].monitor;
						}
						if ((int)uVar32 < 3) {
							return;
						}
						lVar31 = 6;
						while (lVar31 - 4U < (ulong)uVar32) {
							pSVar20 = (Object[])((object)(&pIVar19.klass)[lVar31] as object[]) ;
							if (pSVar20 == null) {
								return;
							}
							PhotonNetwork.OnSerializeRead(pSVar20, pPStack_b0, iVar10, correctPrefix);
							uVar32 = *(uint)&pIVar19[1].monitor;
							lVar30 = lVar31 + -3;
							lVar31 = lVar31 + 1;
							if ((int)uVar32 <= lVar30) {
								return;
							}
						}
					}
				}
				goto label_057e349b;
			}
			break;
		case 0xca:
			pEVar16 = (Hashtable)photonEvent.CustomData;
			if (pEVar16 != null) {
				bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if (((pEVar16.klass._2).typeHierarchyDepth < bVar1) ||((pEVar16.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) {
	label_057e34c9: ;
					throw new InvalidCastException();
				}
			}
			PhotonNetwork.NetworkInstantiate(pEVar16, pPStack_b0);
			return;
		case 0xcb:
			pPVar12 = pPStack_b0;
			pSVar23 = "CloseConnection received from ";
			if (PhotonNetwork.EnableCloseConnection == false) {
				if (pPStack_b0 == null) {
					pSVar24 = null;
				}
				else {
					pSVar24 = pPStack_b0.ToString();
				}
				pSVar23 = String.Concat(pSVar23, pSVar24, ". PhotonNetwork.EnableCloseConnection is false. Ignoring the request (this client stays in the room).");
	label_057e3066: ;
				Debug.LogWarning((object)pSVar23);
				return;
			}
			if (pPStack_b0 != null) {
				bVar8 = pPStack_b0.IsMasterClient;
				if (bVar8) {
					if (PhotonNetwork.EnableCloseConnection == false) {
						return;
					}
					PhotonNetwork.LeaveRoom(false);
					return;
				}
			}
			pSVar22 = (String[])new string[5];
			if (pSVar22 != null) {
				if ((int)pSVar22.Length != 0) {
					pSVar22[0] = "CloseConnection received from ";
					if (pPVar12 == null) {
						pSVar23 = null;
					}
					else {
						pSVar23 = pPVar12.ToString();
					}
					if ((pSVar22.Length & 0xfffffffe) != 0) {
						pSVar22[1] = pSVar23;
						if (2 < (uint)pSVar22.Length) {
							pSVar22[2] = ". That player is not the Master Client. ";
							pPVar12 = PhotonNetwork.MasterClient;
							if (pPVar12 == null) {
								pSVar23 = null;
							}
							else {
								pSVar23 = pPVar12.ToString();
							}
							if ((pSVar22.Length & 0xfffffffc) != 0) {
								pSVar22[3] = pSVar23;
								if (4 < (uint)pSVar22.Length) {
									pSVar22[4] = " is.";
									pSVar23 = String.Concat(pSVar22);
									goto label_057e3066;
								}
							}
						}
					}
				}
				goto label_057e349b;
			}
			break;
		case 0xcc:
			pEVar16 = (Hashtable)photonEvent.CustomData;
			if (pEVar16 != null) {
				bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if (((pEVar16.klass._2).typeHierarchyDepth < bVar1) ||((pEVar16.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) goto label_057e34c9;
			}
			if ((pEVar16 != null) &&(pIVar18 = pEVar16.get_Item(PhotonNetwork.keyByteZero), pIVar18 != null)) {
				if ((pIVar18.klass._1).element_class != (g_data_07556710._1).element_class) {
	label_057e34dc: ;
					throw new InvalidCastException();
				}
				piVar13 = il2cpp_vm_Object_Unbox(pIVar18);
				iStack_74 = *piVar13;
				pUStack_70 = null;
				pEVar5 = PhotonNetwork.photonViewList;
				if (pEVar5 != null) {
					bVar8 = pEVar5.TryGetValue(iStack_74, (object*)&pUStack_70);
					if (!bVar8) {
						pSVar23 = iStack_74.ToString();
						pSVar24 = iStack_5c.ToString();
						pSVar23 = String.Concat("Ev Destroy Failed. Could not find PhotonView with instantiationId ", pSVar23, ". Sent by actorNr: ", pSVar24);
						Debug.LogError((object)pSVar23);
						return;
					}
					if (pUStack_70 != null) {
						go = pUStack_70.gameObject;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						}
						PhotonNetwork.RemoveInstantiatedGO(go, true);
						return;
					}
				}
			}
			break;
		default: ;
			return;
		case 0xcf:
			pEVar16 = (Hashtable)photonEvent.CustomData;
			if (pEVar16 == null) {
				return;
			}
			bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
			if ((pEVar16.klass._2).typeHierarchyDepth < bVar1) {
				return;
			}
			if ((pEVar16.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable)) {
				return;
			}
			pIVar18 = pEVar16.get_Item(PhotonNetwork.keyByteZero);
			if (pIVar18 != null) {
				if ((pIVar18.klass._1).element_class != (g_data_07556710._1).element_class) goto label_057e34dc;
				pIVar26 = g_data_07556710;
				piVar17 = il2cpp_vm_Object_Unbox(pIVar18);
				iVar9 = *piVar17;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				if (iVar9 < 0) {
					if (uVar2 == 0) {
					}
					PhotonNetwork.DestroyAll(true);
					return;
				}
				if (uVar2 == 0) {
				}
	label_057e1d44: ;
				PhotonNetwork.DestroyPlayerObjects(iVar9, true);
				return;
			}
			break;
		case 0xd1:
			pIVar18 = photonEvent.CustomData;
			pIVar26 = typeof(int[]);
			if (pIVar18 == null) break;
			pIVar19 = (pIVar18 as int[]);
			if (pIVar19 == null) {
	label_057e34be: ;
				throw new InvalidCastException();
			}
			if (*(int)&pIVar19[1].monitor == 0) goto label_057e349b;
			iVar10 = *(int)&pIVar19[2].klass;
			iStack_78 = iVar10;
			if (*(int)&pIVar19[1].monitor == 1) goto label_057e349b;
			iVar28 = *(int)((long)&pIVar19[2].klass + 4);
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544c60 != false) goto label_057e1dd8;
	label_057e27ac: ;
				Il2CppMethodInitialized_07544c60 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057e1df2;
	label_057e27e5: ;
				SStack_a0.klass = null;
				pEVar5 = PhotonNetwork.photonViewList;
			}
			else {
				if (Il2CppMethodInitialized_07544c60 == false) goto label_057e27ac;
	label_057e1dd8: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057e27e5;
	label_057e1df2: ;
				SStack_a0.klass = null;
				pEVar5 = PhotonNetwork.photonViewList;
			}
			if (pEVar5 == null) break;
			pEVar5.TryGetValue(iVar10, (object*)&SStack_a0);
			pSVar7 = SStack_a0.klass;
			bVar8 = ((Object)pSVar7 == null);
			if (bVar8) {
				pSVar23 = iStack_78.ToString();
				pSVar23 = String.Concat("Can't find PhotonView of incoming OwnershipRequest. ViewId not found: ", pSVar23);
	label_057e3397: ;
				Debug.LogWarning((object)pSVar23);
				return;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			if (PhotonNetwork.LogLevel == 1) {
				pIStack_88 = (object)CONCAT44(pIStack_88._4_4_, iVar28);
				pSVar20 = (Object[])new object[7];
				SStack_a0.klass = (Enum)CONCAT44(SStack_a0.klass._4_4_, iVar9);
				pIVar18 = (object)SStack_a0;
				if (pSVar20 == null) break;
				if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((pSVar20.obj).klass)._1).element_class), pIVar19 == null)) {
	label_057e34aa: ;
					pIVar18 = new ArrayTypeMismatchException();
					throw pIVar18;
				}
				if ((int)pSVar20.Length == 0) {
	label_057e349b: ;
					throw new IndexOutOfRangeException();
				}
				pSVar20[0] = pIVar18;
				iStack_b8 = iVar10;
				pIVar18 = (object)iStack_b8;
				if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((pSVar20.obj).klass)._1).element_class), pIVar19 == null)) goto label_057e34aa;
				if ((pSVar20.Length & 0xfffffffe) == 0) goto label_057e349b;
				pSVar20[1] = pIVar18;
				iStack_a8 = (int32_t)pIStack_88;
				pIVar18 = (object)iStack_a8;
				if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((pSVar20.obj).klass)._1).element_class), pIVar19 == null)) goto label_057e34aa;
				if ((uint)pSVar20.Length < 3) goto label_057e349b;
				pSVar20[2] = pIVar18;
				if (pSVar7 == null) break;
				uStack_60 = *(uint)&(pSVar7._1).events;
				pIVar18 = (object)uStack_60;
				if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((pSVar20.obj).klass)._1).element_class), pIVar19 == null)) goto label_057e34aa;
				if ((pSVar20.Length & 0xfffffffc) == 0) goto label_057e349b;
				pSVar20[3] = pIVar18;
				pSVar23 = "OwnershipRequest. actorNr {0} requests view {1} from {2}. current pv owner: {3} is {4}. isMine: {6} master client: {5}";
				pvVar6 = (pSVar7._1);
				if ((pvVar6 == null) || (*(sbyte)((long)pvVar6 + 0x30) != false)) {
					ppSVar25 = &"inactive";
				}
				else {
					ppSVar25 = &"active";
				}
				pSVar24 = *ppSVar25;
				il2cpp_codegen_array_element_type_check((Array)pSVar20, (object)pSVar24);
				il2cpp_runtime_helper_02ac8d90(pSVar20, 4, pSVar24);
				pPVar12 = PhotonNetwork.MasterClient;
				if (pPVar12 == null) break;
				SStack_a0.klass = (Enum)CONCAT44(SStack_a0.klass._4_4_, pPVar12.actorNumber);
				pIVar18 = (object)SStack_a0;
				il2cpp_codegen_array_element_type_check((Array)pSVar20, pIVar18);
				il2cpp_runtime_helper_02ac8d90(pSVar20, 5, pIVar18);
				iStack_b8 = CONCAT31(iStack_b8._1_3_, *(byte)&(pSVar7._1).typeMetadataHandle);
				pIVar18 = (object)iStack_b8;
				il2cpp_codegen_array_element_type_check((Array)pSVar20, pIVar18);
				il2cpp_runtime_helper_02ac8d90(pSVar20, 6, pIVar18);
				pSVar23 = String.Format(pSVar23, pSVar20);
				Debug.Log((object)pSVar23);
				iVar28 = (int32_t)pIStack_88;
			}
			else if (pSVar7 == null) break;
			iStack_90 = *(int)&(pSVar7._1).declaringType;
			if (iStack_90 != 2) {
				if (iStack_90 != 1) {
					SStack_a0.klass = (Enum)typeof(OwnershipOption);
					SStack_a0.monitor = (IntPtr)0xffffffffffffffff;
					pSVar23 = SStack_a0.ToString();
					pSVar23 = String.Concat("Ownership mode == ", pSVar23, ". Ignoring request.");
					goto label_057e3397;
				}
				iVar3 = *(int)&(pSVar7._1).events;
				if (iVar28 != iVar3) {
					if (iVar28 == 0) {
						pPVar12 = PhotonNetwork.MasterClient;
						if (pPVar12 == null) break;
						if ((iVar3 != 0) && (iVar3 != pPVar12.actorNumber)) goto label_057e342c;
					}
					else if (iVar3 != 0) {
	label_057e342c: ;
						pSVar21 = PhotonNetwork.OnOwnershipTransferFailedEv;
						if (pSVar21 == null) {
							return;
						}
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057e347e;
						pSVar21 = PhotonNetwork.OnOwnershipTransferFailedEv;
						goto label_057e3479;
					}
				}
				pvVar6 = (pSVar7._1);
				pSVar7.OwnerActorNr = iVar9;
				pSVar7.ControllerActorNr = iVar9;
				pSVar21 = PhotonNetwork.OnOwnershipTransferedEv;
				if (pSVar21 == null) {
					return;
				}
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pSVar21 = PhotonNetwork.OnOwnershipTransferedEv;
					if (pSVar21 == null) break;
				}
				(*(code)pSVar21.invoke_impl)(pSVar21.method_code,pSVar7,pvVar6,pSVar21.method);
				return;
			}
			pSVar21 = PhotonNetwork.OnOwnershipRequestEv;
			if (pSVar21 == null) {
				return;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057e347e;
			pSVar21 = PhotonNetwork.OnOwnershipRequestEv;
	label_057e3479: ;
			if (pSVar21 != null) {
	label_057e347e: ;
				(*(code)pSVar21.invoke_impl)(pSVar21.method_code,pSVar7,pPStack_b0,pSVar21.method);
				return;
			}
			break;
		case 0xd2:
			pIVar18 = photonEvent.CustomData;
			pIVar26 = typeof(int[]);
			if (pIVar18 == null) break;
			pIVar19 = (pIVar18 as int[]);
			pPVar12 = pPStack_b0;
			if (pIVar19 == null) goto label_057e34be;
			if (*(int)&pIVar19[1].monitor == 0) goto label_057e349b;
			iVar10 = *(int)&pIVar19[2].klass;
			iStack_b4 = iVar10;
			if (*(int)&pIVar19[1].monitor == 1) goto label_057e349b;
			iStack_a4 = *(int)((long)&pIVar19[2].klass + 4);
			if (0 < PhotonNetwork.LogLevel) {
				pSVar22 = (String[])new string[6];
				if (pSVar22 == null) break;
				if ((int)pSVar22.Length == 0) goto label_057e349b;
				pSVar22[0] = "Ev OwnershipTransfer. ViewID ";
				pSVar23 = iStack_b4.ToString();
				if ((pSVar22.Length & 0xfffffffe) == 0) goto label_057e349b;
				pSVar22[1] = pSVar23;
				if ((uint)pSVar22.Length < 3) goto label_057e349b;
				pSVar22[2] = " to: ";
				pSVar23 = iStack_a4.ToString();
				if ((pSVar22.Length & 0xfffffffc) == 0) goto label_057e349b;
				pSVar22[3] = pSVar23;
				if ((uint)pSVar22.Length < 5) goto label_057e349b;
				pSVar22[4] = " Time: ";
				iVar10 = Environment.TickCount;
				iStack_7c = iVar10 % 1000;
				pSVar23 = iStack_7c.ToString();
				if ((uint)pSVar22.Length < 6) goto label_057e349b;
				pSVar22[5] = pSVar23;
				pSVar23 = String.Concat(pSVar22);
				Debug.Log((object)pSVar23);
				iVar10 = iStack_b4;
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544c60 != false) goto label_057e258a;
	label_057e2a57: ;
				Il2CppMethodInitialized_07544c60 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057e25a4;
	label_057e2a90: ;
				SStack_a0.klass = null;
				pEVar5 = PhotonNetwork.photonViewList;
			}
			else {
				if (Il2CppMethodInitialized_07544c60 == false) goto label_057e2a57;
	label_057e258a: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057e2a90;
	label_057e25a4: ;
				SStack_a0.klass = null;
				pEVar5 = PhotonNetwork.photonViewList;
			}
			if (pEVar5 != null) {
				pEVar5.TryGetValue(iVar10, (object*)&SStack_a0);
				pSVar7 = SStack_a0.klass;
				bVar8 = ((Object)pSVar7 != null);
				if (bVar8) {
					if (pSVar7 != null) {
						iVar9 = *(int)&(pSVar7._1).declaringType;
						if ((iVar9 == 1) ||((iVar9 == 2 && ((pPVar12 == (pSVar7._1).interopData || (pPVar12 == (pSVar7._1))))))) {
							pvVar6 = (pSVar7._1);
							pSVar7.OwnerActorNr = iStack_a4;
							pSVar7.ControllerActorNr = iStack_a4;
							pSVar21 = PhotonNetwork.OnOwnershipTransferedEv;
							if (pSVar21 == null) {
								return;
							}
							if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
								pSVar21 = PhotonNetwork.OnOwnershipTransferedEv;
								if (pSVar21 == null) break;
							}
							(*(code)pSVar21.invoke_impl)(pSVar21.method_code,pSVar7,pvVar6,pSVar21.method);
							return;
						}
						if (PhotonNetwork.LogLevel < 1) {
							return;
						}
						iVar9 = *(int)&(pSVar7._1).declaringType;
						pSVar22 = (String[])new string[5];
						if (iVar9 == 2) {
							if (pSVar22 != null) {
								il2cpp_codegen_array_set_ref((Array)pSVar22, 0, (Il2CppObject *)"Failed incoming OwnershipTransfer attempt for '");
								pSVar23 = pSVar7.name;
								il2cpp_codegen_array_set_ref((Array)pSVar22, 1, (object)pSVar23);
								il2cpp_codegen_array_set_ref((Array)pSVar22, 2, (Il2CppObject *)"; ");
								pSVar23 = iStack_b4.ToString();
								il2cpp_codegen_array_set_ref((Array)pSVar22, 3, (object)pSVar23);
								ppSVar25 = &" - photonView has OwnershipTransfer set to OwnershipOption.Request, but Player attempting to change owner is not the current owner/controller.";
								goto label_057e310d;
							}
						}
						else if (pSVar22 != null) {
							il2cpp_codegen_array_set_ref((Array)pSVar22, 0, (Il2CppObject *)"Failed incoming OwnershipTransfer attempt for '");
							pSVar23 = pSVar7.name;
							il2cpp_codegen_array_set_ref((Array)pSVar22, 1, (object)pSVar23);
							il2cpp_codegen_array_set_ref((Array)pSVar22, 2, (Il2CppObject *)"; ");
							pSVar23 = iStack_b4.ToString();
							il2cpp_codegen_array_set_ref((Array)pSVar22, 3, (object)pSVar23);
							ppSVar25 = &" - photonView has OwnershipTransfer set to OwnershipOption.Fixed.";
	label_057e310d: ;
							il2cpp_codegen_array_set_ref((Array)pSVar22, 4, (object)*ppSVar25);
							pSVar23 = String.Concat(pSVar22);
							Debug.Log((object)pSVar23);
							return;
						}
					}
				}
				else {
					if (PhotonNetwork.LogLevel < 0) {
						return;
					}
					pSVar20 = (Object[])new object[3];
					SStack_a0.klass = (Enum)CONCAT44(SStack_a0.klass._4_4_, iStack_b4);
					pIVar18 = (object)SStack_a0;
					if (pSVar20 != null) {
						il2cpp_codegen_array_element_type_check((Array)pSVar20, pIVar18);
						il2cpp_runtime_helper_02ac8d90(pSVar20, 0, pIVar18);
						iStack_b8 = iStack_a4;
						pIVar18 = (object)iStack_b8;
						il2cpp_codegen_array_element_type_check((Array)pSVar20, pIVar18);
						il2cpp_runtime_helper_02ac8d90(pSVar20, 1, pIVar18);
						iStack_a8 = iVar9;
						pIVar18 = (object)iStack_a8;
						il2cpp_codegen_array_element_type_check((Array)pSVar20, pIVar18);
						il2cpp_runtime_helper_02ac8d90(pSVar20, 2, pIVar18);
						Debug.LogErrorFormat("Failed to find a PhotonView with ID={0} for incoming OwnershipTransfer event (newOwnerActorNumber={1}), sender={2}", pSVar20);
						return;
					}
				}
			}
			break;
		case 0xd4:
			pSVar4 = (HashSet<object>)PhotonNetwork.reusablePVHashset;
			if (pSVar4 == null) break;
			pSVar4.Clear();
			pIVar18 = photonEvent.CustomData;
			pIVar26 = typeof(int[]);
			if (pIVar18 == null) break;
			iStack_64 = iVar9;
			pIVar19 = (pIVar18 as int[]);
			if (pIVar19 == null) goto label_057e34be;
			pPStack_b0 = (Player)CONCAT44(pPStack_b0._4_4_, *(int)&pIVar19[1].monitor);
			if (0 < *(int)&pIVar19[1].monitor) {
				uVar32 = 0;
				pIStack_88 = pIVar19;
				do {
					if (*(uint)&pIVar19[1].monitor <= uVar32) goto label_057e349b;
					if (*(uint)&pIVar19[1].monitor <= uVar32 + 1) goto label_057e349b;
					iVar10 = *(int)((long)&pIVar19[2].klass + (long)(int)uVar32 * 4);
					value = *(int)((long)&pIVar19[2].klass + (long)(int)(uVar32 + 1) * 4);
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						if (Il2CppMethodInitialized_07544c60 != false) goto label_057e202a;
	label_057e206e: ;
						Il2CppMethodInitialized_07544c60 = true;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057e2040;
	label_057e209f: ;
						SStack_a0.klass = null;
						pEVar5 = PhotonNetwork.photonViewList;
					}
					else {
						if (Il2CppMethodInitialized_07544c60 == false) goto label_057e206e;
	label_057e202a: ;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057e209f;
	label_057e2040: ;
						SStack_a0.klass = null;
						pEVar5 = PhotonNetwork.photonViewList;
					}
					if (pEVar5 == null) goto label_057e3496;
					pEVar5.TryGetValue(iVar10, (object*)&SStack_a0);
					pSVar7 = SStack_a0.klass;
					bVar8 = ((Object)pSVar7 == null);
					if (bVar8) {
						if (-1 < PhotonNetwork.LogLevel) {
							pSVar20 = (Object[])new object[3];
							SStack_a0.klass = (Enum)CONCAT44(SStack_a0.klass._4_4_, iVar10);
							pIVar18 = (object)SStack_a0;
							iVar10 = iStack_64;
							if (pSVar20 == null) goto label_057e3496;
							if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((pSVar20.obj).klass)._1).element_class), pIVar19 == null)) goto label_057e34aa;
							if ((int)pSVar20.Length == 0) goto label_057e349b;
							pSVar20[0] = pIVar18;
							iStack_b8 = value;
							pIVar18 = (object)iStack_b8;
							if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((pSVar20.obj).klass)._1).element_class), pIVar19 == null)) goto label_057e34aa;
							if ((pSVar20.Length & 0xfffffffe) == 0) goto label_057e349b;
							pSVar20[1] = pIVar18;
							iStack_a8 = iVar10;
							pIVar18 = (object)iStack_a8;
							if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((pSVar20.obj).klass)._1).element_class), pIVar19 == null)) goto label_057e34aa;
							if ((uint)pSVar20.Length < 3) goto label_057e349b;
							pSVar20[2] = pIVar18;
							Debug.LogErrorFormat("Failed to find a PhotonView with ID={0} for incoming OwnershipUpdate event (newOwnerActorNumber={1}), sender={2}. If you load scenes, make sure to pause the message queue.", pSVar20);
							pIVar19 = pIStack_88;
						}
					}
					else {
						if (pSVar7 == null) goto label_057e3496;
						pvVar6 = (pSVar7._1);
						pPVar15 = PhotonNetwork.CurrentRoom;
						if (pPVar15 == null) goto label_057e3496;
						auVar33 = (byte[])pPVar15.GetPlayer(value, true);
						pSVar7.OwnerActorNr = value;
						pSVar7.ControllerActorNr = value;
						pSVar4 = (HashSet<object>)PhotonNetwork.reusablePVHashset;
						if (pSVar4 == null) goto label_057e3496;
						pSVar4.Add((object)pSVar7);
						pIVar19 = pIStack_88;
						if ((auVar33._0_8_ != pvVar6) &&(pSVar21 = PhotonNetwork.OnOwnershipTransferedEv, pSVar21 != null)) {
							if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
								pSVar21 = PhotonNetwork.OnOwnershipTransferedEv;
								if (pSVar21 == null) goto label_057e3496;
							}
							(*(code)pSVar21.invoke_impl)(pSVar21.method_code,pSVar7,pvVar6,pSVar21.method);
						}
					}
					uVar32 = uVar32 + 2;
				} while ((int)uVar32 < (int)pPStack_b0);
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544c43 != false) goto label_057e25de;
	label_057e2d0f: ;
				Il2CppMethodInitialized_07544c43 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057e25ef;
	label_057e2d3f: ;
				pEVar5 = PhotonNetwork.photonViewList;
			}
			else {
				if (Il2CppMethodInitialized_07544c43 == false) goto label_057e2d0f;
	label_057e25de: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057e2d3f;
	label_057e25ef: ;
				pEVar5 = PhotonNetwork.photonViewList;
			}
			if (pEVar5 != null) {
				EVar34 = pEVar5.Values;
				EStack_48._dict = EVar34._dict;
				EStack_48._index = EVar34._index;
				EVar34 = EStack_48.GetEnumerator();
				EStack_58._dict = EVar34._dict;
				EStack_58._index = EVar34._index;
				SStack_a0.klass = null;
				SStack_a0.monitor = &EStack_58;
				while(true) {
					bVar8 = EStack_58.MoveNext();
					if (!bVar8) {
						EStack_58.Dispose();
						return;
					}
					__this = EStack_58.Current;
					pSVar4 = (HashSet<object>)PhotonNetwork.reusablePVHashset;
					if (pSVar4 == null) break;
					bVar8 = pSVar4.Contains((object)__this);
					if (!bVar8) {
						if (__this == null) {
							throw new NullReferenceException();
						}
						if ((((__this.controllerActorNr == 0) ||(iVar9 = __this.ownerActorNr, iVar9 == 0)) ||(pPVar12 = __this._Owner_k__BackingField, pPVar12 == null)) || (pPVar12._IsInactive_k__BackingField != false)) {
							pPVar12 = PhotonNetwork.MasterClient;
							if (pPVar12 == null) {
								iVar9 = -1;
							}
							else {
								iVar9 = pPVar12.actorNumber;
							}
						}
						__this.ControllerActorNr = iVar9;
					}
				}
				throw new NullReferenceException();
			}
			break;
		case 0xfe:
			pPVar15 = PhotonNetwork.CurrentRoom;
			if (pPVar15 == null) {
				return;
			}
			pPVar15 = PhotonNetwork.CurrentRoom;
			if (pPVar15 != null) {
				if (pPVar15.autoCleanUp == false) {
					return;
				}
				if ((pPStack_b0 != null) &&(pPStack_b0._IsInactive_k__BackingField != false)) {
					return;
				}
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				}
				goto label_057e1d44;
			}
			break;
		case 0xff:
			PhotonNetwork.ResetPhotonViewsOnSerialize();
			return;
		}
	label_057e3496: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000E2")]
	[Address(RVA = "0x56E3570", Offset = "0x56E2570", VA = "0x56E3570")]
	private static void OnOperation(OperationResponse opResponse)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OnOperation): 6 lines keep C-only constructs
		byte uVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		RegionHandler __this;
		int iVar4;
		String pSVar5;
		String message;
		Action<RegionHandler> __this_00;
		Il2CppClass klass;

		if (opResponse == null) {
	label_057e3811: ;
			throw new NullReferenceException();
		}
		uVar1 = opResponse.OperationCode;
		if (uVar1 == 0xe2) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				iVar4 = PhotonNetwork.Server;
				klass = typeof(PhotonNetwork);
			}
			else {
				iVar4 = PhotonNetwork.Server;
				klass = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			if (iVar4 == 1) {
				if ((klass._2).cctor_finished_or_no_cctor == 0) {
					PhotonNetwork.LoadLevelIfSynced();
					return;
				}
				PhotonNetwork.LoadLevelIfSynced();
				return;
			}
		}
		else if (uVar1 == 0xdc) {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			if (opResponse.ReturnCode == 0) {
				if (uVar2 == 0) {
					iVar4 = PhotonNetwork.ConnectMethod;
				}
				else {
					iVar4 = PhotonNetwork.ConnectMethod;
				}
				if (iVar4 == 3) {
					if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					}
					pSVar5 = PlayerPrefs.GetString("PUNCloudBestRegion", null);
					if (0 < PhotonNetwork.LogLevel) {
						message = String.Concat("PUN got region list. Going to ping minimum regions, based on this previous result summary: ", pSVar5);
						Debug.Log((object)message);
					}
					pPVar3 = PhotonNetwork.NetworkingClient;
					if (pPVar3 != null) {
						__this = pPVar3.RegionHandler;
						__this_00 = new Action<RegionHandler>(null, (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnRegionsPinged);
						if (__this != null) {
							__this.PingMinimumOfRegions(__this_00, pSVar5);
							return;
						}
					}
					goto label_057e3811;
				}
			}
			else {
				if (uVar2 == 0) {
					iVar4 = PhotonNetwork.LogLevel;
				}
				else {
					iVar4 = PhotonNetwork.LogLevel;
				}
				if (1 < iVar4) {
					pSVar5 = (opResponse.ReturnCode).ToString();
					pSVar5 = String.Concat("OpGetRegions failed. Will not ping any. ReturnCode: ", pSVar5);
					Debug.Log((object)pSVar5);
					return;
				}
			}
		}
		return;
	}

	[Token(Token = "0x60000E3")]
	[Address(RVA = "0x56E3820", Offset = "0x56E2820", VA = "0x56E3820")]
	private static void OnClientStateChanged(ClientState previousState, ClientState state)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OnClientStateChanged): clean
		bool bVar2;
		int iVar3;
		RegionHandler __this;
		String pSVar4;

		if ((previousState == 9) && (state == 0xe)) goto label_057e384d;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			iVar3 = PhotonNetwork.Server;
			if (iVar3 == 1) goto label_057e3889;
	label_057e38bc: ;
			if (state != 0xf) {
				return;
			}
		}
		else {
			iVar3 = PhotonNetwork.Server;
			if (iVar3 != 1) goto label_057e38bc;
	label_057e3889: ;
			if (state == 0xb) {
	label_057e384d: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					PhotonNetwork.LeftRoomCleanup();
					return;
				}
				PhotonNetwork.LeftRoomCleanup();
				return;
			}
			if (state != 0xf) {
				if (state != 0xd) {
					return;
				}
				goto label_057e384d;
			}
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			__this = PhotonNetwork._cachedRegionHandler;
		}
		else {
			__this = PhotonNetwork._cachedRegionHandler;
		}
		if (__this == null) {
			return;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			__this = PhotonNetwork._cachedRegionHandler;
			if (__this == null) goto label_057e39dd;
		}
		pSVar4 = __this.SummaryToCache;
		bVar2 = String.IsNullOrEmpty(pSVar4);
		if (bVar2) {
			PlayerPrefs.DeleteKey("PUNCloudBestRegion");
		}
		else {
			if (pSVar4 == null) {
	label_057e39dd: ;
				throw new NullReferenceException();
			}
			pSVar4 = pSVar4.ToString();
			PlayerPrefs.SetString("PUNCloudBestRegion", pSVar4);
		}
		PhotonNetwork._cachedRegionHandler = null;
		return;
	}

	[Token(Token = "0x60000E4")]
	[Address(RVA = "0x56E39F0", Offset = "0x56E29F0", VA = "0x56E39F0")]
	private static void OnRegionsPinged(RegionHandler regionHandler)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonNetwork.c (Photon.Pun.PhotonNetwork$$OnRegionsPinged): 1 lines keep C-only constructs
		uint uVar1;
		LoadBalancingClient pPVar3;
		bool bVar4;
		int iVar5;
		Region pPVar6;
		String message;
		MethodInfo method_00;

		if (Il2CppMethodInitialized_07544c7e == false) {
			Il2CppMethodInitialized_07544c7e = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057e3af6;
	label_057e3a1c: ;
			if (PhotonNetwork.LogLevel < 1) goto label_057e3a2d;
	label_057e3b0f: ;
			if (regionHandler == null) goto label_057e3b98;
			message = regionHandler.GetResults();
			Debug.Log((object)message);
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057e3a1c;
	label_057e3af6: ;
			if (0 < PhotonNetwork.LogLevel) goto label_057e3b0f;
	label_057e3a2d: ;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		PhotonNetwork._cachedRegionHandler = regionHandler;
		method_00 = (MethodInfo)&PhotonNetwork._cachedRegionHandler;
		iVar5 = PhotonNetwork.NetworkClientState;
		if (iVar5 != 0x11) {
			return;
		}
		if (regionHandler != null) {
			pPVar3 = PhotonNetwork.NetworkingClient;
			pPVar6 = regionHandler.BestRegion;
			if ((pPVar6 != null) &&(pPVar3 != null)) {
				bVar4 = pPVar3.ConnectToRegionMaster(pPVar6._Code_k__BackingField);
				if (bVar4) {
					return;
				}
				pPVar3 = PhotonNetwork.NetworkingClient;
				if (pPVar3 != null) {
					pPVar3.Disconnect(4);
					return;
				}
			}
		}
	label_057e3b98: ;
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/PhotonNetwork.c.

	// Photon.Pun.PhotonNetwork.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new PhotonNetwork.c();
		PhotonNetwork.c.__9 = (PhotonNetwork.c)__this;
		return;
	}

	// Photon.Pun.PhotonNetwork.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonNetwork.<>c$$<get_PlayerList>b__41_0: clean
	private int c__get_PlayerList_b__41_0(Player x)
	{
		if (x == null) {
			throw new NullReferenceException();
		}
		return x.actorNumber;
	}

	// Photon.Pun.PhotonNetwork.<>c$$<get_PlayerListOthers>b__43_0: clean
	private int c__get_PlayerListOthers_b__43_0(Player x)
	{
		if (x == null) {
			throw new NullReferenceException();
		}
		return x.actorNumber;
	}

	// Photon.Pun.PhotonNetwork.<>c$$<get_PlayerListOthers>b__43_1: clean
	private bool c__get_PlayerListOthers_b__43_1(Player x)
	{
		if (x == null) {
			throw new NullReferenceException();
		}
		return x.IsLocal == false;
	}

	// Photon.Pun.PhotonNetwork.<>c$$<CallbacksToString>b__216_0: 2 lines keep C-only constructs
	private String c__CallbacksToString_b__216_0(IConnectionCallbacks m)
	{
		Il2CppMethodPointer vtableDispatch;
		String pSVar1;

		if (m == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = m.klass.vtable[3].methodPtr;
		pSVar1 = (String)(*vtableDispatch)(m,m.klass.vtable[3].method,method,vtableDispatch);
		return pSVar1;
	}
}
