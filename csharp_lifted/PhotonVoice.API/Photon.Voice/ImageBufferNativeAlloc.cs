// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.ImageBufferNativeAlloc
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/ImageBufferNativeAlloc.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000089")]
public class ImageBufferNativeAlloc : ImageBufferNative, IDisposable
{
	[Token(Token = "0x4000221")]
	[FieldOffset(Offset = "0x60")]
	private ImageBufferNativePool<ImageBufferNativeAlloc> pool;

	[Token(Token = "0x60002EA")]
	[Address(RVA = "0x5719F30", Offset = "0x5718F30", VA = "0x5719F30")]
	public ImageBufferNativeAlloc(ImageBufferNativePool<ImageBufferNativeAlloc> pool, ImageBufferInfo info)
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeAlloc.c (Photon.Voice.ImageBufferNativeAlloc$$.ctor): 12 lines keep C-only constructs
		uint uVar1;
		ImageBufferInfo pPVar2;
		int iVar3;
		int iVar4;
		ImageBufferInfo.StrideSet pPVar5;
		IntPtr iVar6;
		ImageBufferNative.PlaneSet pPVar7;
		int iVar8;
		int iVar9;

		iVar4 = info._Stride_k__BackingField._Length_k__BackingField;
		iVar8 = 0;
		base();
		pPVar2 = &this.Info;
		pPVar2._Stride_k__BackingField.stride2 = info._Stride_k__BackingField.stride2 ;
		pPVar2._Stride_k__BackingField.stride3 = info._Stride_k__BackingField.stride3 ;
		this.Info._Width_k__BackingField = info._Width_k__BackingField;
		this.Info._Height_k__BackingField = info._Height_k__BackingField;
		pPVar2 = &this.Info;
		pPVar2._Stride_k__BackingField.stride0 = info._Stride_k__BackingField.stride0 ;
		pPVar2._Stride_k__BackingField.stride1 = info._Stride_k__BackingField.stride1 ;
		this.Info._Stride_k__BackingField._Length_k__BackingField = iVar4;
		this.Info._Format_k__BackingField = info._Format_k__BackingField;
		this.Info._Rotation_k__BackingField = info._Rotation_k__BackingField;
		this.Info._Flip_k__BackingField =(Flip)info._Flip_k__BackingField;
		*(ushort)&this.Info.field_0x26 = info._38_2_;
		this.Planes.plane0 = 0;
		this.Planes.plane1 = 0;
		this.Planes.plane2 = 0;
		this.Planes.plane3 = 0;
		this.Planes._Length_k__BackingField = iVar4;
		*(uint)&this.Planes.field_0x24 = 0;
		this.pool = pool;
		iVar3 = info._Height_k__BackingField;
		if (0 < iVar4) {
			do {
				pPVar5 = &info._Stride_k__BackingField;
				switch(iVar8) {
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
					iVar9 = 0;
					uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
					goto joined_r0x0581a103;
				}
				iVar9 = pPVar5.stride0;
				uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
	joined_r0x0581a103: ;
				if (uVar1 == 0) {
				}
				iVar6 = Marshal.AllocHGlobal(iVar9 * iVar3);
				pPVar7 = &this.Planes;
				switch(iVar8) {
				case 0:
					break;
				case 1:
					pPVar7 = (ImageBufferNative.PlaneSet)&this.Planes.plane1;
					break;
				case 2:
					pPVar7 = (ImageBufferNative.PlaneSet)&this.Planes.plane2;
					break;
				case 3:
					pPVar7 = (ImageBufferNative.PlaneSet)&this.Planes.plane3;
					break;
				default: ;
					goto switchD_0581a0d4_default;
				}
				pPVar7.plane0 = iVar6;
	switchD_0581a0d4_default: ;
				iVar8 = iVar8 + 1;
			} while (iVar4 != iVar8);
		}
		return;
	}

	[Token(Token = "0x60002EB")]
	[Address(RVA = "0x571A120", Offset = "0x5719120", VA = "0x571A120", Slot = "4")]
	public override void Release()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeAlloc.c (Photon.Voice.ImageBufferNativeAlloc$$Release): 3 lines keep C-only constructs
		Photon_Voice_ImageBufferNativePool_ImageBufferNativeAlloc__o pPVar1;
		Il2CppMethodPointer vtableDispatch;

		pPVar1 = this.pool;
		if (pPVar1 == null) {
			return;
		}
		vtableDispatch = (pPVar1.klass.vtable)._9_Release.methodPtr;
		(*vtableDispatch)(pPVar1,this,(pPVar1.klass.vtable)._9_Release.method,vtableDispatch);
		return;
	}

	[Token(Token = "0x60002EC")]
	[Address(RVA = "0x571A140", Offset = "0x5719140", VA = "0x571A140", Slot = "5")]
	public override void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNativeAlloc.c (Photon.Voice.ImageBufferNativeAlloc$$Dispose): 4 lines keep C-only constructs
		uint uVar1;
		ImageBufferNative.PlaneSet pPVar2;
		IntPtr hglobal;
		int iVar3;

		if (0 < this.Info._Stride_k__BackingField._Length_k__BackingField) {
			iVar3 = 0;
			do {
				pPVar2 = &this.Planes;
				switch(iVar3) {
				case 0:
					break;
				case 1:
					pPVar2 = (ImageBufferNative.PlaneSet)&this.Planes.plane1;
					break;
				case 2:
					pPVar2 = (ImageBufferNative.PlaneSet)&this.Planes.plane2;
					break;
				case 3:
					pPVar2 = (ImageBufferNative.PlaneSet)&this.Planes.plane3;
					break;
				default: ;
					hglobal = 0;
					uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
					goto joined_r0x0581a21d;
				}
				hglobal = pPVar2.plane0;
				uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
	joined_r0x0581a21d: ;
				if (uVar1 == 0) {
				}
				Marshal.FreeHGlobal(hglobal);
				iVar3 = iVar3 + 1;
			} while (iVar3 < this.Info._Stride_k__BackingField._Length_k__BackingField);
		}
		return;
	}
}
