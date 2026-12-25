// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.SimulationItem
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/SimulationItem.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200001B")]
internal class SimulationItem
{
	[Token(Token = "0x40000BB")]
	[FieldOffset(Offset = "0x10")]
	internal readonly Stopwatch stopw;

	[Token(Token = "0x40000BC")]
	[FieldOffset(Offset = "0x18")]
	public int TimeToExecute;

	[Token(Token = "0x40000BD")]
	[FieldOffset(Offset = "0x20")]
	public byte[] DelayedData;

	[Token(Token = "0x1700002D")]
	public int Delay
	{
		[Token(Token = "0x60000E2")]
		[Address(RVA = "0x565D590", Offset = "0x565C590", VA = "0x565D590")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/SimulationItem.c (ExitGames.Client.Photon.SimulationItem$$get_Delay): clean
			return this._Delay_k__BackingField;
		}
		[Token(Token = "0x60000E3")]
		[Address(RVA = "0x565D5A0", Offset = "0x565C5A0", VA = "0x565D5A0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/SimulationItem.c (ExitGames.Client.Photon.SimulationItem$$set_Delay): clean
			this._Delay_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x60000E1")]
	[Address(RVA = "0x565D510", Offset = "0x565C510", VA = "0x565D510")]
	public SimulationItem()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SimulationItem.c (ExitGames.Client.Photon.SimulationItem$$.ctor): clean
		Stopwatch pSVar1;

		base();
		pSVar1 = new Stopwatch();
		this.stopw = pSVar1;
		pSVar1 = this.stopw;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		pSVar1.Start();
		return;
	}
}
