// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.ImageBufferNativeGCHandleBytes
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/ImageBufferNativeGCHandleBytes.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200008A")]
public class ImageBufferNativeGCHandleBytes : ImageBufferNative, IDisposable
{
	[Token(Token = "0x4000222")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	private ImageBufferNativePool<ImageBufferNativeGCHandleBytes> pool;

	[Token(Token = "0x4000223")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	private readonly GCHandle[] planeHandle;

	[Token(Token = "0x4000224")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x70")]
	private readonly byte[][] planeBytes;

	[Token(Token = "0x170000CD")]
	public byte[][] PlaneBytes
	{
		[Token(Token = "0x60002EE")]
		[Address(RVA = "0x571A4E0", Offset = "0x57194E0", VA = "0x571A4E0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleBytes.c (Photon.Voice.ImageBufferNativeGCHandleBytes$$get_PlaneBytes): clean
			return this.planeBytes;
		}
	}

	[Token(Token = "0x60002ED")]
	[Address(RVA = "0x571A230", Offset = "0x5719230", VA = "0x571A230")]
	public ImageBufferNativeGCHandleBytes(ImageBufferNativePool<ImageBufferNativeGCHandleBytes> pool, ImageBufferInfo info)
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleBytes.c (Photon.Voice.ImageBufferNativeGCHandleBytes$$.ctor): 21 lines keep C-only constructs
		System_Byte_array_array* targetAddress;
		GCHandle[]* targetAddress_00;
		ImageBufferInfo pPVar1;
		int iVar2;
		System_Byte_array_array pSVar3;
		GCHandle[] pSVar4;
		ImageBufferInfo.StrideSet pPVar5;
		object pIVar6;
		GCHandle SVar7;
		IntPtr iVar8;
		ImageBufferNative.PlaneSet pPVar9;
		int iVar10;
		long lVar11;
		ulong uVar12;
		ulong uVar13;

		iVar10 = info._Stride_k__BackingField._Length_k__BackingField;
		uVar12 = (ulong)(uint)info._Stride_k__BackingField._Length_k__BackingField;
		base();
		pPVar1 = &this.Info;
		pPVar1._Stride_k__BackingField.stride2 = info._Stride_k__BackingField.stride2 ;
		pPVar1._Stride_k__BackingField.stride3 = info._Stride_k__BackingField.stride3 ;
		this.Info._Width_k__BackingField = info._Width_k__BackingField;
		this.Info._Height_k__BackingField = info._Height_k__BackingField;
		pPVar1 = &this.Info;
		pPVar1._Stride_k__BackingField.stride0 = info._Stride_k__BackingField.stride0 ;
		pPVar1._Stride_k__BackingField.stride1 = info._Stride_k__BackingField.stride1 ;
		this.Info._Stride_k__BackingField._Length_k__BackingField = iVar10;
		this.Info._Format_k__BackingField = info._Format_k__BackingField;
		this.Info._Rotation_k__BackingField = info._Rotation_k__BackingField;
		this.Info._Flip_k__BackingField =(Flip)info._Flip_k__BackingField;
		*(ushort)&this.Info.field_0x26 = info._38_2_;
		this.Planes.plane0 = 0;
		this.Planes.plane1 = 0;
		this.Planes.plane2 = 0;
		this.Planes.plane3 = 0;
		this.Planes._Length_k__BackingField = iVar10;
		*(uint)&this.Planes.field_0x24 = 0;
		this.pool = pool;
		pSVar3 = (System_Byte_array_array)new byte[][iVar10];
		targetAddress = &this.planeBytes;
		this.planeBytes = pSVar3;
		pSVar4 = (GCHandle[])new GCHandle[iVar10];
		targetAddress_00 = &this.planeHandle;
		this.planeHandle = pSVar4;
		iVar2 = info._Height_k__BackingField;
		if (0 < iVar10) {
			lVar11 = 0x20;
			uVar13 = 0;
			do {
				iVar10 = 0;
				pPVar5 = &info._Stride_k__BackingField;
				switch(uVar13 & 0xffffffff) {
				case 0:
					break;
				case 1:
					pPVar5 = (ImageBufferInfo.StrideSet)&info._Stride_k__BackingField.stride1;
					break;
				case 2:
					pPVar5 = (ImageBufferInfo.StrideSet)&info._Stride_k__BackingField.stride2;
					break;
				case 3:
					pPVar5 = (ImageBufferInfo.StrideSet)&info._Stride_k__BackingField.stride3;
					break;
				default: ;
					goto switchD_0581a3ce_default;
				}
				iVar10 = pPVar5.stride0;
	switchD_0581a3ce_default: ;
				pSVar3 = *targetAddress;
				pIVar6 = new byte[iVar10 * iVar2];
				if (pSVar3 == null) {
	label_0581a4d1: ;
					throw new NullReferenceException();
				}
				if ((uint)pSVar3.Length <= uVar13) {
	label_0581a4d6: ;
					throw new IndexOutOfRangeException();
				}
				*(object*)((long)pSVar3.m_Items + lVar11 + -0x20) = pIVar6;
				pSVar3 = *targetAddress;
				if (pSVar3 == null) goto label_0581a4d1;
				if ((uint)pSVar3.Length <= uVar13) goto label_0581a4d6;
				pSVar4 = *targetAddress_00;
				SVar7 = GCHandle.Alloc(*(object*)((long)pSVar3.m_Items + lVar11 + -0x20), 3);
				if (pSVar4 == null) goto label_0581a4d1;
				if ((uint)pSVar4.Length <= uVar13) goto label_0581a4d6;
				((GCHandle)((long)&(((GCHandle[])(pSVar4.m_Items + -4)).obj).klass + lVar11) ).handle = (intptr_t)SVar7.handle;
				pSVar4 = *targetAddress_00;
				if (pSVar4 == null) goto label_0581a4d1;
				if ((uint)pSVar4.Length <= uVar13) goto label_0581a4d6;
				iVar8 = (((long)&(((GCHandle[])(pSVar4.m_Items + -4)). obj).klass + lVar11)).AddrOfPinnedObject();
				pPVar9 = &this.Planes;
				switch(uVar13 & 0xffffffff) {
				case 0:
					break;
				case 1:
					pPVar9 = (ImageBufferNative.PlaneSet)&this.Planes.plane1;
					break;
				case 2:
					pPVar9 = (ImageBufferNative.PlaneSet)&this.Planes.plane2;
					break;
				case 3:
					pPVar9 = (ImageBufferNative.PlaneSet)&this.Planes.plane3;
					break;
				default: ;
					goto switchD_0581a4ad_default;
				}
				pPVar9.plane0 = iVar8;
	switchD_0581a4ad_default: ;
				uVar13 = uVar13 + 1;
				lVar11 = lVar11 + 8;
			} while (uVar12 != uVar13);
		}
		return;
	}

	[Token(Token = "0x60002EF")]
	[Address(RVA = "0x571A4F0", Offset = "0x57194F0", VA = "0x571A4F0", Slot = "4")]
	public override void Release()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleBytes.c (Photon.Voice.ImageBufferNativeGCHandleBytes$$Release): 3 lines keep C-only constructs
		Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleBytes__o pPVar1;
		Il2CppMethodPointer vtableDispatch;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			return;
		}
		vtableDispatch = (pPVar1.klass.vtable)._9_Release.methodPtr;
		(*vtableDispatch)(pPVar1,this,(pPVar1.klass.vtable)._9_Release.method,vtableDispatch);
		return;
	}

	[Token(Token = "0x60002F0")]
	[Address(RVA = "0x571A510", Offset = "0x5719510", VA = "0x571A510", Slot = "5")]
	public override void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeGCHandleBytes.c (Photon.Voice.ImageBufferNativeGCHandleBytes$$Dispose): 1 lines keep C-only constructs
		uint uVar1;
		ulong uVar2;
		GCHandle[] pSVar3;
		GCHandle __this_00;
		long lVar4;

		pSVar3 = this.planeHandle;
		if (pSVar3 != null) {
			lVar4 = 0x20;
			uVar2 = 0;
			while (true) {
				uVar1 = (uint)pSVar3.Length;
				if (!((long)uVar2 < (long)(int)uVar1)) break;
				if (uVar1 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				uVar2 = uVar2 + 1;
				__this_00 = (GCHandle)((long)&(((GCHandle[])(pSVar3.m_Items + -4)).obj). klass + lVar4);
				lVar4 = lVar4 + 8;
				__this_00.Free();
				pSVar3 = this.planeHandle;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
			}
		}
		return;
	}
}
