// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UnityVoiceClient
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UnityVoiceClient.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UnityVoiceClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.InteropServices;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x200000F")]
[AddComponentMenu("Photon Voice/Unity Voice Client")]
[HelpURL("https://doc.photonengine.com/en-us/voice/v2/getting-started/voice-intro")]
public class UnityVoiceClient : VoiceConnection
{
	[Token(Token = "0x4000050")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC4")]
	[SerializeField]
	public bool UseVoiceAppSettings;

	[Token(Token = "0x1700002C")]
	public override bool AlwaysUsePrimaryRecorder
	{
		[Token(Token = "0x6000097")]
		[Address(RVA = "0x5733730", Offset = "0x5732730", VA = "0x5733730", Slot = "6")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UnityVoiceClient.c (Photon.Voice.Unity.UnityVoiceClient$$get_AlwaysUsePrimaryRecorder): clean
			return true;
		}
	}

	[Token(Token = "0x6000098")]
	[Address(RVA = "0x5733740", Offset = "0x5732740", VA = "0x5733740", Slot = "14")]
	protected virtual void Start()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityVoiceClient.c (Photon.Voice.Unity.UnityVoiceClient$$Start): clean
		Recorder x;
		bool bVar1;

		x = this.primaryRecorder;
		bVar1 = ((Object)x != null);
		if (bVar1) {
			this.AddRecorder(this.primaryRecorder);
			return;
		}
		return;
	}

	[Token(Token = "0x6000099")]
	[Address(RVA = "0x57339E0", Offset = "0x57329E0", VA = "0x57339E0", Slot = "7")]
	public override bool ConnectUsingSettings([Optional] AppSettings overwriteSettings)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityVoiceClient.c (Photon.Voice.Unity.UnityVoiceClient$$ConnectUsingSettings): clean
		PhotonAppSettings pPVar1;
		bool bVar2;
		MethodInfo method_00;

		if (overwriteSettings == null) {
			if (this.UseVoiceAppSettings == false) {
				bVar2 = this.ConnectUsingSettings(null);
				return bVar2;
			}
			method_00 = (MethodInfo)PhotonAppSettings.instance;
			bVar2 = ((Object)method_00 == null);
			if (bVar2) {
				PhotonAppSettings.LoadOrCreateSettings();
			}
			pPVar1 = PhotonAppSettings.instance;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			overwriteSettings = pPVar1.AppSettings;
		}
		bVar2 = this.ConnectUsingSettings(overwriteSettings);
		return bVar2;
	}

	[Token(Token = "0x600009A")]
	[Address(RVA = "0x5734060", Offset = "0x5733060", VA = "0x5734060", Slot = "11")]
	protected override Speaker InstantiateSpeakerForRemoteVoice(int playerId, byte voiceId, object userData)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityVoiceClient.c (Photon.Voice.Unity.UnityVoiceClient$$InstantiateSpeakerForRemoteVoice): clean
		GameObject parent;
		Speaker pPVar1;

		parent = this.gameObject;
		pPVar1 = this.InstantiateSpeakerPrefab(parent, true);
		return pPVar1;
	}

	[Token(Token = "0x600009B")]
	[Address(RVA = "0x57348B0", Offset = "0x57338B0", VA = "0x57348B0")]
	public UnityVoiceClient()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityVoiceClient.c (Photon.Voice.Unity.UnityVoiceClient$$.ctor): clean
		base();
		return;
	}
}
