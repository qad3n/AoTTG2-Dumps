// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.ImageBufferNativeGCHandleSinglePlane
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/ImageBufferNativeGCHandleSinglePlane.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200008B")]
[Obsolete("Requres regular allocations of byte[]. May leak if used w/o pool. Use ImageBufferNativeGCHandleBytes with Texture2D.GetRawTextureData<byte>().CopyTo(b.PlaneBytes)) instead")]
public class ImageBufferNativeGCHandleSinglePlane : ImageBufferNative, IDisposable
{
	[Token(Token = "0x4000225")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	private ImageBufferNativePool<ImageBufferNativeGCHandleSinglePlane> pool;

	[Token(Token = "0x4000226")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	private GCHandle planeHandle;

	[Token(Token = "0x60002F1")]
	[Address(RVA = "0x571A570", Offset = "0x5719570", VA = "0x571A570")]
	public ImageBufferNativeGCHandleSinglePlane(ImageBufferNativePool<ImageBufferNativeGCHandleSinglePlane> pool, ImageBufferInfo info)
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleSinglePlane.c (Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$.ctor): 9 lines keep C-only constructs
		ImageBufferInfo pPVar1;
		String pSVar2;
		String str0;
		Il2CppClass klass;
		Exception __this_00;
		MethodInfo lastManagedFrame;
		int iStack_1c;

		iStack_1c = 0;
		base();
		pPVar1 = &this.Info;
		pPVar1._Stride_k__BackingField.stride2 = info._Stride_k__BackingField.stride2 ;
		pPVar1._Stride_k__BackingField.stride3 = info._Stride_k__BackingField.stride3 ;
		this.Info._Width_k__BackingField = info._Width_k__BackingField;
		this.Info._Height_k__BackingField = info._Height_k__BackingField;
		pPVar1 = &this.Info;
		pPVar1._Stride_k__BackingField.stride0 = info._Stride_k__BackingField.stride0 ;
		pPVar1._Stride_k__BackingField.stride1 = info._Stride_k__BackingField.stride1 ;
		this.Info._Stride_k__BackingField._Length_k__BackingField = info._Stride_k__BackingField._Length_k__BackingField;
		this.Info._Format_k__BackingField = info._Format_k__BackingField;
		this.Info._Rotation_k__BackingField = info._Rotation_k__BackingField;
		this.Info._Flip_k__BackingField =(Flip)info._Flip_k__BackingField;
		*(ushort)&this.Info.field_0x26 = info._38_2_;
		this.Planes.plane0 = 0;
		this.Planes.plane1 = 0;
		this.Planes.plane2 = 0;
		this.Planes.plane3 = 0;
		this.Planes._Length_k__BackingField = info._Stride_k__BackingField._Length_k__BackingField;
		*(uint)&this.Planes.field_0x24 = 0;
		if (info._Stride_k__BackingField._Length_k__BackingField != 1) {
			iStack_1c = info._Stride_k__BackingField._Length_k__BackingField;
			pSVar2 = iStack_1c.ToString();
			str0 = il2cpp_codegen_get_runtime_metadata(&"ImageBufferNativeGCHandleSinglePlane wrong plane count ");
			pSVar2 = String.Concat(str0, pSVar2);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(klass);
			__this_00 = new Exception(pSVar2);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_ImageBufferNativeGCHandleSinglePlane_ctor);
			throw (object)__this_00;
		}
		this.pool = pool;
		return;
	}

	[Token(Token = "0x60002F2")]
	[Address(RVA = "0x571A660", Offset = "0x5719660", VA = "0x571A660")]
	public void PinPlane(byte[] plane)
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleSinglePlane.c (Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$PinPlane): clean
		GCHandle SVar1;
		IntPtr iVar2;

		SVar1 = GCHandle.Alloc(ref plane.obj, 3);
		this.planeHandle.handle = (intptr_t)SVar1.handle;
		iVar2 = (this.planeHandle).AddrOfPinnedObject();
		this.Planes.plane0 = iVar2;
		return;
	}

	[Token(Token = "0x60002F3")]
	[Address(RVA = "0x571A690", Offset = "0x5719690", VA = "0x571A690", Slot = "4")]
	public override void Release()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleSinglePlane.c (Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$Release): 3 lines keep C-only constructs
		Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleSinglePlane__o pPVar1;
		Il2CppMethodPointer vtableDispatch;

		(this.planeHandle).Free();
		pPVar1 = this.pool;
		if (pPVar1 == null) {
			return;
		}
		vtableDispatch = (pPVar1.klass.vtable)._9_Release.methodPtr;
		(*vtableDispatch)(pPVar1,this,(pPVar1.klass.vtable)._9_Release.method,vtableDispatch);
		return;
	}

	[Token(Token = "0x60002F4")]
	[Address(RVA = "0x571A6D0", Offset = "0x57196D0", VA = "0x571A6D0", Slot = "5")]
	public override void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleSinglePlane.c (Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$Dispose): clean
		return;
	}
}
