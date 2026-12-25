// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.FactoryReusableArray
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/FactoryReusableArray.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectFactory.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000040")]
public class FactoryReusableArray<T> : ObjectFactory<T[], int>, IDisposable
{
	[Token(Token = "0x4000122")]
	[FieldOffset(Offset = "0x0")]
	private T[] arr;

	[Token(Token = "0x1700005E")]
	public int Info
	{
		[Token(Token = "0x600015B")]
		get
		{
			return default(int);
		}
	}

	[Token(Token = "0x600015A")]
	public FactoryReusableArray(int size)
	{
	}

	[Token(Token = "0x600015C")]
	public T[] New()
	{
		return null;
	}

	[Token(Token = "0x600015D")]
	public T[] New(int size)
	{
		return null;
	}

	[Token(Token = "0x600015E")]
	public void Free(T[] obj)
	{
	}

	[Token(Token = "0x600015F")]
	public void Free(T[] obj, int info)
	{
	}

	[Token(Token = "0x6000160")]
	public void Dispose()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/FactoryReusableArray.c.

	// Photon.Voice.FactoryReusableArray<short>$$.ctor: 5 lines keep C-only constructs
	private void short___ctor(int size)
	{
		Il2CppClass klass;
		Int16[] pSVar1;

		base();
		klass = method.klass.rgctx_data._0_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Int16[])new klass[size];
		this.arr = pSVar1;
		return;
	}

	// Photon.Voice.FactoryReusableArray<short>$$get_Info: clean
	private int short__get_Info()
	{
		Int16[] pSVar1;

		pSVar1 = this.arr;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return (int32_t)pSVar1.Length;
	}

	// Photon.Voice.FactoryReusableArray<short>$$New: clean
	private Int16[] short__New()
	{
		return this.arr;
	}

	// Photon.Voice.FactoryReusableArray<short>$$New: 6 lines keep C-only constructs
	private Int16[] short__New(int size)
	{
		Il2CppClass klass;
		Int16[] pSVar1;
		FactoryReusableArray<short> targetAddress;

		pSVar1 = this.arr;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar1.Length != size) {
			targetAddress = &this.fields;
			klass = method.klass.rgctx_data._0_T__;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pSVar1 = (Int16[])new klass[size];
			targetAddress.arr = pSVar1;
			pSVar1 = targetAddress.arr;
		}
		return pSVar1;
	}

	// Photon.Voice.FactoryReusableArray<short>$$Free: clean
	private void short__Free(Int16[] obj)
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<short>$$Free: clean
	private void short__Free(Int16[] obj, int info)
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<short>$$Dispose: clean
	private void short__Dispose()
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<float>$$.ctor: 5 lines keep C-only constructs
	private void float___ctor(int size)
	{
		Il2CppClass klass;
		Single[] pSVar1;

		base();
		klass = method.klass.rgctx_data._0_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Single[])new klass[size];
		this.arr = pSVar1;
		return;
	}

	// Photon.Voice.FactoryReusableArray<float>$$get_Info: clean
	private int float__get_Info()
	{
		Single[] pSVar1;

		pSVar1 = this.arr;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return (int32_t)pSVar1.Length;
	}

	// Photon.Voice.FactoryReusableArray<float>$$New: clean
	private Single[] float__New()
	{
		return this.arr;
	}

	// Photon.Voice.FactoryReusableArray<float>$$New: 6 lines keep C-only constructs
	private Single[] float__New(int size)
	{
		Il2CppClass klass;
		Single[] pSVar1;
		FactoryReusableArray<float> targetAddress;

		pSVar1 = this.arr;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar1.Length != size) {
			targetAddress = &this.fields;
			klass = method.klass.rgctx_data._0_T__;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pSVar1 = (Single[])new klass[size];
			targetAddress.arr = pSVar1;
			pSVar1 = targetAddress.arr;
		}
		return pSVar1;
	}

	// Photon.Voice.FactoryReusableArray<float>$$Free: clean
	private void float__Free(Single[] obj)
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<float>$$Free: clean
	private void float__Free(Single[] obj, int info)
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<float>$$Dispose: clean
	private void float__Dispose()
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$.ctor: 5 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int size)
	{
		Il2CppClass klass;
		Object[] pSVar1;

		base();
		klass = method.klass.rgctx_data._0_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Object[])new klass[size];
		this.arr = pSVar1;
		return;
	}

	// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$get_Info: clean
	private int Il2CppFullySharedGenericType__get_Info()
	{
		Object[] pSVar1;

		pSVar1 = this.arr;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return (int32_t)pSVar1.Length;
	}

	// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$New: clean
	private __Il2CppFullySharedGenericType[] Il2CppFullySharedGenericType__New()
	{
		return (__Il2CppFullySharedGenericType[])this.arr;
	}

	// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$New: 6 lines keep C-only constructs
	private __Il2CppFullySharedGenericType[] Il2CppFullySharedGenericType__New(int size)
	{
		Il2CppClass klass;
		Object[] pSVar1;
		__Il2CppFullySharedGenericType[] pUVar2;
		FactoryReusableArray<T> targetAddress;

		pUVar2 = (__Il2CppFullySharedGenericType[])this.arr;
		if (pUVar2 == null) {
			throw new NullReferenceException();
		}
		if ((int)pUVar2.Length != size) {
			targetAddress = &this.fields;
			klass = method.klass.rgctx_data._0_T__;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pSVar1 = (Object[])new klass[size];
			targetAddress.arr = pSVar1;
			pUVar2 = (__Il2CppFullySharedGenericType[])targetAddress.arr;
		}
		return pUVar2;
	}

	// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$Free: clean
	private void Il2CppFullySharedGenericType__Free(__Il2CppFullySharedGenericType[] obj)
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$Free: clean
	private void Il2CppFullySharedGenericType__Free(__Il2CppFullySharedGenericType[] obj, int info)
	{
		return;
	}

	// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}
}
