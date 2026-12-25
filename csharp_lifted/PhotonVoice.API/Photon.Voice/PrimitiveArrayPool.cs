// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.PrimitiveArrayPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/PrimitiveArrayPool.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectPool.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000043")]
public class PrimitiveArrayPool<T> : ObjectPool<T[], int>
{
	[Token(Token = "0x6000176")]
	public PrimitiveArrayPool(int capacity, string name)
	{
	}

	[Token(Token = "0x6000177")]
	public PrimitiveArrayPool(int capacity, string name, int info)
	{
	}

	[Token(Token = "0x6000178")]
	protected override T[] createObject(int info)
	{
		return null;
	}

	[Token(Token = "0x6000179")]
	protected override void destroyObject(T[] obj)
	{
	}

	[Token(Token = "0x600017A")]
	protected override bool infosMatch(int i0, int i1)
	{
		return default(bool);
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/PrimitiveArrayPool.c.

	// Photon.Voice.PrimitiveArrayPool<short>$$.ctor: clean
	private void short___ctor(int capacity, String name)
	{
		base(capacity, name);
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<short>$$.ctor: clean
	private void short___ctor(int capacity, String name, int info)
	{
		base(capacity, name, info);
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<short>$$createObject: 5 lines keep C-only constructs
	private Int16[] short__createObject(int info)
	{
		Il2CppClass klass;
		Int16[] pSVar1;

		klass = method.klass.rgctx_data._3_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Int16[])new klass[info];
		return pSVar1;
	}

	// Photon.Voice.PrimitiveArrayPool<short>$$destroyObject: clean
	private void short__destroyObject(Int16[] obj)
	{
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<short>$$infosMatch: clean
	private bool short__infosMatch(int i0, int i1)
	{
		return i0 == i1;
	}

	// Photon.Voice.PrimitiveArrayPool<float>$$.ctor: clean
	private void float___ctor(int capacity, String name)
	{
		base(capacity, name);
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<float>$$.ctor: clean
	private void float___ctor(int capacity, String name, int info)
	{
		base(capacity, name, info);
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<float>$$createObject: 5 lines keep C-only constructs
	private Single[] float__createObject(int info)
	{
		Il2CppClass klass;
		Single[] pSVar1;

		klass = method.klass.rgctx_data._3_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Single[])new klass[info];
		return pSVar1;
	}

	// Photon.Voice.PrimitiveArrayPool<float>$$destroyObject: clean
	private void float__destroyObject(Single[] obj)
	{
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<float>$$infosMatch: clean
	private bool float__infosMatch(int i0, int i1)
	{
		return i0 == i1;
	}

	// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$.ctor: 1 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int capacity, String name)
	{
		(*method.klass.rgctx_data._0_Photon_Voice_ObjectPool_T____int___ctor.methodPointer)();
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$.ctor: 4 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int capacity, String name, int info)
	{
		MethodInfo pMVar1;
		int local_20;
		int local_1c;
		int local_18;
		int local_8;

		pMVar1 = method.klass.rgctx_data._2_Photon_Voice_ObjectPool_T____int___ctor;
		local_18 = &local_1c;
		local_8 = &local_20;
		local_20 = info;
		local_1c = capacity;
		(*pMVar1.invoker_method)(pMVar1.methodPointer,pMVar1,this,&local_18,local_8);
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$createObject: 5 lines keep C-only constructs
	private __Il2CppFullySharedGenericType[] Il2CppFullySharedGenericType__createObject(int info)
	{
		Il2CppClass klass;
		__Il2CppFullySharedGenericType[] pUVar1;

		klass = method.klass.rgctx_data._3_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pUVar1 = (__Il2CppFullySharedGenericType[])new klass[info];
		return pUVar1;
	}

	// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$destroyObject: clean
	private void Il2CppFullySharedGenericType__destroyObject(__Il2CppFullySharedGenericType[] obj)
	{
		return;
	}

	// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$infosMatch: clean
	private bool Il2CppFullySharedGenericType__infosMatch(int i0, int i1)
	{
		return i0 == i1;
	}
}
