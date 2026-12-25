// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.SocketTcpAsync
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Net.Sockets;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200003F")]
public class SocketTcpAsync : IPhotonSocket, IDisposable
{
	[Token(Token = "0x2000040")]
	private class ReceiveContext
	{
		[Token(Token = "0x40001F6")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
		public Socket workSocket;

		[Token(Token = "0x40001F7")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
		public int ReceivedHeaderBytes;

		[Token(Token = "0x40001F8")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
		public byte[] HeaderBuffer;

		[Token(Token = "0x40001F9")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
		public int ExpectedMessageBytes;

		[Token(Token = "0x40001FA")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x2C")]
		public int ReceivedMessageBytes;

		[Token(Token = "0x40001FB")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
		public byte[] MessageBuffer;

		[Token(Token = "0x17000093")]
		public bool ReadingHeader
		{
			[Token(Token = "0x60002C0")]
			[Address(RVA = "0x567DFC0", Offset = "0x567CFC0", VA = "0x567DFC0")]
			get
			{
				// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_ReadingHeader): clean
				return this.ExpectedMessageBytes == 0;
			}
		}

		[Token(Token = "0x17000094")]
		public bool ReadingMessage
		{
			[Token(Token = "0x60002C1")]
			[Address(RVA = "0x567DFE0", Offset = "0x567CFE0", VA = "0x567DFE0")]
			get
			{
				// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_ReadingMessage): clean
				return this.ExpectedMessageBytes != 0;
			}
		}

		[Token(Token = "0x17000095")]
		public byte[] CurrentBuffer
		{
			[Token(Token = "0x60002C2")]
			[Address(RVA = "0x567D850", Offset = "0x567C850", VA = "0x567D850")]
			get
			{
				// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_CurrentBuffer): 1 lines keep C-only constructs
				return (&this.HeaderBuffer)[(ulong)(this.ExpectedMessageBytes != 0) * 2];
			}
		}

		[Token(Token = "0x17000096")]
		public int CurrentOffset
		{
			[Token(Token = "0x60002C3")]
			[Address(RVA = "0x567D870", Offset = "0x567C870", VA = "0x567D870")]
			get
			{
				// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_CurrentOffset): 2 lines keep C-only constructs
				int piVar1;

				piVar1 = &this.ReceivedMessageBytes;
				if (this.ExpectedMessageBytes == 0) {
					piVar1 = &this.ReceivedHeaderBytes;
				}
				return *piVar1;
			}
		}

		[Token(Token = "0x17000097")]
		public int CurrentExpected
		{
			[Token(Token = "0x60002C4")]
			[Address(RVA = "0x567D890", Offset = "0x567C890", VA = "0x567D890")]
			get
			{
				// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_CurrentExpected): clean
				int iVar1;
				int iVar2;

				iVar1 = this.ExpectedMessageBytes;
				if (iVar1 != 0) {
				}
				return iVar2;
			}
		}

		[Token(Token = "0x60002BF")]
		[Address(RVA = "0x567D7F0", Offset = "0x567C7F0", VA = "0x567D7F0")]
		public ReceiveContext(Socket socket, byte[] headerBuffer, byte[] messageBuffer)
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$.ctor): clean
			base();
			this.HeaderBuffer = headerBuffer;
			this.MessageBuffer = messageBuffer;
			this.workSocket = socket;
			return;
		}

		[Token(Token = "0x60002C5")]
		[Address(RVA = "0x567DFD0", Offset = "0x567CFD0", VA = "0x567DFD0")]
		public void Reset()
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$Reset): clean
			this.ReceivedHeaderBytes = 0;
			this.ExpectedMessageBytes = 0;
			this.ReceivedMessageBytes = 0;
			return;
		}
	}

	[Token(Token = "0x40001F4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	private Socket sock;

	[Token(Token = "0x40001F5")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	private readonly object syncer;

	[Token(Token = "0x60002B5")]
	[Address(RVA = "0x567C320", Offset = "0x567B320", VA = "0x567C320")]
	[Preserve]
	public SocketTcpAsync(PeerBase npeer)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$.ctor): clean
		String message;
		bool bVar3;
		object pIVar4;

		pIVar4 = new object();
		this.syncer = pIVar4;
		base(npeer);
		bVar3 = this.ReportDebugOfLevel(3);
		if (bVar3) {
			pIVar4 = (object)this.Listener;
			message = "SocketTcpAsync, .Net, Unity.";
			if (pIVar4 == null) {
				throw new NullReferenceException();
			}
			pIVar4.DebugReturn(3, message);
		}
		this.PollReceive = false;
		return;
	}

	[Token(Token = "0x60002B6")]
	[Address(RVA = "0x567C460", Offset = "0x567B460", VA = "0x567C460", Slot = "1")]
	~SocketTcpAsync()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$Finalize): 2 lines keep C-only constructs
		SocketTcpAsync local_20;
		SocketTcpAsync* local_10;

		local_10 = &local_20;
		local_20 = this;
		this.Dispose();
		local_20.Finalize();
		return;
	}

	[Token(Token = "0x60002B7")]
	[Address(RVA = "0x567C4F0", Offset = "0x567B4F0", VA = "0x567C4F0", Slot = "8")]
	public void Dispose()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$Dispose): clean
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

	[Token(Token = "0x60002B8")]
	[Address(RVA = "0x567C600", Offset = "0x567B600", VA = "0x567C600", Slot = "4")]
	public override bool Connect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$Connect): 4 lines keep C-only constructs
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
			__this_00 = new ThreadStart((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_DnsAndConnect);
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

	[Token(Token = "0x60002B9")]
	[Address(RVA = "0x567C780", Offset = "0x567B780", VA = "0x567C780", Slot = "5")]
	public override bool Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$Disconnect): 3 lines keep C-only constructs
		Socket __this_00;
		bool bVar1;
		bool bStack_41;
		object pIStack_40;
		bool pbStack_30;
		object* ppIStack_28;

		bVar1 = this.ReportDebugOfLevel(3);
		if (bVar1) {
			this.EnqueueDebugReturn(3, "SocketTcpAsync.Disconnect()");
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

	[Token(Token = "0x60002BA")]
	[Address(RVA = "0x567C9A0", Offset = "0x567B9A0", VA = "0x567C9A0", Slot = "6")]
	public override PhotonSocketError Send(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$Send): clean
		Socket __this_00;
		int iVar1;

		__this_00 = this.sock;
		if ((__this_00 != null) && (__this_00.is_connected == true)) {
			__this_00.Send(data, 0, length, 0);
		}
		return iVar1;
	}

	[Token(Token = "0x60002BB")]
	[Address(RVA = "0x567CD40", Offset = "0x567BD40", VA = "0x567CD40", Slot = "7")]
	public override PhotonSocketError Receive(out byte[] data)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$Receive): clean
		*data = null;
		return 2;
	}

	[Token(Token = "0x60002BC")]
	[Address(RVA = "0x567CD60", Offset = "0x567BD60", VA = "0x567CD60")]
	internal void DnsAndConnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$DnsAndConnect): 9 lines keep C-only constructs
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
					if ((pSVar7 != null) && (pSVar7.is_connected != false)) goto label_0577d305;
					uVar10 = uVar10 + 1;
					uVar1 = (uint)pSVar5.Length;
					uVar6 = (ulong)uVar1;
				} while ((long)uVar10 < (long)(int)uVar1);
			}
			pSVar7 = *targetAddress;
			if (pSVar7 != null) {
	label_0577d305: ;
				if (pSVar7.is_connected != false) {
					this._AddressResolvedAsIpv6_k__BackingField = pSVar7.addressFamily == 0x17;
					pSVar8 = pSVar7.RemoteEndPoint;
					if (pSVar8 != null) {
						pSVar9 = (String)pSVar8.ToString();
						IPhotonSocket._ServerIpAddress_k__BackingField = pSVar9;
						this._State_k__BackingField = 2;
						pEVar2 = this.peerBase;
						if (pEVar2 != null) {
							(*(pEVar2.klass.vtable)._10_unknown.methodPtr)();
							this.ReceiveAsync(null);
							return;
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

	[Token(Token = "0x60002BD")]
	[Address(RVA = "0x567D490", Offset = "0x567C490", VA = "0x567D490")]
	private void ReceiveAsync([Optional] ReceiveContext context)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$ReceiveAsync): 5 lines keep C-only constructs
		int iVar1;
		Socket pSVar2;
		uint length;
		Byte[] pSVar3;
		Byte[] pSVar4;
		AsyncCallback __this_00;
		int piVar5;
		int iVar6;

		if (context == null) {
			pSVar2 = this.sock;
			pSVar3 = (Byte[])new byte[9];
			length = this.MTU;
			pSVar4 = (Byte[])new byte[length];
			context = new SocketTcpAsync.ReceiveContext();
			context.HeaderBuffer = pSVar3;
			context.MessageBuffer = pSVar4;
			context.workSocket = pSVar2;
		}
		iVar1 = context.ExpectedMessageBytes;
		iVar6 = 9;
		if (iVar1 != 0) {
			iVar6 = iVar1;
		}
		pSVar2 = this.sock;
		piVar5 = &context.ReceivedMessageBytes;
		if (iVar1 == 0) {
			piVar5 = &context.ReceivedHeaderBytes;
		}
		pSVar3 = (&context.HeaderBuffer)[(ulong)(iVar1 != 0) * 2];
		iVar1 = *piVar5;
		__this_00 = new AsyncCallback((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync);
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.BeginReceive(pSVar3, iVar1, iVar6 - iVar1, 0, __this_00, (object)context);
		return;
	}

	[Token(Token = "0x60002BE")]
	[Address(RVA = "0x567D8A0", Offset = "0x567C8A0", VA = "0x567D8A0")]
	private void ReceiveAsync(IAsyncResult ar)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SocketTcpAsync.c (ExitGames.Client.Photon.SocketTcpAsync$$ReceiveAsync): 17 lines keep C-only constructs
		byte bVar1;
		int iVar2;
		Socket __this_00;
		int iVar5;
		SocketTcpAsync.ReceiveContext context;
		int piVar7;
		Byte[] pSVar8;
		Il2CppClass klass;
		SocketException __this_01;
		MethodInfo pMVar9;
		uint uVar10;
		uint uVar12;
		MethodInfo extraout_RDX;
		uint length;
		Byte[] inBuffer;
		Byte[]* targetAddress;

		iVar2 = this._State_k__BackingField;
		if ((iVar2 == 0) || (iVar2 == 3)) {
			return;
		}
		__this_00 = this.sock;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		iVar5 = __this_00.EndReceive(ar);
		if (iVar5 == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(SocketException));
			__this_01 = (SocketException)il2cpp_codegen_object_new(klass);
			__this_01 = new SocketException(0x2746);
			pMVar9 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync);
			throw (object)__this_01;
		}
		if (ar != null) {
			context = (SocketTcpAsync.ReceiveContext)ar.get_AsyncState();
			if (context != null) {
				bVar1 = (typeof(SocketTcpAsync.ReceiveContext)._2).typeHierarchyDepth;
				if (((context.klass._2).typeHierarchyDepth < bVar1) ||((context.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(SocketTcpAsync.ReceiveContext))) {
					throw new InvalidCastException();
				}
				uVar12 = context.ExpectedMessageBytes;
				pMVar9 = (MethodInfo)(ulong)uVar12;
				piVar7 = &context.ReceivedMessageBytes;
				if (uVar12 == 0) {
					piVar7 = &context.ReceivedHeaderBytes;
				}
				uVar10 = 9;
				if (uVar12 != 0) {
					uVar10 = uVar12;
				}
				if (*piVar7 + iVar5 == uVar10) {
					if (uVar12 == 0) {
						inBuffer = context.HeaderBuffer;
						if (inBuffer == null) goto label_0577df7a;
						pMVar9 = (MethodInfo)inBuffer.Length;
						uVar12 = (uint)pMVar9;
						if (uVar12 == 0) {
	label_0577dba2: ;
							throw new IndexOutOfRangeException();
						}
						if (inBuffer[0] != 0xf0) {
							if ((((1 < uVar12) && (uVar12 != 2)) && (3 < uVar12)) && (uVar12 != 4)) {
								length = (((uint)inBuffer[3] << 8 |(uint)inBuffer[2] << 0x10 | (uint)inBuffer[1] << 0x18) +(uint)inBuffer[4]) - 7;
								context.ExpectedMessageBytes = length;
								pSVar8 = context.MessageBuffer;
								if (pSVar8 == null) goto label_0577df7a;
								targetAddress = &context.MessageBuffer;
								if ((int)pSVar8.Length < (int)length) {
									pSVar8 = (Byte[])new byte[length];
									*targetAddress = pSVar8;
									pSVar8 = *targetAddress;
									pMVar9 = (MethodInfo)inBuffer.Length;
								}
								if (((ulong)pMVar9 & 0xfffffff8) != 0) {
									if (pSVar8 == null) goto label_0577df7a;
									if (((int)pSVar8.Length != 0) &&(pSVar8[0] = inBuffer[7], 8 < (uint)inBuffer.Length)) {
										pSVar8 = *targetAddress;
										if (pSVar8 == null) goto label_0577df7a;
										if ((pSVar8.Length & 0xfffffffe) != 0) {
											pSVar8[1] = inBuffer[8];
											context.ReceivedMessageBytes = 2;
											goto label_0577db41;
										}
									}
								}
							}
							goto label_0577dba2;
						}
					}
					else {
						inBuffer = context.MessageBuffer;
					}
					this.HandleReceivedDatagram(inBuffer, (int32_t)pMVar9, true);
					context.ReceivedHeaderBytes = 0;
					context.ExpectedMessageBytes = 0;
					context.ReceivedMessageBytes = 0;
					pMVar9 = extraout_RDX;
				}
				else if (uVar12 == 0) {
					piVar7 = &context.ReceivedHeaderBytes;
					*piVar7 = *piVar7 + iVar5;
				}
				else {
					piVar7 = &context.ReceivedMessageBytes;
					*piVar7 = *piVar7 + iVar5;
				}
	label_0577db41: ;
				this.ReceiveAsync(context);
				return;
			}
		}
	label_0577df7a: ;
		throw new NullReferenceException();
	}
}
