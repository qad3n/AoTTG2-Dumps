// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.ErrorInfoCallbacksContainer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/ErrorInfoCallbacksContainer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200001F")]
internal class ErrorInfoCallbacksContainer : List<IErrorInfoCallback>, IErrorInfoCallback
{
	[Token(Token = "0x40000C8")]
	[FieldOffset(Offset = "0x28")]
	private LoadBalancingClient client;

	[Token(Token = "0x60000F7")]
	[Address(RVA = "0x56AC0D0", Offset = "0x56AB0D0", VA = "0x56AC0D0")]
	public ErrorInfoCallbacksContainer(LoadBalancingClient client)
	{
		// Lifted from source/cpp/Photon/Realtime/ErrorInfoCallbacksContainer.c (Photon.Realtime.ErrorInfoCallbacksContainer$$.ctor): clean
		base();
		this.client = client;
		return;
	}

	[Token(Token = "0x60000F8")]
	[Address(RVA = "0x56B72E0", Offset = "0x56B62E0", VA = "0x56B72E0", Slot = "35")]
	public void OnErrorInfo(ErrorInfo errorInfo)
	{
		// Lifted from source/cpp/Photon/Realtime/ErrorInfoCallbacksContainer.c (Photon.Realtime.ErrorInfoCallbacksContainer$$OnErrorInfo): 2 lines keep C-only constructs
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
			__this_01.OnErrorInfo(errorInfo);
		} while(true);
	}
}
