// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.Pool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/Pool.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200004A")]
public class Pool<T> where T : class
{
	[Token(Token = "0x400020E")]
	[FieldOffset(Offset = "0x0")]
	private readonly Func<T> createFunction;

	[Token(Token = "0x400020F")]
	[FieldOffset(Offset = "0x0")]
	private readonly Queue<T> pool;

	[Token(Token = "0x4000210")]
	[FieldOffset(Offset = "0x0")]
	private readonly Action<T> resetFunction;

	[Token(Token = "0x1700009E")]
	public int Count
	{
		[Token(Token = "0x600031A")]
		get
		{
			return default(int);
		}
	}

	[Token(Token = "0x6000318")]
	public Pool(Func<T> createFunction, Action<T> resetFunction, int poolCapacity)
	{
	}

	[Token(Token = "0x6000319")]
	public Pool(Func<T> createFunction, int poolCapacity)
	{
	}

	[Token(Token = "0x600031B")]
	private void CreatePoolItems(int numItems)
	{
	}

	[Token(Token = "0x600031C")]
	[Obsolete("Use Release() rather than Push()")]
	public void Push(T item)
	{
	}

	[Token(Token = "0x600031D")]
	public void Release(T item)
	{
	}

	[Token(Token = "0x600031E")]
	[Obsolete("Use Acquire() rather than Pop()")]
	public T Pop()
	{
		return null;
	}

	[Token(Token = "0x600031F")]
	public T Acquire()
	{
		return null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/Pool.c.

	// ExitGames.Client.Photon.Pool<object>$$.ctor: 8 lines keep C-only constructs
	private void object___ctor(System_Func_T__o createFunction, Action<T> resetFunction, int poolCapacity)
	{
		System_Func_T__o pSVar2;
		Il2CppClass klass;
		Queue<T> pSVar3;
		object item;
		Queue<T>* targetAddress;

		base();
		this.createFunction = createFunction;
		this.resetFunction = resetFunction;
		klass = method.klass.rgctx_data._3_System_Collections_Generic_Queue_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar3 = (Queue<T>)il2cpp_codegen_object_new(klass);
		pSVar3 = new Queue<object>();
		this.pool = pSVar3;
		targetAddress = &this.pool;
		if (0 < poolCapacity) {
			do {
				pSVar2 = this.createFunction;
				if (pSVar2 == null) {
	label_03ec0c95: ;
					throw new NullReferenceException();
				}
				item = (object)(*(code)pSVar2.invoke_impl)(pSVar2.method_code,pSVar2.method);
				pSVar3 = *targetAddress;
				if (pSVar3 == null) goto label_03ec0c95;
				pSVar3.Enqueue(item);
				poolCapacity = poolCapacity + -1;
			} while (poolCapacity != 0);
		}
		return;
	}

	// ExitGames.Client.Photon.Pool<object>$$.ctor: clean
	private void object___ctor(System_Func_T__o createFunction, int poolCapacity)
	{
		base(createFunction, null, poolCapacity);
		return;
	}

	// ExitGames.Client.Photon.Pool<object>$$get_Count: 2 lines keep C-only constructs
	private int object__get_Count()
	{
		int iVar1;
		Queue<T> pSVar2;
		bool bStack_31;
		Queue<T> pSStack_30;
		bool pbStack_20;
		Queue<T>* ppSStack_18;

		pSStack_30 = this.pool;
		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppSStack_18 = &pSStack_30;
		Monitor.Enter((object)pSStack_30, pbStack_20);
		pSVar2 = this.pool;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		if (bStack_31 != false) {
			Monitor.Exit((object)pSStack_30);
		}
		return iVar1;
	}

	// ExitGames.Client.Photon.Pool<object>$$CreatePoolItems: 1 lines keep C-only constructs
	private void object__CreatePoolItems(int numItems)
	{
		System_Func_T__o pSVar1;
		Queue<T> __this_00;
		object item;

		if (0 < numItems) {
			do {
				pSVar1 = this.createFunction;
				if (pSVar1 == null) {
	label_03ec0dcd: ;
					throw new NullReferenceException();
				}
				item = (object)(*(code)pSVar1.invoke_impl)(pSVar1.method_code,pSVar1.method);
				__this_00 = this.pool;
				if (__this_00 == null) goto label_03ec0dcd;
				__this_00.Enqueue(item);
				numItems = numItems + -1;
			} while (numItems != 0);
		}
		return;
	}

	// ExitGames.Client.Photon.Pool<object>$$Push: 6 lines keep C-only constructs
	private void object__Push(object item)
	{
		Action<T> pSVar1;
		Queue<T> __this_00;
		Il2CppClass klass;
		ArgumentNullException __this_01;
		String paramName;
		bool bStack_39;
		Queue<T> pSStack_38;
		bool pbStack_28;
		Queue<T>* ppSStack_20;

		if (item == null) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentNullException));
			__this_01 = (ArgumentNullException)il2cpp_codegen_object_new(klass);
			paramName = il2cpp_codegen_get_runtime_metadata(&"Pushing null as item is not allowed.");
			__this_01 = new ArgumentNullException(paramName);
			throw (object)__this_01;
		}
		pSVar1 = this.resetFunction;
		if (pSVar1 != null) {
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,item,pSVar1.method);
		}
		pSStack_38 = this.pool;
		bStack_39 = false;
		pbStack_28 = &bStack_39;
		ppSStack_20 = &pSStack_38;
		Monitor.Enter((object)pSStack_38, pbStack_28);
		__this_00 = this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue(item) ;
		if (bStack_39 != false) {
			Monitor.Exit((object)pSStack_38);
		}
		return;
	}

	// ExitGames.Client.Photon.Pool<object>$$Release: 6 lines keep C-only constructs
	private void object__Release(object item)
	{
		Action<T> pSVar1;
		Queue<T> __this_00;
		Il2CppClass klass;
		ArgumentNullException __this_01;
		String paramName;
		bool local_39;
		Queue<T> local_38;
		bool local_28;
		Queue<T>* local_20;

		if (item == null) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentNullException));
			__this_01 = (ArgumentNullException)il2cpp_codegen_object_new(klass);
			paramName = il2cpp_codegen_get_runtime_metadata(&"Pushing null as item is not allowed.");
			__this_01 = new ArgumentNullException(paramName);
			throw (object)__this_01;
		}
		pSVar1 = this.resetFunction;
		if (pSVar1 != null) {
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,item,pSVar1.method);
		}
		local_38 = this.pool;
		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		Monitor.Enter((object)local_38, local_28);
		__this_00 = this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue(item) ;
		if (local_39 != false) {
			Monitor.Exit((object)local_38);
		}
		return;
	}

	// ExitGames.Client.Photon.Pool<object>$$Pop: 3 lines keep C-only constructs
	private object object__Pop()
	{
		Queue<T> __this_00;
		System_Func_T__o pSVar1;
		object pIVar3;
		long lVar4;
		bool local_41;
		Queue<T> local_40;
		bool local_30;
		Queue<T>* local_28;

		local_40 = this.pool;
		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		Monitor.Enter((object)local_40, local_30);
		__this_00 = this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		if (__this_00._size == 0) {
			pSVar1 = this.createFunction;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			pIVar3 = (object)(*(code)pSVar1.invoke_impl)(pSVar1.method_code);
			lVar4 = 3;
		}
		else {
			lVar4 = 0;
		}
		if (local_41 != false) {
			Monitor.Exit((object)local_40);
		}
		if (lVar4 == 0) {
		}
		return pIVar3;
	}

	// ExitGames.Client.Photon.Pool<object>$$Acquire: 3 lines keep C-only constructs
	private object object__Acquire()
	{
		Queue<T> __this_00;
		System_Func_T__o pSVar1;
		object pIVar3;
		long lVar4;
		bool local_41;
		Queue<T> local_40;
		bool local_30;
		Queue<T>* local_28;

		local_40 = this.pool;
		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		Monitor.Enter((object)local_40, local_30);
		__this_00 = this.pool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		if (__this_00._size == 0) {
			pSVar1 = this.createFunction;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			pIVar3 = (object)(*(code)pSVar1.invoke_impl)(pSVar1.method_code);
			lVar4 = 3;
		}
		else {
			lVar4 = 0;
		}
		if (local_41 != false) {
			Monitor.Exit((object)local_40);
		}
		if (lVar4 == 0) {
		}
		return pIVar3;
	}
}
