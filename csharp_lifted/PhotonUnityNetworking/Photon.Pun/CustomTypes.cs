// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.CustomTypes
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/CustomTypes.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/CustomTypes.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Pun;

[Token(Token = "0x2000002")]
internal static class CustomTypes
{
	[Token(Token = "0x4000001")]
	[FieldOffset(Offset = "0x0")]
	public static readonly byte[] memPlayer;

	[Token(Token = "0x6000001")]
	[Address(RVA = "0x56C5430", Offset = "0x56C4430", VA = "0x56C5430")]
	internal static void Register()
	{
		// Lifted from source/cpp/Photon/Pun/CustomTypes.c (Photon.Pun.CustomTypes$$Register): 2 lines keep C-only constructs
		Il2CppType handle;
		Type customType;
		SerializeStreamMethod __this;
		DeserializeStreamMethod __this_00;

		handle = TypeRef_Photon_Realtime_Player;
		customType = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		__this = new SerializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Pun_CustomTypes_SerializePhotonPlayer);
		__this_00 = new DeserializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Pun_CustomTypes_DeserializePhotonPlayer);
		PhotonPeer.RegisterType(customType, 0x50, __this, __this_00) ;
		return;
	}

	[Token(Token = "0x6000002")]
	[Address(RVA = "0x56C5550", Offset = "0x56C4550", VA = "0x56C5550")]
	private static short SerializePhotonPlayer(StreamBuffer outStream, object customobject)
	{
		// Lifted from source/cpp/Photon/Pun/CustomTypes.c (Photon.Pun.CustomTypes$$SerializePhotonPlayer): 4 lines keep C-only constructs
		byte bVar1;
		int value;
		Byte[] target;
		bool bStack_45;
		int iStack_44;
		Photon_Pun_CustomTypes_StaticFields PStack_40;
		bool pbStack_30;
		Photon_Pun_CustomTypes_StaticFields pPStack_28;

		iStack_44 = 0;
		if (customobject == null) {
			throw new NullReferenceException();
		}
		bVar1 = (typeof(Player)._2).typeHierarchyDepth;
		if (((customobject.klass._2).typeHierarchyDepth < bVar1) ||((customobject.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Player))) {
			throw new InvalidCastException();
		}
		value = *(int)&customobject[1].monitor;
		PStack_40.memPlayer = CustomTypes.memPlayer;
		bStack_45 = false;
		pbStack_30 = &bStack_45;
		pPStack_28 = &PStack_40;
		Monitor.Enter(ref (PStack_40.memPlayer).obj, pbStack_30);
		target = CustomTypes.memPlayer;
		iStack_44 = 0;
		Protocol.Serialize(value, target, ref iStack_44);
		if (outStream == null) {
			throw new NullReferenceException();
		}
		outStream.Write(target, 0, 4);
		if (bStack_45 != false) {
			Monitor.Exit(ref (PStack_40.memPlayer).obj);
		}
		return 4;
	}

	[Token(Token = "0x6000003")]
	[Address(RVA = "0x56C5730", Offset = "0x56C4730", VA = "0x56C5730")]
	private static object DeserializePhotonPlayer(StreamBuffer inStream, short length)
	{
		// Lifted from source/cpp/Photon/Pun/CustomTypes.c (Photon.Pun.CustomTypes$$DeserializePhotonPlayer): 6 lines keep C-only constructs
		Byte[] source;
		Room pPVar1;
		Player pPVar2;
		Il2CppClass klass;
		bool bStack_41;
		int iStack_40;
		int iStack_3c;
		Photon_Pun_CustomTypes_StaticFields PStack_38;
		bool pbStack_28;
		Photon_Pun_CustomTypes_StaticFields pPStack_20;

		iStack_3c = 0;
		PStack_38.memPlayer = null;
		iStack_40 = 0;
		if (length == 4) {
			PStack_38.memPlayer = CustomTypes.memPlayer;
			bStack_41 = false;
			pbStack_28 = &bStack_41;
			pPStack_20 = &PStack_38;
			Monitor.Enter(ref (PStack_38.memPlayer).obj, pbStack_28);
			if (inStream == null) {
				throw new NullReferenceException();
			}
			inStream.Read(CustomTypes.memPlayer, 0, 4);
			iStack_40 = 0;
			source = CustomTypes.memPlayer;
			Protocol.Deserialize(ref iStack_3c, source, ref iStack_40);
			if (bStack_41 != false) {
				Monitor.Exit(ref (PStack_38.memPlayer).obj);
			}
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				pPVar1 = PhotonNetwork.CurrentRoom;
				klass = typeof(PhotonNetwork);
			}
			else {
				pPVar1 = PhotonNetwork.CurrentRoom;
				klass = typeof(PhotonNetwork);
			}
			typeof(PhotonNetwork) = (PhotonNetwork)klass;
			if (pPVar1 != null) {
				pPVar1 = PhotonNetwork.CurrentRoom;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
				pPVar2 = pPVar1.GetPlayer(iStack_3c, false);
				return (object)pPVar2;
			}
		}
		return null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/CustomTypes.c.

	// Photon.Pun.CustomTypes$$.cctor: clean
	static CustomTypes()
	{
		Byte[] pSVar1;

		pSVar1 = (Byte[])new byte[4];
		CustomTypes.memPlayer = pSVar1;
		return;
	}
}
