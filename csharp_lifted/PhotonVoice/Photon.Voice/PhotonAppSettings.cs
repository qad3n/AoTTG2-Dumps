// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.PhotonAppSettings
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/PhotonAppSettings.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PhotonAppSettings.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Voice;

[Serializable]
[Token(Token = "0x2000002")]
public class PhotonAppSettings : ScriptableObject
{
	[Token(Token = "0x4000001")]
	[FieldOffset(Offset = "0x18")]
	[Tooltip("Core Photon Server/Cloud settings.")]
	public AppSettings AppSettings;

	[Token(Token = "0x4000002")]
	[FieldOffset(Offset = "0x0")]
	private static PhotonAppSettings instance;

	[Token(Token = "0x4000003")]
	private const string SettingsFileName = "VoiceAppSettings";

	[Token(Token = "0x4000004")]
	private const string PhotonVoiceFolderGUID = "d3a9df3027b4a45679a2a3e978dde78e";

	[Token(Token = "0x17000001")]
	public static PhotonAppSettings Instance
	{
		[Token(Token = "0x6000002")]
		[Address(RVA = "0x5724E90", Offset = "0x5723E90", VA = "0x5724E90")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PhotonAppSettings.c (Photon.Voice.PhotonAppSettings$$get_Instance): clean
			bool bVar1;
			MethodInfo method_00;

			method_00 = (MethodInfo)PhotonAppSettings.instance;
			bVar1 = ((Object)method_00 == null);
			if (bVar1) {
				PhotonAppSettings.LoadOrCreateSettings();
			}
			return PhotonAppSettings.instance;
		}
	}

	[Token(Token = "0x6000001")]
	[Address(RVA = "0x5724E10", Offset = "0x5723E10", VA = "0x5724E10")]
	public void UseCloud(string cloudAppid, string code = "")
	{
		// Lifted from source/cpp/Photon/Voice/PhotonAppSettings.c (Photon.Voice.PhotonAppSettings$$UseCloud): clean
		AppSettings pPVar1;
		bool bVar2;

		pPVar1 = this.AppSettings;
		if (pPVar1 != null) {
			pPVar1.AppIdRealtime = cloudAppid;
			pPVar1 = this.AppSettings;
			if (pPVar1 != null) {
				pPVar1.Server = null;
				pPVar1 = this.AppSettings;
				bVar2 = String.IsNullOrEmpty(code);
				if (pPVar1 != null) {
					if (bVar2) {
						code = null;
					}
					pPVar1.FixedRegion = code;
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000003")]
	[Address(RVA = "0x5724F20", Offset = "0x5723F20", VA = "0x5724F20")]
	public static void LoadOrCreateSettings()
	{
		// Lifted from source/cpp/Photon/Voice/PhotonAppSettings.c (Photon.Voice.PhotonAppSettings$$LoadOrCreateSettings): 4 lines keep C-only constructs
		byte bVar1;
		Il2CppType pIVar2;
		bool bVar3;
		Type pSVar4;
		PhotonAppSettings pPVar5;

		pIVar2 = TypeRef_Photon_Voice_PhotonAppSettings;
		pSVar4 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
		pPVar5 = (PhotonAppSettings)Resources.Load("VoiceAppSettings", pSVar4);
		if (pPVar5 == null) {
			PhotonAppSettings.instance = null ;
		}
		else {
			bVar1 = (typeof(PhotonAppSettings)._2).typeHierarchyDepth;
			if (((pPVar5.klass._2).typeHierarchyDepth < bVar1) ||((pPVar5.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(PhotonAppSettings))) goto label_05825142;
			PhotonAppSettings.instance = pPVar5;
			bVar1 = (typeof(PhotonAppSettings)._2).typeHierarchyDepth;
			if (((pPVar5.klass._2).typeHierarchyDepth < bVar1) ||((pPVar5.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(PhotonAppSettings))) goto label_05825142;
		}
		pPVar5 = PhotonAppSettings.instance;
		bVar3 = ((Object)pPVar5 != null);
		if (!bVar3) {
			pPVar5 = PhotonAppSettings.instance;
			bVar3 = ((Object)pPVar5 == null);
			pIVar2 = TypeRef_Photon_Voice_PhotonAppSettings;
			if (bVar3) {
				pSVar4 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
				pPVar5 = (PhotonAppSettings)ScriptableObject.CreateInstance(pSVar4);
				if (pPVar5 == null) {
					PhotonAppSettings.instance =null;
				}
				else {
					bVar1 = (typeof(PhotonAppSettings)._2).typeHierarchyDepth;
					if (((pPVar5.klass._2).typeHierarchyDepth < bVar1) ||((pPVar5.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(PhotonAppSettings))) {
	label_05825142: ;
						throw new InvalidCastException();
					}
					PhotonAppSettings.instance = pPVar5;
					bVar1 = (typeof(PhotonAppSettings)._2).typeHierarchyDepth;
					if (((pPVar5.klass._2).typeHierarchyDepth < bVar1) ||((pPVar5.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(PhotonAppSettings))) goto label_05825142;
				}
				pPVar5 = PhotonAppSettings.instance;
				bVar3 = ((Object)pPVar5 == null);
				if (bVar3) {
					Debug.LogError((Il2CppObject *)"Failed to create ServerSettings. PUN is unable to run this way. If you deleted it from the project, reload the Editor.");
					return;
				}
			}
		}
		return;
	}

	[Token(Token = "0x6000004")]
	[Address(RVA = "0x57251E0", Offset = "0x57241E0", VA = "0x57251E0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Voice/PhotonAppSettings.c (Photon.Voice.PhotonAppSettings$$ToString): clean
		AppSettings __this_00;
		String pSVar1;

		__this_00 = this.AppSettings;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = __this_00.ToStringFull();
		pSVar1 = String.Concat("VoiceAppSettings: ", pSVar1);
		return pSVar1;
	}

	[Token(Token = "0x6000005")]
	[Address(RVA = "0x5725230", Offset = "0x5724230", VA = "0x5725230")]
	public PhotonAppSettings()
	{
		// Lifted from source/cpp/Photon/Voice/PhotonAppSettings.c (Photon.Voice.PhotonAppSettings$$.ctor): clean
		base();
		return;
	}
}
