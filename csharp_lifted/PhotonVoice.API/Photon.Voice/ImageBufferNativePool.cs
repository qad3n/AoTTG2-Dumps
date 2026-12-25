// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.ImageBufferNativePool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/ImageBufferNativePool.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectPool.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000044")]
public class ImageBufferNativePool<T> : ObjectPool<T, ImageBufferInfo> where T : ImageBufferNative
{
	[Token(Token = "0x2000045")]
	public delegate T Factory(ImageBufferNativePool<T> pool, ImageBufferInfo info);

	[Token(Token = "0x400012A")]
	[FieldOffset(Offset = "0x0")]
	private Factory factory;

	[Token(Token = "0x600017B")]
	public ImageBufferNativePool(int capacity, Factory factory, string name)
	{
	}

	[Token(Token = "0x600017C")]
	public ImageBufferNativePool(int capacity, Factory factory, string name, ImageBufferInfo info)
	{
	}

	[Token(Token = "0x600017D")]
	protected override T createObject(ImageBufferInfo info)
	{
		return null;
	}

	[Token(Token = "0x600017E")]
	protected override void destroyObject(T obj)
	{
	}

	[Token(Token = "0x600017F")]
	protected override bool infosMatch(ImageBufferInfo i0, ImageBufferInfo i1)
	{
		return default(bool);
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/ImageBufferNativePool.c.

	// Photon.Voice.ImageBufferNativePool.Factory<object>$$.ctor: 11 lines keep C-only constructs
	private void Factory_object___ctor(object @object)
	{
		sbyte cVar1;
		sbyte cVar2;
		object ex;

		this.method_ptr = *(IntPtr)(method + 8);
		this.method = method;
		this.m_target = @object;
		cVar2 = *(sbyte)(method + 0x52);
		this.method_code = (intptr_t)this;
		cVar1 = il2cpp_runtime_helper_030d61c0();
		if (cVar1 == false) {
			if (cVar2 == true) {
				if (this.method_is_virtual == false) {
					this.invoke_impl = (intptr_t)&label_02cac380;
				}
				else {
					cVar2 = il2cpp_runtime_helper_03143050(method);
					cVar1 = il2cpp_runtime_helper_030d68e0(method);
					if (cVar2 == false) {
						if (cVar1 == false) {
							this.invoke_impl = (intptr_t)&label_02cac3b0;
						}
						else {
							this.invoke_impl = (intptr_t)&label_02cac3e0;
						}
					}
					else if (cVar1 == false) {
						this.invoke_impl = (intptr_t)&label_02cac470;
					}
					else {
						this.invoke_impl = (intptr_t)&label_02cac4b0;
					}
				}
				goto label_04f8385a;
			}
			if (@object == null) {
				ex = il2cpp_codegen_get_argument_exception(null, "Delegate to an instance method cannot have null \'this\'.");
				throw ex;
			}
		}
		else if (cVar2 == '\x02') {
			this.invoke_impl = (intptr_t)&label_02cac3a0;
			goto label_04f8385a;
		}
		this.invoke_impl = this.method_ptr;
		this.method_code = (intptr_t)this.m_target;
	label_04f8385a: ;
		this.extra_arg = (intptr_t)il2cpp_runtime_helper_02cac300;
		return;
	}

	// Photon.Voice.ImageBufferNativePool.Factory<object>$$Invoke: 1 lines keep C-only constructs
	private object Factory_object__Invoke(ImageBufferNativePool<T> pool, ImageBufferInfo info)
	{
		code *vtableDispatch;
		object pIVar1;

		vtableDispatch = (code)this.invoke_impl;
		pIVar1 = (object)(*vtableDispatch)(this.method_code,pool,this.method,vtableDispatch);
		return pIVar1;
	}

	// Photon.Voice.ImageBufferNativePool.Factory<object>$$BeginInvoke: 1 lines keep C-only constructs
	private IAsyncResult Factory_object__BeginInvoke(ImageBufferNativePool<T> pool, ImageBufferInfo info, AsyncCallback callback, object @object)
	{
		IAsyncResult pSVar1;
		ImageBufferNativePool<T> local_48;

		local_48 = pool;
		pSVar1 = (IAsyncResult)il2cpp_runtime_helper_031591c0(this, &local_48, callback, @object);
		return pSVar1;
	}

	// Photon.Voice.ImageBufferNativePool.Factory<object>$$EndInvoke: 1 lines keep C-only constructs
	private object Factory_object__EndInvoke(IAsyncResult result)
	{
		object pIVar1;

		pIVar1 = (object)il2cpp_runtime_helper_03159300(result, 0);
		return pIVar1;
	}

	// Photon.Voice.ImageBufferNativePool<object>$$.ctor: clean
	private void object___ctor(int capacity, Photon_Voice_ImageBufferNativePool_Factory_T__o factory, String name)
	{
		base(capacity, name);
		this.factory = factory;
		return;
	}

	// Photon.Voice.ImageBufferNativePool<object>$$.ctor: clean
	private void object___ctor(int capacity, Photon_Voice_ImageBufferNativePool_Factory_T__o factory, String name, ImageBufferInfo info)
	{
		base(capacity, name, info);
		this.factory = factory;
		return;
	}

	// Photon.Voice.ImageBufferNativePool<object>$$createObject: 2 lines keep C-only constructs
	private object object__createObject(ImageBufferInfo info)
	{
		Photon_Voice_ImageBufferNativePool_Factory_T__o pPVar1;
		code *vtableDispatch;
		object pIVar2;

		pPVar1 = this.factory;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = (code)pPVar1.invoke_impl;
		pIVar2 = (object)(*vtableDispatch)(pPVar1.method_code,this,pPVar1.method,vtableDispatch);
		return pIVar2;
	}

	// Photon.Voice.ImageBufferNativePool<object>$$destroyObject: 2 lines keep C-only constructs
	private void object__destroyObject(object obj)
	{
		Il2CppMethodPointer vtableDispatch;

		if (obj == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = obj.klass.vtable[5].methodPtr;
		(*vtableDispatch)(obj,obj.klass.vtable[5].method,method,vtableDispatch);
		return;
	}

	// Photon.Voice.ImageBufferNativePool<object>$$infosMatch: clean
	private bool object__infosMatch(ImageBufferInfo i0, ImageBufferInfo i1)
	{
		int iVar1;
		int iVar2;
		int iVar3;
		int iVar4;
		bool bVar5;
		ImageBufferInfo.StrideSet PStack_58;
		ImageBufferInfo.StrideSet PStack_38;

		if (i0._Height_k__BackingField == i1._Height_k__BackingField) {
			PStack_58._Length_k__BackingField = i0._Stride_k__BackingField._Length_k__BackingField;
			PStack_58.stride0 = i0._Stride_k__BackingField.stride0;
			PStack_58.stride1 = i0._Stride_k__BackingField.stride1;
			PStack_58.stride2 = i0._Stride_k__BackingField.stride2;
			PStack_58.stride3 = i0._Stride_k__BackingField.stride3;
			PStack_38.stride0 = i1._Stride_k__BackingField.stride0;
			PStack_38.stride1 = i1._Stride_k__BackingField.stride1;
			PStack_38.stride2 = i1._Stride_k__BackingField.stride2;
			PStack_38.stride3 = i1._Stride_k__BackingField.stride3;
			PStack_38._Length_k__BackingField = i1._Stride_k__BackingField._Length_k__BackingField;
			iVar1 = 0;
			bVar5 = false;
			if (i0._Stride_k__BackingField._Length_k__BackingField == i1._Stride_k__BackingField._Length_k__BackingField) {
				if (i0._Stride_k__BackingField._Length_k__BackingField != 1) {
					if (i0._Stride_k__BackingField._Length_k__BackingField == 2) {
						iVar2 = PStack_58.get_Item(0);
						iVar3 = PStack_38.get_Item(0);
						iVar1 = 1;
					}
					else {
						if (i0._Stride_k__BackingField._Length_k__BackingField != 3) {
							if (i0._Stride_k__BackingField._Length_k__BackingField < 1) {
								return true;
							}
							iVar1 = 0;
							do {
								iVar2 = PStack_58.get_Item(iVar1);
								iVar4 = PStack_38.get_Item(iVar1);
								bVar5 = iVar2 == iVar4;
								if (!bVar5) {
									return bVar5;
								}
								iVar1 = iVar1 + 1;
							} while (iVar1 < PStack_58._Length_k__BackingField);
							return bVar5;
						}
						iVar1 = PStack_58.get_Item(0);
						iVar2 = PStack_38.get_Item(0);
						if (iVar1 != iVar2) {
							return false;
						}
						iVar2 = PStack_58.get_Item(1);
						iVar3 = PStack_38.get_Item(1);
						iVar1 = 2;
					}
					if (iVar2 != iVar3) {
						return false;
					}
				}
				iVar2 = PStack_58.get_Item(iVar1);
				iVar1 = PStack_38.get_Item(iVar1);
				bVar5 = iVar2 == iVar1;
			}
		}
		else {
			bVar5 = false;
		}
		return bVar5;
	}
}
