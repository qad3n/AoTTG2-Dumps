// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.TrafficStatsGameLevel
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200004D")]
public class TrafficStatsGameLevel
{
	[Token(Token = "0x400021B")]
	[FieldOffset(Offset = "0x10")]
	private Stopwatch watch;

	[Token(Token = "0x400021C")]
	[FieldOffset(Offset = "0x18")]
	private int timeOfLastDispatchCall;

	[Token(Token = "0x400021D")]
	[FieldOffset(Offset = "0x1C")]
	private int timeOfLastSendCall;

	[Token(Token = "0x170000A1")]
	public int OperationByteCount
	{
		[Token(Token = "0x6000337")]
		[Address(RVA = "0x56888A0", Offset = "0x56878A0", VA = "0x56888A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_OperationByteCount): clean
			return this._OperationByteCount_k__BackingField;
		}
		[Token(Token = "0x6000338")]
		[Address(RVA = "0x56888B0", Offset = "0x56878B0", VA = "0x56888B0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_OperationByteCount): clean
			this._OperationByteCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A2")]
	public int OperationCount
	{
		[Token(Token = "0x6000339")]
		[Address(RVA = "0x56888C0", Offset = "0x56878C0", VA = "0x56888C0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_OperationCount): clean
			return this._OperationCount_k__BackingField;
		}
		[Token(Token = "0x600033A")]
		[Address(RVA = "0x56888D0", Offset = "0x56878D0", VA = "0x56888D0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_OperationCount): clean
			this._OperationCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A3")]
	public int ResultByteCount
	{
		[Token(Token = "0x600033B")]
		[Address(RVA = "0x56888E0", Offset = "0x56878E0", VA = "0x56888E0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_ResultByteCount): clean
			return this._ResultByteCount_k__BackingField;
		}
		[Token(Token = "0x600033C")]
		[Address(RVA = "0x56888F0", Offset = "0x56878F0", VA = "0x56888F0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_ResultByteCount): clean
			this._ResultByteCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A4")]
	public int ResultCount
	{
		[Token(Token = "0x600033D")]
		[Address(RVA = "0x5688900", Offset = "0x5687900", VA = "0x5688900")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_ResultCount): clean
			return this._ResultCount_k__BackingField;
		}
		[Token(Token = "0x600033E")]
		[Address(RVA = "0x5688910", Offset = "0x5687910", VA = "0x5688910")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_ResultCount): clean
			this._ResultCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A5")]
	public int EventByteCount
	{
		[Token(Token = "0x600033F")]
		[Address(RVA = "0x5688920", Offset = "0x5687920", VA = "0x5688920")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_EventByteCount): clean
			return this._EventByteCount_k__BackingField;
		}
		[Token(Token = "0x6000340")]
		[Address(RVA = "0x5688930", Offset = "0x5687930", VA = "0x5688930")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_EventByteCount): clean
			this._EventByteCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A6")]
	public int EventCount
	{
		[Token(Token = "0x6000341")]
		[Address(RVA = "0x5688940", Offset = "0x5687940", VA = "0x5688940")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_EventCount): clean
			return this._EventCount_k__BackingField;
		}
		[Token(Token = "0x6000342")]
		[Address(RVA = "0x5688950", Offset = "0x5687950", VA = "0x5688950")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_EventCount): clean
			this._EventCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A7")]
	public int LongestOpResponseCallback
	{
		[Token(Token = "0x6000343")]
		[Address(RVA = "0x5688960", Offset = "0x5687960", VA = "0x5688960")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestOpResponseCallback): clean
			return this._LongestOpResponseCallback_k__BackingField;
		}
		[Token(Token = "0x6000344")]
		[Address(RVA = "0x5688970", Offset = "0x5687970", VA = "0x5688970")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestOpResponseCallback): clean
			this._LongestOpResponseCallback_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A8")]
	public byte LongestOpResponseCallbackOpCode
	{
		[Token(Token = "0x6000345")]
		[Address(RVA = "0x5688980", Offset = "0x5687980", VA = "0x5688980")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestOpResponseCallbackOpCode): clean
			return this._LongestOpResponseCallbackOpCode_k__BackingField;
		}
		[Token(Token = "0x6000346")]
		[Address(RVA = "0x5688990", Offset = "0x5687990", VA = "0x5688990")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestOpResponseCallbackOpCode): clean
			this._LongestOpResponseCallbackOpCode_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A9")]
	public int LongestEventCallback
	{
		[Token(Token = "0x6000347")]
		[Address(RVA = "0x56889A0", Offset = "0x56879A0", VA = "0x56889A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestEventCallback): clean
			return this._LongestEventCallback_k__BackingField;
		}
		[Token(Token = "0x6000348")]
		[Address(RVA = "0x56889B0", Offset = "0x56879B0", VA = "0x56889B0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestEventCallback): clean
			this._LongestEventCallback_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AA")]
	public int LongestMessageCallback
	{
		[Token(Token = "0x6000349")]
		[Address(RVA = "0x56889C0", Offset = "0x56879C0", VA = "0x56889C0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestMessageCallback): clean
			return this._LongestMessageCallback_k__BackingField;
		}
		[Token(Token = "0x600034A")]
		[Address(RVA = "0x56889D0", Offset = "0x56879D0", VA = "0x56889D0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestMessageCallback): clean
			this._LongestMessageCallback_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AB")]
	public int LongestRawMessageCallback
	{
		[Token(Token = "0x600034B")]
		[Address(RVA = "0x56889E0", Offset = "0x56879E0", VA = "0x56889E0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestRawMessageCallback): clean
			return this._LongestRawMessageCallback_k__BackingField;
		}
		[Token(Token = "0x600034C")]
		[Address(RVA = "0x56889F0", Offset = "0x56879F0", VA = "0x56889F0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestRawMessageCallback): clean
			this._LongestRawMessageCallback_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AC")]
	public byte LongestEventCallbackCode
	{
		[Token(Token = "0x600034D")]
		[Address(RVA = "0x5688A00", Offset = "0x5687A00", VA = "0x5688A00")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestEventCallbackCode): clean
			return this._LongestEventCallbackCode_k__BackingField;
		}
		[Token(Token = "0x600034E")]
		[Address(RVA = "0x5688A10", Offset = "0x5687A10", VA = "0x5688A10")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestEventCallbackCode): clean
			this._LongestEventCallbackCode_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AD")]
	public int LongestDeltaBetweenDispatching
	{
		[Token(Token = "0x600034F")]
		[Address(RVA = "0x5688A20", Offset = "0x5687A20", VA = "0x5688A20")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestDeltaBetweenDispatching): clean
			return this._LongestDeltaBetweenDispatching_k__BackingField;
		}
		[Token(Token = "0x6000350")]
		[Address(RVA = "0x5688A30", Offset = "0x5687A30", VA = "0x5688A30")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestDeltaBetweenDispatching): clean
			this._LongestDeltaBetweenDispatching_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AE")]
	public int LongestDeltaBetweenSending
	{
		[Token(Token = "0x6000351")]
		[Address(RVA = "0x5688A40", Offset = "0x5687A40", VA = "0x5688A40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_LongestDeltaBetweenSending): clean
			return this._LongestDeltaBetweenSending_k__BackingField;
		}
		[Token(Token = "0x6000352")]
		[Address(RVA = "0x5688A50", Offset = "0x5687A50", VA = "0x5688A50")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_LongestDeltaBetweenSending): clean
			this._LongestDeltaBetweenSending_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AF")]
	[Obsolete("Use DispatchIncomingCommandsCalls, which has proper naming.")]
	public int DispatchCalls
	{
		[Token(Token = "0x6000353")]
		[Address(RVA = "0x5688A60", Offset = "0x5687A60", VA = "0x5688A60")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_DispatchCalls): clean
			return this._DispatchIncomingCommandsCalls_k__BackingField;
		}
	}

	[Token(Token = "0x170000B0")]
	public int DispatchIncomingCommandsCalls
	{
		[Token(Token = "0x6000354")]
		[Address(RVA = "0x5688A70", Offset = "0x5687A70", VA = "0x5688A70")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_DispatchIncomingCommandsCalls): clean
			return this._DispatchIncomingCommandsCalls_k__BackingField;
		}
		[Token(Token = "0x6000355")]
		[Address(RVA = "0x5688A80", Offset = "0x5687A80", VA = "0x5688A80")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_DispatchIncomingCommandsCalls): clean
			this._DispatchIncomingCommandsCalls_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B1")]
	public int SendOutgoingCommandsCalls
	{
		[Token(Token = "0x6000356")]
		[Address(RVA = "0x5688A90", Offset = "0x5687A90", VA = "0x5688A90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_SendOutgoingCommandsCalls): clean
			return this._SendOutgoingCommandsCalls_k__BackingField;
		}
		[Token(Token = "0x6000357")]
		[Address(RVA = "0x5688AA0", Offset = "0x5687AA0", VA = "0x5688AA0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$set_SendOutgoingCommandsCalls): clean
			this._SendOutgoingCommandsCalls_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B2")]
	public int TotalByteCount
	{
		[Token(Token = "0x6000358")]
		[Address(RVA = "0x5688AB0", Offset = "0x5687AB0", VA = "0x5688AB0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_TotalByteCount): clean
			return this._ResultByteCount_k__BackingField +this._OperationByteCount_k__BackingField +this._EventByteCount_k__BackingField;
		}
	}

	[Token(Token = "0x170000B3")]
	public int TotalMessageCount
	{
		[Token(Token = "0x6000359")]
		[Address(RVA = "0x5688AC0", Offset = "0x5687AC0", VA = "0x5688AC0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_TotalMessageCount): clean
			return this._ResultCount_k__BackingField + this._OperationCount_k__BackingField +this._EventCount_k__BackingField;
		}
	}

	[Token(Token = "0x170000B4")]
	public int TotalIncomingByteCount
	{
		[Token(Token = "0x600035A")]
		[Address(RVA = "0x5688AD0", Offset = "0x5687AD0", VA = "0x5688AD0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_TotalIncomingByteCount): clean
			return this._EventByteCount_k__BackingField + this._ResultByteCount_k__BackingField;
		}
	}

	[Token(Token = "0x170000B5")]
	public int TotalIncomingMessageCount
	{
		[Token(Token = "0x600035B")]
		[Address(RVA = "0x5688AE0", Offset = "0x5687AE0", VA = "0x5688AE0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_TotalIncomingMessageCount): clean
			return this._EventCount_k__BackingField + this._ResultCount_k__BackingField;
		}
	}

	[Token(Token = "0x170000B6")]
	public int TotalOutgoingByteCount
	{
		[Token(Token = "0x600035C")]
		[Address(RVA = "0x5688AF0", Offset = "0x5687AF0", VA = "0x5688AF0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_TotalOutgoingByteCount): clean
			return this._OperationByteCount_k__BackingField;
		}
	}

	[Token(Token = "0x170000B7")]
	public int TotalOutgoingMessageCount
	{
		[Token(Token = "0x600035D")]
		[Address(RVA = "0x5688B00", Offset = "0x5687B00", VA = "0x5688B00")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$get_TotalOutgoingMessageCount): clean
			return this._OperationCount_k__BackingField;
		}
	}

	[Token(Token = "0x600035E")]
	[Address(RVA = "0x5688B10", Offset = "0x5687B10", VA = "0x5688B10")]
	internal TrafficStatsGameLevel(Stopwatch sw)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$.ctor): clean
		base();
		this.watch = sw;
		return;
	}

	[Token(Token = "0x600035F")]
	[Address(RVA = "0x56881C0", Offset = "0x56871C0", VA = "0x56881C0")]
	internal void CountOperation(int operationBytes)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$CountOperation): clean
		uint uVar1;
		uint uVar2;

		uVar1 = this._OperationByteCount_k__BackingField;
		uVar2 = this._OperationCount_k__BackingField;
		this._OperationByteCount_k__BackingField = operationBytes + uVar1;
		this._OperationCount_k__BackingField = uVar2 + 1;
		return;
	}

	[Token(Token = "0x6000360")]
	[Address(RVA = "0x5688B40", Offset = "0x5687B40", VA = "0x5688B40")]
	internal void CountResult(int resultBytes)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$CountResult): clean
		uint uVar1;
		uint uVar2;

		uVar1 = this._ResultByteCount_k__BackingField;
		uVar2 = this._ResultCount_k__BackingField;
		this._ResultByteCount_k__BackingField = resultBytes + uVar1;
		this._ResultCount_k__BackingField = uVar2 + 1;
		return;
	}

	[Token(Token = "0x6000361")]
	[Address(RVA = "0x5688B60", Offset = "0x5687B60", VA = "0x5688B60")]
	internal void CountEvent(int eventBytes)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$CountEvent): clean
		uint uVar1;
		uint uVar2;

		uVar1 = this._EventByteCount_k__BackingField;
		uVar2 = this._EventCount_k__BackingField;
		this._EventByteCount_k__BackingField = eventBytes + uVar1;
		this._EventCount_k__BackingField = uVar2 + 1;
		return;
	}

	[Token(Token = "0x6000362")]
	[Address(RVA = "0x5688B80", Offset = "0x5687B80", VA = "0x5688B80")]
	internal void TimeForResponseCallback(byte code, int time)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$TimeForResponseCallback): clean
		if (this._LongestOpResponseCallback_k__BackingField < time) {
			this._LongestOpResponseCallback_k__BackingField = time;
			this._LongestOpResponseCallbackOpCode_k__BackingField = code;
		}
		return;
	}

	[Token(Token = "0x6000363")]
	[Address(RVA = "0x5688B90", Offset = "0x5687B90", VA = "0x5688B90")]
	internal void TimeForEventCallback(byte code, int time)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$TimeForEventCallback): clean
		if (this._LongestEventCallback_k__BackingField < time) {
			this._LongestEventCallback_k__BackingField = time;
			this._LongestEventCallbackCode_k__BackingField = code;
		}
		return;
	}

	[Token(Token = "0x6000364")]
	[Address(RVA = "0x5688BA0", Offset = "0x5687BA0", VA = "0x5688BA0")]
	internal void TimeForMessageCallback(int time)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$TimeForMessageCallback): clean
		if (this._LongestMessageCallback_k__BackingField < time) {
			this._LongestMessageCallback_k__BackingField = time;
		}
		return;
	}

	[Token(Token = "0x6000365")]
	[Address(RVA = "0x5688BB0", Offset = "0x5687BB0", VA = "0x5688BB0")]
	internal void TimeForRawMessageCallback(int time)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$TimeForRawMessageCallback): clean
		if (this._LongestRawMessageCallback_k__BackingField < time) {
			this._LongestRawMessageCallback_k__BackingField = time;
		}
		return;
	}

	[Token(Token = "0x6000366")]
	[Address(RVA = "0x5688BC0", Offset = "0x5687BC0", VA = "0x5688BC0")]
	internal void DispatchIncomingCommandsCalled()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$DispatchIncomingCommandsCalled): 2 lines keep C-only constructs
		int piVar1;
		Stopwatch pSVar2;
		int iVar3;
		long iVar4;

		if (this.timeOfLastDispatchCall != 0) {
			pSVar2 = this.watch;
			if (pSVar2 == null) goto label_05788bfd;
			iVar4 = pSVar2.ElapsedMilliseconds;
			iVar3 = (int)iVar4 - this.timeOfLastDispatchCall;
			if (this._LongestDeltaBetweenDispatching_k__BackingField < iVar3) {
				this._LongestDeltaBetweenDispatching_k__BackingField = iVar3;
			}
		}
		piVar1 = &this._DispatchIncomingCommandsCalls_k__BackingField;
		*piVar1 = *piVar1 + 1;
		pSVar2 = this.watch;
		if (pSVar2 != null) {
			iVar4 = pSVar2.ElapsedMilliseconds;
			this.timeOfLastDispatchCall = (int32_t)iVar4;
			return;
		}
	label_05788bfd: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000367")]
	[Address(RVA = "0x5688C10", Offset = "0x5687C10", VA = "0x5688C10")]
	internal void SendOutgoingCommandsCalled()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$SendOutgoingCommandsCalled): 2 lines keep C-only constructs
		int piVar1;
		Stopwatch pSVar2;
		int iVar3;
		long iVar4;

		if (this.timeOfLastSendCall != 0) {
			pSVar2 = this.watch;
			if (pSVar2 == null) goto label_05788c4d;
			iVar4 = pSVar2.ElapsedMilliseconds;
			iVar3 = (int)iVar4 - this.timeOfLastSendCall;
			if (this._LongestDeltaBetweenSending_k__BackingField < iVar3) {
				this._LongestDeltaBetweenSending_k__BackingField = iVar3;
			}
		}
		piVar1 = &this._SendOutgoingCommandsCalls_k__BackingField;
		*piVar1 = *piVar1 + 1;
		pSVar2 = this.watch;
		if (pSVar2 != null) {
			iVar4 = pSVar2.ElapsedMilliseconds;
			this.timeOfLastSendCall = (int32_t)iVar4;
			return;
		}
	label_05788c4d: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000368")]
	[Address(RVA = "0x5688C60", Offset = "0x5687C60", VA = "0x5688C60")]
	public void ResetMaximumCounters()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$ResetMaximumCounters): clean
		this._LongestDeltaBetweenDispatching_k__BackingField = 0;
		this._LongestDeltaBetweenSending_k__BackingField = 0;
		this._LongestEventCallback_k__BackingField = 0;
		this._LongestEventCallbackCode_k__BackingField = 0;
		this._LongestOpResponseCallback_k__BackingField = 0;
		this._LongestOpResponseCallbackOpCode_k__BackingField = 0;
		this.timeOfLastDispatchCall = 0;
		this.timeOfLastSendCall = 0;
		return;
	}

	[Token(Token = "0x6000369")]
	[Address(RVA = "0x5688C90", Offset = "0x5687C90", VA = "0x5688C90", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$ToString): clean
		object arg0;
		object arg1;
		object arg2;
		String pSVar1;
		int local_2c;
		int local_28;
		int local_24;

		local_24 = this._OperationByteCount_k__BackingField;
		arg0 = (object)local_24;
		local_28 = this._ResultByteCount_k__BackingField;
		arg1 = (object)local_28;
		local_2c = this._EventByteCount_k__BackingField;
		arg2 = (object)local_2c;
		pSVar1 = String.Format("OperationByteCount: {0} ResultByteCount: {1} EventByteCount: {2}", arg0, arg1, arg2);
		return pSVar1;
	}

	[Token(Token = "0x600036A")]
	[Address(RVA = "0x5688D30", Offset = "0x5687D30", VA = "0x5688D30")]
	public string ToStringVitalStats()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TrafficStatsGameLevel.c (ExitGames.Client.Photon.TrafficStatsGameLevel$$ToStringVitalStats): 8 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		byte local_3a;
		byte local_39;
		int local_38;
		int local_34;
		int local_30;
		int local_2c;
		int local_28;
		int local_24;

		args = (Object[])new object[8];
		local_24 = this._LongestDeltaBetweenSending_k__BackingField;
		pIVar1 = (object)local_24;
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_0578903c;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar1;
			local_28 = this._LongestDeltaBetweenDispatching_k__BackingField;
			pIVar1 = (object)local_28;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578903c;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_05789037;
			args[1] = pIVar1;
			local_2c = this._LongestEventCallback_k__BackingField;
			pIVar1 = (object)local_2c;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578903c;
			}
			if ((uint)args.Length < 3) goto label_05789037;
			args[2] = pIVar1;
			local_39 = this._LongestEventCallbackCode_k__BackingField;
			pIVar1 = (object)local_39;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578903c;
			}
			if ((args.Length & 0xfffffffc) == 0) goto label_05789037;
			args[3] = pIVar1;
			local_30 = this._LongestOpResponseCallback_k__BackingField;
			pIVar1 = (object)local_30;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578903c;
			}
			if ((uint)args.Length < 5) goto label_05789037;
			args[4] = pIVar1;
			local_3a = this._LongestOpResponseCallbackOpCode_k__BackingField;
			pIVar1 = (object)local_3a;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578903c;
			}
			if ((uint)args.Length < 6) goto label_05789037;
			args[5] = pIVar1;
			local_34 = this._SendOutgoingCommandsCalls_k__BackingField;
			pIVar1 = (object)local_34;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0578903c;
			}
			if (6 < (uint)args.Length) {
				args[6] = pIVar1;
				local_38 = this._DispatchIncomingCommandsCalls_k__BackingField;
				pIVar1 = (object)local_38;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_0578903c: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if ((args.Length & 0xfffffff8) != 0) {
					args[7] = pIVar1;
					pSVar3 = String.Format("Longest delta between Send: {0}ms Dispatch: {1}ms. Longest callback OnEv: {3}={2}ms OnResp: {5}={4}ms. Calls of Send: {6} Dispatch: {7}.", args);
					return pSVar3;
				}
			}
		}
	label_05789037: ;
		throw new IndexOutOfRangeException();
	}
}
