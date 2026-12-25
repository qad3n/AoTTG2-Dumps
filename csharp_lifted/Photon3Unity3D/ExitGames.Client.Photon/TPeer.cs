// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.TPeer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/TPeer.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200004C")]
internal class TPeer : PeerBase
{
	[Token(Token = "0x4000211")]
	internal const int TCP_HEADER_BYTES = 7;

	[Token(Token = "0x4000212")]
	internal const int MSG_HEADER_BYTES = 2;

	[Token(Token = "0x4000213")]
	public const int ALL_HEADER_BYTES = 9;

	[Token(Token = "0x4000214")]
	[FieldOffset(Offset = "0x120")]
	private Queue<StreamBuffer> incomingList;

	[Token(Token = "0x4000215")]
	[FieldOffset(Offset = "0x128")]
	internal List<StreamBuffer> outgoingStream;

	[Token(Token = "0x4000216")]
	[FieldOffset(Offset = "0x130")]
	private int lastPingResult;

	[Token(Token = "0x4000217")]
	[FieldOffset(Offset = "0x138")]
	private byte[] pingRequest;

	[Token(Token = "0x4000218")]
	[FieldOffset(Offset = "0x0")]
	internal static readonly byte[] tcpFramedMessageHead;

	[Token(Token = "0x4000219")]
	[FieldOffset(Offset = "0x8")]
	internal static readonly byte[] tcpMsgHead;

	[Token(Token = "0x400021A")]
	[FieldOffset(Offset = "0x140")]
	protected internal bool DoFraming;

	[Token(Token = "0x1700009F")]
	internal override int QueuedIncomingCommandsCount
	{
		[Token(Token = "0x6000321")]
		[Address(RVA = "0x56869C0", Offset = "0x56859C0", VA = "0x56869C0", Slot = "4")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$get_QueuedIncomingCommandsCount): clean
			Queue<StreamBuffer> pSVar1;

			pSVar1 = this.incomingList;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			return pSVar1._size;
		}
	}

	[Token(Token = "0x170000A0")]
	internal override int QueuedOutgoingCommandsCount
	{
		[Token(Token = "0x6000322")]
		[Address(RVA = "0x5686A00", Offset = "0x5685A00", VA = "0x5686A00", Slot = "5")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$get_QueuedOutgoingCommandsCount): clean
			return this.outgoingCommandsInStream;
		}
	}

	[Token(Token = "0x6000323")]
	[Address(RVA = "0x5686A10", Offset = "0x5685A10", VA = "0x5686A10")]
	internal TPeer()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$.ctor): 2 lines keep C-only constructs
		Queue<StreamBuffer> __this_00;
		Byte[] pSVar1;

		if (Il2CppMethodInitialized_075449f6 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor) ;
			Il2CppMethodInitialized_075449f6 = true;
		}
		__this_00 = il2cpp_codegen_object_new(typeof(Queue<StreamBuffer>)) ;
		__this_00 = new Queue<object>(0x20);
		this.incomingList = __this_00;
		pSVar1 = (Byte[])new byte[5];
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar1.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar1[0] = 0xf0;
		this.pingRequest = pSVar1;
		this.DoFraming = true;
		base();
		this.TrafficPackageHeaderSize = 0;
		return;
	}

	[Token(Token = "0x6000324")]
	[Address(RVA = "0x5686B20", Offset = "0x5685B20", VA = "0x5686B20", Slot = "14")]
	internal override bool IsTransportEncrypted()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$IsTransportEncrypted): clean
		return this.usedTransportProtocol == 5;
	}

	[Token(Token = "0x6000325")]
	[Address(RVA = "0x5686B30", Offset = "0x5685B30", VA = "0x5686B30", Slot = "8")]
	internal override void Reset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$Reset): 2 lines keep C-only constructs
		PhotonPeer pEVar1;
		Byte[] pSVar2;
		int iVar3;
		Queue<StreamBuffer> __this_00;

		if (Il2CppMethodInitialized_075449f7 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor) ;
			Il2CppMethodInitialized_075449f7 = true;
		}
		this.Reset();
		pEVar1 = this.photonPeer;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pSVar2 = pEVar1.PayloadEncryptionSecret;
		if ((pSVar2 != null) && (this.usedTransportProtocol != 5)) {
			this.InitEncryption(pSVar2);
		}
		__this_00 = il2cpp_codegen_object_new(typeof(Queue<StreamBuffer>)) ;
		__this_00 = new Queue<object>(0x20);
		this.incomingList = __this_00;
		iVar3 = this.timeInt;
		this.timestampOfLastReceive = iVar3;
		return;
	}

	[Token(Token = "0x6000326")]
	[Address(RVA = "0x5686C00", Offset = "0x5685C00", VA = "0x5686C00", Slot = "9")]
	internal override bool Connect(string serverAddress, string proxyServerAddress, string appID, object photonToken)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$Connect): 1 lines keep C-only constructs
		uint uVar1;
		IPhotonSocket pEVar2;
		bool bVar3;
		List<StreamBuffer> __this_00;
		ExitGames_Client_Photon_TPeer_StaticFields pEVar4;
		String pSVar5;

		__this_00 = new List<StreamBuffer>();
		this.outgoingStream = __this_00;
		uVar1 = (typeof(TPeer)._2).cctor_finished_or_no_cctor;
		if (this.DoFraming == false) {
			if (uVar1 == 0) {
			}
			pEVar4 = (ExitGames_Client_Photon_TPeer_StaticFields)&TPeer.tcpMsgHead;
		}
		else {
			if (uVar1 == 0) {
			}
			pEVar4 = typeof(TPeer).static_fields;
		}
		this.messageHeader = pEVar4.tcpFramedMessageHead;
		if ((this.usedTransportProtocol & 0xfe) == 4) {
			pEVar2 = this.PhotonSocket;
			pSVar5 = this.PepareWebSocketUrl(serverAddress, appID, photonToken);
			if (pEVar2 == null) goto label_05786d46;
			pEVar2.ConnectAddress = pSVar5;
		}
		pEVar2 = this.PhotonSocket;
		if (pEVar2 != null) {
			bVar3 = pEVar2.Connect();
			if (bVar3) {
				this.peerConnectionState = 1;
			}
			return bVar3;
		}
	label_05786d46: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000327")]
	[Address(RVA = "0x5686D50", Offset = "0x5685D50", VA = "0x5686D50", Slot = "10")]
	public override void OnConnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$OnConnect): clean
		int iVar1;
		Byte[] data;

		iVar1 = this.timeInt;
		this.lastPingResult = iVar1;
		if ((this.DoFraming != false) || (this.PhotonToken != null)) {
			data = this.WriteInitRequest();
			this.EnqueueInit(data);
		}
		this.SendOutgoingCommands();
		return;
	}

	[Token(Token = "0x6000328")]
	[Address(RVA = "0x5686FA0", Offset = "0x5685FA0", VA = "0x5686FA0", Slot = "11")]
	internal override void Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$Disconnect): clean
		String message;
		byte uVar3;
		object obj;

		if ((this.peerConnectionState & 0xfb) == 0) {
			return;
		}
		uVar3 = this.debugOut;
		if (4 < uVar3) {
			obj = (object)this.Listener;
			message = "TPeer.Disconnect()";
			if (obj == null) {
				throw new NullReferenceException();
			}
			obj.DebugReturn(5, message);
		}
		this.StopConnection();
		return;
	}

	[Token(Token = "0x6000329")]
	[Address(RVA = "0x56870A0", Offset = "0x56860A0", VA = "0x56870A0", Slot = "12")]
	internal override void StopConnection()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$StopConnection): 2 lines keep C-only constructs
		IPhotonSocket pEVar1;
		Queue<StreamBuffer> __this_00;
		bool bStack_39;
		Queue<StreamBuffer> pSStack_38;
		bool pbStack_28;
		Queue<StreamBuffer>* ppSStack_20;

		this.peerConnectionState = 4;
		pEVar1 = this.PhotonSocket;
		if (pEVar1 != null) {
			pEVar1.Disconnect();
		}
		pSStack_38 = this.incomingList;
		bStack_39 = false;
		pbStack_28 = &bStack_39;
		ppSStack_20 = &pSStack_38;
		Monitor.Enter((object)pSStack_38, pbStack_28);
		__this_00 = this.incomingList;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Clear();
		if (bStack_39 != false) {
			Monitor.Exit((object)pSStack_38);
		}
		this.peerConnectionState = 0;
		this.EnqueueStatusCallback(0x401);
		return;
	}

	[Token(Token = "0x600032A")]
	[Address(RVA = "0x56871D0", Offset = "0x56861D0", VA = "0x56871D0", Slot = "13")]
	internal override void FetchServerTimestamp()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$FetchServerTimestamp): 1 lines keep C-only constructs
		byte uVar3;
		object obj;
		String pSVar4;
		Enum local_30;

		if ((this.peerConnectionState == 3) && (this.ApplicationIsInitialized != false)) {
			this.SendPing();
			this.serverTimeOffsetIsAvailable = false;
		}
		else {
			uVar3 = this.debugOut;
			if (2 < uVar3) {
				obj = (object)this.Listener;
				local_30.klass = (Enum)typeof(ConnectionStateValue);
				local_30.monitor = (IntPtr)0xffffffffffffffff;
				pSVar4 = local_30.ToString();
				pSVar4 = String.Concat("FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ", pSVar4);
				if (obj == null) {
					throw new NullReferenceException();
				}
				obj.DebugReturn(3, pSVar4);
			}
		}
		return;
	}

	[Token(Token = "0x600032B")]
	[Address(RVA = "0x5686DA0", Offset = "0x5685DA0", VA = "0x5686DA0")]
	private void EnqueueInit(byte[] data)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$EnqueueInit): 9 lines keep C-only constructs
		int piVar1;
		int count;
		il2cpp_array_size_t iVar2;
		bool bVar3;
		ulong in_RAX;
		StreamBuffer __this_00;
		Byte[] pSVar4;
		TrafficStats pEVar5;
		int iVar6;
		uint uVar7;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (data != null) {
			iVar2 = data.Length;
			__this_00 = new StreamBuffer();
			pSVar4 = (Byte[])new byte[(int)iVar2 + 0x20];
			__this_00.buf = pSVar4;
			pSVar4 = (Byte[])new byte[7];
			if (pSVar4 != null) {
				uVar7 = (uint)pSVar4.Length;
				if ((uVar7 == 0) || (pSVar4[0] = 0xfb, uVar7 < 7)) {
					throw new IndexOutOfRangeException();
				}
				pSVar4[6] = 1;
				uStack_38 = CONCAT44(1, (undefined4)uStack_38);
				if ((typeof(Protocol)._2).cctor_finished_or_no_cctor == 0) {
					uVar7 = (uint)pSVar4.Length;
				}
				Protocol.Serialize(uVar7 + (int)data.Length, pSVar4, (int)((long)&uStack_38 + 4));
				count = (int)pSVar4.Length;
				iVar6 = __this_00.pos + count;
				__this_00.CheckSize(iVar6);
				if (__this_00.len < iVar6) {
					__this_00.len = iVar6;
				}
				Buffer.BlockCopy((Array)pSVar4, 0, (Array)__this_00.buf, __this_00.pos, count);
				__this_00.pos = iVar6;
				uVar7 = (uint)data.Length;
				iVar6 = iVar6 + uVar7;
				__this_00.CheckSize(iVar6);
				if (__this_00.len < iVar6) {
					__this_00.len = iVar6;
				}
				Buffer.BlockCopy((Array)data, 0, (Array)__this_00.buf, __this_00.pos, uVar7);
				__this_00.pos = iVar6;
				bVar3 = this.TrafficStatsEnabled;
				if (bVar3) {
					pEVar5 = this.TrafficStatsOutgoing;
					if (pEVar5 == null) goto label_05786f87;
					piVar1 = &pEVar5._ControlCommandBytes_k__BackingField;
					*piVar1 = *piVar1 + __this_00.len;
					piVar1 = &pEVar5._ControlCommandCount_k__BackingField;
					*piVar1 = *piVar1 + 1;
				}
				this.EnqueueMessageAsPayload(1, __this_00, 0);
				return;
			}
		}
	label_05786f87: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600032C")]
	[Address(RVA = "0x5687860", Offset = "0x5686860", VA = "0x5687860", Slot = "19")]
	internal override bool DispatchIncomingCommands()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$DispatchIncomingCommands): 7 lines keep C-only constructs
		Queue<PeerBase.MyAction> __this_00;
		Queue<StreamBuffer> __this_01;
		bool bVar1;
		int iVar2;
		int iVar3;
		PeerBase.MyAction __this_02;
		object pIVar4;
		StreamBuffer buff;
		int iVar5;
		Queue<PeerBase.MyAction>* ppSVar6;
		int iVar7;
		bool bStack_5a;
		bool bStack_59;
		Queue<PeerBase.MyAction> pSStack_58;
		Queue<PeerBase.MyAction> pSStack_50;
		bool pbStack_40;
		Queue<PeerBase.MyAction>* ppSStack_38;

		pSStack_50 = null;
		pSStack_58 = null;
		bStack_5a = false;
		if (this.peerConnectionState == 3) {
			iVar2 = this.timeInt;
			iVar7 = this.timestampOfLastReceive;
			iVar3 = this.DisconnectTimeout;
			if (iVar3 < iVar2 - iVar7) {
				this.EnqueueStatusCallback(0x410);
				__this_02 = il2cpp_codegen_object_new(typeof(PeerBase.MyAction)) ;
				__this_02 = new PeerBase.MyAction((object)this, (intptr_t)(this.klass.vtable)._11_Disconnect.method);
				this.EnqueueActionForDispatch(__this_02);
			}
		}
		pIVar4 = null;
		ppSVar6 = &pSStack_50;
		while(true) {
			pSStack_50 = this.ActionQueue;
			bStack_59 = false;
			pbStack_40 = &bStack_59;
			Monitor.Enter((object)pSStack_50, ref bStack_59);
			__this_00 = this.ActionQueue;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			if (__this_00._size < 1) {
				iVar7 = 8;
			}
			else {
				pIVar4 = __this_00.Dequeue();
				iVar7 = 9;
			}
			if (bStack_59 != false) {
				Monitor.Exit((object)pSStack_50);
			}
			if ((iVar7 != 0) && (iVar7 != 9)) break;
			if (pIVar4 == null) {
	label_05787b54: ;
				throw new NullReferenceException();
			}
			(*pIVar4[1].monitor)(pIVar4[4].klass,pIVar4[2].monitor);
		}
		if (iVar7 == 8) {
			pSStack_58 = (Queue<PeerBase.MyAction>)this.incomingList;
			bStack_5a = false;
			pbStack_40 = &bStack_5a;
			ppSStack_38 = &pSStack_58;
			Monitor.Enter((object)pSStack_58, pbStack_40);
			__this_01 = this.incomingList;
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			if (__this_01._size < 1) {
				iVar5 = 0xb;
				iVar7 = 0xb;
				buff = null;
			}
			else {
				buff = __this_01.Dequeue();
				iVar5 = 0xc;
				iVar7 = 0xc;
			}
			if (bStack_5a != false) {
				Monitor.Exit((object)pSStack_58);
				iVar7 = iVar5;
			}
			if ((iVar7 == 0xc) || (iVar7 == 0)) {
				if (buff == null) goto label_05787b54;
				this.ByteCountCurrentDispatch = buff.len + 3;
				bVar1 = this.DeserializeMessageAndCallback(buff);
				ppSVar6 = (Queue<PeerBase.MyAction>*)(ulong)bVar1;
				PeerBase.MessageBufferPoolPut(buff);
			}
			else {
				ppSVar6 = null;
			}
		}
		return (bool)((byte)ppSVar6 & 1);
	}

	[Token(Token = "0x600032D")]
	[Address(RVA = "0x5687BD0", Offset = "0x5686BD0", VA = "0x5687BD0", Slot = "16")]
	internal override bool SendOutgoingCommands()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$SendOutgoingCommands): 4 lines keep C-only constructs
		int piVar1;
		IPhotonSocket __this_00;
		bool bVar2;
		bool bVar3;
		int iVar4;
		int iVar5;
		StreamBuffer buff;
		List<StreamBuffer> pSVar6;
		int iVar7;
		int iVar8;
		bool bStack_51;
		List<StreamBuffer> pSStack_50;
		bool pbStack_40;
		List<StreamBuffer>* ppSStack_38;

		if (this.peerConnectionState == 0) {
		}
		else {
			__this_00 = this.PhotonSocket;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			bVar3 = __this_00.Connected;
			if (bVar3) {
				iVar4 = this.timeInt;
				this.timeLastSendOutgoing = iVar4;
				iVar4 = this.timeInt;
				iVar8 = this.lastPingResult;
				iVar5 = this.timePingInterval;
				if (iVar5 < iVar4 - iVar8) {
					this.SendPing();
				}
				pSStack_50 = this.outgoingStream;
				bStack_51 = false;
				pbStack_40 = &bStack_51;
				ppSStack_38 = &pSStack_50;
				Monitor.Enter((object)pSStack_50, pbStack_40);
				pSVar6 = this.outgoingStream;
				if (pSVar6 == null) {
	label_05787e38: ;
					throw new NullReferenceException();
				}
				if (pSVar6._size < 1) {
					iVar4 = 0;
					iVar8 = 0;
					pSVar6 = this.outgoingStream;
				}
				else {
					iVar7 = 0;
					iVar5 = 0;
					do {
						iVar8 = iVar5;
						buff = pSVar6.get_Item(iVar8);
						if (buff == null) {
							throw new NullReferenceException();
						}
						iVar4 = this.SendData(buff.buf, buff.len) ;
						if (iVar4 == 4) {
							iVar4 = 4;
							pSVar6 = this.outgoingStream;
							if (pSVar6 != null) goto label_05787d9d;
							goto label_05787e33;
						}
						iVar7 = iVar7 + buff.len;
						if (iVar4 != 5) {
							PeerBase.MessageBufferPoolPut(buff);
						}
						iVar5 = this.mtu;
						if ((iVar5 <= iVar7) || (iVar4 == 5)) break;
						pSVar6 = this.outgoingStream;
						if (pSVar6 == null) goto label_05787e38;
						iVar5 = iVar8 + 1;
					} while (iVar8 + 1 < pSVar6._size);
					iVar8 = iVar8 + 1;
					pSVar6 = this.outgoingStream;
				}
				if (pSVar6 == null) {
	label_05787e33: ;
					throw new NullReferenceException();
				}
	label_05787d9d: ;
				pSVar6.RemoveRange(0, iVar8);
				piVar1 = &this.outgoingCommandsInStream;
				*piVar1 = *piVar1 - iVar8;
				if (iVar4 - 6U < 0xfffffffe) {
					pSVar6 = this.outgoingStream;
					if (pSVar6 == null) {
						throw new NullReferenceException();
					}
					bVar2 = 0 < pSVar6._size;
				}
				else {
				}
				if (bStack_51 != false) {
					Monitor.Exit((object)pSStack_50);
				}
			}
		}
		return bVar2;
	}

	[Token(Token = "0x600032E")]
	[Address(RVA = "0x5688140", Offset = "0x5687140", VA = "0x5688140", Slot = "17")]
	internal override bool SendAcksOnly()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$SendAcksOnly): clean
		int iVar1;
		IPhotonSocket __this_00;
		bool bVar2;
		int iVar3;
		int iVar4;

		__this_00 = this.PhotonSocket;
		if (__this_00 != null) {
			bVar2 = __this_00.Connected;
			if ((bVar2) && (this.peerConnectionState == 3)) {
				iVar3 = this.timeInt;
				iVar1 = this.lastPingResult;
				iVar4 = this.timePingInterval;
				if (iVar4 < iVar3 - iVar1) {
					this.SendPing();
				}
			}
		}
		return false;
	}

	[Token(Token = "0x600032F")]
	[Address(RVA = "0x56881A0", Offset = "0x56871A0", VA = "0x56881A0", Slot = "15")]
	internal override bool EnqueuePhotonMessage(StreamBuffer opBytes, SendOptions sendParams)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$EnqueuePhotonMessage): clean
		bool bVar1;

		bVar1 = this.EnqueueMessageAsPayload(sendParams.DeliveryMode, opBytes, sendParams.Channel);
		return bVar1;
	}

	[Token(Token = "0x6000330")]
	[Address(RVA = "0x5687510", Offset = "0x5686510", VA = "0x5687510")]
	internal bool EnqueueMessageAsPayload(DeliveryMode deliveryMode, StreamBuffer opMessage, byte channelId)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$EnqueueMessageAsPayload): 19 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		int value;
		uint uVar4;
		int iVar5;
		Byte[] target;
		List<StreamBuffer> __this_00;
		StreamBuffer[] pEVar6;
		bool bVar7;
		TrafficStats pEVar8;
		TrafficStatsGameLevel pEVar9;
		Il2CppClass pIVar10;
		object actualValue;
		ArgumentOutOfRangeException __this_01;
		String paramName;
		MethodInfo pMVar11;
		byte uVar12;
		bool local_55;
		int local_54;
		List<StreamBuffer> local_50;
		int[] local_48 = new int[2];
		bool local_40;
		List<StreamBuffer>* local_38;

		local_54 = 0;
		local_50 = null;
		local_55 = false;
		if (opMessage == null) {
			return false;
		}
		if (this.DoFraming != false) {
			target = opMessage.buf;
			local_54 = 1;
			value = opMessage.len;
			Protocol.Serialize(value, target, ref local_54);
			if (target == null) goto label_05787795;
			uVar4 = (uint)target.Length;
			if (uVar4 < 6) goto label_05787790;
			target[5] = channelId;
			switch(deliveryMode) {
			case 0:
				if (uVar4 < 7) goto label_05787790;
				uVar12 = 0;
				goto label_05787617;
			case 1:
				uVar12 = 1;
				break;
			case 2:
				uVar12 = 2;
				break;
			case 3:
				uVar12 = 3;
				break;
			default: ;
				local_48[0] = deliveryMode;
				pIVar10 = il2cpp_codegen_get_runtime_metadata(&typeof(DeliveryMode));
				actualValue = (object)local_48;
				pIVar10 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				__this_01 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar10);
				paramName = il2cpp_codegen_get_runtime_metadata(&"DeliveryMode");
				__this_01 = new ArgumentOutOfRangeException(paramName, actualValue, null);
				pMVar11 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_TPeer_EnqueueMessageAsPayload);
				throw (object)__this_01;
			}
			if (uVar4 < 7) {
	label_05787790: ;
				throw new IndexOutOfRangeException();
			}
	label_05787617: ;
			target[6] = uVar12;
		}
		local_50 = this.outgoingStream;
		local_55 = false;
		local_48[0] = 0;
		local_48[1] = 0;
		local_40 = &local_55;
		local_38 = &local_50;
		Monitor.Enter((object)local_50, local_40);
		__this_00 = this.outgoingStream;
		if (__this_00 == null) {
	label_0578778b: ;
			throw new NullReferenceException();
		}
		piVar1 = &__this_00._version;
		*piVar1 = *piVar1 + 1;
		pEVar6 = __this_00._items;
		if (pEVar6 == null) goto label_0578778b;
		uVar4 = __this_00._size;
		if (uVar4 < (uint)pEVar6.Length) {
			__this_00._size = uVar4 + 1;
			pEVar6[(int)uVar4] = opMessage;
		}
		else {
			__this_00.AddWithResize((object)opMessage);
		}
		piVar1 = &this.outgoingCommandsInStream;
		*piVar1 = *piVar1 + 1;
		if (local_55 != false) {
			Monitor.Exit((object)local_50);
		}
		iVar5 = opMessage.len;
		this.ByteCountLastOperation = iVar5;
		bVar7 = this.TrafficStatsEnabled;
		if (bVar7) {
			switch(deliveryMode) {
			case 0:
			case 2:
				pEVar8 = this.TrafficStatsOutgoing;
				if (pEVar8 == null) goto label_05787795;
				piVar1 = &pEVar8._UnreliableCommandBytes_k__BackingField;
				*piVar1 = *piVar1 + iVar5;
				piVar1 = &pEVar8._UnreliableCommandCount_k__BackingField;
				*piVar1 = *piVar1 + 1;
				break;
			case 1:
			case 3:
				pEVar8 = this.TrafficStatsOutgoing;
				if (pEVar8 == null) goto label_05787795;
				piVar1 = &pEVar8._ReliableCommandBytes_k__BackingField;
				*piVar1 = *piVar1 + iVar5;
				piVar1 = &pEVar8._ReliableCommandCount_k__BackingField;
				*piVar1 = *piVar1 + 1;
			}
			pEVar9 = this.TrafficStatsGameLevel;
			if (pEVar9 == null) {
	label_05787795: ;
				throw new NullReferenceException();
			}
			uVar2 = pEVar9._OperationByteCount_k__BackingField;
			uVar3 = pEVar9._OperationCount_k__BackingField;
			pEVar9._OperationByteCount_k__BackingField = iVar5 + uVar2;
			pEVar9._OperationCount_k__BackingField = uVar3 + 1;
		}
		return true;
	}

	[Token(Token = "0x6000331")]
	[Address(RVA = "0x5687310", Offset = "0x5686310", VA = "0x5687310")]
	internal void SendPing()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$SendPing): 9 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		bool bVar3;
		int value;
		TrafficStats pEVar4;
		ParameterDictionary __this_00;
		StreamBuffer buff;
		MethodInfo pMVar5;
		Byte[] pSVar6;
		int local_1c;

		value = this.timeInt;
		this.lastPingResult = value;
		if (this.DoFraming != false) {
			local_1c = 1;
			pSVar6 = this.pingRequest;
			Protocol.Serialize(value, pSVar6, ref local_1c);
			bVar3 = this.TrafficStatsEnabled;
			if (bVar3) {
				pEVar4 = this.TrafficStatsOutgoing;
				pSVar6 = this.pingRequest;
				if ((pSVar6 == null) || (pEVar4 == null)) goto label_057874f1;
				uVar2 = (uint)pSVar6.Length;
				piVar1 = &pEVar4._ControlCommandBytes_k__BackingField;
				*piVar1 = *piVar1 + uVar2;
				piVar1 = &pEVar4._ControlCommandCount_k__BackingField;
				*piVar1 = *piVar1 + 1;
			}
			else {
				pSVar6 = this.pingRequest;
				if (pSVar6 == null) goto label_057874f1;
			}
			this.SendData(pSVar6, (int32_t)pSVar6.Length);
			return;
		}
		__this_00 = new ParameterDictionary();
		if (__this_00 != null) {
			__this_00.Add(1, value);
			pMVar5 = (MethodInfo)&g_data_00000006;
			buff = this.SerializeOperationToMessage(PhotonCodes.Ping, __this_00, 6, false);
			if (buff != null) {
				this.SendData(buff.buf, buff.len);
				bVar3 = this.TrafficStatsEnabled;
				if (bVar3) {
					pEVar4 = this.TrafficStatsOutgoing;
					if (pEVar4 == null) goto label_057874f1;
					piVar1 = &pEVar4._ControlCommandBytes_k__BackingField;
					*piVar1 = *piVar1 + buff.len;
					piVar1 = &pEVar4._ControlCommandCount_k__BackingField;
					*piVar1 = *piVar1 + 1;
				}
				PeerBase.MessageBufferPoolPut(buff);
				return;
			}
		}
	label_057874f1: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000332")]
	[Address(RVA = "0x5687EB0", Offset = "0x5686EB0", VA = "0x5687EB0")]
	internal PhotonSocketError SendData(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$SendData): 6 lines keep C-only constructs
		int piVar1;
		long piVar2;
		IPhotonSocket pEVar3;
		bool bVar4;
		int iVar5;
		int iVar6;
		int iVar7;
		TrafficStats pEVar8;
		NetworkSimulationSet __this_00;
		Byte[] dataToSend;

		piVar2 = &this.bytesOut;
		*piVar2 = *piVar2 + (long)length;
		bVar4 = this.TrafficStatsEnabled;
		if (bVar4) {
			pEVar8 = this.TrafficStatsOutgoing;
			if (pEVar8 == null) {
				throw new NullReferenceException();
			}
			piVar1 = &pEVar8._TotalPacketCount_k__BackingField;
			*piVar1 = *piVar1 + 1;
			pEVar8 = this.TrafficStatsOutgoing;
			if (pEVar8 == null) {
				throw new NullReferenceException();
			}
			piVar1 = &pEVar8._TotalCommandsInPackets_k__BackingField;
			*piVar1 = *piVar1 + 1;
		}
		__this_00 = this.NetworkSimulationSettings;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar4 = __this_00.IsSimulationEnabled;
		if (bVar4) {
			dataToSend = (Byte[])new byte[length];
			Buffer.BlockCopy((Array)data, 0, (Array)dataToSend, 0, length) ;
			this.SendNetworkSimulated(dataToSend);
		}
		else {
			iVar5 = this.timeInt;
			pEVar3 = this.PhotonSocket;
			if (pEVar3 == null) {
				throw new NullReferenceException();
			}
			iVar6 = pEVar3.Send(data, length);
			iVar7 = this.timeInt;
			if (this.longestSentCall < iVar7 - iVar5) {
				this.longestSentCall = iVar7 - iVar5;
			}
		}
		return iVar6;
	}

	[Token(Token = "0x6000333")]
	[Address(RVA = "0x56881E0", Offset = "0x56871E0", VA = "0x56881E0", Slot = "18")]
	internal override void ReceiveIncomingCommands(byte[] inbuff, int dataLength)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$ReceiveIncomingCommands): 12 lines keep C-only constructs
		int piVar1;
		long piVar2;
		byte uVar3;
		uint uVar4;
		Queue<StreamBuffer> __this_00;
		bool bVar5;
		byte uVar6;
		int iVar7;
		TrafficStats pEVar8;
		StreamBuffer pEVar9;
		String pSVar10;
		String str3;
		int size;
		bool bStack_4d;
		int iStack_4c;
		Queue<StreamBuffer> pSStack_48;
		bool pbStack_38;
		Queue<StreamBuffer>* ppSStack_30;

		iStack_4c = dataLength;
		if (inbuff == null) {
			uVar6 = this.debugOut;
			if (uVar6 == 0) {
				return;
			}
			this.EnqueueDebugReturn(1, "checkAndQueueIncomingCommands() inBuff: null");
			return;
		}
		iVar7 = this.timeInt;
		this.timestampOfLastReceive = iVar7;
		piVar2 = &this.bytesIn;
		*piVar2 = *piVar2 + (long)(dataLength + 7);
		bVar5 = this.TrafficStatsEnabled;
		if (bVar5) {
			pEVar8 = this.TrafficStatsIncoming;
			if (pEVar8 == null) goto label_05788582;
			piVar1 = &pEVar8._TotalPacketCount_k__BackingField;
			*piVar1 = *piVar1 + 1;
			pEVar8 = this.TrafficStatsIncoming;
			if (pEVar8 == null) goto label_05788582;
			piVar1 = &pEVar8._TotalCommandsInPackets_k__BackingField;
			*piVar1 = *piVar1 + 1;
		}
		uVar4 = (uint)inbuff.Length;
		if (uVar4 == 0) {
	label_0578857d: ;
			throw new IndexOutOfRangeException();
		}
		if (inbuff[0] == 0xf0) {
			pEVar8 = this.TrafficStatsIncoming;
			if (pEVar8 != null) {
				piVar1 = &pEVar8._ControlCommandBytes_k__BackingField;
				*piVar1 = *piVar1 + dataLength;
				piVar1 = &pEVar8._ControlCommandCount_k__BackingField;
				*piVar1 = *piVar1 + 1;
				this.ReadPingResult(inbuff);
				return;
			}
	label_05788582: ;
			throw new NullReferenceException();
		}
		if (inbuff[0] == 0xf3) {
			if ((uVar4 < 2) || (uVar4 == 2)) goto label_0578857d;
			if ((inbuff[1] & 0x7f) == 7) {
				uVar6 = inbuff[2];
				if ((typeof(PhotonCodes)._2).cctor_finished_or_no_cctor == 0) {
					uVar3 = PhotonCodes.Ping;
				}
				else {
					uVar3 = PhotonCodes.Ping;
				}
				if (uVar6 == uVar3) {
					pEVar9 = new StreamBuffer();
					pEVar9.buf = inbuff;
					pEVar9.len = (int32_t)inbuff.Length;
					this.DeserializeMessageAndCallback(pEVar9);
					return;
				}
			}
			pEVar9 = PeerBase.MessageBufferPoolGet();
			if (pEVar9 == null) goto label_05788582;
			size = pEVar9.pos + dataLength;
			pEVar9.CheckSize(size);
			if (pEVar9.len < size) {
				pEVar9.len = size;
			}
			Buffer.BlockCopy((Array)inbuff, 0, (Array)pEVar9.buf, pEVar9.pos, dataLength);
			pEVar9.pos = 0;
			if (pEVar9.len < 0) {
				pEVar9.len = 0;
				pEVar9.CheckSize(0);
			}
			pSStack_48 = this.incomingList;
			bStack_4d = false;
			pbStack_38 = &bStack_4d;
			ppSStack_30 = &pSStack_48;
			Monitor.Enter((object)pSStack_48, pbStack_38);
			__this_00 = this.incomingList;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Enqueue((object)pEVar9);
			if (bStack_4d != false) {
				Monitor.Exit((object)pSStack_48);
			}
		}
		else {
			uVar6 = this.debugOut;
			if ((uVar6 != 0) && (0 < dataLength)) {
				if ((int)inbuff.Length == 0) goto label_0578857d;
				pSVar10 = (inbuff.m_Items).ToString();
				str3 = iStack_4c.ToString();
				pSVar10 = String.Concat("receiveIncomingCommands() MagicNumber should be 0xF0 or 0xF3. Is: ", pSVar10, " dataLength: ", str3);
				this.EnqueueDebugReturn(1, pSVar10);
			}
		}
		return;
	}

	[Token(Token = "0x6000334")]
	[Address(RVA = "0x56885E0", Offset = "0x56875E0", VA = "0x56885E0")]
	private void ReadPingResult(byte[] inbuff)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$ReadPingResult): clean
		int iVar1;
		int iVar2;
		int iStack_2c;
		int[] aiStack_28 = new int[2];

		aiStack_28[0] = 0;
		iStack_2c = 0;
		aiStack_28[1] = 1;
		Protocol.Deserialize(aiStack_28, inbuff, aiStack_28 + 1);
		Protocol.Deserialize(ref iStack_2c, inbuff, aiStack_28 + 1);
		iVar1 = this.timeInt;
		iVar2 = iVar1 - iStack_2c;
		this.lastRoundTripTime = iVar2;
		if (this.serverTimeOffsetIsAvailable == false) {
			this.roundTripTime = iVar2;
		}
		this.UpdateRoundTripTimeAndVariance(iVar2);
		if (this.serverTimeOffsetIsAvailable == false) {
			iVar2 = (this.lastRoundTripTime >> 1) + aiStack_28[0];
			iVar1 = this.timeInt;
			this.serverTimeOffset = iVar2 - iVar1;
			this.serverTimeOffsetIsAvailable = true;
		}
		return;
	}

	[Token(Token = "0x6000335")]
	[Address(RVA = "0x56886C0", Offset = "0x56876C0", VA = "0x56886C0")]
	protected internal void ReadPingResult(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/TPeer.c (ExitGames.Client.Photon.TPeer$$ReadPingResult): 6 lines keep C-only constructs
		int iVar1;
		ParameterDictionary pEVar2;
		int iVar3;
		int iVar4;
		object obj;
		int piVar5;

		if ((operationResponse != null) &&(pEVar2 = operationResponse.Parameters, pEVar2 != null)) {
			obj = pEVar2.get_Item(2);
			if (obj != null) {
				if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
	label_057887b2: ;
					throw new InvalidCastException();
				}
				piVar5 = il2cpp_vm_Object_Unbox(obj);
				pEVar2 = operationResponse.Parameters;
				if (pEVar2 != null) {
					iVar1 = *piVar5;
					obj = pEVar2.get_Item(1);
					if (obj != null) {
						if ((obj.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
							piVar5 = il2cpp_vm_Object_Unbox(obj);
							iVar4 = *piVar5;
							iVar3 = this.timeInt;
							iVar4 = iVar3 - iVar4;
							this.lastRoundTripTime = iVar4;
							if (this.serverTimeOffsetIsAvailable == false) {
								this.roundTripTime = iVar4;
							}
							this.UpdateRoundTripTimeAndVariance(iVar4);
							if (this.serverTimeOffsetIsAvailable == false) {
								iVar4 = this.lastRoundTripTime;
								iVar3 = this.timeInt;
								this.serverTimeOffset = ((iVar4 >> 1) + iVar1) - iVar3;
								this.serverTimeOffsetIsAvailable = true;
							}
							return;
						}
						goto label_057887b2;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/TPeer.c.

	// ExitGames.Client.Photon.TPeer$$.cctor: clean
	static TPeer()
	{
		int iVar1;
		Byte[] pSVar3;

		pSVar3 = (Byte[])new byte[9];
		RuntimeHelpers.InitializeArray((Array)pSVar3, FieldRva_PrivateImplementationDetails_D0707B65D15E1083DE1735661550D02D20F47B8BC1C144D4F7EFFB60924A7CFC);
		TPeer.tcpFramedMessageHead = pSVar3;
		pSVar3 = (Byte[])new byte[2];
		if (pSVar3 == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)pSVar3.Length;
		if ((iVar1 == 0) || (pSVar3[0] = 0xf3, iVar1 == 1)) {
			throw new IndexOutOfRangeException();
		}
		pSVar3[1] = 2;
		TPeer.tcpMsgHead = pSVar3;
		return;
	}
}
