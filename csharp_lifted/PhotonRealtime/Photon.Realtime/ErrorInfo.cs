// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.ErrorInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/ErrorInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000020")]
public class ErrorInfo
{
	[Token(Token = "0x40000C9")]
	[FieldOffset(Offset = "0x10")]
	public readonly string Info;

	[Token(Token = "0x60000F9")]
	[Address(RVA = "0x56B7260", Offset = "0x56B6260", VA = "0x56B7260")]
	public ErrorInfo(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Realtime/ErrorInfo.c (Photon.Realtime.ErrorInfo$$.ctor): 1 lines keep C-only constructs
		String pSVar1;
		String pSVar2;

		base();
		if (eventData == null) {
			throw new NullReferenceException();
		}
		pSVar1 = (String)eventData.get_Item(0xda);
		if (pSVar1 == null) {
			this.Info = null;
		}
		else {
			pSVar2 = null;
			if ((Il2CppClass)pSVar1.klass == g_data_07556758) {
				pSVar2 = pSVar1;
			}
			this.Info = pSVar2;
		}
		return;
	}

	[Token(Token = "0x60000FA")]
	[Address(RVA = "0x56B7F60", Offset = "0x56B6F60", VA = "0x56B7F60", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/ErrorInfo.c (Photon.Realtime.ErrorInfo$$ToString): clean
		String pSVar1;

		pSVar1 = String.Format("ErrorInfo: {0}", (object)this.Info);
		return pSVar1;
	}
}
