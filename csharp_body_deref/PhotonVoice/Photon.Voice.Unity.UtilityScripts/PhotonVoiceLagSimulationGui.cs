// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceLagSimulationGui.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/PhotonVoiceLagSimulationGui.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x200001F")]
[RequireComponent(typeof(VoiceConnection))]
public class PhotonVoiceLagSimulationGui : MonoBehaviour
{
	[Token(Token = "0x4000097")]
	[FieldOffset(Offset = "0x20")]
	private VoiceConnection voiceConnection;

	[Token(Token = "0x4000098")]
	[FieldOffset(Offset = "0x28")]
	private Rect windowRect;

	[Token(Token = "0x4000099")]
	[FieldOffset(Offset = "0x38")]
	private int windowId;

	[Token(Token = "0x400009A")]
	[FieldOffset(Offset = "0x3C")]
	private bool visible;

	[Token(Token = "0x400009B")]
	[FieldOffset(Offset = "0x40")]
	private PhotonPeer peer;

	[Token(Token = "0x400009C")]
	[FieldOffset(Offset = "0x48")]
	private float debugLostPercent;

	[Token(Token = "0x6000135")]
	[Address(RVA = "0x573A410", Offset = "0x5739410", VA = "0x573A410")]
	public void Start()
	{
	}

	[Token(Token = "0x6000136")]
	[Address(RVA = "0x573A620", Offset = "0x5739620", VA = "0x573A620")]
	private void OnGUI()
	{
	}

	[Token(Token = "0x6000137")]
	[Address(RVA = "0x573A7B0", Offset = "0x57397B0", VA = "0x573A7B0")]
	private void NetSimHasNoPeerWindow(int windowId)
	{
	}

	[Token(Token = "0x6000138")]
	[Address(RVA = "0x573A880", Offset = "0x5739880", VA = "0x573A880")]
	private void NetSimWindow(int windowId)
	{
	}

	[Token(Token = "0x6000139")]
	[Address(RVA = "0x573B450", Offset = "0x573A450", VA = "0x573B450")]
	public PhotonVoiceLagSimulationGui()
	{
	}
}
