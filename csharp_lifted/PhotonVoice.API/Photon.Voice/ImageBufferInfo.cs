// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.ImageBufferInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/ImageBufferInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000085")]
public struct ImageBufferInfo
{
	[Token(Token = "0x2000086")]
	public struct StrideSet
	{
		[Token(Token = "0x4000215")]
		[FieldOffset(Offset = "0x0")]
		private int stride0;

		[Token(Token = "0x4000216")]
		[FieldOffset(Offset = "0x4")]
		private int stride1;

		[Token(Token = "0x4000217")]
		[FieldOffset(Offset = "0x8")]
		private int stride2;

		[Token(Token = "0x4000218")]
		[FieldOffset(Offset = "0xC")]
		private int stride3;

		[Token(Token = "0x170000C9")]
		public int this[int key]
		{
			[Token(Token = "0x60002DD")]
			[Address(RVA = "0x5719CD0", Offset = "0x5718CD0", VA = "0x5719CD0")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo.StrideSet$$get_Item): 1 lines keep C-only constructs
				switch(key) {
				case 0:
					goto switchD_05819ce5_caseD_0;
				case 1:
					return this.stride1;
				case 2:
					return this.stride2;
				case 3:
					this = (ImageBufferInfo.StrideSet)&this.stride3;
			switchD_05819ce5_caseD_0: ;
					return *(int)this;
				default: ;
					return 0;
				}
			}
			[Token(Token = "0x60002DE")]
			[Address(RVA = "0x5719D00", Offset = "0x5718D00", VA = "0x5719D00")]
			set
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo.StrideSet$$set_Item): 3 lines keep C-only constructs
				switch(key) {
				case 0:
					break;
				case 1:
					this = (ImageBufferInfo.StrideSet)&this.stride1;
					break;
				case 2:
					this = (ImageBufferInfo.StrideSet)&this.stride2;
					break;
				case 3:
					this = (ImageBufferInfo.StrideSet)&this.stride3;
					break;
				default: ;
					goto switchD_05819d15_default;
				}
				*(int)this = value;
			switchD_05819d15_default: ;
				return;
			}
		}

		[Token(Token = "0x170000CA")]
		public int Length
		{
			[Token(Token = "0x60002DF")]
			[Address(RVA = "0x5719D30", Offset = "0x5718D30", VA = "0x5719D30")]
			[CompilerGenerated]
			readonly get
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo.StrideSet$$get_Length): clean
				return this._Length_k__BackingField;
			}
			[Token(Token = "0x60002E0")]
			[Address(RVA = "0x5719D40", Offset = "0x5718D40", VA = "0x5719D40")]
			[CompilerGenerated]
			private set
			{
				// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo.StrideSet$$set_Length): clean
				this._Length_k__BackingField = value;
				return;
			}
		}

		[Token(Token = "0x60002DC")]
		[Address(RVA = "0x5719CB0", Offset = "0x5718CB0", VA = "0x5719CB0")]
		public StrideSet(int length, int s0 = 0, int s1 = 0, int s2 = 0, int s3 = 0)
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo.StrideSet$$.ctor): clean
			this._Length_k__BackingField = length;
			this.stride0 = s0;
			this.stride1 = s1;
			this.stride2 = s2;
			this.stride3 = s3;
			return;
		}
	}

	[Token(Token = "0x170000C3")]
	public readonly int Width
	{
		[Token(Token = "0x60002D3")]
		[Address(RVA = "0x5719B90", Offset = "0x5718B90", VA = "0x5719B90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$get_Width): clean
			return this._Width_k__BackingField;
		}
	}

	[Token(Token = "0x170000C4")]
	public readonly int Height
	{
		[Token(Token = "0x60002D4")]
		[Address(RVA = "0x5719BA0", Offset = "0x5718BA0", VA = "0x5719BA0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$get_Height): clean
			return this._Height_k__BackingField;
		}
	}

	[Token(Token = "0x170000C5")]
	public readonly StrideSet Stride
	{
		[Token(Token = "0x60002D5")]
		[Address(RVA = "0x5719BB0", Offset = "0x5718BB0", VA = "0x5719BB0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$get_Stride): clean
			int iVar1;
			int iVar2;
			int iVar3;

			__return_storage_ptr__._Length_k__BackingField =this._Stride_k__BackingField._Length_k__BackingField;
			iVar1 = this._Stride_k__BackingField.stride1;
			iVar2 = this._Stride_k__BackingField.stride2;
			iVar3 = this._Stride_k__BackingField.stride3;
			__return_storage_ptr__.stride0 = this._Stride_k__BackingField.stride0;
			__return_storage_ptr__.stride1 = iVar1;
			__return_storage_ptr__.stride2 = iVar2;
			__return_storage_ptr__.stride3 = iVar3;
			return __return_storage_ptr__;
		}
	}

	[Token(Token = "0x170000C6")]
	public readonly ImageFormat Format
	{
		[Token(Token = "0x60002D6")]
		[Address(RVA = "0x5719BD0", Offset = "0x5718BD0", VA = "0x5719BD0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$get_Format): clean
			return this._Format_k__BackingField;
		}
	}

	[Token(Token = "0x170000C7")]
	public Rotation Rotation
	{
		[Token(Token = "0x60002D7")]
		[Address(RVA = "0x5719BE0", Offset = "0x5718BE0", VA = "0x5719BE0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$get_Rotation): clean
			return this._Rotation_k__BackingField;
		}
		[Token(Token = "0x60002D8")]
		[Address(RVA = "0x5719BF0", Offset = "0x5718BF0", VA = "0x5719BF0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$set_Rotation): clean
			this._Rotation_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000C8")]
	public Flip Flip
	{
		[Token(Token = "0x60002D9")]
		[Address(RVA = "0x5719C00", Offset = "0x5718C00", VA = "0x5719C00")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$get_Flip): clean
			return (Flip)this._Flip_k__BackingField;
		}
		[Token(Token = "0x60002DA")]
		[Address(RVA = "0x5719C10", Offset = "0x5718C10", VA = "0x5719C10")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$set_Flip): clean
			this._Flip_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x60002DB")]
	[Address(RVA = "0x5719C20", Offset = "0x5718C20", VA = "0x5719C20")]
	public ImageBufferInfo(int width, int height, StrideSet stride, ImageFormat format)
	{
		// Lifted from source/cpp/Photon/Voice/ImageBufferInfo.c (Photon.Voice.ImageBufferInfo$$.ctor): clean
		this._Width_k__BackingField = width;
		this._Height_k__BackingField = height;
		this._Stride_k__BackingField.stride0 = stride.stride0;
		this._Stride_k__BackingField.stride1 = stride.stride1;
		this._Stride_k__BackingField.stride2 = stride.stride2;
		this._Stride_k__BackingField.stride3 = stride.stride3;
		this._Stride_k__BackingField._Length_k__BackingField = stride._Length_k__BackingField;
		this._Format_k__BackingField = format;
		this._Rotation_k__BackingField = 0;
		this._Flip_k__BackingField = (Flip.None);
		return;
	}
}
