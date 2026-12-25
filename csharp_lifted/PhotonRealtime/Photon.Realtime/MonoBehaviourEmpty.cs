// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.MonoBehaviourEmpty
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/MonoBehaviourEmpty.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RegionHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Runtime.InteropServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Realtime;

[Token(Token = "0x2000043")]
internal class MonoBehaviourEmpty : MonoBehaviour
{
	[Token(Token = "0x400020B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	internal Action<RegionHandler> onCompleteCall;

	[Token(Token = "0x400020C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
	private RegionHandler obj;

	[Token(Token = "0x60001AC")]
	[Address(RVA = "0x56BE4A0", Offset = "0x56BD4A0", VA = "0x56BE4A0")]
	public static MonoBehaviourEmpty BuildInstance([Optional] string id)
	{
		// Lifted from source/cpp/Photon/Realtime/MonoBehaviourEmpty.c (Photon.Realtime.MonoBehaviourEmpty$$BuildInstance): clean
		Object target;
		MonoBehaviourEmpty pPVar1;

		if (id == null) {
			id = "MonoBehaviourEmpty";
		}
		target = new GameObject(id);
		Object.DontDestroyOnLoad(target);
		if (target == null) {
			throw new NullReferenceException();
		}
		pPVar1 = target.AddComponent<MonoBehaviourEmpty>() ;
		return pPVar1;
	}

	[Token(Token = "0x60001AD")]
	[Address(RVA = "0x56BE440", Offset = "0x56BD440", VA = "0x56BE440")]
	public void SelfDestroy()
	{
		// Lifted from source/cpp/Photon/Realtime/MonoBehaviourEmpty.c (Photon.Realtime.MonoBehaviourEmpty$$SelfDestroy): clean
		Object obj;

		obj = (Object)this.gameObject;
		if ((typeof(Object)._2).cctor_finished_or_no_cctor == 0) {
			Object.Destroy(obj);
			return;
		}
		Object.Destroy(obj);
		return;
	}

	[Token(Token = "0x60001AE")]
	[Address(RVA = "0x56C03D0", Offset = "0x56BF3D0", VA = "0x56C03D0")]
	private void Update()
	{
		// Lifted from source/cpp/Photon/Realtime/MonoBehaviourEmpty.c (Photon.Realtime.MonoBehaviourEmpty$$Update): 3 lines keep C-only constructs
		RegionHandler* targetAddress;
		Action<RegionHandler>* targetAddress_00;
		RegionHandler pPVar1;
		Action<RegionHandler> pSVar2;
		Object obj;

		pPVar1 = this.obj;
		if (pPVar1 == null) {
			return;
		}
		pSVar2 = this.onCompleteCall;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		targetAddress = &this.obj;
		targetAddress_00 = &this.onCompleteCall;
		(*(code)pSVar2.invoke_impl)(pSVar2.method_code,pPVar1,pSVar2.method);
		*targetAddress = null;
		*targetAddress_00 = null;
		obj = (Object)this.gameObject;
		Object.Destroy(obj);
		return;
	}

	[Token(Token = "0x60001AF")]
	[Address(RVA = "0x56C0490", Offset = "0x56BF490", VA = "0x56C0490")]
	public void CompleteOnMainThread(RegionHandler obj)
	{
		// Lifted from source/cpp/Photon/Realtime/MonoBehaviourEmpty.c (Photon.Realtime.MonoBehaviourEmpty$$CompleteOnMainThread): clean
		this.obj = obj;
		return;
	}

	[Token(Token = "0x60001B0")]
	[Address(RVA = "0x56C04A0", Offset = "0x56BF4A0", VA = "0x56C04A0")]
	public void StartCoroutineAndDestroy(IEnumerator coroutine)
	{
		// Lifted from source/cpp/Photon/Realtime/MonoBehaviourEmpty.c (Photon.Realtime.MonoBehaviourEmpty$$StartCoroutineAndDestroy): 1 lines keep C-only constructs
		MonoBehaviourEmpty.c__DisplayClass6_0 __this_00;
		MonoBehaviourEmpty.d<>c__DisplayClass6_0.<_StartCoroutineAndDestroy_g__Routine|0> __this_01;

		__this_00 = new MonoBehaviourEmpty.c__DisplayClass6_0();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.coroutine = coroutine;
		__this_00.__4__this = this;
		__this_01 = il2cpp_codegen_object_new((Il2CppClass)typeof(MonoBehaviourEmpty.d<>c__DisplayClass6_0.<_StartCoroutineAndDestroy_g__Routine|0>));
		__this_01 = new Object();
		__this_01.__1__state = 0;
		__this_01.__4__this = __this_00;
		this.StartCoroutine((IEnumerator)__this_01);
		return;
	}

	[Token(Token = "0x60001B1")]
	[Address(RVA = "0x56C0610", Offset = "0x56BF610", VA = "0x56C0610")]
	public MonoBehaviourEmpty()
	{
		// Lifted from source/cpp/Photon/Realtime/MonoBehaviourEmpty.c (Photon.Realtime.MonoBehaviourEmpty$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/MonoBehaviourEmpty.c.

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0$$.ctor: clean
	private void c__DisplayClass6_0__ctor()
	{
		base();
		return;
	}

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0$$<StartCoroutineAndDestroy>g__Routine|0: 1 lines keep C-only constructs
	private IEnumerator c__DisplayClass6_0__StartCoroutineAndDestroy_g__Routine_0()
	{
		MonoBehaviourEmpty.d<>c__DisplayClass6_0.<_StartCoroutineAndDestroy_g__Routine|0> __this_00;

		__this_00 = il2cpp_codegen_object_new((Il2CppClass)typeof(MonoBehaviourEmpty.d<>c__DisplayClass6_0.<_StartCoroutineAndDestroy_g__Routine|0>));
		__this_00 = new Object();
		__this_00.__1__state = 0;
		__this_00.__4__this = this;
		return (IEnumerator)__this_00;
	}

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$.ctor: clean
	private void c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d__ctor(int __1__state)
	{
		base();
		this.__1__state = __1__state;
		return;
	}

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.IDisposable.Dispose: clean
	private void c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d_System_IDisposable_Dispose()
	{
		return;
	}

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$MoveNext: clean
	private bool c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d_MoveNext()
	{
		int iVar1;
		MonoBehaviourEmpty.c__DisplayClass6_0 pPVar2;
		MonoBehaviourEmpty __this_00;
		Object obj;

		iVar1 = this.__1__state;
		pPVar2 = this.__4__this;
		if (iVar1 == 0) {
			this.__1__state = -1;
			if (pPVar2 == null) {
	label_057c0700: ;
				throw new NullReferenceException();
			}
			this.__2__current = (object)pPVar2.coroutine;
			this.__1__state = 1;
		}
		else if (iVar1 == 1) {
			this.__1__state = -1;
			if ((pPVar2 == null) ||(__this_00 = pPVar2.__4__this, __this_00 == null)) goto label_057c0700;
			obj = (Object)__this_00.gameObject;
			Object.Destroy(obj);
		}
		return iVar1 == 0;
	}

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.Collections.Generic.IEnumerator<System.Object>.get_Current: clean
	private object c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d_System_Collections_Generic_IEnumerator_System_Object_get_Current()
	{
		return this.__2__current;
	}

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.Collections.IEnumerator.Reset: 4 lines keep C-only constructs
	private void c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d_System_Collections_IEnumerator_Reset()
	{
		Il2CppClass klass;
		NotSupportedException __this_00;
		MethodInfo lastManagedFrame;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
		__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotSupportedException();
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(& MethodInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d_Sy);
		throw (object)__this_00;
	}

	// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.Collections.IEnumerator.get_Current: clean
	private object c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d_System_Collections_IEnumerator_get_Current()
	{
		return this.__2__current;
	}
}
