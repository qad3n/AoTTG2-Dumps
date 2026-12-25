// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.OnJoinedInstantiate
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnJoinedInstantiate.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.Serialization;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000022")]
public class OnJoinedInstantiate : MonoBehaviour, IMatchmakingCallbacks
{
	[Token(Token = "0x2000023")]
	public enum SpawnSequence
	{
		[Token(Token = "0x4000095")]
		Connection,
		[Token(Token = "0x4000096")]
		Random,
		[Token(Token = "0x4000097")]
		RoundRobin
	}

	[Token(Token = "0x4000089")]
	[FieldOffset(Offset = "0x20")]
	[HideInInspector]
	private Transform SpawnPosition;

	[Token(Token = "0x400008A")]
	[FieldOffset(Offset = "0x28")]
	[HideInInspector]
	public SpawnSequence Sequence;

	[Token(Token = "0x400008B")]
	[FieldOffset(Offset = "0x30")]
	[HideInInspector]
	public List<Transform> SpawnPoints;

	[Token(Token = "0x400008C")]
	[FieldOffset(Offset = "0x38")]
	[Tooltip("Add a random variance to a spawn point position. GetRandomOffset() can be overridden with your own method for producing offsets.")]
	[HideInInspector]
	public bool UseRandomOffset;

	[Token(Token = "0x400008D")]
	[FieldOffset(Offset = "0x3C")]
	[Tooltip("Radius of the RandomOffset.")]
	[FormerlySerializedAs("PositionOffset")]
	[HideInInspector]
	public float RandomOffset;

	[Token(Token = "0x400008E")]
	[FieldOffset(Offset = "0x40")]
	[Tooltip("Disables the Y axis of RandomOffset. The Y value of the spawn point will be used.")]
	[HideInInspector]
	public bool ClampY;

	[Token(Token = "0x400008F")]
	[FieldOffset(Offset = "0x48")]
	[HideInInspector]
	public List<GameObject> PrefabsToInstantiate;

	[Token(Token = "0x4000090")]
	[FieldOffset(Offset = "0x50")]
	[FormerlySerializedAs("autoSpawnObjects")]
	[HideInInspector]
	public bool AutoSpawnObjects;

	[Token(Token = "0x4000091")]
	[FieldOffset(Offset = "0x58")]
	public Stack<GameObject> SpawnedObjects;

	[Token(Token = "0x4000092")]
	[FieldOffset(Offset = "0x60")]
	protected int spawnedAsActorId;

	[Token(Token = "0x4000093")]
	[FieldOffset(Offset = "0x64")]
	protected int lastUsedSpawnPointIndex;

	[Token(Token = "0x60000B1")]
	[Address(RVA = "0x56F4E80", Offset = "0x56F3E80", VA = "0x56F4E80", Slot = "11")]
	public virtual void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnEnable): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544d1c == false) {
			Il2CppMethodInitialized_07544d1c = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			PhotonNetwork.AddCallbackTarget((object)this);
			return;
		}
		PhotonNetwork.AddCallbackTarget((object)this);
		return;
	}

	[Token(Token = "0x60000B2")]
	[Address(RVA = "0x56F4EF0", Offset = "0x56F3EF0", VA = "0x56F4EF0", Slot = "12")]
	public virtual void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnDisable): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544d1d == false) {
			Il2CppMethodInitialized_07544d1d = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			PhotonNetwork.RemoveCallbackTarget((object)this);
			return;
		}
		PhotonNetwork.RemoveCallbackTarget((object)this);
		return;
	}

	[Token(Token = "0x60000B3")]
	[Address(RVA = "0x56F4F60", Offset = "0x56F3F60", VA = "0x56F4F60", Slot = "13")]
	public virtual void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnJoinedRoom): clean
		Player pPVar1;

		if (this.AutoSpawnObjects != false) {
			pPVar1 = PhotonNetwork.LocalPlayer;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			if (pPVar1._HasRejoined_k__BackingField == false) {
				this.SpawnObjects();
				return;
			}
		}
		return;
	}

	[Token(Token = "0x60000B4")]
	[Address(RVA = "0x56F4FD0", Offset = "0x56F3FD0", VA = "0x56F4FD0", Slot = "14")]
	public virtual void SpawnObjects()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$SpawnObjects): 12 lines keep C-only constructs
		List<GameObject> __this_00;
		Stack<GameObject> __this_01;
		float fVar1;
		object x;
		bool bVar2;
		String prefabName;
		GameObject item;
		Quaternion rotation;
		Vector3 position;
		Vector3 UStack_c0;
		byte[] auStack_b0 = new byte[16];
		Object pUStack_a0;
		Quaternion UStack_98;
		System_Collections_Generic_List_Enumerator_object__o SStack_88;
		float fStack_68;
		float fStack_64;
		Quaternion UStack_58;
		byte[] auStack_48 = new byte[24];

		UStack_c0.z = 0.0;
		UStack_c0.x = 0.0;
		UStack_c0.y = 0.0;
		UStack_98.x = 0.0;
		UStack_98.y = 0.0;
		UStack_98.z = 0.0;
		UStack_98.w = 0.0;
		__this_00 = this.PrefabsToInstantiate;
		if (__this_00 != null) {
			auStack_b0.GetEnumerator((List<object>)__this_00);
			SStack_88._current = (object)pUStack_a0;
			SStack_88._list = (List<T>)auStack_b0._0_8_;
			SStack_88._index = auStack_b0._8_4_;
			SStack_88._version = auStack_b0._12_4_;
			auStack_b0._0_8_ = null;
			auStack_b0._8_8_ = &SStack_88;
			while(true) {
				bVar2 = SStack_88.MoveNext();
				x = SStack_88._current;
				if (!bVar2) break;
				bVar2 = ((Object)x == null);
				if (!bVar2) {
					this.GetSpawnPoint((Vector3)&UStack_c0, (Quaternion)&UStack_98);
					if ((Object)x == null) {
						throw new NullReferenceException();
					}
					prefabName = x.name;
					fVar1 = UStack_c0.z;
					auStack_48._0_4_ = UStack_c0.x;
					auStack_48._4_4_ = UStack_c0.y;
					auStack_48._8_8_ = 0;
					UStack_58.x = UStack_98.x;
					UStack_58.y = UStack_98.y;
					UStack_58.z = 0.0;
					UStack_58.w = 0.0;
					fStack_68 = UStack_98.z;
					fStack_64 = UStack_98.w;
					rotation.z = fStack_68;
					rotation.w = fStack_64;
					rotation.x = UStack_58.x;
					rotation.y = UStack_58.y;
					position.z = fVar1;
					position.x = (float)auStack_48._0_4_;
					position.y = (float)auStack_48._4_4_;
					item = PhotonNetwork.Instantiate(prefabName, position, rotation, 0, null);
					__this_01 = this.SpawnedObjects;
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					__this_01.Push((object)item);
				}
			}
			SStack_88.Dispose() ;
		}
		return;
	}

	[Token(Token = "0x60000B5")]
	[Address(RVA = "0x56F5260", Offset = "0x56F4260", VA = "0x56F5260", Slot = "15")]
	public virtual void DespawnObjects(bool localOnly)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$DespawnObjects): clean
		bool bVar1;
		Object pUVar2;
		Stack<GameObject> __this_00;

		__this_00 = this.SpawnedObjects;
		if (__this_00 != null) {
			if (localOnly) {
				do {
					if (__this_00._size < 1) {
						return;
					}
					pUVar2 = (Object)__this_00.Pop();
					bVar1 = ((bool)pUVar2);
					if (bVar1) {
						Object.Destroy(pUVar2);
					}
					__this_00 = this.SpawnedObjects;
				} while (__this_00 != null);
			}
			else {
				do {
					if (__this_00._size < 1) {
						return;
					}
					pUVar2 = (Object)__this_00.Pop();
					bVar1 = ((bool)pUVar2);
					if (bVar1) {
						PhotonNetwork.Destroy((GameObject)pUVar2);
					}
					__this_00 = this.SpawnedObjects;
				} while (__this_00 != null);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000B6")]
	[Address(RVA = "0x56F53B0", Offset = "0x56F43B0", VA = "0x56F53B0", Slot = "16")]
	public virtual void OnFriendListUpdate(List<FriendInfo> friendList)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnFriendListUpdate): clean
		return;
	}

	[Token(Token = "0x60000B7")]
	[Address(RVA = "0x56F53C0", Offset = "0x56F43C0", VA = "0x56F53C0", Slot = "17")]
	public virtual void OnCreatedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnCreatedRoom): clean
		return;
	}

	[Token(Token = "0x60000B8")]
	[Address(RVA = "0x56F53D0", Offset = "0x56F43D0", VA = "0x56F53D0", Slot = "18")]
	public virtual void OnCreateRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnCreateRoomFailed): clean
		return;
	}

	[Token(Token = "0x60000B9")]
	[Address(RVA = "0x56F53E0", Offset = "0x56F43E0", VA = "0x56F53E0", Slot = "19")]
	public virtual void OnJoinRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnJoinRoomFailed): clean
		return;
	}

	[Token(Token = "0x60000BA")]
	[Address(RVA = "0x56F53F0", Offset = "0x56F43F0", VA = "0x56F53F0", Slot = "20")]
	public virtual void OnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnJoinRandomFailed): clean
		return;
	}

	[Token(Token = "0x60000BB")]
	[Address(RVA = "0x56F5400", Offset = "0x56F4400", VA = "0x56F5400", Slot = "21")]
	public virtual void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnLeftRoom): clean
		return;
	}

	[Token(Token = "0x60000BC")]
	[Address(RVA = "0x56F5410", Offset = "0x56F4410", VA = "0x56F5410", Slot = "22")]
	public virtual void GetSpawnPoint(out Vector3 spawnPos, out Quaternion spawnRot)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$GetSpawnPoint): clean
		uint uVar1;
		uint uVar2;
		sbyte cVar3;
		bool bVar4;
		Transform __this_00;
		float fVar5;
		Quaternion UVar6;
		Vector3 UVar7;

		__this_00 = this.GetSpawnPoint();
		bVar4 = ((Object)__this_00 != null);
		if (bVar4) {
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			UVar7 = __this_00.position;
			spawnPos.x = UVar7.x;
			spawnPos.y = UVar7.y;
			spawnPos.z = UVar7.z;
			UVar6 = (Quaternion)__this_00.rotation;
			spawnRot.fields = UVar6;
			cVar3 = this.UseRandomOffset;
		}
		else {
			spawnPos.x = 0.0;
			spawnPos.y = 0.0;
			spawnPos.z = 0.0;
			spawnRot.x = 0.0;
			spawnRot.y = 0.0;
			spawnRot.z = 0.0;
			spawnRot.w = 1.0;
			cVar3 = this.UseRandomOffset;
		}
		if (cVar3 != false) {
			fVar5 = Time.time;
			Random.InitState((int)(fVar5 * 10000.0));
			uVar1 = spawnPos.x;
			uVar2 = spawnPos.y;
			fVar5 = spawnPos.z;
			UVar7 = this.GetRandomOffset();
			spawnPos.x = UVar7.x + (float)uVar1;
			spawnPos.y = UVar7.y + (float)uVar2;
			spawnPos.z = UVar7.z + fVar5;
		}
		return;
	}

	[Token(Token = "0x60000BD")]
	[Address(RVA = "0x56F5550", Offset = "0x56F4550", VA = "0x56F5550", Slot = "23")]
	protected virtual Transform GetSpawnPoint()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$GetSpawnPoint): 1 lines keep C-only constructs
		int iVar1;
		List<Transform> pSVar2;
		Player pPVar3;
		Transform pUVar4;
		int iVar5;
		int iVar6;

		if (Il2CppMethodInitialized_07544d22 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Transform_get_Item) ;
			Il2CppMethodInitialized_07544d22 = true;
		}
		pSVar2 = this.SpawnPoints;
		if ((pSVar2 == null) ||(iVar1 = pSVar2._size, iVar1 == 0)) {
			return null;
		}
		iVar5 = this.Sequence;
		if (iVar5 == 2) {
			iVar5 = this.lastUsedSpawnPointIndex + 1;
			iVar6 = 0;
			if (iVar5 < iVar1) {
				iVar6 = iVar5;
			}
			this.lastUsedSpawnPointIndex = iVar6;
		}
		else {
			if (iVar5 != 1) {
				if (iVar5 != 0) {
					return null;
				}
				pPVar3 = PhotonNetwork.LocalPlayer;
				if (pPVar3 != null) {
					iVar1 = pPVar3.actorNumber;
					pSVar2 = this.SpawnPoints;
					if (iVar1 == -1) {
						iVar6 = 0;
						if (pSVar2 != null) goto label_057f5632;
					}
					else if (pSVar2 != null) {
						iVar6 = iVar1 % pSVar2._size;
	label_057f5632: ;
						return pUVar4;
					}
				}
				throw new NullReferenceException();
			}
			iVar6 = Random.Range(0, iVar1);
		}
		return pUVar4;
	}

	[Token(Token = "0x60000BE")]
	[Address(RVA = "0x56F5650", Offset = "0x56F4650", VA = "0x56F5650", Slot = "24")]
	protected virtual Vector3 GetRandomOffset()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$GetRandomOffset): 33 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		UnityEngine_Vector3_StaticFields pUVar4;
		float fVar5;
		uint extraout_XMM0_Db;
		uint extraout_XMM0_Dc;
		uint extraout_XMM0_Dd;
		float fVar6;
		uint in_XMM1_Db;
		ulong uVar7;
		byte[] auVar8 = new byte[16];
		Vector3 UVar9;
		byte[] local_30 = new byte[24];
		byte[] local_18 = new byte[16];

		UVar9 = Random.insideUnitSphere;
		fVar6 = UVar9.z;
		uVar7 = UVar9._0_8_;
		if (this.ClampY != false) {
			uVar7 = uVar7 & 0xffffffff;
		}
		local_30._16_4_ = extraout_XMM0_Dc;
		local_30._8_8_ = uVar7;
		local_30._20_4_ = extraout_XMM0_Dd;
		local_18 = ZEXT416((uint)this.RandomOffset);
		if (Il2CppMethodInitialized_0753e72d == false) {
			in_XMM1_Db = 0;
			Il2CppMethodInitialized_0753e72d = true;
			local_30._0_4_ = 0.0;
			local_30._4_4_ = 0.0;
		}
		else {
			local_30._0_4_ = 0.0;
			local_30._4_4_ = 0.0;
		}
		if (g_data_0753e729 == false) {
			local_30._0_4_ = 0.0;
			local_30._4_4_ = 0.0;
			in_XMM1_Db = 0;
			g_data_0753e729 = true;
			uVar3 = (typeof(Math)._2).cctor_finished_or_no_cctor;
		}
		else {
			local_30._0_4_ = 0.0;
			local_30._4_4_ = 0.0;
			uVar3 = ((typeof(Math))._2).cctor_finished_or_no_cctor;
		}
		if (uVar3 == 0) {
			in_XMM1_Db = 0;
		}
		fVar5 = fVar6 * fVar6 + local_30._12_4_ * local_30._12_4_ + local_30._8_4_ * local_30._8_4_;
		if (fVar5 < 0.0) {
			fVar5 = sqrtf(fVar5);
			in_XMM1_Db = extraout_XMM0_Db;
		}
		else {
			fVar5 = SQRT(fVar5);
		}
		if (1e-05 < fVar5) {
			fVar6 = fVar6 / fVar5;
			auVar8._4_4_ = fVar5;
			auVar8._0_4_ = fVar5;
			auVar8._8_4_ = in_XMM1_Db;
			auVar8._12_4_ = in_XMM1_Db;
			auVar8 = divps((byte[])local_30._8_16_, auVar8);
			local_30._0_4_ = auVar8._0_4_;
			local_30._4_4_ = auVar8._4_4_;
			pUVar4 = (UnityEngine_Vector3_StaticFields)local_30;
		}
		else {
			pUVar4 = typeof(Vector3).static_fields;
			fVar6 = (pUVar4.zeroVector).z;
		}
		uVar1 = (pUVar4.zeroVector).x;
		uVar2 = (pUVar4.zeroVector).y;
		UVar9.x = (float)local_18._0_4_ * (float)uVar1;
		UVar9.y = (float)local_18._0_4_ * (float)uVar2;
		UVar9.z = fVar6 * (float)local_18._0_4_;
		return (Vector3)UVar9;
	}

	[Token(Token = "0x60000BF")]
	[Address(RVA = "0x56F57E0", Offset = "0x56F47E0", VA = "0x56F57E0")]
	public OnJoinedInstantiate()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnJoinedInstantiate.c (Photon.Pun.UtilityScripts.OnJoinedInstantiate$$.ctor): 4 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Transform[] pUVar3;
		GameObject[] pUVar4;
		List<Transform> __this_00;
		List<GameObject> __this_01;
		Stack<GameObject> __this_02;

		__this_00 = new List<Transform>(1);
		if (__this_00 != null) {
			piVar1 = &__this_00._version;
			*piVar1 = *piVar1 + 1;
			pUVar3 = __this_00._items;
			if (pUVar3 != null) {
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pUVar3.Length) {
					__this_00._size = uVar2 + 1;
					pUVar3[(int)uVar2] = null;
				}
				else {
					__this_00.AddWithResize(null);
				}
				this.SpawnPoints = __this_00;
				this.UseRandomOffset = true;
				this.RandomOffset = 2.0;
				this.ClampY = true;
				__this_01 = new List<GameObject>(1);
				if (__this_01 != null) {
					piVar1 = &__this_01._version;
					*piVar1 = *piVar1 + 1;
					pUVar4 = __this_01._items;
					if (pUVar4 != null) {
						uVar2 = __this_01._size;
						if (uVar2 < (uint)pUVar4.Length) {
							__this_01._size = uVar2 + 1;
							pUVar4[(int)uVar2] = null;
						}
						else {
							__this_01.AddWithResize(null);
						}
						this.PrefabsToInstantiate = __this_01;
						this.AutoSpawnObjects = true;
						__this_02 = new Stack<GameObject>();
						this.SpawnedObjects = __this_02;
						this.lastUsedSpawnPointIndex = -1;
						base();
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}
}
