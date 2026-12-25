// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.PhotonPing
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/PhotonPing.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/PhotonPing.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200003A")]
public abstract class PhotonPing : IDisposable
{
	[Token(Token = "0x40001D4")]
	[FieldOffset(Offset = "0x10")]
	public string DebugString;

	[Token(Token = "0x40001D5")]
	[FieldOffset(Offset = "0x18")]
	public bool Successful;

	[Token(Token = "0x40001D6")]
	[FieldOffset(Offset = "0x19")]
	protected internal bool GotResult;

	[Token(Token = "0x40001D7")]
	[FieldOffset(Offset = "0x1C")]
	protected internal int PingLength;

	[Token(Token = "0x40001D8")]
	[FieldOffset(Offset = "0x20")]
	protected internal byte[] PingBytes;

	[Token(Token = "0x40001D9")]
	[FieldOffset(Offset = "0x28")]
	protected internal byte PingId;

	[Token(Token = "0x40001DA")]
	[FieldOffset(Offset = "0x0")]
	private static readonly Random RandomIdProvider;

	[Token(Token = "0x600014F")]
	[Address(RVA = "0x56BC0A0", Offset = "0x56BB0A0", VA = "0x56BC0A0", Slot = "5")]
	public virtual bool StartPing(string ip)
	{
		// Lifted from source/cpp/Photon/Realtime/PhotonPing.c (Photon.Realtime.PhotonPing$$StartPing): 4 lines keep C-only constructs
		Il2CppClass klass;
		NotImplementedException __this_00;
		MethodInfo lastManagedFrame;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotImplementedException));
		__this_00 = (NotImplementedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotImplementedException();
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_PhotonPing_StartPing);
		throw (object)__this_00;
	}

	[Token(Token = "0x6000150")]
	[Address(RVA = "0x56BC0E0", Offset = "0x56BB0E0", VA = "0x56BC0E0", Slot = "6")]
	public virtual bool Done()
	{
		// Lifted from source/cpp/Photon/Realtime/PhotonPing.c (Photon.Realtime.PhotonPing$$Done): 4 lines keep C-only constructs
		Il2CppClass klass;
		NotImplementedException __this_00;
		MethodInfo lastManagedFrame;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotImplementedException));
		__this_00 = (NotImplementedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotImplementedException();
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_PhotonPing_Done);
		throw (object)__this_00;
	}

	[Token(Token = "0x6000151")]
	[Address(RVA = "0x56BC120", Offset = "0x56BB120", VA = "0x56BC120", Slot = "7")]
	public virtual void Dispose()
	{
		// Lifted from source/cpp/Photon/Realtime/PhotonPing.c (Photon.Realtime.PhotonPing$$Dispose): 4 lines keep C-only constructs
		Il2CppClass klass;
		NotImplementedException __this_00;
		MethodInfo lastManagedFrame;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotImplementedException));
		__this_00 = (NotImplementedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotImplementedException();
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_PhotonPing_Dispose);
		throw (object)__this_00;
	}

	[Token(Token = "0x6000152")]
	[Address(RVA = "0x56BC160", Offset = "0x56BB160", VA = "0x56BC160")]
	protected internal void Init()
	{
		// Lifted from source/cpp/Photon/Realtime/PhotonPing.c (Photon.Realtime.PhotonPing$$Init): clean
		Random pSVar1;
		int iVar2;

		this.Successful = false;
		this.GotResult = false;
		pSVar1 = PhotonPing.RandomIdProvider;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		iVar2 = pSVar1.Next(0xff);
		this.PingId = (uint8_t)iVar2;
		return;
	}

	[Token(Token = "0x6000153")]
	[Address(RVA = "0x56BC1E0", Offset = "0x56BB1E0", VA = "0x56BC1E0")]
	protected PhotonPing()
	{
		// Lifted from source/cpp/Photon/Realtime/PhotonPing.c (Photon.Realtime.PhotonPing$$.ctor): clean
		Byte[] array;

		this.DebugString = "";
		this.PingLength = 0xd;
		array = (Byte[])new byte[0xd];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_1995DEFE26C524A9CB3CF007B4A76A325342658A716A5F50C3B262D2F38DF919);
		this.PingBytes = array;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/PhotonPing.c.

	// Photon.Realtime.PhotonPing$$.cctor: clean
	static PhotonPing()
	{
		Random __this;

		__this = new Random();
		PhotonPing.RandomIdProvider = __this;
		return;
	}
}
