// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.SocketUdpAsync
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Net.Sockets;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000042")]
public class SocketUdpAsync : IPhotonSocket, IDisposable
{
	[Token(Token = "0x40001FE")]
	[FieldOffset(Offset = "0x58")]
	private Socket sock;

	[Token(Token = "0x40001FF")]
	[FieldOffset(Offset = "0x60")]
	private readonly object syncer;

	[Token(Token = "0x60002CF")]
	[Address(RVA = "0x567FA60", Offset = "0x567EA60", VA = "0x567FA60")]
	[Preserve]
	public SocketUdpAsync(PeerBase npeer)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$.ctor): clean
		String message;
		bool bVar3;
		object pIVar4;

		pIVar4 = new object();
		this.syncer = pIVar4;
		base(npeer);
		bVar3 = this.ReportDebugOfLevel(3);
		if (bVar3) {
			pIVar4 = (object)this.Listener;
			message = "SocketUdpAsync, .Net, Unity.";
			if (pIVar4 == null) {
				throw new NullReferenceException();
			}
			pIVar4.DebugReturn(3, message);
		}
		this.PollReceive = false;
		return;
	}

	[Token(Token = "0x60002D0")]
	[Address(RVA = "0x567FBA0", Offset = "0x567EBA0", VA = "0x567FBA0", Slot = "1")]
	~SocketUdpAsync()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$Finalize): 2 lines keep C-only constructs
		SocketUdpAsync local_20;
		SocketUdpAsync* local_10;

		local_10 = &local_20;
		local_20 = this;
		this.Dispose();
		local_20.Finalize();
		return;
	}

	[Token(Token = "0x60002D1")]
	[Address(RVA = "0x567FC30", Offset = "0x567EC30", VA = "0x567FC30", Slot = "8")]
	public void Dispose()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$Dispose): clean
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

	[Token(Token = "0x60002D2")]
	[Address(RVA = "0x567FD40", Offset = "0x567ED40", VA = "0x567FD40", Slot = "4")]
	public override bool Connect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$Connect): 4 lines keep C-only constructs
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
			__this_00 = new ThreadStart((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_DnsAndConnect);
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

	[Token(Token = "0x60002D3")]
	[Address(RVA = "0x567FEC0", Offset = "0x567EEC0", VA = "0x567FEC0", Slot = "5")]
	public override bool Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$Disconnect): 3 lines keep C-only constructs
		Socket __this_00;
		bool bVar1;
		bool bStack_41;
		object pIStack_40;
		bool pbStack_30;
		object* ppIStack_28;

		bVar1 = this.ReportDebugOfLevel(3);
		if (bVar1) {
			this.EnqueueDebugReturn(3, "SocketUdpAsync.Disconnect()");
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

	[Token(Token = "0x60002D4")]
	[Address(RVA = "0x56800E0", Offset = "0x567F0E0", VA = "0x56800E0", Slot = "6")]
	public override PhotonSocketError Send(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$Send): clean
		Socket __this_00;
		int iVar1;

		__this_00 = this.sock;
		if ((__this_00 != null) && (__this_00.is_connected == true)) {
			__this_00.Send(data, 0, length, 0);
		}
		return iVar1;
	}

	[Token(Token = "0x60002D5")]
	[Address(RVA = "0x56804B0", Offset = "0x567F4B0", VA = "0x56804B0", Slot = "7")]
	public override PhotonSocketError Receive(out byte[] data)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$Receive): clean
		*data = null;
		return 2;
	}

	[Token(Token = "0x60002D6")]
	[Address(RVA = "0x56804D0", Offset = "0x567F4D0", VA = "0x56804D0")]
	internal void DnsAndConnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$DnsAndConnect): 8 lines keep C-only constructs
		uint uVar1;
		IPAddress __this_00;
		PeerBase pEVar2;
		PeerBase pEVar3;
		bool bVar4;
		int addressFamily;
		IPAddress[] pSVar5;
		ulong uVar6;
		Socket pSVar7;
		EndPoint pSVar8;
		String pSVar9;
		Socket* targetAddress;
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
					addressFamily = __this_00.AddressFamily;
					pSVar7 = new Socket(addressFamily, 2, 0x11);
					*targetAddress = pSVar7;
					if (*targetAddress == null) {
						throw new NullReferenceException();
					}
					(*targetAddress).Connect(__this_00, this._ServerPort_k__BackingField);
					pSVar7 = *targetAddress;
					if ((pSVar7 != null) && (pSVar7.is_connected != false)) goto label_05780902;
					uVar10 = uVar10 + 1;
					uVar1 = (uint)pSVar5.Length;
					uVar6 = (ulong)uVar1;
				} while ((long)uVar10 < (long)(int)uVar1);
			}
			pSVar7 = *targetAddress;
			if (pSVar7 != null) {
	label_05780902: ;
				if (pSVar7.is_connected != false) {
					this._AddressResolvedAsIpv6_k__BackingField = pSVar7.addressFamily == 0x17;
					pSVar8 = pSVar7.RemoteEndPoint;
					if (pSVar8 != null) {
						pSVar9 = (String)pSVar8.ToString();
						IPhotonSocket._ServerIpAddress_k__BackingField = pSVar9;
						this._State_k__BackingField = 2;
						pEVar2 = this.peerBase;
						if (pEVar2 != null) {
							pEVar3 = pEVar2.klass;
							(*(pEVar3.vtable)._10_unknown.methodPtr)();
							this.StartReceive();
							return;
						}
					}
					throw new NullReferenceException();
				}
			}
			bVar4 = this.ReportDebugOfLevel(1);
			if (bVar4) {
				pSVar9 = String.Concat("Failed to connect to server after testing each known IP. Error(s): ", pSVar9);
				this.EnqueueDebugReturn(1, pSVar9);
			}
			this.HandleException(0x3ff);
		}
		return;
	}

	[Token(Token = "0x60002D7")]
	[Address(RVA = "0x5680A90", Offset = "0x567FA90", VA = "0x5680A90")]
	public void StartReceive()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$StartReceive): 1 lines keep C-only constructs
		Socket __this_00;
		uint length;
		Byte[] buffer;
		AsyncCallback __this_01;

		length = this.MTU;
		buffer = (Byte[])new byte[length];
		if (buffer == null) {
			throw new NullReferenceException();
		}
		__this_00 = this.sock;
		__this_01 = new AsyncCallback((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_OnReceive);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.BeginReceive(buffer, 0, (int32_t)buffer.Length, 0, __this_01, (object)buffer);
		return;
	}

	[Token(Token = "0x60002D8")]
	[Address(RVA = "0x5680D30", Offset = "0x567FD30", VA = "0x5680D30")]
	private void OnReceive(IAsyncResult ar)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketUdpAsync.c (ExitGames.Client.Photon.SocketUdpAsync$$OnReceive): 1 lines keep C-only constructs
		int iVar1;
		Socket pSVar2;
		int length;
		object obj;
		Byte[] inBuffer;
		AsyncCallback __this_00;

		iVar1 = this._State_k__BackingField;
		if ((iVar1 != 0) && (iVar1 != 3)) {
			pSVar2 = this.sock;
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			length = pSVar2.EndReceive(ar);
			iVar1 = this._State_k__BackingField;
			if ((iVar1 != 0) && (iVar1 != 3)) {
				if (ar == null) {
					throw new NullReferenceException();
				}
				obj = ar.get_AsyncState();
				if (obj == null) {
					this.HandleReceivedDatagram(null, length, true);
					throw new NullReferenceException();
				}
				inBuffer = (Byte[])(obj as byte[]);
				if (inBuffer == null) {
					throw new InvalidCastException();
				}
				this.HandleReceivedDatagram(inBuffer, length, true);
				pSVar2 = this.sock;
				__this_00 = new AsyncCallback((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_OnReceive);
				if (pSVar2 == null) {
					throw new NullReferenceException();
				}
				pSVar2.BeginReceive(inBuffer, 0, (int32_t)inBuffer.Length, 0, __this_00, (object)inBuffer);
			}
		}
		return;
	}
}
