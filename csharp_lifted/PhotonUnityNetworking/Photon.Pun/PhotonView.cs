// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonView
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonView.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonView.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.Serialization;

namespace Photon.Pun;

[Token(Token = "0x2000018")]
[AddComponentMenu("Photon Networking/Photon View")]
public class PhotonView : MonoBehaviour
{
	[Token(Token = "0x2000019")]
	public enum ObservableSearch
	{
		[Token(Token = "0x40000B1")]
		Manual,
		[Token(Token = "0x40000B2")]
		AutoFindActive,
		[Token(Token = "0x40000B3")]
		AutoFindAll
	}

	[Token(Token = "0x200001A")]
	private struct CallbackTargetChange
	{
		[Token(Token = "0x40000B4")]
		[FieldOffset(Offset = "0x0")]
		public IPhotonViewCallback obj;

		[Token(Token = "0x40000B5")]
		[FieldOffset(Offset = "0x8")]
		public Type type;

		[Token(Token = "0x40000B6")]
		[FieldOffset(Offset = "0x10")]
		public bool add;

		[Token(Token = "0x6000132")]
		[Address(RVA = "0x56E5BE0", Offset = "0x56E4BE0", VA = "0x56E5BE0")]
		public CallbackTargetChange(IPhotonViewCallback obj, Type type, bool add)
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView.CallbackTargetChange$$.ctor): clean
			this.obj = obj;
			this.type = type;
			this.add = add;
			return;
		}
	}

	[Token(Token = "0x4000094")]
	[FieldOffset(Offset = "0x20")]
	[FormerlySerializedAs("group")]
	public byte Group;

	[Token(Token = "0x4000095")]
	[FieldOffset(Offset = "0x24")]
	[FormerlySerializedAs("prefixBackup")]
	public int prefixField;

	[Token(Token = "0x4000096")]
	[FieldOffset(Offset = "0x28")]
	internal object[] instantiationDataField;

	[Token(Token = "0x4000097")]
	[FieldOffset(Offset = "0x30")]
	protected internal List<object> lastOnSerializeDataSent;

	[Token(Token = "0x4000098")]
	[FieldOffset(Offset = "0x38")]
	protected internal List<object> syncValues;

	[Token(Token = "0x4000099")]
	[FieldOffset(Offset = "0x40")]
	protected internal object[] lastOnSerializeDataReceived;

	[Token(Token = "0x400009A")]
	[FieldOffset(Offset = "0x48")]
	[FormerlySerializedAs("synchronization")]
	public ViewSynchronization Synchronization;

	[Token(Token = "0x400009B")]
	[FieldOffset(Offset = "0x4C")]
	protected internal bool mixedModeIsReliable;

	[Token(Token = "0x400009C")]
	[FieldOffset(Offset = "0x50")]
	[FormerlySerializedAs("ownershipTransfer")]
	public OwnershipOption OwnershipTransfer;

	[Token(Token = "0x400009D")]
	[FieldOffset(Offset = "0x54")]
	public ObservableSearch observableSearch;

	[Token(Token = "0x400009E")]
	[FieldOffset(Offset = "0x58")]
	public List<Component> ObservedComponents;

	[Token(Token = "0x400009F")]
	[FieldOffset(Offset = "0x60")]
	internal MonoBehaviour[] RpcMonoBehaviours;

	[NonSerialized]
	[Token(Token = "0x40000A5")]
	[FieldOffset(Offset = "0x88")]
	private int ownerActorNr;

	[NonSerialized]
	[Token(Token = "0x40000A6")]
	[FieldOffset(Offset = "0x8C")]
	private int controllerActorNr;

	[Token(Token = "0x40000A7")]
	[FieldOffset(Offset = "0x90")]
	[SerializeField]
	[FormerlySerializedAs("viewIdField")]
	[HideInInspector]
	public int sceneViewId;

	[NonSerialized]
	[Token(Token = "0x40000A8")]
	[FieldOffset(Offset = "0x94")]
	private int viewIdField;

	[Token(Token = "0x40000A9")]
	[FieldOffset(Offset = "0x98")]
	[FormerlySerializedAs("instantiationId")]
	public int InstantiationId;

	[Token(Token = "0x40000AA")]
	[FieldOffset(Offset = "0x9C")]
	[SerializeField]
	[HideInInspector]
	public bool isRuntimeInstantiated;

	[Token(Token = "0x40000AB")]
	[FieldOffset(Offset = "0x9D")]
	protected internal bool removedFromLocalViewList;

	[Token(Token = "0x40000AC")]
	[FieldOffset(Offset = "0xA0")]
	private Queue<CallbackTargetChange> CallbackChangeQueue;

	[Token(Token = "0x40000AD")]
	[FieldOffset(Offset = "0xA8")]
	private List<IOnPhotonViewPreNetDestroy> OnPreNetDestroyCallbacks;

	[Token(Token = "0x40000AE")]
	[FieldOffset(Offset = "0xB0")]
	private List<IOnPhotonViewOwnerChange> OnOwnerChangeCallbacks;

	[Token(Token = "0x40000AF")]
	[FieldOffset(Offset = "0xB8")]
	private List<IOnPhotonViewControllerChange> OnControllerChangeCallbacks;

	[Token(Token = "0x17000030")]
	public int Prefix
	{
		[Token(Token = "0x60000FC")]
		[Address(RVA = "0x56DD810", Offset = "0x56DC810", VA = "0x56DD810")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_Prefix): clean
			byte bVar1;
			int iVar2;
			LoadBalancingClient pPVar3;
			Photon_Pun_PhotonNetwork_StaticFields pPVar4;

			if (Il2CppMethodInitialized_07544c8b == false) {
				Il2CppMethodInitialized_07544c8b = true;
				iVar2 = this.prefixField;
			}
			else {
				iVar2 = this.prefixField;
			}
			if (iVar2 != -1) {
				return iVar2;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = typeof(PhotonNetwork).static_fields;
				pPVar3 = pPVar4.NetworkingClient;
			}
			else {
				pPVar4 = (typeof(PhotonNetwork)).static_fields;
				pPVar3 = pPVar4.NetworkingClient;
			}
			if (pPVar3 == null) {
				return this.prefixField;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar4 = typeof(PhotonNetwork).static_fields;
			}
			bVar1 = pPVar4.currentLevelPrefix;
			this.prefixField = (uint)bVar1;
			return (uint)bVar1;
		}
		[Token(Token = "0x60000FD")]
		[Address(RVA = "0x56E4630", Offset = "0x56E3630", VA = "0x56E4630")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_Prefix): clean
			this.prefixField = value;
			return;
		}
	}

	[Token(Token = "0x17000031")]
	public object[] InstantiationData
	{
		[Token(Token = "0x60000FE")]
		[Address(RVA = "0x56E4640", Offset = "0x56E3640", VA = "0x56E4640")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_InstantiationData): clean
			return this.instantiationDataField;
		}
		[Token(Token = "0x60000FF")]
		[Address(RVA = "0x56E4650", Offset = "0x56E3650", VA = "0x56E4650")]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_InstantiationData): clean
			this.instantiationDataField = value;
			return;
		}
	}

	[Token(Token = "0x17000032")]
	[Obsolete("Renamed. Use IsRoomView instead")]
	public bool IsSceneView
	{
		[Token(Token = "0x6000100")]
		[Address(RVA = "0x56E4660", Offset = "0x56E3660", VA = "0x56E4660")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_IsSceneView): clean
			return this._CreatorActorNr_k__BackingField == 0;
		}
	}

	[Token(Token = "0x17000033")]
	public bool IsRoomView
	{
		[Token(Token = "0x6000101")]
		[Address(RVA = "0x56C8310", Offset = "0x56C7310", VA = "0x56C8310")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_IsRoomView): clean
			return this._CreatorActorNr_k__BackingField == 0;
		}
	}

	[Token(Token = "0x17000034")]
	public bool IsOwnerActive
	{
		[Token(Token = "0x6000102")]
		[Address(RVA = "0x56E3550", Offset = "0x56E2550", VA = "0x56E3550")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_IsOwnerActive): clean
			Player pPVar1;

			pPVar1 = this._Owner_k__BackingField;
			if (pPVar1 == null) {
				return false;
			}
			return pPVar1._IsInactive_k__BackingField == false;
		}
	}

	[Token(Token = "0x17000035")]
	public bool IsMine
	{
		[Token(Token = "0x6000103")]
		[Address(RVA = "0x56E4670", Offset = "0x56E3670", VA = "0x56E4670")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_IsMine): clean
			return this._IsMine_k__BackingField;
		}
		[Token(Token = "0x6000104")]
		[Address(RVA = "0x56E4680", Offset = "0x56E3680", VA = "0x56E4680")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_IsMine): clean
			this._IsMine_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000036")]
	public bool AmController
	{
		[Token(Token = "0x6000105")]
		[Address(RVA = "0x56E4690", Offset = "0x56E3690", VA = "0x56E4690")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_AmController): clean
			return this._IsMine_k__BackingField;
		}
	}

	[Token(Token = "0x17000037")]
	public Player Controller
	{
		[Token(Token = "0x6000106")]
		[Address(RVA = "0x56E46A0", Offset = "0x56E36A0", VA = "0x56E46A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_Controller): clean
			return this._Controller_k__BackingField;
		}
		[Token(Token = "0x6000107")]
		[Address(RVA = "0x56E46B0", Offset = "0x56E36B0", VA = "0x56E46B0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_Controller): clean
			this._Controller_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000038")]
	public int CreatorActorNr
	{
		[Token(Token = "0x6000108")]
		[Address(RVA = "0x56E46C0", Offset = "0x56E36C0", VA = "0x56E46C0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_CreatorActorNr): clean
			return this._CreatorActorNr_k__BackingField;
		}
		[Token(Token = "0x6000109")]
		[Address(RVA = "0x56E46D0", Offset = "0x56E36D0", VA = "0x56E46D0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_CreatorActorNr): clean
			this._CreatorActorNr_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000039")]
	public bool AmOwner
	{
		[Token(Token = "0x600010A")]
		[Address(RVA = "0x56E46E0", Offset = "0x56E36E0", VA = "0x56E46E0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_AmOwner): clean
			return this._AmOwner_k__BackingField;
		}
		[Token(Token = "0x600010B")]
		[Address(RVA = "0x56E46F0", Offset = "0x56E36F0", VA = "0x56E46F0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_AmOwner): clean
			this._AmOwner_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003A")]
	public Player Owner
	{
		[Token(Token = "0x600010C")]
		[Address(RVA = "0x56E4700", Offset = "0x56E3700", VA = "0x56E4700")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_Owner): clean
			return this._Owner_k__BackingField;
		}
		[Token(Token = "0x600010D")]
		[Address(RVA = "0x56E4710", Offset = "0x56E3710", VA = "0x56E4710")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_Owner): clean
			this._Owner_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003B")]
	public int OwnerActorNr
	{
		[Token(Token = "0x600010E")]
		[Address(RVA = "0x56E4720", Offset = "0x56E3720", VA = "0x56E4720")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_OwnerActorNr): clean
			return this.ownerActorNr;
		}
		[Token(Token = "0x600010F")]
		[Address(RVA = "0x56C8320", Offset = "0x56C7320", VA = "0x56C8320")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_OwnerActorNr): 6 lines keep C-only constructs
			Player* targetAddress;
			int iVar1;
			Player previousOwner;
			System_Collections_Generic_List_IOnPhotonViewOwnerChange__o pSVar2;
			List<object> __this_00;
			Player pPVar3;
			Room pPVar6;
			MethodInfo method_00;
			LoadBalancingClient pPVar7;
			object obj;
			int index;
			bool bVar12;

			if ((value != 0) && (this.ownerActorNr == value)) {
				return;
			}
			previousOwner = this._Owner_k__BackingField;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar6 = PhotonNetwork.CurrentRoom;
				if (pPVar6 == null) goto label_057c8402;
		label_057c83b5: ;
				pPVar6 = PhotonNetwork.CurrentRoom;
				if (pPVar6 == null) goto label_057c86a6;
				method_00 = (MethodInfo)pPVar6.GetPlayer(value, true);
			}
			else {
				pPVar6 = PhotonNetwork.CurrentRoom;
				if (pPVar6 != null) goto label_057c83b5;
		label_057c8402: ;
				method_00 = null;
			}
			targetAddress = &this._Owner_k__BackingField;
			*targetAddress = (Player)method_00;
			if (*targetAddress != null) {
				value = ((*targetAddress).fields).actorNumber;
			}
			this.ownerActorNr = value;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (g_data_07544bd3 == false) goto label_057c8477;
		label_057c8449: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c8455;
		label_057c8496: ;
				pPVar7 = PhotonNetwork.NetworkingClient;
			}
			else {
				if (g_data_07544bd3 != false) goto label_057c8449;
		label_057c8477: ;
				g_data_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c8496;
		label_057c8455: ;
				pPVar7 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar7 != null) {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pPVar7 = PhotonNetwork.NetworkingClient;
					if (pPVar7 == null) goto label_057c86a6;
				}
				if (pPVar7._LocalPlayer_k__BackingField != null) {
					iVar1 = this.ownerActorNr;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						if (g_data_07544bd3 == false) goto label_057c852c;
		label_057c84f7: ;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c8503;
		label_057c854b: ;
						pPVar7 = PhotonNetwork.NetworkingClient;
					}
					else {
						if (g_data_07544bd3 != false) goto label_057c84f7;
		label_057c852c: ;
						g_data_07544bd3 = true;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c854b;
		label_057c8503: ;
						pPVar7 = PhotonNetwork.NetworkingClient;
					}
					if (pPVar7 == null) {
		label_057c86a6: ;
						throw new NullReferenceException();
					}
					if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
						pPVar7 = PhotonNetwork.NetworkingClient;
						if (pPVar7 == null) goto label_057c86a6;
					}
					pPVar3 = pPVar7._LocalPlayer_k__BackingField;
					if (pPVar3 == null) goto label_057c86a6;
					bVar12 = iVar1 == pPVar3.actorNumber;
					goto label_057c85a0;
				}
			}
			bVar12 = false;
		label_057c85a0: ;
			this._AmOwner_k__BackingField = bVar12;
			this.UpdateCallbackLists();
			pSVar2 = this.OnOwnerChangeCallbacks;
			if ((pSVar2 != null) &&(iVar1 = pSVar2._size, 0 < iVar1)) {
				index = 0;
				do {
					__this_00 = (List<object>)this.OnOwnerChangeCallbacks;
					if ((__this_00 == null) ||(obj = (object)__this_00.get_Item(index), obj == null)) goto label_057c86a6;
					pPVar3 = *targetAddress;
					obj.OnOwnerChange(pPVar3, previousOwner);
					index = index + 1;
				} while (index != iVar1);
			}
			return;
		}
	}

	[Token(Token = "0x1700003C")]
	public int ControllerActorNr
	{
		[Token(Token = "0x6000110")]
		[Address(RVA = "0x56E4AA0", Offset = "0x56E3AA0", VA = "0x56E4AA0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_ControllerActorNr): clean
			return this.controllerActorNr;
		}
		[Token(Token = "0x6000111")]
		[Address(RVA = "0x56C86B0", Offset = "0x56C76B0", VA = "0x56C86B0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_ControllerActorNr): 6 lines keep C-only constructs
			Player* targetAddress;
			int iVar1;
			Player pPVar2;
			System_Collections_Generic_List_IOnPhotonViewControllerChange__o pSVar3;
			List<object> __this_00;
			Room pPVar6;
			MethodInfo method_00;
			Player pPVar7;
			LoadBalancingClient pPVar8;
			object obj;
			int index;

			pPVar2 = this._Controller_k__BackingField;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar6 = PhotonNetwork.CurrentRoom;
				if (pPVar6 != null) goto label_057c8725;
		label_057c8772: ;
				method_00 = null;
			}
			else {
				pPVar6 = PhotonNetwork.CurrentRoom;
				if (pPVar6 == null) goto label_057c8772;
		label_057c8725: ;
				pPVar6 = PhotonNetwork.CurrentRoom;
				if (pPVar6 == null) goto label_057c8a56;
				method_00 = (MethodInfo)pPVar6.GetPlayer(value, true);
			}
			targetAddress = &this._Controller_k__BackingField;
			*targetAddress = (Player)method_00;
			pPVar7 = *targetAddress;
			if (pPVar7 != null) {
				if (pPVar7._IsInactive_k__BackingField != false) {
					method_00 = (MethodInfo)PhotonNetwork.MasterClient;
					*targetAddress = (Player)method_00;
					pPVar7 = *targetAddress;
					if (pPVar7 == null) goto label_057c87c4;
				}
				value = pPVar7.actorNumber;
			}
		label_057c87c4: ;
			this.controllerActorNr = value;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				if (g_data_07544bd3 != false) goto label_057c87e0;
		label_057c880e: ;
				g_data_07544bd3 = true;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c87ec;
		label_057c882d: ;
				pPVar8 = PhotonNetwork.NetworkingClient;
			}
			else {
				if (g_data_07544bd3 == false) goto label_057c880e;
		label_057c87e0: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c882d;
		label_057c87ec: ;
				pPVar8 = PhotonNetwork.NetworkingClient;
			}
			if (pPVar8 != null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
					pPVar8 = PhotonNetwork.NetworkingClient;
					if (pPVar8 == null) goto label_057c8a56;
				}
				if (pPVar8._LocalPlayer_k__BackingField != null) {
					iVar1 = this.controllerActorNr;
					if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
						if (g_data_07544bd3 != false) goto label_057c888b;
		label_057c88d2: ;
						g_data_07544bd3 = true;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057c8897;
		label_057c88f1: ;
						pPVar8 = PhotonNetwork.NetworkingClient;
					}
					else {
						if (g_data_07544bd3 == false) goto label_057c88d2;
		label_057c888b: ;
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057c88f1;
		label_057c8897: ;
						pPVar8 = PhotonNetwork.NetworkingClient;
					}
					if (pPVar8 == null) {
		label_057c8a56: ;
						throw new NullReferenceException();
					}
					if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
						pPVar8 = PhotonNetwork.NetworkingClient;
						if (pPVar8 == null) goto label_057c8a56;
					}
					pPVar7 = pPVar8._LocalPlayer_k__BackingField;
					if (pPVar7 == null) goto label_057c8a56;
					this._IsMine_k__BackingField = iVar1 == pPVar7.actorNumber;
					pPVar7 = this._Controller_k__BackingField;
					goto joined_r0x057c88b9;
				}
			}
			this._IsMine_k__BackingField = false;
			pPVar7 = this._Controller_k__BackingField;
		joined_r0x057c88b9: ;
			if (pPVar7 != pPVar2) {
				this.UpdateCallbackLists();
				pSVar3 = this.OnControllerChangeCallbacks;
				if ((pSVar3 != null) &&(iVar1 = pSVar3._size, 0 < iVar1)) {
					index = 0;
					do {
						__this_00 = (List<object>)this.OnControllerChangeCallbacks;
						if ((__this_00 == null) ||(obj = (object)__this_00.get_Item(index), obj == null)) goto label_057c8a56;
						pPVar7 = *targetAddress;
						obj.OnControllerChange((object)pPVar7, (object)pPVar2);
						index = index + 1;
					} while (index != iVar1);
				}
			}
			return;
		}
	}

	[Token(Token = "0x1700003D")]
	public int ViewID
	{
		[Token(Token = "0x6000112")]
		[Address(RVA = "0x56E4AB0", Offset = "0x56E3AB0", VA = "0x56E4AB0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$get_ViewID): clean
			return this.viewIdField;
		}
		[Token(Token = "0x6000113")]
		[Address(RVA = "0x56D52F0", Offset = "0x56D42F0", VA = "0x56D52F0")]
		set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$set_ViewID): 3 lines keep C-only constructs
			int iVar1;
			uint value_00;
			int value_01;
			String pSVar2;
			Player pPVar3;
			MethodInfo pMVar4;
			uint in_register_00000034;
			MethodInfo method_01;

			pMVar4 = (MethodInfo)CONCAT44(in_register_00000034, value);
			iVar1 = this.viewIdField;
			if (value == 0) {
				if (iVar1 != 0) {
					PhotonNetwork.LocalCleanPhotonView(this);
				}
			}
			else if (iVar1 != 0) {
				pSVar2 = (this.viewIdField).ToString();
				pSVar2 = String.Concat("Changing a ViewID while it's in use is not possible (except setting it to 0 (not being used). Current ViewID: ", pSVar2);
				Debug.LogWarning((object)pSVar2);
				return;
			}
			this.viewIdField = value;
			iVar1 = PhotonNetwork.MAX_VIEW_IDS;
			value_01 = value / iVar1;
			this._CreatorActorNr_k__BackingField = value_01;
			this.OwnerActorNr = value_01;
			this.ControllerActorNr = this._CreatorActorNr_k__BackingField;
			if ((((this.controllerActorNr == 0) || (value_00 = this.ownerActorNr, value_00 == 0) ) || (pPVar3 = this._Owner_k__BackingField, pPVar3 == null)) ||(pPVar3._IsInactive_k__BackingField != false)) {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pPVar3 = PhotonNetwork.MasterClient;
				}
				else {
					pPVar3 = PhotonNetwork.MasterClient;
				}
				if (pPVar3 == null) {
					method_01 = (MethodInfo)&g_data_ffffffff;
					this.ControllerActorNr = -1;
					goto joined_r0x057d5494;
				}
				value_00 = pPVar3.actorNumber;
			}
			this.ControllerActorNr = value_00;
		joined_r0x057d5494: ;
			if (value == 0) {
				return;
			}
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			PhotonNetwork.RegisterPhotonView(this);
			return;
		}
	}

	[Token(Token = "0x6000114")]
	[Address(RVA = "0x56E4AC0", Offset = "0x56E3AC0", VA = "0x56E4AC0")]
	protected internal void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$Awake): clean
		int value;

		if (this.viewIdField != 0) {
			return;
		}
		value = this.sceneViewId;
		if (value != 0) {
			this.ViewID = value;
		}
		this.FindObservables(false);
		return;
	}

	[Token(Token = "0x6000115")]
	[Address(RVA = "0x56DB7E0", Offset = "0x56DA7E0", VA = "0x56DB7E0")]
	internal void ResetPhotonView(bool resetOwner)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$ResetPhotonView): clean
		this.lastOnSerializeDataSent = null;
		return;
	}

	[Token(Token = "0x6000116")]
	[Address(RVA = "0x56C9230", Offset = "0x56C8230", VA = "0x56C9230")]
	internal void RebuildControllerCache(bool ownerHasChanged = false)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RebuildControllerCache): clean
		Player pPVar1;
		int value;

		if ((((this.controllerActorNr == 0) || (value = this.ownerActorNr, value == 0)) ||(pPVar1 = this._Owner_k__BackingField, pPVar1 == null)) ||(pPVar1._IsInactive_k__BackingField != false)) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar1 = PhotonNetwork.MasterClient;
			}
			else {
				pPVar1 = PhotonNetwork.MasterClient;
			}
			if (pPVar1 == null) {
				this.ControllerActorNr = -1;
				return;
			}
			value = pPVar1.actorNumber;
		}
		this.ControllerActorNr = value;
		return;
	}

	[Token(Token = "0x6000117")]
	[Address(RVA = "0x56DE090", Offset = "0x56DD090", VA = "0x56DE090")]
	public void OnPreNetDestroy(PhotonView rootView)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$OnPreNetDestroy): 1 lines keep C-only constructs
		int iVar1;
		System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__o pSVar2;
		List<object> __this_00;
		object obj;
		int index;

		this.UpdateCallbackLists();
		pSVar2 = this.OnPreNetDestroyCallbacks;
		if ((pSVar2 != null) &&(iVar1 = pSVar2._size, 0 < iVar1)) {
			index = 0;
			do {
				__this_00 = (List<object>)this.OnPreNetDestroyCallbacks;
				if ((__this_00 == null) ||(obj = (object)__this_00.get_Item(index), obj == null)) {
					throw new NullReferenceException();
				}
				obj.OnPreNetDestroy((object)rootView);
				index = index + 1;
			} while (index != iVar1);
		}
		return;
	}

	[Token(Token = "0x6000118")]
	[Address(RVA = "0x56E4C40", Offset = "0x56E3C40", VA = "0x56E4C40")]
	protected internal void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$OnDestroy): clean
		bool bVar1;
		Object __this_00;
		String pSVar2;

		if (this.removedFromLocalViewList == false) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar1 = PhotonNetwork.LocalCleanPhotonView(this);
			}
			else {
				bVar1 = PhotonNetwork.LocalCleanPhotonView(this);
			}
			if (((bVar1) && (0 < this.InstantiationId)) &&(ConnectionHandler.AppQuits == false)) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				if (0 < PhotonNetwork.LogLevel) {
					__this_00 = (Object)this.gameObject ;
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					pSVar2 = __this_00.name;
					pSVar2 = String.Concat("PUN-instantiated '", pSVar2, "' got destroyed by engine. This is OK when loading levels. Otherwise use: PhotonNetwork.Destroy().");
					Debug.Log((object)pSVar2);
					return;
				}
			}
		}
		return;
	}

	[Token(Token = "0x6000119")]
	[Address(RVA = "0x56E4D80", Offset = "0x56E3D80", VA = "0x56E4D80")]
	public void RequestOwnership()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RequestOwnership): clean
		int fromOwner;
		int viewID;
		int iVar1;
		String[] values;
		String pSVar2;
		int iStack_1c;

		if (this.OwnershipTransfer != 0) {
			fromOwner = this.ownerActorNr;
			viewID = this.viewIdField;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			PhotonNetwork.RequestOwnership(viewID, fromOwner);
			return;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			iVar1 = PhotonNetwork.LogLevel;
		}
		else {
			iVar1 = PhotonNetwork.LogLevel;
		}
		if (iVar1 < 1) {
			return;
		}
		values = (String[])new string[5];
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "Attempting to RequestOwnership of GameObject '";
			pSVar2 = this.name;
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = pSVar2;
				if (2 < (uint)values.Length) {
					values[2] = "' viewId: ";
					iStack_1c = this.viewIdField;
					pSVar2 = iStack_1c.ToString();
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = pSVar2;
						if (4 < (uint)values.Length) {
							values[4] = ", but PhotonView.OwnershipTransfer is set to Fixed.";
							pSVar2 = String.Concat(values);
							Debug.LogWarning((object)pSVar2);
							return;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600011A")]
	[Address(RVA = "0x56E4F80", Offset = "0x56E3F80", VA = "0x56E4F80")]
	public void TransferOwnership(Player newOwner)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$TransferOwnership): 4 lines keep C-only constructs
		int iVar1;
		ulong in_RAX;
		String[] values;
		String pSVar2;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (newOwner != null) {
			this.TransferOwnership(newOwner.actorNumber);
			return;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			iVar1 = PhotonNetwork.LogLevel;
		}
		else {
			iVar1 = PhotonNetwork.LogLevel;
		}
		if (iVar1 < 1) {
			return;
		}
		values = (String[])new string[5];
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "Attempting to TransferOwnership of GameObject '";
			pSVar2 = this.name;
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = pSVar2;
				if (2 < (uint)values.Length) {
					values[2] = "' viewId: ";
					uStack_18 = CONCAT44(this.viewIdField, (undefined4)uStack_18);
					pSVar2 = (((long)&uStack_18 + 4)).ToString();
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = pSVar2;
						if (4 < (uint)values.Length) {
							values[4] = ", but provided Player newOwner is null.";
							pSVar2 = String.Concat(values);
							Debug.LogWarning((object)pSVar2);
							return;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600011B")]
	[Address(RVA = "0x56E5150", Offset = "0x56E4150", VA = "0x56E5150")]
	public void TransferOwnership(int newOwnerId)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$TransferOwnership): 2 lines keep C-only constructs
		int iVar1;
		int viewID;
		String[] values;
		String pSVar2;
		String* ppSVar3;
		int iStack_1c;

		iVar1 = this.OwnershipTransfer;
		if ((iVar1 == 1) || ((iVar1 == 2 && (this._IsMine_k__BackingField != false)))) {
			viewID = this.viewIdField;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			PhotonNetwork.TransferOwnership(viewID, newOwnerId);
			return;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			iVar1 = PhotonNetwork.LogLevel;
		}
		else {
			iVar1 = PhotonNetwork.LogLevel;
		}
		if (0 < iVar1) {
			iVar1 = this.OwnershipTransfer;
			if (iVar1 == 2) {
				values = (String[])new string[5];
				if (values == null) goto label_057e5446;
				if ((int)values.Length == 0) goto label_057e5441;
				values[0] = "Attempting to TransferOwnership of GameObject '";
				pSVar2 = this.name;
				if ((values.Length & 0xfffffffe) == 0) goto label_057e5441;
				values[1] = pSVar2;
				if ((uint)values.Length < 3) goto label_057e5441;
				values[2] = "' viewId: ";
				iStack_1c = this.viewIdField;
				pSVar2 = iStack_1c.ToString();
				if ((values.Length & 0xfffffffc) == 0) goto label_057e5441;
				values[3] = pSVar2;
				if ((uint)values.Length < 5) goto label_057e5441;
				ppSVar3 = &" without the authority to do so. PhotonView.OwnershipTransfer is set to Request, so only the controller of this object can TransferOwnership.";
			}
			else {
				if (iVar1 != 0) {
					return;
				}
				values = (String[])new string[5];
				if (values == null) {
	label_057e5446: ;
					throw new NullReferenceException();
				}
				if ((int)values.Length == 0) {
	label_057e5441: ;
					throw new IndexOutOfRangeException();
				}
				values[0] = "Attempting to TransferOwnership of GameObject '";
				pSVar2 = this.name;
				if ((values.Length & 0xfffffffe) == 0) goto label_057e5441;
				values[1] = pSVar2;
				if ((uint)values.Length < 3) goto label_057e5441;
				values[2] = "' viewId: ";
				iStack_1c = this.viewIdField;
				pSVar2 = iStack_1c.ToString();
				if ((values.Length & 0xfffffffc) == 0) goto label_057e5441;
				values[3] = pSVar2;
				if ((uint)values.Length < 5) goto label_057e5441;
				ppSVar3 = &" without the authority to do so. TransferOwnership is not allowed if PhotonView.OwnershipTransfer is set to Fixed.";
			}
			values[4] = *ppSVar3;
			pSVar2 = String.Concat(values);
			Debug.LogWarning((object)pSVar2);
		}
		return;
	}

	[Token(Token = "0x600011C")]
	[Address(RVA = "0x56E4AF0", Offset = "0x56E3AF0", VA = "0x56E4AF0")]
	public void FindObservables(bool force = false)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$FindObservables): 4 lines keep C-only constructs
		int piVar1;
		List<Component>* targetAddress;
		int length;
		List<Component> pSVar2;
		Transform t;
		bool includeInactive;

		if (!force) {
			if (this.observableSearch == 0) {
				return;
			}
		}
		targetAddress = &this.ObservedComponents;
		pSVar2 = this.ObservedComponents;
		if (pSVar2 == null) {
			pSVar2 = new List<Component>();
			*targetAddress = pSVar2;
		}
		else {
			piVar1 = &pSVar2._version;
			*piVar1 = *piVar1 + 1;
			length = pSVar2._size;
			pSVar2._size = 0;
			if (0 < length) {
				Array.Clear((Array)pSVar2._items, 0, length);
			}
		}
		t = this.transform;
		includeInactive = true;
		if (!force) {
			includeInactive = this.observableSearch == 2;
		}
		pSVar2 = *targetAddress;
		NestedComponentUtilities.GetNestedComponentsInChildren<Component, IPunObservable, PhotonView>(t, includeInactive, (List<T>)pSVar2);
		return;
	}

	[Token(Token = "0x600011D")]
	[Address(RVA = "0x56DFDA0", Offset = "0x56DEDA0", VA = "0x56DFDA0")]
	public void SerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$SerializeView): 1 lines keep C-only constructs
		bool bVar1;
		Object x;
		Component component;
		int index;
		List<Component> __this_00;
		PhotonView __this_01;

		if (Il2CppMethodInitialized_07544c96 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Component_get_Item) ;
			Il2CppMethodInitialized_07544c96 = true;
		}
		__this_00 = this.ObservedComponents;
		if ((__this_00 == null) || (__this_00._size < 1)) {
			return;
		}
		index = 0;
		do {
			if (__this_00._size <= index) {
				return;
			}
			x = (Object)__this_00.get_Item(index);
			bVar1 = (x != null);
			if (bVar1) {
				__this_01 = (PhotonView)this.ObservedComponents;
				if (__this_01 == null) break;
				component = __this_01.get_Item(index);
				__this_01.SerializeComponent(component, stream, info);
			}
			index = index + 1;
			__this_00 = this.ObservedComponents;
		} while (__this_00 != null);
		throw new NullReferenceException();
	}

	[Token(Token = "0x600011E")]
	[Address(RVA = "0x56E0FA0", Offset = "0x56DFFA0", VA = "0x56E0FA0")]
	public void DeserializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$DeserializeView): 1 lines keep C-only constructs
		bool bVar1;
		PhotonView x;
		int index;
		List<Component> __this_00;
		PhotonView __this_01;

		if (Il2CppMethodInitialized_07544c97 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Component_get_Item) ;
			Il2CppMethodInitialized_07544c97 = true;
		}
		__this_00 = this.ObservedComponents;
		if ((__this_00 != null) && (0 < __this_00._size)) {
			index = 0;
			while (index < __this_00._size) {
				x = (PhotonView)__this_00.get_Item(index);
				__this_01 = x;
				bVar1 = ((Object)x != null);
				if (bVar1) {
					__this_01.DeserializeComponent((Component)x, stream, info) ;
				}
				index = index + 1;
				__this_00 = this.ObservedComponents;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
			}
		}
		return;
	}

	[Token(Token = "0x600011F")]
	[Address(RVA = "0x56E55E0", Offset = "0x56E45E0", VA = "0x56E55E0")]
	protected internal void DeserializeComponent(Component component, PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$DeserializeComponent): clean
		String str2;
		object obj;
		String str1;
		Type pSVar4;
		String str3;
		String pSVar5;
		Object context;

		obj = ((object)component as IPunObservable);
		pSVar5 = "Observed scripts have to implement IPunObservable. ";
		if (obj == null) {
			if (component == null) {
				throw new NullReferenceException();
			}
			str1 = component.ToString();
			str3 = null;
			pSVar4 = component.GetType();
			str2 = " does not. It is Type: ";
			if (pSVar4 != null) {
				str3 = pSVar4.ToString();
			}
			pSVar5 = String.Concat(pSVar5, str1, str2, str3);
			context = (Object)component.gameObject;
			Debug.LogError((object)pSVar5, context);
			return;
		}
		obj.OnPhotonSerializeView(stream, info);
		return;
	}

	[Token(Token = "0x6000120")]
	[Address(RVA = "0x56E5450", Offset = "0x56E4450", VA = "0x56E5450")]
	protected internal void SerializeComponent(Component component, PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$SerializeComponent): clean
		String str2;
		object obj;
		String str1;
		Type pSVar4;
		String str3;
		String pSVar5;
		Object context;

		obj = ((object)component as IPunObservable);
		pSVar5 = "Observed scripts have to implement IPunObservable. ";
		if (obj == null) {
			if (component == null) {
				throw new NullReferenceException();
			}
			str1 = component.ToString();
			str3 = null;
			pSVar4 = component.GetType();
			str2 = " does not. It is Type: ";
			if (pSVar4 != null) {
				str3 = pSVar4.ToString();
			}
			pSVar5 = String.Concat(pSVar5, str1, str2, str3);
			context = (Object)component.gameObject;
			Debug.LogError((object)pSVar5, context);
			return;
		}
		obj.OnPhotonSerializeView(stream, info);
		return;
	}

	[Token(Token = "0x6000121")]
	[Address(RVA = "0x56DD8C0", Offset = "0x56DC8C0", VA = "0x56DD8C0")]
	public void RefreshRpcMonoBehaviourCache()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RefreshRpcMonoBehaviourCache): clean
		MonoBehaviour[] pUVar1;

		pUVar1 = (MonoBehaviour[])this.GetComponents<MonoBehaviour>();
		this.RpcMonoBehaviours = pUVar1;
		return;
	}

	[Token(Token = "0x6000122")]
	[Address(RVA = "0x56E5770", Offset = "0x56E4770", VA = "0x56E5770")]
	public void RPC(string methodName, RpcTarget target, params object[] parameters)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RPC): clean


		PhotonNetwork.RPC(this, methodName, target, false, parameters);
		return;
	}

	[Token(Token = "0x6000123")]
	[Address(RVA = "0x56E57E0", Offset = "0x56E47E0", VA = "0x56E57E0")]
	public void RpcSecure(string methodName, RpcTarget target, bool encrypt, params object[] parameters)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RpcSecure): clean
		PhotonNetwork.RPC(this, methodName, target, encrypt, parameters);
		return;
	}

	[Token(Token = "0x6000124")]
	[Address(RVA = "0x56E5850", Offset = "0x56E4850", VA = "0x56E5850")]
	public void RPC(string methodName, Player targetPlayer, params object[] parameters)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RPC): clean


		PhotonNetwork.RPC(this, methodName, targetPlayer, false, parameters);
		return;
	}

	[Token(Token = "0x6000125")]
	[Address(RVA = "0x56E58C0", Offset = "0x56E48C0", VA = "0x56E58C0")]
	public void RpcSecure(string methodName, Player targetPlayer, bool encrypt, params object[] parameters)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RpcSecure): clean
		PhotonNetwork.RPC(this, methodName, targetPlayer, encrypt, parameters);
		return;
	}

	[Token(Token = "0x6000126")]
	[Address(RVA = "0x56E5930", Offset = "0x56E4930", VA = "0x56E5930")]
	public static PhotonView Get(Component component)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$Get): clean
		Transform t;
		PhotonView pPVar1;

		if (component == null) {
			throw new NullReferenceException();
		}
		t = component.transform;
		pPVar1 = NestedComponentUtilities.GetParentComponent<PhotonView>(t);
		return pPVar1;
	}

	[Token(Token = "0x6000127")]
	[Address(RVA = "0x56E59A0", Offset = "0x56E49A0", VA = "0x56E59A0")]
	public static PhotonView Get(GameObject gameObj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$Get): clean
		Transform t;
		PhotonView pPVar1;

		if (gameObj == null) {
			throw new NullReferenceException();
		}
		t = gameObj.transform;
		pPVar1 = NestedComponentUtilities.GetParentComponent<PhotonView>(t);
		return pPVar1;
	}

	[Token(Token = "0x6000128")]
	[Address(RVA = "0x56E5A10", Offset = "0x56E4A10", VA = "0x56E5A10")]
	public static PhotonView Find(int viewID)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$Find): 1 lines keep C-only constructs
		uint uVar1;
		NonAllocDictionary<int, PhotonView> __this;
		PhotonView local_18;

		if (Il2CppMethodInitialized_07544ca1 == false) {
			Il2CppMethodInitialized_07544ca1 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		if (Il2CppMethodInitialized_07544c60 == false) {
			Il2CppMethodInitialized_07544c60 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			local_18 = null;
			__this = PhotonNetwork.photonViewList;
		}
		else {
			local_18 = null;
			__this = *(NonAllocDictionary<int, PhotonView>*)((long)(typeof(PhotonNetwork)).static_fields + 0xa8);
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.TryGetValue(viewID, (object*)&local_18);
		return local_18;
	}

	[Token(Token = "0x6000129")]
	[Address(RVA = "0x56E5B30", Offset = "0x56E4B30", VA = "0x56E5B30")]
	public void AddCallbackTarget(IPhotonViewCallback obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$AddCallbackTarget): 2 lines keep C-only constructs
		Queue<PhotonView.CallbackTargetChange> __this_00;
		PhotonView.CallbackTargetChange item;
		IPhotonViewCallback local_30;
		IntPtr pvStack_28;
		ulong uStack_20;

		__this_00 = this.CallbackChangeQueue;
		pvStack_28 = null;
		uStack_20 = 0;
		local_30 = obj;
		pvStack_28 = null;
		uStack_20 = CONCAT71(uStack_20._1_7_, 1);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		item.type = pvStack_28;
		item.obj = local_30;
		item._16_8_ = uStack_20;
		__this_00.Enqueue(item);
		return;
	}

	[Token(Token = "0x600012A")]
	[Address(RVA = "0x56E5C10", Offset = "0x56E4C10", VA = "0x56E5C10")]
	public void RemoveCallbackTarget(IPhotonViewCallback obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$RemoveCallbackTarget): 1 lines keep C-only constructs
		Queue<PhotonView.CallbackTargetChange> __this_00;
		PhotonView.CallbackTargetChange item;
		IPhotonViewCallback local_30;
		IntPtr pvStack_28;
		ulong uStack_20;

		__this_00 = this.CallbackChangeQueue;
		pvStack_28 = null;
		uStack_20 = 0;
		local_30 = obj;
		pvStack_28 = null;
		uStack_20 = uStack_20 & 0xffffffffffffff00;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		item.type = pvStack_28;
		item.obj = local_30;
		item._16_8_ = uStack_20;
		__this_00.Enqueue(item);
		return;
	}

	[Token(Token = "0x600012B")]
	public void AddCallback<T>(IPhotonViewCallback obj) where T : class, IPhotonViewCallback
	{
	}

	[Token(Token = "0x600012C")]
	public void RemoveCallback<T>(IPhotonViewCallback obj) where T : class, IPhotonViewCallback
	{
	}

	[Token(Token = "0x600012D")]
	[Address(RVA = "0x56E4730", Offset = "0x56E3730", VA = "0x56E4730")]
	private void UpdateCallbackLists()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$UpdateCallbackLists): 8 lines keep C-only constructs
		System_Collections_Generic_List_IOnPhotonViewControllerChange__o* list;
		System_Collections_Generic_List_IOnPhotonViewOwnerChange__o* list_00;
		System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__o* list_01;
		Il2CppType pIVar1;
		IPhotonViewCallback obj;
		Type left;
		bool bVar2;
		Type pSVar3;
		object pIVar4;
		System_Collections_Generic_List_IOnPhotonViewOwnerChange__o* list_02;
		Queue<PhotonView.CallbackTargetChange> __this_00;
		bool bVar5;
		PhotonView.CallbackTargetChange local_48;

		__this_00 = this.CallbackChangeQueue;
		if (__this_00 != null) {
			list = &this.OnControllerChangeCallbacks;
			list_00 = &this.OnOwnerChangeCallbacks;
			list_01 = &this.OnPreNetDestroyCallbacks;
			do {
				if (__this_00._size < 1) {
					return;
				}
				local_48 = __this_00.Dequeue();
				bVar5 = local_48.add;
				left = local_48.type;
				obj = local_48.obj;
				bVar2 = (left == null);
				pIVar1 = TypeRef_Photon_Pun_IOnPhotonViewPreNetDestroy;
				if (bVar2) {
					bVar5 = (bool)(bVar5 & 1);
					this.TryRegisterCallback<IOnPhotonViewPreNetDestroy>(obj, (List<T>*)list_01, bVar5);
					this.TryRegisterCallback<IOnPhotonViewOwnerChange>(obj, (List<T>*)list_00, bVar5);
					this.TryRegisterCallback<IOnPhotonViewControllerChange>(obj, (List<T>*)list, bVar5);
				}
				else {
					pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
					bVar2 = (left == pSVar3);
					pIVar1 = TypeRef_Photon_Pun_IOnPhotonViewOwnerChange;
					if (bVar2) {
						pIVar4 = ((object)obj as IOnPhotonViewPreNetDestroy);
						this.RegisterCallback<IOnPhotonViewPreNetDestroy>(pIVar4, (List<T>*)list_01, (bool)(bVar5 & 1));
					}
					else {
						pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
						bVar2 = (left == pSVar3);
						pIVar1 = TypeRef_Photon_Pun_IOnPhotonViewControllerChange;
						if (bVar2) {
							pIVar4 = ((object)obj as IOnPhotonViewOwnerChange);
							list_02 = list_00;
						}
						else {
							pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
							bVar2 = (left == pSVar3);
							if (!bVar2) goto label_057e489c;
							pIVar4 = ((object)obj as IOnPhotonViewControllerChange);
							list_02 = (System_Collections_Generic_List_IOnPhotonViewOwnerChange__o*)list;
						}
						this.RegisterCallback<object>(pIVar4, (List<T>*)list_02, (bool)(bVar5 & 1));
					}
				}
	label_057e489c: ;
				__this_00 = this.CallbackChangeQueue;
			} while (__this_00 != null);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600012E")]
	private void TryRegisterCallback<T>(IPhotonViewCallback obj, ref List<T> list, bool add) where T : class, IPhotonViewCallback
	{
	}

	[Token(Token = "0x600012F")]
	private void RegisterCallback<T>(T obj, ref List<T> list, bool add) where T : class, IPhotonViewCallback
	{
	}

	[Token(Token = "0x6000130")]
	[Address(RVA = "0x56E5CC0", Offset = "0x56E4CC0", VA = "0x56E5CC0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$ToString): 4 lines keep C-only constructs
		String format;
		bool bVar1;
		uint uVar2;
		Object[] args;
		object pIVar3;
		object pIVar4;
		Object pUVar5;
		String pSVar6;
		Photon_Pun_PhotonNetwork_StaticFields pPVar7;
		uint local_30;
		int local_2c;

		local_30 = 0;
		args = (Object[])new object[4];
		local_2c = this.viewIdField;
		pIVar3 = (object)local_2c;
		if (args == null) {
	label_057e609a: ;
			throw new NullReferenceException();
		}
		if ((pIVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057e608b;
		if ((int)args.Length == 0) goto label_057e6086;
		args[0] = pIVar3;
		pUVar5 = (Object)this.gameObject;
		bVar1 = (pUVar5 != null);
		format = "View {0}{3} on {1} {2}";
		pSVar6 = "GO==null";
		if (bVar1) {
			pUVar5 = (Object)this.gameObject;
			if (pUVar5 == null) goto label_057e609a;
			pSVar6 = pUVar5.name;
		}
		if ((pSVar6 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar6, (((args.obj).klass)._1).element_class), pIVar3 == null)) goto label_057e608b;
		if ((args.Length & 0xfffffffe) == 0) goto label_057e6086;
		args[1] = (object)pSVar6;
		pSVar6 = "(scene)";
		if (this._CreatorActorNr_k__BackingField != 0) {
			pSVar6 = (String)**(ulong*)(g_data_07556758 + 0xb8);
		}
		if ((pSVar6 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar6, (((args.obj).klass)._1).element_class), pIVar3 == null)) goto label_057e608b;
		if ((uint)args.Length < 3) goto label_057e6086;
		args[2] = (object)pSVar6;
		if (Il2CppMethodInitialized_07544c8b == false) {
			Il2CppMethodInitialized_07544c8b = true;
			uVar2 = this.prefixField;
			if (uVar2 != 0xffffffff) goto label_057e5ee2;
	label_057e5f8a: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar7 = typeof(PhotonNetwork).static_fields;
				if (pPVar7.NetworkingClient != null) goto label_057e5faa;
	label_057e5ffb: ;
				uVar2 = this.prefixField;
				pSVar6 = "";
				if (0 < (int)uVar2) goto label_057e5eea;
			}
			else {
				pPVar7 = typeof(PhotonNetwork).static_fields;
				if (pPVar7.NetworkingClient == null) goto label_057e5ffb;
	label_057e5faa: ;
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					pPVar7 = typeof(PhotonNetwork).static_fields;
				}
				uVar2 = (uint)pPVar7.currentLevelPrefix;
				this.prefixField = uVar2;
				pSVar6 = "";
				if (uVar2 != 0) goto label_057e5eea;
			}
		}
		else {
			uVar2 = this.prefixField;
			if (uVar2 == 0xffffffff) goto label_057e5f8a;
	label_057e5ee2: ;
			pSVar6 = "";
			if ((int)uVar2 < 1) goto joined_r0x057e6037;
	label_057e5eea: ;
			if (Il2CppMethodInitialized_07544c8b == false) {
				Il2CppMethodInitialized_07544c8b = true;
				uVar2 = this.prefixField;
				if (uVar2 == 0xffffffff) {
					pPVar7 = typeof(PhotonNetwork).static_fields;
					if (pPVar7.NetworkingClient == null) {
						uVar2 = this.prefixField;
					}
					else {
						if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
							pPVar7 = typeof(PhotonNetwork).static_fields;
						}
						uVar2 = (uint)pPVar7.currentLevelPrefix;
						this.prefixField = uVar2;
					}
				}
			}
			local_30 = uVar2;
			pSVar6 = local_30.ToString();
			pSVar6 = String.Concat("lvl", pSVar6);
		}
	joined_r0x057e6037: ;
		if ((pSVar6 == null) ||(pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar6, (((args.obj).klass)._1).element_class), pIVar3 != null)) {
			if ((args.Length & 0xfffffffc) != 0) {
				args[3] = (object)pSVar6;
				pSVar6 = String.Format(format, args);
				return pSVar6;
			}
	label_057e6086: ;
			throw new IndexOutOfRangeException();
		}
	label_057e608b: ;
		pIVar3 = new ArrayTypeMismatchException();
		throw pIVar3;
	}

	[Token(Token = "0x6000131")]
	[Address(RVA = "0x56E60A0", Offset = "0x56E50A0", VA = "0x56E60A0")]
	public PhotonView()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonView.c (Photon.Pun.PhotonView$$.ctor): 1 lines keep C-only constructs
		Queue<PhotonView.CallbackTargetChange> __this_00;

		this.prefixField = -1;
		this.Synchronization = 3;
		__this_00 = il2cpp_codegen_object_new((Il2CppClass)typeof(Queue<PhotonView.CallbackTargetChange>));
		__this_00 = new Queue<PhotonView.CallbackTargetChange>();
		this.CallbackChangeQueue = __this_00;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/PhotonView.c.

	// Photon.Pun.PhotonView$$AddCallback<object>: 4 lines keep C-only constructs
	private void AddCallback_object(IPhotonViewCallback obj)
	{
		Queue<PhotonView.CallbackTargetChange> __this_00;
		RuntimeTypeHandle handle;
		PhotonView.CallbackTargetChange item;
		MethodInfo_35EA660_RGCTXs pMVar1;
		Type type;
		PhotonView.CallbackTargetChange local_38;

		pMVar1 = method.rgctx_data;
		if (pMVar1 == null) {
			pMVar1 = method.rgctx_data;
			if (pMVar1 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar1 = method.rgctx_data;
			}
		}
		__this_00 = this.CallbackChangeQueue;
		handle.value = (RuntimeTypeHandle)pMVar1._0_T;
		type = Type.GetTypeFromHandle(handle);
		local_38.obj = null;
		local_38.type = null;
		local_38.add = false;
		local_38._17_7_ = 0;
		local_38 = new PhotonView.CallbackTargetChange(obj, type, true);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		item.type = local_38.type;
		item.obj = local_38.obj;
		item.add = local_38.add;
		item._17_7_ = local_38._17_7_;
		__this_00.Enqueue(item);
		return;
	}

	// Photon.Pun.PhotonView$$RegisterCallback<object>: 11 lines keep C-only constructs
	private void RegisterCallback_object(object obj, List<T> list, bool add)
	{
		int piVar1;
		uint uVar2;
		List<T> pSVar3;
		Object[] pSVar5;
		bool bVar6;
		Il2CppClass klass;
		List<object> pSVar7;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pSVar3 = *list;
		}
		else {
			pSVar3 = *list;
		}
		if (pSVar3 == null) {
			klass = method.rgctx_data._1_System_Collections_Generic_List_T_;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pSVar7 = (List<object>)il2cpp_codegen_object_new(klass);
			pSVar7 = new List<object>();
			*list = (List<T>)pSVar7;
			pSVar7 = (List<object>)*list;
		}
		else {
			pSVar7 = (List<object>)*list;
		}
		if (add) {
			if (pSVar7 != null) {
				bVar6 = pSVar7.Contains(obj);
				if (bVar6) {
					return;
				}
				pSVar7 = (List<object>)*list;
				if (pSVar7 != null) {
					piVar1 = &pSVar7._version;
					*piVar1 = *piVar1 + 1;
					pSVar5 = pSVar7._items;
					if (pSVar5 != null) {
						uVar2 = pSVar7._size;
						if (uVar2 < (uint)pSVar5.Length) {
							pSVar7._size = uVar2 + 1;
							pSVar5[(int)uVar2] = obj;
							return;
						}
						pSVar7.AddWithResize(obj);
						return;
					}
				}
			}
		}
		else if (pSVar7 != null) {
			bVar6 = pSVar7.Contains(obj);
			if (!bVar6) {
				return;
			}
			if ((List<object>)*list != null ) {
				(*list).Remove(obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Pun.PhotonView$$RemoveCallback<object>: 4 lines keep C-only constructs
	private void RemoveCallback_object(IPhotonViewCallback obj)
	{
		Queue<PhotonView.CallbackTargetChange> __this_00;
		RuntimeTypeHandle handle;
		PhotonView.CallbackTargetChange item;
		MethodInfo_35EA8A0_RGCTXs pMVar1;
		Type type;
		PhotonView.CallbackTargetChange PStack_38;

		pMVar1 = method.rgctx_data;
		if (pMVar1 == null) {
			pMVar1 = method.rgctx_data;
			if (pMVar1 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar1 = method.rgctx_data;
			}
		}
		__this_00 = this.CallbackChangeQueue;
		handle.value = (RuntimeTypeHandle)pMVar1._0_T;
		type = Type.GetTypeFromHandle(handle);
		PStack_38.obj = null;
		PStack_38.type = null;
		PStack_38.add = false;
		PStack_38._17_7_ = 0;
		PStack_38 = new PhotonView.CallbackTargetChange(obj, type, false);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		item.type = PStack_38.type;
		item.obj = PStack_38.obj;
		item.add = PStack_38.add;
		item._17_7_ = PStack_38._17_7_;
		__this_00.Enqueue(item);
		return;
	}

	// Photon.Pun.PhotonView$$TryRegisterCallback<object>: 4 lines keep C-only constructs
	private void TryRegisterCallback_object(IPhotonViewCallback obj, List<T> list, bool add)
	{
		byte bVar1;
		object obj_00;
		Il2CppClass pIVar2;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_T;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_T;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			obj_00 = il2cpp_vm_Object_IsInst((object)obj, pIVar2);
		}
		else {
			obj_00 = il2cpp_vm_Object_IsInst((object)obj, pIVar2);
		}
		if (obj_00 == null) {
			return;
		}
		obj.RegisterCallback<object>(obj_00, list, add);
		return;
	}
}
