// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Framer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Framer.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Framer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200003B")]
public class Framer<T>
{
	[Token(Token = "0x200003C")]
	[CompilerGenerated]
	private sealed class _003CFrame_003Ed__4 : IEnumerable<T[]>, IEnumerable, IEnumerator<T[]>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000101")]
		[FieldOffset(Offset = "0x0")]
		private int _003C_003E1__state;

		[Token(Token = "0x4000102")]
		[FieldOffset(Offset = "0x0")]
		private T[] _003C_003E2__current;

		[Token(Token = "0x4000103")]
		[FieldOffset(Offset = "0x0")]
		private int _003C_003El__initialThreadId;

		[Token(Token = "0x4000104")]
		[FieldOffset(Offset = "0x0")]
		public Framer<T> _003C_003E4__this;

		[Token(Token = "0x4000105")]
		[FieldOffset(Offset = "0x0")]
		private T[] buf;

		[Token(Token = "0x4000106")]
		[FieldOffset(Offset = "0x0")]
		public T[] _003C_003E3__buf;

		[Token(Token = "0x4000107")]
		[FieldOffset(Offset = "0x0")]
		private int _003CbufPos_003E5__2;

		[Token(Token = "0x17000059")]
		private T[] System_002ECollections_002EGeneric_002EIEnumerator_003CT_005B_005D_003E_002ECurrent
		{
			[Token(Token = "0x6000146")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x1700005A")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6000148")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6000143")]
		[DebuggerHidden]
		public _003CFrame_003Ed__4(int _003C_003E1__state)
		{
		}

		[Token(Token = "0x6000144")]
		[DebuggerHidden]
		private void System_002EIDisposable_002EDispose()
		{
		}

		[Token(Token = "0x6000145")]
		private bool MoveNext()
		{
			return default(bool);
		}

		[Token(Token = "0x6000147")]
		[DebuggerHidden]
		private void System_002ECollections_002EIEnumerator_002EReset()
		{
		}

		[Token(Token = "0x6000149")]
		[DebuggerHidden]
		private IEnumerator<T[]> System_002ECollections_002EGeneric_002EIEnumerable_003CT_005B_005D_003E_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x600014A")]
		[DebuggerHidden]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}
	}

	[Token(Token = "0x40000FE")]
	[FieldOffset(Offset = "0x0")]
	protected T[] frame;

	[Token(Token = "0x40000FF")]
	[FieldOffset(Offset = "0x0")]
	protected int sizeofT;

	[Token(Token = "0x4000100")]
	[FieldOffset(Offset = "0x0")]
	protected int framePos;

	[Token(Token = "0x6000141")]
	public Framer(int frameSize)
	{
	}

	[Token(Token = "0x6000142")]
	[IteratorStateMachine(typeof(Framer<>._003CFrame_003Ed__4))]
	public virtual IEnumerable<T[]> Frame(T[] buf)
	{
		return null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Framer.c.

	// Photon.Voice.Framer.<Frame>d__4<short>$$.ctor: clean
	private void Frame_d__4_short___ctor(int __1__state)
	{
		int iVar1;

		base();
		this.__1__state = __1__state;
		iVar1 = Environment.CurrentManagedThreadId;
		this.__l__initialThreadId = iVar1;
		return;
	}

	// Photon.Voice.Framer.<Frame>d__4<short>$$System.IDisposable.Dispose: clean
	private void Frame_d__4_short__System_IDisposable_Dispose()
	{
		return;
	}

	// Photon.Voice.Framer.<Frame>d__4<short>$$MoveNext: 4 lines keep C-only constructs
	private bool Frame_d__4_short__MoveNext()
	{
		int piVar1;
		int iVar2;
		int iVar3;
		int iVar4;
		Framer<T> pPVar5;
		Object[] pSVar6;
		Object[] dst;
		int iVar7;
		int iVar8;

		iVar2 = this.__1__state;
		pPVar5 = this.__4__this;
		if (iVar2 == 2) {
			this.__1__state = -1;
			if ((pPVar5 == null) ||(dst = pPVar5.frame, dst == null)) goto label_04755cf0;
		}
		else {
			if (iVar2 == 1) {
				this.__1__state = -1;
				return false;
			}
			if (iVar2 != 0) {
				return false;
			}
			this.__1__state = -1;
			if (((pPVar5 == null) ||(dst = pPVar5.frame, dst == null)) ||(pSVar6 = this.buf, pSVar6 == null)) goto label_04755cf0;
			if (((int)dst.Length == (int)pSVar6.Length) && (pPVar5.framePos == 0)) {
				this.__2__current = pSVar6;
				this.__1__state = 1;
				return true;
			}
			this._bufPos_5__2 = 0;
		}
		pSVar6 = this.buf;
		if (pSVar6 != null) {
			iVar2 = pPVar5.framePos;
			iVar3 = this._bufPos_5__2;
			iVar7 = (int)dst.Length - iVar2;
			iVar4 = (int)pSVar6.Length;
			iVar8 = iVar4 - iVar3;
			if (iVar7 <= iVar8) {
				iVar4 = pPVar5.sizeofT;
				Buffer.BlockCopy((Array)pSVar6, iVar3 * iVar4, (Array)dst, iVar2 * iVar4, iVar4 * iVar7);
				piVar1 = &this._bufPos_5__2;
				*piVar1 = *piVar1 + iVar7;
				pPVar5.framePos = 0;
				this.__2__current = pPVar5.frame;
				this.__1__state = 2;
				return true;
			}
			if (iVar3 == iVar4) {
				return false;
			}
			iVar4 = pPVar5.sizeofT;
			Buffer.BlockCopy((Array)pSVar6, iVar3 * iVar4, (Array)dst, iVar2 * iVar4, iVar4 * iVar8);
			piVar1 = &pPVar5.framePos;
			*piVar1 = *piVar1 + iVar8;
			return false;
		}
	label_04755cf0: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.Generic.IEnumerator<T[]>.get_Current: clean
	private Int16[] Frame_d__4_short__System_Collections_Generic_IEnumerator_T_get_Current()
	{
		return (Int16[])this.__2__current;
	}

	// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.IEnumerator.Reset: 3 lines keep C-only constructs
	private void Frame_d__4_short__System_Collections_IEnumerator_Reset()
	{
		Il2CppClass klass;
		NotSupportedException __this_00;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
		__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotSupportedException();
		throw (object)__this_00;
	}

	// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.IEnumerator.get_Current: clean
	private object Frame_d__4_short__System_Collections_IEnumerator_get_Current()
	{
		return &(this.__2__current).obj;
	}

	// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_T____o Frame_d__4_short__System_Collections_Generic_IEnumerable_T_GetEnumerator()
	{
		int iVar1;
		int iVar2;
		Il2CppClass klass;
		Photon_Voice_Framer__Frame_d__4_T__o __this_00;

		if (this.__1__state == -2) {
			iVar1 = this.__l__initialThreadId;
			iVar2 = Environment.CurrentManagedThreadId;
			if (iVar1 == iVar2) {
				this.__1__state = 0;
				__this_00 = this;
				goto label_04755de2;
			}
		}
		klass = method.klass.rgctx_data._0_Photon_Voice_Framer__Frame_d__4_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_Framer__Frame_d__4_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new Object();
		__this_00.__1__state = 0;
		iVar2 = Environment.CurrentManagedThreadId;
		__this_00.__l__initialThreadId = iVar2;
		__this_00.__4__this = this.__4__this;
	label_04755de2: ;
		__this_00.buf = this.__3__buf;
		return (System_Collections_Generic_IEnumerator_T____o)__this_00;
	}

	// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.IEnumerable.GetEnumerator: 1 lines keep C-only constructs
	private IEnumerator Frame_d__4_short__System_Collections_IEnumerable_GetEnumerator()
	{
		System_Collections_Generic_IEnumerator_T____o pSVar1;

		pSVar1 = this.System.Collections.Generic.IEnumerable<T[]>.GetEnumerator();
		return (IEnumerator)pSVar1;
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$.ctor: clean
	private void Frame_d__4_float___ctor(int __1__state)
	{
		int iVar1;

		base();
		this.__1__state = __1__state;
		iVar1 = Environment.CurrentManagedThreadId;
		this.__l__initialThreadId = iVar1;
		return;
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$System.IDisposable.Dispose: clean
	private void Frame_d__4_float__System_IDisposable_Dispose()
	{
		return;
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$MoveNext: 4 lines keep C-only constructs
	private bool Frame_d__4_float__MoveNext()
	{
		int piVar1;
		int iVar2;
		int iVar3;
		int iVar4;
		Framer<T> pPVar5;
		Object[] pSVar6;
		Object[] dst;
		int iVar7;
		int iVar8;

		iVar2 = this.__1__state;
		pPVar5 = this.__4__this;
		if (iVar2 == 2) {
			this.__1__state = -1;
			if ((pPVar5 == null) ||(dst = pPVar5.frame, dst == null)) goto label_04755fa0;
		}
		else {
			if (iVar2 == 1) {
				this.__1__state = -1;
				return false;
			}
			if (iVar2 != 0) {
				return false;
			}
			this.__1__state = -1;
			if (((pPVar5 == null) ||(dst = pPVar5.frame, dst == null)) ||(pSVar6 = this.buf, pSVar6 == null)) goto label_04755fa0;
			if (((int)dst.Length == (int)pSVar6.Length) && (pPVar5.framePos == 0)) {
				this.__2__current = pSVar6;
				this.__1__state = 1;
				return true;
			}
			this._bufPos_5__2 = 0;
		}
		pSVar6 = this.buf;
		if (pSVar6 != null) {
			iVar2 = pPVar5.framePos;
			iVar3 = this._bufPos_5__2;
			iVar7 = (int)dst.Length - iVar2;
			iVar4 = (int)pSVar6.Length;
			iVar8 = iVar4 - iVar3;
			if (iVar7 <= iVar8) {
				iVar4 = pPVar5.sizeofT;
				Buffer.BlockCopy((Array)pSVar6, iVar3 * iVar4, (Array)dst, iVar2 * iVar4, iVar4 * iVar7);
				piVar1 = &this._bufPos_5__2;
				*piVar1 = *piVar1 + iVar7;
				pPVar5.framePos = 0;
				this.__2__current = pPVar5.frame;
				this.__1__state = 2;
				return true;
			}
			if (iVar3 == iVar4) {
				return false;
			}
			iVar4 = pPVar5.sizeofT;
			Buffer.BlockCopy((Array)pSVar6, iVar3 * iVar4, (Array)dst, iVar2 * iVar4, iVar4 * iVar8);
			piVar1 = &pPVar5.framePos;
			*piVar1 = *piVar1 + iVar8;
			return false;
		}
	label_04755fa0: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.Generic.IEnumerator<T[]>.get_Current: clean
	private Single[] Frame_d__4_float__System_Collections_Generic_IEnumerator_T_get_Current()
	{
		return (Single[])this.__2__current;
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.IEnumerator.Reset: 3 lines keep C-only constructs
	private void Frame_d__4_float__System_Collections_IEnumerator_Reset()
	{
		Il2CppClass klass;
		NotSupportedException __this_00;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
		__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotSupportedException();
		throw (object)__this_00;
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.IEnumerator.get_Current: clean
	private object Frame_d__4_float__System_Collections_IEnumerator_get_Current()
	{
		return &(this.__2__current).obj;
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_T____o Frame_d__4_float__System_Collections_Generic_IEnumerable_T_GetEnumerator()
	{
		int iVar1;
		int iVar2;
		Il2CppClass klass;
		Photon_Voice_Framer__Frame_d__4_T__o __this_00;

		if (this.__1__state == -2) {
			iVar1 = this.__l__initialThreadId;
			iVar2 = Environment.CurrentManagedThreadId;
			if (iVar1 == iVar2) {
				this.__1__state = 0;
				__this_00 = this;
				goto label_04756092;
			}
		}
		klass = method.klass.rgctx_data._0_Photon_Voice_Framer__Frame_d__4_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_Framer__Frame_d__4_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new Object();
		__this_00.__1__state = 0;
		iVar2 = Environment.CurrentManagedThreadId;
		__this_00.__l__initialThreadId = iVar2;
		__this_00.__4__this = this.__4__this;
	label_04756092: ;
		__this_00.buf = this.__3__buf;
		return (System_Collections_Generic_IEnumerator_T____o)__this_00;
	}

	// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.IEnumerable.GetEnumerator: 1 lines keep C-only constructs
	private IEnumerator Frame_d__4_float__System_Collections_IEnumerable_GetEnumerator()
	{
		System_Collections_Generic_IEnumerator_T____o pSVar1;

		pSVar1 = this.System.Collections.Generic.IEnumerable<T[]>.GetEnumerator();
		return (IEnumerator)pSVar1;
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void Frame_d__4___Il2CppFullySharedGenericType___ctor(int __1__state)
	{
		int iVar1;

		base();
		this.__1__state = __1__state;
		iVar1 = Environment.CurrentManagedThreadId;
		this.__l__initialThreadId = iVar1;
		return;
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.IDisposable.Dispose: clean
	private void Frame_d__4___Il2CppFullySharedGenericType__System_IDisposable_Dispose()
	{
		return;
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$MoveNext: 4 lines keep C-only constructs
	private bool Frame_d__4___Il2CppFullySharedGenericType__MoveNext()
	{
		int piVar1;
		int iVar2;
		int iVar3;
		int iVar4;
		Framer<T> pPVar5;
		Object[] pSVar6;
		Object[] dst;
		int iVar7;
		int iVar8;

		iVar2 = this.__1__state;
		pPVar5 = this.__4__this;
		if (iVar2 == 2) {
			this.__1__state = -1;
			if ((pPVar5 == null) ||(dst = pPVar5.frame, dst == null)) goto label_04756250;
		}
		else {
			if (iVar2 == 1) {
				this.__1__state = -1;
				return false;
			}
			if (iVar2 != 0) {
				return false;
			}
			this.__1__state = -1;
			if (((pPVar5 == null) ||(dst = pPVar5.frame, dst == null)) ||(pSVar6 = this.buf, pSVar6 == null)) goto label_04756250;
			if (((int)dst.Length == (int)pSVar6.Length) && (pPVar5.framePos == 0)) {
				this.__2__current = pSVar6;
				this.__1__state = 1;
				return true;
			}
			this._bufPos_5__2 = 0;
		}
		pSVar6 = this.buf;
		if (pSVar6 != null) {
			iVar2 = pPVar5.framePos;
			iVar3 = this._bufPos_5__2;
			iVar7 = (int)dst.Length - iVar2;
			iVar4 = (int)pSVar6.Length;
			iVar8 = iVar4 - iVar3;
			if (iVar7 <= iVar8) {
				iVar4 = pPVar5.sizeofT;
				Buffer.BlockCopy((Array)pSVar6, iVar3 * iVar4, (Array)dst, iVar2 * iVar4, iVar4 * iVar7);
				piVar1 = &this._bufPos_5__2;
				*piVar1 = *piVar1 + iVar7;
				pPVar5.framePos = 0;
				this.__2__current = pPVar5.frame;
				this.__1__state = 2;
				return true;
			}
			if (iVar3 == iVar4) {
				return false;
			}
			iVar4 = pPVar5.sizeofT;
			Buffer.BlockCopy((Array)pSVar6, iVar3 * iVar4, (Array)dst, iVar2 * iVar4, iVar4 * iVar8);
			piVar1 = &pPVar5.framePos;
			*piVar1 = *piVar1 + iVar8;
			return false;
		}
	label_04756250: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerator<T[]>.get_Current: clean
	private __Il2CppFullySharedGenericType[] Frame_d__4___Il2CppFullySharedGenericType__System_Collections_Generic_IEnumerator_T_get_Current()
	{
		return (__Il2CppFullySharedGenericType[])this.__2__current;
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.Reset: 3 lines keep C-only constructs
	private void Frame_d__4___Il2CppFullySharedGenericType__System_Collections_IEnumerator_Reset()
	{
		Il2CppClass klass;
		NotSupportedException __this_00;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
		__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotSupportedException();
		throw (object)__this_00;
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.get_Current: clean
	private object Frame_d__4___Il2CppFullySharedGenericType__System_Collections_IEnumerator_get_Current()
	{
		return &(this.__2__current).obj;
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator: 8 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_T____o Frame_d__4___Il2CppFullySharedGenericType__System_Collections_Generic_IEnumerable_T_GetEnumerator()
	{
		int iVar1;
		int iVar2;
		Il2CppClass klass;
		Photon_Voice_Framer__Frame_d__4_T__o pPVar3;

		if (this.__1__state == -2) {
			iVar1 = this.__l__initialThreadId;
			iVar2 = Environment.CurrentManagedThreadId;
			if (iVar1 == iVar2) {
				this.__1__state = 0;
				pPVar3 = this;
				goto label_04756343;
			}
		}
		klass = method.klass.rgctx_data._0_Photon_Voice_Framer__Frame_d__4_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pPVar3 = (Photon_Voice_Framer__Frame_d__4_T__o)il2cpp_codegen_object_new(klass);
		(*method.klass.rgctx_data._3_Photon_Voice_Framer__Frame_d__4_T___ctor.methodPointer)(pPVar3,0);
		if (pPVar3 == null) {
			throw new NullReferenceException();
		}
		pPVar3.__4__this = this.__4__this;
	label_04756343: ;
		pPVar3.buf = this.__3__buf;
		return (System_Collections_Generic_IEnumerator_T____o)pPVar3;
	}

	// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerable.GetEnumerator: 1 lines keep C-only constructs
	private IEnumerator Frame_d__4___Il2CppFullySharedGenericType__System_Collections_IEnumerable_GetEnumerator()
	{
		IEnumerator pSVar1;

		pSVar1 = (IEnumerator)(*method.klass.rgctx_data. _5_Photon_Voice_Framer__Frame_d__4_T__System_Collections_Generic_IEnumerable_T____GetEnumerator. methodPointer)();
		return pSVar1;
	}

	// Photon.Voice.Framer<short>$$.ctor: 21 lines keep C-only constructs
	private void short___ctor(int frameSize)
	{
		int iVar1;
		Il2CppClass pIVar2;
		Object[] pSVar3;
		object pIVar4;
		object pIVar5;
		Type pSVar6;
		String pSVar7;
		String str1;
		Exception __this_00;
		object local_38;
		ushort local_28;

		base();
		pIVar2 = method.klass.rgctx_data._0_T__;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pSVar3 = (Object[])new pIVar2[frameSize];
		this.frame = pSVar3;
		pIVar2 = method.klass.rgctx_data._0_T__;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar4 = new pIVar2[1];
		if (pIVar4 == null) {
			throw new NullReferenceException();
		}
		if (*(int)&pIVar4[1].monitor != 0) {
			local_38.klass = (Il2CppClass)CONCAT62(local_38.klass._2_6_, *(ushort)&pIVar4[2].klass);
			pIVar5 = (object)local_38;
			if ((pIVar5 != null) && (pIVar5.klass == g_data_075566e0)) {
				iVar1 = 1;
	label_050052ee: ;
				this.sizeofT = iVar1;
				return;
			}
			if (*(int)&pIVar4[1].monitor != 0) {
				local_38.klass = (Il2CppClass)CONCAT62(local_38.klass._2_6_, *(ushort)&pIVar4[2].klass);
				pIVar5 = (object)local_38;
				if ((pIVar5 != null) && (pIVar5.klass == g_data_07556700)) {
					iVar1 = 2;
					goto label_050052ee;
				}
				if (*(int)&pIVar4[1].monitor != 0) {
					local_38.klass = (Il2CppClass)CONCAT62(local_38.klass._2_6_, *(ushort)&pIVar4[2].klass);
					pIVar5 = (object)local_38;
					if ((pIVar5 != null) && (pIVar5.klass == g_data_07556740)) {
						iVar1 = 4;
						goto label_050052ee;
					}
					pIVar2 = method.klass.rgctx_data._3_T;
					if (((pIVar2._2).bitflags1 & 1) == 0) {
						pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
					}
					if (*(int)&pIVar4[1].monitor != 0) {
						local_38.monitor = (IntPtr)0xffffffffffffffff;
						local_28 = *(ushort)&pIVar4[2].klass;
						str1 = null;
						local_38.klass = pIVar2;
						pSVar6 = local_38.GetType();
						pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Input data type is not supported: ");
						if (pSVar6 != null) {
							str1 = pSVar6.ToString();
						}
						pSVar7 = String.Concat(pSVar7, str1);
						pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
						__this_00 = (Exception)il2cpp_codegen_object_new(pIVar2);
						__this_00 = new Exception(pSVar7);
						throw (object)__this_00;
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.Framer<short>$$Frame: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerable_T____o short__Frame(Int16[] buf)
	{
		Il2CppClass klass;
		Photon_Voice_Framer__Frame_d__4_T__o __this_00;

		klass = (Il2CppClass)method.klass.rgctx_data._6_Photon_Voice_Framer__Frame_d__4_T___ctor;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_Framer__Frame_d__4_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new Framer._Frame_d__4<short>(-2);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.__4__this = this;
		__this_00.__3__buf = (Object[])buf;
		return (System_Collections_Generic_IEnumerable_T____o)__this_00;
	}

	// Photon.Voice.Framer<float>$$.ctor: 21 lines keep C-only constructs
	private void float___ctor(int frameSize)
	{
		int iVar1;
		Il2CppClass pIVar2;
		Single[] pSVar3;
		object pIVar4;
		object pIVar5;
		Type pSVar6;
		String pSVar7;
		String str1;
		Exception __this_00;
		object local_38;
		uint local_28;

		base();
		pIVar2 = method.klass.rgctx_data._0_T__;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pSVar3 = (Single[])new pIVar2[frameSize];
		this.frame = pSVar3;
		pIVar2 = method.klass.rgctx_data._0_T__;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar4 = new pIVar2[1];
		if (pIVar4 == null) {
			throw new NullReferenceException();
		}
		if (*(int)&pIVar4[1].monitor != 0) {
			local_38.klass = (Il2CppClass)CONCAT44(local_38.klass._4_4_, *(uint)&pIVar4[2].klass);
			pIVar5 = (object)local_38;
			if ((pIVar5 != null) && (pIVar5.klass == g_data_075566e0)) {
				iVar1 = 1;
	label_050055b8: ;
				this.sizeofT = iVar1;
				return;
			}
			if (*(int)&pIVar4[1].monitor != 0) {
				local_38.klass = (Il2CppClass)CONCAT44(local_38.klass._4_4_, *(uint)&pIVar4[2].klass);
				pIVar5 = (object)local_38;
				if ((pIVar5 != null) && (pIVar5.klass == g_data_07556700)) {
					iVar1 = 2;
					goto label_050055b8;
				}
				if (*(int)&pIVar4[1].monitor != 0) {
					local_38.klass = (Il2CppClass)CONCAT44(local_38.klass._4_4_, *(uint)&pIVar4[2].klass);
					pIVar5 = (object)local_38;
					if ((pIVar5 != null) && (pIVar5.klass == g_data_07556740)) {
						iVar1 = 4;
						goto label_050055b8;
					}
					pIVar2 = method.klass.rgctx_data._3_T;
					if (((pIVar2._2).bitflags1 & 1) == 0) {
						pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
					}
					if (*(int)&pIVar4[1].monitor != 0) {
						local_38.monitor = (IntPtr)0xffffffffffffffff;
						local_28 = *(uint)&pIVar4[2].klass;
						str1 = null;
						local_38.klass = pIVar2;
						pSVar6 = local_38.GetType();
						pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Input data type is not supported: ");
						if (pSVar6 != null) {
							str1 = pSVar6.ToString();
						}
						pSVar7 = String.Concat(pSVar7, str1);
						pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
						__this_00 = (Exception)il2cpp_codegen_object_new(pIVar2);
						__this_00 = new Exception(pSVar7);
						throw (object)__this_00;
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.Framer<float>$$Frame: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerable_T____o float__Frame(Single[] buf)
	{
		Il2CppClass klass;
		Photon_Voice_Framer__Frame_d__4_T__o __this_00;

		klass = (Il2CppClass)method.klass.rgctx_data._6_Photon_Voice_Framer__Frame_d__4_T___ctor;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_Framer__Frame_d__4_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new Framer._Frame_d__4<float>(-2);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.__4__this = (Framer<T>)this;
		__this_00.__3__buf = (Object[])buf;
		return (System_Collections_Generic_IEnumerable_T____o)__this_00;
	}

	// Photon.Voice.Framer<__Il2CppFullySharedGenericType>$$.ctor: 27 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int frameSize)
	{
		Il2CppClass pIVar1;
		ulong uVar2;
		code *pcVar3;
		long lVar4;
		uint uVar5;
		int iVar6;
		Il2CppClass pIVar7;
		Object[] pSVar8;
		object pIVar9;
		object pIVar10;
		String pSVar11;
		String str1;
		Exception __this_00;
		IntPtr __dest;
		ulong __n;
		object __src;
		long local_48;
		long local_40;
		MethodInfo local_38;

		pIVar7 = method.klass.rgctx_data._3_T;
		uVar5 = (pIVar7._2).stack_slot_size;
		__n = (ulong)uVar5;
		local_38 = (MethodInfo)method;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			uVar5 = (pIVar7._2).stack_slot_size;
		}
		local_40 = (long)&local_48 - ((ulong)(uVar5 + 0x10) + 0xf & 0xfffffffffffffff0);
		__dest = (IntPtr)(local_40 - (__n + 0xf & 0xfffffffffffffff0));
		*(ulong)((long)__dest + -8) = 0x50057ab;
		base();
		pIVar7 = local_38.klass.rgctx_data.klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			*(ulong)((long)__dest + -8) = 0x50057cb;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		*(ulong)((long)__dest + -8) = 0x50057d6;
		pSVar8 = (Object[])new pIVar7[frameSize];
		this.frame = pSVar8;
		*(ulong)((long)__dest + -8) = 0x50057e8;
		pIVar7 = local_38.klass.rgctx_data.klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			*(ulong)((long)__dest + -8) = 0x5005808;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		*(ulong)((long)__dest + -8) = 0x5005815;
		pIVar9 = new pIVar7[1];
		if (pIVar9 == null) {
			*(ulong)((long)__dest + -8) = 0x5005960;
			throw new NullReferenceException();
		}
		if (*(int)&pIVar9[1].monitor != 0) {
			__src = pIVar9 + 2;
			*(ulong)((long)__dest + -8) = 0x5005840;
			memcpy(__dest, __src, __n);
			pIVar7 = local_38.klass.rgctx_data[3].klass;
			*(ulong)((long)__dest + -8) = 0x500585b;
			pIVar10 = (object)__dest;
			if ((pIVar10 != null) && (pIVar10.klass == g_data_075566e0)) {
				iVar6 = 1;
	label_05005947: ;
				this.sizeofT = iVar6;
				return;
			}
			if (*(int)&pIVar9[1].monitor != 0) {
				*(ulong)((long)__dest + -8) = 0x500588d;
				memcpy(__dest, __src, __n);
				pIVar7 = local_38.klass.rgctx_data[3].klass;
				*(ulong)((long)__dest + -8) = 0x50058a8;
				pIVar10 = (object)__dest;
				if ((pIVar10 != null) && (pIVar10.klass == g_data_07556700)) {
					iVar6 = 2;
					goto label_05005947;
				}
				if (*(int)&pIVar9[1].monitor != 0) {
					*(ulong)((long)__dest + -8) = 0x50058d6;
					memcpy(__dest, __src, __n);
					pIVar7 = local_38.klass.rgctx_data[3].klass;
					*(ulong)((long)__dest + -8) = 0x50058f1;
					pIVar10 = (object)__dest;
					if ((pIVar10 != null) && (iVar6 = 4, pIVar10.klass == g_data_07556740)) goto label_05005947;
					pIVar7 = local_38.klass.rgctx_data[3].klass;
					if (((pIVar7._2).bitflags1 & 1) == 0) {
						*(ulong)((long)__dest + -8) = 0x500592c;
						pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
					}
					lVar4 = local_40;
					if (*(int)&pIVar9[1].monitor != 0) {
						pIVar1 = local_38.klass.rgctx_data[4].rgctxDataDummy;
						str1 = null;
						*(ulong)((long)__dest + -8) = 0x5005989;
						il2cpp_runtime_helper_030d6e00(pIVar7, pIVar1, lVar4, __src, 0, &local_48);
						*(ulong)((long)__dest + -8) = 0x5005999;
						pSVar11 = il2cpp_codegen_get_runtime_metadata(&"Input data type is not supported: ");
						if (local_48 != null) {
							uVar2 = *(ulong)(*local_48 + 0x170);
							pcVar3 = *(code*)(*local_48 + 0x168);
							*(ulong)((long)__dest + -8) = 0x50059b4;
							str1 = (String)(*pcVar3)(local_48,uVar2);
						}
						*(ulong)((long)__dest + -8) = 0x50059c4;
						pSVar11 = String.Concat(pSVar11, str1);
						*(ulong)((long)__dest + -8) = 0x50059d3;
						pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
						*(ulong)((long)__dest + -8) = 0x50059db;
						__this_00 = (Exception)il2cpp_codegen_object_new(pIVar7);
						*(ulong)((long)__dest + -8) = 0x50059eb;
						__this_00 = new Exception(pSVar11);
						*(ulong)((long)__dest + -8) = 0x50059f7;
						throw (object)__this_00;
					}
				}
			}
		}
		*(ulong)((long)__dest + -8) = 0x500593b;
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.Framer<__Il2CppFullySharedGenericType>$$Frame: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerable_T____o Il2CppFullySharedGenericType__Frame(__Il2CppFullySharedGenericType[] buf)
	{
		Il2CppClass klass;
		object pIVar1;

		klass = (Il2CppClass)method.klass.rgctx_data._6_Photon_Voice_Framer__Frame_d__4_T___ctor;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pIVar1 = il2cpp_codegen_object_new(klass);
		(*(method.klass.rgctx_data._7_System_Collections_Generic_IEnumerable_T___._1).image)(pIVar1,0xfffffffe);
		if (pIVar1 == null) {
			throw new NullReferenceException();
		}
		pIVar1[2].monitor = this;
		pIVar1[3].monitor = buf;
		return (System_Collections_Generic_IEnumerable_T____o)pIVar1;
	}
}
