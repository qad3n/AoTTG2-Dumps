// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.NestedComponentUtilities
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/NestedComponentUtilities.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Utilities/NestedComponentUtilities.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000025")]
public static class NestedComponentUtilities
{
	[Token(Token = "0x40000D4")]
	[FieldOffset(Offset = "0x0")]
	private static Queue<Transform> nodesQueue;

	[Token(Token = "0x40000D5")]
	[FieldOffset(Offset = "0x8")]
	public static Dictionary<Type, ICollection> searchLists;

	[Token(Token = "0x40000D6")]
	[FieldOffset(Offset = "0x10")]
	private static Stack<Transform> nodeStack;

	[Token(Token = "0x6000185")]
	public static T EnsureRootComponentExists<T, NestedT>(this Transform transform) where T : Component where NestedT : Component
	{
		return null;
	}

	[Token(Token = "0x6000186")]
	public static T GetParentComponent<T>(this Transform t) where T : Component
	{
		return null;
	}

	[Token(Token = "0x6000187")]
	public static void GetNestedComponentsInParents<T>(this Transform t, List<T> list) where T : Component
	{
	}

	[Token(Token = "0x6000188")]
	public static T GetNestedComponentInChildren<T, NestedT>(this Transform t, bool includeInactive) where T : class where NestedT : class
	{
		return null;
	}

	[Token(Token = "0x6000189")]
	public static T GetNestedComponentInParent<T, NestedT>(this Transform t) where T : class where NestedT : class
	{
		return null;
	}

	[Token(Token = "0x600018A")]
	public static T GetNestedComponentInParents<T, NestedT>(this Transform t) where T : class where NestedT : class
	{
		return null;
	}

	[Token(Token = "0x600018B")]
	public static void GetNestedComponentsInParents<T, NestedT>(this Transform t, List<T> list) where T : class where NestedT : class
	{
	}

	[Token(Token = "0x600018C")]
	public static List<T> GetNestedComponentsInChildren<T, NestedT>(this Transform t, List<T> list, bool includeInactive = true) where T : class where NestedT : class
	{
		return null;
	}

	[Token(Token = "0x600018D")]
	public static List<T> GetNestedComponentsInChildren<T>(this Transform t, List<T> list, bool includeInactive = true, params Type[] stopOn) where T : class
	{
		return null;
	}

	[Token(Token = "0x600018E")]
	public static void GetNestedComponentsInChildren<T, SearchT, NestedT>(this Transform t, bool includeInactive, List<T> list) where T : class where SearchT : class
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/NestedComponentUtilities.c.

	// Photon.Pun.NestedComponentUtilities$$EnsureRootComponentExists<object, object>: 1 lines keep C-only constructs
	private static object EnsureRootComponentExists_object_object(Transform transform)
	{
		uint uVar1;
		bool bVar2;
		Object exists;
		Object exists_00;
		GameObject __this;
		object pIVar3;

		if (method.rgctx_data == null) {
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				uVar1 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
				goto joined_r0x036a0139;
			}
		}
		uVar1 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
	joined_r0x036a0139: ;
		if (uVar1 == 0) {
		}
		exists = (Object)NestedComponentUtilities.GetParentComponent<object>(transform);
		bVar2 = ((bool)exists);
		if (!bVar2) {
			return null;
		}
		if (exists != null) {
			exists_00 = (Object)exists.GetComponent<object>() ;
			bVar2 = ((bool)exists_00);
			if (bVar2) {
				return (object)exists_00;
			}
			__this = exists.gameObject;
			if (__this != null) {
				pIVar3 = __this.AddComponent<object>();
				return pIVar3;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentInChildren<object, object>: 3 lines keep C-only constructs
	private static object GetNestedComponentInChildren_object_object(Transform t, bool includeInactive)
	{
		bool bVar1;
		int iVar2;
		object pIVar3;
		Queue<Transform> pSVar4;
		Transform pUVar5;
		Transform pUVar6;
		GameObject __this;
		int iVar7;

		if (method.rgctx_data == null) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue) ;
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue) ;
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		if (t != null) {
			pIVar3 = t.GetComponent<object>();
			if (pIVar3 != null) {
				return pIVar3;
			}
			pSVar4 = NestedComponentUtilities.nodesQueue;
			if (pSVar4 != null) {
				pSVar4.Clear();
				pSVar4 = NestedComponentUtilities.nodesQueue;
				if (pSVar4 != null) {
					pSVar4.Enqueue((object)t);
					if (includeInactive) {
						while(true) {
							pSVar4 = NestedComponentUtilities.nodesQueue;
							if (pSVar4 == null) break;
							if (pSVar4._size < 1) {
								return null;
							}
							if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
								pSVar4 = NestedComponentUtilities.nodesQueue;
								if (pSVar4 == null) break;
							}
							pUVar5 = pSVar4.Dequeue();
							if (pUVar5 == null) break;
							iVar2 = pUVar5.childCount;
							if (0 < iVar2) {
								iVar7 = 0;
								do {
									pUVar6 = pUVar5.GetChild(iVar7);
									if (pUVar6 == null) goto label_036a05c7;
									pIVar3 = pUVar6.GetComponent<object>();
									if (pIVar3 == null) {
										pIVar3 = pUVar6.GetComponent<object>();
										if (pIVar3 != null) {
											return pIVar3;
										}
										pSVar4 = NestedComponentUtilities.nodesQueue;
										if (pSVar4 == null) goto label_036a05c7;
										pSVar4.Enqueue((object)pUVar6);
									}
									iVar7 = iVar7 + 1;
								} while (iVar2 != iVar7);
							}
						}
					}
					else {
						while(true) {
							pSVar4 = NestedComponentUtilities.nodesQueue;
							if (pSVar4 == null) break;
							if (pSVar4._size < 1) {
								return null;
							}
							if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
								pSVar4 = NestedComponentUtilities.nodesQueue;
								if (pSVar4 == null) break;
							}
							pUVar5 = pSVar4.Dequeue();
							if (pUVar5 == null) break;
							iVar2 = pUVar5.childCount;
							if (0 < iVar2) {
								iVar7 = 0;
								do {
									pUVar6 = pUVar5.GetChild(iVar7);
									if ((pUVar6 == null) ||(__this = pUVar6.gameObject, __this == null)) goto label_036a05c7;
									bVar1 = __this.activeSelf;
									if ((bVar1) &&(pIVar3 = pUVar6.GetComponent<object>(), pIVar3 == null)) {
										pIVar3 = pUVar6.GetComponent<object>();
										if (pIVar3 != null) {
											return pIVar3;
										}
										pSVar4 = NestedComponentUtilities.nodesQueue;
										if (pSVar4 == null) goto label_036a05c7;
										pSVar4.Enqueue((object)pUVar6);
									}
									iVar7 = iVar7 + 1;
								} while (iVar2 != iVar7);
							}
						}
					}
				}
			}
		}
	label_036a05c7: ;
		throw new NullReferenceException();
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentInParent<object, object>: 1 lines keep C-only constructs
	private static object GetNestedComponentInParent_object_object(Transform t)
	{
		object pIVar1;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		do {
			if (t == null) {
				throw new NullReferenceException();
			}
			pIVar1 = t.GetComponent<object>();
			if (pIVar1 != null) {
				return pIVar1;
			}
			pIVar1 = t.GetComponent<object>();
			if (pIVar1 != null) {
				return null;
			}
			t = t.parent;
		} while (t != null);
		return null;
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentInParents<object, object>: 1 lines keep C-only constructs
	private static object GetNestedComponentInParents_object_object(Transform t)
	{
		object pIVar1;
		Transform __this;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (t == null) {
			throw new NullReferenceException();
		}
		pIVar1 = t.GetComponent<object>();
		if (pIVar1 == null) {
			pIVar1 = null;
			__this = t.parent;
			if (__this != null) {
				while (true) {
					pIVar1 = __this.GetComponent<object>();
					if (!(pIVar1 == null)) break;
					pIVar1 = __this.GetComponent<object>();
					if (pIVar1 != null) {
						return null;
					}
					__this = __this.parent;
					if (__this == null) {
						return null;
					}
				}
			}
		}
		return pIVar1;
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object, object>: 13 lines keep C-only constructs
	private static List<T> GetNestedComponentsInChildren_object_object(Transform t, List<T> list, bool includeInactive)
	{
		byte bVar1;
		uint uVar2;
		RuntimeTypeHandle handle;
		Dictionary<object, object> pSVar3;
		bool bVar4;
		int iVar5;
		MethodInfo_35A0700_RGCTXs pMVar6;
		Type key;
		List<object> pSVar7;
		Il2CppClass pIVar8;
		List<object> __this;
		Transform pUVar9;
		object pIVar10;
		Queue<Transform> pSVar11;
		Transform pUVar12;
		GameObject pUVar13;
		int iVar14;
		List<object> pSStack_50;

		pMVar6 = method.rgctx_data;
		if (pMVar6 == null) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue) ;
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue) ;
			pMVar6 = method.rgctx_data;
			if (pMVar6 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar6 = method.rgctx_data;
			}
		}
		handle.value = (RuntimeTypeHandle)pMVar6._0_T;
		key = Type.GetTypeFromHandle(handle);
		pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
		if (pSVar3 == null) goto label_036a0da7;
		bVar4 = pSVar3.ContainsKey((object)key);
		uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		if (bVar4) {
			if (uVar2 == 0) {
			}
			pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			if (pSVar3 == null) goto label_036a0da7;
			pSVar7 = (List<object>)pSVar3.get_Item((object)key);
			pIVar8 = method.rgctx_data._1_System_Collections_Generic_List_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pSVar7 != null) {
				bVar1 = (pIVar8._2).typeHierarchyDepth;
				if (bVar1 <= (pSVar7.klass._2).typeHierarchyDepth) {
					__this = null;
					if ((pSVar7.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar8) {
						__this = pSVar7;
					}
					uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
					goto joined_r0x036a0906;
				}
			}
			__this = null;
			uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (uVar2 == 0) {
			}
			pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			pIVar8 = method.rgctx_data._1_System_Collections_Generic_List_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this = (List<object>)il2cpp_codegen_object_new(pIVar8);
			__this = new List<object>();
			if (pSVar3 == null) goto label_036a0da7;
			pSVar3.Add((object)key, (object)__this);
			uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
	joined_r0x036a0906: ;
		if (uVar2 == 0) {
		}
		pSVar11 = NestedComponentUtilities.nodesQueue;
		if (pSVar11 != null) {
			pSVar11.Clear();
			pSStack_50 = (List<object>)list;
			if (list == null) {
				pIVar8 = method.rgctx_data._1_System_Collections_Generic_List_T_;
				if (((pIVar8._2).bitflags1 & 1) == 0) {
					pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				}
				pSStack_50 = (List<object>)il2cpp_codegen_object_new(pIVar8);
				pSStack_50 = new List<object>();
			}
			if (t != null) {
				t.GetComponents<object>((List<T>)pSStack_50);
				iVar5 = t.childCount;
				if (0 < iVar5) {
					if (includeInactive) {
						iVar14 = 0;
						do {
							pUVar9 = t.GetChild(iVar14);
							if (pUVar9 == null) goto label_036a0da7;
							pIVar10 = pUVar9.GetComponent<object>();
							if (pIVar10 == null) {
								if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
									il2cpp_codegen_runtime_class_init(typeof(NestedComponentUtilities)) ;
								}
								pSVar11 = NestedComponentUtilities.nodesQueue;
								if (pSVar11 == null) goto label_036a0da7;
								pSVar11.Enqueue((object)pUVar9);
							}
							iVar14 = iVar14 + 1;
						} while (iVar5 != iVar14);
					}
					else {
						iVar14 = 0;
						do {
							pUVar9 = t.GetChild(iVar14);
							if ((pUVar9 == null) ||(pUVar13 = pUVar9.gameObject, pUVar13 == null)) goto label_036a0da7;
							bVar4 = pUVar13.activeSelf;
							if ((bVar4) &&(pIVar10 = pUVar9.GetComponent<object>(), pIVar10 == null)) {
								if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
									il2cpp_codegen_runtime_class_init(typeof(NestedComponentUtilities)) ;
								}
								pSVar11 = NestedComponentUtilities.nodesQueue;
								if (pSVar11 == null) goto label_036a0da7;
								pSVar11.Enqueue((object)pUVar9);
							}
							iVar14 = iVar14 + 1;
						} while (iVar5 != iVar14);
					}
				}
				if (pSStack_50 == null) {
					pSVar11 = NestedComponentUtilities.nodesQueue;
					if (pSVar11 != null) {
						if (pSVar11._size < 1) {
							return null;
						}
						if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
							pSVar11 = NestedComponentUtilities.nodesQueue;
							if (pSVar11 == null) goto label_036a0da7;
						}
						pUVar9 = pSVar11.Dequeue();
						if (pUVar9 != null) {
							pUVar9.GetComponents<object>((List<T>)__this);
							throw new NullReferenceException();
						}
					}
				}
				else {
					while(true) {
						pSVar11 = NestedComponentUtilities.nodesQueue;
						if (pSVar11 == null) break;
						if (pSVar11._size < 1) {
							return (List<T>)pSStack_50;
						}
						if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
							pSVar11 = NestedComponentUtilities.nodesQueue;
							if (pSVar11 == null) break;
						}
						pUVar9 = pSVar11.Dequeue();
						if (pUVar9 == null) break;
						pUVar9.GetComponents<object>((List<T>)__this);
						pSStack_50.AddRange((IEnumerable<T>)__this) ;
						iVar5 = pUVar9.childCount;
						if (0 < iVar5) {
							if (includeInactive) {
								iVar14 = 0;
								do {
									pUVar12 = pUVar9.GetChild(iVar14);
									if (pUVar12 == null) goto label_036a0da7;
									pIVar10 = pUVar12.GetComponent<object>();
									if (pIVar10 == null) {
										pSVar11 = NestedComponentUtilities.nodesQueue;
										if (pSVar11 == null) goto label_036a0da7;
										pSVar11.Enqueue((object)pUVar12);
									}
									iVar14 = iVar14 + 1;
								} while (iVar5 != iVar14);
							}
							else {
								iVar14 = 0;
								do {
									pUVar12 = pUVar9.GetChild(iVar14);
									if ((pUVar12 == null) ||(pUVar13 = pUVar12.gameObject, pUVar13 == null)) goto label_036a0da7;
									bVar4 = pUVar13.activeSelf;
									if ((bVar4) &&(pIVar10 = pUVar12.GetComponent<object>(), pIVar10 == null)) {
										pSVar11 = NestedComponentUtilities.nodesQueue;
										if (pSVar11 == null) goto label_036a0da7;
										pSVar11.Enqueue((object)pUVar12);
									}
									iVar14 = iVar14 + 1;
								} while (iVar5 != iVar14);
							}
						}
					}
				}
			}
		}
	label_036a0da7: ;
		throw new NullReferenceException();
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object, object, object>: 29 lines keep C-only constructs
	private static void GetNestedComponentsInChildren_object_object_object(Transform t, bool includeInactive, List<T> list)
	{
		int piVar1;
		byte bVar2;
		uint uVar3;
		uint uVar4;
		RuntimeTypeHandle handle;
		Dictionary<object, object> pSVar5;
		MethodInfo pMVar6;
		Object[] pSVar7;
		uint uVar8;
		bool bVar9;
		int iVar10;
		GameObject pUVar11;
		Type key;
		List<object> pSVar12;
		Il2CppClass pIVar13;
		List<object> pSVar14;
		Queue<Transform> pSVar15;
		Transform __this;
		object pIVar16;
		Transform __this_00;
		undefined7 in_register_00000031;
		int index;
		object IStack_80;
		List<object> pSStack_70;
		List<object> pSStack_68;
		byte[] auStack_60 = new byte[16];
		object pIStack_50;
		byte[] auStack_48 = new byte[8];
		object pIStack_38;

		IStack_80.klass = (Il2CppClass)method;
		pSStack_68 = (List<object>)list;
		if (method.rgctx_data == null) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue) ;
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue) ;
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		auStack_48 = (byte[])0x0;
		pIStack_38 = null;
		if (pSStack_68 == null) goto label_036a1498;
		piVar1 = &((List<T>)&pSStack_68.fields)._version;
		*piVar1 = *piVar1 + 1;
		iVar10 = ((List<T>)&pSStack_68.fields)._size;
		((List<T>)&pSStack_68.fields)._size = 0;
		if (0 < iVar10) {
			Array.Clear((Array)((List<T>)&pSStack_68.fields)._items, 0, iVar10);
		}
		IStack_80.monitor._4_4_ = (undefined4)CONCAT71(in_register_00000031, includeInactive);
		if (!includeInactive) {
			if ((t == null) ||(pUVar11 = t.gameObject, pUVar11 == null)) goto label_036a1498;
			bVar9 = pUVar11.activeSelf;
			if (!bVar9) {
				return;
			}
		}
		handle.value = (RuntimeTypeHandle)method.rgctx_data._2_SearchT;
		key = Type.GetTypeFromHandle(handle);
		pSVar5 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
		if (pSVar5 == null) goto label_036a1498;
		bVar9 = pSVar5.ContainsKey((object)key);
		uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		if (bVar9) {
			if (uVar3 == 0) {
			}
			pSVar5 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			if (pSVar5 == null) goto label_036a1498;
			pSVar12 = (List<object>)pSVar5.get_Item((object)key);
			pIVar13 = method.rgctx_data._3_System_Collections_Generic_List_SearchT_;
			if (((pIVar13._2).bitflags1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			if (pSVar12 != null) {
				bVar2 = (pIVar13._2).typeHierarchyDepth;
				if (bVar2 <= (pSVar12.klass._2).typeHierarchyDepth) {
					pSVar14 = null;
					if ((pSVar12.klass._2).typeHierarchy[(ulong)bVar2 - 1] == pIVar13) {
						pSVar14 = pSVar12;
					}
					uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
					goto joined_r0x036a107d;
				}
			}
			pSVar14 = null;
			uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (uVar3 == 0) {
			}
			pSVar5 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			pIVar13 = method.rgctx_data._3_System_Collections_Generic_List_SearchT_;
			if (((pIVar13._2).bitflags1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			pSVar14 = (List<object>)il2cpp_codegen_object_new(pIVar13);
			pSVar14 = new List<object>();
			if (pSVar5 == null) goto label_036a1498;
			pSVar5.Add((object)key, (object)pSVar14);
			uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
	joined_r0x036a107d: ;
		if (uVar3 == 0) {
		}
		pSVar15 = NestedComponentUtilities.nodesQueue;
		if (pSVar15 != null) {
			pSVar15.Clear();
			pSVar15 = NestedComponentUtilities.nodesQueue;
			if (pSVar15 != null) {
				pSVar15.Enqueue((object)t);
				if (pSVar14 == null) {
					pSVar15 = NestedComponentUtilities.nodesQueue;
					if (pSVar15 != null) {
						if (pSVar15._size < 1) {
							return;
						}
						if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
							pSVar15 = NestedComponentUtilities.nodesQueue;
							if (pSVar15 == null) goto label_036a1498;
						}
						pSVar15.Dequeue();
						throw new NullReferenceException();
					}
				}
				else {
					pSStack_70 = pSVar14;
					while(true) {
						pSVar14 = pSStack_70;
						pSVar15 = NestedComponentUtilities.nodesQueue;
						if (pSVar15 == null) break;
						if (pSVar15._size < 1) {
							return;
						}
						if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
							pSVar15 = NestedComponentUtilities.nodesQueue;
							if (pSVar15 == null) break;
						}
						__this = pSVar15.Dequeue();
						pSVar12 = pSStack_68;
						piVar1 = &pSVar14._version;
						*piVar1 = *piVar1 + 1;
						iVar10 = pSVar14._size;
						pSVar14._size = 0;
						if (0 < iVar10) {
							Array.Clear((Array)pSVar14._items, 0, iVar10);
						}
						if (__this == null) break;
						__this.GetComponents<object>((List<T>)pSVar14);
						auStack_60.GetEnumerator(pSVar14);
						pIStack_38 = pIStack_50;
						auStack_48 = (byte[])auStack_60._0_8_;
						auStack_60._0_8_ = null;
						pIStack_50 = &IStack_80;
						auStack_60._8_8_ = (System_Collections_Generic_List_Enumerator_object__o)auStack_48;
						while (true) {
							bVar9 = auStack_48.MoveNext();
							pIVar16 = pIStack_38;
							if (!(bVar9)) break;
							pIVar13 = (*(MethodInfo_35A0DD0_RGCTXs*)&((IStack_80.klass)._1).this_arg.bits)._12_T;
							if (((pIVar13._2).bitflags1 & 1) == 0) {
								pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
							}
							pIVar16 = il2cpp_vm_Object_IsInst(pIVar16, pIVar13);
							if (pIVar16 != null) {
								pMVar6 = (*(MethodInfo_35A0DD0_RGCTXs*)&((IStack_80.klass)._1).this_arg.bits). _13_System_Collections_Generic_List_T__Add;
								piVar1 = &pSVar12._version;
								*piVar1 = *piVar1 + 1;
								pSVar7 = pSVar12._items;
								if (pSVar7 == null) {
									throw new NullReferenceException();
								}
								uVar4 = pSVar12._size;
								if (uVar4 < (uint)pSVar7.Length) {
									pSVar12._size = uVar4 + 1;
									pSVar7[(int)uVar4] = pIVar16;
								}
								else {
									pSVar12.AddWithResize(pIVar16);
								}
							}
						}
						auStack_48.Dispose();
						iVar10 = __this.childCount;
						uVar8 = IStack_80.monitor._4_4_;
						if (0 < iVar10) {
							index = 0;
							do {
								__this_00 = __this.GetChild(index);
								if ((char)uVar8 == false) {
									if ((__this_00 == null) ||(pUVar11 = __this_00.gameObject, pUVar11 == null)) goto label_036a1498;
									bVar9 = pUVar11.activeSelf;
									if (bVar9) goto label_036a136a;
								}
								else {
									if (__this_00 == null) goto label_036a1498;
	label_036a136a: ;
									pIVar16 = __this_00.GetComponent<object>();
									if (pIVar16 == null) {
										pSVar15 = NestedComponentUtilities.nodesQueue;
										if (pSVar15 == null) goto label_036a1498;
										pSVar15.Enqueue((object)__this_00);
									}
								}
								index = index + 1;
							} while (iVar10 != index);
						}
					}
				}
			}
		}
	label_036a1498: ;
		throw new NullReferenceException();
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object, object, __Il2CppFullySharedGenericType>: 41 lines keep C-only constructs
	private static void GetNestedComponentsInChildren_object_object___Il2CppFullySharedGenericType(Transform t, bool includeInactive, List<T> list)
	{
		int piVar1;
		System_Collections_Generic_List_Enumerator_object__o __this;
		byte bVar2;
		uint uVar3;
		uint uVar4;
		Object[] pSVar5;
		RuntimeTypeHandle handle;
		Dictionary<object, object> pSVar6;
		MethodInfo pMVar7;
		IntPtr pvVar8;
		code *pcVar9;
		long lVar10;
		ulong uVar11;
		ulong __this_00;
		bool bVar12;
		sbyte cVar13;
		int iVar14;
		MethodInfo_35A14E0_RGCTXs pMVar15;
		GameObject pUVar16;
		Type key;
		List<object> pSVar17;
		Il2CppClass pIVar18;
		List<object> pSVar19;
		Queue<Transform> pSVar20;
		object pIVar21;
		Transform __this_01;
		Transform pUVar22;
		List<T> pSVar23;
		undefined7 in_register_00000031;
		int index;
		byte[] local_98 = new byte[24];
		object local_78;
		List<object> local_68;
		byte[] local_60 = new byte[16];
		object local_50;
		uint local_44;
		Transform local_40;
		Il2CppClass local_38;

		pMVar15 = method.rgctx_data;
		local_38 = (Il2CppClass)method;
		if (pMVar15 == null) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue) ;
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue) ;
			pMVar15 = method.rgctx_data;
			if (pMVar15 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar15 = method.rgctx_data;
			}
		}
		lVar10 = -((ulong)((pMVar15[1]._0_System_Collections_Generic_List_T_)._2).stack_slot_size + 0xf & 0xfffffffffffffff0);
		pSVar23 = (List<T>)(local_98 + lVar10);
		local_98._16_8_ = null;
		local_78 = null;
		local_98._0_8_ = pSVar23;
		if (list == null) goto label_036a1bcf;
		piVar1 = &list._version;
		*piVar1 = *piVar1 + 1;
		iVar14 = list._size;
		list._size = 0;
		if (0 < iVar14) {
			pSVar5 = list._items;
			*(ulong)(local_98 + lVar10 + -8) = 0x36a15da;
			Array.Clear((Array)pSVar5, 0, iVar14);
			pSVar23 = (List<T>)(local_98 + lVar10);
		}
		local_44 = (undefined4)CONCAT71(in_register_00000031, includeInactive);
		if (!includeInactive) {
			if (t == null) goto label_036a1bcf;
			pSVar23[-1]._syncRoot = (object)0x36a15f6;
			pUVar16 = t.gameObject;
			if (pUVar16 == null) goto label_036a1bcf;
			pSVar23[-1]._syncRoot = (object)0x36a1609;
			bVar12 = pUVar16.activeSelf;
			if (!bVar12) {
				return;
			}
		}
		handle.value = (RuntimeTypeHandle)method.rgctx_data._2_SearchT;
		local_98._8_8_ = list;
		if ((g_data_075567a8._2).cctor_finished_or_no_cctor == 0) {
			pSVar23[-1]._syncRoot = (object)0x36a163c;
		}
		pSVar23[-1]._syncRoot = (object)0x36a1646;
		key = Type.GetTypeFromHandle(handle);
		if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
			pSVar23[-1]._syncRoot = (object)0x36a1661;
		}
		pSVar6 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
		if (pSVar6 == null) goto label_036a1bcf;
		pSVar23[-1]._syncRoot = (object)0x36a168a;
		bVar12 = pSVar6.ContainsKey((object)key);
		uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		if (bVar12) {
			if (uVar3 == 0) {
				pSVar23[-1]._syncRoot = (object)0x36a16ab;
			}
			pSVar6 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			if (pSVar6 == null) goto label_036a1bcf;
			pSVar23[-1]._syncRoot = (object)0x36a16db;
			pSVar17 = (List<object>)pSVar6.get_Item((object)key);
			pIVar18 = method.rgctx_data._3_System_Collections_Generic_List_SearchT_;
			if (((pIVar18._2).bitflags1 & 1) == 0) {
				pSVar23[-1]._syncRoot = (object)0x36a16f7;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			if (pSVar17 != null) {
				bVar2 = (pIVar18._2).typeHierarchyDepth;
				if (bVar2 <= (pSVar17.klass._2).typeHierarchyDepth) {
					pSVar19 = null;
					if ((pSVar17.klass._2).typeHierarchy[(ulong)bVar2 - 1] == pIVar18) {
						pSVar19 = pSVar17;
					}
					uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
					goto joined_r0x036a17b2;
				}
			}
			pSVar19 = null;
			uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (uVar3 == 0) {
				pSVar23[-1]._syncRoot = (object)0x36a173a;
			}
			pSVar6 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			pIVar18 = method.rgctx_data._3_System_Collections_Generic_List_SearchT_;
			if (((pIVar18._2).bitflags1 & 1) == 0) {
				pSVar23[-1]._syncRoot = (object)0x36a1765;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			pSVar23[-1]._syncRoot = (object)0x36a176d;
			pSVar19 = (List<object>)il2cpp_codegen_object_new(pIVar18);
			pMVar7 = method.rgctx_data._4_System_Collections_Generic_List_SearchT___ctor;
			pSVar23[-1]._syncRoot = (object)0x36a1780;
			pSVar19 = new List<object>();
			if (pSVar6 == null) goto label_036a1bcf;
			pSVar23[-1]._syncRoot = (object)0x36a17a1;
			pSVar6.Add((object)key, (object)pSVar19);
			uVar3 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
	joined_r0x036a17b2: ;
		if (uVar3 == 0) {
			pSVar23[-1]._syncRoot = (object)0x36a17b9;
		}
		pSVar20 = NestedComponentUtilities.nodesQueue;
		if (pSVar20 != null) {
			pSVar23[-1]._syncRoot = (object)0x36a17de;
			pSVar20.Clear();
			pSVar20 = NestedComponentUtilities.nodesQueue;
			if (pSVar20 != null) {
				pSVar23[-1]._syncRoot = (object)0x36a1806;
				pSVar20.Enqueue((object)t);
				uVar11 = local_98._0_8_;
				if (pSVar19 == null) {
					if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
						pSVar23[-1]._syncRoot = (object)0x36a1b58;
					}
					pSVar20 = NestedComponentUtilities.nodesQueue;
					if (pSVar20 != null) {
						if (pSVar20._size < 1) {
							return;
						}
						if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
							pSVar23[-1]._syncRoot = (object)0x36a1bbd;
							pSVar20 = NestedComponentUtilities.nodesQueue;
							if (pSVar20 == null) goto label_036a1bcf;
						}
						pSVar23[-1]._syncRoot = (object)0x36a1be6;
						pSVar20.Dequeue();
						pSVar23[-1]._syncRoot = (object)0x36a1beb;
						throw new NullReferenceException();
					}
				}
				else {
					local_68 = pSVar19;
					while(true) {
						if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
							pSVar23[-1]._syncRoot = (object)0x36a1838;
						}
						pSVar19 = local_68;
						__this_00 = local_98._8_8_;
						pSVar20 = NestedComponentUtilities.nodesQueue;
						if (pSVar20 == null) break;
						if (pSVar20._size < 1) {
							return;
						}
						if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
							pSVar23[-1]._syncRoot = (object)0x36a1871;
							pSVar20 = NestedComponentUtilities.nodesQueue;
							if (pSVar20 == null) break;
						}
						pSVar23[-1]._syncRoot = (object)0x36a1899;
						local_40 = pSVar20.Dequeue();
						piVar1 = &pSVar19._version;
						*piVar1 = *piVar1 + 1;
						iVar14 = pSVar19._size;
						pSVar19._size = 0;
						__this = (System_Collections_Generic_List_Enumerator_object__o)(local_98 + 0x10);
						if (0 < iVar14) {
							pSVar5 = pSVar19._items;
							pSVar23[-1]._syncRoot = (object)0x36a18bf;
							Array.Clear((Array)pSVar5, 0, iVar14);
						}
						pUVar22 = local_40;
						if (local_40 == null) break;
						pMVar7 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits). _6_UnityEngine_Component_GetComponents_SearchT_;
						pSVar23[-1]._syncRoot = (object)0x36a18e0;
						pUVar22.GetComponents<object>((List<T>)pSVar19);
						pMVar7 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits). _7_System_Collections_Generic_List_SearchT__GetEnumerator;
						pSVar23[-1]._syncRoot = (object)0x36a18f8;
						local_60.GetEnumerator(pSVar19);
						local_78 = local_50;
						local_98._16_8_ = local_60._0_8_;
						local_60._0_8_ = null;
						local_50 = (object)&local_38;
						local_60._8_8_ = __this;
						while(true) {
							pMVar7 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits). _14_System_Collections_Generic_List_Enumerator_SearchT__MoveNext;
							pSVar23[-1]._syncRoot = (object)0x36a194e;
							bVar12 = __this.MoveNext();
							pIVar21 = local_78;
							if (!bVar12) break;
							pIVar18 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits)._12_T;
							if (((pIVar18._2).bitflags1 & 1) == 0) {
								pSVar23[-1]._syncRoot = (object)0x36a1973;
								pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
							}
							pSVar23[-1]._syncRoot = (object)0x36a197e;
							pIVar21 = il2cpp_vm_Object_IsInst(pIVar21, pIVar18);
							if (pIVar21 != null) {
								pMVar7 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits). _13_System_Collections_Generic_List_T__Add;
								piVar1 = &((List<object>)(__this_00 + 0x10))._version;
								*piVar1 = *piVar1 + 1;
								pSVar5 = ((List<object>)(__this_00 + 0x10))._items;
								if (pSVar5 == null) {
									pSVar23[-1]._syncRoot = (object)0x36a1b15;
									throw new NullReferenceException();
								}
								uVar4 = ((List<object>)(__this_00 + 0x10))._size;
								if (uVar4 < (uint)pSVar5.Length) {
									((List<object>)(__this_00 + 0x10))._size = uVar4 + 1;
									pSVar5[(int)uVar4] = pIVar21;
									pSVar23[-1]._syncRoot = (object)0x36a19c9;
								}
								else {
									pMVar7 = pMVar7.klass.rgctx_data[0xe].method;
									pSVar23[-1]._syncRoot = (object)0x36a193a;
									__this_00.AddWithResize(pIVar21);
								}
							}
						}
						pMVar7 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits). _16_UnityEngine_Component_GetComponent_NestedT_;
						pSVar23[-1]._syncRoot = (object)0x36a19ec;
						__this.Dispose();
						pUVar22 = local_40;
						pSVar23[-1]._syncRoot = (object)0x36a1a10;
						iVar14 = pUVar22.childCount;
						if (0 < iVar14) {
							index = 0;
							do {
								pSVar23[-1]._syncRoot = (object)0x36a1a62;
								__this_01 = pUVar22.GetChild(index);
								if ((char)local_44 == false) {
									if (__this_01 == null) goto label_036a1bcf;
									pSVar23[-1]._syncRoot = (object)0x36a1a93;
									pUVar16 = __this_01.gameObject;
									if (pUVar16 == null) goto label_036a1bcf;
									pSVar23[-1]._syncRoot = (object)0x36a1aa6;
									bVar12 = pUVar16.activeSelf;
									if (bVar12) goto label_036a1aaa;
								}
								else {
									if (__this_01 == null) goto label_036a1bcf;
	label_036a1aaa: ;
									pIVar18 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits)._17_NestedT;
									pvVar8 = (pIVar18._1).image;
									local_60._0_8_ = uVar11;
									pcVar9 = (code)(pIVar18._1).name;
									pSVar23[-1]._syncRoot = (object)0x36a1acd;
									(*pcVar9)(pvVar8,pIVar18,__this_01,local_60,uVar11);
									pIVar18 = (*(MethodInfo_35A14E0_RGCTXs*)&(local_38._1).this_arg.bits)[1]. _0_System_Collections_Generic_List_T_;
									pSVar23[-1]._syncRoot = (object)0x36a1ae4;
									cVar13 = il2cpp_runtime_helper_030d6340(pIVar18, uVar11);
									if (cVar13 == false) {
										if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
											pSVar23[-1]._syncRoot = (object)0x36a1b08;
										}
										pUVar22 = local_40;
										pSVar20 = NestedComponentUtilities.nodesQueue;
										if (pSVar20 == null) goto label_036a1bcf;
										pSVar23[-1]._syncRoot = (object)0x36a1a49;
										pSVar20.Enqueue((object)__this_01);
									}
								}
								index = index + 1;
							} while (iVar14 != index);
						}
					}
				}
			}
		}
	label_036a1bcf: ;
		pSVar23[-1]._syncRoot = (object)0x36a1bd4;
		throw new NullReferenceException();
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object>: 9 lines keep C-only constructs
	private static List<T> GetNestedComponentsInChildren_object(Transform t, List<T> list, bool includeInactive, Type[] stopOn)
	{
		byte bVar1;
		uint uVar2;
		RuntimeTypeHandle handle;
		Dictionary<object, object> pSVar3;
		bool bVar4;
		int iVar5;
		MethodInfo_35A1C10_RGCTXs pMVar6;
		Type key;
		List<object> pSVar7;
		Il2CppClass pIVar8;
		List<object> __this;
		Transform pUVar9;
		Component pUVar10;
		GameObject pUVar11;
		Queue<Transform> pSVar12;
		ulong uVar13;
		ulong uVar14;
		int iVar15;

		pMVar6 = method.rgctx_data;
		if (pMVar6 == null) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue) ;
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue) ;
			pMVar6 = method.rgctx_data;
			if (pMVar6 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar6 = method.rgctx_data;
			}
		}
		handle.value = (RuntimeTypeHandle)pMVar6._0_T;
		key = Type.GetTypeFromHandle(handle);
		pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
		if (pSVar3 == null) goto label_036a2372;
		bVar4 = pSVar3.ContainsKey((object)key);
		uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		if (bVar4) {
			if (uVar2 == 0) {
			}
			pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			if (pSVar3 == null) goto label_036a2372;
			pSVar7 = (List<object>)pSVar3.get_Item((object)key);
			pIVar8 = method.rgctx_data._1_System_Collections_Generic_List_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pSVar7 != null) {
				bVar1 = (pIVar8._2).typeHierarchyDepth;
				if (bVar1 <= (pSVar7.klass._2).typeHierarchyDepth) {
					__this = null;
					if ((pSVar7.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar8) {
						__this = pSVar7;
					}
					uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
					goto joined_r0x036a1e47;
				}
			}
			__this = null;
			uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (uVar2 == 0) {
			}
			pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			pIVar8 = method.rgctx_data._1_System_Collections_Generic_List_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this = (List<object>)il2cpp_codegen_object_new(pIVar8);
			__this = new List<object>();
			if (pSVar3 == null) goto label_036a2372;
			pSVar3.Add((object)key, (object)__this);
			uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
		}
	joined_r0x036a1e47: ;
		if (uVar2 == 0) {
		}
		pSVar12 = NestedComponentUtilities.nodesQueue;
		if ((pSVar12 != null) &&(pSVar12.Clear(), t != null)) {
			t.GetComponents<object>(list);
			iVar5 = t.childCount;
			if (0 < iVar5) {
				if (stopOn == null) {
					if (includeInactive) {
	label_036a235c: ;
						t.GetChild(0);
						throw new NullReferenceException();
					}
					iVar15 = 0;
					do {
						pUVar9 = t.GetChild(iVar15);
						if (((pUVar9 == null) ||(pUVar11 = pUVar9.gameObject, pUVar11 == null)) ||(bVar4 = pUVar11.activeSelf)) goto label_036a2372;
						iVar15 = iVar15 + 1;
					} while (iVar5 != iVar15);
				}
				else if (includeInactive) {
					iVar15 = 0;
					do {
						pUVar9 = t.GetChild(iVar15);
						if (0 < (int)stopOn.Length) {
							uVar14 = stopOn.Length & 0xffffffff;
							if (pUVar9 == null) goto joined_r0x036a2370;
							uVar13 = 0;
							do {
								if ((uint)stopOn.Length <= uVar13) goto label_036a2357;
								pUVar10 = pUVar9.GetComponent(stopOn[uVar13]);
								if (pUVar10 != null) goto label_036a1ed0;
								uVar13 = uVar13 + 1;
							} while (uVar14 != uVar13);
						}
						pSVar12 = NestedComponentUtilities.nodesQueue;
						if (pSVar12 == null) goto label_036a2372;
						pSVar12.Enqueue((object)pUVar9);
	label_036a1ed0: ;
						iVar15 = iVar15 + 1;
					} while (iVar15 != iVar5);
				}
				else {
					iVar15 = 0;
					do {
						pUVar9 = t.GetChild(iVar15);
						if ((pUVar9 == null) ||(pUVar11 = pUVar9.gameObject, pUVar11 == null)) goto label_036a2372;
						bVar4 = pUVar11.activeSelf;
						if (bVar4) {
							uVar14 = stopOn.Length;
							if (0 < (int)uVar14) {
								uVar13 = 0;
								do {
									if ((uint)stopOn.Length <= uVar13) goto label_036a2357;
									pUVar10 = pUVar9.GetComponent(stopOn[uVar13]);
									if (pUVar10 != null) goto label_036a2260;
									uVar13 = uVar13 + 1;
								} while ((uVar14 & 0xffffffff) != uVar13);
							}
							pSVar12 = NestedComponentUtilities.nodesQueue;
							if (pSVar12 == null) goto label_036a2372;
							pSVar12.Enqueue((object)pUVar9);
						}
	label_036a2260: ;
						iVar15 = iVar15 + 1;
					} while (iVar15 != iVar5);
				}
			}
			if (list == null) {
				pSVar12 = NestedComponentUtilities.nodesQueue;
				if (pSVar12 != null) {
					if (pSVar12._size < 1) {
						return null;
					}
					if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
						pSVar12 = NestedComponentUtilities.nodesQueue;
						if (pSVar12 == null) goto label_036a2372;
					}
					pUVar9 = pSVar12.Dequeue();
					if (pUVar9 != null) {
						pUVar9.GetComponents<object>((List<T>)__this);
						throw new NullReferenceException();
					}
				}
			}
			else {
				while(true) {
					pSVar12 = NestedComponentUtilities.nodesQueue;
					if (pSVar12 == null) break;
					if (pSVar12._size < 1) {
						return list;
					}
					if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
						pSVar12 = NestedComponentUtilities.nodesQueue;
						if (pSVar12 == null) break;
					}
					t = pSVar12.Dequeue();
					if (t == null) break;
					t.GetComponents<object>((List<T>)__this);
					list.AddRange((IEnumerable<T>)__this);
					iVar5 = t.childCount;
					if (0 < iVar5) {
						if (stopOn == null) {
							if (includeInactive) goto label_036a235c;
							iVar15 = 0;
							do {
								pUVar9 = t.GetChild(iVar15);
								if (((pUVar9 == null) ||(pUVar11 = pUVar9.gameObject, pUVar11 == null)) ||(bVar4 = pUVar11.activeSelf)) goto label_036a2372;
								iVar15 = iVar15 + 1;
							} while (iVar5 != iVar15);
						}
						else {
							iVar15 = 0;
							do {
								pUVar9 = t.GetChild(iVar15);
								if (includeInactive) {
	label_036a20ff: ;
									if (0 < (int)stopOn.Length) {
										uVar14 = stopOn.Length & 0xffffffff;
										if (pUVar9 == null) goto joined_r0x036a2370;
										uVar13 = 0;
										do {
											if ((uint)stopOn.Length <= uVar13) goto label_036a2357;
											pUVar10 = pUVar9.GetComponent(stopOn[uVar13]);
											if (pUVar10 != null) goto label_036a20b0;
											uVar13 = uVar13 + 1;
										} while (uVar14 != uVar13);
									}
									pSVar12 = NestedComponentUtilities.nodesQueue;
									if (pSVar12 == null) goto label_036a2372;
									pSVar12.Enqueue((object)pUVar9);
								}
								else {
									if ((pUVar9 == null) ||(pUVar11 = pUVar9.gameObject, pUVar11 == null)) goto label_036a2372;
									bVar4 = pUVar11.activeSelf;
									if (bVar4) goto label_036a20ff;
								}
	label_036a20b0: ;
								iVar15 = iVar15 + 1;
							} while (iVar15 != iVar5);
						}
					}
				}
			}
		}
	label_036a2372: ;
		throw new NullReferenceException();
	joined_r0x036a2370: ;
		if (uVar14 == 0) {
	label_036a2357: ;
			throw new IndexOutOfRangeException();
		}
		goto label_036a2372;
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInParents<object>: 5 lines keep C-only constructs
	private static void GetNestedComponentsInParents_object(Transform t, List<T> list)
	{
		int piVar1;
		int length;
		uint uVar2;
		Object[] pSVar4;
		bool bVar5;
		Object exists;

		if (method.rgctx_data == null) {
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		if (list == null) {
	label_036a2509: ;
			throw new NullReferenceException();
		}
		piVar1 = &list._version;
		*piVar1 = *piVar1 + 1;
		length = list._size;
		list._size = 0;
		if (0 < length) {
			Array.Clear((Array)list._items, 0, length);
		}
		do {
			bVar5 = ((Object)t != null);
			if (!bVar5) {
				return;
			}
			if (t == null) goto label_036a2509;
			exists = (Object)t.GetComponent<object>();
			bVar5 = ((bool)exists);
			if (bVar5) {
				piVar1 = &list._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = list._items;
				if (pSVar4 == null) goto label_036a2509;
				uVar2 = list._size;
				if (uVar2 < (uint)pSVar4.Length) {
					list._size = uVar2 + 1;
					pSVar4[(int)uVar2] = (object)exists;
				}
				else {
					list.AddWithResize((object)exists);
				}
			}
			t = t.parent;
		} while(true);
	}

	// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInParents<object, object>: 6 lines keep C-only constructs
	private static void GetNestedComponentsInParents_object_object(Transform t, List<T> list)
	{
		byte bVar1;
		uint uVar2;
		RuntimeTypeHandle handle;
		Dictionary<object, object> pSVar3;
		bool bVar4;
		object pIVar5;
		Transform pUVar6;
		Type key;
		List<object> pSVar7;
		Il2CppClass pIVar8;
		List<object> __this;
		Stack<Transform> pSVar9;

		if (method.rgctx_data == null) {
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		if (t == null) goto label_036a2982;
		t.GetComponents<object>(list);
		pIVar5 = t.GetComponent<object>();
		if (pIVar5 != null) {
			return;
		}
		pUVar6 = t.parent;
		if (pUVar6 == null) {
			return;
		}
		pSVar9 = NestedComponentUtilities.nodeStack;
		if (pSVar9 == null) goto label_036a2982;
		pSVar9.Clear();
		do {
			pSVar9 = NestedComponentUtilities.nodeStack;
			if (pSVar9 == null) goto label_036a2982;
			pSVar9.Push((object)pUVar6);
			pIVar5 = pUVar6.GetComponent<object>();
		} while ((pIVar5 == null) &&(pUVar6 = pUVar6.parent, pUVar6 != null));
		pSVar9 = NestedComponentUtilities.nodeStack;
		if (pSVar9 == null) goto label_036a2982;
		if (pSVar9._size == 0) {
			return;
		}
		handle.value = (RuntimeTypeHandle)method.rgctx_data._4_T;
		key = Type.GetTypeFromHandle(handle);
		pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
		if (pSVar3 == null) goto label_036a2982;
		bVar4 = pSVar3.ContainsKey((object)key);
		if (bVar4) {
			pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			if (pSVar3 == null) goto label_036a2982;
			pSVar7 = (List<object>)pSVar3.get_Item((object)key);
			pIVar8 = method.rgctx_data._0_System_Collections_Generic_List_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pSVar7 != null) {
				bVar1 = (pIVar8._2).typeHierarchyDepth;
				if (bVar1 <= (pSVar7.klass._2).typeHierarchyDepth) {
					__this = null;
					if ((pSVar7.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar8) {
						__this = pSVar7;
					}
					goto joined_r0x036a28b3;
				}
			}
			__this = null;
		}
		else {
			pIVar8 = method.rgctx_data._0_System_Collections_Generic_List_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this = (List<object>)il2cpp_codegen_object_new(pIVar8);
			__this = new List<object>();
			pSVar3 = (Dictionary<object, object>)NestedComponentUtilities.searchLists;
			if (pSVar3 == null) goto label_036a2982;
			pSVar3.Add((object)key, (object)__this);
		}
	joined_r0x036a28b3: ;
		if (list == null) {
			if (((typeof(NestedComponentUtilities))._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar9 = NestedComponentUtilities.nodeStack;
			if (pSVar9 != null) {
				if (pSVar9._size < 1) {
					return;
				}
				if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
					pSVar9 = NestedComponentUtilities.nodeStack;
					if (pSVar9 == null) goto label_036a2982;
				}
				pUVar6 = pSVar9.Pop();
				if (pUVar6 != null) {
					pUVar6.GetComponents<object>((List<T>)__this);
					throw new NullReferenceException();
				}
			}
		}
		else {
			uVar2 = ((typeof(NestedComponentUtilities))._2).cctor_finished_or_no_cctor;
			while(true) {
				if (uVar2 == 0) {
				}
				pSVar9 = NestedComponentUtilities.nodeStack;
				if (pSVar9 == null) break;
				if (pSVar9._size < 1) {
					return;
				}
				if ((typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor == 0) {
					pSVar9 = NestedComponentUtilities.nodeStack;
					if (pSVar9 == null) break;
				}
				pUVar6 = pSVar9.Pop();
				if (pUVar6 == null) break;
				pUVar6.GetComponents<object>((List<T>)__this);
				list.AddRange((IEnumerable<T>)__this);
				uVar2 = (typeof(NestedComponentUtilities)._2).cctor_finished_or_no_cctor;
			}
		}
	label_036a2982: ;
		throw new NullReferenceException();
	}

	// Photon.Pun.NestedComponentUtilities$$GetParentComponent<object>: 2 lines keep C-only constructs
	private static object GetParentComponent_object(Transform t)
	{
		uint uVar1;
		bool bVar2;
		Object exists;

		if ((method.rgctx_data == null) &&(il2cpp_codegen_initialize_runtime_metadata(&typeof(Object)), method.rgctx_data == null)) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (t != null) {
			exists = (Object)t.GetComponent<object>();
			uVar1 = (typeof(Object)._2).cctor_finished_or_no_cctor;
			while(true) {
				if (uVar1 == 0) {
				}
				bVar2 = ((bool)exists);
				if (bVar2) {
					return (object)exists;
				}
				t = t.parent;
				bVar2 = ((bool)(Object)t);
				if (!bVar2) {
					return null;
				}
				if (t == null) break;
				exists = (Object)t.GetComponent<object>();
				uVar1 = (typeof(Object)._2).cctor_finished_or_no_cctor;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Pun.NestedComponentUtilities$$.cctor: clean
	static NestedComponentUtilities()
	{
		Photon_Pun_NestedComponentUtilities_StaticFields pPVar1;
		Queue<Transform> __this;
		Dictionary<Type, ICollection> __this_00;
		Stack<Transform> __this_01;

		__this = new Queue<Transform>();
		NestedComponentUtilities.nodesQueue = __this;
		__this_00 = new Dictionary<Type, ICollection>();
		pPVar1 = typeof(NestedComponentUtilities).static_fields;
		pPVar1.searchLists = __this_00;
		__this_01 = new Stack<Transform>();
		pPVar1 = typeof(NestedComponentUtilities).static_fields;
		pPVar1.nodeStack = __this_01;
		return;
	}
}
