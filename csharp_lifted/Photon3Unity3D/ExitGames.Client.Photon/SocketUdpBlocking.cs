// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.SocketUdpBlocking
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Net.Sockets;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000043")]
public class SocketUdpBlocking : IPhotonSocket, IDisposable
{
	[Token(Token = "0x4000200")]
	[FieldOffset(Offset = "0x58")]
	private Socket sock;

	[Token(Token = "0x4000201")]
	[FieldOffset(Offset = "0x60")]
	private readonly object syncer;

	[Token(Token = "0x60002D9")]
	[Address(RVA = "0x5681750", Offset = "0x5680750", VA = "0x5681750")]
	[Preserve]
	public SocketUdpBlocking(PeerBase npeer)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$.ctor): clean
		String message;
		bool bVar3;
		object pIVar4;

		pIVar4 = new object();
		this.syncer = pIVar4;
		base(npeer);
		bVar3 = this.ReportDebugOfLevel(3);
		if (bVar3) {
			pIVar4 = (object)this.Listener;
			message = "SocketUdpBlocking, .Net, Unity.";
			if (pIVar4 == null) {
				throw new NullReferenceException();
			}
			pIVar4.DebugReturn(3, message);
		}
		this.PollReceive = false;
		return;
	}

	[Token(Token = "0x60002DA")]
	[Address(RVA = "0x5681890", Offset = "0x5680890", VA = "0x5681890", Slot = "1")]
	~SocketUdpBlocking()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$Finalize): 2 lines keep C-only constructs
		SocketUdpBlocking local_20;
		SocketUdpBlocking* local_10;

		local_10 = &local_20;
		local_20 = this;
		this.Dispose();
		local_20.Finalize();
		return;
	}

	[Token(Token = "0x60002DB")]
	[Address(RVA = "0x5681920", Offset = "0x5680920", VA = "0x5681920", Slot = "8")]
	public void Dispose()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$Dispose): clean
		Socket __this_00;

		this._State_k__BackingField = 3;
		__this_00 = this.sock;
		if ((__this_00 != null) && (__this_00.is_connected != false)) {
			__this_00.Close(1);
		}
		this.sock = null;
		this._State_k__BackingField = 0;
		return;
	}

	[Token(Token = "0x60002DC")]
	[Address(RVA = "0x5681A30", Offset = "0x5680A30", VA = "0x5681A30", Slot = "4")]
	public override bool Connect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$Connect): 4 lines keep C-only constructs
		bool bVar1;
		ThreadStart __this_00;
		Thread __this_01;
		long lVar2;
		bool bStack_41;
		object pIStack_40;
		bool pbStack_30;
		object* ppIStack_28;

		pIStack_40 = this.syncer;
		bStack_41 = false;
		pbStack_30 = &bStack_41;
		ppIStack_28 = &pIStack_40;
		Monitor.Enter(pIStack_40, pbStack_30);
		bVar1 = this.Connect();
		if (bVar1) {
			this._State_k__BackingField = 1;
			lVar2 = 0;
		}
		else {
			lVar2 = 3;
		}
		if (bStack_41 != false) {
			Monitor.Exit(pIStack_40);
		}
		if (lVar2 == 0) {
			__this_00 = new ThreadStart((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpBlocking_DnsAndConnect) ;
			__this_01 = new Thread(__this_00);
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.IsBackground = true;
			__this_01.Start();
			bVar1 = true;
		}
		else {
			bVar1 = false;
		}
		return bVar1;
	}

	[Token(Token = "0x60002DD")]
	[Address(RVA = "0x5681BB0", Offset = "0x5680BB0", VA = "0x5681BB0", Slot = "5")]
	public override bool Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$Disconnect): 3 lines keep C-only constructs
		Socket __this_00;
		bool bVar1;
		bool bStack_41;
		object pIStack_40;
		bool pbStack_30;
		object* ppIStack_28;

		bVar1 = this.ReportDebugOfLevel(3);
		if (bVar1) {
			this.EnqueueDebugReturn(3, "SocketUdpBlocking.Disconnect()");
		}
		pIStack_40 = this.syncer;
		bStack_41 = false;
		pbStack_30 = &bStack_41;
		ppIStack_28 = &pIStack_40;
		Monitor.Enter(pIStack_40, pbStack_30);
		this._State_k__BackingField = 3;
		__this_00 = this.sock;
		if (__this_00 != null) {
			__this_00.Close(1);
		}
		this._State_k__BackingField = 0;
		if (bStack_41 != false) {
			Monitor.Exit(pIStack_40);
		}
		return true;
	}

	[Token(Token = "0x60002DE")]
	[Address(RVA = "0x5681DD0", Offset = "0x5680DD0", VA = "0x5681DD0", Slot = "6")]
	public override PhotonSocketError Send(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$Send): clean
		Socket __this_00;
		int iVar1;

		__this_00 = this.sock;
		if ((__this_00 != null) && (__this_00.is_connected == true)) {
			__this_00.Send(data, 0, length, 0);
		}
		return iVar1;
	}

	[Token(Token = "0x60002DF")]
	[Address(RVA = "0x56821A0", Offset = "0x56811A0", VA = "0x56821A0", Slot = "7")]
	public override PhotonSocketError Receive(out byte[] data)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$Receive): clean
		*data = null;
		return 2;
	}

	[Token(Token = "0x60002E0")]
	[Address(RVA = "0x56821C0", Offset = "0x56811C0", VA = "0x56821C0")]
	internal void DnsAndConnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$DnsAndConnect): 9 lines keep C-only constructs
		uint uVar1;
		IPAddress __this_00;
		PeerBase pEVar2;
		bool bVar3;
		int addressFamily;
		IPAddress[] pSVar4;
		ulong uVar5;
		Socket pSVar6;
		EndPoint pSVar7;
		String pSVar8;
		ThreadStart __this_01;
		Thread __this_02;
		Socket* targetAddress;
		ulong uVar9;

		pSVar4 = this.GetIpAddresses(this._ServerAddress_k__BackingField);
		if (pSVar4 != null) {
			pSVar8 = (String)**(ulong*)(g_data_07556758 + 0xb8);
			targetAddress = &this.sock;
			if (0 < (int)pSVar4.Length) {
				uVar5 = pSVar4.Length & 0xffffffff;
				uVar9 = 0;
				do {
					if (uVar5 <= uVar9) {
						throw new IndexOutOfRangeException();
					}
					__this_00 = pSVar4[uVar9];
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					addressFamily = __this_00.AddressFamily;
					pSVar6 = new Socket(addressFamily, 2, 0x11);
					*targetAddress = pSVar6;
					if (*targetAddress == null) {
						throw new NullReferenceException();
					}
					(*targetAddress).Blocking = false;
					if (*targetAddress == null) {
						throw new NullReferenceException();
					}
					(*targetAddress).Connect(__this_00, this._ServerPort_k__BackingField);
					pSVar6 = *targetAddress;
					if ((pSVar6 != null) && (pSVar6.is_connected != false)) goto label_05782642;
					uVar9 = uVar9 + 1;
					uVar1 = (uint)pSVar4.Length;
					uVar5 = (ulong)uVar1;
				} while ((long)uVar9 < (long)(int)uVar1);
			}
			pSVar6 = *targetAddress;
			if (pSVar6 != null) {
	label_05782642: ;
				if (pSVar6.is_connected != false) {
					this._AddressResolvedAsIpv6_k__BackingField = pSVar6.addressFamily == 0x17;
					pSVar7 = pSVar6.RemoteEndPoint;
					if (pSVar7 != null) {
						pSVar8 = (String)pSVar7.ToString();
						IPhotonSocket._ServerIpAddress_k__BackingField = pSVar8;
						this._State_k__BackingField = 2;
						pEVar2 = this.peerBase;
						if (pEVar2 != null) {
							pEVar2.unknown();
							__this_01 = new ThreadStart((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpBlocking_ReceiveLoop);
							__this_02 = new Thread(__this_01);
							if (__this_02 != null) {
								__this_02.IsBackground = true;
								__this_02.Start();
								return;
							}
						}
					}
					throw new NullReferenceException();
				}
			}
			bVar3 = this.ReportDebugOfLevel(1);
			if (bVar3) {
				pSVar8 = String.Concat("Failed to connect to server after testing each known IP. Error(s): ", pSVar8);
				this.EnqueueDebugReturn(1, pSVar8);
			}
			this.HandleException(0x3ff);
		}
		return;
	}

	[Token(Token = "0x60002E1")]
	[Address(RVA = "0x5682830", Offset = "0x5681830", VA = "0x5682830")]
	public void ReceiveLoop()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpBlocking.c (ExitGames.Client.Photon.SocketUdpBlocking$$ReceiveLoop): clean
		int iVar1;
		Socket pSVar2;
		bool bVar3;
		uint length;
		int length_00;
		Byte[] buffer;
		bool[] abStack_7d = new bool[17];
		bool pbStack_60;
		object[] apIStack_50 = new object[4];

		apIStack_50[0] = null;
		abStack_7d[0] = false;
		length = this.MTU;
		buffer = (Byte[])new byte[length];
		while(true) {
			if (this._State_k__BackingField != 2) {
				apIStack_50[0] = this.syncer;
				abStack_7d[0] = false;
				pbStack_60 = abStack_7d;
				Monitor.Enter(apIStack_50[0], pbStack_60);
				iVar1 = this._State_k__BackingField;
				if ((iVar1 != 0) && (iVar1 != 3)) {
					this.Disconnect();
				}
				if (abStack_7d[0] != false) {
					Monitor.Exit(apIStack_50[0]);
				}
				return;
			}
			pSVar2 = this.sock;
			if (pSVar2 == null) break;
			bVar3 = pSVar2.Poll(5000, 0);
			if (bVar3) {
				pSVar2 = this.sock;
				if (pSVar2 == null) {
					throw new NullReferenceException();
				}
				length_00 = pSVar2.Receive(buffer);
				this.HandleReceivedDatagram(buffer, length_00, true);
			}
		}
		throw new NullReferenceException();
	}
}
