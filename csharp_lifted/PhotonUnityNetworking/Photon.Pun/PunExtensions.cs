// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PunExtensions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PunExtensions.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Reflection;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000023")]
public static class PunExtensions
{
	[Token(Token = "0x40000CC")]
	[FieldOffset(Offset = "0x0")]
	public static Dictionary<MethodInfo, ParameterInfo[]> ParametersOfMethods;

	[Token(Token = "0x6000175")]
	[Address(RVA = "0x56F94C0", Offset = "0x56F84C0", VA = "0x56F94C0")]
	public static ParameterInfo[] GetCachedParemeters(this MethodInfo mo)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$GetCachedParemeters): 1 lines keep C-only constructs
		Dictionary<object, object> pSVar1;
		bool bVar2;
		ParameterInfo[] local_18;

		local_18 = null;
		pSVar1 = (Dictionary<object, object>)PunExtensions.ParametersOfMethods;
		if (pSVar1 != null) {
			bVar2 = pSVar1.TryGetValue((object)mo, (object*)&local_18);
			if (bVar2) {
				return local_18;
			}
			if (mo != null) {
				local_18 = (ParameterInfo[])mo.unknown();
				pSVar1 = (Dictionary<object, object>)PunExtensions.ParametersOfMethods;
				if (pSVar1 != null) {
					pSVar1.set_Item((object)mo, ref local_18.obj);
					return local_18;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000176")]
	[Address(RVA = "0x56F95B0", Offset = "0x56F85B0", VA = "0x56F95B0")]
	public static PhotonView[] GetPhotonViewsInChildren(this GameObject go)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$GetPhotonViewsInChildren): clean
		PhotonView[] pPVar1;

		if (go == null) {
			throw new NullReferenceException();
		}
		pPVar1 = (PhotonView[])go.GetComponentsInChildren<PhotonView>(true);
		return pPVar1;
	}

	[Token(Token = "0x6000177")]
	[Address(RVA = "0x56F9600", Offset = "0x56F8600", VA = "0x56F9600")]
	public static PhotonView GetPhotonView(this GameObject go)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$GetPhotonView): clean
		PhotonView pPVar1;

		if (go == null) {
			throw new NullReferenceException();
		}
		pPVar1 = go.GetComponent<PhotonView>();
		return pPVar1;
	}

	[Token(Token = "0x6000178")]
	[Address(RVA = "0x56F9640", Offset = "0x56F8640", VA = "0x56F9640")]
	public static bool AlmostEquals(this Vector3 target, Vector3 second, float sqrMagnitudePrecision)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$AlmostEquals): clean
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = target.y - second.y;
		fVar2 = target.z - second.z;
		fVar3 = target.x - second.x;
		return fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 < sqrMagnitudePrecision;
	}

	[Token(Token = "0x6000179")]
	[Address(RVA = "0x56F9670", Offset = "0x56F8670", VA = "0x56F9670")]
	public static bool AlmostEquals(this Vector2 target, Vector2 second, float sqrMagnitudePrecision)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$AlmostEquals): clean
		float fVar1;
		float fVar2;

		fVar1 = target.x - second.x;
		fVar2 = target.y - second.y;
		return fVar2 * fVar2 + fVar1 * fVar1 < sqrMagnitudePrecision;
	}

	[Token(Token = "0x600017A")]
	[Address(RVA = "0x56F9690", Offset = "0x56F8690", VA = "0x56F9690")]
	public static bool AlmostEquals(this Quaternion target, Quaternion second, float maxAngle)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$AlmostEquals): clean
		float fVar1;
		float fVar2;

		fVar2 = ABS(target.w * second.w + target.y * second.y + target.x * second.x + target.z * second.z);
		if (1.0 <= fVar2) {
			fVar2 = 1.0;
		}
		fVar1 = 0.0;
		if (fVar2 <= 0.999999) {
			fVar2 = acosf(fVar2);
			fVar1 = (fVar2 + fVar2) * 57.29578;
		}
		return fVar1 < maxAngle;
	}

	[Token(Token = "0x600017B")]
	[Address(RVA = "0x56F9700", Offset = "0x56F8700", VA = "0x56F9700")]
	public static bool AlmostEquals(this float target, float second, float floatDiff)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$AlmostEquals): clean
		return ABS(target - second) < floatDiff;
	}

	[Token(Token = "0x600017C")]
	[Address(RVA = "0x56F9720", Offset = "0x56F8720", VA = "0x56F9720")]
	public static bool CheckIsAssignableFrom(this Type to, Type from)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$CheckIsAssignableFrom): clean
		bool bVar1;

		if (to == null) {
			throw new NullReferenceException();
		}
		return bVar1;
	}

	[Token(Token = "0x600017D")]
	[Address(RVA = "0x56F9740", Offset = "0x56F8740", VA = "0x56F9740")]
	public static bool CheckIsInterface(this Type to)
	{
		// Lifted from source/cpp/Photon/Pun/PunExtensions.c (Photon.Pun.PunExtensions$$CheckIsInterface): clean
		bool bVar1;

		if (to == null) {
			throw new NullReferenceException();
		}
		return bVar1;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/PunExtensions.c.

	// Photon.Pun.PunExtensions$$.cctor: 1 lines keep C-only constructs
	static PunExtensions()
	{
		Dictionary<MethodInfo, ParameterInfo[]> __this;

		__this = il2cpp_codegen_object_new((Il2CppClass)typeof(Dictionary<MethodInfo, ParameterInfo[]>));
		__this = new Dictionary<object, object>();
		PunExtensions.ParametersOfMethods = __this;
		return;
	}
}
