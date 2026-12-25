// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.VoiceLogger
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/VoiceLogger.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceLogger.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000017")]
[AddComponentMenu("Photon Voice/Voice Logger")]
[DisallowMultipleComponent]
public class VoiceLogger : MonoBehaviour
{
	[Token(Token = "0x4000077")]
	[FieldOffset(Offset = "0x20")]
	public DebugLevel LogLevel;

	[Token(Token = "0x60000DD")]
	[Address(RVA = "0x5737290", Offset = "0x5736290", VA = "0x5737290")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceLogger.c (Photon.Voice.Unity.VoiceLogger$$Start): clean
		return;
	}

	[Token(Token = "0x60000DE")]
	[Address(RVA = "0x57369B0", Offset = "0x57359B0", VA = "0x57369B0")]
	public static VoiceLogger FindLogger(GameObject gameObject)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceLogger.c (Photon.Voice.Unity.VoiceLogger$$FindLogger): 8 lines keep C-only constructs
		byte bVar1;
		VoiceLogger obj;
		MethodInfo pMVar2;
		bool bVar3;
		uint uVar4;
		VoiceLogger pPVar5;
		Object[] pSVar6;
		Transform pUVar7;
		String objName;
		Il2CppClass pIVar8;
		uint uVar9;
		Object x;

		while(true) {
			x = (Object)gameObject;
			bVar3 = (x != null);
			if (!bVar3) break;
			if (x == null) goto label_05836d1c;
			pPVar5 = x.GetComponent<VoiceLogger>();
			bVar3 = ((Object)pPVar5 != null);
			if (bVar3) {
				if (pPVar5 == null) goto label_05836d1c;
				bVar3 = pPVar5.enabled;
				if (bVar3) {
					return pPVar5;
				}
			}
			pUVar7 = x.transform;
			if (pUVar7 == null) goto label_05836d1c;
			pUVar7 = pUVar7.parent;
			bVar3 = ((Object)pUVar7 == null);
			gameObject = (GameObject)null;
			if (!bVar3) {
				pUVar7 = x.transform;
				if ((pUVar7 == null) ||(pUVar7 = pUVar7.parent, pUVar7 == null)) goto label_05836d1c;
				gameObject = pUVar7.gameObject;
			}
		}
		pSVar6 = Object.FindObjectsOfType<VoiceLogger>();
		if (pSVar6 != null) {
			uVar4 = (uint)pSVar6.Length;
			uVar9 = 0;
			pPVar5 = null;
			if ((int)uVar4 < 1) {
				return null;
			}
			goto label_05836b9c;
		}
	label_05836d1c: ;
		throw new NullReferenceException();
	label_05836b9c: ;
		if (uVar4 <= uVar9) {
			throw new IndexOutOfRangeException();
		}
		obj = (VoiceLogger)pSVar6[(int)uVar9];
		if ((obj == null) ||(pUVar7 = obj.transform, pUVar7 == null)) goto label_05836d1c;
		pUVar7 = pUVar7.parent;
		bVar3 = ((Object)pUVar7 == null);
		if ((bVar3) &&(bVar3 = obj.enabled)) {
			bVar3 = ((Object)pPVar5 != null);
			if (bVar3) {
				if (pPVar5 == null) goto label_05836d1c;
				objName = pPVar5.name;
				pMVar2 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar8 = *(Il2CppClass*)((long)(pMVar2.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05836c68;
	label_05836ce8: ;
					pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
					if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05836c75;
	label_05836cfd: ;
					pIVar8 = (pMVar2.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar8._2).bitflags1;
				}
				else {
					pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05836ce8;
	label_05836c68: ;
					if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05836cfd;
	label_05836c75: ;
					pIVar8 = (pMVar2.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar8._2).bitflags1;
				}
				if ((bVar1 & 1) == 0) {
					pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				}
				UnityLogger.Log(3, (Object)obj, "LOGGER", objName, "Disabling VoiceLogger duplicates at the scene root.", *(Object[]*)pIVar8.static_fields);
				obj.enabled = false;
			}
			else {
				pPVar5 = obj;
			}
		}
		uVar9 = uVar9 + 1;
		uVar4 = (uint)pSVar6.Length;
		if ((int)uVar4 <= (int)uVar9) {
			return pPVar5;
		}
		goto label_05836b9c;
	}

	[Token(Token = "0x60000DF")]
	[Address(RVA = "0x5736DD0", Offset = "0x5735DD0", VA = "0x5736DD0")]
	public static VoiceLogger CreateRootLogger()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceLogger.c (Photon.Voice.Unity.VoiceLogger$$CreateRootLogger): clean
		GameObject __this;
		VoiceLogger pPVar1;

		__this = new GameObject("VoiceLogger");
		if (__this == null) {
			throw new NullReferenceException();
		}
		pPVar1 = __this.AddComponent<VoiceLogger>() ;
		return pPVar1;
	}

	[Token(Token = "0x60000E0")]
	[Address(RVA = "0x57372A0", Offset = "0x57362A0", VA = "0x57372A0")]
	public VoiceLogger()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceLogger.c (Photon.Voice.Unity.VoiceLogger$$.ctor): clean
		this.LogLevel = 2;
		base();
		return;
	}
}
