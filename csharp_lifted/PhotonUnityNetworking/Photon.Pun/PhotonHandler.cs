// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonHandler
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonHandler.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Diagnostics;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun;

[Token(Token = "0x2000010")]
public class PhotonHandler : ConnectionHandler, IInRoomCallbacks, IMatchmakingCallbacks
{
	[Token(Token = "0x400001C")]
	[FieldOffset(Offset = "0x0")]
	private static PhotonHandler instance;

	[Token(Token = "0x400001D")]
	[FieldOffset(Offset = "0x8")]
	public static int MaxDatagrams;

	[Token(Token = "0x400001E")]
	[FieldOffset(Offset = "0xC")]
	public static bool SendAsap;

	[Token(Token = "0x400001F")]
	private const int SerializeRateFrameCorrection = 8;

	[Token(Token = "0x4000020")]
	[FieldOffset(Offset = "0x40")]
	protected internal int UpdateInterval;

	[Token(Token = "0x4000021")]
	[FieldOffset(Offset = "0x44")]
	protected internal int UpdateIntervalOnSerialize;

	[Token(Token = "0x4000022")]
	[FieldOffset(Offset = "0x48")]
	private readonly Stopwatch swSendOutgoing;

	[Token(Token = "0x4000023")]
	[FieldOffset(Offset = "0x50")]
	private readonly Stopwatch swViewUpdate;

	[Token(Token = "0x4000024")]
	[FieldOffset(Offset = "0x58")]
	private SupportLogger supportLoggerComponent;

	[Token(Token = "0x4000025")]
	[FieldOffset(Offset = "0x60")]
	protected List<int> reusableIntList;

	[Token(Token = "0x17000001")]
	internal static PhotonHandler Instance
	{
		[Token(Token = "0x600000F")]
		[Address(RVA = "0x56C5AB0", Offset = "0x56C4AB0", VA = "0x56C5AB0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$get_Instance): clean
			bool bVar1;
			PhotonHandler pPVar2;
			Object __this;

			pPVar2 = PhotonHandler.instance;
			bVar1 = ((Object)pPVar2 == null);
			if (bVar1) {
				pPVar2 = Object.FindObjectOfType<PhotonHandler>();
				PhotonHandler.instance = pPVar2;
				bVar1 = ((Object)PhotonHandler.instance == null);
				if (bVar1) {
					__this = new GameObject();
					if (__this == null) {
						throw new NullReferenceException();
					}
					__this.name = "PhotonMono";
					pPVar2 = __this.AddComponent<PhotonHandler>();
					PhotonHandler.instance = pPVar2;
				}
			}
			return PhotonHandler.instance;
		}
	}

	[Token(Token = "0x6000010")]
	[Address(RVA = "0x56C5C70", Offset = "0x56C4C70", VA = "0x56C5C70", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$Awake): clean
		Stopwatch pSVar1;
		PhotonHandler pPVar2;
		bool bVar3;

		pSVar1 = this.swSendOutgoing;
		if (pSVar1 != null) {
			pSVar1.Start();
			pSVar1 = this.swViewUpdate;
			if (pSVar1 != null) {
				pSVar1.Start();
				pPVar2 = PhotonHandler.instance;
				bVar3 = ((Object)pPVar2 == null);
				if (!bVar3) {
					if ((typeof(PhotonHandler)._2).cctor_finished_or_no_cctor == 0) {
						pPVar2 = PhotonHandler.instance;
					}
					else {
						pPVar2 = PhotonHandler.instance;
					}
					if (pPVar2 != this) {
						if (((typeof(Object))._2).cctor_finished_or_no_cctor == 0) {
						}
						Object.Destroy((Object)this);
						return;
					}
				}
				PhotonHandler.instance = this;
				this.Awake();
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000011")]
	[Address(RVA = "0x56C5DC0", Offset = "0x56C4DC0", VA = "0x56C5DC0", Slot = "18")]
	protected virtual void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnEnable): 14 lines keep C-only constructs
		SupportLogger* targetAddress;
		byte bVar1;
		uint uVar2;
		SupportLogger x;
		Object[] args;
		bool bVar3;
		int iVar4;
		int iVar5;
		PhotonHandler x_00;
		ServerSettings pPVar6;
		GameObject pUVar7;
		SupportLogger pPVar8;
		Il2CppClass pIVar9;
		LoadBalancingClient value;
		MethodInfo pMVar10;

		x_00 = PhotonHandler.Instance;
		bVar3 = ((Object)x_00 != (Object)this);
		if (bVar3) {
			Debug.LogError((Il2CppObject *)"PhotonHandler is a singleton but there are multiple instances. this != Instance.");
			return;
		}
		value = PhotonNetwork.NetworkingClient;
		pMVar10 = (MethodInfo)&this._Client_k__BackingField;
		this._Client_k__BackingField = value;
		pPVar6 = PhotonNetwork.PhotonServerSettings;
		if (pPVar6 == null) goto label_057c61fa;
		if (pPVar6.EnableSupportLogger == false) goto label_057c60ae;
		pUVar7 = this.gameObject;
		if (pUVar7 == null) goto label_057c61fa;
		pPVar8 = pUVar7.GetComponent<SupportLogger>();
		bVar3 = ((Object)pPVar8 == null);
		if (bVar3) {
			pUVar7 = this.gameObject;
			if (pUVar7 == null) goto label_057c61fa;
			pPVar8 = pUVar7.AddComponent<SupportLogger>();
		}
		x = this.supportLoggerComponent;
		targetAddress = &this.supportLoggerComponent;
		bVar3 = ((Object)x != null);
		if (bVar3) {
			if (pPVar8 == null) goto label_057c61fa;
			iVar4 = pPVar8.GetInstanceID();
			if (*targetAddress == null) goto label_057c61fa;
			iVar5 = (*targetAddress).GetInstanceID();
			pMVar10 = MethodInfo_System_Array_Empty_object;
			if (iVar4 == iVar5) goto label_057c606a;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057c61c6;
	label_057c600e: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057c601b;
	label_057c61db: ;
				pIVar9 = (pMVar10.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057c600e;
	label_057c61c6: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057c61db;
	label_057c601b: ;
				pIVar9 = (pMVar10.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar9._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			}
			args = *(Object[]*)pIVar9.static_fields;
			Debug.LogWarningFormat("Cached SupportLogger component is different from the one attached to PhotonMono GameObject", args);
		}
	label_057c606a: ;
		*targetAddress = pPVar8;
		pPVar8 = *targetAddress;
		if (pPVar8 == null) {
	label_057c61fa: ;
			throw new NullReferenceException();
		}
		value = PhotonNetwork.NetworkingClient;
		pPVar8.Client = value;
	label_057c60ae: ;
		if (Il2CppMethodInitialized_07544bde == false) {
			Il2CppMethodInitialized_07544bde = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar9 = typeof(PhotonNetwork);
		this.UpdateInterval =(int)(short)(1000 / (int)(short)(1000 / (long)PhotonNetwork. sendFrequency));
		if (Il2CppMethodInitialized_07544be0 == false) {
			Il2CppMethodInitialized_07544be0 = true;
			pIVar9 = typeof(PhotonNetwork);
		}
		if ((pIVar9._2).cctor_finished_or_no_cctor == 0) {
			pIVar9 = typeof(PhotonNetwork);
		}
		this.UpdateIntervalOnSerialize =(int)(short)(1000 / (int)(short)(1000 / (long)pIVar9.static_fields.serializationFrequency));
		PhotonNetwork.AddCallbackTarget((object)this);
		this.StartFallbackSendAckThread();
		return;
	}

	[Token(Token = "0x6000012")]
	[Address(RVA = "0x56C65F0", Offset = "0x56C55F0", VA = "0x56C65F0")]
	protected void Start()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$Start): 1 lines keep C-only constructs
		uint uVar1;
		object @object;
		Photon_Pun_PhotonHandler___c_StaticFields pPVar2;
		UnityAction<T0, T1> __this_00;

		if (Il2CppMethodInitialized_07544bb2 == false) {
			Il2CppMethodInitialized_07544bb2 = true;
			uVar1 = (typeof(PhotonHandler.c)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonHandler.c)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = typeof(PhotonHandler.c).static_fields;
			__this_00 = (UnityAction<T0, T1>)pPVar2.__9__13_0;
		}
		else {
			pPVar2 = (typeof(PhotonHandler.c)).static_fields;
			__this_00 = (UnityAction<T0, T1>)pPVar2.__9__13_0;
		}
		if (__this_00 == null) {
			if (((typeof(PhotonHandler.c))._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = typeof(PhotonHandler.c).static_fields;
			}
			@object = (object)pPVar2.__9;
			__this_00 = new UnityAction<Scene, LoadSceneMode>(@object, (intptr_t)MethodInfo_Photon_Pun_PhotonHandler_c_Start_b__13_0);
			pPVar2 = typeof(PhotonHandler.c).static_fields;
			pPVar2.__9__13_0 = (UnityAction<Scene, LoadSceneMode>)__this_00;
			uVar1 = (typeof(SceneManager)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(SceneManager))._2). cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		SceneManager.add_sceneLoaded((UnityAction<Scene, LoadSceneMode>)__this_00);
		return;
	}

	[Token(Token = "0x6000013")]
	[Address(RVA = "0x56C6740", Offset = "0x56C5740", VA = "0x56C6740", Slot = "5")]
	protected override void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnDisable): clean
		PhotonNetwork.RemoveCallbackTarget((object)this);
		this.OnDisable();
		return;
	}

	[Token(Token = "0x6000014")]
	[Address(RVA = "0x56C6A50", Offset = "0x56C5A50", VA = "0x56C6A50")]
	protected void FixedUpdate()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$FixedUpdate): 4 lines keep C-only constructs
		float pfVar1;
		float fVar2;

		fVar2 = Time.timeScale;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pfVar1 = &PhotonNetwork.MinimalTimeScaleToDispatchInFixedUpdate;
			if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
				return;
			}
		}
		else {
			pfVar1 = &PhotonNetwork.MinimalTimeScaleToDispatchInFixedUpdate;
			if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
				return;
			}
		}
		typeof(PhotonNetwork).Dispatch();
		return;
	}

	[Token(Token = "0x6000015")]
	[Address(RVA = "0x56C6DC0", Offset = "0x56C5DC0", VA = "0x56C6DC0")]
	protected void LateUpdate()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$LateUpdate): clean
		int iVar1;
		sbyte cVar2;
		uint uVar3;
		LoadBalancingClient pPVar4;
		LoadBalancingPeer pPVar5;
		Stopwatch pSVar6;
		bool bVar7;
		long iVar8;
		Photon_Pun_PhotonHandler_StaticFields pPVar9;
		int iVar10;
		float fVar11;

		fVar11 = Time.timeScale;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (fVar11 <= PhotonNetwork.MinimalTimeScaleToDispatchInFixedUpdate) goto label_057c6e77;
	label_057c6e22: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c6e2b;
	label_057c6e88: ;
			if (g_data_07544cc1 == false) goto label_057c6e96;
	label_057c6e34: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c6e40;
	label_057c6eb5: ;
			cVar2 = PhotonNetwork.isMessageQueueRunning;
		}
		else {
			if (PhotonNetwork.MinimalTimeScaleToDispatchInFixedUpdate < fVar11) goto label_057c6e22;
	label_057c6e77: ;
			typeof(PhotonNetwork).Dispatch() ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c6e88;
	label_057c6e2b: ;
			if (g_data_07544cc1 != false) goto label_057c6e34;
	label_057c6e96: ;
			g_data_07544cc1 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c6eb5;
	label_057c6e40: ;
			cVar2 = PhotonNetwork.isMessageQueueRunning;
		}
		if (cVar2 != false) {
			pSVar6 = this.swViewUpdate;
			if (pSVar6 == null) goto label_057c7163;
			iVar8 = pSVar6.ElapsedMilliseconds;
			if (this.UpdateIntervalOnSerialize + -8 <= iVar8) {
				PhotonNetwork.RunViewUpdate();
				pSVar6 = this.swViewUpdate;
				if (pSVar6 == null) goto label_057c7163;
				pSVar6.Restart();
				PhotonHandler.SendAsap = true;
			}
		}
		if ((typeof(PhotonHandler)._2).cctor_finished_or_no_cctor == 0) {
			cVar2 = PhotonHandler.SendAsap;
		}
		else {
			cVar2 = PhotonHandler.SendAsap;
		}
		if (cVar2 == false) {
			pSVar6 = this.swSendOutgoing;
			if (pSVar6 == null) {
	label_057c7163: ;
				throw new NullReferenceException();
			}
			iVar8 = pSVar6.ElapsedMilliseconds;
			if (iVar8 < this.UpdateInterval) {
				return;
			}
			uVar3 = (typeof(PhotonHandler)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar3 = ((typeof(PhotonHandler))._2).cctor_finished_or_no_cctor;
		}
		if (uVar3 == 0) {
		}
		PhotonHandler.SendAsap = false;
		bVar7 = true;
		iVar10 = 0;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c7056;
	label_057c6fa0: ;
		if (g_data_07544cc1 == false) goto label_057c7068;
	label_057c6fad: ;
		uVar3 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		do {
			if (uVar3 == 0) {
			}
			if ((~bVar7 & 1U) != 0 || PhotonNetwork.isMessageQueueRunning == false ) {
	label_057c7094: ;
				if ((typeof(PhotonHandler)._2).cctor_finished_or_no_cctor == 0) {
					pPVar9 = typeof(PhotonHandler).static_fields;
					iVar1 = pPVar9.MaxDatagrams;
				}
				else {
					pPVar9 = typeof(PhotonHandler).static_fields;
					iVar1 = pPVar9.MaxDatagrams;
				}
				if (iVar10 < iVar1) {
					pSVar6 = this.swSendOutgoing;
				}
				else {
					if (((typeof(PhotonHandler))._2).cctor_finished_or_no_cctor == 0) {
						pPVar9 = typeof(PhotonHandler).static_fields;
					}
					pPVar9.SendAsap = true;
					pSVar6 = this.swSendOutgoing;
				}
				if (pSVar6 != null) {
					pSVar6.Restart();
					return;
				}
				goto label_057c7163;
			}
			if (PhotonHandler.MaxDatagrams <= iVar10) goto label_057c7094;
			pPVar4 = PhotonNetwork.NetworkingClient;
			if ((pPVar4 == null) ||(pPVar5 = pPVar4._LoadBalancingPeer_k__BackingField, pPVar5 == null)) goto label_057c7163;
			bVar7 = pPVar5.SendOutgoingCommands();
			iVar10 = iVar10 + 1;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c6fa0;
	label_057c7056: ;
			if (g_data_07544cc1 != false) goto label_057c6fad;
	label_057c7068: ;
			g_data_07544cc1 = true;
			uVar3 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		} while(true);
	}

	[Token(Token = "0x6000016")]
	[Address(RVA = "0x56C6AD0", Offset = "0x56C5AD0", VA = "0x56C6AD0")]
	protected void Dispatch()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$Dispatch): clean
		byte bVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		LoadBalancingPeer pPVar4;
		bool bVar5;
		Photon_Pun_PhotonNetwork_StaticFields pPVar6;

		if (Il2CppMethodInitialized_07544bb6 == false) {
			Il2CppMethodInitialized_07544bb6 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar3 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if (pPVar3 == null) {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			Debug.LogError((Il2CppObject *)"NetworkPeer broke!");
			return;
		}
		bVar5 = true;
		do {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (g_data_07544cc1 == false) goto label_057c6b7e;
	label_057c6b46: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c6b53;
	label_057c6b9a: ;
				pPVar6 = typeof(PhotonNetwork).static_fields;
				bVar1 = pPVar6.isMessageQueueRunning;
			}
			else {
				if (g_data_07544cc1 != false) goto label_057c6b46;
	label_057c6b7e: ;
				g_data_07544cc1 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c6b9a;
	label_057c6b53: ;
				pPVar6 = typeof(PhotonNetwork).static_fields;
				bVar1 = pPVar6.isMessageQueueRunning;
			}
			if ((bVar1 & bVar5) == 0) {
				return;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar6 = typeof(PhotonNetwork).static_fields;
			}
			if (pPVar6.NetworkingClient == null) {
				throw new NullReferenceException();
			}
			pPVar4 = pPVar6.NetworkingClient._LoadBalancingPeer_k__BackingField;
			if (pPVar4 == null) {
				throw new NullReferenceException();
			}
			bVar5 = pPVar4.DispatchIncomingCommands();
		} while(true);
	}

	[Token(Token = "0x6000017")]
	[Address(RVA = "0x56C76C0", Offset = "0x56C66C0", VA = "0x56C76C0", Slot = "12")]
	public void OnCreatedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnCreatedRoom): clean
		String levelId;

		levelId = SceneManagerHelper.ActiveSceneName;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			PhotonNetwork.SetLevelInPropsIfSynced((object)levelId);
			return;
		}
		PhotonNetwork.SetLevelInPropsIfSynced((object)levelId);
		return;
	}

	[Token(Token = "0x6000018")]
	[Address(RVA = "0x56C7CA0", Offset = "0x56C6CA0", VA = "0x56C7CA0", Slot = "8")]
	public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnRoomPropertiesUpdate): 4 lines keep C-only constructs
		uint uVar1;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544bb8 == false) {
			Il2CppMethodInitialized_07544bb8 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
			PhotonNetwork.LoadLevelIfSynced();
			return;
		}
		PhotonNetwork.LoadLevelIfSynced();
		return;
	}

	[Token(Token = "0x6000019")]
	[Address(RVA = "0x56C7FB0", Offset = "0x56C6FB0", VA = "0x56C7FB0", Slot = "9")]
	public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnPlayerPropertiesUpdate): clean
		return;
	}

	[Token(Token = "0x600001A")]
	[Address(RVA = "0x56C7FC0", Offset = "0x56C6FC0", VA = "0x56C7FC0", Slot = "10")]
	public void OnMasterClientSwitched(Player newMasterClient)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnMasterClientSwitched): 5 lines keep C-only constructs
		uint uVar1;
		NonAllocDictionary<int, PhotonView> __this_00;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields pEVar2;
		bool bVar3;
		PhotonView pPVar4;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar5;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_58;
		byte local_40;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_38;

		local_38._index = 0;
		local_38._4_4_ = 0;
		local_58._index = 0;
		local_58._4_4_ = 0;
		if (Il2CppMethodInitialized_07544c43 == false) {
			Il2CppMethodInitialized_07544c43 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			__this_00 = PhotonNetwork.photonViewList;
		}
		else {
			__this_00 = *(NonAllocDictionary<int, PhotonView>*)((long)(typeof(PhotonNetwork)).static_fields + 0xa8);
		}
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		EVar5 = __this_00.Values;
		local_38._dict = EVar5._dict;
		local_38._index = EVar5._index;
		EVar5 = local_38.GetEnumerator();
		local_58._dict = EVar5._dict;
		local_58._index = EVar5._index;
		local_40 = (byte)&local_58;
		pEVar2 = &local_58;
		if (newMasterClient == null) {
			while (true) {
				local_40 = (byte)pEVar2;
				bVar3 = local_58.MoveNext();
				if (!(bVar3)) break;
				pPVar4 = local_58.Current;
				if (pPVar4 == null) goto label_057c81fa;
				pEVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields)local_40;
				if (pPVar4._CreatorActorNr_k__BackingField == 0) {
					throw new NullReferenceException();
				}
			}
		}
		else {
			while (bVar3 = local_58.MoveNext()) {
				pPVar4 = local_58.Current;
				if (pPVar4 == null) {
	label_057c81fa: ;
					throw new NullReferenceException();
				}
				if (pPVar4._CreatorActorNr_k__BackingField == 0) {
					pPVar4.OwnerActorNr = newMasterClient.actorNumber;
					pPVar4.ControllerActorNr = newMasterClient.actorNumber;
				}
			}
		}
		local_58.Dispose();
		return;
	}

	[Token(Token = "0x600001B")]
	[Address(RVA = "0x56C8A60", Offset = "0x56C7A60", VA = "0x56C8A60", Slot = "11")]
	public void OnFriendListUpdate(List<FriendInfo> friendList)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnFriendListUpdate): clean
		return;
	}

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x56C8A70", Offset = "0x56C7A70", VA = "0x56C8A70", Slot = "13")]
	public void OnCreateRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnCreateRoomFailed): clean
		return;
	}

	[Token(Token = "0x600001D")]
	[Address(RVA = "0x56C8A80", Offset = "0x56C7A80", VA = "0x56C8A80", Slot = "15")]
	public void OnJoinRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnJoinRoomFailed): clean
		return;
	}

	[Token(Token = "0x600001E")]
	[Address(RVA = "0x56C8A90", Offset = "0x56C7A90", VA = "0x56C8A90", Slot = "16")]
	public void OnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnJoinRandomFailed): clean
		return;
	}

	[Token(Token = "0x600001F")]
	[Address(RVA = "0x56C8AA0", Offset = "0x56C7AA0", VA = "0x56C8AA0", Slot = "14")]
	public void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnJoinedRoom): 20 lines keep C-only constructs
		int piVar1;
		int iVar2;
		int item;
		uint uVar3;
		NonAllocDictionary<int, PhotonView> __this_00;
		bool bVar4;
		bool bVar5;
		int iVar6;
		Room __this_01;
		PhotonView __this_02;
		Player pPVar7;
		Int32[] pSVar8;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_01;
		MethodInfo pMVar9;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		int value;
		List<int> pSVar11;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar12;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_68;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_58;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields pEStack_38;

		EStack_58._index = 0;
		EStack_58._4_4_ = 0;
		EStack_58._dict = null;
		EStack_68._index = 0;
		EStack_68._4_4_ = 0;
		EStack_68._dict = null;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (g_data_07544c44 != false) goto label_057c8b58;
	label_057c8b8a: ;
			g_data_07544c44 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c8b64;
	label_057c8bb5: ;
			__this_00 = PhotonNetwork.photonViewList;
		}
		else {
			if (g_data_07544c44 == false) goto label_057c8b8a;
	label_057c8b58: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c8bb5;
	label_057c8b64: ;
			__this_00 = PhotonNetwork.photonViewList;
		}
		if (__this_00 == null) goto label_057c8f4b;
		iVar6 = __this_00.Count;
		if (iVar6 == 0) {
			return;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544c43 != false) goto label_057c8c00;
	label_057c8c32: ;
			Il2CppMethodInitialized_07544c43 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c8c0c;
	label_057c8c5d: ;
			pMVar9 = (MethodInfo)PhotonNetwork.photonViewList;
		}
		else {
			if (Il2CppMethodInitialized_07544c43 == false) goto label_057c8c32;
	label_057c8c00: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c8c5d;
	label_057c8c0c: ;
			pMVar9 = (MethodInfo)PhotonNetwork.photonViewList;
		}
		if (pMVar9 == null) {
	label_057c8f4b: ;
			throw new NullReferenceException();
		}
		EVar12 = pMVar9.Values;
		EStack_58._dict = EVar12._dict;
		EStack_58._index = EVar12._index;
		bVar5 = PhotonNetwork.IsMasterClient;
		bVar4 = true;
		if (bVar5) {
			__this_01 = PhotonNetwork.CurrentRoom;
			if (__this_01 == null) goto label_057c8f4b;
			iVar6 = __this_01.PlayerCount;
			if (1 < iVar6) {
				pSVar11 = this.reusableIntList;
				if (pSVar11 == null) goto label_057c8f4b;
				piVar1 = &pSVar11._version;
				*piVar1 = *piVar1 + 1;
				pSVar11._size = 0;
				bVar4 = false;
			}
		}
		EVar12 = EStack_58.GetEnumerator();
		EStack_68._dict = EVar12._dict;
		EStack_68._index = EVar12._index;
		pEStack_38 = &EStack_68;
		while (bVar5 = EStack_68.MoveNext()) {
			__this_02 = EStack_68.Current;
			if (__this_02 == null) {
				throw new NullReferenceException();
			}
			iVar2 = __this_02._CreatorActorNr_k__BackingField;
			item = __this_02.ownerActorNr;
			pMVar9 = extraout_RDX;
			if ((((__this_02.controllerActorNr == 0) ||(value = __this_02.ownerActorNr, value == 0)) ||(pPVar7 = __this_02._Owner_k__BackingField, pPVar7 == null)) ||(pPVar7._IsInactive_k__BackingField != false)) {
				pPVar7 = PhotonNetwork.MasterClient;
				pMVar9 = extraout_RDX_01;
				if (pPVar7 == null) {
					value = -1;
				}
				else {
					value = pPVar7.actorNumber;
				}
			}
			__this_02.ControllerActorNr = value;
			pMVar9 = MethodInfo_System_Collections_Generic_List_int_Add;
			if (!(bool)(item == iVar2 | bVar4)) {
				pSVar11 = this.reusableIntList;
				if (pSVar11 == null) {
	label_057c8f41: ;
					throw new NullReferenceException();
				}
				iVar6 = __this_02.viewIdField;
				piVar1 = &pSVar11._version;
				*piVar1 = *piVar1 + 1;
				pSVar8 = pSVar11._items;
				if (pSVar8 == null) goto label_057c8f41;
				uVar3 = pSVar11._size;
				if (uVar3 < (uint)pSVar8.Length) {
					pSVar11._size = uVar3 + 1;
					pSVar8[(int)uVar3] = iVar6;
				}
				else {
					pSVar11.AddWithResize(iVar6);
					pSVar11 = this.reusableIntList;
					if (pSVar11 == null) goto label_057c8f46;
				}
				pMVar9 = MethodInfo_System_Collections_Generic_List_int_Add;
				piVar1 = &pSVar11._version;
				*piVar1 = *piVar1 + 1;
				pSVar8 = pSVar11._items;
				if (pSVar8 == null) {
	label_057c8f46: ;
					throw new NullReferenceException();
				}
				uVar3 = pSVar11._size;
				if (uVar3 < (uint)pSVar8.Length) {
					pSVar11._size = uVar3 + 1;
					pSVar8[(int)uVar3] = item;
				}
				else {
					pSVar11.AddWithResize(item);
				}
			}
		}
		EStack_68.Dispose();
		if (!bVar4) {
			pSVar11 = this.reusableIntList;
			if (pSVar11 == null) goto label_057c8f4b;
			if (0 < pSVar11._size) {
				pSVar8 = pSVar11.ToArray();
				pMVar9 = extraout_RDX_02;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pMVar9 = extraout_RDX_03;
				}
				PhotonNetwork.OwnershipUpdate(pSVar8, -1);
			}
		}
		return;
	}

	[Token(Token = "0x6000020")]
	[Address(RVA = "0x56C93E0", Offset = "0x56C83E0", VA = "0x56C93E0", Slot = "17")]
	public void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnLeftRoom): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544bbb == false) {
			Il2CppMethodInitialized_07544bbb = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			PhotonNetwork.LocalCleanupAnythingInstantiated(true);
			return;
		}
		PhotonNetwork.LocalCleanupAnythingInstantiated(true);
		return;
	}

	[Token(Token = "0x6000021")]
	[Address(RVA = "0x56C9870", Offset = "0x56C8870", VA = "0x56C9870", Slot = "6")]
	public void OnPlayerEnteredRoom(Player newPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnPlayerEnteredRoom): 10 lines keep C-only constructs
		int piVar1;
		int iVar2;
		uint uVar3;
		NonAllocDictionary<int, PhotonView> __this_00;
		bool bVar4;
		bool bVar5;
		PhotonView pPVar6;
		Player pPVar7;
		Int32[] pSVar8;
		int iVar10;
		List<int> pSVar12;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar13;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_68;
		Player pPStack_58;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields pEStack_48;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;

		pPStack_58 = newPlayer;
		EStack_40._index = 0;
		EStack_40._4_4_ = 0;
		EStack_68._index = 0;
		EStack_68._4_4_ = 0;
		EStack_68._dict = null;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			bVar4 = PhotonNetwork.IsMasterClient;
			if (Il2CppMethodInitialized_07544c43 == false) goto label_057c9973;
	label_057c9939: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c9946;
	label_057c999f: ;
			__this_00 = PhotonNetwork.photonViewList;
		}
		else {
			bVar4 = PhotonNetwork.IsMasterClient;
			if (Il2CppMethodInitialized_07544c43 != false) goto label_057c9939;
	label_057c9973: ;
			Il2CppMethodInitialized_07544c43 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c999f;
	label_057c9946: ;
			__this_00 = PhotonNetwork.photonViewList;
		}
		if (__this_00 == null) {
	label_057c9d02: ;
			throw new NullReferenceException();
		}
		EVar13 = __this_00.Values;
		EStack_40._dict = EVar13._dict;
		EStack_40._index = EVar13._index;
		if (bVar4 != false) {
			pSVar12 = this.reusableIntList;
			if (pSVar12 == null) goto label_057c9d02;
			piVar1 = &pSVar12._version;
			*piVar1 = *piVar1 + 1;
			pSVar12._size = 0;
		}
		EVar13 = EStack_40.GetEnumerator();
		EStack_68._dict = EVar13._dict;
		EStack_68._index = EVar13._index;
		pEStack_48 = &EStack_68;
		if (bVar4 == false) {
			while (bVar5 = EStack_68.MoveNext()) {
				pPVar6 = EStack_68.Current;
				if (pPVar6 == null) goto label_057c9cf3;
				if ((((pPVar6.controllerActorNr == 0) || (iVar10 = pPVar6.ownerActorNr, iVar10 == 0) ) || (pPVar7 = pPVar6._Owner_k__BackingField, pPVar7 == null)) || (pPVar7._IsInactive_k__BackingField != false)) {
					pPVar7 = PhotonNetwork.MasterClient;
					if (pPVar7 == null) {
						iVar10 = -1;
					}
					else {
						iVar10 = pPVar7.actorNumber;
					}
				}
				pPVar6.ControllerActorNr = iVar10;
			}
		}
		else {
			while (bVar5 = EStack_68.MoveNext()) {
				pPVar6 = EStack_68.Current;
				if (pPVar6 == null) {
	label_057c9cf3: ;
					throw new NullReferenceException();
				}
				if (((pPVar6.controllerActorNr == 0) || (iVar10 = pPVar6.ownerActorNr, iVar10 == 0)) || ((pPVar7 = pPVar6._Owner_k__BackingField, pPVar7 == null ||(pPVar7._IsInactive_k__BackingField != false)))) {
					pPVar7 = PhotonNetwork.MasterClient;
					if (pPVar7 == null) {
						iVar10 = -1;
					}
					else {
						iVar10 = pPVar7.actorNumber;
					}
				}
				pPVar6.ControllerActorNr = iVar10;
				iVar10 = pPVar6.ownerActorNr;
				if (iVar10 != pPVar6._CreatorActorNr_k__BackingField) {
					pSVar12 = this.reusableIntList;
					if (pSVar12 == null) {
	label_057c9cf8: ;
						throw new NullReferenceException();
					}
					iVar2 = pPVar6.viewIdField;
					piVar1 = &pSVar12._version;
					*piVar1 = *piVar1 + 1;
					pSVar8 = pSVar12._items;
					if (pSVar8 == null) goto label_057c9cf8;
					uVar3 = pSVar12._size;
					if (uVar3 < (uint)pSVar8.Length) {
						pSVar12._size = uVar3 + 1;
						pSVar8[(int)uVar3] = iVar2;
					}
					else {
						pSVar12.AddWithResize(iVar2);
						pSVar12 = this.reusableIntList;
						if (pSVar12 == null) goto label_057c9cfd;
					}
					piVar1 = &pSVar12._version;
					*piVar1 = *piVar1 + 1;
					pSVar8 = pSVar12._items;
					if (pSVar8 == null) {
	label_057c9cfd: ;
						throw new NullReferenceException();
					}
					uVar3 = pSVar12._size;
					if (uVar3 < (uint)pSVar8.Length) {
						pSVar12._size = uVar3 + 1;
						pSVar8[(int)uVar3] = iVar10;
					}
					else {
						pSVar12.AddWithResize(iVar10);
					}
				}
			}
		}
		EStack_68.Dispose();
		if (bVar4 != false) {
			pSVar12 = this.reusableIntList;
			if (pSVar12 == null) goto label_057c9d02;
			if (0 < pSVar12._size) {
				pSVar8 = pSVar12.ToArray();
				if (pPStack_58 == null) goto label_057c9d02;
				iVar2 = pPStack_58.actorNumber;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				}
				PhotonNetwork.OwnershipUpdate(pSVar8, iVar2);
			}
		}
		return;
	}

	[Token(Token = "0x6000022")]
	[Address(RVA = "0x56C9D80", Offset = "0x56C8D80", VA = "0x56C9D80", Slot = "7")]
	public void OnPlayerLeftRoom(Player otherPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$OnPlayerLeftRoom): 6 lines keep C-only constructs
		int iVar1;
		NonAllocDictionary<int, PhotonView> __this_00;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields pEVar2;
		bool bVar3;
		PhotonView pPVar4;
		Player pPVar5;
		Room pPVar6;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar8;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_68;
		byte puStack_48;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;

		EStack_40._index = 0;
		EStack_40._4_4_ = 0;
		EStack_68._index = 0;
		EStack_68._4_4_ = 0;
		EStack_68._dict = null;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544c43 == false) goto label_057c9e3d;
	label_057c9e0a: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c9e17;
	label_057c9e69: ;
			__this_00 = PhotonNetwork.photonViewList;
		}
		else {
			if (Il2CppMethodInitialized_07544c43 != false) goto label_057c9e0a;
	label_057c9e3d: ;
			Il2CppMethodInitialized_07544c43 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c9e69;
	label_057c9e17: ;
			__this_00 = PhotonNetwork.photonViewList;
		}
		if (__this_00 != null) {
			EVar8 = __this_00.Values;
			EStack_40._dict = EVar8._dict;
			EStack_40._index = EVar8._index;
			if (otherPlayer != null) {
				iVar1 = otherPlayer.actorNumber;
				if (otherPlayer._IsInactive_k__BackingField == false) {
					pPVar6 = PhotonNetwork.CurrentRoom;
					if (pPVar6 == null) goto label_057ca137;
					bVar3 = pPVar6.autoCleanUp;
					EVar8 = EStack_40.GetEnumerator();
					EStack_68._dict = EVar8._dict;
					EStack_68._index = EVar8._index;
					puStack_48 = (byte)&EStack_68;
					pEVar2 = &EStack_68;
					if (bVar3 == false) {
						while (true) {
							puStack_48 = (byte)pEVar2;
							bVar3 = EStack_68.MoveNext();
							if (!(bVar3)) break;
							pPVar4 = EStack_68.Current;
							if (pPVar4 == null) {
								throw new NullReferenceException();
							}
							if ((pPVar4.ownerActorNr == iVar1) ||(pEVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields)puStack_48,pPVar4.controllerActorNr == iVar1)) {
								pPVar4.OwnerActorNr = 0;
								pPVar5 = PhotonNetwork.MasterClient;
								if (pPVar5 == null) goto label_057ca12d;
								pPVar4.ControllerActorNr = pPVar5.actorNumber;
								pEVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields)puStack_48;
							}
						}
					}
					else {
						while (bVar3 = EStack_68.MoveNext()) {
							pPVar4 = EStack_68.Current;
							if (pPVar4 == null) {
								throw new NullReferenceException();
							}
							if ((pPVar4._CreatorActorNr_k__BackingField != iVar1) &&((pPVar4.ownerActorNr == iVar1 || (pPVar4.controllerActorNr == iVar1)))) {
								pPVar4.OwnerActorNr = 0;
								pPVar5 = PhotonNetwork.MasterClient;
								if (pPVar5 == null) {
	label_057ca12d: ;
									throw new NullReferenceException();
								}
								pPVar4.ControllerActorNr = pPVar5.actorNumber;
							}
						}
					}
				}
				else {
					EVar8 = EStack_40.GetEnumerator();
					EStack_68._dict = EVar8._dict;
					EStack_68._index = EVar8._index;
					puStack_48 = (byte)&EStack_68;
					while (bVar3 = EStack_68.MoveNext()) {
						pPVar4 = EStack_68.Current;
						if (pPVar4 == null) {
							throw new NullReferenceException();
						}
						if (pPVar4.controllerActorNr == iVar1) {
							pPVar5 = PhotonNetwork.MasterClient;
							if (pPVar5 == null) {
								throw new NullReferenceException();
							}
							pPVar4.ControllerActorNr = pPVar5.actorNumber;
						}
					}
				}
				EStack_68.Dispose();
				return;
			}
		}
	label_057ca137: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000023")]
	[Address(RVA = "0x56CA410", Offset = "0x56C9410", VA = "0x56CA410")]
	public PhotonHandler()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonHandler.c (Photon.Pun.PhotonHandler$$.ctor): clean
		Stopwatch pSVar1;
		List<int> __this_00;

		pSVar1 = new Stopwatch();
		this.swSendOutgoing = pSVar1;
		pSVar1 = new Stopwatch();
		this.swViewUpdate = pSVar1;
		__this_00 = new List<int>();
		this.reusableIntList = __this_00;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/PhotonHandler.c.

	// Photon.Pun.PhotonHandler$$.cctor: clean
	static PhotonHandler()
	{
		PhotonHandler.MaxDatagrams = 10;
		return;
	}

	// Photon.Pun.PhotonHandler.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new PhotonHandler.c();
		PhotonHandler.c.__9 = (PhotonHandler.c)__this;
		return;
	}

	// Photon.Pun.PhotonHandler.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonHandler.<>c$$<Start>b__13_0: 4 lines keep C-only constructs
	private void c__Start_b__13_0(Scene scene, int loadingMode)
	{
		uint uVar1;
		Il2CppClass klass;

		if (Il2CppMethodInitialized_07544bc1 == false) {
			Il2CppMethodInitialized_07544bc1 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			klass = typeof(PhotonNetwork);
		}
		typeof(PhotonNetwork) = (PhotonNetwork)klass;
		if (uVar1 == 0) {
			PhotonNetwork.NewSceneLoaded();
			return;
		}
		PhotonNetwork.NewSceneLoaded();
		return;
	}
}
