// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.WebRpcCallbacksContainer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/WebRpcCallbacksContainer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200001E")]
internal class WebRpcCallbacksContainer : List<IWebRpcCallback>, IWebRpcCallback
{
	[Token(Token = "0x40000C7")]
	[FieldOffset(Offset = "0x28")]
	private LoadBalancingClient client;

	[Token(Token = "0x60000F5")]
	[Address(RVA = "0x56AC050", Offset = "0x56AB050", VA = "0x56AC050")]
	public WebRpcCallbacksContainer(LoadBalancingClient client)
	{
	}

	[Token(Token = "0x60000F6")]
	[Address(RVA = "0x56B4420", Offset = "0x56B3420", VA = "0x56B4420", Slot = "35")]
	public void OnWebRpcResponse(OperationResponse response)
	{
	}
}
