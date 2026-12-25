// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.WebRpcCallbacksContainer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/WebRpcCallbacksContainer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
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
		// Lifted from source/cpp/Photon/Realtime/WebRpcCallbacksContainer.c (Photon.Realtime.WebRpcCallbacksContainer$$.ctor): 1 lines keep C-only constructs
		if ((typeof(List<IWebRpcCallback>)._2).cctor_finished_or_no_cctor == 0) {
			il2cpp_codegen_runtime_class_init(typeof(List<IWebRpcCallback>)) ;
		}
		base();
		this.client = client;
		return;
	}

	[Token(Token = "0x60000F6")]
	[Address(RVA = "0x56B4420", Offset = "0x56B3420", VA = "0x56B4420", Slot = "35")]
	public void OnWebRpcResponse(OperationResponse response)
	{
		// Lifted from source/cpp/Photon/Realtime/WebRpcCallbacksContainer.c (Photon.Realtime.WebRpcCallbacksContainer$$OnWebRpcResponse): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_58 = this.GetEnumerator();
		local_30 = (byte)&local_58;
		do {
			bVar3 = local_58.MoveNext();
			__this_01 = local_58._current;
			if (!bVar3) {
				local_58.Dispose();
				return;
			}
			if (local_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnWebRpcResponse(response);
		} while(true);
	}
}
