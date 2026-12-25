// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.SocketTcp
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/SocketTcp.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Net.Sockets;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200003E")]
public class SocketTcp : IPhotonSocket, IDisposable
{
	[Token(Token = "0x40001F2")]
	[FieldOffset(Offset = "0x58")]
	private Socket sock;

	[Token(Token = "0x40001F3")]
	[FieldOffset(Offset = "0x60")]
	private readonly object syncer;

	[Token(Token = "0x60002AC")]
	[Address(RVA = "0x567A360", Offset = "0x5679360", VA = "0x567A360")]
	[Preserve]
	public SocketTcp(PeerBase npeer)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$.ctor): clean
		String message;
		bool bVar3;
		object pIVar4;

		pIVar4 = new object();
		this.syncer = pIVar4;
		base(npeer);
		bVar3 = this.ReportDebugOfLevel(3);
		if (bVar3) {
			pIVar4 = (object)this.Listener;
			message = "SocketTcp, .Net, Unity.";
			if (pIVar4 == null) {
				throw new NullReferenceException();
			}
			pIVar4.DebugReturn(3, message);
		}
		this.PollReceive = false;
		return;
	}

	[Token(Token = "0x60002AD")]
	[Address(RVA = "0x567A4A0", Offset = "0x56794A0", VA = "0x567A4A0", Slot = "1")]
	~SocketTcp()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$Finalize): 2 lines keep C-only constructs
		SocketTcp local_20;
		SocketTcp* local_10;

		local_10 = &local_20;
		local_20 = this;
		this.Dispose();
		local_20.Finalize();
		return;
	}

	[Token(Token = "0x60002AE")]
	[Address(RVA = "0x567A530", Offset = "0x5679530", VA = "0x567A530", Slot = "8")]
	public void Dispose()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$Dispose): clean
		Socket __this_00;

		this._State_k__BackingField = 3;
		__this_00 = this.sock;
		if ((__this_00 != null) && (__this_00.is_connected != false)) {
			__this_00.Close();
		}
		this.sock = null;
		this._State_k__BackingField = 0;
		return;
	}

	[Token(Token = "0x60002AF")]
	[Address(RVA = "0x567A640", Offset = "0x5679640", VA = "0x567A640", Slot = "4")]
	public override bool Connect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$Connect): 4 lines keep C-only constructs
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
			__this_00 = new ThreadStart((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcp_DnsAndConnect);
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

	[Token(Token = "0x60002B0")]
	[Address(RVA = "0x567A7C0", Offset = "0x56797C0", VA = "0x567A7C0", Slot = "5")]
	public override bool Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$Disconnect): 3 lines keep C-only constructs
		Socket __this_00;
		bool bVar1;
		bool bStack_41;
		object pIStack_40;
		bool pbStack_30;
		object* ppIStack_28;

		bVar1 = this.ReportDebugOfLevel(3);
		if (bVar1) {
			this.EnqueueDebugReturn(3, "SocketTcp.Disconnect()");
		}
		pIStack_40 = this.syncer;
		bStack_41 = false;
		pbStack_30 = &bStack_41;
		ppIStack_28 = &pIStack_40;
		Monitor.Enter(pIStack_40, pbStack_30);
		this._State_k__BackingField = 3;
		__this_00 = this.sock;
		if (__this_00 != null) {
			__this_00.Close();
		}
		this._State_k__BackingField = 0;
		if (bStack_41 != false) {
			Monitor.Exit(pIStack_40);
		}
		return true;
	}

	[Token(Token = "0x60002B1")]
	[Address(RVA = "0x567A9E0", Offset = "0x56799E0", VA = "0x567A9E0", Slot = "6")]
	public override PhotonSocketError Send(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$Send): clean
		Socket __this_00;
		int iVar1;

		__this_00 = this.sock;
		if ((__this_00 != null) && (__this_00.is_connected == true)) {
			__this_00.Send(data, 0, length, 0);
		}
		return iVar1;
	}

	[Token(Token = "0x60002B2")]
	[Address(RVA = "0x567AD80", Offset = "0x5679D80", VA = "0x567AD80", Slot = "7")]
	public override PhotonSocketError Receive(out byte[] data)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$Receive): clean
		*data = null;
		return 2;
	}

	[Token(Token = "0x60002B3")]
	[Address(RVA = "0x567ADA0", Offset = "0x5679DA0", VA = "0x567ADA0")]
	internal void DnsAndConnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$DnsAndConnect): 9 lines keep C-only constructs
		Socket* targetAddress;
		uint uVar1;
		IPAddress __this_00;
		PeerBase pEVar2;
		bool bVar3;
		int iVar4;
		IPAddress[] pSVar5;
		ulong uVar6;
		Socket pSVar7;
		EndPoint pSVar8;
		String pSVar9;
		ThreadStart __this_01;
		Thread __this_02;
		ulong uVar10;

		pSVar5 = this.GetIpAddresses(this._ServerAddress_k__BackingField);
		if (pSVar5 != null) {
			pSVar9 = (String)**(ulong*)(g_data_07556758 + 0xb8);
			targetAddress = &this.sock;
			if (0 < (int)pSVar5.Length) {
				uVar6 = pSVar5.Length & 0xffffffff;
				uVar10 = 0;
				do {
					if (uVar6 <= uVar10) {
						throw new IndexOutOfRangeException();
					}
					__this_00 = pSVar5[uVar10];
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					iVar4 = __this_00.AddressFamily;
					pSVar7 = new Socket(iVar4, 1, 6);
					*targetAddress = pSVar7;
					if (*targetAddress == null) {
						throw new NullReferenceException();
					}
					(*targetAddress).NoDelay = true;
					pEVar2 = this.peerBase;
					if (pEVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar7 = this.sock;
					iVar4 = pEVar2.DisconnectTimeout;
					if (pSVar7 == null) {
						throw new NullReferenceException();
					}
					pSVar7.ReceiveTimeout = iVar4;
					pEVar2 = this.peerBase;
					if (pEVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar7 = this.sock;
					iVar4 = pEVar2.DisconnectTimeout;
					if (pSVar7 == null) {
						throw new NullReferenceException();
					}
					pSVar7.SendTimeout = iVar4;
					if (*targetAddress == null) {
						throw new NullReferenceException();
					}
					(*targetAddress).Connect(__this_00, this._ServerPort_k__BackingField);
					pSVar7 = *targetAddress;
					if ((pSVar7 != null) && (pSVar7.is_connected != false)) goto label_0577b365;
					uVar10 = uVar10 + 1;
					uVar1 = (uint)pSVar5.Length;
					uVar6 = (ulong)uVar1;
				} while ((long)uVar10 < (long)(int)uVar1);
			}
			pSVar7 = *targetAddress;
			if (pSVar7 != null) {
	label_0577b365: ;
				if (pSVar7.is_connected != false) {
					this._AddressResolvedAsIpv6_k__BackingField = pSVar7.addressFamily == 0x17;
					pSVar8 = pSVar7.RemoteEndPoint;
					if (pSVar8 != null) {
						pSVar9 = (String)pSVar8.ToString();
						IPhotonSocket._ServerIpAddress_k__BackingField = pSVar9;
						this._State_k__BackingField = 2;
						pEVar2 = this.peerBase;
						if (pEVar2 != null) {
							pEVar2.unknown();
							__this_01 = new ThreadStart((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcp_ReceiveLoop);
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
				pSVar9 = String.Concat("Failed to connect to server after testing each known IP. Error(s): ", pSVar9);
				this.EnqueueDebugReturn(1, pSVar9);
			}
			this.HandleException(0x3ff);
		}
		return;
	}

	[Token(Token = "0x60002B4")]
	[Address(RVA = "0x567B550", Offset = "0x567A550", VA = "0x567B550")]
	public void ReceiveLoop()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcp.c (ExitGames.Client.Photon.SocketTcp$$ReceiveLoop): 21 lines keep C-only constructs
		int piVar1;
		Socket pSVar2;
		PeerBase pEVar3;
		bool bVar4;
		uint uVar5;
		int iVar6;
		uint length;
		StreamBuffer __this_00;
		Byte[] pSVar7;
		TrafficStats pEVar8;
		String pSVar9;
		Byte[] dst;
		Byte[] pSVar10;
		Il2CppClass pIVar11;
		SocketException pSVar12;
		MethodInfo pMVar13;
		uint length_00;
		String* ppSVar14;
		int iVar15;
		int iVar16;
		bool bStack_71;
		uint uStack_70;
		int[] aiStack_6c = new int[5];
		bool pbStack_58;
		Byte[]* ppSStack_48;
		object[] apIStack_40 = new object[2];

		uStack_70 = 0;
		aiStack_6c[0] = 0;
		apIStack_40[0] = null;
		bStack_71 = false;
		uVar5 = this.MTU;
		aiStack_6c[1] = 0;
		aiStack_6c[2] = 0;
		__this_00 = new StreamBuffer();
		pSVar7 = (Byte[])new byte[uVar5];
		ppSStack_48 = &__this_00.buf;
		__this_00.buf = pSVar7;
		pSVar7 = (Byte[])new byte[9];
		do {
			while(true) {
				if (this._State_k__BackingField != 2) {
					apIStack_40[0] = this.syncer;
					bStack_71 = false;
					aiStack_6c[3] = 0;
					aiStack_6c[4] = 0;
					pbStack_58 = &bStack_71;
					Monitor.Enter(apIStack_40[0], pbStack_58);
					iVar16 = this._State_k__BackingField;
					if ((iVar16 != 0) && (iVar16 != 3)) {
						this.Disconnect();
					}
					if (bStack_71 != false) {
						Monitor.Exit(apIStack_40[0]);
					}
					return;
				}
				__this_00.len = 0;
				__this_00.CheckSize(0);
				iVar16 = __this_00.len;
				if (iVar16 < __this_00.pos) {
					__this_00.pos = iVar16;
				}
				iVar16 = 0;
				while (iVar16 < 9) {
					pSVar2 = this.sock;
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					iVar6 = pSVar2.Receive(pSVar7, iVar16, 9 - iVar16, 0);
					iVar16 = iVar16 + iVar6;
					if (iVar6 == 0) {
						pIVar11 = il2cpp_codegen_get_runtime_metadata(&typeof(SocketException));
						pSVar12 = (SocketException)il2cpp_codegen_object_new(pIVar11);
						pSVar12 = new SocketException(0x2746);
						pMVar13 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketTcp_ReceiveLoop);
						throw (object)pSVar12;
					}
				}
				if (pSVar7 == null) {
					throw new NullReferenceException();
				}
				length_00 = (uint)pSVar7.Length;
				if (length_00 == 0) {
					throw new IndexOutOfRangeException();
				}
				if (pSVar7[0] != 0xf0) break;
				this.HandleReceivedDatagram(pSVar7, length_00, true);
			}
			if (length_00 < 2) {
				throw new IndexOutOfRangeException();
			}
			if (length_00 == 2) {
				throw new IndexOutOfRangeException();
			}
			if (length_00 < 4) {
				throw new IndexOutOfRangeException();
			}
			if (length_00 == 4) {
				throw new IndexOutOfRangeException();
			}
			uStack_70 = (uint)pSVar7[3] << 8 |(uint)pSVar7[2] << 0x10 | (uint)pSVar7[1] << 0x18 | (uint)pSVar7[4] ;
			pEVar3 = this.peerBase;
			if (pEVar3 == null) {
				throw new NullReferenceException();
			}
			bVar4 = pEVar3.TrafficStatsEnabled;
			if (bVar4) {
				if ((uint)pSVar7.Length < 6) {
					throw new IndexOutOfRangeException();
				}
				pEVar3 = this.peerBase;
				if (pSVar7[5] == 0) {
					if (pEVar3 == null) {
						throw new NullReferenceException();
					}
					pEVar8 = pEVar3.TrafficStatsIncoming;
					if (pEVar8 == null) {
						throw new NullReferenceException();
					}
					piVar1 = &pEVar8._ReliableCommandBytes_k__BackingField;
					*piVar1 = *piVar1 + uStack_70;
					piVar1 = &pEVar8._ReliableCommandCount_k__BackingField;
					*piVar1 = *piVar1 + 1;
				}
				else {
					if (pEVar3 == null) {
						throw new NullReferenceException();
					}
					pEVar8 = pEVar3.TrafficStatsIncoming;
					if (pEVar8 == null) {
						throw new NullReferenceException();
					}
					piVar1 = &pEVar8._UnreliableCommandBytes_k__BackingField;
					*piVar1 = *piVar1 + uStack_70;
					piVar1 = &pEVar8._UnreliableCommandCount_k__BackingField;
					*piVar1 = *piVar1 + 1;
				}
			}
			bVar4 = this.ReportDebugOfLevel(5);
			if (bVar4) {
				pSVar9 = uStack_70.ToString();
				pSVar9 = String.Concat("TCP < ", pSVar9);
				this.EnqueueDebugReturn(5, pSVar9);
			}
			__this_00.CheckSize(uStack_70 - 7);
			iVar15 = __this_00.pos + iVar16 + -7;
			__this_00.CheckSize(iVar15);
			if (__this_00.len < iVar15) {
				__this_00.len = iVar15;
			}
			Buffer.BlockCopy((Array)pSVar7, 7, (Array)__this_00.buf, __this_00.pos, iVar16 + -7);
			__this_00.pos = iVar15;
			uStack_70 = uStack_70 - 9;
			iVar16 = 0;
			while (iVar16 < (int)uStack_70) {
				pSVar2 = this.sock;
				if (pSVar2 == null) {
					throw new NullReferenceException();
				}
				iVar6 = pSVar2.Receive(__this_00.buf, __this_00.pos, uStack_70 - iVar16, 0);
				iVar15 = __this_00.pos + iVar6;
				__this_00.pos = iVar15;
				if (__this_00.len < iVar15) {
					__this_00.len = iVar15;
					if (*ppSStack_48 == null) {
	label_0577bc3c: ;
						throw new NullReferenceException();
					}
					uVar5 = (uint32_t)(*ppSStack_48).Length;
					if ((int)uVar5 < iVar15) {
						if (uVar5 == 0) {
							uVar5 = 1;
						}
						do {
							length = uVar5;
							uVar5 = length * 2;
						} while ((int)length < iVar15);
						dst = (Byte[])new byte[length];
						pSVar10 = *ppSStack_48;
						if (pSVar10 == null) goto label_0577bc3c;
						Buffer.BlockCopy((Array)pSVar10, 0, (Array)dst, 0, (int32_t)pSVar10.Length);
						*ppSStack_48 = dst;
					}
				}
				iVar16 = iVar16 + iVar6;
				if (iVar6 == 0) {
					pIVar11 = il2cpp_codegen_get_runtime_metadata(&typeof(SocketException));
					pSVar12 = (SocketException)il2cpp_codegen_object_new(pIVar11);
					pSVar12 = new SocketException(0x2746);
					pMVar13 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketTcp_ReceiveLoop);
					throw (object)pSVar12;
				}
			}
			pSVar10 = (Byte[])new byte[__this_00.len];
			Buffer.BlockCopy((Array)__this_00.buf, 0, (Array)pSVar10, 0, __this_00.len);
			this.HandleReceivedDatagram(pSVar10, __this_00.len, false);
			bVar4 = this.ReportDebugOfLevel(5);
			if (bVar4) {
				aiStack_6c[0] = __this_00.len;
				pSVar9 = aiStack_6c.ToString();
				ppSVar14 = &" BAD";
				if (__this_00.len == uStack_70 + 2) {
					ppSVar14 = &" OK";
				}
				pSVar9 = String.Concat("TCP < ", pSVar9, *ppSVar14);
				if (this == null) {
					throw new NullReferenceException();
				}
				this.EnqueueDebugReturn(5, pSVar9);
			}
		} while(true);
	}
}
