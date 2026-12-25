// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.CustomTypesUnity
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/CustomTypesUnity.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/CustomTypesUnity.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000006")]
internal static class CustomTypesUnity
{
	[Token(Token = "0x4000035")]
	private const int SizeV2 = 8;

	[Token(Token = "0x4000036")]
	private const int SizeV3 = 12;

	[Token(Token = "0x4000037")]
	private const int SizeQuat = 16;

	[Token(Token = "0x4000038")]
	[FieldOffset(Offset = "0x0")]
	public static readonly byte[] memVector3;

	[Token(Token = "0x4000039")]
	[FieldOffset(Offset = "0x8")]
	public static readonly byte[] memVector2;

	[Token(Token = "0x400003A")]
	[FieldOffset(Offset = "0x10")]
	public static readonly byte[] memQuarternion;

	[Token(Token = "0x6000026")]
	[Address(RVA = "0x56A7DF0", Offset = "0x56A6DF0", VA = "0x56A7DF0")]
	internal static void Register()
	{
		// Lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c (Photon.Realtime.CustomTypesUnity$$Register): 6 lines keep C-only constructs
		Il2CppType handle;
		Type pSVar1;
		SerializeStreamMethod pEVar2;
		DeserializeStreamMethod pEVar3;

		handle = TypeRef_UnityEngine_Vector2;
		pSVar1 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		pEVar2 = new SerializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeVector2);
		pEVar3 = new DeserializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeVector2);
		PhotonPeer.RegisterType(pSVar1, 0x57, pEVar2, pEVar3);
		pSVar1 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_UnityEngine_Vector3);
		pEVar2 = new SerializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeVector3);
		pEVar3 = new DeserializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeVector3);
		PhotonPeer.RegisterType(pSVar1, 0x56, pEVar2, pEVar3);
		pSVar1 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_UnityEngine_Quaternion);
		pEVar2 = new SerializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeQuaternion);
		pEVar3 = new DeserializeStreamMethod(null, (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeQuaternion);
		PhotonPeer.RegisterType(pSVar1, 0x51, pEVar2, pEVar3);
		return;
	}

	[Token(Token = "0x6000027")]
	[Address(RVA = "0x56A8040", Offset = "0x56A7040", VA = "0x56A8040")]
	private static short SerializeVector3(StreamBuffer outStream, object customobject)
	{
		// Lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c (Photon.Realtime.CustomTypesUnity$$SerializeVector3): 5 lines keep C-only constructs
		Byte[] target;
		float pfVar1;
		bool local_49;
		int local_48;
		float local_44;
		float local_40;
		float local_3c;
		Byte[] local_38;
		bool local_28;
		Byte[]* local_20;

		if (customobject == null) {
			throw new NullReferenceException();
		}
		if ((customobject.klass._1).element_class != (typeof(Vector3)._1).element_class) {
			throw new InvalidCastException();
		}
		pfVar1 = il2cpp_vm_Object_Unbox(customobject);
		local_3c = *pfVar1;
		local_40 = pfVar1[1];
		local_44 = pfVar1[2];
		local_48 = 0;
		local_38 = CustomTypesUnity.memVector3;
		local_49 = false;
		local_28 = &local_49;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		target = CustomTypesUnity.memVector3;
		Protocol.Serialize(local_3c, target, ref local_48);
		Protocol.Serialize(local_40, target, ref local_48);
		Protocol.Serialize(local_44, target, ref local_48);
		if (outStream == null) {
			throw new NullReferenceException();
		}
		outStream.Write(target, 0, 0xc);
		if (local_49 != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return 0xc;
	}

	[Token(Token = "0x6000028")]
	[Address(RVA = "0x56A8240", Offset = "0x56A7240", VA = "0x56A8240")]
	private static object DeserializeVector3(StreamBuffer inStream, short length)
	{
		// Lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c (Photon.Realtime.CustomTypesUnity$$DeserializeVector3): 5 lines keep C-only constructs
		Byte[] source;
		object pIVar1;
		bool bStack_45;
		int iStack_44;
		ulong uStack_40;
		float[] afStack_38 = new float[2];
		Byte[] pSStack_30;
		ulong uStack_28;
		ulong uStack_20;
		Byte[]* ppSStack_18;

		pSStack_30 = null;
		bStack_45 = false;
		iStack_44 = 0;
		uStack_40 = 0;
		afStack_38[0] = 0.0;
		if (length == 0xc) {
			pSStack_30 = CustomTypesUnity.memVector3;
			bStack_45 = false;
			uStack_28 = 0;
			uStack_20 = &bStack_45;
			ppSStack_18 = &pSStack_30;
			Monitor.Enter(ref pSStack_30.obj, uStack_20);
			if (inStream == null) {
				throw new NullReferenceException();
			}
			inStream.Read(CustomTypesUnity.memVector3, 0, 0xc);
			iStack_44 = 0;
			source = CustomTypesUnity.memVector3;
			Protocol.Deserialize(ref uStack_40, source, ref iStack_44);
			Protocol.Deserialize((float)((long)&uStack_40 + 4), CustomTypesUnity.memVector3, ref iStack_44);
			Protocol.Deserialize(afStack_38, CustomTypesUnity.memVector3, ref iStack_44);
			if (bStack_45 != false) {
				Monitor.Exit(ref pSStack_30.obj);
			}
			uStack_20 = (bool)CONCAT44(uStack_20._4_4_, afStack_38[0]);
			uStack_28 = uStack_40;
		}
		else {
			uStack_20 = (bool)((ulong)uStack_20._4_4_ << 0x20);
			uStack_28 = 0;
		}
		uStack_40 = uStack_28;
		return pIVar1;
	}

	[Token(Token = "0x6000029")]
	[Address(RVA = "0x56A8490", Offset = "0x56A7490", VA = "0x56A8490")]
	private static short SerializeVector2(StreamBuffer outStream, object customobject)
	{
		// Lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c (Photon.Realtime.CustomTypesUnity$$SerializeVector2): 5 lines keep C-only constructs
		Byte[] target;
		float pfVar1;
		bool local_45;
		int local_44;
		float local_40;
		float local_3c;
		Byte[] local_38;
		bool local_28;
		Byte[]* local_20;

		local_44 = 0;
		if (customobject == null) {
			throw new NullReferenceException();
		}
		if ((customobject.klass._1).element_class != (typeof(Vector2)._1).element_class) {
			throw new InvalidCastException();
		}
		pfVar1 = il2cpp_vm_Object_Unbox(customobject);
		local_3c = *pfVar1;
		local_40 = pfVar1[1];
		local_38 = CustomTypesUnity.memVector2;
		local_45 = false;
		local_28 = &local_45;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		target = CustomTypesUnity.memVector2;
		local_44 = 0;
		Protocol.Serialize(local_3c, target, ref local_44);
		Protocol.Serialize(local_40, target, ref local_44);
		if (outStream == null) {
			throw new NullReferenceException();
		}
		outStream.Write(target, 0, 8);
		if (local_45 != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return 8;
	}

	[Token(Token = "0x600002A")]
	[Address(RVA = "0x56A8680", Offset = "0x56A7680", VA = "0x56A8680")]
	private static object DeserializeVector2(StreamBuffer inStream, short length)
	{
		// Lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c (Photon.Realtime.CustomTypesUnity$$DeserializeVector2): 3 lines keep C-only constructs
		Byte[] source;
		object pIVar1;
		bool bStack_3d;
		int iStack_3c;
		ulong uStack_38;
		ulong uStack_30;
		bool pbStack_28;
		Byte[]* ppSStack_20;
		Byte[] pSStack_18;

		iStack_3c = 0;
		uStack_38 = 0;
		if (length == 8) {
			pSStack_18 = CustomTypesUnity.memVector2;
			bStack_3d = false;
			uStack_30 = 0;
			pbStack_28 = &bStack_3d;
			ppSStack_20 = &pSStack_18;
			Monitor.Enter(ref pSStack_18.obj, pbStack_28);
			if (inStream == null) {
				throw new NullReferenceException();
			}
			inStream.Read(CustomTypesUnity.memVector2, 0, 8);
			iStack_3c = 0;
			source = CustomTypesUnity.memVector2;
			Protocol.Deserialize(ref uStack_38, source, ref iStack_3c);
			Protocol.Deserialize((float)((long)&uStack_38 + 4), CustomTypesUnity.memVector2, ref iStack_3c);
			if (bStack_3d != false) {
				Monitor.Exit(ref pSStack_18.obj);
			}
			uStack_30 = uStack_38;
		}
		else {
			uStack_30 = 0;
		}
		uStack_38 = uStack_30;
		return pIVar1;
	}

	[Token(Token = "0x600002B")]
	[Address(RVA = "0x56A8880", Offset = "0x56A7880", VA = "0x56A8880")]
	private static short SerializeQuaternion(StreamBuffer outStream, object customobject)
	{
		// Lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c (Photon.Realtime.CustomTypesUnity$$SerializeQuaternion): 5 lines keep C-only constructs
		Byte[] target;
		float pfVar1;
		bool local_4d;
		int local_4c;
		float local_48;
		float local_44;
		float local_40;
		float local_3c;
		Byte[] local_38;
		bool local_28;
		Byte[]* local_20;

		local_4c = 0;
		if (customobject == null) {
			throw new NullReferenceException();
		}
		if ((customobject.klass._1).element_class != (typeof(Quaternion)._1).element_class) {
			throw new InvalidCastException();
		}
		pfVar1 = il2cpp_vm_Object_Unbox(customobject);
		local_40 = *pfVar1;
		local_44 = pfVar1[1];
		local_48 = pfVar1[2];
		local_3c = pfVar1[3];
		local_38 = CustomTypesUnity.memQuarternion;
		local_4d = false;
		local_28 = &local_4d;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		target = CustomTypesUnity.memQuarternion;
		local_4c = 0;
		Protocol.Serialize(local_3c, target, ref local_4c);
		Protocol.Serialize(local_40, target, ref local_4c);
		Protocol.Serialize(local_44, target, ref local_4c);
		Protocol.Serialize(local_48, target, ref local_4c);
		if (outStream == null) {
			throw new NullReferenceException();
		}
		outStream.Write(target, 0, 0x10);
		if (local_4d != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return 0x10;
	}

	[Token(Token = "0x600002C")]
	[Address(RVA = "0x56A8AB0", Offset = "0x56A7AB0", VA = "0x56A8AB0")]
	private static object DeserializeQuaternion(StreamBuffer inStream, short length)
	{
		// Lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c (Photon.Realtime.CustomTypesUnity$$DeserializeQuaternion): 8 lines keep C-only constructs
		Byte[] source;
		object pIVar2;
		bool bStack_55;
		int iStack_54;
		Byte[] pSStack_50;
		ulong uStack_48;
		ulong uStack_40;
		ulong uStack_38;
		bool pbStack_30;
		Byte[]* ppSStack_28;

		pSStack_50 = null;
		bStack_55 = false;
		iStack_54 = 0;
		uStack_48._0_4_ = (Quaternion.identityQuaternion).x;
		uStack_48._4_4_ = (Quaternion.identityQuaternion).y;
		uStack_40._0_4_ = (Quaternion.identityQuaternion).z;
		uStack_40._4_4_ = (Quaternion.identityQuaternion).w;
		if (length == 0x10) {
			pSStack_50 = CustomTypesUnity.memQuarternion;
			bStack_55 = false;
			uStack_38 = 0;
			pbStack_30 = &bStack_55;
			ppSStack_28 = &pSStack_50;
			Monitor.Enter(ref pSStack_50.obj, pbStack_30);
			if (inStream == null) {
				throw new NullReferenceException();
			}
			inStream.Read(CustomTypesUnity.memQuarternion, 0, 0x10);
			iStack_54 = 0;
			source = CustomTypesUnity.memQuarternion;
			Protocol.Deserialize((float)((long)&uStack_40 + 4), source, ref iStack_54);
			Protocol.Deserialize(ref uStack_48, CustomTypesUnity.memQuarternion, ref iStack_54);
			Protocol.Deserialize((float)((long)&uStack_48 + 4), CustomTypesUnity.memQuarternion, ref iStack_54);
			Protocol.Deserialize(ref uStack_40, CustomTypesUnity.memQuarternion, ref iStack_54);
			if (bStack_55 != false) {
				Monitor.Exit(ref pSStack_50.obj);
			}
			uStack_38 = uStack_48;
			pbStack_30 = uStack_40;
		}
		else {
			uStack_38 = uStack_48;
			pbStack_30 = uStack_40;
		}
		uStack_48 = uStack_38;
		uStack_40 = pbStack_30;
		return pIVar2;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/CustomTypesUnity.c.

	// Photon.Realtime.CustomTypesUnity$$.cctor: clean
	static CustomTypesUnity()
	{
		Photon_Realtime_CustomTypesUnity_StaticFields pPVar1;
		Byte[] pSVar2;

		pSVar2 = (Byte[])new byte[0xc];
		CustomTypesUnity.memVector3 = pSVar2;
		pSVar2 = (Byte[])new byte[8];
		pPVar1 = typeof(CustomTypesUnity).static_fields;
		pPVar1.memVector2 = pSVar2;
		pSVar2 = (Byte[])new byte[0x10];
		pPVar1 = typeof(CustomTypesUnity).static_fields;
		pPVar1.memQuarternion = pSVar2;
		return;
	}
}
