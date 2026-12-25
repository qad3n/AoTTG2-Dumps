// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UnityMicrophone
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UnityMicrophone.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/UnityMicrophone.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000AB")]
public static class UnityMicrophone
{
	[Token(Token = "0x17000100")]
	public static string[] devices
	{
		[Token(Token = "0x60003AF")]
		[Address(RVA = "0x57224B0", Offset = "0x57214B0", VA = "0x57224B0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UnityMicrophone.c (Photon.Voice.Unity.UnityMicrophone$$get_devices): clean
			String[] pSVar1;

			return pSVar1;
		}
	}

	[Token(Token = "0x60003B0")]
	[Address(RVA = "0x57234D0", Offset = "0x57224D0", VA = "0x57234D0")]
	public static void End(string deviceName)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityMicrophone.c (Photon.Voice.Unity.UnityMicrophone$$End): clean
		Microphone.End(deviceName);
		return;
	}

	[Token(Token = "0x60003B1")]
	[Address(RVA = "0x5724A60", Offset = "0x5723A60", VA = "0x5724A60")]
	public static void GetDeviceCaps(string deviceName, out int minFreq, out int maxFreq)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityMicrophone.c (Photon.Voice.Unity.UnityMicrophone$$GetDeviceCaps): clean
		Microphone.GetDeviceCaps(deviceName, minFreq, maxFreq);
		return;
	}

	[Token(Token = "0x60003B2")]
	[Address(RVA = "0x5723780", Offset = "0x5722780", VA = "0x5723780")]
	public static int GetPosition(string deviceName)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityMicrophone.c (Photon.Voice.Unity.UnityMicrophone$$GetPosition): clean
		int iVar1;

		return iVar1;
	}

	[Token(Token = "0x60003B3")]
	[Address(RVA = "0x5724A70", Offset = "0x5723A70", VA = "0x5724A70")]
	public static bool IsRecording(string deviceName)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityMicrophone.c (Photon.Voice.Unity.UnityMicrophone$$IsRecording): clean
		bool bVar1;

		return bVar1;
	}

	[Token(Token = "0x60003B4")]
	[Address(RVA = "0x5723430", Offset = "0x5722430", VA = "0x5723430")]
	public static AudioClip Start(string deviceName, bool loop, int lengthSec, int frequency)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityMicrophone.c (Photon.Voice.Unity.UnityMicrophone$$Start): clean
		AudioClip pUVar1;

		pUVar1 = Microphone.Start(deviceName, loop, lengthSec, frequency);
		return pUVar1;
	}

	[Token(Token = "0x60003B5")]
	[Address(RVA = "0x5722AC0", Offset = "0x5721AC0", VA = "0x5722AC0")]
	public static string CheckDevice(ILogger logger, string logPref, string device, int suggestedFrequency, out int frequency)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityMicrophone.c (Photon.Voice.Unity.UnityMicrophone$$CheckDevice): 34 lines keep C-only constructs
		byte bVar1;
		MethodInfo pMVar2;
		int piVar3;
		bool bVar4;
		int iVar5;
		int iVar6;
		String[] pSVar7;
		Object[] pSVar8;
		object pIVar9;
		object pIVar10;
		VirtualInvokeData pVVar11;
		String tag;
		String pSVar12;
		Il2CppClass pIVar13;
		ILogger pPVar14;
		ulong uVar15;
		Il2CppRuntimeInterfaceOffsetPair pIVar16;
		long lVar17;
		int local_5c;
		int local_58;
		int local_54;
		int local_50;
		int local_4c;
		int local_48;
		int local_3c;
		String local_38;

		local_54 = 0;
		local_5c = 0;
		pSVar7 = Microphone.devices;
		pSVar12 = "No microphones found (Microphone.devices is empty)";
		if (pSVar7 == null) goto label_05823414;
		if ((int)pSVar7.Length < 1) {
			tag = String.Concat(logPref, "No microphones found (Microphone.devices is empty)");
			pMVar2 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar13 = *(Il2CppClass*)((long)(pMVar2.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_05822d27;
	label_05823072: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_05822d34;
	label_05823087: ;
				pIVar13 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_05823072;
	label_05822d27: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_05823087;
	label_05822d34: ;
				pIVar13 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			if (logger == null) {
	label_05823414: ;
				throw new NullReferenceException();
			}
			pIVar9 = *(object*)pIVar13.static_fields;
			pPVar14 = logger.klass;
			uVar15 = (ulong)(pPVar14._2).interface_offsets_count;
			if (uVar15 != 0) {
				pIVar16 = (pPVar14._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar16.interfaceType + lVar17) == typeof(ILogger)) goto label_0582337b;
					lVar17 = lVar17 + 0x10;
				} while (uVar15 * 0x10 != lVar17);
			}
		}
		else {
			bVar4 = String.IsNullOrEmpty(device);
			if (bVar4) {
	label_05822bc1: ;
				local_38 = logPref;
				pSVar8 = (Object[])new object[2];
				if (pSVar8 == null) goto label_05823414;
				if ((device != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)device, (((pSVar8.obj).klass)._1).element_class), pIVar9 == null)) {
	label_0582341e: ;
					pIVar9 = new ArrayTypeMismatchException();
					throw pIVar9;
				}
				if ((int)pSVar8.Length == 0) {
	label_05823419: ;
					throw new IndexOutOfRangeException();
				}
				pSVar8[0] = (object)device;
				local_58 = suggestedFrequency;
				pIVar9 = (object)local_58;
				if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
				if ((pSVar8.Length & 0xfffffffe) == 0) goto label_05823419;
				pSVar8[1] = pIVar9;
				local_48 = frequency;
				pSVar12 = "[PV] MicWrapper: initializing microphone '{0}', suggested frequency = {1}).";
				if (logger != null) {
					pPVar14 = logger.klass;
					uVar15 = (ulong)(pPVar14._2).interface_offsets_count;
					logger.get_logHandler(pSVar12, pSVar8);
					Microphone.GetDeviceCaps(device, ref local_54, ref local_5c);
					*local_48 = suggestedFrequency;
					iVar5 = Application.platform;
					pSVar12 = local_38;
					if (iVar5 != 0x19) {
						if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) {
							iVar6 = Application.platform;
						}
						else {
							iVar6 = Application.platform;
						}
						if (iVar6 != 0x26) {
							if (local_54 <= suggestedFrequency) {
								if (local_5c == 0) {
									return null;
								}
								if (suggestedFrequency <= local_5c) {
									return null;
								}
							}
							pSVar12 = String.Concat(pSVar12, "microphone does not support suggested frequency {0} (min: {1}, max: {2}). Setting to {2}");
							pSVar8 = (Object[])new object[3];
							local_58 = suggestedFrequency;
							pIVar9 = (object)local_58;
							if (pSVar8 == null) goto label_05823414;
							if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
							if ((int)pSVar8.Length != 0) {
								pSVar8[0] = pIVar9;
								local_4c = local_54;
								pIVar9 = (object)local_4c;
								piVar3 = local_48;
								if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
								if ((pSVar8.Length & 0xfffffffe) != 0) {
									pSVar8[1] = pIVar9;
									local_50 = local_5c;
									pIVar9 = (object)local_50;
									if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
									if (2 < (uint)pSVar8.Length) {
										pSVar8[2] = pIVar9;
										pPVar14 = logger.klass;
										uVar15 = (ulong)(pPVar14._2).interface_offsets_count;
										logger.get_logHandler(pSVar12, pSVar8);
										*piVar3 = local_5c;
										return null;
									}
								}
							}
							goto label_05823419;
						}
					}
					if (local_54 == suggestedFrequency) {
						return null;
					}
					if (local_5c == suggestedFrequency) {
						return null;
					}
					iVar5 = local_5c;
					if (suggestedFrequency <= local_54) {
						iVar5 = local_54;
					}
					pSVar12 = String.Concat(pSVar12, "microphone does not support suggested frequency {0} (supported frequencies are: {1} and {2}). Setting to {3}");
					pSVar8 = (Object[])new object[4];
					local_58 = suggestedFrequency;
					pIVar9 = (object)local_58;
					if (pSVar8 != null) {
						if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
						if ((int)pSVar8.Length != 0) {
							pSVar8[0] = pIVar9;
							local_4c = local_54;
							pIVar9 = (object)local_4c;
							if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
							if ((pSVar8.Length & 0xfffffffe) != 0) {
								pSVar8[1] = pIVar9;
								local_50 = local_5c;
								pIVar9 = (object)local_50;
								if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
								if (2 < (uint)pSVar8.Length) {
									pSVar8[2] = pIVar9;
									local_3c = iVar5;
									pIVar9 = (object)local_3c;
									if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((pSVar8.obj).klass)._1).element_class), pIVar10 == null)) goto label_0582341e;
									if ((pSVar8.Length & 0xfffffffc) != 0) {
										pSVar8[3] = pIVar9;
										pPVar14 = logger.klass;
										uVar15 = (ulong)(pPVar14._2).interface_offsets_count;
										logger.get_logHandler(pSVar12, pSVar8);
										*local_48 = iVar5;
										return null;
									}
								}
							}
						}
						goto label_05823419;
					}
				}
				goto label_05823414;
			}
			pSVar7 = Microphone.devices;
			bVar4 = Enumerable.Contains<string>((System_Collections_Generic_IEnumerable_TSource__o)pSVar7, (object)device);
			if (bVar4) goto label_05822bc1;
			pSVar12 = String.Format("[PV] MicWrapper: \"{0}\" is not a valid Unity microphone device, falling back to default one", (object)device);
			tag = String.Concat(logPref, pSVar12);
			pMVar2 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar13 = *(Il2CppClass*)((long)(pMVar2.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_05822da6;
	label_058232e2: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_05822db3;
	label_058232f7: ;
				pIVar13 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_058232e2;
	label_05822da6: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_058232f7;
	label_05822db3: ;
				pIVar13 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			if (logger == null) goto label_05823414;
			pIVar9 = *(object*)pIVar13.static_fields;
			pPVar14 = logger.klass;
			uVar15 = (ulong)(pPVar14._2).interface_offsets_count;
			if (uVar15 != 0) {
				pIVar16 = (pPVar14._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar16.interfaceType + lVar17) == typeof(ILogger)) goto label_0582337b;
					lVar17 = lVar17 + 0x10;
				} while (uVar15 * 0x10 != lVar17);
			}
		}
	label_0582338d: ;
		logger.get_logHandler(tag, pIVar9);
		*frequency = 0;
		return pSVar12;
	label_0582337b: ;
		pVVar11 = pPVar14.vtable + *(int)((long)&pIVar16.offset + lVar17);
		goto label_0582338d;
	}
}
