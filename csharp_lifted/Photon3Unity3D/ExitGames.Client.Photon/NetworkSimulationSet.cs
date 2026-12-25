// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.NetworkSimulationSet
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using System.Threading;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200001C")]
public class NetworkSimulationSet
{
	[Token(Token = "0x40000BF")]
	[FieldOffset(Offset = "0x10")]
	private bool isSimulationEnabled;

	[Token(Token = "0x40000C0")]
	[FieldOffset(Offset = "0x14")]
	private int outgoingLag;

	[Token(Token = "0x40000C1")]
	[FieldOffset(Offset = "0x18")]
	private int outgoingJitter;

	[Token(Token = "0x40000C2")]
	[FieldOffset(Offset = "0x1C")]
	private int outgoingLossPercentage;

	[Token(Token = "0x40000C3")]
	[FieldOffset(Offset = "0x20")]
	private int incomingLag;

	[Token(Token = "0x40000C4")]
	[FieldOffset(Offset = "0x24")]
	private int incomingJitter;

	[Token(Token = "0x40000C5")]
	[FieldOffset(Offset = "0x28")]
	private int incomingLossPercentage;

	[Token(Token = "0x40000C6")]
	[FieldOffset(Offset = "0x30")]
	internal PeerBase peerBase;

	[Token(Token = "0x40000C7")]
	[FieldOffset(Offset = "0x38")]
	private Thread netSimThread;

	[Token(Token = "0x40000C8")]
	[FieldOffset(Offset = "0x40")]
	protected internal readonly ManualResetEvent NetSimManualResetEvent;

	[Token(Token = "0x1700002E")]
	protected internal bool IsSimulationEnabled
	{
		[Token(Token = "0x60000E4")]
		[Address(RVA = "0x5651E30", Offset = "0x5650E30", VA = "0x5651E30")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_IsSimulationEnabled): clean
			return this.isSimulationEnabled;
		}
		[Token(Token = "0x60000E5")]
		[Address(RVA = "0x5651E40", Offset = "0x5650E40", VA = "0x5651E40")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_IsSimulationEnabled): 29 lines keep C-only constructs
			Thread* targetAddress;
			PeerBase pEVar1;
			EventWaitHandle pSVar2;
			LinkedList<SimulationItem> pSVar3;
			IPhotonSocket pEVar4;
			LinkedListNode<T> pSVar5;
			Byte[] pSVar6;
			bool bVar7;
			ThreadStart __this_00;
			Thread __this_01;
			bool local_103;
			bool local_102;
			bool local_101;
			LinkedList<SimulationItem> local_100;
			LinkedList<SimulationItem> local_f8;
			bool local_e8;
			LinkedList<SimulationItem>* local_e0;
			byte[] local_d8 = new byte[24];
			LinkedListNode<T> pSStack_c0;
			LinkedListNode<T> local_b8;
			ManualResetEvent local_b0;
			LinkedListNode<T> local_a8;
			LinkedListNode<T> local_78;
			bool local_40;
			ManualResetEvent* local_38;

			local_f8 = null;
			local_102 = false;
			local_78.list = null;
			local_78.next = null;
			local_78.klass = null;
			local_78.monitor = null;
			local_78.prev = null;
			local_100 = null;
			local_103 = false;
			local_a8.list = null;
			local_a8.next = null;
			local_a8.klass = null;
			local_a8.monitor = null;
			local_a8.prev = null;
			local_b0 = this.NetSimManualResetEvent;
			local_101 = false;
			local_40 = &local_101;
			local_38 = &local_b0;
			Monitor.Enter((object)local_b0, local_40);
			if (this.isSimulationEnabled != value) {
				if (value) {
					this.isSimulationEnabled = true;
					if (this.netSimThread == null) {
						pEVar1 = this.peerBase;
						__this_00 = new ThreadStart((object)pEVar1, (intptr_t)MethodInfo_ExitGames_Client_Photon_PeerBase_NetworkSimRun);
						__this_01 = new Thread(__this_00);
						targetAddress = &this.netSimThread;
						*targetAddress = __this_01;
						if (*targetAddress == null) {
							throw new NullReferenceException();
						}
						(*targetAddress).IsBackground = true;
						if (*targetAddress == null) {
							throw new NullReferenceException();
						}
						(*targetAddress).Name = "netSim";
						if (*targetAddress == null) {
							throw new NullReferenceException();
						}
						(*targetAddress).Start();
					}
					pSVar2 = (EventWaitHandle)this.NetSimManualResetEvent;
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar2.Set();
				}
				else {
					pEVar1 = this.peerBase;
					if (pEVar1 == null) {
						throw new NullReferenceException();
					}
					local_f8 = pEVar1.NetSimListIncoming;
					local_102 = false;
					local_e8 = &local_102;
					local_e0 = &local_f8;
					Monitor.Enter((object)local_f8, local_e8);
					pEVar1 = this.peerBase;
					if (pEVar1 == null) {
						throw new NullReferenceException();
					}
					pSVar3 = pEVar1.NetSimListIncoming;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					local_d8.GetEnumerator((LinkedList<T>)pSVar3);
					local_78.prev = local_b8;
					local_78.list = (LinkedList<T>)local_d8._16_8_;
					local_78.next = pSStack_c0;
					local_78.klass = (LinkedListNode<T>)local_d8._0_8_;
					local_78.monitor = (IntPtr)local_d8._8_8_;
					local_d8._0_8_ = null;
					local_d8._8_8_ = &local_78;
					while (bVar7 = local_78.MoveNext()) {
						pEVar1 = this.peerBase;
						if (pEVar1 == null) {
							throw new NullReferenceException();
						}
						pEVar4 = pEVar1.PhotonSocket;
						if ((pEVar4 != null) &&(pEVar4._State_k__BackingField == 2)) {
							if (local_78.next == null) {
								throw new NullReferenceException();
							}
							pSVar5 = ((local_78.next).fields).prev;
							if (pSVar5 == null) {
								throw new NullReferenceException();
							}
							pEVar1.unknown(pSVar5, (ulong)*(uint)&pSVar5.next);
						}
					}
					local_78.Dispose();
					pEVar1 = this.peerBase;
					if (pEVar1 == null) {
						throw new NullReferenceException();
					}
					pSVar3 = pEVar1.NetSimListIncoming;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.Clear();
					if (local_102 != false) {
						Monitor.Exit((object)local_f8);
					}
					pEVar1 = this.peerBase;
					if (pEVar1 == null) {
						throw new NullReferenceException();
					}
					local_100 = pEVar1.NetSimListOutgoing;
					local_103 = false;
					local_e8 = &local_103;
					local_e0 = &local_100;
					Monitor.Enter((object)local_100, local_e8);
					pEVar1 = this.peerBase;
					if (pEVar1 == null) {
						throw new NullReferenceException();
					}
					pSVar3 = pEVar1.NetSimListOutgoing;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					local_d8.GetEnumerator((LinkedList<T>)pSVar3);
					local_a8.prev = local_b8;
					local_a8.list = (LinkedList<T>)local_d8._16_8_;
					local_a8.next = pSStack_c0;
					local_a8.klass = (LinkedListNode<T>)local_d8._0_8_;
					local_a8.monitor = (IntPtr)local_d8._8_8_;
					local_d8._0_8_ = null;
					local_d8._8_8_ = &local_a8;
					while (bVar7 = local_a8.MoveNext()) {
						pEVar1 = this.peerBase;
						if (pEVar1 == null) {
							throw new NullReferenceException();
						}
						pEVar4 = pEVar1.PhotonSocket;
						if ((pEVar4 != null) &&(pEVar4._State_k__BackingField == 2)) {
							if (local_a8.next == null) {
								throw new NullReferenceException();
							}
							pSVar6 = (Byte[])((local_a8.next).fields).prev;
							if (pSVar6 == null) {
								throw new NullReferenceException();
							}
							pEVar4.Send(pSVar6, (int32_t)pSVar6.Length);
						}
					}
					local_a8.Dispose();
					pEVar1 = this.peerBase;
					if (pEVar1 == null) {
						throw new NullReferenceException();
					}
					pSVar3 = pEVar1.NetSimListOutgoing;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.Clear();
					if (local_103 != false) {
						Monitor.Exit((object)local_100);
					}
					this.isSimulationEnabled = false;
					pSVar2 = (EventWaitHandle)this.NetSimManualResetEvent;
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar2.Reset();
				}
			}
			if (local_101 != false) {
				Monitor.Exit((object)local_b0);
			}
			return;
		}
	}

	[Token(Token = "0x1700002F")]
	public int OutgoingLag
	{
		[Token(Token = "0x60000E6")]
		[Address(RVA = "0x565D5B0", Offset = "0x565C5B0", VA = "0x565D5B0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_OutgoingLag): clean
			return this.outgoingLag;
		}
		[Token(Token = "0x60000E7")]
		[Address(RVA = "0x565D5C0", Offset = "0x565C5C0", VA = "0x565D5C0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_OutgoingLag): clean
			this.outgoingLag = value;
			return;
		}
	}

	[Token(Token = "0x17000030")]
	public int OutgoingJitter
	{
		[Token(Token = "0x60000E8")]
		[Address(RVA = "0x565D5D0", Offset = "0x565C5D0", VA = "0x565D5D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_OutgoingJitter): clean
			return this.outgoingJitter;
		}
		[Token(Token = "0x60000E9")]
		[Address(RVA = "0x565D5E0", Offset = "0x565C5E0", VA = "0x565D5E0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_OutgoingJitter): clean
			this.outgoingJitter = value;
			return;
		}
	}

	[Token(Token = "0x17000031")]
	public int OutgoingLossPercentage
	{
		[Token(Token = "0x60000EA")]
		[Address(RVA = "0x565D5F0", Offset = "0x565C5F0", VA = "0x565D5F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_OutgoingLossPercentage): clean
			return this.outgoingLossPercentage;
		}
		[Token(Token = "0x60000EB")]
		[Address(RVA = "0x565D600", Offset = "0x565C600", VA = "0x565D600")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_OutgoingLossPercentage): clean
			this.outgoingLossPercentage = value;
			return;
		}
	}

	[Token(Token = "0x17000032")]
	public int IncomingLag
	{
		[Token(Token = "0x60000EC")]
		[Address(RVA = "0x565D610", Offset = "0x565C610", VA = "0x565D610")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_IncomingLag): clean
			return this.incomingLag;
		}
		[Token(Token = "0x60000ED")]
		[Address(RVA = "0x565D620", Offset = "0x565C620", VA = "0x565D620")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_IncomingLag): clean
			this.incomingLag = value;
			return;
		}
	}

	[Token(Token = "0x17000033")]
	public int IncomingJitter
	{
		[Token(Token = "0x60000EE")]
		[Address(RVA = "0x565D630", Offset = "0x565C630", VA = "0x565D630")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_IncomingJitter): clean
			return this.incomingJitter;
		}
		[Token(Token = "0x60000EF")]
		[Address(RVA = "0x565D640", Offset = "0x565C640", VA = "0x565D640")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_IncomingJitter): clean
			this.incomingJitter = value;
			return;
		}
	}

	[Token(Token = "0x17000034")]
	public int IncomingLossPercentage
	{
		[Token(Token = "0x60000F0")]
		[Address(RVA = "0x565D650", Offset = "0x565C650", VA = "0x565D650")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_IncomingLossPercentage): clean
			return this.incomingLossPercentage;
		}
		[Token(Token = "0x60000F1")]
		[Address(RVA = "0x565D660", Offset = "0x565C660", VA = "0x565D660")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_IncomingLossPercentage): clean
			this.incomingLossPercentage = value;
			return;
		}
	}

	[Token(Token = "0x17000035")]
	public int LostPackagesOut
	{
		[Token(Token = "0x60000F2")]
		[Address(RVA = "0x565D670", Offset = "0x565C670", VA = "0x565D670")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_LostPackagesOut): clean
			return this._LostPackagesOut_k__BackingField;
		}
		[Token(Token = "0x60000F3")]
		[Address(RVA = "0x565D680", Offset = "0x565C680", VA = "0x565D680")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_LostPackagesOut): clean
			this._LostPackagesOut_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000036")]
	public int LostPackagesIn
	{
		[Token(Token = "0x60000F4")]
		[Address(RVA = "0x565D690", Offset = "0x565C690", VA = "0x565D690")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$get_LostPackagesIn): clean
			return this._LostPackagesIn_k__BackingField;
		}
		[Token(Token = "0x60000F5")]
		[Address(RVA = "0x565D6A0", Offset = "0x565C6A0", VA = "0x565D6A0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$set_LostPackagesIn): clean
			this._LostPackagesIn_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x60000F6")]
	[Address(RVA = "0x565D6B0", Offset = "0x565C6B0", VA = "0x565D6B0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$ToString): 7 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		byte local_39;
		int local_38;
		int local_34;
		int local_30;
		int local_2c;
		int local_28;
		int local_24;

		args = (Object[])new object[7];
		local_24 = this.incomingLag;
		pIVar1 = (object)local_24;
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_0575d967;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar1;
			local_28 = this.outgoingLag;
			pIVar1 = (object)local_28;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0575d967;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_0575d962;
			args[1] = pIVar1;
			local_2c = this.incomingJitter;
			pIVar1 = (object)local_2c;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0575d967;
			}
			if ((uint)args.Length < 3) goto label_0575d962;
			args[2] = pIVar1;
			local_30 = this.outgoingJitter;
			pIVar1 = (object)local_30;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0575d967;
			}
			if ((args.Length & 0xfffffffc) == 0) goto label_0575d962;
			args[3] = pIVar1;
			local_34 = this.incomingLossPercentage;
			pIVar1 = (object)local_34;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0575d967;
			}
			if ((uint)args.Length < 5) goto label_0575d962;
			args[4] = pIVar1;
			local_38 = this.outgoingLossPercentage;
			pIVar1 = (object)local_38;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_0575d967;
			}
			if (5 < (uint)args.Length) {
				args[5] = pIVar1;
				local_39 = this.isSimulationEnabled;
				pIVar1 = (object)local_39;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_0575d967: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if (6 < (uint)args.Length) {
					args[6] = pIVar1;
					pSVar3 = String.Format("NetworkSimulationSet {6}.  Lag in={0} out={1}. Jitter in={2} out={3}. Loss in={4} out={5}.", args);
					return pSVar3;
				}
			}
		}
	label_0575d962: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60000F7")]
	[Address(RVA = "0x565D980", Offset = "0x565C980", VA = "0x565D980")]
	public NetworkSimulationSet()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NetworkSimulationSet.c (ExitGames.Client.Photon.NetworkSimulationSet$$.ctor): clean
		ManualResetEvent __this_00;

		this.isSimulationEnabled = false;
		this.outgoingLag = 100;
		this.outgoingJitter = 0;
		this.outgoingLossPercentage = 1;
		this.incomingLag = 100;
		this.incomingJitter = 0;
		this.incomingLossPercentage = 1;
		__this_00 = new ManualResetEvent(false);
		this.NetSimManualResetEvent = __this_00;
		base();
		return;
	}
}
