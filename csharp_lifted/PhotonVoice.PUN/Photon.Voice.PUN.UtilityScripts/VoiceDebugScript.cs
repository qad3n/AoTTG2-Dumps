// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.PUN.UtilityScripts.VoiceDebugScript
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PUN/UtilityScripts/VoiceDebugScript.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Voice.PUN.UtilityScripts;

[Token(Token = "0x2000004")]
[RequireComponent(typeof(PhotonVoiceView))]
public class VoiceDebugScript : MonoBehaviourPun
{
	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0x28")]
	private PhotonVoiceView photonVoiceView;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x30")]
	public bool ForceRecordingAndTransmission;

	[Token(Token = "0x400000B")]
	[FieldOffset(Offset = "0x38")]
	public AudioClip TestAudioClip;

	[Token(Token = "0x400000C")]
	[FieldOffset(Offset = "0x40")]
	public bool TestUsingAudioClip;

	[Token(Token = "0x400000D")]
	[FieldOffset(Offset = "0x41")]
	public bool DisableVad;

	[Token(Token = "0x400000E")]
	[FieldOffset(Offset = "0x42")]
	public bool IncreaseLogLevels;

	[Token(Token = "0x400000F")]
	[FieldOffset(Offset = "0x43")]
	public bool LocalDebug;

	[Token(Token = "0x600001B")]
	[Address(RVA = "0x5742C90", Offset = "0x5741C90", VA = "0x5742C90")]
	private void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$Awake): 1 lines keep C-only constructs
		PhotonVoiceView pPVar1;

		if (Il2CppMethodInitialized_07544fd9 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonVoiceView) ;
			Il2CppMethodInitialized_07544fd9 = true;
		}
		pPVar1 = (PhotonVoiceView)this.GetComponent<PhotonVoiceView>();
		this.photonVoiceView = pPVar1;
		return;
	}

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x5742CE0", Offset = "0x5741CE0", VA = "0x5742CE0")]
	private void Update()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$Update): clean
		sbyte cVar1;
		PhotonVoiceView pPVar2;
		Recorder pPVar3;
		AudioClip exists;
		bool bVar4;

		this.MaxLogs();
		pPVar2 = this.photonVoiceView;
		if (pPVar2 == null) goto label_05842ef6;
		pPVar3 = pPVar2._RecorderInUse_k__BackingField;
		bVar4 = ((Object)pPVar3 != null);
		if (!bVar4) {
			return;
		}
		if (this.TestUsingAudioClip == false) {
	label_05842e33: ;
			if (this.ForceRecordingAndTransmission == false) goto label_05842e3a;
	label_05842ea3: ;
			pPVar2 = this.photonVoiceView;
			if ((pPVar2 == null) ||(pPVar3 = pPVar2._RecorderInUse_k__BackingField, pPVar3 == null)) goto label_05842ef6;
			pPVar3.RecordingEnabled = true;
			pPVar2 = this.photonVoiceView;
			if ((pPVar2 == null) ||(pPVar3 = pPVar2._RecorderInUse_k__BackingField, pPVar3 == null)) goto label_05842ef6;
			pPVar3.TransmitEnabled = true;
			cVar1 = this.DisableVad;
		}
		else {
			exists = this.TestAudioClip;
			if (exists != null) {
				bVar4 = ((bool)(Object)exists);
				if (bVar4) {
					pPVar2 = this.photonVoiceView;
					if ((pPVar2 == null) ||(pPVar3 = pPVar2._RecorderInUse_k__BackingField, pPVar3 == null)) goto label_05842ef6;
					pPVar3.SourceType = 1;
					pPVar2 = this.photonVoiceView;
					if ((pPVar2 == null) ||(pPVar3 = pPVar2._RecorderInUse_k__BackingField, pPVar3 == null)) goto label_05842ef6;
					pPVar3.AudioClip = this.TestAudioClip;
					pPVar2 = this.photonVoiceView;
					if ((pPVar2 == null) ||(pPVar3 = pPVar2._RecorderInUse_k__BackingField, pPVar3 == null)) goto label_05842ef6;
					pPVar3.LoopAudioClip = true;
					pPVar2 = this.photonVoiceView;
					if ((pPVar2 == null) ||(pPVar3 = pPVar2._RecorderInUse_k__BackingField, pPVar3 == null)) goto label_05842ef6;
					pPVar3.RestartRecording();
					goto label_05842e33;
				}
			}
			Debug.LogError((Il2CppObject *)"Set an AudioClip first");
			if (this.ForceRecordingAndTransmission != false) goto label_05842ea3;
	label_05842e3a: ;
			cVar1 = this.DisableVad;
		}
		if (cVar1 == false) {
			return;
		}
		pPVar2 = this.photonVoiceView;
		if ((pPVar2 != null) &&(pPVar3 = pPVar2._RecorderInUse_k__BackingField, pPVar3 != null )) {
			pPVar3.VoiceDetection = false;
			return;
		}
	label_05842ef6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001D")]
	[Address(RVA = "0x5742F90", Offset = "0x5741F90", VA = "0x5742F90")]
	[ContextMenu("CantHearYou")]
	public void CantHearYou()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$CantHearYou): 1 lines keep C-only constructs
		uint uVar1;
		LoadBalancingTransport __this_00;
		PhotonVoiceView pPVar2;
		Speaker __this_01;
		bool bVar3;
		PunVoiceClient pPVar4;
		String* ppSVar5;

		ppSVar5 = (String*)this;
		if (Il2CppMethodInitialized_07544fdb == false) {
			ppSVar5 = &"local voice client is not joined to a voice room";
			Il2CppMethodInitialized_07544fdb = true;
		}
		pPVar4 = PunVoiceClient.Instance;
		if ((pPVar4 == null) ||(__this_00 = pPVar4.client, __this_00 == null)) {
	label_05843058: ;
			throw new NullReferenceException();
		}
		bVar3 = __this_00.InRoom;
		if (bVar3) {
			pPVar2 = this.photonVoiceView;
			if ((pPVar2 == null) ||(__this_01 = pPVar2._SpeakerInUse_k__BackingField, __this_01 == null)) goto label_05843058;
			bVar3 = __this_01.IsLinked;
			if (bVar3) {
				return;
			}
			ppSVar5 = &"locally speaker not linked, trying late linking & asking anyway";
			uVar1 = (typeof(Debug)._2).cctor_finished_or_no_cctor;
		}
		else {
			ppSVar5 = &"local voice client is not joined to a voice room";
			uVar1 = (typeof(Debug)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			Debug.LogError((object)*ppSVar5);
			return;
		}
		Debug.LogError((object)*ppSVar5);
		return;
	}

	[Token(Token = "0x600001E")]
	[Address(RVA = "0x5743060", Offset = "0x5742060", VA = "0x5743060")]
	[PunRPC]
	private void CantHearYou(string roomName, string serverIp, string appVersion, PhotonMessageInfo photonMessageInfo)
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$CantHearYou): clean
		return;
	}

	[Token(Token = "0x600001F")]
	[Address(RVA = "0x5743070", Offset = "0x5742070", VA = "0x5743070")]
	private void Reply(string why, Player player)
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$Reply): 1 lines keep C-only constructs
		PhotonView __this_00;
		Object[] parameters;
		object pIVar1;

		__this_00 = this.photonView;
		parameters = (Object[])new object[1];
		if (parameters != null) {
			if (why != null) {
				pIVar1 = il2cpp_vm_Object_IsInst((object)why, (((parameters.obj).klass)._1).element_class);
				if (pIVar1 == null) {
					pIVar1 = new ArrayTypeMismatchException();
					throw pIVar1;
				}
			}
			if ((int)parameters.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			parameters[0] = (object)why;
			if (__this_00 != null) {
				__this_00.RPC("HeresWhy", player, parameters);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000020")]
	[Address(RVA = "0x5743150", Offset = "0x5742150", VA = "0x5743150")]
	[PunRPC]
	private void HeresWhy(string why, PhotonMessageInfo photonMessageInfo)
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$HeresWhy): 2 lines keep C-only constructs
		Object[] args;
		object pIVar1;

		args = (Object[])new object[2];
		if (args == null) {
			throw new NullReferenceException();
		}
		if (photonMessageInfo.Sender != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((object)photonMessageInfo.Sender, (((args.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_05843253;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)photonMessageInfo.Sender;
			if (why != null) {
				pIVar1 = il2cpp_vm_Object_IsInst((object)why, (((args.obj).klass)._1).element_class);
				if (pIVar1 == null) {
	label_05843253: ;
					pIVar1 = new ArrayTypeMismatchException();
					throw pIVar1;
				}
			}
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)why;
				Debug.LogErrorFormat("Player {0} replied to my CantHearYou message with {1}", args);
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000021")]
	[Address(RVA = "0x5742F00", Offset = "0x5741F00", VA = "0x5742F00")]
	private void MaxLogs()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$MaxLogs): 1 lines keep C-only constructs
		int iVar1;
		Object[] pSVar2;
		int iVar3;

		if (this.IncreaseLogLevels != false) {
			pSVar2 = Object.FindObjectsOfType<VoiceLogger>();
			if (pSVar2 == null) {
	label_05842f89: ;
				throw new NullReferenceException();
			}
			iVar1 = (int)pSVar2.Length;
			if (0 < iVar1) {
				iVar3 = 0;
				do {
					if (pSVar2[iVar3] == null) goto label_05842f89;
					*(byte)&pSVar2[iVar3][2].klass = 5;
					iVar3 = iVar3 + 1;
				} while (iVar1 != iVar3);
			}
		}
		return;
	}

	[Token(Token = "0x6000022")]
	[Address(RVA = "0x5743270", Offset = "0x5742270", VA = "0x5743270")]
	public VoiceDebugScript()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/UtilityScripts/VoiceDebugScript.c (Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$.ctor): clean
		base();
		return;
	}
}
