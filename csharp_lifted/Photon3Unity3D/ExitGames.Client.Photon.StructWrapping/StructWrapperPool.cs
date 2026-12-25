// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPool.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon.StructWrapping;

[Token(Token = "0x2000054")]
public class StructWrapperPool
{
	[Token(Token = "0x60003B8")]
	[Address(RVA = "0x5689CA0", Offset = "0x5688CA0", VA = "0x5689CA0")]
	public static WrappedType GetWrappedType(Type type)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPool.c (ExitGames.Client.Photon.StructWrapping.StructWrapperPool$$GetWrappedType): clean
		bool bVar1;
		int iVar2;
		Type pSVar3;
		RuntimeTypeHandle SVar4;

		SVar4.value = (RuntimeTypeHandle)(g_data_075566f0 + 0x20);
		pSVar3 = Type.GetTypeFromHandle(SVar4);
		bVar1 = (type == pSVar3);
		if (!bVar1) {
			SVar4.value = (RuntimeTypeHandle)(g_data_075566e0 + 0x20);
			pSVar3 = Type.GetTypeFromHandle(SVar4);
			bVar1 = (type == pSVar3);
			if (!bVar1) {
				SVar4.value = (RuntimeTypeHandle)(g_data_07556700 + 0x20);
				pSVar3 = Type.GetTypeFromHandle(SVar4);
				bVar1 = (type == pSVar3);
				if (!bVar1) {
					SVar4.value = (RuntimeTypeHandle)(g_data_07556710 + 0x20);
					pSVar3 = Type.GetTypeFromHandle(SVar4);
					bVar1 = (type == pSVar3);
					if (!bVar1) {
						SVar4.value = (RuntimeTypeHandle)(g_data_07556730 + 0x20);
						pSVar3 = Type.GetTypeFromHandle(SVar4);
						bVar1 = (type == pSVar3);
						if (!bVar1) {
							SVar4.value = (RuntimeTypeHandle)(g_data_07556740 + 0x20);
							pSVar3 = Type.GetTypeFromHandle(SVar4);
							bVar1 = (type == pSVar3);
							if (!bVar1) {
								SVar4.value = (RuntimeTypeHandle)(g_data_07556748 + 0x20);
								pSVar3 = Type.GetTypeFromHandle(SVar4);
								bVar1 = (type == pSVar3);
								if (!bVar1) {
								}
							}
						}
					}
				}
			}
		}
		return iVar2;
	}

	[Token(Token = "0x60003B9")]
	[Address(RVA = "0x5689E90", Offset = "0x5688E90", VA = "0x5689E90")]
	public StructWrapperPool()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPool.c (ExitGames.Client.Photon.StructWrapping.StructWrapperPool$$.ctor): clean
		base();
		return;
	}
}
[Token(Token = "0x2000055")]
public class StructWrapperPool<T> : StructWrapperPool
{
	[Token(Token = "0x4000251")]
	public const int GROWBY = 4;

	[Token(Token = "0x4000252")]
	[FieldOffset(Offset = "0x0")]
	public readonly Type tType;

	[Token(Token = "0x4000253")]
	[FieldOffset(Offset = "0x0")]
	public readonly WrappedType wType;

	[Token(Token = "0x4000254")]
	[FieldOffset(Offset = "0x0")]
	public Stack<StructWrapper<T>> pool;

	[Token(Token = "0x4000255")]
	[FieldOffset(Offset = "0x0")]
	public readonly bool isStaticPool;

	[Token(Token = "0x170000C9")]
	public int Count
	{
		[Token(Token = "0x60003BD")]
		get
		{
			return default(int);
		}
	}

	[Token(Token = "0x60003BA")]
	public StructWrapperPool(bool isStaticPool)
	{
	}

	[Token(Token = "0x60003BB")]
	public StructWrapper<T> Acquire()
	{
		return null;
	}

	[Token(Token = "0x60003BC")]
	public StructWrapper<T> Acquire(T value)
	{
		return null;
	}

	[Token(Token = "0x60003BE")]
	internal void Release(StructWrapper<T> obj)
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapperPool.c.

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$.ctor: 8 lines keep C-only constructs
	private void bool___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> bool__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421b154;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421b154: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$Acquire: clean
	private StructWrapper<T> bool__Acquire(bool value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.field_0x1c = value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$get_Count: 1 lines keep C-only constructs
	private int bool__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$Release: 2 lines keep C-only constructs
	private void bool__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$.ctor: 8 lines keep C-only constructs
	private void byte___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> byte__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421b504;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421b504: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$Acquire: clean
	private StructWrapper<T> byte__Acquire(byte value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.field_0x1c = value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$get_Count: 1 lines keep C-only constructs
	private int byte__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$Release: 2 lines keep C-only constructs
	private void byte__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$.ctor: 8 lines keep C-only constructs
	private void double___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> double__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421b8b4;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421b8b4: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$Acquire: clean
	private StructWrapper<T> double__Acquire(double value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.value = (object)value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$get_Count: 1 lines keep C-only constructs
	private int double__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$Release: 2 lines keep C-only constructs
	private void double__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$.ctor: 8 lines keep C-only constructs
	private void short___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> short__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421bc64;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421bc64: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$Acquire: 1 lines keep C-only constructs
	private StructWrapper<T> short__Acquire(short value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		*(short)&pEVar1.field_0x1c = value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$get_Count: 1 lines keep C-only constructs
	private int short__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$Release: 2 lines keep C-only constructs
	private void short__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$.ctor: 8 lines keep C-only constructs
	private void int___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> int__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421c014;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421c014: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$Acquire: 1 lines keep C-only constructs
	private StructWrapper<T> int__Acquire(int value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		*(int)&pEVar1.field_0x1c = value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$get_Count: 1 lines keep C-only constructs
	private int int__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$Release: 2 lines keep C-only constructs
	private void int__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$.ctor: 8 lines keep C-only constructs
	private void long___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> long__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421c3c4;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421c3c4: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$Acquire: clean
	private StructWrapper<T> long__Acquire(long value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.value = (object)value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$get_Count: 1 lines keep C-only constructs
	private int long__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$Release: 2 lines keep C-only constructs
	private void long__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$.ctor: 8 lines keep C-only constructs
	private void object___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> object__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421c774;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421c774: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$Acquire: clean
	private StructWrapper<T> object__Acquire(object value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.value = value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$get_Count: 1 lines keep C-only constructs
	private int object__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$Release: 2 lines keep C-only constructs
	private void object__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$.ctor: 8 lines keep C-only constructs
	private void Quaternion___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> Quaternion__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421cb44;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421cb44: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$Acquire: 3 lines keep C-only constructs
	private StructWrapper<T> Quaternion__Acquire(Quaternion value)
	{
		StructWrapper<T> pEVar1;
		float fStack_28;
		float fStack_24;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		fStack_28 = value.x;
		fStack_24 = value.y;
		*(float)&pEVar1.field_0x1c = fStack_28;
		*(float)&pEVar1.value = fStack_24;
		*(float)((long)&pEVar1.value + 4) = value.z;
		*(float)&(*(ulong)((sbyte)pEVar1 + 0x38)) = value.w;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$get_Count: 1 lines keep C-only constructs
	private int Quaternion__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$Release: 2 lines keep C-only constructs
	private void Quaternion__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$.ctor: 8 lines keep C-only constructs
	private void float___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> float__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421cf04;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421cf04: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$Acquire: 1 lines keep C-only constructs
	private StructWrapper<T> float__Acquire(float value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		*(float)&pEVar1.field_0x1c = value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$get_Count: 1 lines keep C-only constructs
	private int float__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$Release: 2 lines keep C-only constructs
	private void float__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$.ctor: 8 lines keep C-only constructs
	private void Vector2___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> Vector2__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421d2c4;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421d2c4: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$Acquire: 1 lines keep C-only constructs
	private StructWrapper<T> Vector2__Acquire(Vector2 value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		*(Vector2)&pEVar1.field_0x1c = value;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$get_Count: 1 lines keep C-only constructs
	private int Vector2__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$Release: 2 lines keep C-only constructs
	private void Vector2__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$.ctor: 8 lines keep C-only constructs
	private void Vector3___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		__this_00 = new Stack<object>();
		this.pool = __this_00;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$Acquire: 14 lines keep C-only constructs
	private StructWrapper<T> Vector3__Acquire()
	{
		int piVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		Type pSVar5;
		StructWrapper<T> __this_00;
		Il2CppClass pIVar6;
		StructWrapper pEVar7;

		pSVar4 = this.pool;
		if (pSVar4 != null) {
			if (pSVar4._size == 0) {
				bVar2 = this.isStaticPool;
				pSVar5 = this.tType;
				iVar3 = this.wType;
				pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
				pEVar7 = new StructWrapper(pSVar5, iVar3);
				*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
				(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
				pSVar4 = this.pool;
				if (pSVar4 != null) {
					pSVar4.Push((object)pEVar7);
					bVar2 = this.isStaticPool;
					pSVar5 = this.tType;
					iVar3 = this.wType;
					pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
					if (((pIVar6._2).bitflags1 & 1) == 0) {
						pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					}
					pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6);
					pEVar7 = new StructWrapper(pSVar5, iVar3);
					*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
					(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
					pSVar4 = this.pool;
					if (pSVar4 != null) {
						pSVar4.Push((object)pEVar7);
						bVar2 = this.isStaticPool;
						pSVar5 = this.tType;
						iVar3 = this.wType;
						pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
						}
						pEVar7 = (StructWrapper)il2cpp_codegen_object_new(pIVar6) ;
						pEVar7 = new StructWrapper(pSVar5, iVar3);
						*(uint)&(*(ulong)((sbyte)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
						(*(ulong)((sbyte)pEVar7 + 0x20)) = (StructWrapper)this;
						pSVar4 = this.pool;
						if (pSVar4 != null) {
							pSVar4.Push((object)pEVar7);
							bVar2 = this.isStaticPool;
							pSVar5 = this.tType;
							iVar3 = this.wType;
							pIVar6 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
							if (((pIVar6._2).bitflags1 & 1) == 0) {
								pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							}
							__this_00 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar6);
							__this_00 = new StructWrapper(pSVar5, iVar3);
							__this_00.pooling = (uint)bVar2 * 2 + 1;
							__this_00._ReturnPool_k__BackingField = this;
							goto label_0421d684;
						}
					}
				}
			}
			else {
				__this_00 = (StructWrapper<T>)pSVar4.Pop();
				if (__this_00 != null) {
	label_0421d684: ;
					piVar1 = &__this_00.pooling;
					*(byte)piVar1 = (byte)*piVar1 | 8;
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$Acquire: 2 lines keep C-only constructs
	private StructWrapper<T> Vector3__Acquire(Vector3 value)
	{
		StructWrapper<T> pEVar1;

		pEVar1 = this.Acquire();
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		*(long)&pEVar1.field_0x1c = value._0_8_;
		*(float)((long)&pEVar1.value + 4) = value.z;
		return pEVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$get_Count: 1 lines keep C-only constructs
	private int Vector3__get_Count()
	{
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar1;

		pSVar1 = this.pool;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return pSVar1._size;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$Release: 2 lines keep C-only constructs
	private void Vector3__Release(StructWrapper<T> obj)
	{
		int piVar1;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		if (obj != null) {
			piVar1 = &obj.pooling;
			*(byte)piVar1 = (byte)*piVar1 & 0xf7;
			__this_00 = this.pool;
			if (__this_00 != null) {
				__this_00.Push((object)obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$.ctor: 9 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(bool isStaticPool)
	{
		RuntimeTypeHandle handle;
		int iVar1;
		Type pSVar2;
		Il2CppClass klass;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar3;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._0_T;
		pSVar2 = Type.GetTypeFromHandle(handle);
		this.tType = pSVar2;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._0_T);
		iVar1 = StructWrapperPool.GetWrappedType(pSVar2);
		this.wType = iVar1;
		base();
		klass = method.klass.rgctx_data._2_System_Collections_Generic_Stack_StructWrapper_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar3 = (System_Collections_Generic_Stack_StructWrapper_T___o)il2cpp_codegen_object_new(klass);
		(*method.klass.rgctx_data._3_System_Collections_Generic_Stack_StructWrapper_T____ctor.methodPointer)(pSVar3);
		this.pool = pSVar3;
		this.isStaticPool = isStaticPool;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$Acquire: 38 lines keep C-only constructs
	private StructWrapper<T> Il2CppFullySharedGenericType__Acquire()
	{
		IntPtr field;
		bool bVar1;
		uint uVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar3;
		MethodInfo pMVar4;
		Type pSVar5;
		IntPtr pvVar6;
		int iVar7;
		StructWrapper<T> in_RAX;
		Il2CppClass pIVar8;
		StructWrapper<T> pEVar9;
		uint puVar10;
		StructWrapper<T> pEStack_38;

		pEStack_38 = in_RAX;
		if (this.pool == null) goto label_0421db63;
		iVar7 = (*method.klass.rgctx_data._4_System_Collections_Generic_Stack_StructWrapper_T___get_Count. methodPointer)();
		if (iVar7 == 0) {
			bVar1 = this.isStaticPool;
			pSVar5 = this.tType;
			uVar2 = this.wType;
			pIVar8 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			pEVar9 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar8);
			(*method.klass.rgctx_data._6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor. methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
			if (pEVar9 == null) goto label_0421db63;
			(*method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool. methodPointer)(pEVar9,this);
			pSVar3 = this.pool;
			if (pSVar3 == null) goto label_0421db63;
			pMVar4 = method.klass.rgctx_data._8_System_Collections_Generic_Stack_StructWrapper_T___Push;
			pEStack_38 = pEVar9;
			(*pMVar4.invoker_method)(pMVar4.methodPointer,pMVar4,pSVar3,&pEStack_38,pEVar9);
			bVar1 = this.isStaticPool;
			pSVar5 = this.tType;
			uVar2 = this.wType;
			pIVar8 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			pEVar9 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar8);
			(*method.klass.rgctx_data._6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor. methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
			if (pEVar9 == null) goto label_0421db63;
			(*method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool. methodPointer)(pEVar9,this);
			pSVar3 = this.pool;
			if (pSVar3 == null) goto label_0421db63;
			pMVar4 = method.klass.rgctx_data._8_System_Collections_Generic_Stack_StructWrapper_T___Push;
			pEStack_38 = pEVar9;
			(*pMVar4.invoker_method)(pMVar4.methodPointer,pMVar4,pSVar3,&pEStack_38,pEVar9);
			bVar1 = this.isStaticPool;
			pSVar5 = this.tType;
			uVar2 = this.wType;
			pIVar8 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			pEVar9 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar8);
			(*method.klass.rgctx_data._6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor. methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
			if (pEVar9 == null) goto label_0421db63;
			(*method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool. methodPointer)(pEVar9,this);
			pSVar3 = this.pool;
			if (pSVar3 == null) goto label_0421db63;
			pMVar4 = method.klass.rgctx_data._8_System_Collections_Generic_Stack_StructWrapper_T___Push;
			pEStack_38 = pEVar9;
			(*pMVar4.invoker_method)(pMVar4.methodPointer,pMVar4,pSVar3,&pEStack_38,pEVar9);
			bVar1 = this.isStaticPool;
			pSVar5 = this.tType;
			uVar2 = this.wType;
			pIVar8 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			pEVar9 = (StructWrapper<T>)il2cpp_codegen_object_new(pIVar8);
			(*method.klass.rgctx_data._6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor. methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
			if (pEVar9 == null) goto label_0421db63;
			(*method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool. methodPointer)(pEVar9,this);
		}
		else {
			pSVar3 = this.pool;
			if (pSVar3 == null) goto label_0421db63;
			pMVar4 = method.klass.rgctx_data._9_System_Collections_Generic_Stack_StructWrapper_T___Pop;
			(*pMVar4.invoker_method)(pMVar4.methodPointer,pMVar4,pSVar3,null,&pEStack_38);
			pEVar9 = pEStack_38;
		}
		puVar10 = il2cpp_codegen_get_instance_field_data_pointer(pEVar9, (IntPtr)((long)(method.klass.rgctx_data. _5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields + 0x20));
		if (pEVar9 != null) {
			uVar2 = *puVar10;
			pvVar6 = (method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields;
			field = (IntPtr)((long)pvVar6 + 0x20);
			il2cpp_runtime_helper_030d6090(field, 4);
			puVar10 = il2cpp_codegen_get_instance_field_data_pointer(pEVar9, field);
			*puVar10 = uVar2 | 8;
			il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar6 + 0x28), puVar10, 0);
			return pEVar9;
		}
	label_0421db63: ;
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$Acquire: 10 lines keep C-only constructs
	private StructWrapper<T> Il2CppFullySharedGenericType__Acquire(__Il2CppFullySharedGenericType value)
	{
		uint size;
		long lVar1;
		code *pcVar2;
		long lVar3;
		StructWrapper<T> instance;
		__Il2CppFullySharedGenericType __src;
		ulong uStack_40;
		__Il2CppFullySharedGenericType local_38;

		lVar1 = *(long)(*(long)((long)value.monitor + 0x20) + 0xc0);
		size = *(uint)(*(long)(lVar1 + 0x58) + 0xfc);
		lVar3 = -((ulong)size + 0xf & 0xfffffffffffffff0);
		pcVar2 = (code)**(ulong*)(lVar1 + 0x50);
		local_38 = value.klass;
		*(ulong)((long)&uStack_40 + lVar3) = 0x421dbb5;
		instance = (StructWrapper<T>)(*pcVar2)();
		lVar1 = *(long)((long)value.monitor + 0x20);
		__src = (__Il2CppFullySharedGenericType)&local_38;
		if (*(int)(*(long)(*(long)(lVar1 + 0xc0) + 0x58) + 0x28) < 0) {
			__src = value.klass;
		}
		*(ulong)((long)&uStack_40 + lVar3) = 0x421dbdf;
		memcpy((IntPtr)((long)&local_38 + lVar3), __src, (ulong)size);
		if (instance == null) {
			*(ulong)((long)&uStack_40 + lVar3) = 0x421dc1f;
			throw new NullReferenceException();
		}
		lVar1 = *(long)(*(long)(*(long)(lVar1 + 0xc0) + 0x28) + 0x80);
		*(ulong)((long)&uStack_40 + lVar3) = 0x421dc08;
		il2cpp_codegen_write_instance_field_data(instance, (IntPtr)(lVar1 + 0x40), (IntPtr)((long)&local_38 + lVar3), size);
		return instance;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$get_Count: 1 lines keep C-only constructs
	private int Il2CppFullySharedGenericType__get_Count()
	{
		int iVar1;

		if (this.pool == null) {
			throw new NullReferenceException();
		}
		iVar1 = (*method.klass.rgctx_data._4_System_Collections_Generic_Stack_StructWrapper_T___get_Count. methodPointer)();
		return iVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$Release: 9 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Release(StructWrapper<T> obj)
	{
		IntPtr field;
		uint uVar1;
		IntPtr pvVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar3;
		MethodInfo pMVar4;
		uint puVar5;
		StructWrapper<T> pEStack_38;

		puVar5 = il2cpp_codegen_get_instance_field_data_pointer(obj, (IntPtr)((long)(method.klass.rgctx_data. _5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields + 0x20));
		if (obj != null) {
			uVar1 = *puVar5;
			pvVar2 = (method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields;
			field = (IntPtr)((long)pvVar2 + 0x20);
			il2cpp_runtime_helper_030d6090(field, 4);
			puVar5 = il2cpp_codegen_get_instance_field_data_pointer(obj, field);
			*puVar5 = uVar1 & 0xfffffff7;
			il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar2 + 0x28), puVar5, 0);
			pSVar3 = this.pool;
			if (pSVar3 != null) {
				pMVar4 = method.klass.rgctx_data._8_System_Collections_Generic_Stack_StructWrapper_T___Push;
				pEStack_38 = obj;
				(*pMVar4.invoker_method)(pMVar4.methodPointer,pMVar4,pSVar3,&pEStack_38,obj);
				return;
			}
		}
		throw new NullReferenceException();
	}
}
