// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PhotonTeamsManager
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PhotonTeamsManager.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200000D")]
[DisallowMultipleComponent]
public class PhotonTeamsManager : MonoBehaviour, IMatchmakingCallbacks, IInRoomCallbacks
{
	[Token(Token = "0x400004B")]
	[FieldOffset(Offset = "0x20")]
	[SerializeField]
	private List<PhotonTeam> teamsList;

	[Token(Token = "0x400004C")]
	[FieldOffset(Offset = "0x28")]
	private Dictionary<byte, PhotonTeam> teamsByCode;

	[Token(Token = "0x400004D")]
	[FieldOffset(Offset = "0x30")]
	private Dictionary<string, PhotonTeam> teamsByName;

	[Token(Token = "0x400004E")]
	[FieldOffset(Offset = "0x38")]
	private Dictionary<byte, HashSet<Player>> playersPerTeam;

	[Token(Token = "0x400004F")]
	public const string TeamPlayerProp = "_pt";

	[Token(Token = "0x4000050")]
	[FieldOffset(Offset = "0x0")]
	[CompilerGenerated]
	private static Action<Player, PhotonTeam> m_PlayerJoinedTeam;

	[Token(Token = "0x4000051")]
	[FieldOffset(Offset = "0x8")]
	[CompilerGenerated]
	private static Action<Player, PhotonTeam> m_PlayerLeftTeam;

	[Token(Token = "0x4000052")]
	[FieldOffset(Offset = "0x10")]
	private static PhotonTeamsManager instance;

	[Token(Token = "0x17000006")]
	public static PhotonTeamsManager Instance
	{
		[Token(Token = "0x6000040")]
		[Address(RVA = "0x56EE3E0", Offset = "0x56ED3E0", VA = "0x56EE3E0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$get_Instance): clean
			Photon_Pun_UtilityScripts_PhotonTeamsManager_StaticFields pPVar1;
			bool bVar2;
			PhotonTeamsManager pPVar3;
			Object __this;
			MethodInfo method_00;

			pPVar3 = PhotonTeamsManager.instance;
			bVar2 = ((Object)pPVar3 == null);
			if (bVar2) {
				pPVar3 = Object.FindObjectOfType<PhotonTeamsManager>();
				pPVar1 = typeof(PhotonTeamsManager).static_fields;
				pPVar1.instance = pPVar3;
				method_00 = null;
				bVar2 = ((Object)PhotonTeamsManager.instance == null);
				if (bVar2) {
					__this = new GameObject();
					if (__this == null) goto label_057ee560;
					__this.name = "PhotonTeamsManager";
					method_00 = (MethodInfo)__this.AddComponent<PhotonTeamsManager>();
					pPVar1 = typeof(PhotonTeamsManager).static_fields;
					pPVar1.instance = (PhotonTeamsManager)method_00;
				}
				pPVar3 = PhotonTeamsManager.instance;
				if (pPVar3 == null) {
		label_057ee560: ;
					throw new NullReferenceException();
				}
				pPVar3.Init();
			}
			return PhotonTeamsManager.instance;
		}
	}

	[Token(Token = "0x14000001")]
	public static event Action<Player, PhotonTeam> PlayerJoinedTeam
	{
		[Token(Token = "0x600003C")]
		[Address(RVA = "0x56EE0A0", Offset = "0x56ED0A0", VA = "0x56EE0A0")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$add_PlayerJoinedTeam): 1 lines keep C-only constructs
			Action<Player, PhotonTeam> pSVar2;
			Delegate obj;
			object value_00;
			Action<Player, PhotonTeam> a;
			bool bVar3;

			a = PhotonTeamsManager.PlayerJoinedTeam;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<Player, PhotonTeam>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonTeamsManager. PlayerJoinedTeam, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x600003D")]
		[Address(RVA = "0x56EE170", Offset = "0x56ED170", VA = "0x56EE170")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$remove_PlayerJoinedTeam): 1 lines keep C-only constructs
			Action<Player, PhotonTeam> pSVar2;
			Delegate obj;
			object value_00;
			Action<Player, PhotonTeam> source;
			bool bVar3;

			source = PhotonTeamsManager.PlayerJoinedTeam;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<Player, PhotonTeam>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonTeamsManager. PlayerJoinedTeam, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x14000002")]
	public static event Action<Player, PhotonTeam> PlayerLeftTeam
	{
		[Token(Token = "0x600003E")]
		[Address(RVA = "0x56EE240", Offset = "0x56ED240", VA = "0x56EE240")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$add_PlayerLeftTeam): 1 lines keep C-only constructs
			Action<Player, PhotonTeam> pSVar2;
			Delegate obj;
			object value_00;
			Action<Player, PhotonTeam> a;
			bool bVar3;

			a = PhotonTeamsManager.PlayerLeftTeam;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<Player, PhotonTeam>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonTeamsManager.PlayerLeftTeam, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x600003F")]
		[Address(RVA = "0x56EE310", Offset = "0x56ED310", VA = "0x56EE310")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$remove_PlayerLeftTeam): 1 lines keep C-only constructs
			Action<Player, PhotonTeam> pSVar2;
			Delegate obj;
			object value_00;
			Action<Player, PhotonTeam> source;
			bool bVar3;

			source = PhotonTeamsManager.PlayerLeftTeam;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<Player, PhotonTeam>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&PhotonTeamsManager.PlayerLeftTeam, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x6000041")]
	[Address(RVA = "0x56EE880", Offset = "0x56ED880", VA = "0x56EE880")]
	private void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Awake): clean
		PhotonTeamsManager x;
		bool bVar2;

		x = PhotonTeamsManager.instance;
		bVar2 = ((Object)x == null);
		if ((bVar2) || (PhotonTeamsManager.instance == this)) {
			this.Init();
			PhotonTeamsManager.instance = this;
			return;
		}
		Object.Destroy((Object)this);
		return;
	}

	[Token(Token = "0x6000042")]
	[Address(RVA = "0x56EE960", Offset = "0x56ED960", VA = "0x56EE960")]
	private void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$OnEnable): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544ce7 == false) {
			Il2CppMethodInitialized_07544ce7 = true;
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

	[Token(Token = "0x6000043")]
	[Address(RVA = "0x56EE9D0", Offset = "0x56ED9D0", VA = "0x56EE9D0")]
	private void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$OnDisable): clean


		PhotonNetwork.RemoveCallbackTarget((object)this);
		this.ClearTeams();
		return;
	}

	[Token(Token = "0x6000044")]
	[Address(RVA = "0x56EE570", Offset = "0x56ED570", VA = "0x56EE570")]
	private void Init()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Init): 2 lines keep C-only constructs
		Dictionary<byte, PhotonTeam>* targetAddress;
		byte uVar1;
		Dictionary<byte, object> pSVar2;
		Dictionary<object, object> __this_00;
		String key;
		Dictionary<byte, PhotonTeam> __this_01;
		Dictionary<string, PhotonTeam> __this_02;
		Dictionary<byte, HashSet<Player>> __this_03;
		PhotonTeam pPVar3;
		HashSet<Player> __this_04;
		List<PhotonTeam> pSVar4;
		int iVar5;

		pSVar4 = this.teamsList;
		if (pSVar4 != null) {
			iVar5 = pSVar4._size;
			__this_01 = new Dictionary<byte, PhotonTeam>(iVar5);
			targetAddress = &this.teamsByCode;
			this.teamsByCode = __this_01;
			pSVar4 = this.teamsList;
			if (pSVar4 != null) {
				iVar5 = pSVar4._size;
				__this_02 = new Dictionary<string, PhotonTeam>(iVar5);
				this.teamsByName = __this_02;
				pSVar4 = this.teamsList;
				if (pSVar4 != null) {
					iVar5 = pSVar4._size;
					__this_03 = il2cpp_codegen_object_new((Il2CppClass)typeof(Dictionary<byte, HashSet<Player>>));
					__this_03 = new Dictionary<byte, object>(iVar5);
					this.playersPerTeam = __this_03;
					pSVar4 = this.teamsList;
					if (pSVar4 != null) {
						iVar5 = 0;
						while(true) {
							if (pSVar4._size <= iVar5) {
								return;
							}
							pSVar2 = (Dictionary<byte, object>)*targetAddress;
							pPVar3 = pSVar4.get_Item(iVar5);
							if ((pPVar3 == null) ||(pSVar4 = this.teamsList, pSVar4 == null)) break;
							uVar1 = pPVar3.Code;
							pPVar3 = pSVar4.get_Item(iVar5);
							if (pSVar2 == null) break;
							pSVar2.set_Item(uVar1, (object)pPVar3);
							pSVar4 = this.teamsList;
							if (pSVar4 == null) break;
							__this_00 = (Dictionary<object, object>)this.teamsByName;
							pPVar3 = pSVar4.get_Item(iVar5);
							if ((pPVar3 == null) ||(pSVar4 = this.teamsList, pSVar4 == null)) break;
							key = pPVar3.Name;
							pPVar3 = pSVar4.get_Item(iVar5);
							if (__this_00 == null) break;
							__this_00.set_Item((object)key, (object)pPVar3);
							pSVar4 = this.teamsList;
							if (pSVar4 == null) break;
							pSVar2 = (Dictionary<byte, object>)this.playersPerTeam;
							pPVar3 = pSVar4.get_Item(iVar5);
							if (pPVar3 == null) break;
							uVar1 = pPVar3.Code;
							__this_04 = new HashSet<Player>();
							if (pSVar2 == null) break;
							pSVar2.set_Item(uVar1, (object)__this_04);
							iVar5 = iVar5 + 1;
							pSVar4 = this.teamsList;
							if (pSVar4 == null) break;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000045")]
	[Address(RVA = "0x56EEBE0", Offset = "0x56EDBE0", VA = "0x56EEBE0", Slot = "7")]
	private void Photon_002ERealtime_002EIMatchmakingCallbacks_002EOnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnJoinedRoom): clean
		this.UpdateTeams();
		return;
	}

	[Token(Token = "0x6000046")]
	[Address(RVA = "0x56EED10", Offset = "0x56EDD10", VA = "0x56EED10", Slot = "10")]
	private void Photon_002ERealtime_002EIMatchmakingCallbacks_002EOnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnLeftRoom): clean
		this.ClearTeams();
		return;
	}

	[Token(Token = "0x6000047")]
	[Address(RVA = "0x56EED20", Offset = "0x56EDD20", VA = "0x56EED20", Slot = "14")]
	private void Photon_002ERealtime_002EIInRoomCallbacks_002EOnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnPlayerPropertiesUpdate): 19 lines keep C-only constructs
		byte uVar1;
		Dictionary<byte, object> pSVar2;
		Action<Player, PhotonTeam> pSVar3;
		byte key;
		bool bVar4;
		Object[] pSVar5;
		object pIVar6;
		object pIVar7;
		Type obj;
		byte puVar8;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o pSVar9;
		HashSet<object> pSVar10;
		PhotonTeam pPVar11;
		object pIStack_70;
		byte[] auStack_68 = new byte[8];
		System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o pSStack_60;
		object pIStack_58;
		byte[] auStack_48 = new byte[16];
		object pIStack_38;

		pIStack_70 = null;
		auStack_68 = (byte[])0x0;
		pIStack_58 = null;
		if (changedProps != null) {
			bVar4 = changedProps.TryGetValue((Il2CppObject *)"_pt", ref pIStack_70);
			if (!bVar4) {
				return;
			}
			if (pIStack_70 == null) {
				pSVar2 = (Dictionary<byte, object>)this.playersPerTeam;
				if ((pSVar2 != null) &&(pSVar9 = pSVar2.Keys, pSVar9 != null)) {
					auStack_48.GetEnumerator(pSVar9);
					pIStack_58 = pIStack_38;
					auStack_68 = (byte[])auStack_48._0_8_;
					pSStack_60 = (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o)auStack_48._8_8_;
					auStack_48._0_8_ = null;
					auStack_48._8_8_ =(System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o)auStack_68;
					do {
						bVar4 = auStack_68.MoveNext();
						if (!bVar4) goto label_057ef0ec;
						pSVar2 = (Dictionary<byte, object>)this.playersPerTeam;
						if (pSVar2 == null) {
							throw new NullReferenceException();
						}
						uVar1 = (uint8_t)pIStack_58;
						pSVar10 = (HashSet<object>)pSVar2.get_Item((uint8_t)pIStack_58);
						if (pSVar10 == null) {
							throw new NullReferenceException();
						}
						bVar4 = pSVar10.Remove((object)targetPlayer);
					} while (!bVar4);
					pSVar3 = PhotonTeamsManager.PlayerLeftTeam;
					if (pSVar3 != null) {
						pSVar2 = (Dictionary<byte, object>)this.teamsByCode;
						if (pSVar2 == null) {
							throw new NullReferenceException();
						}
						pPVar11 = pSVar2.get_Item(uVar1);
						(*(code)pSVar3.invoke_impl)(pSVar3.method_code,targetPlayer,pPVar11,pSVar3.method);
					}
	label_057ef0ec: ;
					auStack_68.Dispose();
					return;
				}
			}
			else if (pIStack_70.klass == g_data_075566e0) {
				puVar8 = il2cpp_vm_Object_Unbox(pIStack_70);
				pSVar2 = (Dictionary<byte, object>)this.playersPerTeam;
				if (pSVar2 != null) {
					uVar1 = *puVar8;
					pSVar9 = pSVar2.Keys;
					if (pSVar9 != null) {
						auStack_48.GetEnumerator(pSVar9);
						pIStack_58 = pIStack_38;
						auStack_68 = (byte[])auStack_48._0_8_;
						pSStack_60 = (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o)auStack_48._8_8_;
						auStack_48._0_8_ = null;
						auStack_48._8_8_ =(System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o)auStack_68;
						do {
							do {
								bVar4 = auStack_68.MoveNext();
								if (!bVar4) goto label_057ef236;
								key = (uint8_t)pIStack_58;
							} while ((uint8_t)pIStack_58 == uVar1);
							pSVar2 = (Dictionary<byte, object>)this.playersPerTeam;
							if (pSVar2 == null) {
								throw new NullReferenceException();
							}
							pSVar10 = (HashSet<object>)pSVar2.get_Item((uint8_t)pIStack_58);
							if (pSVar10 == null) {
								throw new NullReferenceException();
							}
							bVar4 = pSVar10.Remove((object)targetPlayer);
						} while (!bVar4);
						pSVar3 = PhotonTeamsManager.PlayerLeftTeam;
						if (pSVar3 != null) {
							pSVar2 = (Dictionary<byte, object>)this.teamsByCode;
							if (pSVar2 == null) {
								throw new NullReferenceException();
							}
							pPVar11 = pSVar2.get_Item(key);
							(*(code)pSVar3.invoke_impl)(pSVar3.method_code,targetPlayer,pPVar11,pSVar3.method);
						}
	label_057ef236: ;
						auStack_68.Dispose();
						pSVar2 = (Dictionary<byte, object>)this.teamsByCode;
						if (pSVar2 != null) {
							pPVar11 = pSVar2.get_Item(uVar1);
							pSVar2 = (Dictionary<byte, object>)this.playersPerTeam;
							if ((pSVar2 != null) &&(pSVar10 = (HashSet<object>)pSVar2.get_Item(uVar1), pSVar10 != null)) {
								bVar4 = pSVar10.Add((object)targetPlayer);
								if (bVar4) {
	label_057ef381: ;
									pSVar3 = PhotonTeamsManager. PlayerJoinedTeam;
									if (pSVar3 == null) {
										return;
									}
									(*(code)pSVar3.invoke_impl)(pSVar3.method_code,targetPlayer,pPVar11,pSVar3.method);
									return;
								}
								pSVar5 = (Object[])new object[2];
								if (pSVar5 != null) {
									if ((pPVar11 == null) ||(pIVar6 = il2cpp_vm_Object_IsInst((object)pPVar11, (((pSVar5.obj).klass)._1).element_class), pIVar6 != null)) {
										if ((int)pSVar5.Length != 0) {
											pSVar5[0] = (object)pPVar11;
											if ((targetPlayer != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)targetPlayer, (((pSVar5.obj).klass)._1).element_class), pIVar6 == null)) goto label_057ef3d8;
											if ((pSVar5.Length & 0xfffffffe) != 0) {
												pSVar5[1] = (object)targetPlayer;
												Debug.LogWarningFormat("Unexpected situation while setting team {0} for player {1}, updating teams for all", pSVar5);
												this.UpdateTeams();
												goto label_057ef381;
											}
										}
										goto label_057ef3d3;
									}
									goto label_057ef3d8;
								}
							}
						}
					}
				}
			}
			else {
				pSVar5 = (Object[])new object[4];
				if (pSVar5 != null) {
					if (("_pt" != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)"_pt", (((pSVar5.obj).klass)._1).element_class), pIVar6 == null)) {
	label_057ef3d8: ;
						pIVar6 = new ArrayTypeMismatchException();
						throw pIVar6;
					}
					if ((int)pSVar5.Length != 0) {
						pSVar5[0] = (Il2CppObject *)"_pt";
						pIVar6 = pIStack_70;
						if ((pIStack_70 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst(pIStack_70, (((pSVar5.obj).klass)._1).element_class), pIVar7 == null)) goto label_057ef3d8;
						if ((pSVar5.Length & 0xfffffffe) != 0) {
							pSVar5[1] = pIVar6;
							if (pIStack_70 == null) goto label_057ef3c4;
							obj = pIStack_70.GetType();
							if ((obj != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)obj, (((pSVar5.obj).klass)._1).element_class), pIVar6 == null)) goto label_057ef3d8;
							if (2 < (uint)pSVar5.Length) {
								pSVar5[2] = (object)obj;
								if ((targetPlayer != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)targetPlayer, (((pSVar5.obj).klass)._1).element_class), pIVar6 == null)) goto label_057ef3d8;
								if ((pSVar5.Length & 0xfffffffc) != 0) {
									pSVar5[3] = (object)targetPlayer;
									Debug.LogErrorFormat("Unexpected: custom property key {0} should have of type byte, instead we got {1} of type {2}. Player: {3}", pSVar5);
									return;
								}
							}
						}
					}
	label_057ef3d3: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_057ef3c4: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000048")]
	[Address(RVA = "0x56EF4D0", Offset = "0x56EE4D0", VA = "0x56EF4D0", Slot = "12")]
	private void Photon_002ERealtime_002EIInRoomCallbacks_002EOnPlayerLeftRoom(Player otherPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnPlayerLeftRoom): 2 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		bool bVar1;
		PhotonTeam obj;
		HashSet<object> __this_01;
		Object[] args;
		object pIVar2;

		if (otherPlayer != null) {
			if ((otherPlayer._IsInactive_k__BackingField != false) ||(obj = PhotonTeamExtensions.GetPhotonTeam(otherPlayer), obj == null)) {
				return;
			}
			__this_00 = (Dictionary<byte, object>)this.playersPerTeam;
			if ((__this_00 != null) &&(__this_01 = (HashSet<object>)__this_00.get_Item(obj.Code), __this_01 != null)) {
				bVar1 = __this_01.Remove((object)otherPlayer);
				if (bVar1) {
					return;
				}
				args = (Object[])new object[2];
				if (args != null) {
					pIVar2 = il2cpp_vm_Object_IsInst((object)otherPlayer, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_057ef665: ;
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
					if ((int)args.Length != 0) {
						args[0] = (object)otherPlayer;
						pIVar2 = il2cpp_vm_Object_IsInst((object)obj, (((args.obj).klass)._1).element_class);
						if (pIVar2 == null) goto label_057ef665;
						if ((args.Length & 0xfffffffe) != 0) {
							args[1] = (object)obj;
							Debug.LogWarningFormat("Unexpected situation while removing player {0} who left from team {1}, updating teams for all", args);
							this.UpdateTeams();
							return;
						}
					}
					throw new IndexOutOfRangeException();
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000049")]
	[Address(RVA = "0x56EF7A0", Offset = "0x56EE7A0", VA = "0x56EF7A0", Slot = "11")]
	private void Photon_002ERealtime_002EIInRoomCallbacks_002EOnPlayerEnteredRoom(Player newPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnPlayerEnteredRoom): 7 lines keep C-only constructs
		Dictionary<byte, object> pSVar1;
		bool bVar2;
		PhotonTeam pPVar3;
		HashSet<object> pSVar4;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_00;
		Object[] args;
		object pIVar5;
		byte[] auStack_68 = new byte[8];
		object pIStack_58;
		byte[] auStack_50 = new byte[16];
		object pIStack_40;
		PhotonTeam pPStack_38;

		if (Il2CppMethodInitialized_07544cec == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains) ;
			Il2CppMethodInitialized_07544cec = true;
		}
		auStack_68 = (byte[])0x0;
		pIStack_58 = null;
		pPVar3 = PhotonTeamExtensions.GetPhotonTeam(newPlayer);
		if (pPVar3 == null) {
			return;
		}
		pSVar1 = (Dictionary<byte, object>)this.playersPerTeam;
		if ((pSVar1 != null) &&(pSVar4 = (HashSet<object>)pSVar1.get_Item(pPVar3.Code), pSVar4 != null)) {
			bVar2 = pSVar4.Contains((object)newPlayer);
			if (bVar2) {
				return;
			}
			pSVar1 = (Dictionary<byte, object>)this.teamsByCode;
			if ((pSVar1 != null) &&(pPStack_38 = pPVar3, __this_00 = pSVar1.Keys, __this_00 != null)) {
				auStack_50.GetEnumerator(__this_00) ;
				pIStack_58 = pIStack_40;
				auStack_68 = (byte[])auStack_50._0_8_;
				auStack_50._0_8_ = null;
				auStack_50._8_8_ = auStack_68;
				do {
					bVar2 = auStack_68.MoveNext();
					if (!bVar2) break;
					pSVar1 = (Dictionary<byte, object>)this.playersPerTeam;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
					pSVar4 = (HashSet<object>)pSVar1.get_Item((uint8_t)pIStack_58);
					if (pSVar4 == null) {
						throw new NullReferenceException();
					}
					bVar2 = pSVar4.Remove((object)newPlayer);
				} while (!bVar2);
				auStack_68.Dispose();
				pPVar3 = pPStack_38;
				pSVar1 = (Dictionary<byte, object>)this.playersPerTeam;
				if ((pSVar1 != null) &&(pSVar4 = (HashSet<object>)pSVar1.get_Item(pPStack_38.Code), pSVar4 != null)) {
					bVar2 = pSVar4.Add((object)newPlayer);
					if (bVar2) {
						return;
					}
					args = (Object[])new object[2];
					if (args != null) {
						if ((newPlayer != null) &&(pIVar5 = il2cpp_vm_Object_IsInst((object)newPlayer, (((args.obj).klass)._1).element_class), pIVar5 == null)) {
	label_057efac4: ;
							pIVar5 = new ArrayTypeMismatchException();
							throw pIVar5;
						}
						if ((int)args.Length != 0) {
							args[0] = (object)newPlayer;
							pIVar5 = il2cpp_vm_Object_IsInst((object)pPVar3, (((args.obj).klass)._1).element_class);
							if (pIVar5 == null) goto label_057efac4;
							if ((args.Length & 0xfffffffe) != 0) {
								args[1] = (object)pPVar3;
								Debug.LogWarningFormat("Unexpected situation while adding player {0} who joined to team {1}, updating teams for all", args);
								this.UpdateTeams();
								return;
							}
						}
						throw new IndexOutOfRangeException();
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600004A")]
	[Address(RVA = "0x56EEBF0", Offset = "0x56EDBF0", VA = "0x56EEBF0")]
	private void UpdateTeams()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$UpdateTeams): clean
		Dictionary<byte, object> __this_00;
		Player[] pPVar1;
		PhotonTeam pPVar2;
		HashSet<object> __this_01;
		MethodInfo player;
		ulong uVar3;

		this.ClearTeams();
		uVar3 = 0;
		while(true) {
			pPVar1 = PhotonNetwork.PlayerList;
			if (pPVar1 == null) break;
			if ((long)(int)pPVar1.Length <= (long)uVar3) {
				return;
			}
			pPVar1 = PhotonNetwork.PlayerList;
			if (pPVar1 == null) break;
			if ((uint)pPVar1.Length <= uVar3) {
				throw new IndexOutOfRangeException();
			}
			player = (MethodInfo)pPVar1[uVar3];
			pPVar2 = PhotonTeamExtensions.GetPhotonTeam((Player)player);
			if (pPVar2 != null) {
				__this_00 = (Dictionary<byte, object>)this.playersPerTeam;
				if (__this_00 == null) break;
				__this_01 = (HashSet<object>)__this_00.get_Item(pPVar2.Code);
				if (__this_01 == null) break;
				__this_01.Add((object)player);
			}
			uVar3 = uVar3 + 1;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600004B")]
	[Address(RVA = "0x56EEA20", Offset = "0x56EDA20", VA = "0x56EEA20")]
	private void ClearTeams()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$ClearTeams): 3 lines keep C-only constructs
		Dictionary<byte, object> pSVar1;
		bool bVar2;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_00;
		HashSet<object> __this_01;
		System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_58;
		byte local_30;

		local_58._dictionary = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._currentKey = null;
		pSVar1 = (Dictionary<byte, object>)this.playersPerTeam;
		if (pSVar1 != null) {
			__this_00 = pSVar1.Keys;
			if (__this_00 != null) {
				local_58 = __this_00.GetEnumerator();
				local_30 = (byte)&local_58;
				while(true) {
					bVar2 = local_58.MoveNext();
					if (!bVar2) {
						local_58.Dispose();
						return;
					}
					pSVar1 = (Dictionary<byte, object>)this.playersPerTeam;
					if (pSVar1 == null) break;
					__this_01 = (HashSet<object>)pSVar1.get_Item((uint8_t)local_58._currentKey);
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					__this_01.Clear() ;
				}
				throw new NullReferenceException();
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600004C")]
	[Address(RVA = "0x56EFB40", Offset = "0x56EEB40", VA = "0x56EFB40")]
	public bool TryGetTeamByCode(byte code, out PhotonTeam team)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamByCode): clean
		Dictionary<byte, object> __this_00;
		bool bVar1;

		__this_00 = (Dictionary<byte, object>)this.teamsByCode;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue(code, (object*)team);
		return bVar1;
	}

	[Token(Token = "0x600004D")]
	[Address(RVA = "0x56EFB90", Offset = "0x56EEB90", VA = "0x56EFB90")]
	public bool TryGetTeamByName(string teamName, out PhotonTeam team)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamByName): clean
		Dictionary<object, object> __this_00;
		bool bVar1;

		__this_00 = (Dictionary<object, object>)this.teamsByName;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue((object)teamName, (object*)team);
		return bVar1;
	}

	[Token(Token = "0x600004E")]
	[Address(RVA = "0x56EFBF0", Offset = "0x56EEBF0", VA = "0x56EFBF0")]
	public PhotonTeam[] GetAvailableTeams()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetAvailableTeams): 1 lines keep C-only constructs
		List<PhotonTeam> __this_00;
		PhotonTeam[] pPVar1;

		if (Il2CppMethodInitialized_07544cf1 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonTeam_ToArray) ;
			Il2CppMethodInitialized_07544cf1 = true;
		}
		__this_00 = this.teamsList;
		if (__this_00 == null) {
			return null;
		}
		pPVar1 = (PhotonTeam[])__this_00.ToArray();
		return pPVar1;
	}

	[Token(Token = "0x600004F")]
	[Address(RVA = "0x56EFC30", Offset = "0x56EEC30", VA = "0x56EFC30")]
	public bool TryGetTeamMembers(byte code, out Player[] members)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMembers): 6 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		bool bVar1;
		bool bVar2;
		Player[] pPVar3;
		object pIVar4;
		object pIVar5;
		uint uVar6;
		HashSet<object> local_60;
		System_Collections_Generic_HashSet_Enumerator_T__o local_58;
		System_Collections_Generic_HashSet_Enumerator_T__o local_38;

		local_60 = null;
		local_58._set = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		*members = null;
		__this_00 = (Dictionary<byte, object>)this.playersPerTeam;
		if (__this_00 != null) {
			bVar1 = __this_00.TryGetValue(code, (object*)&local_60);
			if (!bVar1) {
				return bVar1;
			}
			if (local_60 != null) {
				pPVar3 = (Player[])new Player[local_60._count];
				*members = pPVar3;
				if (local_60 != null) {
					local_58 = local_60.GetEnumerator();
					uVar6 = 0;
					local_38 = &local_58;
					while(true) {
						bVar2 = local_58.MoveNext();
						pIVar5 = local_58._current;
						if (!bVar2) {
							local_58.Dispose();
							return bVar1;
						}
						pPVar3 = *members;
						if (pPVar3 == null) break;
						if (((Player)local_58._current != null) &&(pIVar4 = il2cpp_vm_Object_IsInst(local_58._current, (((pPVar3.obj).klass)._1).element_class), pIVar4 == null)) {
							pIVar5 = new ArrayTypeMismatchException();
							throw pIVar5;
						}
						if ((uint)pPVar3.Length <= uVar6) {
							throw new IndexOutOfRangeException();
						}
						pPVar3[(int)uVar6] = (Player)pIVar5;
						uVar6 = uVar6 + 1;
					}
					throw new NullReferenceException();
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000050")]
	[Address(RVA = "0x56EFE80", Offset = "0x56EEE80", VA = "0x56EFE80")]
	public bool TryGetTeamMembers(string teamName, out Player[] members)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMembers): 1 lines keep C-only constructs
		Dictionary<object, object> __this_00;
		bool bVar1;
		object local_20;

		local_20 = null;
		*members = null;
		__this_00 = (Dictionary<object, object>)this.teamsByName;
		if (__this_00 == null) {
	label_057eff13: ;
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue((object)teamName, ref local_20);
		if (bVar1) {
			if (local_20 == null) goto label_057eff13;
			bVar1 = this.TryGetTeamMembers(*(byte)&local_20[1].monitor, members);
		}
		else {
			bVar1 = false;
		}
		return bVar1;
	}

	[Token(Token = "0x6000051")]
	[Address(RVA = "0x56EFF20", Offset = "0x56EEF20", VA = "0x56EFF20")]
	public bool TryGetTeamMembers(PhotonTeam team, out Player[] members)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMembers): clean
		bool bVar1;

		*members = null;
		if (team == null) {
			return false;
		}
		bVar1 = this.TryGetTeamMembers(team.Code, members);
		return bVar1;
	}

	[Token(Token = "0x6000052")]
	[Address(RVA = "0x56EFF70", Offset = "0x56EEF70", VA = "0x56EFF70")]
	public bool TryGetTeamMatesOfPlayer(Player player, out Player[] teamMates)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMatesOfPlayer): 13 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		bool bVar1;
		PhotonTeam obj;
		Object[] args;
		object pIVar2;
		Player[] pPVar3;
		object pIVar4;
		uint uStack_6c;
		HashSet<object> pSStack_68;
		byte[] auStack_60 = new byte[16];
		Player pPStack_50;
		System_Collections_Generic_HashSet_Enumerator_T__o SStack_48;

		if (Il2CppMethodInitialized_07544cf3 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains) ;
			Il2CppMethodInitialized_07544cf3 = true;
		}
		pSStack_68 = null;
		*teamMates = null;
		if ((player == null) ||(obj = PhotonTeamExtensions.GetPhotonTeam(player), obj == null)) {
			return false;
		}
		__this_00 = (Dictionary<byte, object>)this.playersPerTeam;
		if (__this_00 != null) {
			bVar1 = __this_00.TryGetValue(obj.Code, (object*)&pSStack_68);
			if (!bVar1) {
				return false;
			}
			if (pSStack_68 != null) {
				bVar1 = pSStack_68.Contains((object)player);
				if (!bVar1) {
					args = (Object[])new object[2];
					if (args == null) goto label_057f02b4;
					pIVar2 = il2cpp_vm_Object_IsInst((object)player, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_057f02b9: ;
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
					if ((int)args.Length == 0) {
	label_057f02c8: ;
						throw new IndexOutOfRangeException();
					}
					args[0] = (object)player;
					pIVar2 = il2cpp_vm_Object_IsInst((object)obj, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) goto label_057f02b9;
					if ((args.Length & 0xfffffffe) == 0) goto label_057f02c8;
					args[1] = (object)obj;
					Debug.LogWarningFormat("Unexpected situation while getting team mates of player {0} who is joined to team {1}, updating teams for all", args);
					this.UpdateTeams();
				}
				if (pSStack_68 != null) {
					pPVar3 = (Player[])new Player[pSStack_68._count - 1];
					*teamMates = pPVar3;
					if (pSStack_68 != null) {
						auStack_60.GetEnumerator(pSStack_68) ;
						SStack_48._current = (object)pPStack_50;
						SStack_48._set = (HashSet<T>)auStack_60._0_8_;
						SStack_48._index = auStack_60._8_4_;
						SStack_48._version = auStack_60._12_4_;
						auStack_60._0_8_ = null;
						uStack_6c = 0;
						auStack_60._8_8_ = &SStack_48;
						while(true) {
							do {
								bVar1 = SStack_48.MoveNext();
								pIVar2 = SStack_48._current;
								if (!bVar1) {
									SStack_48.Dispose();
									return true;
								}
								if ((Player)SStack_48._current == null) {
									throw new NullReferenceException();
								}
								bVar1 = (*(((Player)(SStack_48._current).klass).vtable)._0_Equals. methodPtr)(SStack_48._current,(object)player,(((Player)(SStack_48._current).klass).vtable). _0_Equals.method);
							} while (bVar1);
							pPVar3 = *teamMates;
							if (pPVar3 == null) {
								throw new NullReferenceException();
							}
							pIVar4 = il2cpp_vm_Object_IsInst(pIVar2, (((pPVar3.obj).klass)._1).element_class);
							if (pIVar4 == null) break;
							if ((uint)pPVar3.Length <= uStack_6c) {
								throw new IndexOutOfRangeException();
							}
							pPVar3[(int)uStack_6c] = (Player)pIVar2;
							uStack_6c = uStack_6c + 1;
						}
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
				}
			}
		}
	label_057f02b4: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000053")]
	[Address(RVA = "0x56F0350", Offset = "0x56EF350", VA = "0x56F0350")]
	public int GetTeamMembersCount(byte code)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetTeamMembersCount): 2 lines keep C-only constructs
		Dictionary<byte, object> pSVar1;
		object pIVar2;
		bool bVar3;
		int iVar4;
		object pIStack_28;
		object pIStack_20;

		pIStack_28 = null;
		pSVar1 = (Dictionary<byte, object>)this.teamsByCode;
		if (pSVar1 == null) {
	label_057f0424: ;
			throw new NullReferenceException();
		}
		bVar3 = pSVar1.TryGetValue(code, ref pIStack_28);
		pIVar2 = pIStack_28;
		if (bVar3) {
			pIStack_20 = null;
			if (pIVar2 != null) {
				pSVar1 = (Dictionary<byte, object>)this.playersPerTeam;
				if (pSVar1 == null) goto label_057f0424;
				bVar3 = pSVar1.TryGetValue(*(byte)&pIVar2[1].monitor, ref pIStack_20);
				if ((bVar3) && (pIStack_20 != null)) {
					iVar4 = *(int)&pIStack_20[2].klass;
				}
			}
		}
		return iVar4;
	}

	[Token(Token = "0x6000054")]
	[Address(RVA = "0x56F04C0", Offset = "0x56EF4C0", VA = "0x56F04C0")]
	public int GetTeamMembersCount(string name)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetTeamMembersCount): 2 lines keep C-only constructs
		Dictionary<object, object> __this_00;
		Dictionary<byte, object> __this_01;
		object pIVar1;
		bool bVar2;
		int iVar3;
		object pIStack_28;
		object pIStack_20;

		pIStack_28 = null;
		__this_00 = (Dictionary<object, object>)this.teamsByName;
		if (__this_00 == null) {
	label_057f0594: ;
			throw new NullReferenceException();
		}
		bVar2 = __this_00.TryGetValue((object)name, ref pIStack_28);
		pIVar1 = pIStack_28;
		if (bVar2) {
			pIStack_20 = null;
			if (pIVar1 != null) {
				__this_01 = (Dictionary<byte, object>)this.playersPerTeam;
				if (__this_01 == null) goto label_057f0594;
				bVar2 = __this_01.TryGetValue(*(byte)&pIVar1[1].monitor, ref pIStack_20);
				if ((bVar2) && (pIStack_20 != null)) {
					iVar3 = *(int)&pIStack_20[2].klass;
				}
			}
		}
		return iVar3;
	}

	[Token(Token = "0x6000055")]
	[Address(RVA = "0x56F0430", Offset = "0x56EF430", VA = "0x56F0430")]
	public int GetTeamMembersCount(PhotonTeam team)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetTeamMembersCount): 1 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		bool bVar1;
		int iVar2;
		object pIStack_20;

		pIStack_20 = null;
		if (team != null) {
			__this_00 = (Dictionary<byte, object>)this.playersPerTeam;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			bVar1 = __this_00.TryGetValue(team.Code, ref pIStack_20);
			if ((bVar1) && (pIStack_20 != null)) {
				iVar2 = *(int)&pIStack_20[2].klass;
			}
		}
		return iVar2;
	}

	[Token(Token = "0x6000056")]
	[Address(RVA = "0x56F05A0", Offset = "0x56EF5A0", VA = "0x56F05A0", Slot = "4")]
	private void Photon_002ERealtime_002EIMatchmakingCallbacks_002EOnFriendListUpdate(List<FriendInfo> friendList)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnFriendListUpdate): clean
		return;
	}

	[Token(Token = "0x6000057")]
	[Address(RVA = "0x56F05B0", Offset = "0x56EF5B0", VA = "0x56F05B0", Slot = "5")]
	private void Photon_002ERealtime_002EIMatchmakingCallbacks_002EOnCreatedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnCreatedRoom): clean
		return;
	}

	[Token(Token = "0x6000058")]
	[Address(RVA = "0x56F05C0", Offset = "0x56EF5C0", VA = "0x56F05C0", Slot = "6")]
	private void Photon_002ERealtime_002EIMatchmakingCallbacks_002EOnCreateRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnCreateRoomFailed): clean
		return;
	}

	[Token(Token = "0x6000059")]
	[Address(RVA = "0x56F05D0", Offset = "0x56EF5D0", VA = "0x56F05D0", Slot = "8")]
	private void Photon_002ERealtime_002EIMatchmakingCallbacks_002EOnJoinRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnJoinRoomFailed): clean
		return;
	}

	[Token(Token = "0x600005A")]
	[Address(RVA = "0x56F05E0", Offset = "0x56EF5E0", VA = "0x56F05E0", Slot = "9")]
	private void Photon_002ERealtime_002EIMatchmakingCallbacks_002EOnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnJoinRandomFailed): clean
		return;
	}

	[Token(Token = "0x600005B")]
	[Address(RVA = "0x56F05F0", Offset = "0x56EF5F0", VA = "0x56F05F0", Slot = "13")]
	private void Photon_002ERealtime_002EIInRoomCallbacks_002EOnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnRoomPropertiesUpdate): clean
		return;
	}

	[Token(Token = "0x600005C")]
	[Address(RVA = "0x56F0600", Offset = "0x56EF600", VA = "0x56F0600", Slot = "15")]
	private void Photon_002ERealtime_002EIInRoomCallbacks_002EOnMasterClientSwitched(Player newMasterClient)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnMasterClientSwitched): clean
		return;
	}

	[Token(Token = "0x600005D")]
	[Address(RVA = "0x56F0610", Offset = "0x56EF610", VA = "0x56F0610")]
	public PhotonTeamsManager()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamsManager.c (Photon.Pun.UtilityScripts.PhotonTeamsManager$$.ctor): 4 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		PhotonTeam[] pPVar3;
		List<PhotonTeam> __this_00;
		PhotonTeam pPVar5;

		__this_00 = new List<PhotonTeam>();
		pPVar5 = new PhotonTeam();
		if (pPVar5 != null) {
			pPVar5.Name = "Blue";
			pPVar5.Code = 1;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pPVar3 = __this_00._items;
				if (pPVar3 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pPVar3.Length) {
						__this_00._size = uVar2 + 1;
						pPVar3[(int)uVar2] = pPVar5;
					}
					else {
						__this_00.AddWithResize((object)pPVar5);
					}
					pPVar5 = new PhotonTeam();
					if (pPVar5 != null) {
						pPVar5.Name = "Red";
						pPVar5.Code = 2;
						piVar1 = &__this_00._version;
						*piVar1 = *piVar1 + 1;
						pPVar3 = __this_00._items;
						if (pPVar3 != null) {
							uVar2 = __this_00._size;
							if (uVar2 < (uint)pPVar3.Length) {
								__this_00._size = uVar2 + 1;
								pPVar3[(int)uVar2] = pPVar5;
							}
							else {
								__this_00.AddWithResize((object)pPVar5);
							}
							this.teamsList = __this_00;
							base();
							return;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}
}
