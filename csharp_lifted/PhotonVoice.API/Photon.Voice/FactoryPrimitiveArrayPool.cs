// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.FactoryPrimitiveArrayPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/FactoryPrimitiveArrayPool.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectFactory.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000041")]
public class FactoryPrimitiveArrayPool<T> : ObjectFactory<T[], int>, IDisposable
{
	[Token(Token = "0x4000123")]
	[FieldOffset(Offset = "0x0")]
	private PrimitiveArrayPool<T> pool;

	[Token(Token = "0x1700005F")]
	public int Info
	{
		[Token(Token = "0x6000163")]
		get
		{
			return default(int);
		}
	}

	[Token(Token = "0x6000161")]
	public FactoryPrimitiveArrayPool(int capacity, string name)
	{
	}

	[Token(Token = "0x6000162")]
	public FactoryPrimitiveArrayPool(int capacity, string name, int info)
	{
	}

	[Token(Token = "0x6000164")]
	public T[] New()
	{
		return null;
	}

	[Token(Token = "0x6000165")]
	public T[] New(int size)
	{
		return null;
	}

	[Token(Token = "0x6000166")]
	public void Free(T[] obj)
	{
	}

	[Token(Token = "0x6000167")]
	public void Free(T[] obj, int info)
	{
	}

	[Token(Token = "0x6000168")]
	public void Dispose()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/FactoryPrimitiveArrayPool.c.

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$.ctor: 5 lines keep C-only constructs
	private void short___ctor(int capacity, String name)
	{
		Il2CppClass klass;
		PrimitiveArrayPool<T> __this_00;

		base();
		klass = method.klass.rgctx_data._0_Photon_Voice_PrimitiveArrayPool_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(klass);
		__this_00 = new PrimitiveArrayPool<short>(capacity, name);
		this.pool = __this_00;
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$.ctor: 5 lines keep C-only constructs
	private void short___ctor(int capacity, String name, int info)
	{
		Il2CppClass klass;
		PrimitiveArrayPool<T> __this_00;

		base();
		klass = method.klass.rgctx_data._0_Photon_Voice_PrimitiveArrayPool_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(klass);
		__this_00 = new PrimitiveArrayPool<short>(capacity, name, info);
		this.pool = __this_00;
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$get_Info: clean
	private int short__get_Info()
	{
		PrimitiveArrayPool<T> pPVar1;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		return pPVar1.info;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$New: clean
	private Int16[] short__New()
	{
		ObjectPool<TType, TInfo> __this_00;
		Int16[] pSVar1;

		__this_00 = (ObjectPool<TType, TInfo>)this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = (Int16[])__this_00.AcquireOrCreate();
		return pSVar1;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$New: clean
	private Int16[] short__New(int size)
	{
		ObjectPool<TType, TInfo> __this_00;
		Int16[] pSVar1;

		__this_00 = (ObjectPool<TType, TInfo>)this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = (Int16[])__this_00.AcquireOrCreate(size);
		return pSVar1;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$Free: 2 lines keep C-only constructs
	private void short__Free(Int16[] obj)
	{
		PrimitiveArrayPool<T> pPVar1;
		Il2CppMethodPointer vtableDispatch;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = (pPVar1.klass.vtable)._9_Release.methodPtr;
		(*vtableDispatch)(pPVar1,obj,(pPVar1.klass.vtable)._9_Release.method,vtableDispatch);
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$Free: 1 lines keep C-only constructs
	private void short__Free(Int16[] obj, int info)
	{
		PrimitiveArrayPool<T> pPVar1;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		(*(pPVar1.klass.vtable)._8_Release.methodPtr)();
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<short>$$Dispose: clean
	private void short__Dispose()
	{
		ObjectPool<TType, TInfo> __this_00;

		__this_00 = (ObjectPool<TType, TInfo>)this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Dispose();
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$.ctor: 5 lines keep C-only constructs
	private void float___ctor(int capacity, String name)
	{
		Il2CppClass klass;
		PrimitiveArrayPool<T> __this_00;

		base();
		klass = method.klass.rgctx_data._0_Photon_Voice_PrimitiveArrayPool_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(klass);
		__this_00 = new PrimitiveArrayPool<float>(capacity, name);
		this.pool = __this_00;
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$.ctor: 5 lines keep C-only constructs
	private void float___ctor(int capacity, String name, int info)
	{
		Il2CppClass klass;
		PrimitiveArrayPool<T> __this_00;

		base();
		klass = method.klass.rgctx_data._0_Photon_Voice_PrimitiveArrayPool_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(klass);
		__this_00 = new PrimitiveArrayPool<float>(capacity, name, info);
		this.pool = __this_00;
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$get_Info: clean
	private int float__get_Info()
	{
		PrimitiveArrayPool<T> pPVar1;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		return pPVar1.info;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$New: clean
	private Single[] float__New()
	{
		ObjectPool<TType, TInfo> __this_00;
		Single[] pSVar1;

		__this_00 = (ObjectPool<TType, TInfo>)this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = (Single[])__this_00.AcquireOrCreate();
		return pSVar1;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$New: clean
	private Single[] float__New(int size)
	{
		ObjectPool<TType, TInfo> __this_00;
		Single[] pSVar1;

		__this_00 = (ObjectPool<TType, TInfo>)this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = (Single[])__this_00.AcquireOrCreate(size);
		return pSVar1;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$Free: 2 lines keep C-only constructs
	private void float__Free(Single[] obj)
	{
		PrimitiveArrayPool<T> pPVar1;
		Il2CppMethodPointer vtableDispatch;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = (pPVar1.klass.vtable)._9_Release.methodPtr;
		(*vtableDispatch)(pPVar1,obj,(pPVar1.klass.vtable)._9_Release.method,vtableDispatch);
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$Free: 1 lines keep C-only constructs
	private void float__Free(Single[] obj, int info)
	{
		PrimitiveArrayPool<T> pPVar1;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		(*(pPVar1.klass.vtable)._8_Release.methodPtr)();
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<float>$$Dispose: clean
	private void float__Dispose()
	{
		ObjectPool<TType, TInfo> __this_00;

		__this_00 = (ObjectPool<TType, TInfo>)this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Dispose();
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$.ctor: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int capacity, String name)
	{
		Il2CppClass klass;
		PrimitiveArrayPool<T> pPVar1;

		base();
		klass = method.klass.rgctx_data._0_Photon_Voice_PrimitiveArrayPool_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pPVar1 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(klass);
		(*method.klass.rgctx_data._1_Photon_Voice_PrimitiveArrayPool_T___ctor.methodPointer)(pPVar1,(ulong)(uint)capacity,name);
		this.pool = pPVar1;
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$.ctor: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int capacity, String name, int info)
	{
		Il2CppClass klass;
		PrimitiveArrayPool<T> pPVar1;

		base();
		klass = method.klass.rgctx_data._0_Photon_Voice_PrimitiveArrayPool_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pPVar1 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(klass);
		(*method.klass.rgctx_data._3_Photon_Voice_PrimitiveArrayPool_T___ctor.methodPointer)(pPVar1,(ulong)(uint)capacity,name,(ulong)(uint)info);
		this.pool = pPVar1;
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$get_Info: 4 lines keep C-only constructs
	private int Il2CppFullySharedGenericType__get_Info()
	{
		PrimitiveArrayPool<T> pPVar1;
		MethodInfo pMVar2;
		ulong in_RAX;
		int iStack_4;

		iStack_4 = (int32_t)((ulong)in_RAX >> 0x20);
		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pMVar2 = method.klass.rgctx_data._5_Photon_Voice_ObjectPool_T____int__get_Info;
		(*pMVar2.invoker_method)(pMVar2.methodPointer,pMVar2,pPVar1,null,&iStack_4);
		return iStack_4;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$New: 4 lines keep C-only constructs
	private __Il2CppFullySharedGenericType[] Il2CppFullySharedGenericType__New()
	{
		PrimitiveArrayPool<T> pPVar1;
		MethodInfo pMVar2;
		__Il2CppFullySharedGenericType[] in_RAX;
		__Il2CppFullySharedGenericType[] pUStack_8;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pMVar2 = method.klass.rgctx_data._6_Photon_Voice_ObjectPool_T____int__AcquireOrCreate;
		pUStack_8 = in_RAX;
		(*pMVar2.invoker_method)(pMVar2.methodPointer,pMVar2,pPVar1,null,&pUStack_8);
		return pUStack_8;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$New: 3 lines keep C-only constructs
	private __Il2CppFullySharedGenericType[] Il2CppFullySharedGenericType__New(int size)
	{
		PrimitiveArrayPool<T> pPVar1;
		MethodInfo pMVar2;
		int iStack_14;
		int piStack_10;
		__Il2CppFullySharedGenericType[] pUStack_8;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pMVar2 = method.klass.rgctx_data._8_Photon_Voice_ObjectPool_T____int__AcquireOrCreate;
		piStack_10 = &iStack_14;
		iStack_14 = size;
		(*pMVar2.invoker_method)(pMVar2.methodPointer,pMVar2,pPVar1,&piStack_10,&pUStack_8);
		return pUStack_8;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$Free: 2 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Free(__Il2CppFullySharedGenericType[] obj)
	{
		PrimitiveArrayPool<T> pPVar1;
		MethodInfo pMVar2;
		byte uStack_9;
		__Il2CppFullySharedGenericType[] pUStack_8;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pMVar2 = (pPVar1.klass.vtable)._9_Release.method;
		pUStack_8 = obj;
		(*pMVar2.invoker_method)(pMVar2.virtualMethodPointer,pMVar2,pPVar1,&pUStack_8,&uStack_9);
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$Free: 3 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Free(__Il2CppFullySharedGenericType[] obj, int info)
	{
		PrimitiveArrayPool<T> pPVar1;
		MethodInfo pMVar2;
		byte uStack_1d;
		int iStack_1c;
		__Il2CppFullySharedGenericType[] pUStack_18;
		int piStack_10;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		piStack_10 = &iStack_1c;
		pMVar2 = (pPVar1.klass.vtable)._8_Release.method;
		iStack_1c = info;
		pUStack_18 = obj;
		(*pMVar2.invoker_method)(pMVar2.virtualMethodPointer,pMVar2,pPVar1,&pUStack_18,&uStack_1d);
		return;
	}

	// Photon.Voice.FactoryPrimitiveArrayPool<__Il2CppFullySharedGenericType>$$Dispose: 1 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Dispose()
	{
		if (this.pool == null) {
			throw new NullReferenceException();
		}
		(*method.klass.rgctx_data._11_Photon_Voice_ObjectPool_T____int__Dispose.methodPointer)();
		return;
	}
}
