// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UnityLogger
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UnityLogger.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceLogger.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000018")]
public static class UnityLogger
{
	[Token(Token = "0x60000E1")]
	[Address(RVA = "0x5736FB0", Offset = "0x5735FB0", VA = "0x5736FB0")]
	public static void Log(DebugLevel level, Object obj, string tag, string objName, string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityLogger.c (Photon.Voice.Unity.UnityLogger$$Log): clean
		bool bVar1;
		String format;

		format = UnityLogger.GetFormatString(level, tag, objName, fmt);
		bVar1 = (obj == null);
		if (bVar1) {
			switch(level - 1) {
			case 0:
				Debug.LogErrorFormat(format, args);
				return;
			case 1:
				Debug.LogWarningFormat(format, args);
				return;
			case 2:
			case 4:
				Debug.LogFormat(format, args);
				return;
			}
		}
		else {
			switch(level - 1) {
			case 0:
				Debug.LogErrorFormat(obj, format, args);
				return;
			case 1:
				Debug.LogWarningFormat(obj, format, args);
				return;
			case 2:
			case 4:
				Debug.LogFormat(obj, format, args);
				return;
			}
		}
		return;
	}

	[Token(Token = "0x60000E2")]
	[Address(RVA = "0x57372B0", Offset = "0x57362B0", VA = "0x57372B0")]
	private static string GetFormatString(DebugLevel level, string tag, string objName, string fmt)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityLogger.c (Photon.Voice.Unity.UnityLogger$$GetFormatString): 9 lines keep C-only constructs
		ulong in_RAX;
		Object[] args;
		String pSVar1;
		object pIVar2;
		object pIVar3;
		ulong uStack_38;

		uStack_38 = in_RAX;
		args = (Object[])new object[5];
		pSVar1 = UnityLogger.GetTimestamp();
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pSVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_05837473;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar1;
			uStack_38 = CONCAT17(level, (undefined7)uStack_38);
			pIVar2 = (object)(((long)&uStack_38 + 7));
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_05837473;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_0583746e;
			args[1] = pIVar2;
			if (tag != null) {
				pIVar2 = il2cpp_vm_Object_IsInst((object)tag, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_05837473;
			}
			if ((uint)args.Length < 3) goto label_0583746e;
			args[2] = (object)tag;
			if (objName != null) {
				pIVar2 = il2cpp_vm_Object_IsInst((object)objName, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_05837473;
			}
			if ((args.Length & 0xfffffffc) != 0) {
				args[3] = (object)objName;
				if (fmt != null) {
					pIVar2 = il2cpp_vm_Object_IsInst((object)fmt, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_05837473: ;
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
				}
				if (4 < (uint)args.Length) {
					args[4] = (object)fmt;
					pSVar1 = String.Format("[{0}] [{1}] [{2}] [{3}] {4}", args);
					return pSVar1;
				}
			}
		}
	label_0583746e: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60000E3")]
	[Address(RVA = "0x5737490", Offset = "0x5736490", VA = "0x5737490")]
	private static string GetTimestamp()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityLogger.c (Photon.Voice.Unity.UnityLogger$$GetTimestamp): clean
		CultureInfo __this;
		String pSVar1;
		DateTime local_10;

		local_10 = DateTime.UtcNow;
		__this = new CultureInfo("en-US");
		pSVar1 = local_10.ToString("yyyy'-'MM'-'dd'T'HH':'mm':'ss", (IFormatProvider)__this);
		return pSVar1;
	}
}
