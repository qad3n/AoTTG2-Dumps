// ==================== AoTTG2 cross-reference ====================
// Type: Photon.SocketServer.Security.OakleyGroups
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/SocketServer/Security/OakleyGroups.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.SocketServer.Security;

[Token(Token = "0x200005C")]
internal static class OakleyGroups
{
	[Token(Token = "0x4000264")]
	[FieldOffset(Offset = "0x0")]
	public static readonly int Generator;

	[Token(Token = "0x4000265")]
	[FieldOffset(Offset = "0x8")]
	public static readonly byte[] OakleyPrime768;

	[Token(Token = "0x4000266")]
	[FieldOffset(Offset = "0x10")]
	public static readonly byte[] OakleyPrime1024;

	[Token(Token = "0x4000267")]
	[FieldOffset(Offset = "0x18")]
	public static readonly byte[] OakleyPrime1536;

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/SocketServer/Security/OakleyGroups.c.

	// Photon.SocketServer.Security.OakleyGroups$$.cctor: clean
	static OakleyGroups()
	{
		Photon_SocketServer_Security_OakleyGroups_StaticFields pPVar1;
		Byte[] pSVar2;

		OakleyGroups.Generator = 0x16;
		pSVar2 = (Byte[])new byte[0x61];
		RuntimeHelpers.InitializeArray((Array)pSVar2, FieldRva_PrivateImplementationDetails_1D920AA24CC00C3B7BBC1397D39DE20128DDED0DC4FB04967ED4959F99075D69);
		pPVar1 = typeof(OakleyGroups).static_fields;
		pPVar1.OakleyPrime768 = pSVar2;
		pSVar2 = (Byte[])new byte[0x80];
		RuntimeHelpers.InitializeArray((Array)pSVar2, FieldRva_PrivateImplementationDetails_3F35A3F5F6C4376A744ACAD409BB22F8D897F949D2311D885ADAA890981B67A0);
		pPVar1 = typeof(OakleyGroups).static_fields;
		pPVar1.OakleyPrime1024 = pSVar2;
		pSVar2 = (Byte[])new byte[0xc0];
		RuntimeHelpers.InitializeArray((Array)pSVar2, FieldRva_PrivateImplementationDetails_64FCC83EC403930BF18393DBC883CCAA1FBB08AC876F77F7AA99748CA945019B);
		pPVar1 = typeof(OakleyGroups).static_fields;
		pPVar1.OakleyPrime1536 = pSVar2;
		return;
	}
}
