// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.ImageBufferNative
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/ImageBufferNative.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000087")]
public class ImageBufferNative
{
	[Token(Token = "0x2000088")]
	public struct PlaneSet
	{
		[Token(Token = "0x400021C")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private IntPtr plane0;

		[Token(Token = "0x400021D")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x8")]
		private IntPtr plane1;

		[Token(Token = "0x400021E")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
		private IntPtr plane2;

		[Token(Token = "0x400021F")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
		private IntPtr plane3;

		[Token(Token = "0x170000CB")]
		public IntPtr this[int key]
		{
			[Token(Token = "0x60002E6")]
			[Address(RVA = "0x5719EA0", Offset = "0x5718EA0", VA = "0x5719EA0")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative.PlaneSet$$get_Item): 1 lines keep C-only constructs
				switch(key) {
				case 0:
					goto switchD_05819eb5_caseD_0;
				case 1:
					return this.plane1;
				case 2:
					return this.plane2;
				case 3:
					this = (ImageBufferNative.PlaneSet)&this.plane3;
			switchD_05819eb5_caseD_0: ;
					return *(IntPtr)this;
				default: ;
					return 0;
				}
			}
			[Token(Token = "0x60002E7")]
			[Address(RVA = "0x5719EE0", Offset = "0x5718EE0", VA = "0x5719EE0")]
			set
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative.PlaneSet$$set_Item): 3 lines keep C-only constructs
				switch(key) {
				case 0:
					break;
				case 1:
					this = (ImageBufferNative.PlaneSet)&this.plane1;
					break;
				case 2:
					this = (ImageBufferNative.PlaneSet)&this.plane2;
					break;
				case 3:
					this = (ImageBufferNative.PlaneSet)&this.plane3;
					break;
				default: ;
					goto switchD_05819ef5_default;
				}
				*(IntPtr)this = value;
			switchD_05819ef5_default: ;
				return;
			}
		}

		[Token(Token = "0x170000CC")]
		public int Length
		{
			[Token(Token = "0x60002E8")]
			[Address(RVA = "0x5719F10", Offset = "0x5718F10", VA = "0x5719F10")]
			[CompilerGenerated]
			readonly get
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative.PlaneSet$$get_Length): clean
				return this._Length_k__BackingField;
			}
			[Token(Token = "0x60002E9")]
			[Address(RVA = "0x5719F20", Offset = "0x5718F20", VA = "0x5719F20")]
			[CompilerGenerated]
			private set
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative.PlaneSet$$set_Length): clean
				this._Length_k__BackingField = value;
				return;
			}
		}

		[Token(Token = "0x60002E5")]
		[Address(RVA = "0x5719DA0", Offset = "0x5718DA0", VA = "0x5719DA0")]
		public PlaneSet(int length, [Optional] IntPtr p0, [Optional] IntPtr p1, [Optional] IntPtr p2, [Optional] IntPtr p3)
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative.PlaneSet$$.ctor): clean
			this._Length_k__BackingField = length;
			this.plane0 = p0;
			this.plane1 = p1;
			this.plane2 = p2;
			this.plane3 = p3;
			return;
		}
	}

	[Token(Token = "0x400021A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	public ImageBufferInfo Info;

	[Token(Token = "0x400021B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x38")]
	public PlaneSet Planes;

	[Token(Token = "0x60002E1")]
	[Address(RVA = "0x5719D50", Offset = "0x5718D50", VA = "0x5719D50")]
	public ImageBufferNative(ImageBufferInfo info)
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative$$.ctor): 5 lines keep C-only constructs
		ImageBufferInfo pPVar1;

		base();
		this.Info._Rotation_k__BackingField = info._Rotation_k__BackingField;
		this.Info._Flip_k__BackingField =(Flip)info._Flip_k__BackingField;
		*(ushort)&this.Info.field_0x26 = info._38_2_;
		pPVar1 = &this.Info;
		pPVar1._Stride_k__BackingField.stride2 = info._Stride_k__BackingField.stride2 ;
		pPVar1._Stride_k__BackingField.stride3 = info._Stride_k__BackingField.stride3 ;
		*(long)&this.Info._Stride_k__BackingField._Length_k__BackingField = info._24_8_;
		this.Info._Width_k__BackingField = info._Width_k__BackingField;
		this.Info._Height_k__BackingField = info._Height_k__BackingField;
		pPVar1 = &this.Info;
		pPVar1._Stride_k__BackingField.stride0 = info._Stride_k__BackingField.stride0 ;
		pPVar1._Stride_k__BackingField.stride1 = info._Stride_k__BackingField.stride1 ;
		this.Planes.plane0 = 0;
		this.Planes.plane1 = 0;
		this.Planes.plane2 = 0;
		this.Planes.plane3 = 0;
		this.Planes._Length_k__BackingField = info._Stride_k__BackingField._Length_k__BackingField;
		*(uint)&this.Planes.field_0x24 = 0;
		return;
	}

	[Token(Token = "0x60002E2")]
	[Address(RVA = "0x5719DC0", Offset = "0x5718DC0", VA = "0x5719DC0")]
	public ImageBufferNative(IntPtr buf, int width, int height, int stride, ImageFormat imageFormat)
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative$$.ctor): 4 lines keep C-only constructs
		Flip PVar1;
		ImageBufferInfo pPVar2;

		base();
		PVar1 = (Flip.None);
		this.Info._Width_k__BackingField = width;
		this.Info._Height_k__BackingField = height;
		this.Info._Stride_k__BackingField.stride0 = stride;
		pPVar2 = &this.Info;
		pPVar2._Stride_k__BackingField.stride1 = 0;
		pPVar2._Stride_k__BackingField.stride2 = 0;
		pPVar2 = &this.Info;
		pPVar2._Stride_k__BackingField.stride3 = 0;
		pPVar2._Stride_k__BackingField._Length_k__BackingField = 1;
		this.Info._Format_k__BackingField = imageFormat;
		this.Info._Rotation_k__BackingField = 0;
		this.Info._Flip_k__BackingField = PVar1;
		*(ushort)&this.Info.field_0x26 = 0;
		this.Planes.plane0 = buf;
		this.Planes.plane1 = 0;
		this.Planes.plane2 = 0;
		this.Planes.plane3 = 0;
		*(ulong)&this.Planes._Length_k__BackingField = 1;
		return;
	}

	[Token(Token = "0x60002E3")]
	[Address(RVA = "0x5719E80", Offset = "0x5718E80", VA = "0x5719E80", Slot = "4")]
	public virtual void Release()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative$$Release): clean
		return;
	}

	[Token(Token = "0x60002E4")]
	[Address(RVA = "0x5719E90", Offset = "0x5718E90", VA = "0x5719E90", Slot = "5")]
	public virtual void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferNative.c (Photon.Voice.ImageBufferNative$$Dispose): clean
		return;
	}
}
