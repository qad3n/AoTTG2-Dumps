// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.StructWrapping.StructWrapperUtility
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon.StructWrapping;

[Token(Token = "0x2000057")]
public static class StructWrapperUtility
{
	[Token(Token = "0x60003C6")]
	[Address(RVA = "0x56907D0", Offset = "0x568F7D0", VA = "0x56907D0")]
	public static Type GetWrappedType(this object obj)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c (ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$GetWrappedType): 2 lines keep C-only constructs
		byte bVar1;
		Type pSVar2;

		if (Il2CppMethodInitialized_07544a20 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_07544a20 = true;
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
		if (((obj.klass._2).typeHierarchyDepth < bVar1) ||((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(StructWrapper))) {
			return pSVar2;
		}
		return obj[1].monitor;
	}

	[Token(Token = "0x60003C7")]
	public static StructWrapper<T> Wrap<T>(this T value, bool persistant)
	{
		return null;
	}

	[Token(Token = "0x60003C8")]
	public static StructWrapper<T> Wrap<T>(this T value)
	{
		return null;
	}

	[Token(Token = "0x60003C9")]
	[Address(RVA = "0x5690840", Offset = "0x568F840", VA = "0x5690840")]
	public static StructWrapper<byte> Wrap(this byte value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c (ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap): clean
		uint uVar1;
		StructWrapper<byte>[] pEVar2;

		if (Il2CppMethodInitialized_07544a21 == false) {
			Il2CppMethodInitialized_07544a21 = true;
			uVar1 = (typeof(StructWrapperPools)._2). cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(StructWrapperPools)._2). cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pEVar2 = StructWrapperPools. mappedByteWrappers;
		}
		else {
			pEVar2 = *(StructWrapper<byte>[]*)(typeof(StructWrapperPools)). static_fields;
		}
		if (pEVar2 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar2.Length <= (uint)value) {
			throw new IndexOutOfRangeException();
		}
		return pEVar2[value];
	}

	[Token(Token = "0x60003CA")]
	[Address(RVA = "0x56908D0", Offset = "0x568F8D0", VA = "0x56908D0")]
	public static StructWrapper<bool> Wrap(this bool value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c (ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap): clean
		uint uVar1;
		StructWrapper<bool>[] pEVar2;

		if (Il2CppMethodInitialized_07544a22 == false) {
			Il2CppMethodInitialized_07544a22 = true;
			uVar1 = (typeof(StructWrapperPools)._2). cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(StructWrapperPools)._2). cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pEVar2 = StructWrapperPools. mappedBoolWrappers;
		}
		else {
			pEVar2 = *(StructWrapper<bool>[]*)((long)(typeof(StructWrapperPools)). static_fields + 8);
		}
		if (pEVar2 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar2.Length <= (uint)value) {
			throw new IndexOutOfRangeException();
		}
		return pEVar2[value];
	}

	[Token(Token = "0x60003CB")]
	public static bool IsType<T>(this object obj)
	{
		return default(bool);
	}

	[Token(Token = "0x60003CC")]
	public static T DisconnectPooling<T>(this T table) where T : IEnumerable<object>
	{
		return (T)null;
	}

	[Token(Token = "0x60003CD")]
	[Address(RVA = "0x5690960", Offset = "0x568F960", VA = "0x5690960")]
	public static List<object> ReleaseAllWrappers(this List<object> collection)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c (ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$ReleaseAllWrappers): 5 lines keep C-only constructs
		byte bVar1;
		Il2CppClass pIVar2;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o SStack_48;
		byte puStack_28;

		if (Il2CppMethodInitialized_07544a23 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_07544a23 = true;
		}
		SStack_48._list = null;
		SStack_48._index = 0;
		SStack_48._version = 0;
		SStack_48._current = null;
		if (collection == null) {
			throw new NullReferenceException();
		}
		SStack_48 = collection.GetEnumerator();
		puStack_28 = (byte)&SStack_48;
		while(true) {
			bVar3 = SStack_48.MoveNext();
			if (!bVar3) break;
			if (SStack_48._current != null) {
				pIVar2 = (SStack_48._current).klass;
				bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
				if ((bVar1 <= (pIVar2._2).typeHierarchyDepth) &&((pIVar2._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper))) {
					(*pIVar2.vtable[7].methodPtr)(SStack_48._current,pIVar2.vtable[7].method);
				}
			}
		}
		SStack_48.Dispose();
		return collection;
	}

	[Token(Token = "0x60003CE")]
	[Address(RVA = "0x5690AE0", Offset = "0x568FAE0", VA = "0x5690AE0")]
	public static object[] ReleaseAllWrappers(this object[] collection)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c (ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$ReleaseAllWrappers): 3 lines keep C-only constructs
		byte bVar1;
		object pIVar2;
		Il2CppClass pIVar3;
		ulong uVar4;
		ulong uVar5;

		if (Il2CppMethodInitialized_07544a24 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_07544a24 = true;
		}
		if (collection == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)collection.Length) {
			uVar5 = collection.Length & 0xffffffff;
			uVar4 = 0;
			do {
				if (uVar5 <= uVar4) {
					throw new IndexOutOfRangeException();
				}
				pIVar2 = collection[uVar4];
				if (pIVar2 != null) {
					pIVar3 = pIVar2.klass;
					bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
					if ((bVar1 <= (pIVar3._2).typeHierarchyDepth) &&((pIVar3._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper))) {
						(*pIVar3.vtable[7].methodPtr)(pIVar2,pIVar3.vtable[7].method);
						uVar5 = (ulong)(uint)collection.Length;
					}
				}
				uVar4 = uVar4 + 1;
			} while ((long)uVar4 < (long)(int)uVar5);
		}
		return collection;
	}

	[Token(Token = "0x60003CF")]
	[Address(RVA = "0x5690B90", Offset = "0x568FB90", VA = "0x5690B90")]
	public static Hashtable ReleaseAllWrappers(this Hashtable table)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c (ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$ReleaseAllWrappers): 6 lines keep C-only constructs
		byte bVar1;
		Il2CppClass pIVar2;
		bool bVar3;
		System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o __this;
		System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o SStack_48;
		byte puStack_28;

		if (Il2CppMethodInitialized_07544a25 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_07544a25 = true;
		}
		SStack_48._dictionary = null;
		SStack_48._index = 0;
		SStack_48._version = 0;
		SStack_48._currentValue = null;
		if (table != null) {
			__this = table.Values;
			if (__this != null) {
				SStack_48 = __this.GetEnumerator() ;
				puStack_28 = (byte)&SStack_48;
				while(true) {
					bVar3 = SStack_48.MoveNext();
					if (!bVar3) break;
					if (SStack_48._currentValue != null) {
						pIVar2 = (SStack_48._currentValue).klass;
						bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
						if ((bVar1 <= (pIVar2._2).typeHierarchyDepth) &&((pIVar2._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper))) {
							(*pIVar2.vtable[7].methodPtr)(SStack_48._currentValue,pIVar2.vtable[7].method);
						}
					}
				}
				SStack_48.Dispose();
				return table;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003D0")]
	[Address(RVA = "0x5690D30", Offset = "0x568FD30", VA = "0x5690D30")]
	public static void BoxAll(this Hashtable table, bool recursive = false)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c (ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$BoxAll): 16 lines keep C-only constructs
		byte bVar1;
		byte bVar2;
		object pIVar3;
		System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o pSVar4;
		bool bVar5;
		System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o __this;
		Hashtable pEVar6;
		System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o local_58;
		byte[] local_40 = new byte[16];
		Hashtable local_30;

		if (Il2CppMethodInitialized_07544a26 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_07544a26 = true;
		}
		if ((table == null) ||(__this = table.Values, __this == null)) {
			throw new NullReferenceException();
		}
		local_40.GetEnumerator(__this);
		local_58._currentValue = (object)local_30;
		local_58._dictionary = (Dictionary<TKey, TValue>)local_40._0_8_;
		local_58._index = local_40._8_4_;
		local_58._version = local_40._12_4_;
		local_40._0_8_ = null;
		local_40._8_8_ = &local_58;
		pSVar4 = &local_58;
		if (!recursive) {
			while (true) {
				local_40._8_8_ = pSVar4;
				bVar5 = local_58.MoveNext();
				if (!(bVar5)) break;
				pSVar4 = (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o)local_40._8_8_;
				if ((Hashtable)local_58._currentValue !=null) {
					pEVar6 = (Hashtable)(local_58._currentValue).klass;
					bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
					if ((bVar1 <= (pEVar6._2).typeHierarchyDepth) &&((pEVar6._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper))) {
						local_58._currentValue.set_Item();
						pSVar4 = (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o)local_40._8_8_;
					}
				}
			}
	label_05790f2c: ;
			local_58.Dispose();
			return;
		}
	label_05790e30: ;
		do {
			bVar5 = local_58.MoveNext();
			pIVar3 = local_58._currentValue;
			if (!bVar5) goto label_05790f2c;
			if ((Hashtable)local_58._currentValue !=null) {
				pEVar6 = (Hashtable)(local_58._currentValue).klass;
				bVar1 = (pEVar6._2).typeHierarchyDepth;
				bVar2 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if ((bVar1 < bVar2) ||((pEVar6._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(Hashtable))) {
					bVar2 = (typeof(StructWrapper)._2).typeHierarchyDepth;
					if (bVar1 < bVar2) goto label_05790e30;
				}
				else {
					StructWrapperUtility.BoxAll((Hashtable)local_58._currentValue, false);
					pEVar6 = (Hashtable)pIVar3.klass;
					bVar2 = (typeof(StructWrapper)._2).typeHierarchyDepth;
					if ((pEVar6._2).typeHierarchyDepth < bVar2) goto label_05790e30;
				}
				if ((pEVar6._2).typeHierarchy[(ulong)bVar2 - 1] ==typeof(StructWrapper)) {
					pIVar3.set_Item();
				}
			}
		} while(true);
	}

	[Token(Token = "0x60003D1")]
	public static T Unwrap<T>(this object obj)
	{
		return (T)null;
	}

	[Token(Token = "0x60003D2")]
	public static T Get<T>(this object obj)
	{
		return (T)null;
	}

	[Token(Token = "0x60003D3")]
	public static T Unwrap<T>(this Hashtable table, object key)
	{
		return (T)null;
	}

	[Token(Token = "0x60003D4")]
	public static bool TryUnwrapValue<T>(this Hashtable table, byte key, out T value) where T : new()
	{
		return default(bool);
	}

	[Token(Token = "0x60003D5")]
	public static bool TryGetValue<T>(this Hashtable table, byte key, out T value) where T : new()
	{
		return default(bool);
	}

	[Token(Token = "0x60003D6")]
	public static bool TryGetValue<T>(this Hashtable table, object key, out T value) where T : new()
	{
		return default(bool);
	}

	[Token(Token = "0x60003D7")]
	public static bool TryUnwrapValue<T>(this Hashtable table, object key, out T value) where T : new()
	{
		return default(bool);
	}

	[Token(Token = "0x60003D8")]
	public static T Unwrap<T>(this Hashtable table, byte key)
	{
		return (T)null;
	}

	[Token(Token = "0x60003D9")]
	public static T Get<T>(this Hashtable table, byte key)
	{
		return (T)null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperUtility.c.

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$DisconnectPooling<__Il2CppFullySharedGenericType>: 33 lines keep C-only constructs
	private static __Il2CppFullySharedGenericType DisconnectPooling___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType table)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		MethodInfo pMVar4;
		Il2CppMethodPointer pIVar5;
		object pIVar6;
		IntPtr __dest;
		sbyte cVar7;
		uint uVar8;
		Il2CppClass pIVar9;
		Il2CppClass pIVar10;
		VirtualInvokeData pVVar11;
		object pIVar12;
		MethodInfo_368B920_RGCTXs pMVar13;
		ulong uVar14;
		IntPtr extraout_RDX;
		byte puVar15;
		__Il2CppFullySharedGenericType pUVar16;
		long lVar17;
		__Il2CppFullySharedGenericType UVar18;
		byte[] auStack_68 = new byte[8];
		IntPtr local_60;
		ulong local_58;
		object local_50;
		object* local_48;
		__Il2CppFullySharedGenericType local_40;
		object local_38;

		local_60 = table.monitor;
		pUVar16 = table.klass;
		pMVar13 = method.rgctx_data;
		local_40 = pUVar16;
		if (pMVar13 == null) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			pMVar13 = method.rgctx_data;
			if (pMVar13 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar13 = method.rgctx_data;
			}
		}
		pIVar9 = pMVar13._0_T;
		uVar8 = (pIVar9._2).stack_slot_size;
		local_58 = (ulong)uVar8;
		if (((pIVar9._2).bitflags1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			uVar8 = (pIVar9._2).stack_slot_size;
			pMVar13 = method.rgctx_data;
		}
		lVar17 = -((ulong)(uVar8 + 0x10) + 0xf & 0xfffffffffffffff0);
		local_38 = null;
		pIVar9 = pMVar13._0_T;
		if (((pIVar9._2).bitflags1 & 1) == 0) {
			*(ulong)(auStack_68 + lVar17 + -8) = 0x378b9e2;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar9);
			pMVar13 = method.rgctx_data;
			pIVar9 = pMVar13._0_T;
			puVar15 = auStack_68 + lVar17;
		}
		else {
			puVar15 = auStack_68 + lVar17;
			pIVar10 = pIVar9;
		}
		pIVar2 = pMVar13[1]._0_T;
		if (-1 < (int)(pIVar9._1).byval_arg.bits) {
			pUVar16 = (__Il2CppFullySharedGenericType)&local_40;
		}
		*(ulong)(puVar15 + -8) = 0x378ba13;
		il2cpp_runtime_helper_030d6e00(pIVar10, pIVar2, auStack_68 + lVar17, pUVar16, 0, &local_50);
		pIVar6 = local_50;
		local_50 = null;
		local_48 = &local_38;
		do {
			if (pIVar6 == null) {
				*(ulong)(puVar15 + -8) = 0x378bc3c;
				throw new NullReferenceException();
			}
			pIVar9 = pIVar6.klass;
			uVar14 = (ulong)(pIVar9._2).interface_offsets_count;
			local_38 = pIVar6;
			if (uVar14 != 0) {
				pIVar3 = (pIVar9._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(Il2CppClass*)((long)&pIVar3.interfaceType + lVar17) ==typeof(IEnumerator)) {
						pVVar11 = pIVar9.vtable + *(int)((long)&pIVar3.offset + lVar17);
						goto label_0378bab3;
					}
					lVar17 = lVar17 + 0x10;
				} while (uVar14 * 0x10 != lVar17);
			}
			*(ulong)(puVar15 + -8) = 0x378ba99;
	label_0378bab3: ;
			pMVar4 = pVVar11.method;
			pIVar5 = pVVar11.methodPtr;
			*(ulong)(puVar15 + -8) = 0x378babc;
			cVar7 = (*pIVar5)(pIVar6,pMVar4);
			pIVar6 = local_38;
			if (cVar7 == false) {
				if (local_38 == null) goto label_0378bbf6;
				pIVar9 = local_38.klass;
				uVar14 = (ulong)(pIVar9._2).interface_offsets_count;
				if (uVar14 == 0) goto label_0378bbcf;
				pIVar3 = (pIVar9._1).interfaceOffsets;
				lVar17 = 0;
				break;
			}
			if (local_38 == null) {
				*(ulong)(puVar15 + -8) = 0x378bc41;
				throw new NullReferenceException();
			}
			pIVar9 = local_38.klass;
			uVar14 = (ulong)(pIVar9._2).interface_offsets_count;
			if (uVar14 != 0) {
				pIVar3 = (pIVar9._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(IEnumerator<object>*)((long)&pIVar3.interfaceType + lVar17) == typeof(IEnumerator<object>)) {
						pVVar11 = pIVar9.vtable + *(int)((long)&pIVar3.offset + lVar17);
						goto label_0378bb33;
					}
					lVar17 = lVar17 + 0x10;
				} while (uVar14 * 0x10 != lVar17);
			}
			*(ulong)(puVar15 + -8) = 0x378bb19;
	label_0378bb33: ;
			pMVar4 = pVVar11.method;
			pIVar5 = pVVar11.methodPtr;
			*(ulong)(puVar15 + -8) = 0x378bb3c;
			pIVar12 = (*pIVar5)(pIVar6,pMVar4);
			pIVar6 = local_38;
			if (pIVar12 != null) {
				pIVar9 = pIVar12.klass;
				bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
				if ((bVar1 <= (pIVar9._2).typeHierarchyDepth) &&((pIVar9._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper))) {
					pMVar4 = pIVar9.vtable[6].method;
					pIVar5 = pIVar9.vtable[6].methodPtr;
					*(ulong)(puVar15 + -8) = 0x378bb82;
					(*pIVar5)(pIVar12,pMVar4);
					pIVar6 = local_38;
				}
			}
		} while(true);
		while (true) {
			lVar17 = lVar17 + 0x10;
			if (!(uVar14 * 0x10 != lVar17)) break;
			if (*(IDisposable*)((long)&pIVar3.interfaceType + lVar17) == typeof(IDisposable)) {
				pVVar11 = pIVar9.vtable + *(int)((long)&pIVar3.offset + lVar17);
				goto label_0378bbed;
			}
		}
	label_0378bbcf: ;
		*(ulong)(puVar15 + -8) = 0x378bbd9;
	label_0378bbed: ;
		pMVar4 = pVVar11.method;
		pIVar5 = pVVar11.methodPtr;
		*(ulong)(puVar15 + -8) = 0x378bbf6;
		(*pIVar5)(local_38,pMVar4);
	label_0378bbf6: ;
		uVar14 = local_58;
		__dest = local_60;
		pUVar16 = (__Il2CppFullySharedGenericType)&local_40;
		if ((int)(method.rgctx_data._0_T._1).byval_arg.bits < 0) {
			pUVar16 = local_40;
		}
		*(ulong)(puVar15 + -8) = 0x378bc28;
		UVar18.klass = memmove(__dest, pUVar16, uVar14);
		UVar18.monitor = extraout_RDX;
		return UVar18;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<bool>: 7 lines keep C-only constructs
	private static bool Get_bool(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		byte puVar3;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
				puVar3 = (byte)((long)&obj[2].monitor + 4);
				goto label_0378bd41;
			}
		}
		pIVar2 = method.rgctx_data._1_T;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar2._1).element_class) {
			throw new InvalidCastException();
		}
		puVar3 = il2cpp_vm_Object_Unbox(obj);
	label_0378bd41: ;
		return (bool)*puVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<byte>: 6 lines keep C-only constructs
	private static byte Get_byte(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		byte puVar3;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
				puVar3 = (byte)((long)&obj[2].monitor + 4);
				goto label_0378be11;
			}
		}
		pIVar2 = method.rgctx_data._1_T;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar2._1).element_class) {
			throw new InvalidCastException();
		}
	label_0378be11: ;
		return *puVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<double>: 7 lines keep C-only constructs
	private static double Get_double(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		object pIVar3;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
				pIVar3 = obj + 3;
				goto label_0378bee1;
			}
		}
		pIVar2 = method.rgctx_data._1_T;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar2._1).element_class) {
			throw new InvalidCastException();
		}
		pIVar3 = il2cpp_vm_Object_Unbox(obj);
	label_0378bee1: ;
		return (double)pIVar3.klass;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<short>: 6 lines keep C-only constructs
	private static short Get_short(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		short piVar3;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
				piVar3 = (short)((long)&obj[2].monitor + 4);
				goto label_0378bfb1;
			}
		}
		pIVar2 = method.rgctx_data._1_T;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar2._1).element_class) {
			throw new InvalidCastException();
		}
	label_0378bfb1: ;
		return *piVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<int>: 6 lines keep C-only constructs
	private static int Get_int(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		int piVar3;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
				piVar3 = (int)((long)&obj[2].monitor + 4);
				goto label_0378c081;
			}
		}
		pIVar2 = method.rgctx_data._1_T;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar2._1).element_class) {
			throw new InvalidCastException();
		}
	label_0378c081: ;
		return *piVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<long>: 7 lines keep C-only constructs
	private static long Get_long(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		object pIVar3;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
				pIVar3 = obj + 3;
				goto label_0378c151;
			}
		}
		pIVar2 = method.rgctx_data._1_T;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar2._1).element_class) {
			throw new InvalidCastException();
		}
		pIVar3 = il2cpp_vm_Object_Unbox(obj);
	label_0378c151: ;
		return (int64_t)pIVar3.klass;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<float>: 6 lines keep C-only constructs
	private static float Get_float(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		float pfVar3;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		else {
			pIVar2 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar2._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if ((bVar1 <= (obj.klass._2).typeHierarchyDepth) &&((obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
				pfVar3 = (float)((long)&obj[2].monitor + 4);
				goto label_0378c221;
			}
		}
		pIVar2 = method.rgctx_data._1_T;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar2._1).element_class) {
			throw new InvalidCastException();
		}
	label_0378c221: ;
		return *pfVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<__Il2CppFullySharedGenericType>: 18 lines keep C-only constructs
	private static __Il2CppFullySharedGenericType Get___Il2CppFullySharedGenericType(object obj)
	{
		byte bVar1;
		Il2CppType pIVar2;
		MethodInfo_368C250 __dest;
		object instance;
		ulong uVar3;
		Il2CppClass pIVar4;
		IntPtr __src;
		MethodInfo in_RDX;
		IntPtr extraout_RDX;
		byte __s;
		Il2CppRGCTXData pIVar5;
		byte __dest_00;
		ulong __n;
		__Il2CppFullySharedGenericType UVar6;
		byte[] auStack_48 = new byte[8];
		MethodInfo_368C250 local_40;
		object local_38;

		pIVar5 = (in_RDX.field7_0x38).rgctx_data;
		local_40 = method;
		local_38 = obj;
		if (pIVar5 == null) {
			il2cpp_codegen_rgctx_method_init(in_RDX);
			pIVar5 = (in_RDX.field7_0x38).rgctx_data;
		}
		__n = (ulong)((pIVar5[1].klass)._2).stack_slot_size;
		uVar3 = __n + 0xf & 0xfffffffffffffff0;
		__dest_00 = auStack_48 + -uVar3;
		__s = __dest_00 + -uVar3;
		*(ulong)(__s + -8) = 0x378c2b4;
		memset(__s, 0, __n);
		pIVar4 = pIVar5.klass;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			*(ulong)(__s + -8) = 0x378c2c9;
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		instance = local_38;
		if (local_38 != null) {
			bVar1 = (pIVar4._2).typeHierarchyDepth;
			if ((bVar1 <= (local_38.klass._2).typeHierarchyDepth) &&((local_38.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4)) {
				pIVar2 = ((in_RDX.field7_0x38).rgctx_data).method[1].return_type;
				*(ulong)(__s + -8) = 0x378c363;
				__src = il2cpp_codegen_get_instance_field_data_pointer(instance, pIVar2 + 4);
				*(ulong)(__s + -8) = 0x378c374;
				memcpy(__dest_00, __src, __n);
				goto label_0378c31d;
			}
		}
		pIVar4 = (in_RDX.field7_0x38).rgctx_data[1].klass;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			*(ulong)(__s + -8) = 0x378c30c;
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		*(ulong)(__s + -8) = 0x378c31a;
		__src = (IntPtr)il2cpp_runtime_helper_030d6290(instance, pIVar4, __dest_00);
	label_0378c31d: ;
		*(ulong)(__s + -8) = 0x378c32b;
		memcpy(__s, __src, __n);
		__dest = local_40;
		*(ulong)(__s + -8) = 0x378c33a;
		UVar6.klass = memcpy(__dest, __s, __n);
		UVar6.monitor = extraout_RDX;
		return UVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<__Il2CppFullySharedGenericType>: 18 lines keep C-only constructs
	private static __Il2CppFullySharedGenericType Get___Il2CppFullySharedGenericType(Hashtable table, byte key)
	{
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		long lVar4;
		MethodInfo_368C380 __dest;
		Il2CppRGCTXData pIVar5;
		MethodInfo in_RCX;
		IntPtr extraout_RDX;
		IntPtr __src;
		ulong __n;
		__Il2CppFullySharedGenericType UVar6;
		ulong uStack_50;
		object local_48;
		MethodInfo_368C380 local_38;

		pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		local_38 = method;
		if (pIVar5 == null) {
			uStack_50 = 0x378c3af;
			il2cpp_codegen_rgctx_method_init(in_RCX);
			pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		}
		__n = (ulong)((pIVar5[1].klass)._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (IntPtr)((long)&local_48 + lVar4);
		if (table == null) {
			*(ulong)((long)&uStack_50 + lVar4) = 0x378c423;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_50 + lVar4) = 0x378c3e2;
		local_48 = table.get_Item(key);
		puVar1 = *(ulong*)(in_RCX.field7_0x38).methodMetadataHandle;
		uVar2 = *puVar1;
		pcVar3 = (code)puVar1[2];
		*(ulong)((long)&uStack_50 + lVar4) = 0x378c400;
		(*pcVar3)(uVar2,puVar1,0,&local_48,__src);
		__dest = local_38;
		*(ulong)((long)&uStack_50 + lVar4) = 0x378c40f;
		UVar6.klass = memcpy(__dest, __src, __n);
		UVar6.monitor = extraout_RDX;
		return UVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$IsType<__Il2CppFullySharedGenericType>: 6 lines keep C-only constructs
	private static bool IsType___Il2CppFullySharedGenericType(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		object pIVar3;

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
		}
		pIVar3 = il2cpp_vm_Object_IsInst(obj, pIVar2);
		if (pIVar3 != null) {
			return true;
		}
		pIVar2 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (obj != null) {
			bVar1 = (pIVar2._2).typeHierarchyDepth;
			if (bVar1 <= (obj.klass._2).typeHierarchyDepth) {
				return (obj.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2;
			}
		}
		return false;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryGetValue<__Il2CppFullySharedGenericType>: 20 lines keep C-only constructs
	private static bool TryGetValue___Il2CppFullySharedGenericType(Hashtable table, byte key, __Il2CppFullySharedGenericType value)
	{
		InvokerMethod pIVar1;
		long lVar2;
		Il2CppClass __dest;
		bool bVar3;
		MethodInfo_368C4E0_RGCTXs pMVar4;
		object key_00;
		Il2CppClass klass;
		object __src;
		byte puVar5;
		MethodInfo pMVar6;
		Il2CppMethodPointer pIVar7;
		ulong __n;
		ulong uStack_60;
		object local_58;
		object local_48;

		pMVar4 = method.rgctx_data;
		local_58.klass = (Il2CppClass)value;
		if (pMVar4 == null) {
			uStack_60 = 0x378c513;
			pMVar4 = method.rgctx_data;
			if (pMVar4 == null) {
				uStack_60 = 0x378c524;
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar4 = method.rgctx_data;
			}
		}
		__n = (ulong)(pMVar4._2_T._2).stack_slot_size;
		lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (object)((long)&local_58 + lVar2);
		local_58.monitor = null;
		local_48 = (object)CONCAT71(local_48._1_7_, key);
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c565;
		key_00 = (object)local_48;
		if (table == null) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c60f;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c587;
		bVar3 = table.TryGetValue(key_00, ref local_58.monitor);
		__dest = local_58.klass;
		if (bVar3) {
			pMVar6 = method.rgctx_data._3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_T_;
			pIVar7 = pMVar6.methodPointer;
			local_48 = local_58.monitor;
		}
		else {
			pMVar6 = method.rgctx_data._1_System_Activator_CreateInstance_T_;
			pIVar7 = pMVar6.methodPointer;
			local_48 = __src;
		}
		pIVar1 = pMVar6.invoker_method;
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c5c6;
		(*pIVar1)(pIVar7,pMVar6,null,&local_48,__src);
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c5d4;
		memcpy(__dest, __src, __n);
		puVar5 = (byte)((long)&local_58 + lVar2);
		klass = method.rgctx_data._2_T;
		if (((klass._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c5ea;
			klass = il2cpp_codegen_class_init_checked(klass);
			puVar5 = (byte)((long)&local_58 + lVar2);
		}
		*(ulong)(puVar5 + -8) = 0x378c5f8;
		il2cpp_runtime_helper_030d5fd0(klass, __dest, __src);
		return bVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryGetValue<__Il2CppFullySharedGenericType>: 19 lines keep C-only constructs
	private static bool TryGetValue___Il2CppFullySharedGenericType(Hashtable table, object key, __Il2CppFullySharedGenericType value)
	{
		InvokerMethod pIVar1;
		long lVar2;
		__Il2CppFullySharedGenericType __dest;
		bool bVar3;
		MethodInfo_368C610_RGCTXs pMVar4;
		Il2CppClass klass;
		Il2CppClass __src;
		byte puVar5;
		MethodInfo pMVar6;
		Il2CppMethodPointer pIVar7;
		ulong __n;
		ulong uStack_60;
		object IStack_58;
		Il2CppClass pIStack_40;
		__Il2CppFullySharedGenericType pUStack_38;

		pMVar4 = method.rgctx_data;
		pUStack_38 = value;
		if (pMVar4 == null) {
			uStack_60 = 0x378c643;
			pMVar4 = method.rgctx_data;
			if (pMVar4 == null) {
				uStack_60 = 0x378c654;
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar4 = method.rgctx_data;
			}
		}
		__n = (ulong)(pMVar4._2_T._2).stack_slot_size;
		lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (Il2CppClass)((long)&IStack_58 + lVar2);
		pIStack_40 = null;
		if (table == null) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c726;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c69e;
		bVar3 = table.TryGetValue(key, (object*)&pIStack_40);
		if (bVar3) {
			pMVar6 = method.rgctx_data._3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_T_;
			pIVar7 = pMVar6.methodPointer;
			IStack_58.klass = pIStack_40;
			IStack_58.monitor = __src;
		}
		else {
			pMVar6 = method.rgctx_data._1_System_Activator_CreateInstance_T_;
			pIVar7 = pMVar6.methodPointer;
			IStack_58.klass = __src;
		}
		pIVar1 = pMVar6.invoker_method;
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c6d9;
		(*pIVar1)(pIVar7,pMVar6,null,&IStack_58.klass,__src);
		__dest = pUStack_38;
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c6eb;
		memcpy(__dest, __src, __n);
		puVar5 = (byte)((long)&IStack_58 + lVar2);
		klass = method.rgctx_data._2_T;
		if (((klass._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c701;
			klass = il2cpp_codegen_class_init_checked(klass);
			puVar5 = (byte)((long)&IStack_58 + lVar2);
		}
		*(ulong)(puVar5 + -8) = 0x378c70f;
		il2cpp_runtime_helper_030d5fd0(klass, __dest, __src);
		return bVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryUnwrapValue<__Il2CppFullySharedGenericType>: 20 lines keep C-only constructs
	private static bool TryUnwrapValue___Il2CppFullySharedGenericType(Hashtable table, byte key, __Il2CppFullySharedGenericType value)
	{
		InvokerMethod pIVar1;
		long lVar2;
		Il2CppClass __dest;
		bool bVar3;
		MethodInfo_368C730_RGCTXs pMVar4;
		object key_00;
		Il2CppClass klass;
		object __src;
		byte puVar5;
		MethodInfo pMVar6;
		Il2CppMethodPointer pIVar7;
		ulong __n;
		ulong uStack_60;
		object local_58;
		object local_48;

		pMVar4 = method.rgctx_data;
		local_58.klass = (Il2CppClass)value;
		if (pMVar4 == null) {
			uStack_60 = 0x378c763;
			pMVar4 = method.rgctx_data;
			if (pMVar4 == null) {
				uStack_60 = 0x378c774;
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar4 = method.rgctx_data;
			}
		}
		__n = (ulong)(pMVar4._2_T._2).stack_slot_size;
		lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (object)((long)&local_58 + lVar2);
		local_58.monitor = null;
		local_48 = (object)CONCAT71(local_48._1_7_, key);
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c7b5;
		key_00 = (object)local_48;
		if (table == null) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c85f;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c7d7;
		bVar3 = table.TryGetValue(key_00, ref local_58.monitor);
		__dest = local_58.klass;
		if (bVar3) {
			pMVar6 = method.rgctx_data._3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_T_;
			pIVar7 = pMVar6.methodPointer;
			local_48 = local_58.monitor;
		}
		else {
			pMVar6 = method.rgctx_data._1_System_Activator_CreateInstance_T_;
			pIVar7 = pMVar6.methodPointer;
			local_48 = __src;
		}
		pIVar1 = pMVar6.invoker_method;
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c816;
		(*pIVar1)(pIVar7,pMVar6,null,&local_48,__src);
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c824;
		memcpy(__dest, __src, __n);
		puVar5 = (byte)((long)&local_58 + lVar2);
		klass = method.rgctx_data._2_T;
		if (((klass._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c83a;
			klass = il2cpp_codegen_class_init_checked(klass);
			puVar5 = (byte)((long)&local_58 + lVar2);
		}
		*(ulong)(puVar5 + -8) = 0x378c848;
		il2cpp_runtime_helper_030d5fd0(klass, __dest, __src);
		return bVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryUnwrapValue<__Il2CppFullySharedGenericType>: 19 lines keep C-only constructs
	private static bool TryUnwrapValue___Il2CppFullySharedGenericType(Hashtable table, object key, __Il2CppFullySharedGenericType value)
	{
		InvokerMethod pIVar1;
		long lVar2;
		__Il2CppFullySharedGenericType __dest;
		bool bVar3;
		MethodInfo_368C860_RGCTXs pMVar4;
		Il2CppClass klass;
		Il2CppClass __src;
		byte puVar5;
		MethodInfo pMVar6;
		Il2CppMethodPointer pIVar7;
		ulong __n;
		ulong uStack_60;
		object IStack_58;
		Il2CppClass pIStack_40;
		__Il2CppFullySharedGenericType pUStack_38;

		pMVar4 = method.rgctx_data;
		pUStack_38 = value;
		if (pMVar4 == null) {
			uStack_60 = 0x378c893;
			pMVar4 = method.rgctx_data;
			if (pMVar4 == null) {
				uStack_60 = 0x378c8a4;
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar4 = method.rgctx_data;
			}
		}
		__n = (ulong)(pMVar4._2_T._2).stack_slot_size;
		lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (Il2CppClass)((long)&IStack_58 + lVar2);
		pIStack_40 = null;
		if (table == null) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c976;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c8ee;
		bVar3 = table.TryGetValue(key, (object*)&pIStack_40);
		if (bVar3) {
			pMVar6 = method.rgctx_data._3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_T_;
			pIVar7 = pMVar6.methodPointer;
			IStack_58.klass = pIStack_40;
			IStack_58.monitor = __src;
		}
		else {
			pMVar6 = method.rgctx_data._1_System_Activator_CreateInstance_T_;
			pIVar7 = pMVar6.methodPointer;
			IStack_58.klass = __src;
		}
		pIVar1 = pMVar6.invoker_method;
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c929;
		(*pIVar1)(pIVar7,pMVar6,null,&IStack_58.klass,__src);
		__dest = pUStack_38;
		*(ulong)((long)&uStack_60 + lVar2) = 0x378c93b;
		memcpy(__dest, __src, __n);
		puVar5 = (byte)((long)&IStack_58 + lVar2);
		klass = method.rgctx_data._2_T;
		if (((klass._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_60 + lVar2) = 0x378c951;
			klass = il2cpp_codegen_class_init_checked(klass);
			puVar5 = (byte)((long)&IStack_58 + lVar2);
		}
		*(ulong)(puVar5 + -8) = 0x378c95f;
		il2cpp_runtime_helper_030d5fd0(klass, __dest, __src);
		return bVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<byte>: 7 lines keep C-only constructs
	private static byte Unwrap_byte(object obj)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		Il2CppClass pIVar3;
		byte puVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar3 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = method.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		if (obj != null) {
			pIVar2 = obj.klass;
			bVar1 = (pIVar3._2).typeHierarchyDepth;
			if ((bVar1 <= (pIVar2._2).typeHierarchyDepth) && ((pIVar2._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar3) ) {
				puVar4 = (byte)((long)&obj[2].monitor + 4);
				if (((ulong)obj[2].monitor & 2) != 0) {
					(*pIVar2.vtable[7].methodPtr)(obj,pIVar2.vtable[7].method);
				}
				goto label_0378ca21;
			}
		}
		pIVar3 = method.rgctx_data._1_T;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class != (pIVar3._1).element_class) {
			throw new InvalidCastException();
		}
	label_0378ca21: ;
		return *puVar4;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<__Il2CppFullySharedGenericType>: 26 lines keep C-only constructs
	private static __Il2CppFullySharedGenericType Unwrap___Il2CppFullySharedGenericType(object obj)
	{
		byte bVar1;
		Il2CppType pIVar2;
		MethodInfo pMVar3;
		Il2CppMethodPointer pIVar4;
		MethodInfo_368CA60 __dest;
		object instance;
		ulong uVar5;
		Il2CppClass pIVar6;
		IntPtr pvVar7;
		byte pbVar8;
		MethodInfo in_RDX;
		IntPtr extraout_RDX;
		Il2CppRGCTXData pIVar9;
		byte __s;
		byte __dest_00;
		ulong __n;
		__Il2CppFullySharedGenericType UVar10;
		byte[] auStack_48 = new byte[8];
		MethodInfo_368CA60 local_40;
		object local_38;

		pIVar9 = (in_RDX.field7_0x38).rgctx_data;
		local_40 = method;
		local_38 = obj;
		if (pIVar9 == null) {
			il2cpp_codegen_rgctx_method_init(in_RDX);
			pIVar9 = (in_RDX.field7_0x38).rgctx_data;
		}
		__n = (ulong)((pIVar9[1].klass)._2).stack_slot_size;
		uVar5 = __n + 0xf & 0xfffffffffffffff0;
		__dest_00 = auStack_48 + -uVar5;
		__s = __dest_00 + -uVar5;
		*(ulong)(__s + -8) = 0x378cac3;
		memset(__s, 0, __n);
		pIVar6 = pIVar9.klass;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			*(ulong)(__s + -8) = 0x378cad7;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		instance = local_38;
		if (local_38 != null) {
			bVar1 = (pIVar6._2).typeHierarchyDepth;
			if ((bVar1 <= (local_38.klass._2).typeHierarchyDepth) &&((local_38.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar6)) {
				pIVar2 = ((in_RDX.field7_0x38).rgctx_data).method[1].return_type;
				*(ulong)(__s + -8) = 0x378cb70;
				pvVar7 = il2cpp_codegen_get_instance_field_data_pointer(instance, pIVar2 + 4);
				*(ulong)(__s + -8) = 0x378cb7e;
				memcpy(__dest_00, pvVar7, __n);
				pIVar2 = ((in_RDX.field7_0x38).rgctx_data).method[1].return_type;
				*(ulong)(__s + -8) = 0x378cb98;
				pbVar8 = il2cpp_codegen_get_instance_field_data_pointer(instance, pIVar2 + 2);
				if ((*pbVar8 & 2) != 0) {
					pMVar3 = instance.klass.vtable[7].method;
					pIVar4 = instance.klass.vtable[7].methodPtr;
					*(ulong)(__s + -8) = 0x378cbb0;
					(*pIVar4)(instance,pMVar3);
				}
				pIVar2 = ((in_RDX.field7_0x38).rgctx_data).method[1].return_type;
				*(ulong)(__s + -8) = 0x378cbca;
				pvVar7 = il2cpp_codegen_get_instance_field_data_pointer(instance, pIVar2 + 4);
				*(ulong)(__s + -8) = 0x378cbdb;
				memcpy(__dest_00, pvVar7, __n);
				goto label_0378cb2a;
			}
		}
		pIVar6 = (in_RDX.field7_0x38).rgctx_data[1].klass;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			*(ulong)(__s + -8) = 0x378cb19;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		*(ulong)(__s + -8) = 0x378cb27;
		pvVar7 = (IntPtr)il2cpp_runtime_helper_030d6290(instance, pIVar6, __dest_00);
	label_0378cb2a: ;
		*(ulong)(__s + -8) = 0x378cb38;
		memcpy(__s, pvVar7, __n);
		__dest = local_40;
		*(ulong)(__s + -8) = 0x378cb47;
		UVar10.klass = memcpy(__dest, __s, __n);
		UVar10.monitor = extraout_RDX;
		return UVar10;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<__Il2CppFullySharedGenericType>: 18 lines keep C-only constructs
	private static __Il2CppFullySharedGenericType Unwrap___Il2CppFullySharedGenericType(Hashtable table, byte key)
	{
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		long lVar4;
		MethodInfo_368CBE0 __dest;
		Il2CppRGCTXData pIVar5;
		MethodInfo in_RCX;
		IntPtr extraout_RDX;
		IntPtr __src;
		ulong __n;
		__Il2CppFullySharedGenericType UVar6;
		ulong uStack_50;
		object local_48;
		MethodInfo_368CBE0 local_38;

		pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		local_38 = method;
		if (pIVar5 == null) {
			uStack_50 = 0x378cc0f;
			il2cpp_codegen_rgctx_method_init(in_RCX);
			pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		}
		__n = (ulong)((pIVar5[1].klass)._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (IntPtr)((long)&local_48 + lVar4);
		if (table == null) {
			*(ulong)((long)&uStack_50 + lVar4) = 0x378cc83;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_50 + lVar4) = 0x378cc42;
		local_48 = table.get_Item(key);
		puVar1 = *(ulong*)(in_RCX.field7_0x38).methodMetadataHandle;
		uVar2 = *puVar1;
		pcVar3 = (code)puVar1[2];
		*(ulong)((long)&uStack_50 + lVar4) = 0x378cc60;
		(*pcVar3)(uVar2,puVar1,0,&local_48,__src);
		__dest = local_38;
		*(ulong)((long)&uStack_50 + lVar4) = 0x378cc6f;
		UVar6.klass = memcpy(__dest, __src, __n);
		UVar6.monitor = extraout_RDX;
		return UVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<__Il2CppFullySharedGenericType>: 18 lines keep C-only constructs
	private static __Il2CppFullySharedGenericType Unwrap___Il2CppFullySharedGenericType(Hashtable table, object key)
	{
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		long lVar4;
		MethodInfo_368CC90 __dest;
		Il2CppRGCTXData pIVar5;
		MethodInfo in_RCX;
		IntPtr extraout_RDX;
		IntPtr __src;
		ulong __n;
		__Il2CppFullySharedGenericType UVar6;
		ulong uStack_50;
		object local_48;
		MethodInfo_368CC90 local_38;

		pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		local_38 = method;
		if (pIVar5 == null) {
			uStack_50 = 0x378ccbf;
			il2cpp_codegen_rgctx_method_init(in_RCX);
			pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		}
		__n = (ulong)((pIVar5[1].klass)._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (IntPtr)((long)&local_48 + lVar4);
		if (table == null) {
			*(ulong)((long)&uStack_50 + lVar4) = 0x378cd32;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_50 + lVar4) = 0x378ccf1;
		local_48 = table.get_Item(key);
		puVar1 = *(ulong*)(in_RCX.field7_0x38).methodMetadataHandle;
		uVar2 = *puVar1;
		pcVar3 = (code)puVar1[2];
		*(ulong)((long)&uStack_50 + lVar4) = 0x378cd0f;
		(*pcVar3)(uVar2,puVar1,0,&local_48,__src);
		__dest = local_38;
		*(ulong)((long)&uStack_50 + lVar4) = 0x378cd1e;
		UVar6.klass = memcpy(__dest, __src, __n);
		UVar6.monitor = extraout_RDX;
		return UVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<double>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_double(double value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<short>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_short(short value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<int>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_int(int value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<long>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_long(long value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<Quaternion>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_Quaternion(Quaternion value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<float>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_float(float value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<Vector2>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_Vector2(Vector2 value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<Vector3>: 3 lines keep C-only constructs
	private static StructWrapper<T> Wrap_Vector3(Vector3 value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		StructWrapper<T> pEVar3;
		Il2CppClass pIVar4;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar4.static_fields;
		}
		if (__this == null) {
			throw new NullReferenceException();
		}
		return pEVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<__Il2CppFullySharedGenericType>: 10 lines keep C-only constructs
	private static StructWrapper<T> Wrap___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType value)
	{
		byte bVar1;
		uint uVar2;
		IntPtr pvVar3;
		Il2CppMethodPointer pIVar4;
		InvokerMethod pIVar5;
		long lVar6;
		ulong puVar7;
		ulong puVar8;
		Il2CppRGCTXData pIVar9;
		Il2CppClass pIVar10;
		MethodInfo pMVar11;
		__Il2CppFullySharedGenericType __src;
		__Il2CppFullySharedGenericType pUVar12;
		ulong __dest;
		ulong __n;
		StructWrapper<T>[] apEStack_50 = new StructWrapper<T>[3];
		__Il2CppFullySharedGenericType local_38;

		pMVar11 = value.monitor;
		pUVar12 = value.klass;
		pIVar9 = (pMVar11.field7_0x38).rgctx_data;
		local_38 = pUVar12;
		if (pIVar9 == null) {
			apEStack_50[0] = (StructWrapper<T>)0x378d3ac;
			il2cpp_codegen_rgctx_method_init(pMVar11);
			pIVar9 = (pMVar11.field7_0x38).rgctx_data;
		}
		__n = (ulong)((pIVar9[3].klass)._2).stack_slot_size;
		lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
		__dest = (ulong)((long)apEStack_50 + lVar6 + 8);
		pIVar10 = pIVar9[2].klass;
		if (((pIVar10._2).bitflags1 & 1) == 0) {
			*(ulong)((long)apEStack_50 + lVar6) = 0x378d473;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			uVar2 = (pIVar10._2).cctor_finished_or_no_cctor;
			puVar7 = (ulong)((long)apEStack_50 + lVar6 + 8);
			puVar8 = (ulong)((long)apEStack_50 + lVar6 + 8);
		}
		else {
			uVar2 = (pIVar10._2).cctor_finished_or_no_cctor;
			puVar7 = __dest;
			puVar8 = __dest;
		}
		if (uVar2 == 0) {
			puVar7[-1] = 0x378d488;
			pIVar9 = (pMVar11.field7_0x38).rgctx_data;
			pIVar10 = pIVar9[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar9 = (pMVar11.field7_0x38).rgctx_data;
			pIVar10 = pIVar9[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
			puVar7 = puVar8;
		}
		if ((bVar1 & 1) == 0) {
			puVar7[-1] = 0x378d405;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pIVar9 = (pMVar11.field7_0x38).rgctx_data;
		}
		pvVar3 = *(IntPtr)pIVar10.static_fields;
		__src = (__Il2CppFullySharedGenericType)&local_38;
		if ((int)pIVar9[3].type[2].bits < 0) {
			__src = pUVar12;
		}
		puVar7[-1] = 0x378d42f;
		memcpy(__dest, __src, __n);
		if (pvVar3 == null) {
			puVar7[-1] = 0x378d4a8;
			throw new NullReferenceException();
		}
		pMVar11 = pIVar9[4].method;
		pIVar4 = pMVar11.methodPointer;
		if (-1 < (int)pIVar9[3].type[2].bits) {
			__dest = (ulong)*__dest;
		}
		pIVar5 = pMVar11.invoker_method;
		apEStack_50[2] = (StructWrapper<T>)__dest;
		puVar7[-1] = 0x378d45b;
		(*pIVar5)(pIVar4,pMVar11,pvVar3,apEStack_50 + 2,apEStack_50 + 1);
		return apEStack_50[1];
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<__Il2CppFullySharedGenericType>: 15 lines keep C-only constructs
	private static StructWrapper<T> Wrap___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType value, bool persistant)
	{
		byte bVar1;
		IntPtr pvVar2;
		Il2CppMethodPointer pIVar3;
		InvokerMethod pIVar4;
		long lVar5;
		uint uVar6;
		Il2CppRGCTXData pIVar7;
		Il2CppClass pIVar8;
		undefined7 in_register_00000011;
		MethodInfo pMVar9;
		ulong __dest;
		ulong puVar10;
		ulong puVar11;
		__Il2CppFullySharedGenericType __src;
		__Il2CppFullySharedGenericType pUVar12;
		ulong __n;
		StructWrapper<T>[] apEStack_58 = new StructWrapper<T>[3];
		__Il2CppFullySharedGenericType local_40;
		uint local_34;

		pMVar9 = (MethodInfo)CONCAT71(in_register_00000011, persistant);
		pUVar12 = value.klass;
		pIVar7 = (pMVar9.field7_0x38).rgctx_data;
		local_40 = pUVar12;
		if (pIVar7 == null) {
			il2cpp_codegen_rgctx_method_init(pMVar9);
			pIVar7 = (pMVar9.field7_0x38).rgctx_data;
		}
		__n = (ulong)((pIVar7[3].klass)._2).stack_slot_size;
		lVar5 = -(__n + 0xf & 0xfffffffffffffff0);
		__dest = (ulong)((long)apEStack_58 + lVar5);
		pIVar8 = pIVar7[2].klass;
		local_34 = (int)value.monitor;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			*(ulong)((long)apEStack_58 + lVar5 + -8) = 0x378d5cf;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			puVar11 = (ulong)((long)apEStack_58 + lVar5);
			puVar10 = (ulong)((long)apEStack_58 + lVar5);
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_0378d5e3;
	label_0378d522: ;
			pIVar7 = (pMVar9.field7_0x38).rgctx_data;
			pIVar8 = pIVar7[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
			puVar11 = puVar10;
		}
		else {
			puVar11 = __dest;
			puVar10 = __dest;
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_0378d522;
	label_0378d5e3: ;
			puVar11[-1] = 0x378d5e8;
			pIVar7 = (pMVar9.field7_0x38).rgctx_data;
			pIVar8 = pIVar7[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			*(ulong)((long)puVar11 + -8) = 0x378d53b;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pIVar7 = (pMVar9.field7_0x38).rgctx_data;
		}
		pvVar2 = *(IntPtr)pIVar8.static_fields;
		__src = (__Il2CppFullySharedGenericType)&local_40;
		if ((int)pIVar7[3].type[2].bits < 0) {
			__src = pUVar12;
		}
		*(ulong)((long)puVar11 + -8) = 0x378d564;
		memcpy(__dest, __src, __n);
		uVar6 = local_34;
		if (pvVar2 == null) {
	label_0378d602: ;
			*(ulong)((long)puVar11 + -8) = 0x378d607;
			throw new NullReferenceException();
		}
		pMVar9 = pIVar7[4].method;
		pIVar3 = pMVar9.methodPointer;
		if (-1 < (int)pIVar7[3].type[2].bits) {
			__dest = (ulong)*__dest;
		}
		pIVar4 = pMVar9.invoker_method;
		apEStack_58[2] = (StructWrapper<T>)__dest;
		*(ulong)((long)puVar11 + -8) = 0x378d597;
		(*pIVar4)(pIVar3,pMVar9,pvVar2,apEStack_58 + 2,apEStack_58 + 1);
		if ((char)uVar6 != false) {
			if (apEStack_58[1] == null) goto label_0378d602;
			pMVar9 = (apEStack_58[1].klass.vtable)._6_DisconnectFromPool.method;
			pIVar3 = (apEStack_58[1].klass.vtable)._6_DisconnectFromPool.methodPtr;
			*(ulong)((long)puVar11 + -8) = 0x378d5b8;
			(*pIVar3)(apEStack_58[1],pMVar9);
		}
		return apEStack_58[1];
	}
}
