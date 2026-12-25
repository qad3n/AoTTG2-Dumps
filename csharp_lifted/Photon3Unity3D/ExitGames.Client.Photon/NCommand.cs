// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.NCommand
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/NCommand.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200001A")]
internal class NCommand : IComparable<NCommand>
{
	[Token(Token = "0x4000086")]
	internal const byte FV_UNRELIABLE = 0;

	[Token(Token = "0x4000087")]
	internal const byte FV_RELIABLE = 1;

	[Token(Token = "0x4000088")]
	internal const byte FV_UNRELIABLE_UNSEQUENCED = 2;

	[Token(Token = "0x4000089")]
	internal const byte FV_RELIBALE_UNSEQUENCED = 3;

	[Token(Token = "0x400008A")]
	internal const byte CT_NONE = 0;

	[Token(Token = "0x400008B")]
	internal const byte CT_ACK = 1;

	[Token(Token = "0x400008C")]
	internal const byte CT_CONNECT = 2;

	[Token(Token = "0x400008D")]
	internal const byte CT_VERIFYCONNECT = 3;

	[Token(Token = "0x400008E")]
	internal const byte CT_DISCONNECT = 4;

	[Token(Token = "0x400008F")]
	internal const byte CT_PING = 5;

	[Token(Token = "0x4000090")]
	internal const byte CT_SENDRELIABLE = 6;

	[Token(Token = "0x4000091")]
	internal const byte CT_SENDUNRELIABLE = 7;

	[Token(Token = "0x4000092")]
	internal const byte CT_SENDFRAGMENT = 8;

	[Token(Token = "0x4000093")]
	internal const byte CT_SENDUNSEQUENCED = 11;

	[Token(Token = "0x4000094")]
	internal const byte CT_EG_SERVERTIME = 12;

	[Token(Token = "0x4000095")]
	internal const byte CT_EG_SEND_UNRELIABLE_PROCESSED = 13;

	[Token(Token = "0x4000096")]
	internal const byte CT_EG_SEND_RELIABLE_UNSEQUENCED = 14;

	[Token(Token = "0x4000097")]
	internal const byte CT_EG_SEND_FRAGMENT_UNSEQUENCED = 15;

	[Token(Token = "0x4000098")]
	internal const byte CT_EG_ACK_UNSEQUENCED = 16;

	[Token(Token = "0x4000099")]
	internal const int HEADER_UDP_PACK_LENGTH = 12;

	[Token(Token = "0x400009A")]
	internal const int CmdSizeMinimum = 12;

	[Token(Token = "0x400009B")]
	internal const int CmdSizeAck = 20;

	[Token(Token = "0x400009C")]
	internal const int CmdSizeConnect = 44;

	[Token(Token = "0x400009D")]
	internal const int CmdSizeVerifyConnect = 44;

	[Token(Token = "0x400009E")]
	internal const int CmdSizeDisconnect = 12;

	[Token(Token = "0x400009F")]
	internal const int CmdSizePing = 12;

	[Token(Token = "0x40000A0")]
	internal const int CmdSizeReliableHeader = 12;

	[Token(Token = "0x40000A1")]
	internal const int CmdSizeUnreliableHeader = 16;

	[Token(Token = "0x40000A2")]
	internal const int CmdSizeUnsequensedHeader = 16;

	[Token(Token = "0x40000A3")]
	internal const int CmdSizeFragmentHeader = 32;

	[Token(Token = "0x40000A4")]
	internal const int CmdSizeMaxHeader = 36;

	[Token(Token = "0x40000A5")]
	[FieldOffset(Offset = "0x10")]
	internal byte commandFlags;

	[Token(Token = "0x40000A6")]
	[FieldOffset(Offset = "0x11")]
	internal byte commandType;

	[Token(Token = "0x40000A7")]
	[FieldOffset(Offset = "0x12")]
	internal byte commandChannelID;

	[Token(Token = "0x40000A8")]
	[FieldOffset(Offset = "0x14")]
	internal int reliableSequenceNumber;

	[Token(Token = "0x40000A9")]
	[FieldOffset(Offset = "0x18")]
	internal int unreliableSequenceNumber;

	[Token(Token = "0x40000AA")]
	[FieldOffset(Offset = "0x1C")]
	internal int unsequencedGroupNumber;

	[Token(Token = "0x40000AB")]
	[FieldOffset(Offset = "0x20")]
	internal byte reservedByte;

	[Token(Token = "0x40000AC")]
	[FieldOffset(Offset = "0x24")]
	internal int startSequenceNumber;

	[Token(Token = "0x40000AD")]
	[FieldOffset(Offset = "0x28")]
	internal int fragmentCount;

	[Token(Token = "0x40000AE")]
	[FieldOffset(Offset = "0x2C")]
	internal int fragmentNumber;

	[Token(Token = "0x40000AF")]
	[FieldOffset(Offset = "0x30")]
	internal int totalLength;

	[Token(Token = "0x40000B0")]
	[FieldOffset(Offset = "0x34")]
	internal int fragmentOffset;

	[Token(Token = "0x40000B1")]
	[FieldOffset(Offset = "0x38")]
	internal int fragmentsRemaining;

	[Token(Token = "0x40000B2")]
	[FieldOffset(Offset = "0x3C")]
	internal int commandSentTime;

	[Token(Token = "0x40000B3")]
	[FieldOffset(Offset = "0x40")]
	internal byte commandSentCount;

	[Token(Token = "0x40000B4")]
	[FieldOffset(Offset = "0x44")]
	internal int roundTripTimeout;

	[Token(Token = "0x40000B5")]
	[FieldOffset(Offset = "0x48")]
	internal int timeoutTime;

	[Token(Token = "0x40000B6")]
	[FieldOffset(Offset = "0x4C")]
	internal int ackReceivedReliableSequenceNumber;

	[Token(Token = "0x40000B7")]
	[FieldOffset(Offset = "0x50")]
	internal int ackReceivedSentTime;

	[Token(Token = "0x40000B8")]
	[FieldOffset(Offset = "0x54")]
	internal int Size;

	[Token(Token = "0x40000B9")]
	[FieldOffset(Offset = "0x58")]
	internal StreamBuffer Payload;

	[Token(Token = "0x40000BA")]
	[FieldOffset(Offset = "0x60")]
	internal NCommandPool returnPool;

	[Token(Token = "0x1700002A")]
	protected internal int SizeOfPayload
	{
		[Token(Token = "0x60000D2")]
		[Address(RVA = "0x5657A20", Offset = "0x5656A20", VA = "0x5657A20")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$get_SizeOfPayload): clean
			StreamBuffer __this_00;
			int iVar1;

			__this_00 = this.Payload;
			if (__this_00 == null) {
				return 0;
			}
			return iVar1;
		}
	}

	[Token(Token = "0x1700002B")]
	protected internal bool IsFlaggedUnsequenced
	{
		[Token(Token = "0x60000D3")]
		[Address(RVA = "0x56584D0", Offset = "0x56574D0", VA = "0x56584D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$get_IsFlaggedUnsequenced): clean
			return (bool)((this.commandFlags & 2) >> 1);
		}
	}

	[Token(Token = "0x1700002C")]
	protected internal bool IsFlaggedReliable
	{
		[Token(Token = "0x60000D4")]
		[Address(RVA = "0x5657330", Offset = "0x5656330", VA = "0x5657330")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$get_IsFlaggedReliable): clean
			return (bool)(this.commandFlags & 1);
		}
	}

	[Token(Token = "0x60000D5")]
	[Address(RVA = "0x56585D0", Offset = "0x56575D0", VA = "0x56585D0")]
	internal static void CreateAck(byte[] buffer, int offset, NCommand commandToAck, int sentTime)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$CreateAck): 4 lines keep C-only constructs
		int targetOffset;
		byte uVar1;
		ulong in_RAX;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (commandToAck != null) {
			uVar1 = 0x10;
			if ((commandToAck.commandFlags & 2) == 0) {
				uVar1 = 1;
			}
			if (buffer != null) {
				if ((uint)offset < (uint)buffer.Length) {
					buffer[offset] = uVar1;
					if (offset + 1U < (uint)buffer.Length) {
						buffer[(int)(offset + 1U)] = commandToAck.commandChannelID;
						if (offset + 2U < (uint)buffer.Length) {
							buffer[(int)(offset + 2U)] = 0;
							uStack_28 = CONCAT44(offset + 4, (undefined4)uStack_28);
							if (offset + 3U < (uint)buffer.Length) {
								buffer[(int)(offset + 3U)] = 4;
								targetOffset = (int)((long)&uStack_28 + 4);
								Protocol.Serialize(0x14, buffer, targetOffset);
								Protocol.Serialize(0, buffer, targetOffset);
								Protocol.Serialize(commandToAck.reliableSequenceNumber, buffer, targetOffset);
								Protocol.Serialize(sentTime, buffer, targetOffset);
								return;
							}
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D6")]
	[Address(RVA = "0x565CBE0", Offset = "0x565BBE0", VA = "0x565CBE0")]
	internal NCommand(EnetPeer peer, byte commandType, StreamBuffer payload, byte channel)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$.ctor): clean
		this.reservedByte = 4;
		base();
		this.Initialize(peer, commandType, payload, channel);
		return;
	}

	[Token(Token = "0x60000D7")]
	[Address(RVA = "0x565CC20", Offset = "0x565BC20", VA = "0x565CC20")]
	internal void Initialize(EnetPeer peer, byte commandType, StreamBuffer payload, byte channel)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$Initialize): 2 lines keep C-only constructs
		StreamBuffer* targetAddress;
		byte uVar1;
		uint uVar2;
		PhotonPeer pEVar3;
		int iVar4;
		int iVar5;
		Byte[] target;
		StreamBuffer __this_00;
		int local_2c;

		this.commandType = commandType;
		this.commandFlags = 1;
		this.commandChannelID = channel;
		targetAddress = &this.Payload;
		this.Payload = payload;
		this.Size = 0xc;
		switch(this.commandType) {
		case 2:
			this.Size = 0x2c;
			target = (Byte[])new byte[0x20];
			if (target != null) {
				iVar5 = (int)target.Length;
				if ((iVar5 != 0) && (target[0] = 0, iVar5 != 1)) {
					target[1] = 0;
					local_2c = 2;
					if ((peer == null) ||(pEVar3 = peer.photonPeer, pEVar3 == null)) break;
					iVar4 = pEVar3.MaximumTransferUnit;
					Protocol.Serialize((int16_t)iVar4, target, ref local_2c) ;
					uVar2 = (uint)target.Length;
					if ((((4 < uVar2) && (target[4] = 0, uVar2 != 5)) && (target[5] = 0, 6 < uVar2)) &&(target[6] = 0x80, uVar2 != 7)) {
						target[7] = 0;
						pEVar3 = peer.photonPeer;
						if (pEVar3 == null) break;
						if (((((0xb < uVar2) && (target[0xb] = pEVar3.ChannelCount, 0xf < uVar2)) &&((target[0xf] = 0, 0x13 < uVar2 &&((target[0x13] = 0, 0x16 < uVar2 && (target[0x16] = 0x13, uVar2 != 0x17))))) ) && (target[0x17] = 0x88, 0x1b < uVar2)) && (target[0x1b] = 2, 0x1f < uVar2) ) {
							target[0x1f] = 2;
							__this_00 = new StreamBuffer(target);
							*targetAddress = __this_00;
							return;
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
			break;
		default: ;
			goto switchD_0575ccb2_caseD_3;
		case 4:
			if (peer != null) {
				uVar1 = peer.peerConnectionState;
				if (uVar1 == 3) {
					return;
				}
				this.commandFlags = 2;
				this.reservedByte = (uVar1 != 6) * '\x02' + 2;
				return;
			}
			break;
		case 6:
			if (payload != null) {
				iVar4 = payload.Length;
				this.Size = iVar4 + 0xc;
				return;
			}
			break;
		case 7:
			if (payload != null) {
				iVar4 = payload.Length;
				this.Size = iVar4 + 0x10;
				this.commandFlags = 0;
				return;
			}
			break;
		case 8:
			if (payload != null) {
				iVar4 = payload.Length;
				this.Size = iVar4 + 0x20;
				return;
			}
			break;
		case 0xb:
			if (payload != null) {
				iVar4 = payload.Length;
				this.Size = iVar4 + 0x10;
				this.commandFlags = 2;
				return;
			}
			break;
		case 0xe:
			if (payload == null) break;
			iVar4 = payload.Length;
			iVar5 = iVar4 + 0xc;
			goto label_0575ced9;
		case 0xf:
			if (payload == null) break;
			iVar4 = payload.Length;
			iVar5 = iVar4 + 0x20;
	label_0575ced9: ;
			this.Size = iVar5;
			this.commandFlags = 3;
	switchD_0575ccb2_caseD_3: ;
			return;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D8")]
	[Address(RVA = "0x565C870", Offset = "0x565B870", VA = "0x565C870")]
	internal NCommand(EnetPeer peer, byte[] inBuff, ref int readingOffset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$.ctor): clean
		this.reservedByte = 4;
		base();
		this.Initialize(peer, inBuff, readingOffset);
		return;
	}

	[Token(Token = "0x60000D9")]
	[Address(RVA = "0x565C8B0", Offset = "0x565B8B0", VA = "0x565C8B0")]
	internal void Initialize(EnetPeer peer, byte[] inBuff, ref int readingOffset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$Initialize): 14 lines keep C-only constructs
		int value;
		long piVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		int value_00;
		ulong in_RAX;
		StreamBuffer pEVar5;
		uint uVar6;
		uint uVar7;
		int iVar8;
		ulong uStack_38;

		uStack_38 = in_RAX;
		uStack_38 = uStack_38 & 0xffffffffffff;
		uVar2 = *readingOffset;
		uVar6 = uVar2 + 1;
		*readingOffset = uVar6;
		if (inBuff == null) goto label_0575cbd0;
		uVar3 = (uint)inBuff.Length;
		if (uVar3 <= uVar2) {
	label_0575cbcb: ;
			throw new IndexOutOfRangeException();
		}
		this.commandType = inBuff[(int)uVar2];
		uVar7 = uVar2 + 2;
		*readingOffset = uVar7;
		if (uVar3 <= uVar6) goto label_0575cbcb;
		this.commandChannelID = inBuff[(int)uVar6];
		uVar6 = uVar2 + 3;
		*readingOffset = uVar6;
		if (uVar3 <= uVar7) goto label_0575cbcb;
		this.commandFlags = inBuff[(int)uVar7];
		*readingOffset = uVar2 + 4;
		if (uVar3 <= uVar6) goto label_0575cbcb;
		this.reservedByte = inBuff[(int)uVar6];
		value = &this.Size;
		Protocol.Deserialize(value, inBuff, readingOffset);
		Protocol.Deserialize(ref this.reliableSequenceNumber, inBuff, readingOffset);
		if (peer == null) goto label_0575cbd0;
		iVar8 = this.Size;
		piVar1 = &peer.bytesIn;
		*piVar1 = *piVar1 + (long)iVar8;
		switch(this.commandType) {
		case 1:
		case 0x10:
			Protocol.Deserialize(ref this.ackReceivedReliableSequenceNumber, inBuff, readingOffset);
			Protocol.Deserialize(ref this.ackReceivedSentTime, inBuff, readingOffset);
			return;
		default: ;
			*readingOffset = iVar8 + *readingOffset + -0xc;
			return;
		case 3:
			Protocol.Deserialize((short)((long)&uStack_38 + 6), inBuff, readingOffset);
			*readingOffset = *readingOffset + 0x1e;
			if ((ushort)peer.peerID < 0xfffe) {
				return;
			}
			peer.peerID = uStack_38._6_2_;
			return;
		case 6:
		case 0xe:
			iVar8 = iVar8 + -0xc;
			break;
		case 7:
			value_00 = &this.unreliableSequenceNumber;
			uVar4 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
			goto joined_r0x0575cb3b;
		case 8:
		case 0xf:
			Protocol.Deserialize(ref this.startSequenceNumber, inBuff, readingOffset);
			Protocol.Deserialize(ref this.fragmentCount, inBuff, readingOffset);
			Protocol.Deserialize(ref this.fragmentNumber, inBuff, readingOffset);
			Protocol.Deserialize(ref this.totalLength, inBuff, readingOffset);
			Protocol.Deserialize(ref this.fragmentOffset, inBuff, readingOffset);
			iVar8 = this.Size + -0x20;
			this.fragmentsRemaining = this.fragmentCount;
			break;
		case 0xb:
			value_00 = &this.unsequencedGroupNumber;
			uVar4 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
	joined_r0x0575cb3b: ;
			if (uVar4 == 0) {
			}
			Protocol.Deserialize(value_00, inBuff, readingOffset);
			iVar8 = *value + -0x10;
			if (iVar8 == 0) {
				return;
			}
			goto label_0575cb5e;
		}
		if (iVar8 == 0) {
			return;
		}
	label_0575cb5e: ;
		pEVar5 = PeerBase.MessageBufferPoolGet();
		if (pEVar5 != null) {
			pEVar5.Write(inBuff, *readingOffset, iVar8);
			this.Payload = pEVar5;
			pEVar5 = this.Payload;
			if (pEVar5 != null) {
				pEVar5.Position = 0;
				*readingOffset = *readingOffset + iVar8;
				return;
			}
		}
	label_0575cbd0: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000DA")]
	[Address(RVA = "0x565D030", Offset = "0x565C030", VA = "0x565D030")]
	public void Reset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$Reset): 2 lines keep C-only constructs
		this.commandFlags = 0;
		this.commandType = 0;
		this.commandChannelID = 0;
		this.reliableSequenceNumber = 0;
		this.unreliableSequenceNumber = 0;
		this.unsequencedGroupNumber = 0;
		this.reservedByte = 4;
		this.startSequenceNumber = 0;
		this.fragmentCount = 0;
		this.fragmentNumber = 0;
		this.totalLength = 0;
		*(ulong)((long)&this.totalLength + 1) = 0;
		*(ulong)((long)&this.fragmentsRemaining + 1) = 0;
		this.roundTripTimeout = 0;
		this.timeoutTime = 0;
		this.ackReceivedReliableSequenceNumber = 0;
		this.ackReceivedSentTime = 0;
		this.Size = 0;
		return;
	}

	[Token(Token = "0x60000DB")]
	[Address(RVA = "0x5657860", Offset = "0x5656860", VA = "0x5657860")]
	internal void SerializeHeader(byte[] buffer, ref int bufferIndex)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$SerializeHeader): 4 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		int iVar3;

		uVar1 = *bufferIndex;
		*bufferIndex = uVar1 + 1;
		if (buffer == null) {
			throw new NullReferenceException();
		}
		if ((uint)buffer.Length <= uVar1) {
	label_05757a07: ;
			throw new IndexOutOfRangeException();
		}
		buffer[(int)uVar1] = this.commandType;
		uVar1 = *bufferIndex;
		*bufferIndex = uVar1 + 1;
		if ((uint)buffer.Length <= uVar1) goto label_05757a07;
		buffer[(int)uVar1] = this.commandChannelID;
		uVar1 = *bufferIndex;
		*bufferIndex = uVar1 + 1;
		if ((uint)buffer.Length <= uVar1) goto label_05757a07;
		buffer[(int)uVar1] = this.commandFlags;
		uVar1 = *bufferIndex;
		*bufferIndex = uVar1 + 1;
		if ((uint)buffer.Length <= uVar1) goto label_05757a07;
		buffer[(int)uVar1] = this.reservedByte;
		iVar3 = this.Size;
		Protocol.Serialize(iVar3, buffer, bufferIndex);
		Protocol.Serialize(this.reliableSequenceNumber, buffer, bufferIndex);
		switch(this.commandType) {
		case 7:
			iVar3 = this.unreliableSequenceNumber;
			uVar2 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
			break;
		case 8:
		case 0xf:
			iVar3 = this.startSequenceNumber;
			Protocol.Serialize(iVar3, buffer, bufferIndex);
			Protocol.Serialize(this.fragmentCount, buffer, bufferIndex);
			Protocol.Serialize(this.fragmentNumber, buffer, bufferIndex);
			Protocol.Serialize(this.totalLength, buffer, bufferIndex);
			iVar3 = this.fragmentOffset;
			goto label_057579f0;
		default: ;
			return;
		case 0xb:
			iVar3 = this.unsequencedGroupNumber;
			uVar2 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
	label_057579f0: ;
		Protocol.Serialize(iVar3, buffer, bufferIndex);
		return;
	}

	[Token(Token = "0x60000DC")]
	[Address(RVA = "0x5657A40", Offset = "0x5656A40", VA = "0x5657A40")]
	internal byte[] Serialize()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$Serialize): clean
		StreamBuffer __this_00;
		Byte[] pSVar1;

		__this_00 = this.Payload;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return pSVar1;
	}

	[Token(Token = "0x60000DD")]
	[Address(RVA = "0x5654AA0", Offset = "0x5653AA0", VA = "0x5654AA0")]
	public void FreePayload()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$FreePayload): 2 lines keep C-only constructs
		StreamBuffer buff;
		StreamBuffer* targetAddress;

		buff = this.Payload;
		targetAddress = &this.Payload;
		if (buff != null) {
			PeerBase.MessageBufferPoolPut(buff);
		}
		*targetAddress = null;
		return;
	}

	[Token(Token = "0x60000DE")]
	[Address(RVA = "0x5654B10", Offset = "0x5653B10", VA = "0x5654B10")]
	public void Release()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$Release): clean
		NCommandPool __this_00;

		__this_00 = this.returnPool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Release(this);
		return;
	}

	[Token(Token = "0x60000DF")]
	[Address(RVA = "0x565D070", Offset = "0x565C070", VA = "0x565D070", Slot = "4")]
	public int CompareTo(NCommand other)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$CompareTo): clean
		int iVar1;

		if (other == null) {
			return 1;
		}
		iVar1 = this.reliableSequenceNumber - other.reliableSequenceNumber;
		if (((this.commandFlags & 1) == 0) && (iVar1 == 0)) {
			iVar1 = this.unreliableSequenceNumber - other.unreliableSequenceNumber;
		}
		return iVar1;
	}

	[Token(Token = "0x60000E0")]
	[Address(RVA = "0x565D0A0", Offset = "0x565C0A0", VA = "0x565D0A0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/NCommand.c (ExitGames.Client.Photon.NCommand$$ToString): 15 lines keep C-only constructs
		byte uVar1;
		Object[] args;
		object pIVar2;
		object pIVar3;
		String* ppSVar4;
		String pSVar5;
		byte local_33;
		byte local_32;
		byte local_31;
		int local_30;
		int local_2c;
		int local_28;
		int local_24;

		uVar1 = this.commandType;
		if ((uVar1 != 0x10) && (uVar1 != 1)) {
			args = (Object[])new object[7];
			local_31 = this.commandChannelID;
			pIVar2 = (object)local_31;
			if (args == null) goto label_0575d509;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((int)args.Length == 0) goto label_0575d4f5;
			args[0] = pIVar2;
			local_32 = this.commandType;
			pIVar2 = (object)local_32;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_0575d4f5;
			args[1] = pIVar2;
			local_24 = this.reliableSequenceNumber;
			pIVar2 = (object)local_24;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((uint)args.Length < 3) goto label_0575d4f5;
			args[2] = pIVar2;
			local_28 = this.unreliableSequenceNumber;
			pIVar2 = (object)local_28;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((args.Length & 0xfffffffc) == 0) goto label_0575d4f5;
			args[3] = pIVar2;
			local_2c = this.commandSentTime;
			pIVar2 = (object)local_2c;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((uint)args.Length < 5) goto label_0575d4f5;
			args[4] = pIVar2;
			local_33 = this.commandSentCount;
			pIVar2 = (object)local_33;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((uint)args.Length < 6) goto label_0575d4f5;
			args[5] = pIVar2;
			local_30 = this.timeoutTime;
			pIVar2 = (object)local_30;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((uint)args.Length < 7) goto label_0575d4f5;
			args[6] = pIVar2;
			ppSVar4 = &"CMD({1} ch#/sq#/usq#: {0}/{2}/{3} r#/st/tt:{5}/{4}/{6})";
	label_0575d4dc: ;
			pSVar5 = String.Format(*ppSVar4, args);
			return pSVar5;
		}
		args = (Object[])new object[4];
		local_2c = CONCAT31(local_2c._1_3_, this.commandChannelID);
		pIVar2 = (object)local_2c;
		if (args == null) {
	label_0575d509: ;
			throw new NullReferenceException();
		}
		if (pIVar2 != null) {
			pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
			if (pIVar3 == null) goto label_0575d4fa;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar2;
			local_30 = CONCAT31(local_30._1_3_, this.commandType);
			pIVar2 = (object)local_30;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_0575d4f5;
			args[1] = pIVar2;
			local_24 = this.ackReceivedReliableSequenceNumber;
			pIVar2 = (object)local_24;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0575d4fa;
			}
			if (2 < (uint)args.Length) {
				args[2] = pIVar2;
				local_28 = this.ackReceivedSentTime;
				pIVar2 = (object)local_28;
				if (pIVar2 != null) {
					pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
					if (pIVar3 == null) {
	label_0575d4fa: ;
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = pIVar2;
					ppSVar4 = &"CMD({1} ack for ch#/sq#/time: {0}/{2}/{3})";
					goto label_0575d4dc;
				}
			}
		}
	label_0575d4f5: ;
		throw new IndexOutOfRangeException();
	}
}
