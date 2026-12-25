// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.ObjectPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/ObjectPool.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectPool.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000042")]
public abstract class ObjectPool<TType, TInfo> : IDisposable
{
	[Token(Token = "0x4000124")]
	[FieldOffset(Offset = "0x0")]
	protected int capacity;

	[Token(Token = "0x4000125")]
	[FieldOffset(Offset = "0x0")]
	protected TInfo info;

	[Token(Token = "0x4000126")]
	[FieldOffset(Offset = "0x0")]
	private TType[] freeObj;

	[Token(Token = "0x4000127")]
	[FieldOffset(Offset = "0x0")]
	protected int pos;

	[Token(Token = "0x4000128")]
	[FieldOffset(Offset = "0x0")]
	protected string name;

	[Token(Token = "0x4000129")]
	[FieldOffset(Offset = "0x0")]
	private bool inited;

	[Token(Token = "0x17000060")]
	internal string LogPrefix
	{
		[Token(Token = "0x600016C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000061")]
	public TInfo Info
	{
		[Token(Token = "0x6000170")]
		get
		{
			return (TInfo)null;
		}
	}

	[Token(Token = "0x6000169")]
	protected abstract TType createObject(TInfo info);

	[Token(Token = "0x600016A")]
	protected abstract void destroyObject(TType obj);

	[Token(Token = "0x600016B")]
	protected abstract bool infosMatch(TInfo i0, TInfo i1);

	[Token(Token = "0x600016D")]
	public ObjectPool(int capacity, string name)
	{
	}

	[Token(Token = "0x600016E")]
	public ObjectPool(int capacity, string name, TInfo info)
	{
	}

	[Token(Token = "0x600016F")]
	public void Init(TInfo info)
	{
	}

	[Token(Token = "0x6000171")]
	public TType AcquireOrCreate()
	{
		return (TType)null;
	}

	[Token(Token = "0x6000172")]
	public TType AcquireOrCreate(TInfo info)
	{
		return (TType)null;
	}

	[Token(Token = "0x6000173")]
	public virtual bool Release(TType obj, TInfo objInfo)
	{
		return default(bool);
	}

	[Token(Token = "0x6000174")]
	public virtual bool Release(TType obj)
	{
		return default(bool);
	}

	[Token(Token = "0x6000175")]
	public void Dispose()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/ObjectPool.c.

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$get_LogPrefix: 1 lines keep C-only constructs
	private String object_ImageBufferInfo__get_LogPrefix()
	{
		String pSVar1;

		pSVar1 = String.Concat("[ObjectPool] [", *(String*)&this[1], "]");
		return pSVar1;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$.ctor: 6 lines keep C-only constructs
	private void object_ImageBufferInfo___ctor(int capacity, String name)
	{
		Il2CppClass klass;
		ObjectPool<TType, TInfo> pPVar1;

		klass = method.klass.rgctx_data._1_TType__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pPVar1 = (ObjectPool<TType, TInfo>)new klass[0];
		(*(ulong)((sbyte)this + 0x40)) = pPVar1;
		base();
		this.capacity = capacity;
		*(String*)&this[1] = name;
		return;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$.ctor: 6 lines keep C-only constructs
	private void object_ImageBufferInfo___ctor(int capacity, String name, ImageBufferInfo info)
	{
		Il2CppClass klass;
		ObjectPool<TType, TInfo> pPVar1;

		klass = method.klass.rgctx_data._1_TType__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pPVar1 = (ObjectPool<TType, TInfo>)new klass[0];
		(*(ulong)((sbyte)this + 0x40)) = pPVar1;
		base();
		this.capacity = capacity;
		*(String*)&this[1] = name;
		this.Init(info);
		return;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Init: 12 lines keep C-only constructs
	private void object_ImageBufferInfo__Init(ImageBufferInfo info)
	{
		uint length;
		Il2CppClass klass;
		ObjectPool<TType, TInfo> pPVar1;
		uint uVar2;
		bool local_41;
		ObjectPool<TType, TInfo> local_40;
		bool local_30;
		ObjectPool<TType, TInfo>* local_28;

		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		local_40 = this;
		Monitor.Enter((object)this, local_30);
		while(true) {
			if (*(int)&(*(ulong)((sbyte)this + 0x48)) < 1) {
				*(ulong)((long)&this.name + 4) = info._32_8_;
				*(ulong)((long)&this.freeObj + 4) = info._Stride_k__BackingField._8_8_;
				*(ulong)&this.field_0x1c = info._24_8_;
				*(ulong)&this.field_0x4 = info._0_8_;
				*(ulong)((long)&this.info + 4) = info._Stride_k__BackingField._0_8_;
				length = this.capacity;
				klass = method.klass.rgctx_data._1_TType__;
				if (((klass._2).bitflags1 & 1) == 0) {
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pPVar1 = (ObjectPool<TType, TInfo>)new klass[length];
				(*(ulong)((sbyte)this + 0x40)) = pPVar1;
				*(byte)&(*(ulong)((sbyte)this + 0x58)) = 1;
				if (local_41 != false) {
					Monitor.Exit((object)local_40);
				}
				return;
			}
			pPVar1 = (*(ulong)((sbyte)this + 0x40));
			uVar2 = *(int)&(*(ulong)((sbyte)this + 0x48)) - 1;
			*(uint)&(*(ulong)((sbyte)this + 0x48)) = uVar2;
			if (pPVar1 == null) break;
			if (*(uint)&(pPVar1._1).namespaze <= uVar2) {
				throw new IndexOutOfRangeException();
			}
			this.unknown((&(pPVar1._1).byval_arg.data)[uVar2]);
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$get_Info: 7 lines keep C-only constructs
	private ImageBufferInfo object_ImageBufferInfo__get_Info()
	{
		ulong uVar1;
		ulong uVar2;
		ulong uVar3;
		ulong uVar4;

		uVar1 = *(ulong)((long)&this.name + 4);
		__return_storage_ptr__._Rotation_k__BackingField = (int)uVar1;
		__return_storage_ptr__._Flip_k__BackingField = (Flip)(short)((ulong)uVar1 >> 0x20);
		*(short)&__return_storage_ptr__.field_0x26 = (short)((ulong)uVar1 >> 0x30);
		uVar1 = *(ulong)&this.field_0x4;
		uVar2 = *(ulong)((long)&this.info + 4);
		uVar3 = *(ulong)((long)&this.freeObj + 4);
		uVar4 = *(ulong)&this.field_0x1c;
		__return_storage_ptr__._Stride_k__BackingField.stride2 = (int)uVar3;
		__return_storage_ptr__._Stride_k__BackingField.stride3 = (int)((ulong)uVar3 >> 0x20);
		*(ulong)&__return_storage_ptr__._Stride_k__BackingField._Length_k__BackingField = uVar4;
		__return_storage_ptr__._Width_k__BackingField = (int)uVar1;
		__return_storage_ptr__._Height_k__BackingField = (int)((ulong)uVar1 >> 0x20);
		__return_storage_ptr__._Stride_k__BackingField.stride0 = (int)uVar2;
		__return_storage_ptr__._Stride_k__BackingField.stride1 = (int)((ulong)uVar2 >> 0x20);
		return __return_storage_ptr__;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$AcquireOrCreate: 12 lines keep C-only constructs
	private object object_ImageBufferInfo__AcquireOrCreate()
	{
		ObjectPool<TType, TInfo> pPVar1;
		uint uVar2;
		object pIVar3;
		String pSVar4;
		String str1;
		Il2CppClass klass;
		Exception __this_00;
		int iVar5;
		int iVar6;
		bool bStack_51;
		ObjectPool<TType, TInfo> pPStack_50;
		ulong uStack_48;
		bool pbStack_40;
		ObjectPool<TType, TInfo>* ppPStack_38;
		ulong uStack_30;
		ulong uStack_28;

		bStack_51 = false;
		pbStack_40 = &bStack_51;
		ppPStack_38 = &pPStack_50;
		pPStack_50 = this;
		Monitor.Enter((object)this, pbStack_40);
		if (*(int)&(*(ulong)((sbyte)this + 0x48)) < 1) {
			if (*(sbyte)&(*(ulong)((sbyte)this + 0x58)) == false) {
				pSVar4 = (String)il2cpp_runtime_helper_02b5a670(this, method.klass.rgctx_data. _7_Photon_Voice_ObjectPool_TType__TInfo__get_LogPrefix);
				str1 = il2cpp_codegen_get_runtime_metadata(&" not initialized");
				pSVar4 = String.Concat(pSVar4, str1);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				__this_00 = (Exception)il2cpp_codegen_object_new(klass);
				__this_00 = new Exception(pSVar4);
				throw (object)__this_00;
			}
			iVar6 = 7;
			iVar5 = 7;
		}
		else {
			pPVar1 = (*(ulong)((sbyte)this + 0x40));
			uVar2 = *(int)&(*(ulong)((sbyte)this + 0x48)) - 1;
			*(uint)&(*(ulong)((sbyte)this + 0x48)) = uVar2;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			if (*(uint)&(pPVar1._1).namespaze <= uVar2) {
				throw new IndexOutOfRangeException();
			}
			pIVar3 = (&(pPVar1._1).byval_arg.data)[uVar2];
			iVar6 = 3;
			iVar5 = 3;
		}
		if (bStack_51 != false) {
			Monitor.Exit((object)pPStack_50);
			iVar5 = iVar6;
		}
		if ((iVar5 == 7) || (iVar5 == 0)) {
			uStack_28 = *(ulong)((long)&this.name + 4);
			uStack_48 = *(ulong)&this.field_0x4;
			pbStack_40 = *(bool*)((long)&this.info + 4);
			ppPStack_38 = *(ObjectPool<TType, TInfo>**)((long)&this.freeObj + 4);
			uStack_30 = *(ulong)&this.field_0x1c;
			pIVar3 = (object)this.unknown() ;
		}
		return pIVar3;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$AcquireOrCreate: clean
	private object object_ImageBufferInfo__AcquireOrCreate(ImageBufferInfo info)
	{
		sbyte cVar1;
		object pIVar2;

		cVar1 = this.unknown();
		if (cVar1 == false) {
			this.Init(info) ;
		}
		return pIVar2;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Release: 7 lines keep C-only constructs
	private bool object_ImageBufferInfo__Release(object obj, ImageBufferInfo objInfo)
	{
		uint uVar1;
		uint uVar2;
		ObjectPool<TType, TInfo> pPVar3;
		bool bVar4;
		sbyte cVar5;
		bool bVar6;
		bool bStack_61;
		ObjectPool<TType, TInfo> pPStack_60;
		ulong uStack_58;
		bool pbStack_50;
		ObjectPool<TType, TInfo>* ppPStack_48;
		ulong uStack_40;
		ulong uStack_38;

		pPStack_60 = null;
		bStack_61 = false;
		uStack_38 = *(ulong)((long)&this.name + 4);
		uStack_58 = *(ulong)&this.field_0x4;
		pbStack_50 = *(bool*)((long)&this.info + 4);
		ppPStack_48 = *(ObjectPool<TType, TInfo>**)((long)&this.freeObj + 4);
		uStack_40 = *(ulong)&this.field_0x1c;
		cVar5 = this.unknown();
		if (cVar5 != false) {
			bStack_61 = false;
			pbStack_50 = &bStack_61;
			ppPStack_48 = &pPStack_60;
			pPStack_60 = this;
			Monitor.Enter((object)this, pbStack_50);
			pPVar3 = (*(ulong)((sbyte)this + 0x40));
			if (pPVar3 == null) {
				throw new NullReferenceException();
			}
			uVar1 = *(uint)&(*(ulong)((sbyte)this + 0x48));
			uVar2 = *(uint)&(pPVar3._1).namespaze;
			if ((int)uVar1 < (int)uVar2) {
				*(uint)&(*(ulong)((sbyte)this + 0x48)) = uVar1 + 1;
				if (uVar2 <= uVar1) {
					throw new IndexOutOfRangeException();
				}
				(&(pPVar3._1).byval_arg.data)[(int)uVar1] = obj;
				bVar4 = true;
			}
			else {
				bVar4 = false;
			}
			if (bStack_61 != false) {
				Monitor.Exit((object)pPStack_60);
			}
			if (bVar4) {
				return bVar6;
			}
		}
		this.unknown(obj);
		return false;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Release: 2 lines keep C-only constructs
	private bool object_ImageBufferInfo__Release(object obj)
	{
		uint uVar1;
		uint uVar2;
		ObjectPool<TType, TInfo> pPVar3;
		bool bVar4;
		long lVar5;
		bool bStack_49;
		ObjectPool<TType, TInfo> pPStack_48;
		bool pbStack_38;
		ObjectPool<TType, TInfo>* ppPStack_30;

		bStack_49 = false;
		pbStack_38 = &bStack_49;
		ppPStack_30 = &pPStack_48;
		pPStack_48 = this;
		Monitor.Enter((object)this, pbStack_38);
		pPVar3 = (*(ulong)((sbyte)this + 0x40));
		if (pPVar3 == null) {
			throw new NullReferenceException();
		}
		uVar1 = *(uint)&(*(ulong)((sbyte)this + 0x48));
		uVar2 = *(uint)&(pPVar3._1).namespaze;
		if ((int)uVar1 < (int)uVar2) {
			*(uint)&(*(ulong)((sbyte)this + 0x48)) = uVar1 + 1;
			if (uVar2 <= uVar1) {
				throw new IndexOutOfRangeException();
			}
			(&(pPVar3._1).byval_arg.data)[(int)uVar1] = obj;
			lVar5 = 3;
		}
		else {
			lVar5 = 0;
		}
		if (bStack_49 != false) {
			Monitor.Exit((object)pPStack_48);
		}
		if (lVar5 == 0) {
			this.unknown(obj);
		}
		return bVar4;
	}

	// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Dispose: 7 lines keep C-only constructs
	private void object_ImageBufferInfo__Dispose()
	{
		Il2CppClass klass;
		ObjectPool<TType, TInfo> pPVar1;
		uint uVar2;
		bool local_39;
		ObjectPool<TType, TInfo> local_38;
		bool local_28;
		ObjectPool<TType, TInfo>* local_20;

		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		local_38 = this;
		Monitor.Enter((object)this, local_28);
		while(true) {
			if (*(int)&(*(ulong)((sbyte)this + 0x48)) < 1) {
				klass = method.klass.rgctx_data._1_TType__;
				if (((klass._2).bitflags1 & 1) == 0) {
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pPVar1 = (ObjectPool<TType, TInfo>)new klass[0];
				(*(ulong)((sbyte)this + 0x40)) = pPVar1;
				if (local_39 != false) {
					Monitor.Exit((object)local_38);
				}
				return;
			}
			pPVar1 = (*(ulong)((sbyte)this + 0x40));
			uVar2 = *(int)&(*(ulong)((sbyte)this + 0x48)) - 1;
			*(uint)&(*(ulong)((sbyte)this + 0x48)) = uVar2;
			if (pPVar1 == null) break;
			if (*(uint)&(pPVar1._1).namespaze <= uVar2) {
				throw new IndexOutOfRangeException();
			}
			this.unknown((&(pPVar1._1).byval_arg.data)[uVar2]);
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.ObjectPool<object, int>$$get_LogPrefix: 1 lines keep C-only constructs
	private String object_int__get_LogPrefix()
	{
		String pSVar1;

		pSVar1 = String.Concat("[ObjectPool] [", *(String*)&this.pos, "]");
		return pSVar1;
	}

	// Photon.Voice.ObjectPool<object, int>$$.ctor: 6 lines keep C-only constructs
	private void object_int___ctor(int capacity, String name)
	{
		Il2CppClass klass;
		object pIVar1;

		klass = method.klass.rgctx_data._1_TType__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pIVar1 = new klass[0];
		this.info = pIVar1;
		base();
		this.capacity = capacity;
		*(String*)&this.pos = name;
		return;
	}

	// Photon.Voice.ObjectPool<object, int>$$.ctor: 6 lines keep C-only constructs
	private void object_int___ctor(int capacity, String name, int info)
	{
		Il2CppClass klass;
		object pIVar1;

		klass = method.klass.rgctx_data._1_TType__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pIVar1 = new klass[0];
		this.info = pIVar1;
		base();
		this.capacity = capacity;
		*(String*)&this.pos = name;
		this.Init(info);
		return;
	}

	// Photon.Voice.ObjectPool<object, int>$$Init: 15 lines keep C-only constructs
	private void object_int__Init(int info)
	{
		object* targetAddress;
		int iVar1;
		uint length;
		Il2CppClass klass;
		object pIVar2;
		uint uVar3;
		bool local_41;
		ObjectPool<TType, TInfo> local_40;
		bool local_30;
		ObjectPool<TType, TInfo>* local_28;

		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		local_40 = this;
		Monitor.Enter((object)this, local_30);
		targetAddress = &this.info;
		while(true) {
			iVar1 = *(int)&this.freeObj;
			if (iVar1 < 1) {
				*(int)&this.field_0x4 = info;
				length = this.capacity;
				klass = method.klass.rgctx_data._1_TType__;
				if (((klass._2).bitflags1 & 1) == 0) {
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pIVar2 = new klass[length];
				*targetAddress = pIVar2;
				*(byte)&this.name = 1;
				if (local_41 != false) {
					Monitor.Exit((object)local_40);
				}
				return;
			}
			pIVar2 = this.info;
			uVar3 = iVar1 - 1;
			*(uint)&this.freeObj = uVar3;
			if (pIVar2 == null) break;
			if (*(uint)&pIVar2[1].monitor <= uVar3) {
				throw new IndexOutOfRangeException();
			}
			this.unknown((&pIVar2[2].klass)[uVar3]);
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.ObjectPool<object, int>$$get_Info: 1 lines keep C-only constructs
	private int object_int__get_Info()
	{
		return *(int)&this.field_0x4;
	}

	// Photon.Voice.ObjectPool<object, int>$$AcquireOrCreate: 12 lines keep C-only constructs
	private object object_int__AcquireOrCreate()
	{
		object pIVar1;
		uint uVar2;
		Il2CppClass pIVar3;
		String pSVar4;
		String str1;
		Exception __this_00;
		int iVar5;
		int iVar6;
		bool local_41;
		ObjectPool<TType, TInfo> local_40;
		bool local_30;
		ObjectPool<TType, TInfo>* local_28;

		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		local_40 = this;
		Monitor.Enter((object)this, local_30);
		iVar5 = *(int)&this.freeObj;
		if (iVar5 < 1) {
			if (*(sbyte)&this.name == false) {
				pSVar4 = (String)il2cpp_runtime_helper_02b5a7b0(this, method.klass.rgctx_data. _7_Photon_Voice_ObjectPool_TType__TInfo__get_LogPrefix);
				str1 = il2cpp_codegen_get_runtime_metadata(&" not initialized");
				pSVar4 = String.Concat(pSVar4, str1);
				pIVar3 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				__this_00 = (Exception)il2cpp_codegen_object_new(pIVar3);
				__this_00 = new Exception(pSVar4);
				throw (object)__this_00;
			}
			iVar6 = 7;
			iVar5 = 7;
			pIVar3 = null;
		}
		else {
			pIVar1 = this.info;
			uVar2 = iVar5 - 1;
			*(uint)&this.freeObj = uVar2;
			if (pIVar1 == null) {
				throw new NullReferenceException();
			}
			if (*(uint)&pIVar1[1].monitor <= uVar2) {
				throw new IndexOutOfRangeException();
			}
			pIVar3 = (&pIVar1[2].klass)[uVar2];
			iVar6 = 3;
			iVar5 = 3;
		}
		if (local_41 != false) {
			Monitor.Exit((object)local_40);
			iVar5 = iVar6;
		}
		if ((iVar5 == 7) || (iVar5 == 0)) {
			pIVar3 = (Il2CppClass)this.unknown((ulong)*(uint)&this.field_0x4);
		}
		return (object)pIVar3;
	}

	// Photon.Voice.ObjectPool<object, int>$$AcquireOrCreate: 1 lines keep C-only constructs
	private object object_int__AcquireOrCreate(int info)
	{
		sbyte cVar1;
		object pIVar2;

		cVar1 = this.unknown((ulong)*(uint)&this.field_0x4, info);
		if (cVar1 == false) {
			this.Init(info) ;
		}
		return pIVar2;
	}

	// Photon.Voice.ObjectPool<object, int>$$Release: 8 lines keep C-only constructs
	private bool object_int__Release(object obj, int objInfo)
	{
		uint uVar1;
		uint uVar2;
		object pIVar3;
		bool bVar4;
		sbyte cVar5;
		uint in_register_00000014;
		bool bVar6;
		bool bStack_49;
		ObjectPool<TType, TInfo> pPStack_48;
		bool pbStack_38;
		ObjectPool<TType, TInfo>* ppPStack_30;

		pPStack_48 = null;
		bStack_49 = false;
		cVar5 = this.unknown((ulong)*(uint)&this.field_0x4, CONCAT44(in_register_00000014, objInfo));
		if (cVar5 != false) {
			bStack_49 = false;
			pbStack_38 = &bStack_49;
			ppPStack_30 = &pPStack_48;
			pPStack_48 = this;
			Monitor.Enter((object)this, pbStack_38);
			pIVar3 = this.info;
			if (pIVar3 == null) {
				throw new NullReferenceException();
			}
			uVar1 = *(uint)&this.freeObj;
			uVar2 = *(uint)&pIVar3[1].monitor;
			if ((int)uVar1 < (int)uVar2) {
				*(uint)&this.freeObj = uVar1 + 1;
				if (uVar2 <= uVar1) {
					throw new IndexOutOfRangeException();
				}
				(&pIVar3[2].klass)[(int)uVar1] = (Il2CppClass)obj;
				bVar4 = true;
			}
			else {
				bVar4 = false;
			}
			if (bStack_49 != false) {
				Monitor.Exit((object)pPStack_48);
			}
			if (bVar4) {
				return bVar6;
			}
		}
		this.unknown(obj);
		return false;
	}

	// Photon.Voice.ObjectPool<object, int>$$Release: 6 lines keep C-only constructs
	private bool object_int__Release(object obj)
	{
		uint uVar1;
		uint uVar2;
		object pIVar3;
		bool bVar4;
		long lVar5;
		bool bStack_49;
		ObjectPool<TType, TInfo> pPStack_48;
		bool pbStack_38;
		ObjectPool<TType, TInfo>* ppPStack_30;

		bStack_49 = false;
		pbStack_38 = &bStack_49;
		ppPStack_30 = &pPStack_48;
		pPStack_48 = this;
		Monitor.Enter((object)this, pbStack_38);
		pIVar3 = this.info;
		if (pIVar3 == null) {
			throw new NullReferenceException();
		}
		uVar1 = *(uint)&this.freeObj;
		uVar2 = *(uint)&pIVar3[1].monitor;
		if ((int)uVar1 < (int)uVar2) {
			*(uint)&this.freeObj = uVar1 + 1;
			if (uVar2 <= uVar1) {
				throw new IndexOutOfRangeException();
			}
			(&pIVar3[2].klass)[(int)uVar1] = (Il2CppClass)obj;
			lVar5 = 3;
		}
		else {
			lVar5 = 0;
		}
		if (bStack_49 != false) {
			Monitor.Exit((object)pPStack_48);
		}
		if (lVar5 == 0) {
			this.unknown(obj);
		}
		return bVar4;
	}

	// Photon.Voice.ObjectPool<object, int>$$Dispose: 13 lines keep C-only constructs
	private void object_int__Dispose()
	{
		object* targetAddress;
		int iVar1;
		Il2CppClass klass;
		object pIVar2;
		uint uVar3;
		bool local_39;
		ObjectPool<TType, TInfo> local_38;
		bool local_28;
		ObjectPool<TType, TInfo>* local_20;

		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		local_38 = this;
		Monitor.Enter((object)this, local_28);
		targetAddress = &this.info;
		while(true) {
			iVar1 = *(int)&this.freeObj;
			if (iVar1 < 1) {
				klass = method.klass.rgctx_data._1_TType__;
				if (((klass._2).bitflags1 & 1) == 0) {
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pIVar2 = new klass[0];
				*targetAddress = pIVar2;
				if (local_39 != false) {
					Monitor.Exit((object)local_38);
				}
				return;
			}
			pIVar2 = this.info;
			uVar3 = iVar1 - 1;
			*(uint)&this.freeObj = uVar3;
			if (pIVar2 == null) break;
			if (*(uint)&pIVar2[1].monitor <= uVar3) {
				throw new IndexOutOfRangeException();
			}
			this.unknown((&pIVar2[2].klass)[uVar3]);
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_LogPrefix: 1 lines keep C-only constructs
	private String Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_LogPrefix()
	{
		ulong puVar1;
		String pSVar2;

		puVar1 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)(method.klass.rgctx_data. _0_Photon_Voice_ObjectPool_TType__TInfo_._1) + 0x80));
		pSVar2 = String.Concat("[ObjectPool] [", (String)*puVar1, "]");
		return pSVar2;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor: 17 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType___ctor(int capacity, String name)
	{
		IntPtr pvVar1;
		IntPtr pvVar2;
		Il2CppClass klass;
		object pIVar3;
		ulong puVar4;
		int piVar5;

		klass = method.klass.rgctx_data._1_TType__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pIVar3 = new klass[0];
		pvVar2 = (method.klass.rgctx_data._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
		pvVar1 = (IntPtr)((long)pvVar2 + 0x40);
		il2cpp_runtime_helper_030d6090(pvVar1, 8);
		puVar4 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar1);
		*puVar4 = pIVar3;
		il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar2 + 0x48), puVar4, 0);
		base();
		pvVar1 = (method.klass.rgctx_data._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
		il2cpp_runtime_helper_030d6090(pvVar1, 4);
		piVar5 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar1);
		*piVar5 = capacity;
		il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar1 + 8), piVar5, 0);
		pvVar2 = (method.klass.rgctx_data._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
		pvVar1 = (IntPtr)((long)pvVar2 + 0x80);
		il2cpp_runtime_helper_030d6090(pvVar1, 8);
		puVar4 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar1);
		*puVar4 = name;
		il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar2 + 0x88), puVar4, 0);
		return;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor: 21 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType___ctor(int capacity, String name, __Il2CppFullySharedGenericType info)
	{
		IntPtr pvVar1;
		long lVar2;
		ulong uVar3;
		code *pcVar4;
		long lVar5;
		ObjectPool<TType, TInfo> __this_00;
		sbyte __n;
		Il2CppClass klass;
		object pIVar6;
		ulong puVar7;
		int piVar8;
		ulong puVar9;
		__Il2CppFullySharedGenericType __src;
		IntPtr pvVar10;
		ulong __dest;
		ulong uStack_70;
		ulong local_68;
		__Il2CppFullySharedGenericType local_60;
		ObjectPool<TType, TInfo> local_58;
		__Il2CppFullySharedGenericType local_50;
		sbyte local_48;
		String local_40;
		int local_34;

		pvVar10 = info.monitor;
		local_60 = info.klass;
		lVar2 = *(long)(*(long)((long)pvVar10 + 0x20) + 0xc0);
		local_48 = (sbyte)(ulong)*(uint)(*(long)(lVar2 + 0x18) + 0xfc);
		lVar5 = -((ulong)(local_48 + 0xf) & 0xfffffffffffffff0);
		__dest = (ulong)((long)&local_68 + lVar5);
		klass = *(Il2CppClass*)(lVar2 + 8);
		puVar9 = __dest;
		local_58 = this;
		local_50 = local_60;
		local_40 = name;
		local_34 = capacity;
		if (((klass._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_70 + lVar5) = 0x3e99b16;
			klass = il2cpp_codegen_class_init_checked(klass);
			puVar9 = (ulong)((long)&local_68 + lVar5);
		}
		puVar9[-1] = 0x3e99b20;
		pIVar6 = new klass[0];
		lVar2 = *(long)(**(long*)(*(long)((long)pvVar10 + 0x20) + 0xc0) + 0x80);
		pvVar1 = (IntPtr)(lVar2 + 0x40);
		puVar9[-1] = 0x3e99b49;
		il2cpp_runtime_helper_030d6090(pvVar1, 8);
		__this_00 = local_58;
		puVar9[-1] = 0x3e99b58;
		puVar7 = il2cpp_codegen_get_instance_field_data_pointer(__this_00, pvVar1);
		*puVar7 = pIVar6;
		uVar3 = *(ulong)(lVar2 + 0x48);
		puVar9[-1] = 0x3e99b69;
		il2cpp_runtime_helper_030d5fc0(uVar3, puVar7, 0);
		puVar9[-1] = 0x3e99b73;
		__this_00 = new Object();
		pvVar1 = *(IntPtr)(**(long*)(*(long)((long)pvVar10 + 0x20) + 0xc0) + 0x80);
		puVar9[-1] = 0x3e99b95;
		il2cpp_runtime_helper_030d6090(pvVar1, 4);
		puVar9[-1] = 0x3e99ba0;
		piVar8 = il2cpp_codegen_get_instance_field_data_pointer(__this_00, pvVar1);
		*piVar8 = local_34;
		uVar3 = *(ulong)((long)pvVar1 + 8);
		puVar9[-1] = 0x3e99bb3;
		il2cpp_runtime_helper_030d5fc0(uVar3, piVar8, 0);
		lVar2 = *(long)(**(long*)(*(long)((long)pvVar10 + 0x20) + 0xc0) + 0x80);
		pvVar1 = (IntPtr)(lVar2 + 0x80);
		puVar9[-1] = 0x3e99bdc;
		il2cpp_runtime_helper_030d6090(pvVar1, 8);
		puVar9[-1] = 0x3e99be7;
		puVar7 = il2cpp_codegen_get_instance_field_data_pointer(__this_00, pvVar1);
		*puVar7 = local_40;
		uVar3 = *(ulong)(lVar2 + 0x88);
		puVar9[-1] = 0x3e99bff;
		il2cpp_runtime_helper_030d5fc0(uVar3, puVar7, 0);
		__n = local_48;
		lVar2 = *(long)((long)pvVar10 + 0x20);
		__src = (__Il2CppFullySharedGenericType)&local_60;
		if (*(int)(*(long)(*(long)(lVar2 + 0xc0) + 0x18) + 0x28) < 0) {
			__src = local_50;
		}
		puVar9[-1] = 0x3e99c27;
		memcpy(__dest, __src, (size_t)__n);
		lVar2 = *(long)(lVar2 + 0xc0);
		puVar7 = *(ulong*)(lVar2 + 0x20);
		uVar3 = *puVar7;
		if (-1 < *(int)(*(long)(lVar2 + 0x18) + 0x28)) {
			__dest = (ulong)*__dest;
		}
		pcVar4 = (code)puVar7[2];
		local_68 = __dest;
		puVar9[-1] = 0x3e99c53;
		(*pcVar4)(uVar3,puVar7,__this_00,&local_68,__dest);
		return;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Init: 31 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Init(__Il2CppFullySharedGenericType info)
	{
		int iVar1;
		uint uVar2;
		uint length;
		long lVar3;
		MethodInfo pMVar4;
		Il2CppMethodPointer pIVar5;
		InvokerMethod pIVar6;
		ulong uVar7;
		ObjectPool<TType, TInfo> pPVar8;
		ulong uVar9;
		int piVar10;
		long plVar11;
		uint puVar12;
		uint puVar13;
		Il2CppClass klass;
		object pIVar14;
		ulong puVar15;
		byte puVar16;
		sbyte pcVar17;
		IntPtr pvVar18;
		__Il2CppFullySharedGenericType __src;
		sbyte pcVar19;
		IntPtr pvVar20;
		uint uVar21;
		sbyte[] acStack_a0 = new sbyte[8];
		sbyte[] local_98 = new sbyte[8];
		bool local_90;
		ObjectPool<TType, TInfo>* local_88;
		sbyte local_80;
		__Il2CppFullySharedGenericType local_78;
		IntPtr local_70;
		sbyte local_68;
		sbyte local_60;
		IntPtr local_58;
		__Il2CppFullySharedGenericType local_50;
		ObjectPool<TType, TInfo> local_48;
		ObjectPool<TType, TInfo> local_40;
		bool local_31;

		pvVar18 = info.monitor;
		lVar3 = *(long)(*(long)((long)pvVar18 + 0x20) + 0xc0);
		local_70 = (IntPtr)(ulong)*(uint)(*(long)(lVar3 + 0x28) + 0xfc);
		pvVar20 = (IntPtr)(ulong)*(uint)(*(long)(lVar3 + 0x18) + 0xfc);
		uVar9 = (long)local_70 + 0xf;
		pcVar17 = local_98 + -(uVar9 & 0xfffffffffffffff0) + -((long)pvVar20 + 0xfU & 0xfffffffffffffff0);
		local_31 = false;
		local_98[0] = false;
		local_98[1] = false;
		local_98[2] = false;
		local_98[3] = false;
		local_98[4] = false;
		local_98[5] = false;
		local_98[6] = false;
		local_98[7] = false;
		local_88 = &local_48;
		local_90 = &local_31;
		local_78 = info.klass;
		local_60 = pcVar17;
		local_48 = this;
		pcVar17[-8] = '\x06';
		pcVar17[-7] = -99;
		pcVar17[-6] = -0x17;
		pcVar17[-5] = '\x03';
		pcVar17[-4] = false;
		pcVar17[-3] = false;
		pcVar17[-2] = false;
		pcVar17[-1] = false;
		Monitor.Enter((object)this, ref local_31);
		local_68 = local_98 + -(uVar9 & 0xfffffffffffffff0);
		local_58 = pvVar20;
		local_50 = info.klass;
		local_40 = this;
		while(true) {
			lVar3 = *(long)(**(long*)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
			pcVar17[-8] = '`';
			pcVar17[-7] = -99;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			piVar10 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar3 + 0x60));
			pvVar20 = local_58;
			pcVar19 = local_60;
			lVar3 = *(long)((long)pvVar18 + 0x20);
			plVar11 = *(long*)(lVar3 + 0xc0);
			if (*piVar10 < 1) {
				__src = (__Il2CppFullySharedGenericType)&local_78;
				if (*(int)(plVar11[3] + 0x28) < 0) {
					__src = local_50;
				}
				pcVar17[-8] = -0x7a;
				pcVar17[-7] = -0x62;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				memcpy(pcVar19, __src, (size_t)pvVar20);
				lVar3 = *(long)(**(long*)(lVar3 + 0xc0) + 0x80);
				pcVar17[-8] = -0x54;
				pcVar17[-7] = -0x62;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				il2cpp_codegen_write_instance_field_data(this, (IntPtr)(lVar3 + 0x20), pcVar19, (int32_t)pvVar20);
				pvVar20 = *(IntPtr)(**(long*)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
				pcVar17[-8] = -0x37;
				pcVar17[-7] = -0x62;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				puVar13 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar20);
				length = *puVar13;
				klass = *(Il2CppClass*)(*(long)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 8);
				if (((klass._2).bitflags1 & 1) == 0) {
					pcVar17[-8] = -0x17;
					pcVar17[-7] = -0x62;
					pcVar17[-6] = -0x17;
					pcVar17[-5] = '\x03';
					pcVar17[-4] = false;
					pcVar17[-3] = false;
					pcVar17[-2] = false;
					pcVar17[-1] = false;
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pcVar17[-8] = -0xc;
				pcVar17[-7] = -0x62;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				pIVar14 = new klass[length];
				lVar3 = *(long)(**(long*)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
				pvVar20 = (IntPtr)(lVar3 + 0x40);
				pcVar17[-8] = '\x1d';
				pcVar17[-7] = -0x61;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				il2cpp_runtime_helper_030d6090(pvVar20, 8);
				pcVar17[-8] = '(';
				pcVar17[-7] = -0x61;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				puVar15 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar20);
				*puVar15 = pIVar14;
				uVar7 = *(ulong)(lVar3 + 0x48);
				pcVar17[-8] = '9';
				pcVar17[-7] = -0x61;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				il2cpp_runtime_helper_030d5fc0(uVar7, puVar15, 0);
				lVar3 = *(long)(**(long*)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
				pvVar18 = (IntPtr)(lVar3 + 0xa0);
				pcVar17[-8] = 'b';
				pcVar17[-7] = -0x61;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				il2cpp_runtime_helper_030d6090(pvVar18, 1);
				pcVar17[-8] = 'm';
				pcVar17[-7] = -0x61;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				puVar16 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar18);
				*puVar16 = 1;
				uVar7 = *(ulong)(lVar3 + 0xa8);
				pcVar17[-8] = -0x7d;
				pcVar17[-7] = -0x61;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				il2cpp_runtime_helper_030d5fc0(uVar7, puVar16, 0);
				pPVar8 = local_48;
				if (local_31 != false) {
					pcVar17[-8] = -0x6c;
					pcVar17[-7] = -0x61;
					pcVar17[-6] = -0x17;
					pcVar17[-5] = '\x03';
					pcVar17[-4] = false;
					pcVar17[-3] = false;
					pcVar17[-2] = false;
					pcVar17[-1] = false;
					Monitor.Exit((object)pPVar8);
				}
				return;
			}
			lVar3 = *(long)(*plVar11 + 0x80);
			pcVar17[-8] = -0x76;
			pcVar17[-7] = -99;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			plVar11 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar3 + 0x40));
			plVar11 = (long)*plVar11;
			lVar3 = *(long)(**(long*)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
			pcVar17[-8] = -0x52;
			pcVar17[-7] = -99;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			piVar10 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar3 + 0x60));
			iVar1 = *piVar10;
			lVar3 = *(long)(**(long*)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
			pvVar20 = (IntPtr)(lVar3 + 0x60);
			pcVar17[-8] = -0x26;
			pcVar17[-7] = -99;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			il2cpp_runtime_helper_030d6090(pvVar20, 4);
			pPVar8 = local_40;
			pcVar17[-8] = -0x1a;
			pcVar17[-7] = -99;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			puVar12 = il2cpp_codegen_get_instance_field_data_pointer(pPVar8, pvVar20);
			uVar21 = iVar1 - 1;
			*puVar12 = uVar21;
			uVar7 = *(ulong)(lVar3 + 0x68);
			pcVar17[-8] = -6;
			pcVar17[-7] = -99;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			il2cpp_runtime_helper_030d5fc0(uVar7, puVar12, 0);
			pcVar19 = local_68;
			pvVar20 = local_70;
			if (plVar11 == null) break;
			if (*(uint)(plVar11 + 3) <= uVar21) {
				pcVar17[-8] = -0x53;
				pcVar17[-7] = -0x61;
				pcVar17[-6] = -0x17;
				pcVar17[-5] = '\x03';
				pcVar17[-4] = false;
				pcVar17[-3] = false;
				pcVar17[-2] = false;
				pcVar17[-1] = false;
				throw new IndexOutOfRangeException();
			}
			uVar2 = *(uint)(*plVar11 + 0x104);
			pcVar17[-8] = ':';
			pcVar17[-7] = -0x62;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			memcpy(pcVar19, (IntPtr)((long)plVar11 + (ulong)uVar2 * (long)(int)uVar21 + 0x20), (size_t)pvVar20);
			this = local_40;
			if (-1 < *(int)(*(long)(*(long)(*(long)((long)pvVar18 + 0x20) + 0xc0) + 0x28) + 0x28)) {
				pcVar19 = *(sbyte*)pcVar19;
			}
			pMVar4 = (local_40.klass.vtable)._6_unknown.method;
			pIVar5 = pMVar4.virtualMethodPointer;
			pIVar6 = pMVar4.invoker_method;
			local_80 = pcVar19;
			pcVar17[-8] = '<';
			pcVar17[-7] = -99;
			pcVar17[-6] = -0x17;
			pcVar17[-5] = '\x03';
			pcVar17[-4] = false;
			pcVar17[-3] = false;
			pcVar17[-2] = false;
			pcVar17[-1] = false;
			(*pIVar6)(pIVar5,pMVar4,this,&local_80,pcVar19);
		}
		pcVar17[-8] = -0x4e;
		pcVar17[-7] = -0x61;
		pcVar17[-6] = -0x17;
		pcVar17[-5] = '\x03';
		pcVar17[-4] = false;
		pcVar17[-3] = false;
		pcVar17[-2] = false;
		pcVar17[-1] = false;
		throw new NullReferenceException();
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Info: 4 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Info()
	{
		uint uVar1;
		long plVar2;
		IntPtr __src;
		long in_RDX;
		__Il2CppFullySharedGenericType UVar3;

		plVar2 = *(long*)(*(long)(in_RDX + 0x20) + 0xc0);
		uVar1 = *(uint)(plVar2[3] + 0xfc);
		__src = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(*(long)(*plVar2 + 0x80) + 0x20));
		UVar3.klass = memmove(method, __src, (ulong)uVar1);
		UVar3.monitor = UVar3.monitor;
		return UVar3;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$AcquireOrCreate: 46 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__AcquireOrCreate()
	{
		Il2CppRGCTXData pIVar1;
		Il2CppType pIVar2;
		Il2CppType pIVar3;
		ulong uVar4;
		MethodInfo pMVar5;
		Il2CppMethodPointer pIVar6;
		InvokerMethod pIVar7;
		ObjectPool<TType, TInfo> obj;
		bool pbVar8;
		ulong uVar9;
		int piVar10;
		long plVar11;
		uint puVar12;
		__Il2CppFullySharedGenericType pUVar13;
		__Il2CppFullySharedGenericType extraout_RAX;
		String pSVar14;
		String str1;
		Il2CppClass klass;
		Exception __this_00;
		MethodInfo in_RDX;
		ulong __n;
		IntPtr extraout_RDX;
		IntPtr extraout_RDX_00;
		IntPtr extraout_RDX_01;
		IntPtr extraout_RDX_02;
		int iVar15;
		bool pbVar16;
		bool __s;
		ulong uVar17;
		IntPtr pvVar18;
		uint uVar19;
		__Il2CppFullySharedGenericType UVar20;
		bool[] abStack_a0 = new bool[8];
		bool local_98;
		ulong local_90;
		bool local_88;
		bool local_80;
		ObjectPool<TType, TInfo>* local_78;
		ObjectPool<TType, TInfo> local_68;
		bool local_60;
		bool local_58;
		ulong local_50;
		MethodInfo_3D9A060 local_48;
		MethodInfo local_40;
		bool local_31;

		pIVar1 = in_RDX.klass.rgctx_data;
		__n = (ulong)((pIVar1[5].klass)._2).stack_slot_size;
		uVar17 = (ulong)((pIVar1[3].klass)._2).stack_slot_size;
		uVar9 = __n + 0xf & 0xfffffffffffffff0;
		local_98 = abStack_a0 + (8 - uVar9) + -(uVar17 + 0xf & 0xfffffffffffffff0);
		__s = local_98 + -uVar9;
		local_58 = __s;
		local_50 = __n;
		__s[-8] = true;
		__s[-7] = true;
		__s[-6] = true;
		__s[-5] = true;
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		memset(__s, 0, __n);
		local_31 = false;
		local_88 = null;
		local_78 = &local_68;
		local_90 = uVar17;
		local_80 = &local_31;
		local_68 = this;
		local_60 = abStack_a0 + (8 - uVar9);
		__s[-8] = true;
		__s[-7] = true;
		__s[-6] = true;
		__s[-5] = true;
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		Monitor.Enter((object)this, ref local_31);
		pIVar2 = in_RDX.klass.rgctx_data.method[1].return_type;
		__s[-8] = true;
		__s[-7] = true;
		__s[-6] = true;
		__s[-5] = true;
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		piVar10 = il2cpp_codegen_get_instance_field_data_pointer(this, pIVar2 + 6);
		pIVar2 = in_RDX.klass.rgctx_data.method[1].return_type;
		local_40 = in_RDX;
		if (*piVar10 < 1) {
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			pUVar13 = il2cpp_codegen_get_instance_field_data_pointer(this, pIVar2 + 10);
			if (*(sbyte)&(pUVar13._1).image == false) {
				pIVar6 = (in_RDX.klass.rgctx_data[7].method).methodPointer;
				local_48 = method;
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				pSVar14 = (String)(*pIVar6)(this);
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				str1 = il2cpp_codegen_get_runtime_metadata(&" not initialized");
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				pSVar14 = String.Concat(pSVar14, str1);
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				__this_00 = (Exception)il2cpp_codegen_object_new(klass);
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				__this_00 = new Exception(pSVar14);
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				throw (object)__this_00;
			}
			iVar15 = 7;
			pvVar18 = extraout_RDX_00;
		}
		else {
			local_48 = method;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			plVar11 = il2cpp_codegen_get_instance_field_data_pointer(this, pIVar2 + 4);
			plVar11 = (long)*plVar11;
			pIVar2 = in_RDX.klass.rgctx_data.method[1].return_type;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			piVar10 = il2cpp_codegen_get_instance_field_data_pointer(this, pIVar2 + 6);
			iVar15 = *piVar10;
			pIVar3 = in_RDX.klass.rgctx_data.method[1].return_type;
			pIVar2 = pIVar3 + 6;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			il2cpp_runtime_helper_030d6090(pIVar2, 4);
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			puVar12 = il2cpp_codegen_get_instance_field_data_pointer(this, pIVar2);
			uVar19 = iVar15 - 1;
			*puVar12 = uVar19;
			uVar4 = *(ulong)&pIVar3[6].bits;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			il2cpp_runtime_helper_030d5fc0(uVar4, puVar12, 0);
			uVar9 = local_50;
			pbVar8 = local_60;
			if (plVar11 == null) {
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				throw new NullReferenceException();
			}
			if (*(uint)(plVar11 + 3) <= uVar19) {
				__s[-8] = true;
				__s[-7] = true;
				__s[-6] = true;
				__s[-5] = true;
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				throw new IndexOutOfRangeException();
			}
			pvVar18 = (IntPtr)((long)plVar11 + (ulong)*(uint)(*plVar11 + 0x104) * (long)(int)uVar19 + 0x20);
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			memcpy(pbVar8, pvVar18, uVar9);
			pbVar8 = local_58;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			pUVar13 = memcpy(pbVar8, pvVar18, uVar9);
			iVar15 = 3;
			pvVar18 = extraout_RDX;
			in_RDX = local_40;
			method = local_48;
		}
		obj = local_68;
		if (local_31 != false) {
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			Monitor.Exit((object)obj);
			pUVar13 = extraout_RAX;
			pvVar18 = extraout_RDX_01;
		}
		uVar9 = local_50;
		pbVar16 = local_58;
		pbVar8 = local_60;
		if (iVar15 == 7) {
	label_03e9a287: ;
			pIVar2 = in_RDX.klass.rgctx_data.method[1].return_type;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			pvVar18 = il2cpp_codegen_get_instance_field_data_pointer(this, pIVar2 + 2);
			uVar9 = local_90;
			pbVar16 = local_98;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			memcpy(pbVar16, pvVar18, uVar9);
			if (-1 < (int)in_RDX.klass.rgctx_data[3].type[2].bits) {
				pbVar16 = *(bool*)pbVar16;
			}
			pMVar5 = (this.klass.vtable)._5_unknown.method;
			pIVar6 = pMVar5.virtualMethodPointer;
			pIVar7 = pMVar5.invoker_method;
			local_88 = pbVar16;
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			(*pIVar7)(pIVar6,pMVar5,this,&local_88,pbVar8);
			pbVar16 = pbVar8;
		}
		else {
			if (iVar15 != 3) {
				if (iVar15 != 0) goto label_03e9a323;
				goto label_03e9a287;
			}
			__s[-8] = true;
			__s[-7] = true;
			__s[-6] = true;
			__s[-5] = true;
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			memcpy(pbVar8, pbVar16, uVar9);
		}
		uVar9 = local_50;
		__s[-8] = true;
		__s[-7] = true;
		__s[-6] = true;
		__s[-5] = true;
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		pUVar13 = memcpy(method, pbVar16, uVar9);
		pvVar18 = extraout_RDX_02;
	label_03e9a323: ;
		UVar20.monitor = pvVar18;
		UVar20.klass = pUVar13;
		return UVar20;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$AcquireOrCreate: 17 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__AcquireOrCreate(__Il2CppFullySharedGenericType info)
	{
		Photon_Voice_ObjectPool_TType__TInfo__RGCTXs pPVar1;
		ObjectPool<TType, TInfo> pPVar2;
		MethodInfo pMVar3;
		Il2CppMethodPointer pIVar4;
		InvokerMethod pIVar5;
		MethodInfo_3D9A420 pMVar6;
		IntPtr pvVar7;
		ulong uVar8;
		IntPtr extraout_RDX;
		ulong __n;
		__Il2CppFullySharedGenericType pUVar9;
		__Il2CppFullySharedGenericType pUVar10;
		sbyte __dest;
		sbyte pcVar11;
		ObjectPool<TType, TInfo> pPVar12;
		__Il2CppFullySharedGenericType UVar13;
		sbyte[] acStack_90 = new sbyte[8];
		IntPtr local_88;
		ulong local_80;
		MethodInfo_3D9A420 local_78;
		sbyte local_70;
		__Il2CppFullySharedGenericType local_68;
		__Il2CppFullySharedGenericType local_60;
		sbyte local_58;
		sbyte local_50;
		ObjectPool<TType, TInfo> local_40;
		sbyte local_31;

		local_88 = info.monitor;
		pUVar9 = info.klass;
		pPVar1 = method.klass.rgctx_data;
		__n = (ulong)(pPVar1._3_TInfo._2).stack_slot_size;
		local_80 = (ulong)(pPVar1._5_TType._2).stack_slot_size;
		local_70 = acStack_90 + (8 - (local_80 + 0xf & 0xfffffffffffffff0));
		uVar8 = __n + 0xf & 0xfffffffffffffff0;
		pcVar11 = local_70 + -uVar8;
		__dest = pcVar11 + -uVar8;
		pvVar7 = (pPVar1._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
		local_60 = pUVar9;
		local_40 = this;
		__dest[-8] = -0x58;
		__dest[-7] = -0x5c;
		__dest[-6] = -0x17;
		__dest[-5] = '\x03';
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		pvVar7 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)pvVar7 + 0x20));
		__dest[-8] = -0x4a;
		__dest[-7] = -0x5c;
		__dest[-6] = -0x17;
		__dest[-5] = '\x03';
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		memcpy(pcVar11, pvVar7, __n);
		pPVar2 = method.klass;
		pUVar10 = (__Il2CppFullySharedGenericType)&local_60;
		if ((int)(pPVar2.rgctx_data._3_TInfo._1).byval_arg.bits < 0) {
			pUVar10 = pUVar9;
		}
		local_78 = method;
		local_68 = pUVar9;
		__dest[-8] = -0x1c;
		__dest[-7] = -0x5c;
		__dest[-6] = -0x17;
		__dest[-5] = '\x03';
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		memcpy(__dest, pUVar10, __n);
		pPVar12 = local_40;
		if ((int)(pPVar2.rgctx_data._3_TInfo._1).byval_arg.bits < 0) {
			local_58 = pcVar11;
		}
		else {
			local_58 = *(sbyte*)pcVar11;
			local_50 = *(sbyte*)__dest;
		}
		pMVar3 = (local_40.klass.vtable)._7_unknown.method;
		pIVar4 = pMVar3.virtualMethodPointer;
		pIVar5 = pMVar3.invoker_method;
		__dest[-8] = ')';
		__dest[-7] = -0x5b;
		__dest[-6] = -0x17;
		__dest[-5] = '\x03';
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		(*pIVar5)(pIVar4,pMVar3,pPVar12,&local_58,&local_31);
		pMVar6 = local_78;
		if (local_31 == false) {
			pPVar2 = local_78.klass;
			pUVar10 = (__Il2CppFullySharedGenericType)&local_60;
			if ((int)(pPVar2.rgctx_data._3_TInfo._1).byval_arg.bits < 0) {
				pUVar10 = local_68;
			}
			__dest[-8] = 'Z';
			__dest[-7] = -0x5b;
			__dest[-6] = -0x17;
			__dest[-5] = '\x03';
			__dest[-4] = false;
			__dest[-3] = false;
			__dest[-2] = false;
			__dest[-1] = false;
			memcpy(pcVar11, pUVar10, __n);
			pPVar12 = local_40;
			pPVar1 = pPVar2.rgctx_data;
			pMVar3 = pPVar1._4_Photon_Voice_ObjectPool_TType__TInfo__Init;
			pIVar4 = pMVar3.methodPointer;
			if (-1 < (int)(pPVar1._3_TInfo._1).byval_arg.bits) {
				pcVar11 = *(sbyte*)pcVar11;
			}
			pIVar5 = pMVar3.invoker_method;
			local_58 = pcVar11;
			__dest[-8] = -0x76;
			__dest[-7] = -0x5b;
			__dest[-6] = -0x17;
			__dest[-5] = '\x03';
			__dest[-4] = false;
			__dest[-3] = false;
			__dest[-2] = false;
			__dest[-1] = false;
			(*pIVar5)(pIVar4,pMVar3,pPVar12,&local_58,pcVar11);
		}
		pcVar11 = local_70;
		pMVar3 = pMVar6.klass.rgctx_data._10_Photon_Voice_ObjectPool_TType__TInfo__AcquireOrCreate;
		pIVar4 = pMVar3.methodPointer;
		local_58 = local_70;
		pIVar5 = pMVar3.invoker_method;
		__dest[-8] = -0x4f;
		__dest[-7] = -0x5b;
		__dest[-6] = -0x17;
		__dest[-5] = '\x03';
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		(*pIVar5)(pIVar4,pMVar3,pPVar12,&local_58,pcVar11);
		uVar8 = local_80;
		pvVar7 = local_88;
		__dest[-8] = -0x3f;
		__dest[-7] = -0x5b;
		__dest[-6] = -0x17;
		__dest[-5] = '\x03';
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		UVar13.klass = memcpy(pvVar7, pcVar11, uVar8);
		UVar13.monitor = extraout_RDX;
		return UVar13;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Release: 28 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Release(__Il2CppFullySharedGenericType obj, __Il2CppFullySharedGenericType objInfo)
	{
		int iVar1;
		uint uVar2;
		uint uVar3;
		long lVar4;
		MethodInfo pMVar5;
		Il2CppMethodPointer pIVar6;
		InvokerMethod pIVar7;
		ulong uVar8;
		bool bVar9;
		ObjectPool<TType, TInfo> obj_00;
		ObjectPool<TType, TInfo> obj_01;
		Il2CppClass pIVar10;
		IntPtr pvVar11;
		int piVar12;
		long plVar13;
		uint puVar14;
		Il2CppClass pIVar15;
		ulong uVar16;
		bool bVar17;
		__Il2CppFullySharedGenericType pUVar18;
		ulong***** __src;
		ulong __n;
		Il2CppClass pIVar19;
		bool __dest;
		bool[] abStack_a0 = new bool[8];
		ulong***** local_98;
		__Il2CppFullySharedGenericType local_90;
		__Il2CppFullySharedGenericType local_88;
		ObjectPool<TType, TInfo> local_80;
		Il2CppClass local_78;
		bool local_70;
		ObjectPool<TType, TInfo>* local_68;
		ObjectPool<TType, TInfo> local_58;
		Il2CppClass local_50;
		Il2CppClass local_48;
		Il2CppClass local_40;
		sbyte local_32;
		bool local_31;

		pIVar15 = (Il2CppClass)objInfo.klass;
		local_90 = obj.klass;
		plVar13 = *(long*)((long)(pIVar15._1).byval_arg.data + 0xc0);
		__n = (ulong)*(uint)(plVar13[3] + 0xfc);
		local_50 = (Il2CppClass)(ulong)*(uint)(plVar13[5] + 0xfc);
		local_48 = (Il2CppClass)(abStack_a0 + (8 - ((ulong)((long)&(local_50._1).gc_desc + 7U) & 0xfffffffffffffff0)));
		uVar16 = __n + 0xf & 0xfffffffffffffff0;
		pIVar19 = (Il2CppClass)((long)local_48 - uVar16);
		__dest = (bool)((long)pIVar19 - uVar16);
		local_58 = null;
		local_31 = false;
		lVar4 = *(long)(*plVar13 + 0x80);
		local_98 = obj.monitor;
		local_88 = local_90;
		local_80 = this;
		__dest[-8] = true;
		__dest[-7] = true;
		__dest[-6] = true;
		__dest[-5] = true;
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar4 + 0x20));
		__dest[-8] = true;
		__dest[-7] = true;
		__dest[-6] = true;
		__dest[-5] = true;
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		memcpy(pIVar19, pvVar11, __n);
		pvVar11 = (pIVar15._1).byval_arg.data;
		__src = &local_98;
		if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x18) + 0x28) < 0) {
			__src = obj.monitor;
		}
		local_40 = pIVar15;
		__dest[-8] = true;
		__dest[-7] = true;
		__dest[-6] = true;
		__dest[-5] = true;
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		memcpy(__dest, __src, __n);
		obj_00 = local_80;
		if (-1 < *(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x18) + 0x28)) {
			pIVar19 = (pIVar19._1).image;
			local_70 = *(bool*)__dest;
		}
		pMVar5 = (local_80.klass.vtable)._7_unknown.method;
		pIVar6 = pMVar5.virtualMethodPointer;
		pIVar7 = pMVar5.invoker_method;
		local_78 = pIVar19;
		__dest[-8] = true;
		__dest[-7] = true;
		__dest[-6] = true;
		__dest[-5] = true;
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		(*pIVar7)(pIVar6,pMVar5,obj_00,&local_78,&local_32);
		pIVar19 = local_40;
		if (local_32 != false) {
			local_58 = obj_00;
			local_31 = false;
			local_78 = null;
			local_68 = &local_58;
			local_70 = &local_31;
			__dest[-8] = true;
			__dest[-7] = true;
			__dest[-6] = true;
			__dest[-5] = true;
			__dest[-4] = false;
			__dest[-3] = false;
			__dest[-2] = false;
			__dest[-1] = false;
			Monitor.Enter((object)obj_00, ref local_31);
			lVar4 = *(long)(**(long*)((long)(pIVar19._1).byval_arg.data + 0xc0) + 0x80);
			__dest[-8] = true;
			__dest[-7] = true;
			__dest[-6] = true;
			__dest[-5] = true;
			__dest[-4] = false;
			__dest[-3] = false;
			__dest[-2] = false;
			__dest[-1] = false;
			piVar12 = il2cpp_codegen_get_instance_field_data_pointer(obj_00, (IntPtr)(lVar4 + 0x60));
			iVar1 = *piVar12;
			lVar4 = *(long)(**(long*)((long)(pIVar19._1).byval_arg.data + 0xc0) + 0x80);
			__dest[-8] = true;
			__dest[-7] = true;
			__dest[-6] = true;
			__dest[-5] = true;
			__dest[-4] = false;
			__dest[-3] = false;
			__dest[-2] = false;
			__dest[-1] = false;
			plVar13 = il2cpp_codegen_get_instance_field_data_pointer(obj_00, (IntPtr)(lVar4 + 0x40));
			if (*plVar13 == 0) {
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				throw new NullReferenceException();
			}
			if (iVar1 < *(int)(*plVar13 + 0x18)) {
				lVar4 = *(long)(**(long*)((long)(pIVar19._1).byval_arg.data + 0xc0) + 0x80);
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				plVar13 = il2cpp_codegen_get_instance_field_data_pointer(obj_00, (IntPtr)(lVar4 + 0x40));
				plVar13 = (long)*plVar13;
				lVar4 = *(long)(**(long*)((long)(pIVar19._1).byval_arg.data + 0xc0) + 0x80);
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				puVar14 = il2cpp_codegen_get_instance_field_data_pointer(obj_00, (IntPtr)(lVar4 + 0x60));
				uVar2 = *puVar14;
				lVar4 = *(long)(**(long*)((long)(pIVar19._1).byval_arg.data + 0xc0) + 0x80);
				pvVar11 = (IntPtr)(lVar4 + 0x60);
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				il2cpp_runtime_helper_030d6090(pvVar11, 4);
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				piVar12 = il2cpp_codegen_get_instance_field_data_pointer(obj_00, pvVar11);
				*piVar12 = uVar2 + 1;
				uVar8 = *(ulong)(lVar4 + 0x68);
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				il2cpp_runtime_helper_030d5fc0(uVar8, piVar12, 0);
				pIVar19 = local_40;
				pIVar10 = local_48;
				pIVar15 = local_50;
				pUVar18 = (__Il2CppFullySharedGenericType)&local_90;
				if (*(int)(*(long)(*(long)((long)(local_40._1).byval_arg.data + 0xc0) + 0x28) + 0x28) < 0) {
					pUVar18 = local_88;
				}
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				memcpy(pIVar10, pUVar18, (size_t)pIVar15);
				pIVar15 = local_50;
				if (plVar13 == null) {
					__dest[-8] = true;
					__dest[-7] = true;
					__dest[-6] = true;
					__dest[-5] = true;
					__dest[-4] = false;
					__dest[-3] = false;
					__dest[-2] = false;
					__dest[-1] = false;
					throw new NullReferenceException();
				}
				if (*(uint)(plVar13 + 3) <= uVar2) {
	label_03e9a97b: ;
					__dest[-8] = true;
					__dest[-7] = true;
					__dest[-6] = true;
					__dest[-5] = true;
					__dest[-4] = false;
					__dest[-3] = false;
					__dest[-2] = false;
					__dest[-1] = false;
					throw new IndexOutOfRangeException();
				}
				uVar3 = *(uint)(*plVar13 + 0x104);
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				memmove((IntPtr)((long)plVar13 + (ulong)uVar3 * (long)(int)uVar2 + 0x20), pUVar18, (size_t)pIVar15);
				pIVar15 = *(Il2CppClass*)(*(long)((long)(pIVar19._1).byval_arg.data + 0xc0) + 0x28);
				if (((pIVar15._2).bitflags1 & 1) == 0) {
					__dest[-8] = true;
					__dest[-7] = true;
					__dest[-6] = true;
					__dest[-5] = true;
					__dest[-4] = false;
					__dest[-3] = false;
					__dest[-2] = false;
					__dest[-1] = false;
					pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
				}
				pIVar10 = local_48;
				if (*(uint)(plVar13 + 3) <= uVar2) goto label_03e9a97b;
				uVar3 = *(uint)(*plVar13 + 0x104);
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				il2cpp_runtime_helper_030d5fd0(pIVar15, (long)plVar13 + (ulong)uVar3 * (long)(int)uVar2 + 0x20, pIVar10);
				bVar9 = true;
			}
			else {
				bVar9 = false;
			}
			obj_01 = local_58;
			if (local_31 != false) {
				__dest[-8] = true;
				__dest[-7] = true;
				__dest[-6] = true;
				__dest[-5] = true;
				__dest[-4] = false;
				__dest[-3] = false;
				__dest[-2] = false;
				__dest[-1] = false;
				Monitor.Exit((object)obj_01);
			}
			if (bVar9) {
				return bVar17;
			}
		}
		pIVar15 = local_48;
		pIVar10 = local_50;
		pvVar11 = (pIVar19._1).byval_arg.data;
		pUVar18 = (__Il2CppFullySharedGenericType)&local_90;
		if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x28) + 0x28) < 0) {
			pUVar18 = local_88;
		}
		__dest[-8] = true;
		__dest[-7] = true;
		__dest[-6] = true;
		__dest[-5] = true;
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		memcpy(pIVar15, pUVar18, (size_t)pIVar10);
		if (-1 < *(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x28) + 0x28)) {
			pIVar15 = (pIVar15._1).image;
		}
		pMVar5 = (obj_00.klass.vtable)._6_unknown.method;
		pIVar6 = pMVar5.virtualMethodPointer;
		pIVar7 = pMVar5.invoker_method;
		local_78 = pIVar15;
		__dest[-8] = true;
		__dest[-7] = true;
		__dest[-6] = true;
		__dest[-5] = true;
		__dest[-4] = false;
		__dest[-3] = false;
		__dest[-2] = false;
		__dest[-1] = false;
		(*pIVar7)(pIVar6,pMVar5,obj_00,&local_78,pIVar15);
		return false;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Release: 25 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Release(__Il2CppFullySharedGenericType obj)
	{
		int iVar1;
		uint uVar2;
		uint uVar3;
		ulong uVar4;
		MethodInfo pMVar5;
		Il2CppMethodPointer pIVar6;
		InvokerMethod pIVar7;
		long lVar8;
		ObjectPool<TType, TInfo> pPVar9;
		sbyte pcVar10;
		int piVar11;
		long plVar12;
		uint puVar13;
		Il2CppClass klass;
		IntPtr pvVar14;
		__Il2CppFullySharedGenericType pUVar15;
		long lVar16;
		byte puVar17;
		bool bVar18;
		ulong __dest;
		bool[] apbStack_88 = new bool[3];
		ObjectPool<TType, TInfo>* local_70;
		__Il2CppFullySharedGenericType local_68;
		ObjectPool<TType, TInfo> local_60;
		__Il2CppFullySharedGenericType local_58;
		sbyte local_50;
		IntPtr local_48;
		ObjectPool<TType, TInfo> local_40;
		bool local_31;

		pvVar14 = obj.monitor;
		local_68 = obj.klass;
		local_50 = (sbyte)(ulong)*(uint)(*(long)(*(long)(*(long)((long)pvVar14 + 0x20) + 0xc0) + 0x28) + 0xfc);
		lVar8 = -((ulong)(local_50 + 0xf) & 0xfffffffffffffff0);
		__dest = (ulong)((long)apbStack_88 + lVar8);
		local_31 = false;
		apbStack_88[1] = null;
		local_70 = &local_60;
		apbStack_88[2] = &local_31;
		local_60 = this;
		local_58 = local_68;
		local_48 = pvVar14;
		*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9aa54;
		Monitor.Enter((object)this, ref local_31);
		lVar16 = *(long)(**(long*)(*(long)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
		*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9aa76;
		piVar11 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar16 + 0x60));
		iVar1 = *piVar11;
		lVar16 = *(long)(**(long*)(*(long)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
		*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9aa9a;
		plVar12 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar16 + 0x40));
		puVar17 = (byte)((long)apbStack_88 + lVar8);
		if (*plVar12 == 0) {
			*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9acad;
			throw new NullReferenceException();
		}
		if (iVar1 < *(int)(*plVar12 + 0x18)) {
			lVar16 = *(long)(**(long*)(*(long)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
			local_40 = this;
			*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9aad5;
			plVar12 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar16 + 0x40));
			plVar12 = (long)*plVar12;
			lVar16 = *(long)(**(long*)(*(long)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
			*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9aafd;
			puVar13 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)(lVar16 + 0x60));
			uVar2 = *puVar13;
			lVar16 = *(long)(**(long*)(*(long)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
			pvVar14 = (IntPtr)(lVar16 + 0x60);
			*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab26;
			il2cpp_runtime_helper_030d6090(pvVar14, 4);
			pPVar9 = local_40;
			*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab32;
			piVar11 = il2cpp_codegen_get_instance_field_data_pointer(pPVar9, pvVar14);
			*piVar11 = uVar2 + 1;
			uVar4 = *(ulong)(lVar16 + 0x68);
			*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab47;
			il2cpp_runtime_helper_030d5fc0(uVar4, piVar11, 0);
			pcVar10 = local_50;
			pUVar15 = (__Il2CppFullySharedGenericType)&local_68;
			if (*(int)(*(long)(*(long)(*(long)((long)local_48 + 0x20) + 0xc0) + 0x28) + 0x28) < 0) {
				pUVar15 = local_58;
			}
			*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab76;
			memcpy(__dest, pUVar15, (size_t)pcVar10);
			this = local_40;
			pcVar10 = local_50;
			puVar17 = (byte)((long)apbStack_88 + lVar8);
			if (plVar12 == null) {
				*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9acb7;
				throw new NullReferenceException();
			}
			if (uVar2 < *(uint)(plVar12 + 3)) {
				uVar3 = *(uint)(*plVar12 + 0x104);
				*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9abae;
				memmove((IntPtr)((long)plVar12 + (ulong)uVar3 * (long)(int)uVar2 + 0x20), pUVar15, (size_t)pcVar10);
				puVar17 = (byte)((long)apbStack_88 + lVar8);
				klass = *(Il2CppClass*)(*(long)(*(long)((long)local_48 + 0x20) + 0xc0) + 0x28);
				if (((klass._2).bitflags1 & 1) == 0) {
					*(ulong)((long)apbStack_88 + lVar8 + -8) = 0x3e9abcf;
					klass = il2cpp_codegen_class_init_checked(klass);
					puVar17 = (byte)((long)apbStack_88 + lVar8);
				}
				if (uVar2 < *(uint)(plVar12 + 3)) {
					uVar3 = *(uint)(*plVar12 + 0x104);
					*(ulong)(puVar17 + -8) = 0x3e9abf8;
					il2cpp_runtime_helper_030d5fd0(klass, (long)plVar12 + (ulong)uVar3 * (long)(int)uVar2 + 0x20, __dest);
					lVar16 = 3;
					goto label_03e9ac10;
				}
			}
			*(ulong)(puVar17 + -8) = 0x3e9acb2;
			throw new IndexOutOfRangeException();
		}
		lVar16 = 0;
	label_03e9ac10: ;
		pPVar9 = local_60;
		if (local_31 != false) {
			*(ulong)(puVar17 + -8) = 0x3e9ac21;
			Monitor.Exit((object)pPVar9);
		}
		pcVar10 = local_50;
		if (lVar16 == 0) {
			lVar16 = *(long)((long)local_48 + 0x20);
			pUVar15 = (__Il2CppFullySharedGenericType)&local_68;
			if (*(int)(*(long)(*(long)(lVar16 + 0xc0) + 0x28) + 0x28) < 0) {
				pUVar15 = local_58;
			}
			*(ulong)(puVar17 + -8) = 0x3e9ac57;
			memcpy(__dest, pUVar15, (size_t)pcVar10);
			if (-1 < *(int)(*(long)(*(long)(lVar16 + 0xc0) + 0x28) + 0x28)) {
				__dest = (ulong)*__dest;
			}
			pMVar5 = (this.klass.vtable)._6_unknown.method;
			pIVar6 = pMVar5.virtualMethodPointer;
			pIVar7 = pMVar5.invoker_method;
			apbStack_88[1] = (bool)__dest;
			*(ulong)(puVar17 + -8) = 0x3e9ac8b;
			(*pIVar7)(pIVar6,pMVar5,this,apbStack_88 + 1,__dest);
		}
		return bVar18;
	}

	// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Dispose: 28 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Dispose()
	{
		int iVar1;
		uint uVar2;
		MethodInfo pMVar3;
		Il2CppMethodPointer pIVar4;
		InvokerMethod pIVar5;
		IntPtr pvVar6;
		Photon_Voice_ObjectPool_TType__TInfo__RGCTXs pPVar7;
		IntPtr pvVar8;
		ulong uVar9;
		long lVar10;
		ulong __n;
		ObjectPool<TType, TInfo> pPVar11;
		int piVar12;
		long plVar13;
		uint puVar14;
		Il2CppClass klass;
		object pIVar15;
		ulong puVar16;
		uint uVar17;
		bool[] apbStack_80 = new bool[3];
		ObjectPool<TType, TInfo>* local_68;
		ulong local_58;
		ulong local_50;
		ObjectPool<TType, TInfo> local_48;
		ObjectPool<TType, TInfo> local_40;
		bool local_31;

		local_58 = (ulong)(method.klass.rgctx_data._5_TType._2).stack_slot_size;
		lVar10 = -(local_58 + 0xf & 0xfffffffffffffff0);
		local_31 = false;
		apbStack_80[1] = null;
		local_68 = &local_48;
		apbStack_80[2] = &local_31;
		local_48 = this;
		*(ulong)((long)apbStack_80 + lVar10) = 0x3e9ad88;
		Monitor.Enter((object)this, ref local_31);
		local_50 = (ulong)((long)apbStack_80 + lVar10 + 8);
		local_40 = this;
		while(true) {
			pvVar6 = (method.klass.rgctx_data._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9addd;
			piVar12 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)pvVar6 + 0x60));
			pPVar7 = method.klass.rgctx_data;
			if (*piVar12 < 1) {
				klass = pPVar7._1_TType__;
				if (((klass._2).bitflags1 & 1) == 0) {
					*(ulong)((long)apbStack_80 + lVar10) = 0x3e9aeef;
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				*(ulong)((long)apbStack_80 + lVar10) = 0x3e9aef9;
				pIVar15 = new klass[0];
				pvVar8 = (method.klass.rgctx_data._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
				pvVar6 = (IntPtr)((long)pvVar8 + 0x40);
				*(ulong)((long)apbStack_80 + lVar10) = 0x3e9af23;
				il2cpp_runtime_helper_030d6090(pvVar6, 8);
				*(ulong)((long)apbStack_80 + lVar10) = 0x3e9af2e;
				puVar16 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar6);
				*puVar16 = pIVar15;
				uVar9 = *(ulong)((long)pvVar8 + 0x48);
				*(ulong)((long)apbStack_80 + lVar10) = 0x3e9af42;
				il2cpp_runtime_helper_030d5fc0(uVar9, puVar16, 0);
				pPVar11 = local_48;
				if (local_31 != false) {
					*(ulong)((long)apbStack_80 + lVar10) = 0x3e9af53;
					Monitor.Exit((object)pPVar11);
				}
				return;
			}
			pvVar6 = (pPVar7._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9ae07;
			plVar13 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)pvVar6 + 0x40));
			plVar13 = (long)*plVar13;
			pvVar6 = (method.klass.rgctx_data._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9ae2b;
			piVar12 = il2cpp_codegen_get_instance_field_data_pointer(this, (IntPtr)((long)pvVar6 + 0x60));
			iVar1 = *piVar12;
			pvVar8 = (method.klass.rgctx_data._0_Photon_Voice_ObjectPool_TType__TInfo_._1);
			pvVar6 = (IntPtr)((long)pvVar8 + 0x60);
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9ae57;
			il2cpp_runtime_helper_030d6090(pvVar6, 4);
			pPVar11 = local_40;
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9ae63;
			puVar14 = il2cpp_codegen_get_instance_field_data_pointer(pPVar11, pvVar6);
			uVar17 = iVar1 - 1;
			*puVar14 = uVar17;
			uVar9 = *(ulong)((long)pvVar8 + 0x68);
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9ae77;
			il2cpp_runtime_helper_030d5fc0(uVar9, puVar14, 0);
			puVar16 = local_50;
			__n = local_58;
			if (plVar13 == null) break;
			if (*(uint)(plVar13 + 3) <= uVar17) {
				*(ulong)((long)apbStack_80 + lVar10) = 0x3e9af6c;
				throw new IndexOutOfRangeException();
			}
			uVar2 = *(uint)(*plVar13 + 0x104);
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9aeb5;
			memcpy(puVar16, (IntPtr)((long)plVar13 + (ulong)uVar2 * (long)(int)uVar17 + 0x20), __n);
			this = local_40;
			if (-1 < (int)(method.klass.rgctx_data._5_TType._1).byval_arg.bits) {
				puVar16 = (ulong)*puVar16;
			}
			pMVar3 = (local_40.klass.vtable)._6_unknown.method;
			pIVar4 = pMVar3.virtualMethodPointer;
			pIVar5 = pMVar3.invoker_method;
			*(ulong)((long)apbStack_80 + lVar10) = 0x3e9adbc;
			(*pIVar5)(pIVar4,pMVar3,this,apbStack_80 + 4,puVar16);
		}
		*(ulong)((long)apbStack_80 + lVar10) = 0x3e9af71;
		throw new NullReferenceException();
	}
}
