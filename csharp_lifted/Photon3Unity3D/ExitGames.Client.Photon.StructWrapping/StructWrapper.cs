// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.StructWrapping.StructWrapper
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace ExitGames.Client.Photon.StructWrapping;

[Token(Token = "0x2000052")]
public abstract class StructWrapper : IDisposable
{
	[Token(Token = "0x400024B")]
	[FieldOffset(Offset = "0x10")]
	public readonly WrappedType wrappedType;

	[Token(Token = "0x400024C")]
	[FieldOffset(Offset = "0x18")]
	public readonly Type ttype;

	[Token(Token = "0x600038F")]
	[Address(RVA = "0x5689530", Offset = "0x5688530", VA = "0x5689530")]
	public StructWrapper(Type ttype, WrappedType wrappedType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$.ctor): clean
		base();
		this.ttype = ttype;
		this.wrappedType = wrappedType;
		return;
	}

	[Token(Token = "0x6000390")]
	public abstract object Box();

	[Token(Token = "0x6000391")]
	public abstract void DisconnectFromPool();

	[Token(Token = "0x6000392")]
	public abstract void Dispose();

	[Token(Token = "0x6000393")]
	public abstract string ToString(bool writeType);

	[Token(Token = "0x6000394")]
	[Address(RVA = "0x5689560", Offset = "0x5688560", VA = "0x5689560")]
	public static implicit operator StructWrapper(bool value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<bool> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x6000395")]
	[Address(RVA = "0x5689570", Offset = "0x5688570", VA = "0x5689570")]
	public static implicit operator StructWrapper(byte value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<byte> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x6000396")]
	[Address(RVA = "0x5689580", Offset = "0x5688580", VA = "0x5689580")]
	public static implicit operator StructWrapper(float value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<float>(value) ;
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x6000397")]
	[Address(RVA = "0x56895C0", Offset = "0x56885C0", VA = "0x56895C0")]
	public static implicit operator StructWrapper(double value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<double>(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x6000398")]
	[Address(RVA = "0x5689600", Offset = "0x5688600", VA = "0x5689600")]
	public static implicit operator StructWrapper(short value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<short>(value) ;
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x6000399")]
	[Address(RVA = "0x5689640", Offset = "0x5688640", VA = "0x5689640")]
	public static implicit operator StructWrapper(int value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<int>(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x600039A")]
	[Address(RVA = "0x5689680", Offset = "0x5688680", VA = "0x5689680")]
	public static implicit operator StructWrapper(long value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<long>(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x600039B")]
	[Address(RVA = "0x56896C0", Offset = "0x56886C0", VA = "0x56896C0")]
	public static implicit operator bool(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		bool bVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<bool>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<bool>))) {
				return bVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600039C")]
	[Address(RVA = "0x5689740", Offset = "0x5688740", VA = "0x5689740")]
	public static implicit operator byte(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		byte uVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<byte>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<byte>))) {
				return uVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600039D")]
	[Address(RVA = "0x56897C0", Offset = "0x56887C0", VA = "0x56897C0")]
	public static implicit operator float(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		float fVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<float>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<float>))) {
				return fVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600039E")]
	[Address(RVA = "0x5689840", Offset = "0x5688840", VA = "0x5689840")]
	public static implicit operator double(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		double dVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<double>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<double>))) {
				return dVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600039F")]
	[Address(RVA = "0x56898C0", Offset = "0x56888C0", VA = "0x56898C0")]
	public static implicit operator short(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		short iVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<short>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<short>))) {
				return iVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003A0")]
	[Address(RVA = "0x5689940", Offset = "0x5688940", VA = "0x5689940")]
	public static implicit operator int(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		int iVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<int>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<int>))) {
				return iVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003A1")]
	[Address(RVA = "0x56899C0", Offset = "0x56889C0", VA = "0x56899C0")]
	public static implicit operator long(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		long iVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<long>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<long>))) {
				return iVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003A2")]
	[Address(RVA = "0x5689A40", Offset = "0x5688A40", VA = "0x5689A40")]
	public static implicit operator StructWrapper(Vector2 value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<Vector2>(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x60003A3")]
	[Address(RVA = "0x5689A80", Offset = "0x5688A80", VA = "0x5689A80")]
	public static implicit operator StructWrapper(Vector3 value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<Vector3>(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x60003A4")]
	[Address(RVA = "0x5689AD0", Offset = "0x5688AD0", VA = "0x5689AD0")]
	public static implicit operator StructWrapper(Quaternion value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): clean
		StructWrapper<T> pEVar1;

		pEVar1 = StructWrapperUtility.Wrap<Quaternion>(value);
		return (StructWrapper)pEVar1;
	}

	[Token(Token = "0x60003A5")]
	[Address(RVA = "0x5689B20", Offset = "0x5688B20", VA = "0x5689B20")]
	public static implicit operator Vector2(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		Vector2 UVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<Vector2>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<Vector2>))) {
				UVar2 = wrapper.Unwrap();
				return (Vector2)UVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003A6")]
	[Address(RVA = "0x5689BA0", Offset = "0x5688BA0", VA = "0x5689BA0")]
	public static implicit operator Vector3(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		Vector3 UVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<Vector3>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<Vector3>))) {
				UVar2 = (Vector3)wrapper.Unwrap();
				return (Vector3)UVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003A7")]
	[Address(RVA = "0x5689C20", Offset = "0x5688C20", VA = "0x5689C20")]
	public static implicit operator Quaternion(StructWrapper wrapper)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c (ExitGames.Client.Photon.StructWrapping.StructWrapper$$op_Implicit): 1 lines keep C-only constructs
		byte bVar1;
		Quaternion UVar2;

		if (wrapper != null) {
			bVar1 = (typeof(StructWrapper<Quaternion>)._2).typeHierarchyDepth;
			if ((bVar1 <= (wrapper.klass._2).typeHierarchyDepth) &&((wrapper.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<Quaternion>))) {
				UVar2 = (Quaternion)wrapper.Unwrap();
				return (Quaternion)UVar2;
			}
		}
		throw new NullReferenceException();
	}
}
[Token(Token = "0x2000053")]
public class StructWrapper<T> : StructWrapper
{
	[Token(Token = "0x400024E")]
	[FieldOffset(Offset = "0x0")]
	internal Pooling pooling;

	[Token(Token = "0x400024F")]
	[FieldOffset(Offset = "0x0")]
	internal T value;

	[Token(Token = "0x4000250")]
	[FieldOffset(Offset = "0x0")]
	internal static StructWrapperPool<T> staticPool;

	[Token(Token = "0x170000C8")]
	public StructWrapperPool<T> ReturnPool
	{
		[Token(Token = "0x60003A8")]
		[CompilerGenerated]
		get
		{
			return null;
		}
		[Token(Token = "0x60003A9")]
		[CompilerGenerated]
		internal set
		{
		}
	}

	[Token(Token = "0x60003AA")]
	public StructWrapper(Pooling releasing)
	{
	}

	[Token(Token = "0x60003AB")]
	public StructWrapper(Pooling releasing, Type tType, WrappedType wType)
	{
	}

	[Token(Token = "0x60003AC")]
	public StructWrapper<T> Poke(byte value)
	{
		return null;
	}

	[Token(Token = "0x60003AD")]
	public StructWrapper<T> Poke(bool value)
	{
		return null;
	}

	[Token(Token = "0x60003AE")]
	public StructWrapper<T> Poke(T value)
	{
		return null;
	}

	[Token(Token = "0x60003AF")]
	public T Unwrap()
	{
		return (T)null;
	}

	[Token(Token = "0x60003B0")]
	public T Peek()
	{
		return (T)null;
	}

	[Token(Token = "0x60003B1")]
	public override object Box()
	{
		return null;
	}

	[Token(Token = "0x60003B2")]
	public override void Dispose()
	{
	}

	[Token(Token = "0x60003B3")]
	public override void DisconnectFromPool()
	{
	}

	[Token(Token = "0x60003B4")]
	public override string ToString()
	{
		return null;
	}

	[Token(Token = "0x60003B5")]
	public override string ToString(bool writeTypeInfo)
	{
		return null;
	}

	[Token(Token = "0x60003B6")]
	public static implicit operator StructWrapper<T>(T value)
	{
		return null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/StructWrapping/StructWrapper.c.

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$get_ReturnPool: clean
	private StructWrapperPool<T> bool__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$set_ReturnPool: clean
	private void bool__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$.ctor: 2 lines keep C-only constructs
	private void bool___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$.ctor: clean
	private void bool___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> bool__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> bool__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$Poke: clean
	private StructWrapper<T> bool__Poke(bool value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$Unwrap: 2 lines keep C-only constructs
	private bool bool__Unwrap()
	{
		bool bVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar2 = this.pooling;
		if (uVar2 == 4) {
			return bVar1;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$Peek: clean
	private bool bool__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$Box: 8 lines keep C-only constructs
	private object bool__Box()
	{
		int piVar1;
		bool bVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ulong in_RAX;
		object pIVar5;
		ulong uStack_18;

		bVar2 = this.value;
		pEVar3 = this._ReturnPool_k__BackingField;
		uStack_18 = in_RAX;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		uStack_18 = CONCAT17(bVar2, (undefined7)uStack_18);
		pIVar5 = (object)(((long)&uStack_18 + 7));
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$Dispose: 1 lines keep C-only constructs
	private void bool__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$DisconnectFromPool: clean
	private void bool__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$ToString: 6 lines keep C-only constructs
	private String bool__ToString()
	{
		bool bVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ulong in_RAX;
		String pSVar5;
		ulong uStack_18;

		bVar1 = this.value;
		uVar2 = this.pooling;
		uStack_18 = in_RAX;
		if (uVar2 == 4) {
	label_0421e07f: ;
			uStack_18 = CONCAT17(bVar1, (undefined7)uStack_18);
			pSVar5 = (((long)&uStack_18 + 7)).ToString() ;
			return pSVar5;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				goto label_0421e07f;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$ToString: 12 lines keep C-only constructs
	private String bool__ToString(bool writeTypeInfo)
	{
		bool bVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar5;
		ulong in_RAX;
		object arg0;
		String pSVar6;
		ulong uStack_28;

		uStack_28 = in_RAX;
		uStack_28._0_4_ = (uint)(uint3)uStack_28;
		if (writeTypeInfo) {
			uStack_28 = CONCAT44(this.wrappedType, (uint)uStack_28);
			arg0 = (object)(((long)&uStack_28 + 4));
			bVar1 = this.value;
			uVar2 = this.pooling;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) {
	label_0421e286: ;
					throw new NullReferenceException();
				}
				pMVar4 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421e286;
				pSVar5.Push((object)this);
			}
			uStack_28._0_4_ = CONCAT13(bVar1, (uint3)uStack_28);
			pSVar6 = (((long)&uStack_28 + 3)).ToString() ;
			pSVar6 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar6);
		}
		else {
			bVar1 = this.value;
			uVar2 = this.pooling;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) goto label_0421e286;
				pMVar4 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421e286;
				pSVar5.Push((object)this);
			}
			uStack_28._0_4_ = CONCAT13(bVar1, (uint3)uStack_28);
			pSVar6 = (((long)&uStack_28 + 3)).ToString() ;
		}
		return pSVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$op_Implicit: 13 lines keep C-only constructs
	private static StructWrapper<T> bool__op_Implicit(bool value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				pEVar4.field_0x1c = value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<bool>$$.cctor: 15 lines keep C-only constructs
	private static void bool___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<bool>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$get_ReturnPool: clean
	private StructWrapperPool<T> byte__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$set_ReturnPool: clean
	private void byte__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$.ctor: 2 lines keep C-only constructs
	private void byte___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$.ctor: clean
	private void byte___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> byte__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> byte__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$Poke: clean
	private StructWrapper<T> byte__Poke(byte value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$Unwrap: 2 lines keep C-only constructs
	private byte byte__Unwrap()
	{
		byte uVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar2 = this.pooling;
		if (uVar2 == 4) {
			return uVar1;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return uVar1;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$Peek: clean
	private byte byte__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$Box: 8 lines keep C-only constructs
	private object byte__Box()
	{
		int piVar1;
		byte uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ulong in_RAX;
		object pIVar5;
		ulong uStack_18;

		uVar2 = this.value;
		pEVar3 = this._ReturnPool_k__BackingField;
		uStack_18 = in_RAX;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		uStack_18 = CONCAT17(uVar2, (undefined7)uStack_18);
		pIVar5 = (object)(((long)&uStack_18 + 7));
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$Dispose: 1 lines keep C-only constructs
	private void byte__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$DisconnectFromPool: clean
	private void byte__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$ToString: 8 lines keep C-only constructs
	private String byte__ToString()
	{
		byte uVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ulong in_RAX;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar5;
		String pSVar6;
		ulong uStack_18;

		pEVar5 = method.klass.rgctx_data;
		uVar1 = this.value;
		uVar2 = this.pooling;
		uStack_18 = in_RAX;
		if (uVar2 == 4) {
	label_0421e82a: ;
			uStack_18 = CONCAT17(uVar1, (undefined7)uStack_18);
			pSVar6 = (((long)&uStack_18 + 7)).ToString();
			return pSVar6;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = pEVar5._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5]. method;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				pEVar5 = method.klass.rgctx_data;
				goto label_0421e82a;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$ToString: 16 lines keep C-only constructs
	private String byte__ToString(bool writeTypeInfo)
	{
		byte uVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar5;
		ulong in_RAX;
		object arg0;
		String pSVar6;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar7;
		ulong uStack_28;

		uStack_28 = in_RAX;
		uStack_28._0_4_ = (uint)(uint3)uStack_28;
		if (writeTypeInfo) {
			uStack_28 = CONCAT44(this.wrappedType, (uint)uStack_28);
			arg0 = (object)(((long)&uStack_28 + 4));
			pEVar7 = method.klass.rgctx_data;
			uVar1 = this.value;
			uVar2 = this.pooling;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) {
	label_0421e9cd: ;
					throw new NullReferenceException();
				}
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421e9cd;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			uStack_28._0_4_ = CONCAT13(uVar1, (uint3)uStack_28);
			pSVar6 = (((long)&uStack_28 + 3)).ToString();
			pSVar6 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar6);
		}
		else {
			pEVar7 = method.klass.rgctx_data;
			uVar1 = this.value;
			uVar2 = this.pooling;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) goto label_0421e9cd;
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421e9cd;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			uStack_28._0_4_ = CONCAT13(uVar1, (uint3)uStack_28);
			pSVar6 = (((long)&uStack_28 + 3)).ToString();
		}
		return pSVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$op_Implicit: 13 lines keep C-only constructs
	private static StructWrapper<T> byte__op_Implicit(byte value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				pEVar4.field_0x1c = value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<byte>$$.cctor: 15 lines keep C-only constructs
	private static void byte___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<byte>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$get_ReturnPool: clean
	private StructWrapperPool<T> double__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$set_ReturnPool: clean
	private void double__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$.ctor: 2 lines keep C-only constructs
	private void double___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$.ctor: clean
	private void double___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> double__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> double__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$Poke: clean
	private StructWrapper<T> double__Poke(double value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$Unwrap: 2 lines keep C-only constructs
	private double double__Unwrap()
	{
		double dVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar2 = this.pooling;
		if (uVar2 == 4) {
			return dVar1;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return dVar1;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$Peek: clean
	private double double__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$Box: 4 lines keep C-only constructs
	private object double__Box()
	{
		int piVar1;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		object pIVar5;

		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$Dispose: 1 lines keep C-only constructs
	private void double__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$DisconnectFromPool: clean
	private void double__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$ToString: 4 lines keep C-only constructs
	private String double__ToString()
	{
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar5;
		String pSVar6;

		pEVar5 = method.klass.rgctx_data;
		uVar2 = this.pooling;
		if (uVar2 == 4) {
	label_0421ef97: ;
			return pSVar6;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = pEVar5._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5]. method;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				pEVar5 = method.klass.rgctx_data;
				goto label_0421ef97;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$ToString: 7 lines keep C-only constructs
	private String double__ToString(bool writeTypeInfo)
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		object arg0;
		String pSVar5;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar6;
		double dVar7;
		double dStack_38;
		double dStack_30;
		int iStack_24;

		dStack_38 = 0.0;
		if (writeTypeInfo) {
			iStack_24 = this.wrappedType;
			arg0 = (object)iStack_24;
			pEVar6 = method.klass.rgctx_data;
			dVar7 = this.value;
			uVar1 = this.pooling;
			if (uVar1 != 4) {
				pEVar2 = this._ReturnPool_k__BackingField;
				if (pEVar2 == null) {
	label_0421f15c: ;
					throw new NullReferenceException();
				}
				pMVar3 = pEVar6._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar4 = pEVar2.pool;
				dStack_30 = dVar7;
				if (pSVar4 == null) goto label_0421f15c;
				pSVar4.Push((object)this);
				pEVar6 = method.klass.rgctx_data;
				dVar7 = dStack_30;
			}
			dStack_38 = dVar7;
			pSVar5 = dStack_38.ToString();
			pSVar5 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar5);
		}
		else {
			pEVar6 = method.klass.rgctx_data;
			dVar7 = this.value;
			uVar1 = this.pooling;
			if (uVar1 != 4) {
				pEVar2 = this._ReturnPool_k__BackingField;
				if (pEVar2 == null) goto label_0421f15c;
				pMVar3 = pEVar6._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar4 = pEVar2.pool;
				dStack_30 = dVar7;
				if (pSVar4 == null) goto label_0421f15c;
				pSVar4.Push((object)this);
				pEVar6 = method.klass.rgctx_data;
				dVar7 = dStack_30;
			}
			dStack_38 = dVar7;
			pSVar5 = dStack_38.ToString();
		}
		return pSVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$op_Implicit: 13 lines keep C-only constructs
	private static StructWrapper<T> double__op_Implicit(double value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				pEVar4.value = (object)value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<double>$$.cctor: 15 lines keep C-only constructs
	private static void double___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<double>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$get_ReturnPool: clean
	private StructWrapperPool<T> short__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$set_ReturnPool: clean
	private void short__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$.ctor: 2 lines keep C-only constructs
	private void short___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$.ctor: clean
	private void short___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> short__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> short__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$Poke: clean
	private StructWrapper<T> short__Poke(short value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$Unwrap: 2 lines keep C-only constructs
	private short short__Unwrap()
	{
		short iVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar2 = this.pooling;
		if (uVar2 == 4) {
			return iVar1;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return iVar1;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$Peek: clean
	private short short__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$Box: 8 lines keep C-only constructs
	private object short__Box()
	{
		int piVar1;
		short iVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ulong in_RAX;
		object pIVar5;
		ulong uStack_18;

		iVar2 = this.value;
		pEVar3 = this._ReturnPool_k__BackingField;
		uStack_18 = in_RAX;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		uStack_18 = CONCAT26(iVar2, (undefined6)uStack_18);
		pIVar5 = (object)(((long)&uStack_18 + 6));
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$Dispose: 1 lines keep C-only constructs
	private void short__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$DisconnectFromPool: clean
	private void short__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$ToString: 8 lines keep C-only constructs
	private String short__ToString()
	{
		short iVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ulong in_RAX;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar5;
		String pSVar6;
		ulong uStack_18;

		pEVar5 = method.klass.rgctx_data;
		iVar1 = this.value;
		uVar2 = this.pooling;
		uStack_18 = in_RAX;
		if (uVar2 == 4) {
	label_0421f70a: ;
			uStack_18 = CONCAT26(iVar1, (undefined6)uStack_18);
			pSVar6 = (((long)&uStack_18 + 6)).ToString();
			return pSVar6;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = pEVar5._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5]. method;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				pEVar5 = method.klass.rgctx_data;
				goto label_0421f70a;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$ToString: 16 lines keep C-only constructs
	private String short__ToString(bool writeTypeInfo)
	{
		short iVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar5;
		ulong in_RAX;
		object arg0;
		String pSVar6;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar7;
		ulong uStack_28;

		uStack_28 = in_RAX;
		uStack_28._0_4_ = (uint)(ushort)uStack_28;
		if (writeTypeInfo) {
			uStack_28 = CONCAT44(this.wrappedType, (uint)uStack_28);
			arg0 = (object)(((long)&uStack_28 + 4));
			pEVar7 = method.klass.rgctx_data;
			iVar1 = this.value;
			uVar2 = this.pooling;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) {
	label_0421f8af: ;
					throw new NullReferenceException();
				}
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421f8af;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			uStack_28._0_4_ = CONCAT22(iVar1, (ushort)uStack_28);
			pSVar6 = (((long)&uStack_28 + 2)).ToString();
			pSVar6 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar6);
		}
		else {
			pEVar7 = method.klass.rgctx_data;
			iVar1 = this.value;
			uVar2 = this.pooling;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) goto label_0421f8af;
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421f8af;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			uStack_28._0_4_ = CONCAT22(iVar1, (ushort)uStack_28);
			pSVar6 = (((long)&uStack_28 + 2)).ToString();
		}
		return pSVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$op_Implicit: 14 lines keep C-only constructs
	private static StructWrapper<T> short__op_Implicit(short value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				*(short)&pEVar4.field_0x1c = value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<short>$$.cctor: 15 lines keep C-only constructs
	private static void short___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<short>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$get_ReturnPool: clean
	private StructWrapperPool<T> int__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$set_ReturnPool: clean
	private void int__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$.ctor: 2 lines keep C-only constructs
	private void int___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$.ctor: clean
	private void int___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> int__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> int__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$Poke: clean
	private StructWrapper<T> int__Poke(int value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$Unwrap: 2 lines keep C-only constructs
	private int int__Unwrap()
	{
		uint uVar1;
		int iVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (uVar1 == 4) {
			return iVar2;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return iVar2;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$Peek: clean
	private int int__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$Box: 4 lines keep C-only constructs
	private object int__Box()
	{
		int piVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		object pIVar4;
		byte[] auStack_14 = new byte[4];

		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			pMVar3 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar4;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$Dispose: 1 lines keep C-only constructs
	private void int__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$DisconnectFromPool: clean
	private void int__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$ToString: 4 lines keep C-only constructs
	private String int__ToString()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar4;
		String pSVar5;

		pEVar4 = method.klass.rgctx_data;
		uVar1 = this.pooling;
		if (uVar1 == 4) {
	label_0421fe59: ;
			return pSVar5;
		}
		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			pMVar3 = pEVar4._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5]. method;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				pEVar4 = method.klass.rgctx_data;
				goto label_0421fe59;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$ToString: 13 lines keep C-only constructs
	private String int__ToString(bool writeTypeInfo)
	{
		uint uVar1;
		int iVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar5;
		ulong in_RAX;
		object arg0;
		String pSVar6;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar7;
		ulong uStack_28;

		uStack_28._4_4_ = (uint)((ulong)in_RAX >> 0x20);
		uStack_28 = (ulong)uStack_28._4_4_ << 0x20;
		if (writeTypeInfo) {
			uStack_28 = (ulong)(uint)this.wrappedType << 0x20;
			arg0 = (object)(((long)&uStack_28 + 4));
			pEVar7 = method.klass.rgctx_data;
			uVar1 = this.pooling;
			iVar2 = this.value;
			if (uVar1 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) {
	label_0421fff5: ;
					throw new NullReferenceException();
				}
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421fff5;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			uStack_28 = CONCAT44(uStack_28._4_4_, iVar2);
			pSVar6 = uStack_28.ToString();
			pSVar6 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar6);
		}
		else {
			pEVar7 = method.klass.rgctx_data;
			uVar1 = this.pooling;
			iVar2 = this.value;
			if (uVar1 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) goto label_0421fff5;
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_0421fff5;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			uStack_28 = CONCAT44(uStack_28._4_4_, iVar2);
			pSVar6 = uStack_28.ToString();
		}
		return pSVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$op_Implicit: 14 lines keep C-only constructs
	private static StructWrapper<T> int__op_Implicit(int value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				*(int)&pEVar4.field_0x1c = value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<int>$$.cctor: 15 lines keep C-only constructs
	private static void int___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<int>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$get_ReturnPool: clean
	private StructWrapperPool<T> long__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$set_ReturnPool: clean
	private void long__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$.ctor: 2 lines keep C-only constructs
	private void long___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$.ctor: clean
	private void long___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> long__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> long__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$Poke: clean
	private StructWrapper<T> long__Poke(long value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$Unwrap: 2 lines keep C-only constructs
	private long long__Unwrap()
	{
		uint uVar1;
		long iVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (uVar1 == 4) {
			return iVar2;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return iVar2;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$Peek: clean
	private long long__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$Box: 4 lines keep C-only constructs
	private object long__Box()
	{
		int piVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		object pIVar5;

		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$Dispose: 1 lines keep C-only constructs
	private void long__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$DisconnectFromPool: clean
	private void long__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$ToString: 4 lines keep C-only constructs
	private String long__ToString()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar5;
		String pSVar6;

		pEVar5 = method.klass.rgctx_data;
		uVar1 = this.pooling;
		if (uVar1 == 4) {
	label_0422059b: ;
			return pSVar6;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = pEVar5._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5]. method;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				pEVar5 = method.klass.rgctx_data;
				goto label_0422059b;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$ToString: 7 lines keep C-only constructs
	private String long__ToString(bool writeTypeInfo)
	{
		uint uVar1;
		long iVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar5;
		object arg0;
		String pSVar6;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar7;
		long iStack_30;
		int iStack_24;

		iStack_30 = 0;
		if (writeTypeInfo) {
			iStack_24 = this.wrappedType;
			arg0 = (object)iStack_24;
			pEVar7 = method.klass.rgctx_data;
			iVar2 = this.value;
			uVar1 = this.pooling;
			if (uVar1 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) {
	label_04220744: ;
					throw new NullReferenceException();
				}
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_04220744;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			iStack_30 = iVar2;
			pSVar6 = iStack_30.ToString();
			pSVar6 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar6);
		}
		else {
			pEVar7 = method.klass.rgctx_data;
			iVar2 = this.value;
			uVar1 = this.pooling;
			if (uVar1 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) goto label_04220744;
				pMVar4 = pEVar7._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				if (pSVar5 == null) goto label_04220744;
				pSVar5.Push((object)this);
				pEVar7 = method.klass.rgctx_data;
			}
			iStack_30 = iVar2;
			pSVar6 = iStack_30.ToString();
		}
		return pSVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$op_Implicit: 13 lines keep C-only constructs
	private static StructWrapper<T> long__op_Implicit(long value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				pEVar4.value = (object)value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<long>$$.cctor: 15 lines keep C-only constructs
	private static void long___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<long>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$get_ReturnPool: clean
	private StructWrapperPool<T> object__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$set_ReturnPool: clean
	private void object__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$.ctor: 2 lines keep C-only constructs
	private void object___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$.ctor: clean
	private void object___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> object__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> object__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$Poke: clean
	private StructWrapper<T> object__Poke(object value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$Unwrap: 2 lines keep C-only constructs
	private object object__Unwrap()
	{
		uint uVar1;
		object pIVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (uVar1 == 4) {
			return pIVar2;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return pIVar2;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$Peek: clean
	private object object__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$Box: 4 lines keep C-only constructs
	private object object__Box()
	{
		int piVar1;
		StructWrapperPool<T> pEVar2;
		object pIVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$Dispose: 1 lines keep C-only constructs
	private void object__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$DisconnectFromPool: clean
	private void object__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$ToString: 3 lines keep C-only constructs
	private String object__ToString()
	{
		uint uVar1;
		object pIVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		String pSVar5;

		pIVar2 = this.value;
		uVar1 = this.pooling;
		if (uVar1 != 4) {
			pEVar3 = this._ReturnPool_k__BackingField;
			if (pEVar3 == null) goto label_04220ce9;
			pMVar4 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 == null) goto label_04220ce9;
			__this_00.Push((object)this);
		}
		if (pIVar2 != null) {
			pSVar5 = (String)(*pIVar2.klass.vtable[3].methodPtr)(pIVar2,pIVar2.klass.vtable[3].method);
			return pSVar5;
		}
	label_04220ce9: ;
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$ToString: 5 lines keep C-only constructs
	private String object__ToString(bool writeTypeInfo)
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		object arg0;
		object pIVar5;
		String pSVar6;
		int iStack_2c;

		if (!writeTypeInfo) {
			pIVar5 = this.value;
			uVar1 = this.pooling;
			if (uVar1 != 4) {
				pEVar2 = this._ReturnPool_k__BackingField;
				if (pEVar2 == null) goto label_04220e75;
				pMVar3 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar4 = pEVar2.pool;
				if (pSVar4 == null) goto label_04220e75;
				pSVar4.Push((object)this);
			}
			if (pIVar5 != null) {
				pSVar6 = (String)(*pIVar5.klass.vtable[3].methodPtr)(pIVar5,pIVar5.klass.vtable[3].method);
				return pSVar6;
			}
			goto label_04220e75;
		}
		iStack_2c = this.wrappedType;
		arg0 = (object)iStack_2c;
		pIVar5 = this.value;
		uVar1 = this.pooling;
		if (uVar1 != 4) {
			pEVar2 = this._ReturnPool_k__BackingField;
			if (pEVar2 == null) goto label_04220e75;
			pMVar3 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
			this.pooling = uVar1 & 0xfffffff7;
			pSVar4 = pEVar2.pool;
			if (pSVar4 == null) goto label_04220e75;
			pSVar4.Push((object)this);
		}
		if (pIVar5 != null) {
			pIVar5 = (object)(*pIVar5.klass.vtable[3].methodPtr)(pIVar5,pIVar5.klass.vtable[3].method);
			pSVar6 = String.Format("(StructWrapper<{0}>){1}", arg0, pIVar5);
			return pSVar6;
		}
	label_04220e75: ;
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$op_Implicit: 13 lines keep C-only constructs
	private static StructWrapper<T> object__op_Implicit(object value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				pEVar4.value = value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<object>$$.cctor: 15 lines keep C-only constructs
	private static void object___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<object>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$get_ReturnPool: clean
	private StructWrapperPool<T> Quaternion__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$set_ReturnPool: clean
	private void Quaternion__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$.ctor: 2 lines keep C-only constructs
	private void Quaternion___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$.ctor: clean
	private void Quaternion___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> Quaternion__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> Quaternion__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$Poke: clean
	private StructWrapper<T> Quaternion__Poke(Quaternion value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$Unwrap: 2 lines keep C-only constructs
	private Quaternion Quaternion__Unwrap()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		Quaternion UVar4;

		UVar4 = this.value;
		uVar1 = this.pooling;
		if (uVar1 == 4) {
			return (Quaternion)UVar4;
		}
		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			pMVar3 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return (Quaternion)UVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$Peek: clean
	private Quaternion Quaternion__Peek()
	{
		return (Quaternion)this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$Box: 7 lines keep C-only constructs
	private object Quaternion__Box()
	{
		int piVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		object pIVar5;
		ulong local_18;
		ulong uStack_10;

		local_18._0_4_ = this.value.x;
		local_18._4_4_ = this.value.y;
		uStack_10._0_4_ = this.value.z;
		uStack_10._4_4_ = this.value.w;
		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$Dispose: 1 lines keep C-only constructs
	private void Quaternion__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$DisconnectFromPool: clean
	private void Quaternion__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$ToString: 3 lines keep C-only constructs
	private String Quaternion__ToString()
	{
		uint uVar1;
		uint uVar5;
		StructWrapperPool<T> pEVar6;
		MethodInfo pMVar7;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		String pSVar8;
		uint local_10;

		uVar1 = this.value.x;
		uVar5 = this.pooling;
		if (uVar5 == 4) {
	label_04221468: ;
			local_10 = uVar1;
			pSVar8 = (String)il2cpp_runtime_helper_03deb510(&local_10, 0, 0, 0);
			return pSVar8;
		}
		pEVar6 = this._ReturnPool_k__BackingField;
		if (pEVar6 != null) {
			pMVar7 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
			this.pooling = uVar5 & 0xfffffff7;
			__this_00 = pEVar6.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				goto label_04221468;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$ToString: 25 lines keep C-only constructs
	private String Quaternion__ToString(bool writeTypeInfo)
	{
		ulong uVar1;
		ulong uVar2;
		ulong uVar3;
		ulong uVar4;
		uint uVar5;
		StructWrapperPool<T> pEVar6;
		MethodInfo pMVar7;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar8;
		object arg0;
		object arg1;
		String pSVar9;
		int iStack_5c;
		ulong uStack_58;
		ulong uStack_50;
		ulong uStack_48;
		ulong uStack_38;

		uStack_58 = 0;
		if (writeTypeInfo) {
			iStack_5c = this.wrappedType;
			arg0 = (object)iStack_5c;
			uVar1._0_4_ = this.value.x;
			uVar1._4_4_ = this.value.y;
			uVar2._0_4_ = this.value.z;
			uVar2._4_4_ = this.value.w;
			uVar5 = this.pooling;
			if (uVar5 != 4) {
				pEVar6 = this._ReturnPool_k__BackingField;
				if (pEVar6 == null) {
	label_0422163e: ;
					throw new NullReferenceException();
				}
				pMVar7 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar5 & 0xfffffff7;
				pSVar8 = pEVar6.pool;
				uStack_48 = uVar2;
				uStack_38 = uVar1;
				if (pSVar8 == null) goto label_0422163e;
				pSVar8.Push((object)this);
				uVar1._0_4_ = (undefined4)uStack_38;
				uVar1._4_4_ = uStack_38._4_4_;
				uVar2._0_4_ = (undefined4)uStack_48;
				uVar2._4_4_ = uStack_48._4_4_;
			}
			uStack_58 = CONCAT44(uVar1._4_4_, (undefined4)uVar1);
			uStack_50 = CONCAT44(uVar2._4_4_, (undefined4)uVar2);
			arg1 = (object)il2cpp_runtime_helper_03deb510(&uStack_58, 0, 0, 0);
			pSVar9 = String.Format("(StructWrapper<{0}>){1}", arg0, arg1);
		}
		else {
			uVar3._0_4_ = this.value.x;
			uVar3._4_4_ = this.value.y;
			uVar4._0_4_ = this.value.z;
			uVar4._4_4_ = this.value.w;
			uVar5 = this.pooling;
			if (uVar5 != 4) {
				pEVar6 = this._ReturnPool_k__BackingField;
				if (pEVar6 == null) goto label_0422163e;
				pMVar7 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar5 & 0xfffffff7;
				pSVar8 = pEVar6.pool;
				uStack_48 = uVar4;
				uStack_38 = uVar3;
				if (pSVar8 == null) goto label_0422163e;
				pSVar8.Push((object)this);
				uVar3._0_4_ = (undefined4)uStack_38;
				uVar3._4_4_ = uStack_38._4_4_;
				uVar4._0_4_ = (undefined4)uStack_48;
				uVar4._4_4_ = uStack_48._4_4_;
			}
			uStack_58 = CONCAT44(uVar3._4_4_, (undefined4)uVar3);
			uStack_50 = CONCAT44(uVar4._4_4_, (undefined4)uVar4);
			pSVar9 = (String)il2cpp_runtime_helper_03deb510(&uStack_58, 0, 0, 0);
		}
		return pSVar9;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$op_Implicit: 16 lines keep C-only constructs
	private static StructWrapper<T> Quaternion__op_Implicit(Quaternion value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;
		float fStack_28;
		float fStack_24;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				fStack_28 = value.x;
				fStack_24 = value.y;
				*(float)&pEVar4.field_0x1c = fStack_28;
				*(float)&pEVar4.value = fStack_24;
				*(float)((long)&pEVar4.value + 4) = value.z;
				*(float)&(*(ulong)((sbyte)pEVar4 + 0x38)) = value.w;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Quaternion>$$.cctor: 15 lines keep C-only constructs
	private static void Quaternion___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<Quaternion>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$get_ReturnPool: clean
	private StructWrapperPool<T> float__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$set_ReturnPool: clean
	private void float__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$.ctor: 2 lines keep C-only constructs
	private void float___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$.ctor: clean
	private void float___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> float__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> float__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$Poke: clean
	private StructWrapper<T> float__Poke(float value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$Unwrap: 2 lines keep C-only constructs
	private float float__Unwrap()
	{
		float fVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar2 = this.pooling;
		if (uVar2 == 4) {
			return fVar1;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return fVar1;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$Peek: clean
	private float float__Peek()
	{
		return this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$Box: 4 lines keep C-only constructs
	private object float__Box()
	{
		int piVar1;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		object pIVar5;

		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$Dispose: 1 lines keep C-only constructs
	private void float__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$DisconnectFromPool: clean
	private void float__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$ToString: 4 lines keep C-only constructs
	private String float__ToString()
	{
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar5;
		String pSVar6;

		pEVar5 = method.klass.rgctx_data;
		uVar2 = this.pooling;
		if (uVar2 == 4) {
	label_04221c29: ;
			return pSVar6;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = pEVar5._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5]. method;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				pEVar5 = method.klass.rgctx_data;
				goto label_04221c29;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$ToString: 7 lines keep C-only constructs
	private String float__ToString(bool writeTypeInfo)
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar4;
		object arg0;
		String pSVar5;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar6;
		float fVar7;
		float fStack_2c;
		float fStack_28;
		int iStack_24;

		fStack_2c = 0.0;
		if (writeTypeInfo) {
			iStack_24 = this.wrappedType;
			arg0 = (object)iStack_24;
			pEVar6 = method.klass.rgctx_data;
			fVar7 = this.value;
			uVar1 = this.pooling;
			if (uVar1 != 4) {
				pEVar2 = this._ReturnPool_k__BackingField;
				if (pEVar2 == null) {
	label_04221df2: ;
					throw new NullReferenceException();
				}
				pMVar3 = pEVar6._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar4 = pEVar2.pool;
				fStack_28 = fVar7;
				if (pSVar4 == null) goto label_04221df2;
				pSVar4.Push((object)this);
				pEVar6 = method.klass.rgctx_data;
				fVar7 = fStack_28;
			}
			fStack_2c = fVar7;
			pSVar5 = fStack_2c.ToString();
			pSVar5 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar5);
		}
		else {
			pEVar6 = method.klass.rgctx_data;
			fVar7 = this.value;
			uVar1 = this.pooling;
			if (uVar1 != 4) {
				pEVar2 = this._ReturnPool_k__BackingField;
				if (pEVar2 == null) goto label_04221df2;
				pMVar3 = pEVar6._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap.klass.rgctx_data[5] .method;
				this.pooling = uVar1 & 0xfffffff7;
				pSVar4 = pEVar2.pool;
				fStack_28 = fVar7;
				if (pSVar4 == null) goto label_04221df2;
				pSVar4.Push((object)this);
				pEVar6 = method.klass.rgctx_data;
				fVar7 = fStack_28;
			}
			fStack_2c = fVar7;
			pSVar5 = fStack_2c.ToString();
		}
		return pSVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$op_Implicit: 14 lines keep C-only constructs
	private static StructWrapper<T> float__op_Implicit(float value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				*(float)&pEVar4.field_0x1c = value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<float>$$.cctor: 15 lines keep C-only constructs
	private static void float___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<float>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$get_ReturnPool: clean
	private StructWrapperPool<T> Vector2__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$set_ReturnPool: clean
	private void Vector2__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$.ctor: 2 lines keep C-only constructs
	private void Vector2___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$.ctor: clean
	private void Vector2___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> Vector2__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> Vector2__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$Poke: clean
	private StructWrapper<T> Vector2__Poke(Vector2 value)
	{
		this.value = value;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$Unwrap: 2 lines keep C-only constructs
	private Vector2 Vector2__Unwrap()
	{
		Vector2 UVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		UVar1 = this.value;
		uVar2 = this.pooling;
		if (uVar2 == 4) {
			return (Vector2)UVar1;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return (Vector2)UVar1;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$Peek: clean
	private Vector2 Vector2__Peek()
	{
		return (Vector2)this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$Box: 4 lines keep C-only constructs
	private object Vector2__Box()
	{
		int piVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		object pIVar5;

		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			pMVar4 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$Dispose: 1 lines keep C-only constructs
	private void Vector2__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$DisconnectFromPool: clean
	private void Vector2__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$ToString: 4 lines keep C-only constructs
	private String Vector2__ToString()
	{
		Vector2 UVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		String pSVar5;
		float fVar6;
		float fVar7;
		ulong local_20;
		Vector2 local_18;

		UVar1 = this.value;
		uVar2 = this.pooling;
		fVar6 = UVar1.x;
		fVar7 = UVar1.y;
		if (uVar2 == 4) {
	label_042223bb: ;
			local_20 = CONCAT44(fVar7, fVar6);
			pSVar5 = (String)il2cpp_runtime_helper_03deba80(&local_20, 0, 0, 0);
			return pSVar5;
		}
		pEVar3 = this._ReturnPool_k__BackingField;
		if (pEVar3 != null) {
			pMVar4 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
			this.pooling = uVar2 & 0xfffffff7;
			__this_00 = pEVar3.pool;
			local_18 = UVar1;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				fVar6 = local_18.x;
				fVar7 = local_18.y;
				goto label_042223bb;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$ToString: 7 lines keep C-only constructs
	private String Vector2__ToString(bool writeTypeInfo)
	{
		Vector2 UVar1;
		uint uVar2;
		StructWrapperPool<T> pEVar3;
		MethodInfo pMVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar5;
		object arg0;
		object arg1;
		String pSVar6;
		float fVar7;
		float fVar8;
		ulong uStack_48;
		int iStack_3c;
		Vector2 UStack_38;

		uStack_48 = 0;
		if (writeTypeInfo) {
			iStack_3c = this.wrappedType;
			arg0 = (object)iStack_3c;
			UVar1 = this.value;
			uVar2 = this.pooling;
			fVar7 = UVar1.x;
			fVar8 = UVar1.y;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) {
	label_04222561: ;
					throw new NullReferenceException();
				}
				pMVar4 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				UStack_38 = UVar1;
				if (pSVar5 == null) goto label_04222561;
				pSVar5.Push((object)this);
				fVar7 = UStack_38.x;
				fVar8 = UStack_38.y;
			}
			uStack_48 = CONCAT44(fVar8, fVar7);
			arg1 = (object)il2cpp_runtime_helper_03deba80(&uStack_48, 0, 0, 0);
			pSVar6 = String.Format("(StructWrapper<{0}>){1}", arg0, arg1);
		}
		else {
			UVar1 = this.value;
			uVar2 = this.pooling;
			fVar7 = UVar1.x;
			fVar8 = UVar1.y;
			if (uVar2 != 4) {
				pEVar3 = this._ReturnPool_k__BackingField;
				if (pEVar3 == null) goto label_04222561;
				pMVar4 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar2 & 0xfffffff7;
				pSVar5 = pEVar3.pool;
				UStack_38 = UVar1;
				if (pSVar5 == null) goto label_04222561;
				pSVar5.Push((object)this);
				fVar7 = UStack_38.x;
				fVar8 = UStack_38.y;
			}
			uStack_48 = CONCAT44(fVar8, fVar7);
			pSVar6 = (String)il2cpp_runtime_helper_03deba80(&uStack_48, 0, 0, 0);
		}
		return pSVar6;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$op_Implicit: 14 lines keep C-only constructs
	private static StructWrapper<T> Vector2__op_Implicit(Vector2 value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				*(Vector2)&pEVar4.field_0x1c = value;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector2>$$.cctor: 15 lines keep C-only constructs
	private static void Vector2___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<Vector2>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$get_ReturnPool: clean
	private StructWrapperPool<T> Vector3__get_ReturnPool()
	{
		return this._ReturnPool_k__BackingField;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$set_ReturnPool: clean
	private void Vector3__set_ReturnPool(StructWrapperPool<T> value)
	{
		this._ReturnPool_k__BackingField = value;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$.ctor: 2 lines keep C-only constructs
	private void Vector3___ctor(int releasing)
	{
		RuntimeTypeHandle handle;
		int wrappedType;
		Type ttype;
		Type type;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$.ctor: clean
	private void Vector3___ctor(int releasing, Type tType, int wType)
	{
		base(tType, wType);
		this.pooling = releasing;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> Vector3__Poke(byte value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$Poke: 4 lines keep C-only constructs
	private StructWrapper<T> Vector3__Poke(bool value)
	{
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		if (this.pooling == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$Poke: clean
	private StructWrapper<T> Vector3__Poke(Vector3 value)
	{
		this.value.x = value.x;
		this.value.y = value.y;
		this.value.z = value.z;
		return (StructWrapper<T>)this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$Unwrap: 2 lines keep C-only constructs
	private Vector3 Vector3__Unwrap()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		MethodInfo pMVar3;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		Vector3 UVar4;

		UVar4 = this.value;
		uVar1 = this.pooling;
		if (uVar1 == 4) {
			return (Vector3)UVar4;
		}
		pEVar2 = this._ReturnPool_k__BackingField;
		if (pEVar2 != null) {
			pMVar3 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release ;
			this.pooling = uVar1 & 0xfffffff7;
			__this_00 = pEVar2.pool;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				return (Vector3)UVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$Peek: clean
	private Vector3 Vector3__Peek()
	{
		return (Vector3)this.value;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$Box: 5 lines keep C-only constructs
	private object Vector3__Box()
	{
		int piVar1;
		ulong uVar3;
		StructWrapperPool<T> pEVar4;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		object pIVar7;

		uVar3._0_4_ = this.value.x;
		uVar3._4_4_ = this.value.y;
		pEVar4 = this._ReturnPool_k__BackingField;
		if (pEVar4 != null) {
			piVar1 = &this.pooling;
			*piVar1 = *piVar1 & 0xfffffff7;
			__this_00 = pEVar4.pool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Push((object)this);
		}
		return pIVar7;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$Dispose: 1 lines keep C-only constructs
	private void Vector3__Dispose()
	{
		uint uVar1;
		StructWrapperPool<T> pEVar2;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;

		uVar1 = this.pooling;
		if (((uVar1 & 8) == 0) ||(pEVar2 = this._ReturnPool_k__BackingField, pEVar2 == null)) {
			return;
		}
		this.pooling = uVar1 & 0xfffffff7;
		__this_00 = pEVar2.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Push((object)this);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$DisconnectFromPool: clean
	private void Vector3__DisconnectFromPool()
	{
		if (this.pooling == 4) {
			return;
		}
		this.pooling = 0;
		this._ReturnPool_k__BackingField =null;
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$ToString: 8 lines keep C-only constructs
	private String Vector3__ToString()
	{
		ulong uVar2;
		uint uVar3;
		StructWrapperPool<T> pEVar4;
		MethodInfo pMVar5;
		System_Collections_Generic_Stack_StructWrapper_T___o __this_00;
		String pSVar6;
		ulong local_28;
		ulong local_18;

		uVar2._0_4_ = this.value.x;
		uVar2._4_4_ = this.value.y;
		uVar3 = this.pooling;
		if (uVar3 == 4) {
	label_04222b5c: ;
			local_28 = CONCAT44(uVar2._4_4_, (undefined4)uVar2);
			pSVar6 = (String)il2cpp_runtime_helper_03296cc0(&local_28, 0, 0, 0);
			return pSVar6;
		}
		pEVar4 = this._ReturnPool_k__BackingField;
		if (pEVar4 != null) {
			pMVar5 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
			this.pooling = uVar3 & 0xfffffff7;
			__this_00 = pEVar4.pool;
			local_18 = uVar2;
			if (__this_00 != null) {
				__this_00.Push((object)this);
				uVar2._0_4_ = (undefined4)local_18;
				uVar2._4_4_ = local_18._4_4_;
				goto label_04222b5c;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$ToString: 15 lines keep C-only constructs
	private String Vector3__ToString(bool writeTypeInfo)
	{
		ulong uVar2;
		ulong uVar3;
		uint uVar4;
		StructWrapperPool<T> pEVar5;
		MethodInfo pMVar6;
		System_Collections_Generic_Stack_StructWrapper_T___o pSVar7;
		object arg0;
		object arg1;
		String pSVar8;
		ulong uStack_48;
		int iStack_3c;
		ulong uStack_38;

		uStack_48 = 0;
		if (writeTypeInfo) {
			iStack_3c = this.wrappedType;
			arg0 = (object)iStack_3c;
			uVar2._0_4_ = this.value.x;
			uVar2._4_4_ = this.value.y;
			uVar4 = this.pooling;
			if (uVar4 != 4) {
				pEVar5 = this._ReturnPool_k__BackingField;
				if (pEVar5 == null) {
	label_04222d55: ;
					throw new NullReferenceException();
				}
				pMVar6 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar4 & 0xfffffff7;
				pSVar7 = pEVar5.pool;
				uStack_38 = uVar2;
				if (pSVar7 == null) goto label_04222d55;
				pSVar7.Push((object)this);
				uVar2._0_4_ = (undefined4)uStack_38;
				uVar2._4_4_ = uStack_38._4_4_;
			}
			uStack_48 = CONCAT44(uVar2._4_4_, (undefined4)uVar2);
			arg1 = (object)il2cpp_runtime_helper_03296cc0(&uStack_48, 0, 0, 0);
			pSVar8 = String.Format("(StructWrapper<{0}>){1}", arg0, arg1);
		}
		else {
			uVar3._0_4_ = this.value.x;
			uVar3._4_4_ = this.value.y;
			uVar4 = this.pooling;
			if (uVar4 != 4) {
				pEVar5 = this._ReturnPool_k__BackingField;
				if (pEVar5 == null) goto label_04222d55;
				pMVar6 = method.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap. klass.rgctx_data[5].method;
				this.pooling = uVar4 & 0xfffffff7;
				pSVar7 = pEVar5.pool;
				uStack_38 = uVar3;
				if (pSVar7 == null) goto label_04222d55;
				pSVar7.Push((object)this);
				uVar3._0_4_ = (undefined4)uStack_38;
				uVar3._4_4_ = uStack_38._4_4_;
			}
			uStack_48 = CONCAT44(uVar3._4_4_, (undefined4)uVar3);
			pSVar8 = (String)il2cpp_runtime_helper_03296cc0(&uStack_48, 0, 0, 0);
		}
		return pSVar8;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$op_Implicit: 15 lines keep C-only constructs
	private static StructWrapper<T> Vector3__op_Implicit(Vector3 value)
	{
		byte bVar1;
		uint uVar2;
		StructWrapperPool<T> __this;
		Il2CppClass pIVar3;
		StructWrapper<T> pEVar4;

		pIVar3 = (Il2CppClass)method.klass;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			uVar2 = (pIVar3._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar3 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = (Il2CppClass)method.klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		else {
			pIVar3 = pIVar3.rgctx_data[9].klass;
			bVar1 = (pIVar3._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		else {
			__this = *(StructWrapperPool<T>*)pIVar3.static_fields;
		}
		if (__this != null) {
			pIVar3 = (Il2CppClass)method.klass;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			pEVar4 = __this.Acquire();
			if (pEVar4 != null) {
				*(long)&pEVar4.field_0x1c = value._0_8_;
				*(float)((long)&pEVar4.value + 4) = value.z;
				return pEVar4;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<Vector3>$$.cctor: 15 lines keep C-only constructs
	private static void Vector3___cctor()
	{
		Il2CppClass pIVar1;
		StructWrapperPool<T> __this;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[1].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = (StructWrapperPool<T>)il2cpp_codegen_object_new(pIVar1);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		__this = new StructWrapperPool<Vector3>(true);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(StructWrapperPool<T>*)pIVar1.static_fields = __this;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[9].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$get_ReturnPool: 1 lines keep C-only constructs
	private StructWrapperPool<T> Il2CppFullySharedGenericType__get_ReturnPool()
	{
		ulong puVar1;

		puVar1 = il2cpp_codegen_get_instance_field_data_pointer(this, (method.klass.rgctx_data. _0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1));
		return (StructWrapperPool<T>)*puVar1;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$set_ReturnPool: 4 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__set_ReturnPool(StructWrapperPool<T> value)
	{
		IntPtr field;
		ulong puVar1;

		field = (method.klass.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1);
		il2cpp_runtime_helper_030d6090(field, 8);
		puVar1 = il2cpp_codegen_get_instance_field_data_pointer(this, field);
		*puVar1 = value;
		il2cpp_runtime_helper_030d5fc0(*(ulong)((long)field + 8), puVar1, 0);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$.ctor: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int releasing)
	{
		IntPtr field;
		RuntimeTypeHandle handle;
		IntPtr pvVar1;
		int wrappedType;
		Type ttype;
		Type type;
		int piVar2;

		handle.value = (RuntimeTypeHandle)method.klass.rgctx_data._2_T;
		ttype = Type.GetTypeFromHandle(handle);
		type = Type.GetTypeFromHandle((RuntimeTypeHandle)method.klass.rgctx_data._2_T);
		wrappedType = StructWrapperPool.GetWrappedType(type);
		base(ttype, wrappedType);
		pvVar1 = (method.klass.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1);
		field = (IntPtr)((long)pvVar1 + 0x20);
		il2cpp_runtime_helper_030d6090(field, 4);
		piVar2 = il2cpp_codegen_get_instance_field_data_pointer(this, field);
		*piVar2 = releasing;
		il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar1 + 0x28), piVar2, 0);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$.ctor: 4 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int releasing, Type tType, int wType)
	{
		IntPtr field;
		IntPtr pvVar1;
		int piVar2;

		base(tType, wType);
		pvVar1 = (method.klass.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1);
		field = (IntPtr)((long)pvVar1 + 0x20);
		il2cpp_runtime_helper_030d6090(field, 4);
		piVar2 = il2cpp_codegen_get_instance_field_data_pointer(this, field);
		*piVar2 = releasing;
		il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar1 + 0x28), piVar2, 0);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$Poke: 6 lines keep C-only constructs
	private StructWrapper<T> Il2CppFullySharedGenericType__Poke(byte value)
	{
		int piVar1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		piVar1 = il2cpp_codegen_get_instance_field_data_pointer(__this, (IntPtr)((long)(method.klass.rgctx_data. _0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields + 0x20));
		if (*piVar1 == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<byte>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return __this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$Poke: 6 lines keep C-only constructs
	private StructWrapper<T> Il2CppFullySharedGenericType__Poke(bool value)
	{
		int piVar1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		String message;

		piVar1 = il2cpp_codegen_get_instance_field_data_pointer(__this, (IntPtr)((long)(method.klass.rgctx_data. _0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields + 0x20));
		if (*piVar1 == 4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Trying to Poke the value of a readonly StructWrapper<bool>. Value cannot be modified.");
			__this_00 = new InvalidOperationException(message);
			throw (object)__this_00;
		}
		return __this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$Poke: 3 lines keep C-only constructs
	private StructWrapper<T> Il2CppFullySharedGenericType__Poke(__Il2CppFullySharedGenericType value)
	{
		uint size;
		long lVar1;
		long lVar2;
		long lVar3;
		__Il2CppFullySharedGenericType __src;
		byte[] auStack_38 = new byte[8];
		__Il2CppFullySharedGenericType local_30;

		local_30 = value.klass;
		lVar1 = *(long)((long)value.monitor + 0x20);
		lVar2 = *(long)(*(long)(lVar1 + 0xc0) + 0x18);
		size = *(uint)(lVar2 + 0xfc);
		lVar3 = -((ulong)size + 0xf & 0xfffffffffffffff0);
		__src = local_30;
		if (-1 < *(int)(lVar2 + 0x28)) {
			__src = (__Il2CppFullySharedGenericType)&local_30;
		}
		*(ulong)(auStack_38 + lVar3 + -8) = 0x42232a5;
		memcpy(auStack_38 + lVar3, __src, (ulong)size);
		lVar1 = *(long)(**(long*)(lVar1 + 0xc0) + 0x80);
		*(ulong)(auStack_38 + lVar3 + -8) = 0x42232c9;
		il2cpp_codegen_write_instance_field_data(__this, (IntPtr)(lVar1 + 0x40), auStack_38 + lVar3, size);
		return __this;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$Unwrap: 14 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Il2CppFullySharedGenericType__Unwrap()
	{
		long plVar1;
		code *pcVar2;
		long lVar3;
		IntPtr __src;
		int piVar4;
		long lVar5;
		long in_RDX;
		IntPtr extraout_RDX;
		byte puVar6;
		ulong __n;
		__Il2CppFullySharedGenericType UVar7;
		byte[] auStack_38 = new byte[8];

		plVar1 = *(long*)(*(long)(in_RDX + 0x20) + 0xc0);
		__n = (ulong)*(uint)(plVar1[3] + 0xfc);
		lVar3 = -(__n + 0xf & 0xfffffffffffffff0);
		lVar5 = *(long)(*plVar1 + 0x80);
		*(ulong)(auStack_38 + lVar3 + -8) = 0x4223331;
		__src = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar5 + 0x40));
		*(ulong)(auStack_38 + lVar3 + -8) = 0x422333f;
		memcpy(auStack_38 + lVar3, __src, __n);
		lVar5 = *(long)(**(long*)(*(long)(in_RDX + 0x20) + 0xc0) + 0x80);
		*(ulong)(auStack_38 + lVar3 + -8) = 0x4223360;
		piVar4 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar5 + 0x20));
		puVar6 = auStack_38 + lVar3;
		if (*piVar4 != 4) {
			pcVar2 = (code)**(ulong*)(*(long)(*(long)(in_RDX + 0x20) + 0xc0) + 0x20);
			*(ulong)(auStack_38 + lVar3 + -8) = 0x4223379;
			lVar5 = (*pcVar2)(this);
			if (lVar5 == 0) {
				*(ulong)(auStack_38 + lVar3 + -8) = 0x42233b7;
				throw new NullReferenceException();
			}
			pcVar2 = (code)**(ulong*)(*(long)(*(long)(in_RDX + 0x20) + 0xc0) + 0x28);
			*(ulong)(auStack_38 + lVar3 + -8) = 0x4223395;
			(*pcVar2)(lVar5,this);
			puVar6 = auStack_38 + lVar3;
		}
		*(ulong)(puVar6 + -8) = 0x42233a3;
		UVar7.klass = memcpy(method, auStack_38 + lVar3, __n);
		UVar7.monitor = extraout_RDX;
		return UVar7;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$Peek: 4 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Il2CppFullySharedGenericType__Peek()
	{
		uint uVar1;
		long plVar2;
		IntPtr __src;
		long in_RDX;
		__Il2CppFullySharedGenericType UVar3;

		plVar2 = *(long*)(*(long)(in_RDX + 0x20) + 0xc0);
		uVar1 = *(uint)(plVar2[3] + 0xfc);
		__src = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(*(long)(*plVar2 + 0x80) + 0x40));
		UVar3.klass = memmove(method, __src, (ulong)uVar1);
		UVar3.monitor = UVar3.monitor;
		return UVar3;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$Box: 10 lines keep C-only constructs
	private object Il2CppFullySharedGenericType__Box()
	{
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar1;
		Il2CppMethodPointer pIVar2;
		Il2CppClass klass;
		IntPtr pvVar3;
		long lVar4;
		object pIVar5;
		ulong uVar6;
		byte __dest;
		byte __dest_00;
		ulong __n;
		byte[] auStack_38 = new byte[8];

		pEVar1 = method.klass.rgctx_data;
		__n = (ulong)(pEVar1._3_T._2).stack_slot_size;
		uVar6 = __n + 0xf & 0xfffffffffffffff0;
		__dest_00 = auStack_38 + -uVar6;
		__dest = __dest_00 + -uVar6;
		pvVar3 = (pEVar1._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1);
		*(ulong)(__dest + -8) = 0x4223467;
		pvVar3 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)pvVar3 + 0x40));
		*(ulong)(__dest + -8) = 0x4223475;
		memcpy(__dest, pvVar3, __n);
		pIVar2 = method.klass.rgctx_data. _4_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__get_ReturnPool.methodPointer;
		*(ulong)(__dest + -8) = 0x4223489;
		lVar4 = (*pIVar2)(this);
		if (lVar4 != 0) {
			pIVar2 = method.klass.rgctx_data. _4_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__get_ReturnPool.methodPointer;
			*(ulong)(__dest + -8) = 0x42234a2;
			lVar4 = (*pIVar2)(this);
			if (lVar4 == 0) {
				*(ulong)(__dest + -8) = 0x42234f7;
				throw new NullReferenceException();
			}
			pIVar2 = method.klass.rgctx_data._5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release .methodPointer;
			*(ulong)(__dest + -8) = 0x42234be;
			(*pIVar2)(lVar4,this);
		}
		*(ulong)(__dest + -8) = 0x42234cc;
		memcpy(__dest_00, __dest, __n);
		klass = method.klass.rgctx_data._3_T;
		*(ulong)(__dest + -8) = 0x42234e3;
		return pIVar5;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$Dispose: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Dispose()
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer vtableDispatch;
		byte pbVar2;
		long lVar3;

		pbVar2 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)(method.klass.rgctx_data. _0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields + 0x20));
		if ((*pbVar2 & 8) != 0) {
			lVar3 = (*method.klass.rgctx_data. _4_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__get_ReturnPool.methodPointer)(this);
			if (lVar3 != 0) {
				lVar3 = (*method.klass.rgctx_data. _4_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__get_ReturnPool.methodPointer)(this);
				if (lVar3 == 0) {
					throw new NullReferenceException();
				}
				pMVar1 = method.klass.rgctx_data. _5_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Release;
				vtableDispatch = pMVar1.methodPointer;
				(*vtableDispatch)(lVar3,this,pMVar1,vtableDispatch);
				return;
			}
		}
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$DisconnectFromPool: 7 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__DisconnectFromPool()
	{
		IntPtr field;
		IntPtr pvVar1;
		int piVar2;
		uint puVar3;

		piVar2 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)(method.klass.rgctx_data. _0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1). fields + 0x20));
		if (*piVar2 == 4) {
			return;
		}
		pvVar1 = (method.klass.rgctx_data._0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1);
		field = (IntPtr)((long)pvVar1 + 0x20);
		il2cpp_runtime_helper_030d6090(field, 4);
		puVar3 = il2cpp_codegen_get_instance_field_data_pointer(this, field);
		*puVar3 = 0;
		il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar1 + 0x28), puVar3, 0);
		(*method.klass.rgctx_data._6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool. methodPointer)(this,0);
		return;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$ToString: 9 lines keep C-only constructs
	private String Il2CppFullySharedGenericType__ToString()
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer pIVar2;
		InvokerMethod pIVar3;
		Il2CppClass pIVar4;
		Il2CppClass pIVar5;
		StructWrapper<T> pEVar6;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar7;
		uint uVar8;
		ulong uVar9;
		IntPtr __dest;
		String __src;
		long lVar10;
		ulong __n;
		String local_38;

		pEVar6 = method.klass;
		pIVar5 = pEVar6.rgctx_data._3_T;
		uVar8 = (pIVar5._2).stack_slot_size;
		__n = (ulong)uVar8;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			uVar8 = (pIVar5._2).stack_slot_size;
			pEVar6 = method.klass;
		}
		lVar10 = (long)&local_38 - ((ulong)(uVar8 + 0x10) + 0xf & 0xfffffffffffffff0);
		uVar9 = __n + 0xf & 0xfffffffffffffff0;
		__src = (String)(lVar10 - uVar9);
		__dest = (IntPtr)((long)__src - uVar9);
		pMVar1 = pEVar6.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap;
		pIVar2 = pMVar1.methodPointer;
		pIVar3 = pMVar1.invoker_method;
		local_38 = __src;
		*(ulong)((long)__dest + -8) = 0x42236d5;
		(*pIVar3)(pIVar2,pMVar1,this,&local_38,__src);
		*(ulong)((long)__dest + -8) = 0x42236e3;
		memcpy(__dest, __src, __n);
		pEVar7 = method.klass.rgctx_data;
		pIVar5 = pEVar7._3_T;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			*(ulong)((long)__dest + -8) = 0x4223700;
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			pEVar7 = method.klass.rgctx_data;
		}
		pIVar4 = pEVar7._9_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
		*(ulong)((long)__dest + -8) = 0x4223724;
		il2cpp_runtime_helper_030d6e00(pIVar5, pIVar4, lVar10, __dest, 0, &local_38);
		return local_38;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$ToString: 24 lines keep C-only constructs
	private String Il2CppFullySharedGenericType__ToString(bool writeTypeInfo)
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer pIVar2;
		InvokerMethod pIVar3;
		Il2CppClass pIVar4;
		long lVar5;
		MethodInfo_4123740 pMVar6;
		StructWrapper<T> pEVar7;
		object arg0;
		ushort uVar8;
		Il2CppClass pIVar9;
		ulong uVar10;
		ExitGames_Client_Photon_StructWrapping_StructWrapper_T__RGCTXs pEVar11;
		uint uVar12;
		IntPtr __s;
		byte puVar13;
		undefined7 in_register_00000031;
		ulong uVar14;
		long lVar15;
		String pSVar16;
		byte[] auStack_68 = new byte[8];
		ulong local_60;
		MethodInfo_4123740 local_58;
		StructWrapper<T> local_50;
		int local_44;
		object local_40;
		String local_38;

		local_40 = (object)CONCAT44(local_40._4_4_, (int)CONCAT71(in_register_00000031, writeTypeInfo));
		local_50 = this;
		if (g_data_0753f9ff == false) {
			g_data_0753f9ff = true;
		}
		pIVar9 = method.klass.rgctx_data._3_T;
		uVar12 = (pIVar9._2).stack_slot_size;
		uVar14 = (ulong)uVar12;
		uVar8._0_1_ = (pIVar9._2).bitflags1;
		uVar8._1_1_ = (pIVar9._2).bitflags2;
		local_58 = method;
		if ((uVar8 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			uVar12 = (pIVar9._2).stack_slot_size;
			pIVar9 = method.klass.rgctx_data._3_T;
			uVar8._0_1_ = (pIVar9._2).bitflags1;
			uVar8._1_1_ = (pIVar9._2).bitflags2;
		}
		lVar5 = -((ulong)(uVar12 + 0x10) + 0xf & 0xfffffffffffffff0);
		puVar13 = auStack_68 + lVar5;
		if ((uVar8 & 1) == 0) {
			*(ulong)(auStack_68 + lVar5 + -8) = 0x42237eb;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			puVar13 = auStack_68 + lVar5;
		}
		lVar15 = (long)puVar13 - ((ulong)((pIVar9._2).stack_slot_size + 0x10) + 0xf & 0xfffffffffffffff0);
		uVar10 = uVar14 + 0xf & 0xfffffffffffffff0;
		pSVar16 = (String)(lVar15 - uVar10);
		__s = (IntPtr)((long)pSVar16 - uVar10);
		*(ulong)((long)__s + -8) = 0x4223830;
		memset(__s, 0, uVar14);
		pEVar7 = local_50;
		pMVar6 = local_58;
		local_38 = pSVar16;
		if ((char)local_40 == false) {
			pMVar1 = local_58.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap;
			pIVar2 = pMVar1.methodPointer;
			pIVar3 = pMVar1.invoker_method;
			*(ulong)((long)__s + -8) = 0x422391b;
			(*pIVar3)(pIVar2,pMVar1,pEVar7,&local_38,pSVar16);
			*(ulong)((long)__s + -8) = 0x4223929;
			memcpy(__s, pSVar16, uVar14);
			pEVar11 = pMVar6.klass.rgctx_data;
			pIVar9 = pEVar11._3_T;
			if (((pIVar9._2).bitflags1 & 1) == 0) {
				*(ulong)((long)__s + -8) = 0x4223946;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pEVar11 = pMVar6.klass.rgctx_data;
			}
			pIVar4 = pEVar11._9_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			*(ulong)((long)__s + -8) = 0x422396a;
			il2cpp_runtime_helper_030d6e00(pIVar9, pIVar4, lVar15, __s, 0, &local_38);
		}
		else {
			local_44 = local_50.wrappedType;
			local_60 = uVar14;
			*(ulong)((long)__s + -8) = 0x422385d;
			local_40 = (object)local_44;
			pMVar6 = local_58;
			pMVar1 = local_58.klass.rgctx_data._7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__Unwrap;
			pIVar2 = pMVar1.methodPointer;
			pIVar3 = pMVar1.invoker_method;
			*(ulong)((long)__s + -8) = 0x4223888;
			(*pIVar3)(pIVar2,pMVar1,pEVar7,&local_38,pSVar16);
			uVar14 = local_60;
			*(ulong)((long)__s + -8) = 0x4223897;
			memcpy(__s, pSVar16, uVar14);
			pEVar11 = pMVar6.klass.rgctx_data;
			pIVar9 = pEVar11._3_T;
			if (((pIVar9._2).bitflags1 & 1) == 0) {
				*(ulong)((long)__s + -8) = 0x42238b4;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pEVar11 = pMVar6.klass.rgctx_data;
			}
			pIVar4 = pEVar11._9_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			*(ulong)((long)__s + -8) = 0x42238d8;
			il2cpp_runtime_helper_030d6e00(pIVar9, pIVar4, auStack_68 + lVar5, __s, 0, &local_38);
			pSVar16 = local_38;
			arg0 = local_40;
			*(ulong)((long)__s + -8) = 0x42238f1;
			local_38 = String.Format("(StructWrapper<{0}>){1}", arg0, (object)pSVar16);
		}
		return local_38;
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$op_Implicit: 27 lines keep C-only constructs
	private static StructWrapper<T> Il2CppFullySharedGenericType__op_Implicit(__Il2CppFullySharedGenericType value)
	{
		byte bVar1;
		uint uVar2;
		IntPtr pvVar3;
		Il2CppMethodPointer pIVar4;
		MethodInfo pMVar5;
		InvokerMethod pIVar6;
		long lVar7;
		ulong puVar8;
		ulong puVar9;
		Il2CppClass pIVar10;
		Il2CppClass pIVar11;
		ushort uVar12;
		ushort uVar13;
		IntPtr pvVar14;
		__Il2CppFullySharedGenericType __src;
		__Il2CppFullySharedGenericType pUVar15;
		ulong __dest;
		ulong __n;
		StructWrapper<T>[] local_48 = new StructWrapper<T>[2];
		__Il2CppFullySharedGenericType local_38;

		pvVar14 = value.monitor;
		pUVar15 = value.klass;
		pIVar10 = *(Il2CppClass*)((long)pvVar14 + 0x20);
		uVar12._0_1_ = (pIVar10._2).bitflags1;
		uVar12._1_1_ = (pIVar10._2).bitflags2;
		local_38 = pUVar15;
		if ((uVar12 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pIVar11 = *(Il2CppClass*)((long)pvVar14 + 0x20);
			uVar12._0_1_ = (pIVar11._2).bitflags1;
			uVar12._1_1_ = (pIVar11._2).bitflags2;
		}
		else {
			pIVar11 = pIVar10;
		}
		__n = (ulong)((pIVar10.rgctx_data[3].klass)._2).stack_slot_size;
		lVar7 = -(__n + 0xf & 0xfffffffffffffff0);
		__dest = (ulong)((long)local_48 + lVar7);
		if ((uVar12 & 1) == 0) {
			*(ulong)((long)local_48 + lVar7 + -8) = 0x4223ab3;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar11);
			pIVar10 = pIVar10.rgctx_data[9].klass;
			bVar1 = (pIVar10._2).bitflags1;
			puVar8 = (ulong)((long)local_48 + lVar7);
			puVar9 = (ulong)((long)local_48 + lVar7);
		}
		else {
			pIVar10 = pIVar11.rgctx_data[9].klass;
			bVar1 = (pIVar10._2).bitflags1;
			puVar8 = __dest;
			puVar9 = __dest;
		}
		if ((bVar1 & 1) == 0) {
			*(ulong)((long)puVar8 + 0xfffffffffffffff8) = 0x4223ad3;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			uVar2 = (pIVar10._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar10 + 0xe4);
			puVar8 = puVar9;
		}
		if (uVar2 == 0) {
			*(ulong)((long)puVar8 + -8) = 0x4223ae8;
			pIVar10 = *(Il2CppClass*)((long)pvVar14 + 0x20);
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)pvVar14 + 0x20);
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			*(ulong)((long)puVar8 + -8) = 0x4223b01;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pIVar10 = pIVar10.rgctx_data[9].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = pIVar10.rgctx_data[9].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			*(ulong)((long)puVar8 + -8) = 0x4223a3e;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		pvVar3 = *(IntPtr)pIVar10.static_fields;
		pIVar10 = *(Il2CppClass*)((long)pvVar14 + 0x20);
		if (((pIVar10._2).bitflags1 & 1) == 0) {
			*(ulong)((long)puVar8 + -8) = 0x4223a5d;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		__src = (__Il2CppFullySharedGenericType)&local_38;
		if ((int)pIVar10.rgctx_data[3].type[2].bits < 0) {
			__src = pUVar15;
		}
		*(ulong)((long)puVar8 + -8) = 0x4223a7f;
		memcpy(__dest, __src, __n);
		if (pvVar3 == null) {
			*(ulong)((long)puVar8 + -8) = 0x4223bb9;
			throw new NullReferenceException();
		}
		pIVar10 = *(Il2CppClass*)((long)pvVar14 + 0x20);
		uVar13._0_1_ = (pIVar10._2).bitflags1;
		uVar13._1_1_ = (pIVar10._2).bitflags2;
		if ((uVar13 & 1) == 0) {
			*(ulong)((long)puVar8 + -8) = 0x4223aa1;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pIVar11 = *(Il2CppClass*)((long)pvVar14 + 0x20);
			uVar13._0_1_ = (pIVar11._2).bitflags1;
			uVar13._1_1_ = (pIVar11._2).bitflags2;
		}
		else {
			pIVar11 = pIVar10;
		}
		pIVar4 = (pIVar10.rgctx_data[10].method).methodPointer;
		if ((uVar13 & 1) == 0) {
			*(ulong)((long)puVar8 + -8) = 0x4223b3c;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar11);
			pIVar11 = *(Il2CppClass*)((long)pvVar14 + 0x20);
			uVar13._0_1_ = (pIVar11._2).bitflags1;
			uVar13._1_1_ = (pIVar11._2).bitflags2;
			pMVar5 = pIVar10.rgctx_data[10].method;
		}
		else {
			pMVar5 = pIVar11.rgctx_data[10].method;
		}
		if ((uVar13 & 1) == 0) {
			*(ulong)((long)puVar8 + -8) = 0x4223b71;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (-1 < (int)pIVar11.rgctx_data[3].type[2].bits) {
			__dest = (ulong)*__dest;
		}
		pIVar6 = pMVar5.invoker_method;
		local_48[1] = (StructWrapper<T>)__dest;
		*(ulong)((long)puVar8 + -8) = 0x4223ba1;
		(*pIVar6)(pIVar4,pMVar5,pvVar3,local_48 + 1,local_48);
		return local_48[0];
	}

	// ExitGames.Client.Photon.StructWrapping.StructWrapper<__Il2CppFullySharedGenericType>$$.cctor: 24 lines keep C-only constructs
	private static void Il2CppFullySharedGenericType___cctor()
	{
		Il2CppMethodPointer pIVar1;
		Il2CppClass pIVar2;
		object pIVar3;
		Il2CppClass klass;
		ushort uVar4;

		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[1].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar3 = il2cpp_codegen_object_new(pIVar2);
		pIVar2 = (Il2CppClass)method.klass;
		uVar4._0_1_ = (pIVar2._2).bitflags1;
		uVar4._1_1_ = (pIVar2._2).bitflags2;
		if ((uVar4 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			klass = (Il2CppClass)method.klass;
			uVar4._0_1_ = (klass._2).bitflags1;
			uVar4._1_1_ = (klass._2).bitflags2;
		}
		else {
			klass = pIVar2;
		}
		pIVar1 = (pIVar2.rgctx_data[0xb].method).methodPointer;
		if ((uVar4 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		(*pIVar1)(pIVar3,1,klass.rgctx_data[0xb].rgctxDataDummy);
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[9].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		*(object*)pIVar2.static_fields = pIVar3;
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[9].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}
}
