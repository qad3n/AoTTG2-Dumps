// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.FrameBuffer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/FrameBuffer.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/FrameBuffer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200003A")]
public struct FrameBuffer
{
	[Token(Token = "0x40000EF")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	private readonly byte[] array;

	[Token(Token = "0x40000F0")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x8")]
	private readonly int offset;

	[Token(Token = "0x40000F1")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC")]
	private readonly int count;

	[Token(Token = "0x40000F2")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	private readonly IDisposable disposer;

	[Token(Token = "0x40000F3")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	private bool disposed;

	[Token(Token = "0x40000F4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1C")]
	private int refCnt;

	[Token(Token = "0x40000F5")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	private GCHandle gcHandle;

	[Token(Token = "0x40000F6")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
	private IntPtr ptr;

	[Token(Token = "0x40000F7")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	private bool pinned;

	[Token(Token = "0x40000F8")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	internal static int statDisposerCreated;

	[Token(Token = "0x40000F9")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x4")]
	internal static int statDisposerDisposed;

	[Token(Token = "0x40000FA")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x8")]
	internal static int statPinned;

	[Token(Token = "0x40000FB")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC")]
	internal static int statUnpinned;

	[Token(Token = "0x17000050")]
	public IntPtr Ptr
	{
		[Token(Token = "0x6000133")]
		[Address(RVA = "0x5702F60", Offset = "0x5701F60", VA = "0x5702F60")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_Ptr): clean
			Byte[] value;
			GCHandle SVar1;
			IntPtr iVar2;

			if ((this.pinned == false) &&(value = this.array, value != null)) {
				SVar1 = GCHandle.Alloc(ref value.obj, 3);
				this.gcHandle.handle = (intptr_t)SVar1.handle;
				iVar2 = (this.gcHandle).AddrOfPinnedObject();
				iVar2 = IntPtr.Add(iVar2, this.offset);
				this.ptr = iVar2;
				this.pinned = true;
				return this.ptr;
			}
			return this.ptr;
		}
	}

	[Token(Token = "0x17000051")]
	public byte[] Array
	{
		[Token(Token = "0x6000137")]
		[Address(RVA = "0x57051C0", Offset = "0x57041C0", VA = "0x57051C0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_Array): clean
			return this.array;
		}
	}

	[Token(Token = "0x17000052")]
	public int Length
	{
		[Token(Token = "0x6000138")]
		[Address(RVA = "0x57051D0", Offset = "0x57041D0", VA = "0x57051D0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_Length): clean
			return this.count;
		}
	}

	[Token(Token = "0x17000053")]
	public int Offset
	{
		[Token(Token = "0x6000139")]
		[Address(RVA = "0x57051E0", Offset = "0x57041E0", VA = "0x57051E0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_Offset): clean
			return this.offset;
		}
	}

	[Token(Token = "0x17000054")]
	public readonly FrameFlags Flags
	{
		[Token(Token = "0x600013A")]
		[Address(RVA = "0x57051F0", Offset = "0x57041F0", VA = "0x57051F0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_Flags): clean
			return this._Flags_k__BackingField;
		}
	}

	[Token(Token = "0x17000055")]
	public readonly byte FrameNum
	{
		[Token(Token = "0x600013B")]
		[Address(RVA = "0x5705200", Offset = "0x5704200", VA = "0x5705200")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_FrameNum): clean
			return this._FrameNum_k__BackingField;
		}
	}

	[Token(Token = "0x17000056")]
	public bool IsFEC
	{
		[Token(Token = "0x600013C")]
		[Address(RVA = "0x5705210", Offset = "0x5704210", VA = "0x5705210")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_IsFEC): clean
			return (bool)((this._Flags_k__BackingField & 0x40) >> 6);
		}
	}

	[Token(Token = "0x17000057")]
	public bool IsConfig
	{
		[Token(Token = "0x600013D")]
		[Address(RVA = "0x5705260", Offset = "0x5704260", VA = "0x5705260")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_IsConfig): clean
			uint uVar1;

			if (Il2CppMethodInitialized_07544e4b == false) {
				Il2CppMethodInitialized_07544e4b = true;
				uVar1 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return (bool)(this._Flags_k__BackingField & 1);
			}
			return (bool)(this._Flags_k__BackingField & 1);
		}
	}

	[Token(Token = "0x17000058")]
	public bool IsKeyframe
	{
		[Token(Token = "0x600013E")]
		[Address(RVA = "0x57052C0", Offset = "0x57042C0", VA = "0x57052C0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$get_IsKeyframe): clean
			return (bool)((this._Flags_k__BackingField & 2) >> 1);
		}
	}

	[Token(Token = "0x6000130")]
	[Address(RVA = "0x5704F40", Offset = "0x5703F40", VA = "0x5704F40")]
	public FrameBuffer(byte[] array, int offset, int count, FrameFlags flags, byte frameNum, IDisposable disposer)
	{
		// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$.ctor): clean
		this.array = array;
		this.offset = offset;
		this.count = count;
		this._Flags_k__BackingField = flags;
		this._FrameNum_k__BackingField = frameNum;
		this.disposer = disposer;
		this.disposed = false;
		this.refCnt = 1;
		this.gcHandle.handle = 0;
		this.ptr = 0;
		this.pinned = false;
		return;
	}

	[Token(Token = "0x6000131")]
	[Address(RVA = "0x5704FB0", Offset = "0x5703FB0", VA = "0x5704FB0")]
	public FrameBuffer(byte[] array, FrameFlags flags, byte frameNum)
	{
		// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$.ctor): clean
		int iVar1;

		this.array = array;
		this.offset = 0;
		if (array == null) {
			iVar1 = 0;
		}
		else {
			iVar1 = (int32_t)array.Length;
		}
		this.count = iVar1;
		this._Flags_k__BackingField = flags;
		this._FrameNum_k__BackingField = frameNum;
		this.disposer = null;
		this.disposed = false;
		this.refCnt = 1;
		this.gcHandle.handle = 0;
		this.ptr = 0;
		this.pinned = false;
		return;
	}

	[Token(Token = "0x6000132")]
	[Address(RVA = "0x5705020", Offset = "0x5704020", VA = "0x5705020")]
	public FrameBuffer(FrameBuffer from, int offset, int count, FrameFlags flags, byte frameNum)
	{
		// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$.ctor): 2 lines keep C-only constructs
		this.pinned = from.pinned;
		this._Flags_k__BackingField = from._Flags_k__BackingField;
		this._FrameNum_k__BackingField = from._FrameNum_k__BackingField;
		*(undefined5)&this.field_0x33 = from._51_5_;
		this.gcHandle.handle = (intptr_t)from.gcHandle.handle;
		this.ptr = from.ptr;
		this.disposer = from.disposer;
		this.disposed = from.disposed;
		*(undefined3)&this.field_0x19 = from._25_3_;
		this.refCnt = from.refCnt;
		this.array = from.array;
		this.offset = from.offset;
		this.count = from.count;
		this.offset = offset;
		this.count = count;
		this._Flags_k__BackingField = flags;
		this._FrameNum_k__BackingField = frameNum;
		return;
	}

	[Token(Token = "0x6000134")]
	[Address(RVA = "0x5705080", Offset = "0x5704080", VA = "0x5705080")]
	public void Retain()
	{
		// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$Retain): 2 lines keep C-only constructs
		int piVar1;

		piVar1 = &this.refCnt;
		*piVar1 = *piVar1 + 1;
		return;
	}

	[Token(Token = "0x6000135")]
	[Address(RVA = "0x5705090", Offset = "0x5704090", VA = "0x5705090")]
	public void Release()
	{
		// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$Release): clean
		int iVar1;

		iVar1 = this.refCnt + -1;
		this.refCnt = iVar1;
		if (0 < iVar1) {
			return;
		}
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			this.Dispose();
			return;
		}
		this.Dispose();
		return;
	}

	[Token(Token = "0x6000136")]
	[Address(RVA = "0x57050F0", Offset = "0x57040F0", VA = "0x57050F0")]
	private void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$Dispose): clean
		object obj;

		if (this.pinned != false) {
			(this.gcHandle).Free();
			this.pinned = false;
		}
		obj = (object)this.disposer;
		if ((obj == null) || (this.disposed != false)) {
			return;
		}
		obj.Dispose();
		this.disposed = true;
		return;
	}

	[Token(Token = "0x600013F")]
	[Address(RVA = "0x5705310", Offset = "0x5704310", VA = "0x5705310", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Voice/FrameBuffer.c (Photon.Voice.FrameBuffer$$ToString): 3 lines keep C-only constructs
		Byte[] pSVar1;
		String[] values;
		String pSVar2;
		String* ppSVar3;
		uint uVar4;
		byte bVar5;
		byte uStack_39;
		Enum SStack_38;

		if (this.array == null) {
			return "null";
		}
		bVar5 = this._Flags_k__BackingField;
		values = (String[])new string[8];
		if (values == null) {
	label_0580561c: ;
			throw new NullReferenceException();
		}
		if ((int)values.Length == 0) goto label_05805617;
		values[0] = "#";
		uStack_39 = this._FrameNum_k__BackingField;
		pSVar2 = uStack_39.ToString();
		if ((values.Length & 0xfffffffe) == 0) goto label_05805617;
		values[1] = pSVar2;
		if ((uint)values.Length < 3) goto label_05805617;
		bVar5 = bVar5 & 0x30;
		values[2] = " ";
		SStack_38.klass = (Enum)typeof(FrameFlags);
		SStack_38.monitor = (IntPtr)0xffffffffffffffff;
		pSVar2 = SStack_38.ToString();
		if ((values.Length & 0xfffffffc) == 0) goto label_05805617;
		values[3] = pSVar2;
		if (bVar5 == 0x20) {
			pSVar1 = this.array;
			if (pSVar1 == null) goto label_0580561c;
			uVar4 = (this.offset + this.count) - 1;
			if ((uint)pSVar1.Length <= uVar4) goto label_05805617;
			pSVar2 = (pSVar1.m_Items + (int)uVar4).ToString();
			pSVar2 = String.Concat(" c#", pSVar2);
		}
		else {
			pSVar2 = "";
		}
		if ((uint)values.Length < 5) goto label_05805617;
		values[4] = pSVar2;
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			if (Il2CppMethodInitialized_07544e4a != false) goto label_05805541;
	label_05805566: ;
			Il2CppMethodInitialized_07544e4a = true;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_0580554d;
	label_05805585: ;
			uVar4 = (uint)values.Length;
		}
		else {
			if (Il2CppMethodInitialized_07544e4a == false) goto label_05805566;
	label_05805541: ;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_05805585;
	label_0580554d: ;
			uVar4 = (uint)values.Length;
		}
		if (5 < uVar4) {
			if ((this._Flags_k__BackingField & 0x40) == 0) {
				ppSVar3 = &"";
			}
			else {
				ppSVar3 = &" FEC";
			}
			values[5] = *ppSVar3;
			if (6 < (uint)values.Length) {
				values[6] = " r#";
				pSVar2 = (this.refCnt).ToString();
				if ((values.Length & 0xfffffff8) != 0) {
					values[7] = pSVar2;
					pSVar2 = String.Concat(values);
					return pSVar2;
				}
			}
		}
	label_05805617: ;
		throw new IndexOutOfRangeException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/FrameBuffer.c.

	// Photon.Voice.FrameBuffer$$.cctor: clean
	static FrameBuffer()
	{

		FrameBuffer.statDisposerCreated = 0x7fffffff;
		FrameBuffer.statDisposerDisposed = 0x7fffffff;
		FrameBuffer.statPinned = 0x7fffffff;
		FrameBuffer.statUnpinned = 0x7fffffff;
		return;
	}
}
