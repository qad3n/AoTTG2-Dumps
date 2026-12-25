// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPools
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPools.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon.StructWrapping;

[Token(Token = "0x2000056")]
public class StructWrapperPools
{
	[Token(Token = "0x4000256")]
	[FieldOffset(Offset = "0x0")]
	public static readonly StructWrapper<byte>[] mappedByteWrappers;

	[Token(Token = "0x4000257")]
	[FieldOffset(Offset = "0x8")]
	public static readonly StructWrapper<bool>[] mappedBoolWrappers;

	[Token(Token = "0x4000258")]
	[FieldOffset(Offset = "0x10")]
	private readonly Dictionary<Type, StructWrapperPool> pools;

	[Token(Token = "0x4000259")]
	[FieldOffset(Offset = "0x18")]
	private readonly List<IDisposable> used;

	[Token(Token = "0x60003BF")]
	private StructWrapperPool<T> GetPoolForType<T>()
	{
		return null;
	}

	[Token(Token = "0x60003C0")]
	[Address(RVA = "0x5689EA0", Offset = "0x5688EA0", VA = "0x5689EA0")]
	public StructWrapper<byte> Acquire(byte value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPools.c (ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire): clean
		uint uVar1;
		StructWrapper<byte>[] pEVar2;

		if (Il2CppMethodInitialized_07544a1b == false) {
			Il2CppMethodInitialized_07544a1b = true;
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
		return pEVar2[(uint)value];
	}

	[Token(Token = "0x60003C1")]
	[Address(RVA = "0x5689F30", Offset = "0x5688F30", VA = "0x5689F30")]
	public StructWrapper<bool> Acquire(bool value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPools.c (ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire): clean
		uint uVar1;
		StructWrapper<bool>[] pEVar2;

		if (Il2CppMethodInitialized_07544a1c == false) {
			Il2CppMethodInitialized_07544a1c = true;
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
		return pEVar2[(uint)value];
	}

	[Token(Token = "0x60003C2")]
	public StructWrapper<T> Acquire<T>(T value)
	{
		return null;
	}

	[Token(Token = "0x60003C3")]
	[Address(RVA = "0x5689FC0", Offset = "0x5688FC0", VA = "0x5689FC0")]
	public void Clear()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPools.c (ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Clear): 4 lines keep C-only constructs
		int piVar1;
		int length;
		List<object> __this_00;
		List<IDisposable> pSVar4;
		object __this_01;
		bool bVar5;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		__this_00 = (List<object>)this.used;
		if (__this_00 != null) {
			local_58 = __this_00.GetEnumerator();
			local_30 = (byte)&local_58;
			while (true) {
				bVar5 = local_58.MoveNext();
				__this_01 = local_58._current;
				if (!(bVar5)) break;
				if (local_58._current == null) {
					throw new NullReferenceException();
				}
				__this_01.Dispose();
			}
			local_58.Dispose();
			pSVar4 = this.used;
			if (pSVar4 != null) {
				piVar1 = &pSVar4._version;
				*piVar1 = *piVar1 + 1;
				length = pSVar4._size;
				pSVar4._size = 0;
				if (0 < length) {
					Array.Clear((Array)pSVar4._items, 0, length);
				}
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003C4")]
	[Address(RVA = "0x568A1D0", Offset = "0x56891D0", VA = "0x568A1D0")]
	public StructWrapperPools()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPools.c (ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$.ctor): 1 lines keep C-only constructs
		Dictionary<Type, StructWrapperPool> __this_00;
		List<object> __this_01;

		__this_00 = il2cpp_codegen_object_new(typeof(Dictionary<Type, StructWrapperPool>)) ;
		__this_00 = new Dictionary<object, object>();
		this.pools = __this_00;
		__this_01 = new List<IDisposable>();
		this.used = (List<IDisposable>)__this_01;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPools.c.

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<double>: 4 lines keep C-only constructs
	private StructWrapper<T> Acquire_double(double value)
	{
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;
		MethodInfo_368AA60_RGCTXs pMVar5;
		StructWrapperPool<T> __this_01;
		StructWrapper<T> item;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		__this_01 = this.GetPoolForType<double>();
		if (__this_01 != null) {
			item = __this_01.Acquire(value);
			__this_00 = (List<object>)this.used;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = __this_00._items;
				if (pSVar3 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar3.Length) {
						__this_00._size = uVar2 + 1;
						pSVar3[(int)uVar2] = (object)item;
					}
					else {
						__this_00.AddWithResize((object)item);
					}
					return item;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<short>: 4 lines keep C-only constructs
	private StructWrapper<T> Acquire_short(short value)
	{
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;
		MethodInfo_368AB30_RGCTXs pMVar5;
		StructWrapperPool<T> __this_01;
		StructWrapper<T> item;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		__this_01 = this.GetPoolForType<short>();
		if (__this_01 != null) {
			item = __this_01.Acquire(value);
			__this_00 = (List<object>)this.used;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = __this_00._items;
				if (pSVar3 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar3.Length) {
						__this_00._size = uVar2 + 1;
						pSVar3[(int)uVar2] = (object)item;
					}
					else {
						__this_00.AddWithResize((object)item);
					}
					return item;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<int>: 4 lines keep C-only constructs
	private StructWrapper<T> Acquire_int(int value)
	{
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;
		MethodInfo_368AC00_RGCTXs pMVar5;
		StructWrapperPool<T> __this_01;
		StructWrapper<T> item;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		__this_01 = this.GetPoolForType<int>();
		if (__this_01 != null) {
			item = __this_01.Acquire(value);
			__this_00 = (List<object>)this.used;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = __this_00._items;
				if (pSVar3 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar3.Length) {
						__this_00._size = uVar2 + 1;
						pSVar3[(int)uVar2] = (object)item;
					}
					else {
						__this_00.AddWithResize((object)item);
					}
					return item;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<long>: 4 lines keep C-only constructs
	private StructWrapper<T> Acquire_long(long value)
	{
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;
		MethodInfo_368ACD0_RGCTXs pMVar5;
		StructWrapperPool<T> __this_01;
		StructWrapper<T> item;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		__this_01 = this.GetPoolForType<long>();
		if (__this_01 != null) {
			item = __this_01.Acquire(value);
			__this_00 = (List<object>)this.used;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = __this_00._items;
				if (pSVar3 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar3.Length) {
						__this_00._size = uVar2 + 1;
						pSVar3[(int)uVar2] = (object)item;
					}
					else {
						__this_00.AddWithResize((object)item);
					}
					return item;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<float>: 4 lines keep C-only constructs
	private StructWrapper<T> Acquire_float(float value)
	{
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;
		MethodInfo_368ADA0_RGCTXs pMVar5;
		StructWrapperPool<T> __this_01;
		StructWrapper<T> item;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		__this_01 = this.GetPoolForType<float>();
		if (__this_01 != null) {
			item = __this_01.Acquire(value);
			__this_00 = (List<object>)this.used;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = __this_00._items;
				if (pSVar3 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar3.Length) {
						__this_00._size = uVar2 + 1;
						pSVar3[(int)uVar2] = (object)item;
					}
					else {
						__this_00.AddWithResize((object)item);
					}
					return item;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<__Il2CppFullySharedGenericType>: 10 lines keep C-only constructs
	private StructWrapper<T> Acquire___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType value)
	{
		int piVar1;
		uint uVar2;
		Il2CppMethodPointer pIVar3;
		InvokerMethod pIVar4;
		List<object> __this_00;
		Object[] pSVar5;
		long lVar6;
		StructWrapperPools pEVar7;
		Il2CppRGCTXData pIVar8;
		IntPtr pvVar9;
		MethodInfo pMVar10;
		ulong __dest;
		byte puVar11;
		__Il2CppFullySharedGenericType pUVar12;
		__Il2CppFullySharedGenericType __src;
		ulong __n;
		StructWrapper<T>[] apEStack_58 = new StructWrapper<T>[3];
		__Il2CppFullySharedGenericType local_40;
		StructWrapperPools local_38;

		pMVar10 = value.monitor;
		pUVar12 = value.klass;
		pIVar8 = (pMVar10.field7_0x38).rgctx_data;
		local_40 = pUVar12;
		if (pIVar8 == null) {
			pIVar8 = (pMVar10.field7_0x38).rgctx_data;
			if (pIVar8 == null) {
				il2cpp_codegen_rgctx_method_init(pMVar10);
				pIVar8 = (pMVar10.field7_0x38).rgctx_data;
			}
		}
		__n = (ulong)((pIVar8[2].klass)._2).stack_slot_size;
		lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
		__dest = (ulong)((long)apEStack_58 + lVar6);
		pIVar3 = pIVar8.method.methodPointer;
		local_38 = this;
		*(ulong)((long)apEStack_58 + lVar6 + -8) = 0x378aef2;
		pvVar9 = (IntPtr)(*pIVar3)(this);
		pIVar8 = (pMVar10.field7_0x38).rgctx_data;
		__src = (__Il2CppFullySharedGenericType)&local_40;
		if ((int)pIVar8[2].type[2].bits < 0) {
			__src = pUVar12;
		}
		*(ulong)((long)apEStack_58 + lVar6 + -8) = 0x378af15;
		memcpy(__dest, __src, __n);
		pEVar7 = local_38;
		puVar11 = (byte)((long)apEStack_58 + lVar6);
		if (pvVar9 != null) {
			pMVar10 = pIVar8[3].method;
			pIVar3 = pMVar10.methodPointer;
			if (-1 < (int)pIVar8[2].type[2].bits) {
				__dest = (ulong)*__dest;
			}
			pIVar4 = pMVar10.invoker_method;
			apEStack_58[2] = (StructWrapper<T>)__dest;
			*(ulong)((long)apEStack_58 + lVar6 + -8) = 0x378af48;
			(*pIVar4)(pIVar3,pMVar10,pvVar9,apEStack_58 + 2,apEStack_58 + 1);
			pMVar10 = MethodInfo_System_Collections_Generic_List_IDisposable_Add;
			__this_00 = (List<object>)pEVar7.used;
			puVar11 = (byte)((long)apEStack_58 + lVar6);
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar5 = __this_00._items;
				puVar11 = (byte)((long)apEStack_58 + lVar6);
				if (pSVar5 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar5.Length) {
						__this_00._size = uVar2 + 1;
						pSVar5[(int)uVar2] = (object)apEStack_58[1];
						*(ulong)((long)apEStack_58 + lVar6 + -8) = 0x378af8f;
					}
					else {
						pMVar10 = pMVar10.klass.rgctx_data[0xe].method;
						*(ulong)((long)apEStack_58 + lVar6 + -8) = 0x378afa8;
						__this_00.AddWithResize((object)apEStack_58[1]);
					}
					return apEStack_58[1];
				}
			}
		}
		*(ulong)(puVar11 + -8) = 0x378afbf;
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<double>: 8 lines keep C-only constructs
	private StructWrapperPool<T> GetPoolForType_double()
	{
		byte bVar1;
		Dictionary<object, object> pSVar2;
		RuntimeTypeHandle SVar3;
		bool bVar4;
		MethodInfo_368AFC0_RGCTXs pMVar5;
		Type pSVar6;
		Il2CppClass pIVar7;
		StructWrapperPool<T> pEVar8;
		StructWrapperPool<T> local_30;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		local_30 = null;
		pSVar2 = (Dictionary<object, object>)this.pools;
		SVar3.value = (RuntimeTypeHandle)pMVar5._0_T;
		pSVar6 = Type.GetTypeFromHandle(SVar3);
		if (pSVar2 == null) {
	label_0378b145: ;
			throw new NullReferenceException();
		}
		bVar4 = pSVar2.TryGetValue((object)pSVar6, (object*)&local_30);
		pEVar8 = local_30;
		if (bVar4) {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (pEVar8 != null) {
				bVar1 = (pIVar7._2).typeHierarchyDepth;
				if (bVar1 <= (pEVar8.klass._2).typeHierarchyDepth) {
					if ((pEVar8.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
						return pEVar8;
					}
					return null;
				}
			}
			pEVar8 = null;
		}
		else {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			pEVar8 = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar7);
			pEVar8 = new StructWrapperPool<double>(false);
			pSVar2 = (Dictionary<object, object>)this.pools;
			SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
			pSVar6 = Type.GetTypeFromHandle(SVar3);
			if (pSVar2 == null) goto label_0378b145;
			pSVar2.Add((object)pSVar6, (object)pEVar8);
		}
		return pEVar8;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<short>: 8 lines keep C-only constructs
	private StructWrapperPool<T> GetPoolForType_short()
	{
		byte bVar1;
		Dictionary<object, object> pSVar2;
		RuntimeTypeHandle SVar3;
		bool bVar4;
		MethodInfo_368B150_RGCTXs pMVar5;
		Type pSVar6;
		Il2CppClass pIVar7;
		StructWrapperPool<T> pEVar8;
		StructWrapperPool<T> local_30;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		local_30 = null;
		pSVar2 = (Dictionary<object, object>)this.pools;
		SVar3.value = (RuntimeTypeHandle)pMVar5._0_T;
		pSVar6 = Type.GetTypeFromHandle(SVar3);
		if (pSVar2 == null) {
	label_0378b2d5: ;
			throw new NullReferenceException();
		}
		bVar4 = pSVar2.TryGetValue((object)pSVar6, (object*)&local_30);
		pEVar8 = local_30;
		if (bVar4) {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (pEVar8 != null) {
				bVar1 = (pIVar7._2).typeHierarchyDepth;
				if (bVar1 <= (pEVar8.klass._2).typeHierarchyDepth) {
					if ((pEVar8.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
						return pEVar8;
					}
					return null;
				}
			}
			pEVar8 = null;
		}
		else {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			pEVar8 = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar7);
			pEVar8 = new StructWrapperPool<short>(false);
			pSVar2 = (Dictionary<object, object>)this.pools;
			SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
			pSVar6 = Type.GetTypeFromHandle(SVar3);
			if (pSVar2 == null) goto label_0378b2d5;
			pSVar2.Add((object)pSVar6, (object)pEVar8);
		}
		return pEVar8;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<int>: 8 lines keep C-only constructs
	private StructWrapperPool<T> GetPoolForType_int()
	{
		byte bVar1;
		Dictionary<object, object> pSVar2;
		RuntimeTypeHandle SVar3;
		bool bVar4;
		MethodInfo_368B2E0_RGCTXs pMVar5;
		Type pSVar6;
		Il2CppClass pIVar7;
		StructWrapperPool<T> pEVar8;
		StructWrapperPool<T> local_30;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		local_30 = null;
		pSVar2 = (Dictionary<object, object>)this.pools;
		SVar3.value = (RuntimeTypeHandle)pMVar5._0_T;
		pSVar6 = Type.GetTypeFromHandle(SVar3);
		if (pSVar2 == null) {
	label_0378b465: ;
			throw new NullReferenceException();
		}
		bVar4 = pSVar2.TryGetValue((object)pSVar6, (object*)&local_30);
		pEVar8 = local_30;
		if (bVar4) {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (pEVar8 != null) {
				bVar1 = (pIVar7._2).typeHierarchyDepth;
				if (bVar1 <= (pEVar8.klass._2).typeHierarchyDepth) {
					if ((pEVar8.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
						return pEVar8;
					}
					return null;
				}
			}
			pEVar8 = null;
		}
		else {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			pEVar8 = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar7);
			pEVar8 = new StructWrapperPool<int>(false);
			pSVar2 = (Dictionary<object, object>)this.pools;
			SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
			pSVar6 = Type.GetTypeFromHandle(SVar3);
			if (pSVar2 == null) goto label_0378b465;
			pSVar2.Add((object)pSVar6, (object)pEVar8);
		}
		return pEVar8;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<long>: 8 lines keep C-only constructs
	private StructWrapperPool<T> GetPoolForType_long()
	{
		byte bVar1;
		Dictionary<object, object> pSVar2;
		RuntimeTypeHandle SVar3;
		bool bVar4;
		MethodInfo_368B470_RGCTXs pMVar5;
		Type pSVar6;
		Il2CppClass pIVar7;
		StructWrapperPool<T> pEVar8;
		StructWrapperPool<T> local_30;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		local_30 = null;
		pSVar2 = (Dictionary<object, object>)this.pools;
		SVar3.value = (RuntimeTypeHandle)pMVar5._0_T;
		pSVar6 = Type.GetTypeFromHandle(SVar3);
		if (pSVar2 == null) {
	label_0378b5f5: ;
			throw new NullReferenceException();
		}
		bVar4 = pSVar2.TryGetValue((object)pSVar6, (object*)&local_30);
		pEVar8 = local_30;
		if (bVar4) {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (pEVar8 != null) {
				bVar1 = (pIVar7._2).typeHierarchyDepth;
				if (bVar1 <= (pEVar8.klass._2).typeHierarchyDepth) {
					if ((pEVar8.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
						return pEVar8;
					}
					return null;
				}
			}
			pEVar8 = null;
		}
		else {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			pEVar8 = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar7);
			pEVar8 = new StructWrapperPool<long>(false);
			pSVar2 = (Dictionary<object, object>)this.pools;
			SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
			pSVar6 = Type.GetTypeFromHandle(SVar3);
			if (pSVar2 == null) goto label_0378b5f5;
			pSVar2.Add((object)pSVar6, (object)pEVar8);
		}
		return pEVar8;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<float>: 8 lines keep C-only constructs
	private StructWrapperPool<T> GetPoolForType_float()
	{
		byte bVar1;
		Dictionary<object, object> pSVar2;
		RuntimeTypeHandle SVar3;
		bool bVar4;
		MethodInfo_368B600_RGCTXs pMVar5;
		Type pSVar6;
		Il2CppClass pIVar7;
		StructWrapperPool<T> pEVar8;
		StructWrapperPool<T> local_30;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		local_30 = null;
		pSVar2 = (Dictionary<object, object>)this.pools;
		SVar3.value = (RuntimeTypeHandle)pMVar5._0_T;
		pSVar6 = Type.GetTypeFromHandle(SVar3);
		if (pSVar2 == null) {
	label_0378b785: ;
			throw new NullReferenceException();
		}
		bVar4 = pSVar2.TryGetValue((object)pSVar6, (object*)&local_30);
		pEVar8 = local_30;
		if (bVar4) {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (pEVar8 != null) {
				bVar1 = (pIVar7._2).typeHierarchyDepth;
				if (bVar1 <= (pEVar8.klass._2).typeHierarchyDepth) {
					if ((pEVar8.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
						return pEVar8;
					}
					return null;
				}
			}
			pEVar8 = null;
		}
		else {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			pEVar8 = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar7);
			pEVar8 = new StructWrapperPool<float>(false);
			pSVar2 = (Dictionary<object, object>)this.pools;
			SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
			pSVar6 = Type.GetTypeFromHandle(SVar3);
			if (pSVar2 == null) goto label_0378b785;
			pSVar2.Add((object)pSVar6, (object)pEVar8);
		}
		return pEVar8;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<__Il2CppFullySharedGenericType>: 9 lines keep C-only constructs
	private StructWrapperPool<T> GetPoolForType___Il2CppFullySharedGenericType()
	{
		byte bVar1;
		Dictionary<object, object> pSVar2;
		RuntimeTypeHandle SVar3;
		bool bVar4;
		MethodInfo_368B790_RGCTXs pMVar5;
		Type pSVar6;
		Il2CppClass pIVar7;
		StructWrapperPool<T> pEVar8;
		StructWrapperPool<T> local_30;

		pMVar5 = method.rgctx_data;
		if (pMVar5 == null) {
			pMVar5 = method.rgctx_data;
			if (pMVar5 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar5 = method.rgctx_data;
			}
		}
		local_30 = null;
		pSVar2 = (Dictionary<object, object>)this.pools;
		SVar3.value = (RuntimeTypeHandle)pMVar5._0_T;
		pSVar6 = Type.GetTypeFromHandle(SVar3);
		if (pSVar2 == null) {
	label_0378b912: ;
			throw new NullReferenceException();
		}
		bVar4 = pSVar2.TryGetValue((object)pSVar6, (object*)&local_30);
		pEVar8 = local_30;
		if (bVar4) {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (pEVar8 != null) {
				bVar1 = (pIVar7._2).typeHierarchyDepth;
				if (bVar1 <= (pEVar8.klass._2).typeHierarchyDepth) {
					if ((pEVar8.klass._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
						return pEVar8;
					}
					return null;
				}
			}
			pEVar8 = null;
		}
		else {
			pIVar7 = method.rgctx_data._1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			pEVar8 = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar7);
			(*method.rgctx_data._2_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T___ctor.methodPointer)(pEVar8);
			pSVar2 = (Dictionary<object, object>)this.pools;
			SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
			pSVar6 = Type.GetTypeFromHandle(SVar3);
			if (pSVar2 == null) goto label_0378b912;
			pSVar2.Add((object)pSVar6, (object)pEVar8);
		}
		return pEVar8;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$.cctor: 523 lines keep C-only constructs
	static StructWrapperPools()
	{
		il2cpp_array_size_t piVar1;
		ExitGames_Client_Photon_StructWrapping_StructWrapperPools_StaticFields pEVar2;
		StructWrapper<byte>[] pEVar3;
		StructWrapper<byte> pEVar4;
		object pIVar5;
		StructWrapper<bool>[] pEVar6;
		StructWrapper<bool> pEVar7;

		pEVar3 = (StructWrapper<byte>[])new StructWrapper<byte>[0x100];
		pEVar4 = new StructWrapper<byte>(4);
		if ((pEVar4 == null) ||(pEVar4.value = 0, pEVar3 == null)) {
	label_057907aa: ;
			throw new NullReferenceException();
		}
		pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
		if (pIVar5 == null) {
	label_057907af: ;
			pIVar5 = new ArrayTypeMismatchException();
			throw pIVar5;
		}
		if ((int)pEVar3.Length != 0) {
			pEVar3[0] = pEVar4;
			pEVar4 = new StructWrapper<byte>(4);
			if (pEVar4 == null) goto label_057907aa;
			pEVar4.value = 1;
			pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
			if (pIVar5 == null) goto label_057907af;
			piVar1 = &pEVar3.Length;
			if ((*piVar1 & 0xfffffffe) != 0) {
				pEVar3[1] = pEVar4;
				pEVar4 = new StructWrapper<byte>(4);
				if (pEVar4 == null) goto label_057907aa;
				pEVar4.value = 2;
				pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
				if (pIVar5 == null) goto label_057907af;
				if (2 < (uint)*piVar1) {
					pEVar3[2] = pEVar4;
					pEVar4 = il2cpp_codegen_object_new(typeof(StructWrapper<byte>)) ;
					pEVar4 = new StructWrapper<byte>(4);
					if (pEVar4 == null) goto label_057907aa;
					pEVar4.value = 3;
					pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
					if (pIVar5 == null) goto label_057907af;
					if ((*piVar1 & 0xfffffffc) != 0) {
						pEVar3[3] = pEVar4;
						pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
						pEVar4 = new StructWrapper<byte>(4);
						if (pEVar4 == null) goto label_057907aa;
						pEVar4.value = 4;
						pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
						if (pIVar5 == null) goto label_057907af;
						if (4 < (uint)*piVar1) {
							pEVar3[4] = pEVar4;
							pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
							pEVar4 = new StructWrapper<byte>(4);
							if (pEVar4 == null) goto label_057907aa;
							pEVar4.value = 5;
							pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class) ;
							if (pIVar5 == null) goto label_057907af;
							if (5 < (uint)*piVar1) {
								pEVar3[5] = pEVar4;
								pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
								pEVar4 = new StructWrapper<byte>(4);
								if (pEVar4 == null) goto label_057907aa;
								pEVar4.value = 6;
								pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
								if (pIVar5 == null) goto label_057907af;
								if (6 < (uint)*piVar1) {
									pEVar3[6] = pEVar4;
									pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
									pEVar4 = new StructWrapper<byte>(4) ;
									if (pEVar4 == null) goto label_057907aa;
									pEVar4.value = 7;
									pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
									if (pIVar5 == null) goto label_057907af;
									if ((*piVar1 & 0xfffffff8) != 0) {
										pEVar3[7] = pEVar4;
										pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
										pEVar4 = new StructWrapper<byte>(4);
										if (pEVar4 == null) goto label_057907aa;
										pEVar4.value = 8;
										pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
										if (pIVar5 == null) goto label_057907af;
										if (8 < (uint)*piVar1) {
											pEVar3[8] = pEVar4;
											pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
											pEVar4 = new StructWrapper<byte>(4);
											if (pEVar4 == null) goto label_057907aa;
											pEVar4.value = 9;
											pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
											if (pIVar5 == null) goto label_057907af;
											if (9 < (uint)*piVar1) {
												pEVar3[9] = pEVar4;
												pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
												pEVar4 = new StructWrapper<byte>(4);
												if (pEVar4 == null) goto label_057907aa;
												pEVar4.value = 10;
												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
												if (pIVar5 == null) goto label_057907af;
												if (10 < (uint)*piVar1) {
													pEVar3[10] = pEVar4;
													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
													pEVar4 = new StructWrapper<byte>(4);
													if (pEVar4 == null) goto label_057907aa;
													pEVar4.value = 0xb;
													pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
													if (pIVar5 == null) goto label_057907af;
													if (0xb < (uint)*piVar1) {
														pEVar3[0xb] = pEVar4;
														pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
														pEVar4 = new StructWrapper<byte>(4);
														if (pEVar4 == null) goto label_057907aa;
														pEVar4.value = 0xc;
														pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
														if (pIVar5 == null) goto label_057907af;
														if (0xc < (uint)*piVar1) {
															pEVar3[0xc] = pEVar4;
															pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
															pEVar4 = new StructWrapper<byte>(4);
															if (pEVar4 == null) goto label_057907aa;
															pEVar4.value = 0xd;
															pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
															if (pIVar5 == null) goto label_057907af;
															if (0xd < (uint)*piVar1) {
																pEVar3[0xd] = pEVar4;
																pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																pEVar4 = new StructWrapper<byte>(4);
																if (pEVar4 == (StructWrapper<byte>)0x0) goto label_057907aa;
																pEVar4.value = 0xe;
																pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																if (pIVar5 == null) goto label_057907af;
																if (0xe < (uint)*piVar1) {
																	pEVar3[0xe] = pEVar4;
																	pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																	pEVar4 = new StructWrapper<byte>(4);
																	if (pEVar4 == (StructWrapper<byte>)0x0) goto label_057907aa;
																	pEVar4.value = 0xf;
																	pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																	if (pIVar5 == null) goto label_057907af;
																	if ((*piVar1 & 0xfffffff0) != 0) {
																		pEVar3[0xf] = pEVar4;
																		pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																		pEVar4 = new StructWrapper<byte>(4);
																		if (pEVar4 == null) goto label_057907aa;
																		pEVar4.value = 0x10;
																		pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																		if (pIVar5 == null) goto label_057907af;
																		if (0x10 < (uint)*piVar1) {
																			pEVar3[0x10] = pEVar4;
																			pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																			pEVar4 = new StructWrapper<byte>(4);
																			if (pEVar4 == null) goto label_057907aa;
																			pEVar4.value = 0x11;
																			pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																			if (pIVar5 == null) goto label_057907af;
																			if (0x11 < (uint)*piVar1) {
																				pEVar3[0x11] = pEVar4;
																				pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																				pEVar4 = new StructWrapper<byte>(4);
																				if (pEVar4 == null) goto label_057907aa;
																				pEVar4.value = 0x12;
																				pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																				if (pIVar5 == null) goto label_057907af;
																				if (0x12 < (uint)*piVar1) {
																					pEVar3[0x12] = pEVar4;
																					pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																					pEVar4 = new StructWrapper<byte>(4);
																					if (pEVar4 == null) goto label_057907aa;
																					pEVar4.value = 0x13;
																					pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																					if (pIVar5 == null) goto label_057907af;
																					if (0x13 < (uint)*piVar1) {
																						pEVar3[0x13] = pEVar4;
																						pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																						pEVar4 = new StructWrapper<byte>(4);
																						if (pEVar4 == null) goto label_057907aa;
																						pEVar4.value = 0x14;
																						pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																						if (pIVar5 == null) goto label_057907af;
																						if (0x14 < (uint)*piVar1) {
																							pEVar3[0x14] = pEVar4;
																							pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																							pEVar4 = new StructWrapper<byte>(4);
																							if (pEVar4 == null) goto label_057907aa;
																							pEVar4.value = 0x15;
																							pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																							if (pIVar5 == null) goto label_057907af;
																							if (0x15 < (uint)*piVar1) {
																								pEVar3[0x15] = pEVar4;
																								pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																								pEVar4 = new StructWrapper<byte>(4);
																								if (pEVar4 == null) goto label_057907aa;
																								pEVar4.value = 0x16;
																								pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class);
																								if (pIVar5 == null) goto label_057907af;
																								if (0x16 < (uint)*piVar1) {
																									pEVar3[0x16] = pEVar4;
																									pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																									pEVar4 = new StructWrapper<byte>(4);
																									if (pEVar4 == null) goto label_057907aa;
																									pEVar4.value = 0x17;
																									pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1).element_class) ;
																									if (pIVar5 == null) goto label_057907af;
																									if (0x17 < (uint)*piVar1) {
																										pEVar3[0x17] = pEVar4;
																										pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																										pEVar4 = new StructWrapper<byte>(4);
																										if (pEVar4 == null) goto label_057907aa;
																										pEVar4.value = 0x18;
																										pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																										if (pIVar5 == null) goto label_057907af;
																										if (0x18 < (uint)*piVar1) {
																											pEVar3[0x18] = pEVar4;
																											pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																											pEVar4 = new StructWrapper<byte>(4);
																											if (pEVar4 == null) goto label_057907aa;
																											pEVar4.value = 0x19;
																											pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																											if (pIVar5 == null) goto label_057907af;
																											if (0x19 < (uint)*piVar1) {
																												pEVar3[0x19] = pEVar4;
																												pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x1a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x1a < (uint)*piVar1) {
																													pEVar3[0x1a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x1b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x1b < (uint)*piVar1) {
																													pEVar3[0x1b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x1c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x1c < (uint)*piVar1) {
																													pEVar3[0x1c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x1d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x1d < (uint)*piVar1) {
																													pEVar3[0x1d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x1e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x1e < (uint)*piVar1) {
																													pEVar3[0x1e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x1f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if ((*piVar1 & 0xffffffe0) != 0) {
																													pEVar3[0x1f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x20;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x20 < (uint)*piVar1) {
																													pEVar3[0x20] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x21;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x21 < (uint)*piVar1) {
																													pEVar3[0x21] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x22;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x22 < (uint)*piVar1) {
																													pEVar3[0x22] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x23;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x23 < (uint)*piVar1) {
																													pEVar3[0x23] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x24;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x24 < (uint)*piVar1) {
																													pEVar3[0x24] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x25;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x25 < (uint)*piVar1) {
																													pEVar3[0x25] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x26;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x26 < (uint)*piVar1) {
																													pEVar3[0x26] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x27;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x27 < (uint)*piVar1) {
																													pEVar3[0x27] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x28;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x28 < (uint)*piVar1) {
																													pEVar3[0x28] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x29;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x29 < (uint)*piVar1) {
																													pEVar3[0x29] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x2a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x2a < (uint)*piVar1) {
																													pEVar3[0x2a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x2b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x2b < (uint)*piVar1) {
																													pEVar3[0x2b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x2c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x2c < (uint)*piVar1) {
																													pEVar3[0x2c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x2d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x2d < (uint)*piVar1) {
																													pEVar3[0x2d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x2e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x2e < (uint)*piVar1) {
																													pEVar3[0x2e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x2f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x2f < (uint)*piVar1) {
																													pEVar3[0x2f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x30;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x30 < (uint)*piVar1) {
																													pEVar3[0x30] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x31;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x31 < (uint)*piVar1) {
																													pEVar3[0x31] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x32;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x32 < (uint)*piVar1) {
																													pEVar3[0x32] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x33;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x33 < (uint)*piVar1) {
																													pEVar3[0x33] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x34;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x34 < (uint)*piVar1) {
																													pEVar3[0x34] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x35;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x35 < (uint)*piVar1) {
																													pEVar3[0x35] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x36;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x36 < (uint)*piVar1) {
																													pEVar3[0x36] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x37;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x37 < (uint)*piVar1) {
																													pEVar3[0x37] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x38;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x38 < (uint)*piVar1) {
																													pEVar3[0x38] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x39;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x39 < (uint)*piVar1) {
																													pEVar3[0x39] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x3a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x3a < (uint)*piVar1) {
																													pEVar3[0x3a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x3b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x3b < (uint)*piVar1) {
																													pEVar3[0x3b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x3c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x3c < (uint)*piVar1) {
																													pEVar3[0x3c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x3d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x3d < (uint)*piVar1) {
																													pEVar3[0x3d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x3e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x3e < (uint)*piVar1) {
																													pEVar3[0x3e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x3f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if ((*piVar1 & 0xffffffc0) != 0) {
																													pEVar3[0x3f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x40;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x40 < (uint)*piVar1) {
																													pEVar3[0x40] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x41;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x41 < (uint)*piVar1) {
																													pEVar3[0x41] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x42;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x42 < (uint)*piVar1) {
																													pEVar3[0x42] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x43;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x43 < (uint)*piVar1) {
																													pEVar3[0x43] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x44;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x44 < (uint)*piVar1) {
																													pEVar3[0x44] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x45;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x45 < (uint)*piVar1) {
																													pEVar3[0x45] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x46;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x46 < (uint)*piVar1) {
																													pEVar3[0x46] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x47;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x47 < (uint)*piVar1) {
																													pEVar3[0x47] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x48;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x48 < (uint)*piVar1) {
																													pEVar3[0x48] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x49;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x49 < (uint)*piVar1) {
																													pEVar3[0x49] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x4a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x4a < (uint)*piVar1) {
																													pEVar3[0x4a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x4b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x4b < (uint)*piVar1) {
																													pEVar3[0x4b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x4c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x4c < (uint)*piVar1) {
																													pEVar3[0x4c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x4d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x4d < (uint)*piVar1) {
																													pEVar3[0x4d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x4e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x4e < (uint)*piVar1) {
																													pEVar3[0x4e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x4f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x4f < (uint)*piVar1) {
																													pEVar3[0x4f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x50;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x50 < (uint)*piVar1) {
																													pEVar3[0x50] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x51;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x51 < (uint)*piVar1) {
																													pEVar3[0x51] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x52;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x52 < (uint)*piVar1) {
																													pEVar3[0x52] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x53;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x53 < (uint)*piVar1) {
																													pEVar3[0x53] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x54;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x54 < (uint)*piVar1) {
																													pEVar3[0x54] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x55;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x55 < (uint)*piVar1) {
																													pEVar3[0x55] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x56;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x56 < (uint)*piVar1) {
																													pEVar3[0x56] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x57;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x57 < (uint)*piVar1) {
																													pEVar3[0x57] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x58;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x58 < (uint)*piVar1) {
																													pEVar3[0x58] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x59;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x59 < (uint)*piVar1) {
																													pEVar3[0x59] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x5a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x5a < (uint)*piVar1) {
																													pEVar3[0x5a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x5b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x5b < (uint)*piVar1) {
																													pEVar3[0x5b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x5c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x5c < (uint)*piVar1) {
																													pEVar3[0x5c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x5d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x5d < (uint)*piVar1) {
																													pEVar3[0x5d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x5e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x5e < (uint)*piVar1) {
																													pEVar3[0x5e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x5f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x5f < (uint)*piVar1) {
																													pEVar3[0x5f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x60;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x60 < (uint)*piVar1) {
																													pEVar3[0x60] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x61;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x61 < (uint)*piVar1) {
																													pEVar3[0x61] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x62;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x62 < (uint)*piVar1) {
																													pEVar3[0x62] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 99;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (99 < (uint)*piVar1) {
																													pEVar3[99] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 100;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (100 < (uint)*piVar1) {
																													pEVar3[100] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x65;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x65 < (uint)*piVar1) {
																													pEVar3[0x65] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x66;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x66 < (uint)*piVar1) {
																													pEVar3[0x66] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x67;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x67 < (uint)*piVar1) {
																													pEVar3[0x67] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x68;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x68 < (uint)*piVar1) {
																													pEVar3[0x68] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x69;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x69 < (uint)*piVar1) {
																													pEVar3[0x69] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x6a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x6a < (uint)*piVar1) {
																													pEVar3[0x6a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x6b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x6b < (uint)*piVar1) {
																													pEVar3[0x6b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x6c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x6c < (uint)*piVar1) {
																													pEVar3[0x6c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x6d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x6d < (uint)*piVar1) {
																													pEVar3[0x6d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x6e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x6e < (uint)*piVar1) {
																													pEVar3[0x6e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x6f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x6f < (uint)*piVar1) {
																													pEVar3[0x6f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x70;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x70 < (uint)*piVar1) {
																													pEVar3[0x70] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x71;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x71 < (uint)*piVar1) {
																													pEVar3[0x71] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x72;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x72 < (uint)*piVar1) {
																													pEVar3[0x72] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x73;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x73 < (uint)*piVar1) {
																													pEVar3[0x73] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x74;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x74 < (uint)*piVar1) {
																													pEVar3[0x74] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x75;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x75 < (uint)*piVar1) {
																													pEVar3[0x75] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x76;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x76 < (uint)*piVar1) {
																													pEVar3[0x76] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x77;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x77 < (uint)*piVar1) {
																													pEVar3[0x77] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x78;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x78 < (uint)*piVar1) {
																													pEVar3[0x78] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x79;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x79 < (uint)*piVar1) {
																													pEVar3[0x79] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x7a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x7a < (uint)*piVar1) {
																													pEVar3[0x7a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x7b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x7b < (uint)*piVar1) {
																													pEVar3[0x7b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x7c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x7c < (uint)*piVar1) {
																													pEVar3[0x7c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x7d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x7d < (uint)*piVar1) {
																													pEVar3[0x7d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x7e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x7e < (uint)*piVar1) {
																													pEVar3[0x7e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x7f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if ((*piVar1 & 0xffffff80) != 0) {
																													pEVar3[0x7f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x80;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x80 < (uint)*piVar1) {
																													pEVar3[0x80] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x81;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x81 < (uint)*piVar1) {
																													pEVar3[0x81] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x82;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x82 < (uint)*piVar1) {
																													pEVar3[0x82] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x83;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x83 < (uint)*piVar1) {
																													pEVar3[0x83] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x84;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x84 < (uint)*piVar1) {
																													pEVar3[0x84] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x85;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x85 < (uint)*piVar1) {
																													pEVar3[0x85] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x86;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x86 < (uint)*piVar1) {
																													pEVar3[0x86] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x87;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x87 < (uint)*piVar1) {
																													pEVar3[0x87] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x88;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x88 < (uint)*piVar1) {
																													pEVar3[0x88] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x89;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x89 < (uint)*piVar1) {
																													pEVar3[0x89] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x8a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x8a < (uint)*piVar1) {
																													pEVar3[0x8a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x8b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x8b < (uint)*piVar1) {
																													pEVar3[0x8b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x8c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x8c < (uint)*piVar1) {
																													pEVar3[0x8c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x8d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x8d < (uint)*piVar1) {
																													pEVar3[0x8d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x8e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x8e < (uint)*piVar1) {
																													pEVar3[0x8e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x8f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x8f < (uint)*piVar1) {
																													pEVar3[0x8f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x90;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x90 < (uint)*piVar1) {
																													pEVar3[0x90] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x91;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x91 < (uint)*piVar1) {
																													pEVar3[0x91] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x92;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x92 < (uint)*piVar1) {
																													pEVar3[0x92] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x93;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x93 < (uint)*piVar1) {
																													pEVar3[0x93] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x94;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x94 < (uint)*piVar1) {
																													pEVar3[0x94] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x95;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x95 < (uint)*piVar1) {
																													pEVar3[0x95] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x96;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x96 < (uint)*piVar1) {
																													pEVar3[0x96] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x97;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x97 < (uint)*piVar1) {
																													pEVar3[0x97] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x98;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x98 < (uint)*piVar1) {
																													pEVar3[0x98] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x99;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x99 < (uint)*piVar1) {
																													pEVar3[0x99] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x9a;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x9a < (uint)*piVar1) {
																													pEVar3[0x9a] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x9b;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x9b < (uint)*piVar1) {
																													pEVar3[0x9b] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x9c;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x9c < (uint)*piVar1) {
																													pEVar3[0x9c] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x9d;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x9d < (uint)*piVar1) {
																													pEVar3[0x9d] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x9e;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x9e < (uint)*piVar1) {
																													pEVar3[0x9e] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0x9f;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0x9f < (uint)*piVar1) {
																													pEVar3[0x9f] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa0;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa0 < (uint)*piVar1) {
																													pEVar3[0xa0] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa1;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa1 < (uint)*piVar1) {
																													pEVar3[0xa1] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa2;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa2 < (uint)*piVar1) {
																													pEVar3[0xa2] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa3;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa3 < (uint)*piVar1) {
																													pEVar3[0xa3] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa4;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa4 < (uint)*piVar1) {
																													pEVar3[0xa4] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa5;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa5 < (uint)*piVar1) {
																													pEVar3[0xa5] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa6;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa6 < (uint)*piVar1) {
																													pEVar3[0xa6] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa7;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa7 < (uint)*piVar1) {
																													pEVar3[0xa7] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa8;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa8 < (uint)*piVar1) {
																													pEVar3[0xa8] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xa9;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xa9 < (uint)*piVar1) {
																													pEVar3[0xa9] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xaa;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xaa < (uint)*piVar1) {
																													pEVar3[0xaa] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xab;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xab < (uint)*piVar1) {
																													pEVar3[0xab] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xac;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xac < (uint)*piVar1) {
																													pEVar3[0xac] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xad;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xad < (uint)*piVar1) {
																													pEVar3[0xad] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xae;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xae < (uint)*piVar1) {
																													pEVar3[0xae] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xaf;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xaf < (uint)*piVar1) {
																													pEVar3[0xaf] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb0;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb0 < (uint)*piVar1) {
																													pEVar3[0xb0] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb1;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb1 < (uint)*piVar1) {
																													pEVar3[0xb1] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb2;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb2 < (uint)*piVar1) {
																													pEVar3[0xb2] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb3;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb3 < (uint)*piVar1) {
																													pEVar3[0xb3] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb4;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb4 < (uint)*piVar1) {
																													pEVar3[0xb4] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb5;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb5 < (uint)*piVar1) {
																													pEVar3[0xb5] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb6;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb6 < (uint)*piVar1) {
																													pEVar3[0xb6] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb7;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb7 < (uint)*piVar1) {
																													pEVar3[0xb7] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb8;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb8 < (uint)*piVar1) {
																													pEVar3[0xb8] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xb9;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xb9 < (uint)*piVar1) {
																													pEVar3[0xb9] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xba;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xba < (uint)*piVar1) {
																													pEVar3[0xba] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xbb;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xbb < (uint)*piVar1) {
																													pEVar3[0xbb] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xbc;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xbc < (uint)*piVar1) {
																													pEVar3[0xbc] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xbd;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xbd < (uint)*piVar1) {
																													pEVar3[0xbd] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xbe;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xbe < (uint)*piVar1) {
																													pEVar3[0xbe] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xbf;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xbf < (uint)*piVar1) {
																													pEVar3[0xbf] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc0;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc0 < (uint)*piVar1) {
																													pEVar3[0xc0] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc1;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc1 < (uint)*piVar1) {
																													pEVar3[0xc1] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc2;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc2 < (uint)*piVar1) {
																													pEVar3[0xc2] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc3;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc3 < (uint)*piVar1) {
																													pEVar3[0xc3] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc4;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc4 < (uint)*piVar1) {
																													pEVar3[0xc4] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc5;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc5 < (uint)*piVar1) {
																													pEVar3[0xc5] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc6;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc6 < (uint)*piVar1) {
																													pEVar3[0xc6] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 199;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (199 < (uint)*piVar1) {
																													pEVar3[199] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 200;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (200 < (uint)*piVar1) {
																													pEVar3[200] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xc9;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xc9 < (uint)*piVar1) {
																													pEVar3[0xc9] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xca;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xca < (uint)*piVar1) {
																													pEVar3[0xca] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xcb;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xcb < (uint)*piVar1) {
																													pEVar3[0xcb] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xcc;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xcc < (uint)*piVar1) {
																													pEVar3[0xcc] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xcd;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xcd < (uint)*piVar1) {
																													pEVar3[0xcd] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xce;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xce < (uint)*piVar1) {
																													pEVar3[0xce] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xcf;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xcf < (uint)*piVar1) {
																													pEVar3[0xcf] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd0;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd0 < (uint)*piVar1) {
																													pEVar3[0xd0] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd1;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd1 < (uint)*piVar1) {
																													pEVar3[0xd1] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd2;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd2 < (uint)*piVar1) {
																													pEVar3[0xd2] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd3;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd3 < (uint)*piVar1) {
																													pEVar3[0xd3] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd4;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd4 < (uint)*piVar1) {
																													pEVar3[0xd4] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd5;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd5 < (uint)*piVar1) {
																													pEVar3[0xd5] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd6;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd6 < (uint)*piVar1) {
																													pEVar3[0xd6] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd7;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd7 < (uint)*piVar1) {
																													pEVar3[0xd7] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd8;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd8 < (uint)*piVar1) {
																													pEVar3[0xd8] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xd9;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xd9 < (uint)*piVar1) {
																													pEVar3[0xd9] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xda;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xda < (uint)*piVar1) {
																													pEVar3[0xda] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xdb;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xdb < (uint)*piVar1) {
																													pEVar3[0xdb] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xdc;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xdc < (uint)*piVar1) {
																													pEVar3[0xdc] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xdd;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xdd < (uint)*piVar1) {
																													pEVar3[0xdd] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xde;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xde < (uint)*piVar1) {
																													pEVar3[0xde] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xdf;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xdf < (uint)*piVar1) {
																													pEVar3[0xdf] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe0;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe0 < (uint)*piVar1) {
																													pEVar3[0xe0] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe1;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe1 < (uint)*piVar1) {
																													pEVar3[0xe1] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe2;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe2 < (uint)*piVar1) {
																													pEVar3[0xe2] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe3;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe3 < (uint)*piVar1) {
																													pEVar3[0xe3] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe4;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe4 < (uint)*piVar1) {
																													pEVar3[0xe4] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe5;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe5 < (uint)*piVar1) {
																													pEVar3[0xe5] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe6;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe6 < (uint)*piVar1) {
																													pEVar3[0xe6] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe7;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe7 < (uint)*piVar1) {
																													pEVar3[0xe7] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe8;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe8 < (uint)*piVar1) {
																													pEVar3[0xe8] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xe9;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xe9 < (uint)*piVar1) {
																													pEVar3[0xe9] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xea;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xea < (uint)*piVar1) {
																													pEVar3[0xea] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xeb;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xeb < (uint)*piVar1) {
																													pEVar3[0xeb] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xec;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xec < (uint)*piVar1) {
																													pEVar3[0xec] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xed;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xed < (uint)*piVar1) {
																													pEVar3[0xed] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xee;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xee < (uint)*piVar1) {
																													pEVar3[0xee] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xef;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xef < (uint)*piVar1) {
																													pEVar3[0xef] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf0;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf0 < (uint)*piVar1) {
																													pEVar3[0xf0] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf1;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf1 < (uint)*piVar1) {
																													pEVar3[0xf1] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf2;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf2 < (uint)*piVar1) {
																													pEVar3[0xf2] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf3;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf3 < (uint)*piVar1) {
																													pEVar3[0xf3] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf4;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf4 < (uint)*piVar1) {
																													pEVar3[0xf4] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf5;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf5 < (uint)*piVar1) {
																													pEVar3[0xf5] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf6;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf6 < (uint)*piVar1) {
																													pEVar3[0xf6] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf7;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf7 < (uint)*piVar1) {
																													pEVar3[0xf7] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf8;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf8 < (uint)*piVar1) {
																													pEVar3[0xf8] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xf9;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xf9 < (uint)*piVar1) {
																													pEVar3[0xf9] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xfa;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xfa < (uint)*piVar1) {
																													pEVar3[0xfa] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xfb;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xfb < (uint)*piVar1) {
																													pEVar3[0xfb] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xfc;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xfc < (uint)*piVar1) {
																													pEVar3[0xfc] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xfd;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xfd < (uint)*piVar1) {
																													pEVar3[0xfd] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xfe;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if (0xfe < (uint)*piVar1) {
																													pEVar3[0xfe] = pEVar4;
																													pEVar4 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<byte>));
																												pEVar4 = new StructWrapper<byte>(4);
																												if (pEVar4 == null) goto label_057907aa;
																												pEVar4.value = 0xff;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar4, (((pEVar3.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if ((*piVar1 & 0xffffff00) != 0) {
																													pEVar3[0xff] = pEVar4;

																												typeof(StructWrapperPools) .static_fields.mappedByteWrappers = pEVar3;
																												pEVar6 = (StructWrapper<bool>[])new StructWrapper<bool>[2];
																												pEVar7 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<bool>));
																												pEVar7 = new StructWrapper<bool>(4);
																												if ((pEVar7 == null) || (pEVar7.value = false, pEVar6 == null)) goto label_057907aa;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar7, (((pEVar6.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if ((int)pEVar6.Length != 0) {
																													pEVar6[0] = pEVar7;
																													pEVar7 = il2cpp_codegen_object_new((Il2CppClass)typeof(StructWrapper<bool>));
																												pEVar7 = new StructWrapper<bool>(4);
																												if (pEVar7 == null) goto label_057907aa;
																												pEVar7.value = true;
																												pIVar5 = il2cpp_vm_Object_IsInst((object)pEVar7, (((pEVar6.obj).klass)._1). element_class);
																												if (pIVar5 == null) goto label_057907af;
																												if ((pEVar6.Length & 0xfffffffe) != 0) {
																													pEVar6[1] = pEVar7;
																													pEVar2 = typeof(StructWrapperPools) .static_fields;
																												pEVar2.mappedBoolWrappers = pEVar6;
																												return;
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
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}
}
