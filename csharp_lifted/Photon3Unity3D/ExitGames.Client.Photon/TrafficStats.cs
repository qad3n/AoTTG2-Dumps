// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.TrafficStats
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/TrafficStats.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200004E")]
public class TrafficStats
{
	[Token(Token = "0x170000B8")]
	public int PackageHeaderSize
	{
		[Token(Token = "0x600036B")]
		[Address(RVA = "0x5689050", Offset = "0x5688050", VA = "0x5689050")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_PackageHeaderSize): clean
			return this._PackageHeaderSize_k__BackingField;
		}
		[Token(Token = "0x600036C")]
		[Address(RVA = "0x5689060", Offset = "0x5688060", VA = "0x5689060")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_PackageHeaderSize): clean
			this._PackageHeaderSize_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B9")]
	public int ReliableCommandCount
	{
		[Token(Token = "0x600036D")]
		[Address(RVA = "0x5689070", Offset = "0x5688070", VA = "0x5689070")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_ReliableCommandCount): clean
			return this._ReliableCommandCount_k__BackingField;
		}
		[Token(Token = "0x600036E")]
		[Address(RVA = "0x5689080", Offset = "0x5688080", VA = "0x5689080")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_ReliableCommandCount): clean
			this._ReliableCommandCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000BA")]
	public int UnreliableCommandCount
	{
		[Token(Token = "0x600036F")]
		[Address(RVA = "0x5689090", Offset = "0x5688090", VA = "0x5689090")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_UnreliableCommandCount): clean
			return this._UnreliableCommandCount_k__BackingField;
		}
		[Token(Token = "0x6000370")]
		[Address(RVA = "0x56890A0", Offset = "0x56880A0", VA = "0x56890A0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_UnreliableCommandCount): clean
			this._UnreliableCommandCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000BB")]
	public int FragmentCommandCount
	{
		[Token(Token = "0x6000371")]
		[Address(RVA = "0x56890B0", Offset = "0x56880B0", VA = "0x56890B0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_FragmentCommandCount): clean
			return this._FragmentCommandCount_k__BackingField;
		}
		[Token(Token = "0x6000372")]
		[Address(RVA = "0x56890C0", Offset = "0x56880C0", VA = "0x56890C0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_FragmentCommandCount): clean
			this._FragmentCommandCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000BC")]
	public int ControlCommandCount
	{
		[Token(Token = "0x6000373")]
		[Address(RVA = "0x56890D0", Offset = "0x56880D0", VA = "0x56890D0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_ControlCommandCount): clean
			return this._ControlCommandCount_k__BackingField;
		}
		[Token(Token = "0x6000374")]
		[Address(RVA = "0x56890E0", Offset = "0x56880E0", VA = "0x56890E0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_ControlCommandCount): clean
			this._ControlCommandCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000BD")]
	public int TotalPacketCount
	{
		[Token(Token = "0x6000375")]
		[Address(RVA = "0x56890F0", Offset = "0x56880F0", VA = "0x56890F0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_TotalPacketCount): clean
			return this._TotalPacketCount_k__BackingField;
		}
		[Token(Token = "0x6000376")]
		[Address(RVA = "0x5689100", Offset = "0x5688100", VA = "0x5689100")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_TotalPacketCount): clean
			this._TotalPacketCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000BE")]
	public int TotalCommandsInPackets
	{
		[Token(Token = "0x6000377")]
		[Address(RVA = "0x5689110", Offset = "0x5688110", VA = "0x5689110")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_TotalCommandsInPackets): clean
			return this._TotalCommandsInPackets_k__BackingField;
		}
		[Token(Token = "0x6000378")]
		[Address(RVA = "0x5689120", Offset = "0x5688120", VA = "0x5689120")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_TotalCommandsInPackets): clean
			this._TotalCommandsInPackets_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000BF")]
	public int ReliableCommandBytes
	{
		[Token(Token = "0x6000379")]
		[Address(RVA = "0x5689130", Offset = "0x5688130", VA = "0x5689130")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_ReliableCommandBytes): clean
			return this._ReliableCommandBytes_k__BackingField;
		}
		[Token(Token = "0x600037A")]
		[Address(RVA = "0x5689140", Offset = "0x5688140", VA = "0x5689140")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_ReliableCommandBytes): clean
			this._ReliableCommandBytes_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000C0")]
	public int UnreliableCommandBytes
	{
		[Token(Token = "0x600037B")]
		[Address(RVA = "0x5689150", Offset = "0x5688150", VA = "0x5689150")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_UnreliableCommandBytes): clean
			return this._UnreliableCommandBytes_k__BackingField;
		}
		[Token(Token = "0x600037C")]
		[Address(RVA = "0x5689160", Offset = "0x5688160", VA = "0x5689160")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_UnreliableCommandBytes): clean
			this._UnreliableCommandBytes_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000C1")]
	public int FragmentCommandBytes
	{
		[Token(Token = "0x600037D")]
		[Address(RVA = "0x5689170", Offset = "0x5688170", VA = "0x5689170")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_FragmentCommandBytes): clean
			return this._FragmentCommandBytes_k__BackingField;
		}
		[Token(Token = "0x600037E")]
		[Address(RVA = "0x5689180", Offset = "0x5688180", VA = "0x5689180")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_FragmentCommandBytes): clean
			this._FragmentCommandBytes_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000C2")]
	public int ControlCommandBytes
	{
		[Token(Token = "0x600037F")]
		[Address(RVA = "0x5689190", Offset = "0x5688190", VA = "0x5689190")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_ControlCommandBytes): clean
			return this._ControlCommandBytes_k__BackingField;
		}
		[Token(Token = "0x6000380")]
		[Address(RVA = "0x56891A0", Offset = "0x56881A0", VA = "0x56891A0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_ControlCommandBytes): clean
			this._ControlCommandBytes_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000C3")]
	public int TotalCommandCount
	{
		[Token(Token = "0x6000382")]
		[Address(RVA = "0x56891D0", Offset = "0x56881D0", VA = "0x56891D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_TotalCommandCount): clean
			return this._ControlCommandCount_k__BackingField +this._UnreliableCommandCount_k__BackingField +this._FragmentCommandCount_k__BackingField +this._ReliableCommandCount_k__BackingField;
		}
	}

	[Token(Token = "0x170000C4")]
	public int TotalCommandBytes
	{
		[Token(Token = "0x6000383")]
		[Address(RVA = "0x56891F0", Offset = "0x56881F0", VA = "0x56891F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_TotalCommandBytes): clean
			return this._ControlCommandBytes_k__BackingField +this._UnreliableCommandBytes_k__BackingField +this._FragmentCommandBytes_k__BackingField +this._ReliableCommandBytes_k__BackingField;
		}
	}

	[Token(Token = "0x170000C5")]
	public int TotalPacketBytes
	{
		[Token(Token = "0x6000384")]
		[Address(RVA = "0x5689210", Offset = "0x5688210", VA = "0x5689210")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_TotalPacketBytes): clean
			return this._ControlCommandBytes_k__BackingField +this._UnreliableCommandBytes_k__BackingField +this._FragmentCommandBytes_k__BackingField +this._ReliableCommandBytes_k__BackingField +this._PackageHeaderSize_k__BackingField *this._TotalPacketCount_k__BackingField;
		}
	}

	[Token(Token = "0x170000C6")]
	public int TimestampOfLastAck
	{
		[Token(Token = "0x6000385")]
		[Address(RVA = "0x5689240", Offset = "0x5688240", VA = "0x5689240")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_TimestampOfLastAck): clean
			return this._TimestampOfLastAck_k__BackingField;
		}
		[Token(Token = "0x6000386")]
		[Address(RVA = "0x5689250", Offset = "0x5688250", VA = "0x5689250")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_TimestampOfLastAck): clean
			this._TimestampOfLastAck_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000C7")]
	public int TimestampOfLastReliableCommand
	{
		[Token(Token = "0x6000387")]
		[Address(RVA = "0x5689260", Offset = "0x5688260", VA = "0x5689260")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$get_TimestampOfLastReliableCommand): clean
			return this._TimestampOfLastReliableCommand_k__BackingField;
		}
		[Token(Token = "0x6000388")]
		[Address(RVA = "0x5689270", Offset = "0x5688270", VA = "0x5689270")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$set_TimestampOfLastReliableCommand): clean
			this._TimestampOfLastReliableCommand_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000381")]
	[Address(RVA = "0x56891B0", Offset = "0x56881B0", VA = "0x56891B0")]
	internal TrafficStats(int packageHeaderSize)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$.ctor): clean
		base();
		this._PackageHeaderSize_k__BackingField = packageHeaderSize;
		return;
	}

	[Token(Token = "0x6000389")]
	[Address(RVA = "0x5687500", Offset = "0x5686500", VA = "0x5687500")]
	internal void CountControlCommand(int size)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$CountControlCommand): 4 lines keep C-only constructs
		int piVar1;

		piVar1 = &this._ControlCommandBytes_k__BackingField;
		*piVar1 = *piVar1 + size;
		piVar1 = &this._ControlCommandCount_k__BackingField;
		*piVar1 = *piVar1 + 1;
		return;
	}

	[Token(Token = "0x600038A")]
	[Address(RVA = "0x567C1F0", Offset = "0x567B1F0", VA = "0x567C1F0")]
	internal void CountReliableOpCommand(int size)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$CountReliableOpCommand): 4 lines keep C-only constructs
		int piVar1;

		piVar1 = &this._ReliableCommandBytes_k__BackingField;
		*piVar1 = *piVar1 + size;
		piVar1 = &this._ReliableCommandCount_k__BackingField;
		*piVar1 = *piVar1 + 1;
		return;
	}

	[Token(Token = "0x600038B")]
	[Address(RVA = "0x567C200", Offset = "0x567B200", VA = "0x567C200")]
	internal void CountUnreliableOpCommand(int size)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$CountUnreliableOpCommand): 4 lines keep C-only constructs
		int piVar1;

		piVar1 = &this._UnreliableCommandBytes_k__BackingField;
		*piVar1 = *piVar1 + size;
		piVar1 = &this._UnreliableCommandCount_k__BackingField;
		*piVar1 = *piVar1 + 1;
		return;
	}

	[Token(Token = "0x600038C")]
	[Address(RVA = "0x5689280", Offset = "0x5688280", VA = "0x5689280")]
	internal void CountFragmentOpCommand(int size)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$CountFragmentOpCommand): 4 lines keep C-only constructs
		int piVar1;

		piVar1 = &this._FragmentCommandBytes_k__BackingField;
		*piVar1 = *piVar1 + size;
		piVar1 = &this._FragmentCommandCount_k__BackingField;
		*piVar1 = *piVar1 + 1;
		return;
	}

	[Token(Token = "0x600038D")]
	[Address(RVA = "0x5689290", Offset = "0x5688290", VA = "0x5689290", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStats.c (ExitGames.Client.Photon.TrafficStats$$ToString): 4 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		int local_38;
		int local_34;
		int local_30;
		int local_2c;

		args = (Object[])new object[4];
		local_2c = this._PackageHeaderSize_k__BackingField *this._TotalPacketCount_k__BackingField +this._UnreliableCommandBytes_k__BackingField +this._ReliableCommandBytes_k__BackingField +this._FragmentCommandBytes_k__BackingField +this._ControlCommandBytes_k__BackingField;
		pIVar1 = (object)local_2c;
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_0578948a;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar1;
			local_30 = this._UnreliableCommandBytes_k__BackingField +this._ReliableCommandBytes_k__BackingField +this._FragmentCommandBytes_k__BackingField +this._ControlCommandBytes_k__BackingField;
			pIVar1 = (object)local_30;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578948a;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_05789485;
			args[1] = pIVar1;
			local_34 = this._TotalPacketCount_k__BackingField;
			pIVar1 = (object)local_34;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578948a;
			}
			if (2 < (uint)args.Length) {
				args[2] = pIVar1;
				local_38 = this._TotalCommandsInPackets_k__BackingField;
				pIVar1 = (object)local_38;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_0578948a: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = pIVar1;
					pSVar3 = String.Format("TotalPacketBytes: {0} TotalCommandBytes: {1} TotalPacketCount: {2} TotalCommandsInPackets: {3}", args);
					return pSVar3;
				}
			}
		}
	label_05789485: ;
		throw new IndexOutOfRangeException();
	}
}
