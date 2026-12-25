// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.EnetPeer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/EnetPeer.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200000D")]
internal class EnetPeer : PeerBase
{
	[Token(Token = "0x4000032")]
	private const int CRC_LENGTH = 4;

	[Token(Token = "0x4000033")]
	private const int EncryptedDataGramHeaderSize = 7;

	[Token(Token = "0x4000034")]
	private const int EncryptedHeaderSize = 5;

	[Token(Token = "0x4000035")]
	private const int QUICK_RESEND_QUEUELIMIT = 25;

	[Token(Token = "0x4000036")]
	[FieldOffset(Offset = "0x120")]
	internal NCommandPool nCommandPool;

	[Token(Token = "0x4000037")]
	[FieldOffset(Offset = "0x128")]
	private List<NCommand> sentReliableCommands;

	[Token(Token = "0x4000038")]
	[FieldOffset(Offset = "0x130")]
	private StreamBuffer outgoingAcknowledgementsPool;

	[Token(Token = "0x4000039")]
	internal const int UnsequencedWindowSize = 128;

	[Token(Token = "0x400003A")]
	[FieldOffset(Offset = "0x138")]
	internal readonly int[] unsequencedWindow;

	[Token(Token = "0x400003B")]
	[FieldOffset(Offset = "0x140")]
	internal int outgoingUnsequencedGroupNumber;

	[Token(Token = "0x400003C")]
	[FieldOffset(Offset = "0x144")]
	internal int incomingUnsequencedGroupNumber;

	[Token(Token = "0x400003D")]
	[FieldOffset(Offset = "0x148")]
	private byte udpCommandCount;

	[Token(Token = "0x400003E")]
	[FieldOffset(Offset = "0x150")]
	private byte[] udpBuffer;

	[Token(Token = "0x400003F")]
	[FieldOffset(Offset = "0x158")]
	private int udpBufferIndex;

	[Token(Token = "0x4000040")]
	[FieldOffset(Offset = "0x160")]
	private byte[] bufferForEncryption;

	[Token(Token = "0x4000041")]
	[FieldOffset(Offset = "0x168")]
	private int commandBufferSize;

	[Token(Token = "0x4000042")]
	[FieldOffset(Offset = "0x16C")]
	internal int challenge;

	[Token(Token = "0x4000043")]
	[FieldOffset(Offset = "0x170")]
	internal int reliableCommandsRepeated;

	[Token(Token = "0x4000044")]
	[FieldOffset(Offset = "0x174")]
	internal int reliableCommandsSent;

	[Token(Token = "0x4000045")]
	[FieldOffset(Offset = "0x178")]
	internal int serverSentTime;

	[Token(Token = "0x4000046")]
	[FieldOffset(Offset = "0x0")]
	internal static readonly byte[] udpHeader0xF3;

	[Token(Token = "0x4000047")]
	[FieldOffset(Offset = "0x17C")]
	protected bool datagramEncryptedConnection;

	[Token(Token = "0x4000048")]
	[FieldOffset(Offset = "0x180")]
	private EnetChannel[] channelArray;

	[Token(Token = "0x4000049")]
	private const byte ControlChannelNumber = 255;

	[Token(Token = "0x400004A")]
	protected internal const short PeerIdForConnect = -1;

	[Token(Token = "0x400004B")]
	protected internal const short PeerIdForConnectTrace = -2;

	[Token(Token = "0x400004C")]
	[FieldOffset(Offset = "0x188")]
	private Queue<int> commandsToRemove;

	[Token(Token = "0x400004D")]
	[FieldOffset(Offset = "0x190")]
	private int fragmentLength;

	[Token(Token = "0x400004E")]
	[FieldOffset(Offset = "0x194")]
	private int fragmentLengthDatagramEncrypt;

	[Token(Token = "0x400004F")]
	[FieldOffset(Offset = "0x198")]
	private int fragmentLengthMtuValue;

	[Token(Token = "0x4000050")]
	[FieldOffset(Offset = "0x1A0")]
	private Queue<NCommand> CommandQueue;

	[Token(Token = "0x17000017")]
	internal override int QueuedIncomingCommandsCount
	{
		[Token(Token = "0x6000062")]
		[Address(RVA = "0x5650060", Offset = "0x564F060", VA = "0x5650060", Slot = "4")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$get_QueuedIncomingCommandsCount): 2 lines keep C-only constructs
			uint uVar1;
			EnetChannel pEVar2;
			NonAllocDictionary<int, NCommand> pEVar3;
			int iVar4;
			int iVar5;
			EnetChannel[] pEVar6;
			long lVar7;
			int iVar8;
			bool bStack_51;
			EnetChannel[] pEStack_50;
			bool pbStack_40;
			EnetChannel[]* ppEStack_38;

			pEStack_50 = this.channelArray;
			bStack_51 = false;
			pbStack_40 = &bStack_51;
			ppEStack_38 = &pEStack_50;
			Monitor.Enter(ref pEStack_50.obj, pbStack_40);
			pEVar6 = this.channelArray;
			if (pEVar6 != null) {
				lVar7 = 0;
				iVar8 = 0;
				do {
					uVar1 = (uint)pEVar6.Length;
					if ((int)uVar1 <= (int)(uint)lVar7) {
						if (bStack_51 != false) {
							Monitor.Exit(ref pEStack_50.obj);
						}
						return iVar8;
					}
					if (uVar1 <= (uint)lVar7) {
						throw new IndexOutOfRangeException();
					}
					pEVar2 = pEVar6[lVar7];
					if (pEVar2 == null) {
						throw new NullReferenceException();
					}
					pEVar3 = pEVar2.incomingReliableCommandsList;
					if (pEVar3 == null) {
						throw new NullReferenceException();
					}
					iVar4 = pEVar3.Count;
					pEVar3 = pEVar2.incomingUnreliableCommandsList;
					if (pEVar3 == null) {
						throw new NullReferenceException();
					}
					iVar5 = pEVar3.Count;
					iVar8 = iVar5 + iVar4 + iVar8;
					pEVar6 = this.channelArray;
					lVar7 = lVar7 + 1;
				} while (pEVar6 != null);
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000018")]
	internal override int QueuedOutgoingCommandsCount
	{
		[Token(Token = "0x6000063")]
		[Address(RVA = "0x56501F0", Offset = "0x564F1F0", VA = "0x56501F0", Slot = "5")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$get_QueuedOutgoingCommandsCount): 4 lines keep C-only constructs
			uint uVar1;
			EnetChannel obj;
			Queue<NCommand> pSVar2;
			Queue<NCommand> pSVar3;
			EnetChannel[] pEVar4;
			int iVar5;
			ulong uVar6;
			bool bStack_7a;
			bool[] abStack_79 = new bool[9];
			EnetChannel pEStack_70;
			EnetChannel[] pEStack_68;
			bool pbStack_58;
			EnetChannel* ppEStack_50;
			bool pbStack_40;
			EnetChannel[]* ppEStack_38;

			pEStack_70 = null;
			bStack_7a = false;
			pEStack_68 = this.channelArray;
			abStack_79[0] = false;
			pbStack_40 = abStack_79;
			ppEStack_38 = &pEStack_68;
			Monitor.Enter(ref pEStack_68.obj, pbStack_40);
			pEVar4 = this.channelArray;
			if (pEVar4 != null) {
				uVar6 = 0;
				iVar5 = 0;
				do {
					uVar1 = (uint)pEVar4.Length;
					if ((long)(int)uVar1 <= (long)uVar6) {
						if (abStack_79[0] != false) {
							Monitor.Exit(ref pEStack_68.obj);
						}
						return iVar5;
					}
					if (uVar1 <= uVar6) {
						throw new IndexOutOfRangeException();
					}
					obj = pEVar4[uVar6];
					bStack_7a = false;
					pEStack_70 = obj;
					pbStack_58 = &bStack_7a;
					ppEStack_50 = &pEStack_70;
					Monitor.Enter((object)obj, ref bStack_7a);
					if (obj == null) {
						throw new NullReferenceException();
					}
					pSVar2 = obj.outgoingReliableCommandsList;
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar3 = obj.outgoingUnreliableCommandsList;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					iVar5 = iVar5 + pSVar2._size + pSVar3._size;
					if (bStack_7a != false) {
						Monitor.Exit((object)pEStack_70);
					}
					uVar6 = uVar6 + 1;
					pEVar4 = this.channelArray;
				} while (pEVar4 != null);
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000019")]
	internal override int SentReliableCommandsCount
	{
		[Token(Token = "0x6000064")]
		[Address(RVA = "0x5650420", Offset = "0x564F420", VA = "0x5650420", Slot = "6")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$get_SentReliableCommandsCount): 1 lines keep C-only constructs
			List<NCommand> pSVar1;

			if (Il2CppMethodInitialized_075448df == false) {
				il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count) ;
				Il2CppMethodInitialized_075448df = true;
			}
			pSVar1 = this.sentReliableCommands;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			return pSVar1._size;
		}
	}

	[Token(Token = "0x6000065")]
	[Address(RVA = "0x5650460", Offset = "0x564F460", VA = "0x5650460")]
	internal EnetPeer()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$.ctor): clean
		NCommandPool __this_00;
		Stack<NCommand> __this_01;
		List<NCommand> __this_02;
		Int32[] pSVar1;
		EnetChannel[] pEVar2;
		Queue<int> __this_03;
		MethodInfo method_00;

		__this_01 = new Stack<NCommand>();
		__this_00.pool = __this_01;
		__this_00 = new NCommandPool();
		this.nCommandPool = __this_00;
		__this_02 = new List<NCommand>();
		this.sentReliableCommands = __this_02;
		pSVar1 = (Int32[])new int[4];
		this.unsequencedWindow = pSVar1;
		this.commandBufferSize = 100;
		pEVar2 = (EnetChannel[])new EnetChannel[0];
		this.channelArray = pEVar2;
		__this_03 = new Queue<int>();
		this.commandsToRemove = __this_03;
		this.fragmentLength = 0;
		this.fragmentLengthDatagramEncrypt = 0;
		this.fragmentLengthMtuValue = 0;
		method_00 = new Queue<NCommand>();
		this.CommandQueue = (Queue<NCommand>)method_00;
		base();
		this.TrafficPackageHeaderSize = 0xc;
		this.messageHeader = EnetPeer.udpHeader0xF3;
		return;
	}

	[Token(Token = "0x6000066")]
	[Address(RVA = "0x5650A30", Offset = "0x564FA30", VA = "0x5650A30", Slot = "14")]
	internal override bool IsTransportEncrypted()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$IsTransportEncrypted): clean
		return this.datagramEncryptedConnection;
	}

	[Token(Token = "0x6000067")]
	[Address(RVA = "0x5650A40", Offset = "0x564FA40", VA = "0x5650A40", Slot = "8")]
	internal override void Reset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$Reset): 13 lines keep C-only constructs
		Byte[]* targetAddress;
		int piVar1;
		Int32[] pSVar2;
		List<NCommand> pSVar3;
		int iVar4;
		uint uVar5;
		PhotonPeer pEVar6;
		Byte[] pSVar7;
		EnetChannel[] pEVar8;
		EnetChannel pEVar9;
		object pIVar10;
		StreamBuffer __this_00;
		uint uVar11;
		ulong uVar12;
		ulong uVar13;
		ulong uVar14;
		EnetChannel* targetAddress_00;
		bool bStack_6a;
		bool bStack_69;
		long lStack_68;
		bool pbStack_60;
		EnetChannel[]* ppEStack_58;
		List<NCommand> pSStack_50;
		EnetChannel[] pEStack_48;
		EnetChannel[]* ppEStack_38;

		pEStack_48 = null;
		bStack_69 = false;
		pSStack_50 = null;
		bStack_6a = false;
		this.Reset();
		pEVar6 = this.photonPeer;
		if (pEVar6 == null) goto label_05750f02;
		pSVar7 = pEVar6.PayloadEncryptionSecret;
		if ((pSVar7 != null) && (this.usedTransportProtocol == 0)) {
			this.InitEncryption(pSVar7);
			pEVar6 = this.photonPeer;
			if (pEVar6 == null) goto label_05750f02;
		}
		if (pEVar6.Encryptor != null) {
			this.isEncryptionAvailable = true;
		}
		this.peerID = pEVar6._EnableServerTracing_k__BackingField == false | 0xfffe;
		iVar4 = SupportClass.ThreadSafeRandom.Next();
		this.challenge = iVar4;
		pSVar7 = this.udpBuffer;
		if (pSVar7 == null) {
	label_05750b7b: ;
			pEVar6 = this.photonPeer;
			if (pEVar6 == null) goto label_05750f02;
			targetAddress = &this.udpBuffer;
			uVar5 = pEVar6.MaximumTransferUnit;
			pSVar7 = (Byte[])new byte[uVar5];
			*targetAddress = pSVar7;
		}
		else {
			pEVar6 = this.photonPeer;
			if (pEVar6 == null) goto label_05750f02;
			iVar4 = pEVar6.MaximumTransferUnit;
			if (iVar4 != (int)pSVar7.Length) goto label_05750b7b;
		}
		this.reliableCommandsRepeated = 0;
		this.reliableCommandsSent = 0;
		this.timeoutInt = 0;
		this.outgoingUnsequencedGroupNumber = 0;
		this.incomingUnsequencedGroupNumber = 0;
		pSVar2 = this.unsequencedWindow;
		if (pSVar2 == null) {
	label_05750f02: ;
			throw new NullReferenceException();
		}
		uVar13 = pSVar2.Length;
		uVar11 = (uint)uVar13;
		if (0 < (int)uVar11) {
			if (uVar11 < 8) {
				uVar12 = 0;
			}
			else {
				uVar12 = (ulong)(uVar11 & 0xfffffff8);
				uVar14 = 0;
				do {
					piVar1 = pSVar2.m_Items + uVar14;
					piVar1[0] = 0;
					piVar1[1] = 0;
					piVar1[2] = 0;
					piVar1[3] = 0;
					piVar1 = pSVar2.m_Items + uVar14 + 4;
					piVar1[0] = 0;
					piVar1[1] = 0;
					piVar1[2] = 0;
					piVar1[3] = 0;
					uVar14 = uVar14 + 8;
				} while (uVar12 != uVar14);
				if ((uVar13 & 7) == 0) goto label_05750c40;
			}
			do {
				pSVar2[uVar12] = 0;
				uVar12 = uVar12 + 1;
			} while ((uVar13 & 0xffffffff) != uVar12);
		}
	label_05750c40: ;
		pEStack_48 = this.channelArray;
		bStack_69 = false;
		lStack_68 = 0;
		pbStack_60 = &bStack_69;
		ppEStack_58 = &pEStack_48;
		Monitor.Enter(ref pEStack_48.obj, pbStack_60);
		ppEStack_38 = &this.channelArray;
		pEVar8 = *ppEStack_38;
		if (pEVar8 == null) {
			throw new NullReferenceException();
		}
		pEVar6 = this.photonPeer;
		if (pEVar6 == null) {
			throw new NullReferenceException();
		}
		uVar5 = pEVar6.ChannelCount + 1;
		if (uVar5 != (uint32_t)pEVar8.Length) {
			pEVar8 = (EnetChannel[])new EnetChannel[uVar5];
			pEVar6 = this.photonPeer;
			if (pEVar6 == null) goto label_05750d5c;
		}
		targetAddress_00 = pEVar8.m_Items;
		if (pEVar8 == null) {
			if (pEVar6.ChannelCount != 0) {
				iVar4 = this.commandBufferSize;
				pEVar9 = new EnetChannel(0, iVar4);
				throw new NullReferenceException();
			}
			uVar13 = 0;
	label_05750d6d: ;
			iVar4 = this.commandBufferSize;
			pEVar9 = new EnetChannel(0xff, iVar4);
			if (pEVar8 == null) {
				throw new NullReferenceException();
			}
			if ((pEVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pEVar9, (((pEVar8.obj).klass)._1).element_class), pIVar10 == null)) {
				pIVar10 = new ArrayTypeMismatchException();
				throw pIVar10;
			}
			if ((uint)pEVar8.Length <= (uint)uVar13) {
				throw new IndexOutOfRangeException();
			}
			pEVar8[uVar13] = pEVar9;
			*ppEStack_38 = pEVar8;
			if (bStack_69 != false) {
				Monitor.Exit(ref (*ppEStack_58).obj);
			}
			if (lStack_68 != 0) {
				throw;
			}
			pSStack_50 = this.sentReliableCommands;
			bStack_6a = false;
			lStack_68 = 0;
			pbStack_60 = &bStack_6a;
			ppEStack_58 = (EnetChannel[]*)&pSStack_50;
			Monitor.Enter((object)pSStack_50, pbStack_60);
			pSVar3 = this.sentReliableCommands;
			if (pSVar3 == null) {
				throw new NullReferenceException();
			}
			piVar1 = &pSVar3._version;
			*piVar1 = *piVar1 + 1;
			iVar4 = pSVar3._size;
			pSVar3._size = 0;
			if (0 < iVar4) {
				Array.Clear((Array)pSVar3._items, 0, iVar4);
			}
			if (bStack_6a != false) {
				Monitor.Exit((object)pSStack_50);
			}
			__this_00 = new StreamBuffer(0);
			this.outgoingAcknowledgementsPool = __this_00;
			return;
		}
		uVar12 = 0;
		do {
			uVar13 = (ulong)pEVar6.ChannelCount;
			if (uVar13 <= uVar12) goto label_05750d6d;
			iVar4 = this.commandBufferSize;
			pEVar9 = new EnetChannel((uint8_t)uVar12, iVar4);
			if ((pEVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pEVar9, (((pEVar8.obj).klass)._1).element_class), pIVar10 == null)) {
				pIVar10 = new ArrayTypeMismatchException();
				throw pIVar10;
			}
			if ((uint)pEVar8.Length <= (uint)uVar12) {
				throw new IndexOutOfRangeException();
			}
			*targetAddress_00 = pEVar9;
			uVar12 = uVar12 + 1;
			pEVar6 = this.photonPeer;
			targetAddress_00 = targetAddress_00 + 1;
		} while (pEVar6 != null);
	label_05750d5c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000068")]
	[Address(RVA = "0x5651410", Offset = "0x5650410", VA = "0x5651410")]
	internal void ApplyRandomizedSequenceNumbers()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$ApplyRandomizedSequenceNumbers): 10 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		PhotonPeer pEVar3;
		EnetChannel[] pEVar4;
		ulong uVar5;
		Byte[] pSVar6;
		EnetChannel pEVar7;
		int piVar8;
		ulong uVar9;
		uint uVar10;
		bool local_31;
		EnetChannel[] local_30;
		bool local_20;
		EnetChannel[]* local_18;

		pEVar3 = this.photonPeer;
		if (pEVar3 == null) {
			throw new NullReferenceException();
		}
		if (pEVar3.RandomizeSequenceNumbers != false) {
			local_30 = this.channelArray;
			local_31 = false;
			local_20 = &local_31;
			local_18 = &local_30;
			Monitor.Enter(ref local_30.obj, local_20);
			pEVar4 = this.channelArray;
			if (pEVar4 == null) {
				throw new NullReferenceException();
			}
			uVar5 = pEVar4.Length;
			if (0 < (int)uVar5) {
				pEVar3 = this.photonPeer;
				if (pEVar3 == null) {
					throw new NullReferenceException();
				}
				pSVar6 = pEVar3.RandomizedSequenceNumbers;
				if (pSVar6 == null) {
					throw new NullReferenceException();
				}
				uVar2 = (uint)pSVar6.Length;
				uVar9 = 0;
				do {
					uVar10 = (uint)((long)((ulong)(uint)((int)uVar9 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) %(long)(int)uVar2);
					if (uVar2 <= uVar10) {
						throw new IndexOutOfRangeException();
					}
					pEVar7 = pEVar4[uVar9];
					bVar1 = pSVar6[(int)uVar10];
					if (pEVar3.GcmDatagramEncryption == false) {
						if (pEVar7 == null) {
							throw new NullReferenceException();
						}
						uVar10 = (uint)bVar1;
						pEVar7.incomingReliableSequenceNumber = uVar10;
						pEVar7.outgoingReliableSequenceNumber = uVar10;
						pEVar7.highestReceivedAck = uVar10;
						pEVar7.outgoingReliableUnsequencedNumber = uVar10;
					}
					else {
						if (pEVar7 == null) {
							throw new NullReferenceException();
						}
						piVar8 = &pEVar7.incomingReliableSequenceNumber;
						*piVar8 = *piVar8 + (uint)bVar1;
						piVar8 = &pEVar7.outgoingReliableSequenceNumber;
						*piVar8 = *piVar8 + (uint)bVar1;
						piVar8 = &pEVar7.highestReceivedAck;
						*piVar8 = *piVar8 + (uint)bVar1;
						piVar8 = &pEVar7.outgoingReliableUnsequencedNumber;
						*piVar8 = *piVar8 + (uint)bVar1;
					}
					uVar9 = uVar9 + 1;
				} while ((uVar5 & 0xffffffff) != uVar9);
			}
			if (local_31 != false) {
				Monitor.Exit(ref local_30.obj);
			}
		}
		return;
	}

	[Token(Token = "0x6000069")]
	[Address(RVA = "0x56515A0", Offset = "0x56505A0", VA = "0x56515A0")]
	private EnetChannel GetChannel(byte channelNumber)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$GetChannel): clean
		int iVar1;
		EnetChannel[] pEVar2;

		pEVar2 = this.channelArray;
		if (channelNumber == 0xff) {
			if (pEVar2 == null) goto label_057515dc;
			iVar1 = (int)pEVar2.Length;
			if (iVar1 != 0) {
				return pEVar2[iVar1 + -1];
			}
		}
		else {
			if (pEVar2 == null) {
	label_057515dc: ;
				throw new NullReferenceException();
			}
			if ((uint)channelNumber < (uint)pEVar2.Length) {
				return pEVar2[channelNumber];
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600006A")]
	[Address(RVA = "0x56515F0", Offset = "0x56505F0", VA = "0x56515F0", Slot = "9")]
	internal override bool Connect(string ipport, string proxyServerAddress, string appID, object photonToken)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$Connect): 4 lines keep C-only constructs
		int piVar1;
		IPhotonSocket pEVar2;
		PhotonPeer pEVar3;
		TrafficStats pEVar4;
		bool bVar5;
		bool bVar6;

		pEVar2 = this.PhotonSocket;
		if (pEVar2 == null) {
	label_05751655: ;
			throw new NullReferenceException();
		}
		bVar5 = pEVar2.Connect();
		if (bVar5) {
			pEVar3 = this.photonPeer;
			if (pEVar3 == null) goto label_05751655;
			bVar6 = pEVar3.TrafficStatsEnabled;
			if (bVar6) {
				pEVar3 = this.photonPeer;
				if ((pEVar3 == null) ||(pEVar4 = pEVar3._TrafficStatsOutgoing_k__BackingField, pEVar4 == null)) goto label_05751655;
				piVar1 = &pEVar4._ControlCommandBytes_k__BackingField;
				*piVar1 = *piVar1 + 0x2c;
				piVar1 = &pEVar4._ControlCommandCount_k__BackingField;
				*piVar1 = *piVar1 + 1;
			}
			this.peerConnectionState = 1;
		}
		return bVar5;
	}

	[Token(Token = "0x600006B")]
	[Address(RVA = "0x56516A0", Offset = "0x56506A0", VA = "0x56516A0", Slot = "10")]
	public override void OnConnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$OnConnect): clean
		NCommandPool __this_00;
		NCommand command;

		__this_00 = this.nCommandPool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		command = __this_00.Acquire(this, 2, null, 0xff);
		this.QueueOutgoingReliableCommand(command);
		return;
	}

	[Token(Token = "0x600006C")]
	[Address(RVA = "0x5651A20", Offset = "0x5650A20", VA = "0x5651A20", Slot = "11")]
	internal override void Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$Disconnect): 14 lines keep C-only constructs
		int piVar1;
		bool value;
		int length;
		List<NCommand> pSVar2;
		EnetChannel[] pEVar3;
		NetworkSimulationSet pEVar4;
		NCommandPool __this_00;
		PhotonPeer pEVar5;
		TrafficStats __this_01;
		IPhotonSocket pEVar6;
		bool bVar7;
		NCommand command;
		uint uVar8;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		MethodInfo pMVar9;
		uint uVar10;
		bool bStack_5b;
		sbyte cStack_5a;
		bool[] abStack_59 = new bool[9];
		MethodInfo pMStack_50;
		EnetChannel[]* ppEStack_48;
		Byte[] pSStack_40;
		EnetChannel[] pEStack_38;
		List<NCommand> pSStack_30;

		pSStack_30 = null;
		abStack_59[0] = false;
		pEStack_38 = null;
		cStack_5a = 0;
		pSStack_40 = null;
		bStack_5b = false;
		if ((this.peerConnectionState & 0xfb) == 0) {
			return;
		}
		this.peerConnectionState = 4;
		pSVar2 = this.sentReliableCommands;
		if (pSVar2 != null) {
			abStack_59[0] = false;
			abStack_59._1_8_ = 0;
			pMStack_50 = (MethodInfo)abStack_59;
			ppEStack_48 = (EnetChannel[]*)&pSStack_30;
			pSStack_30 = pSVar2;
			Monitor.Enter((object)pSVar2, (bool)pMStack_50);
			pSVar2 = this.sentReliableCommands;
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			piVar1 = &pSVar2._version;
			*piVar1 = *piVar1 + 1;
			length = pSVar2._size;
			pSVar2._size = 0;
			if (0 < length) {
				Array.Clear((Array)pSVar2._items, 0, length);
			}
			if (abStack_59[0] != false) {
				Monitor.Exit((object)pSStack_30);
			}
		}
		pEStack_38 = this.channelArray;
		cStack_5a = false;
		abStack_59._1_8_ = 0;
		pMVar9 = (MethodInfo)&cStack_5a;
		ppEStack_48 = &pEStack_38;
		pMStack_50 = pMVar9;
		Monitor.Enter(ref pEStack_38.obj, (bool)pMVar9);
		pEVar3 = this.channelArray;
		if (pEVar3 == null) {
			throw new NullReferenceException();
		}
		uVar8 = (uint)pEVar3.Length;
		if (0 < (int)uVar8) {
			uVar10 = 0;
			do {
				if (uVar8 <= uVar10) {
					throw new IndexOutOfRangeException();
				}
				if (pEVar3[(int)uVar10] == null) {
					throw new NullReferenceException();
				}
				(pEVar3[(int)uVar10]).clearAll();
				uVar10 = uVar10 + 1;
				uVar8 = (uint)pEVar3.Length;
			} while ((int)uVar10 < (int)uVar8);
		}
		if (cStack_5a != false) {
			Monitor.Exit(ref pEStack_38.obj);
		}
		pEVar4 = this.networkSimulationSettings;
		if (pEVar4 != null) {
			value = pEVar4.isSimulationEnabled;
			pEVar4.IsSimulationEnabled = false;
			__this_00 = this.nCommandPool;
			if (__this_00 != null) {
				command = __this_00.Acquire(this, 4, null, 0xff);
				this.QueueOutgoingReliableCommand(command);
				this.SendOutgoingCommands();
				pEVar5 = this.photonPeer;
				if (pEVar5 != null) {
					bVar7 = pEVar5.TrafficStatsEnabled;
					pMVar9 = extraout_RDX_02;
					if (bVar7) {
						pEVar5 = this.photonPeer;
						if (((pEVar5 == null) ||(command == null)) ||(__this_01 = pEVar5._TrafficStatsOutgoing_k__BackingField, __this_01 == null)) goto label_05751d4c;
						__this_01.CountControlCommand(command.Size);
						pMVar9 = extraout_RDX_03;
					}
					pEVar4 = this.networkSimulationSettings;
					if (pEVar4 != null) {
						pEVar4.IsSimulationEnabled = value;
						pEVar6 = this.PhotonSocket;
						if (pEVar6 != null) {
							pEVar6.Disconnect();
							this.peerConnectionState = 0;
							this.EnqueueStatusCallback(0x401);
							pSStack_40 = this.udpBuffer;
							bStack_5b = false;
							abStack_59._1_8_ = 0;
							pMStack_50 = (MethodInfo)&bStack_5b;
							ppEStack_48 = (EnetChannel[]*)&pSStack_40;
							Monitor.Enter(ref pSStack_40.obj, (bool)pMStack_50);
							this.datagramEncryptedConnection = false;
							if (bStack_5b == false) {
								return;
							}
							Monitor.Exit(ref pSStack_40.obj);
							return;
						}
					}
				}
			}
		}
	label_05751d4c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600006D")]
	[Address(RVA = "0x5652760", Offset = "0x5651760", VA = "0x5652760", Slot = "12")]
	internal override void StopConnection()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$StopConnection): clean
		IPhotonSocket pEVar1;
		PhotonPeer pEVar2;
		object obj;

		pEVar1 = this.PhotonSocket;
		if (pEVar1 != null) {
			pEVar1.Disconnect();
		}
		this.peerConnectionState = 0;
		pEVar2 = this.photonPeer;
		if (pEVar2 == null) {
			throw new NullReferenceException();
		}
		obj = (object)pEVar2._Listener_k__BackingField;
		if (obj == null) {
			return;
		}
		obj.OnStatusChanged(0x401);
		return;
	}

	[Token(Token = "0x600006E")]
	[Address(RVA = "0x5652850", Offset = "0x5651850", VA = "0x5652850", Slot = "13")]
	internal override void FetchServerTimestamp()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$FetchServerTimestamp): 2 lines keep C-only constructs
		PhotonPeer pEVar1;
		String pSVar2;
		String* method_00;
		Enum local_20;
		byte local_10;

		local_10 = this.peerConnectionState;
		if ((local_10 == 3) && (this.ApplicationIsInitialized != false)) {
			this.CreateAndEnqueueCommand(0xc, null, 0xff);
			return;
		}
		pEVar1 = this.photonPeer;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		if (2 < pEVar1.DebugOut) {
			local_20.klass = (Enum)typeof(ConnectionStateValue);
			local_20.monitor = (IntPtr)0xffffffffffffffff;
			pSVar2 = local_20.ToString();
			method_00 = &"FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ";
			pSVar2 = String.Concat("FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ", pSVar2);
			this.EnqueueDebugReturn(3, pSVar2);
		}
		return;
	}

	[Token(Token = "0x600006F")]
	[Address(RVA = "0x5652F20", Offset = "0x5651F20", VA = "0x5652F20", Slot = "19")]
	internal override bool DispatchIncomingCommands()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$DispatchIncomingCommands): 21 lines keep C-only constructs
		NCommand* targetAddress;
		int piVar1;
		uint uVar2;
		int iVar3;
		Queue<NCommand> pSVar4;
		Queue<PeerBase.MyAction> __this_00;
		EnetChannel pEVar5;
		NonAllocDictionary<int, NCommand> pEVar6;
		PhotonPeer pEVar7;
		Queue<int> pSVar8;
		StreamBuffer pEVar9;
		NCommandPool pEVar10;
		bool bVar11;
		int iVar12;
		uint uVar13;
		NCommand pEVar14;
		object pIVar15;
		EnetChannel[] pEVar16;
		byte bVar17;
		ulong in_RCX;
		int iVar18;
		StreamBuffer* ppEVar20;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar21;
		bool bStack_b3;
		bool bStack_b2;
		bool bStack_b1;
		NCommand pEStack_b0;
		int iStack_a4;
		bool pbStack_98;
		EnetChannel[]* ppEStack_90;
		EnetChannel[] pEStack_88;
		EnetChannel[] pEStack_80;
		Queue<NCommand> pSStack_78;
		uint uStack_6c;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields EStack_68;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields EStack_58;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields pEStack_38;

		pEStack_b0 = null;
		pSStack_78 = null;
		bStack_b1 = false;
		pEStack_80 = null;
		bStack_b2 = false;
		pEStack_88 = null;
		bStack_b3 = false;
		EStack_58._index = 0;
		EStack_58._4_4_ = 0;
		EStack_58._dict = null;
		EStack_68._index = 0;
		EStack_68._4_4_ = 0;
		EStack_68._dict = null;
		pSVar4 = this.CommandQueue;
		if (pSVar4 == null) {
	label_057538c9: ;
			throw new NullReferenceException();
		}
		iVar18 = pSVar4._size;
		if (0 < iVar18) {
			do {
				pSStack_78 = this.CommandQueue;
				bStack_b1 = false;
				ppEStack_90 = (EnetChannel[]*)&pSStack_78;
				pbStack_98 = &bStack_b1;
				Monitor.Enter((object)pSStack_78, ref bStack_b1);
				pSVar4 = this.CommandQueue;
				if (pSVar4 == null) {
					throw new NullReferenceException();
				}
				pEVar14 = pSVar4.Dequeue() ;
				this.ExecuteCommand(pEVar14);
				if (bStack_b1 != false) {
					Monitor.Exit((object)pSStack_78);
				}
				iVar18 = iVar18 + -1;
			} while (iVar18 != 0);
		}
		pIVar15 = null;
		while(true) {
			pEStack_80 = (EnetChannel[])this.ActionQueue;
			bStack_b2 = false;
			pbStack_98 = &bStack_b2;
			ppEStack_90 = &pEStack_80;
			Monitor.Enter((object)pEStack_80, ref bStack_b2);
			__this_00 = this.ActionQueue;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			if (__this_00._size < 1) {
				iVar18 = 9;
			}
			else {
				pIVar15 = __this_00.Dequeue();
				iVar18 = 10;
			}
			if (bStack_b2 != false) {
				Monitor.Exit(ref pEStack_80.obj);
			}
			if ((iVar18 != 0) && (iVar18 != 10)) break;
			if (pIVar15 == null) goto label_057538c9;
			(*pIVar15[1].monitor)(pIVar15[4].klass,pIVar15[2].monitor);
		}
		if (iVar18 != 9) {
			bVar17 = (byte)in_RCX;
	label_0575389b: ;
			return (bool)(bVar17 & 1);
		}
		pEStack_b0 = null;
		pEStack_88 = this.channelArray;
		bStack_b3 = false;
		pbStack_98 = &bStack_b3;
		ppEStack_90 = &pEStack_88;
		Monitor.Enter(ref pEStack_88.obj, pbStack_98);
		pEVar16 = this.channelArray;
		if (pEVar16 == null) {
	label_057538ce: ;
			throw new NullReferenceException();
		}
		uVar13 = 0;
	label_057532d2: ;
		uVar2 = (uint)pEVar16.Length;
		if ((int)uVar13 < (int)uVar2) {
			if (uVar2 <= uVar13) {
				throw new IndexOutOfRangeException();
			}
			pEVar5 = pEVar16[(int)uVar13];
			uStack_6c = uVar13;
			if (pEVar5 == null) {
				throw new NullReferenceException();
			}
			pSVar4 = pEVar5.incomingUnsequencedCommandsList;
			if (pSVar4 == null) {
				throw new NullReferenceException();
			}
			if (0 < pSVar4._size) {
				pEStack_b0 = pSVar4.Dequeue();
				goto label_05753784;
			}
			pEVar6 = pEVar5.incomingUnreliableCommandsList;
			if (pEVar6 == null) {
				throw new NullReferenceException();
			}
			iVar12 = pEVar6.Count;
			if (0 < iVar12) {
				pEVar6 = pEVar5.incomingUnreliableCommandsList;
				if (pEVar6 == null) {
					throw new NullReferenceException();
				}
				EVar21 = pEVar6.Keys;
				EStack_68._dict = EVar21._dict;
				EStack_68._index = EVar21._index;
				EVar21 = EStack_68.GetEnumerator();
				EStack_58._dict = EVar21._dict;
				EStack_58._index = EVar21._index;
				iVar12 = 0x7fffffff;
				pEStack_38 = &EStack_58;
				do {
					iStack_a4 = iVar12;
					do {
						while(true) {
							bVar11 = EStack_58.MoveNext();
							if (!bVar11) {
								EStack_58.Dispose();
								pEVar6 = pEVar5.incomingUnreliableCommandsList;
								if (pEVar6 != null) goto label_05753490;
								pSVar8 = this.commandsToRemove;
								if (pSVar8 == null) goto label_057538b2;
								if (0 < pSVar8._size) {
									pSVar8.Dequeue();
									throw new NullReferenceException();
								}
								goto label_0575358a;
							}
							iVar12 = EStack_58.Current;
							pEVar6 = pEVar5.incomingUnreliableCommandsList;
							if (pEVar6 == null) {
								throw new NullReferenceException();
							}
							pEVar14 = pEVar6.get_Item(iVar12);
							if (pEVar5.incomingUnreliableSequenceNumber <= iVar12) break;
	label_057533f6: ;
							pEVar7 = this.photonPeer;
							if (pEVar7 == null) {
								throw new NullReferenceException();
							}
							piVar1 = &pEVar7._CountDiscarded_k__BackingField;
							*piVar1 = *piVar1 + 1;
							pSVar8 = this.commandsToRemove;
							if (pSVar8 == null) {
								throw new NullReferenceException();
							}
							pSVar8.Enqueue(iVar12);
						}
						if (pEVar14 == null) {
							throw new NullReferenceException();
						}
						iVar18 = pEVar14.reliableSequenceNumber;
						iVar3 = pEVar5.incomingReliableSequenceNumber;
						if (iVar18 < iVar3) goto label_057533f6;
						if (iStack_a4 <= iVar12) {
							iVar12 = iStack_a4;
							break;
						}
					} while (iVar3 < iVar18);
				} while(true);
			}
			if (pEStack_b0 == null) goto label_05753601;
			goto label_057532bc;
		}
		goto label_05753784;
	label_05753490: ;
		pSVar8 = this.commandsToRemove;
		if (pSVar8 == null) {
	label_057538b2: ;
			throw new NullReferenceException();
		}
		if (pSVar8._size < 1) goto label_0575358a;
		uVar13 = pSVar8.Dequeue();
		pEVar14 = pEVar6.get_Item(uVar13);
		pEVar6.Remove(uVar13);
		if (pEVar14 == null) {
			throw new NullReferenceException();
		}
		pEVar9 = pEVar14.Payload;
		if (pEVar9 != null) {
			PeerBase.MessageBufferPoolPut(pEVar9);
		}
		ppEVar20 = &pEVar14.Payload;
		*ppEVar20 = null;
		pEVar10 = pEVar14.returnPool;
		if (pEVar10 == null) {
			throw new NullReferenceException();
		}
		pEVar10.Release(pEVar14);
		goto label_05753490;
	label_0575358a: ;
		if (iStack_a4 != 0x7fffffff) {
			pEVar7 = this.photonPeer;
			if (pEVar7 == null) {
				throw new NullReferenceException();
			}
			pEVar7._DeltaUnreliableNumber_k__BackingField = iStack_a4 - pEVar5.incomingUnreliableSequenceNumber;
			pEVar6 = pEVar5.incomingUnreliableCommandsList;
			if (pEVar6 == null) {
				throw new NullReferenceException();
			}
			pEStack_b0 = pEVar6.get_Item(iStack_a4);
		}
		if (pEStack_b0 == null) {
	label_05753601: ;
			pEVar6 = pEVar5.incomingReliableCommandsList;
			if (pEVar6 == null) {
				throw new NullReferenceException();
			}
			iVar12 = pEVar6.Count;
			if (0 < iVar12) {
				pEVar6 = pEVar5.incomingReliableCommandsList;
				if (pEVar6 == null) {
					throw new NullReferenceException();
				}
				pEVar6.TryGetValue(pEVar5.incomingReliableSequenceNumber + 1, (object*)&pEStack_b0);
				if (pEStack_b0 != null) {
					if (pEStack_b0.commandType == 8) {
						if (pEStack_b0.fragmentsRemaining < 1) {
							iVar18 = pEStack_b0.reliableSequenceNumber;
							pEVar5.incomingReliableSequenceNumber = pEStack_b0.fragmentCount + iVar18 + -1 ;
							pEVar6 = pEVar5.incomingReliableCommandsList;
							if (pEVar6 == null) {
								throw new NullReferenceException();
							}
							pEVar6.Remove(iVar18);
						}
						else {
							pEStack_b0 = null;
						}
					}
					else {
						iVar12 = pEStack_b0.reliableSequenceNumber;
						pEVar5.incomingReliableSequenceNumber = iVar12;
						pEVar6 = pEVar5.incomingReliableCommandsList;
						if (pEVar6 == null) {
							throw new NullReferenceException();
						}
						pEVar6.Remove(iVar12);
					}
					goto label_05753784;
				}
			}
	label_057532bc: ;
			uVar13 = uStack_6c + 1;
			pEVar16 = this.channelArray;
			if (pEVar16 == null) goto label_057538ce;
			goto label_057532d2;
		}
		pEVar6 = pEVar5.incomingUnreliableCommandsList;
		if (pEVar6 == null) {
			throw new NullReferenceException();
		}
		pEVar6.Remove(pEStack_b0.unreliableSequenceNumber);
		if (pEStack_b0 == null) {
			throw new NullReferenceException();
		}
		pEVar5.incomingUnreliableSequenceNumber = pEStack_b0.unreliableSequenceNumber;
	label_05753784: ;
		if (bStack_b3 != false) {
			Monitor.Exit(ref pEStack_88.obj);
		}
		if ((pEStack_b0 == null) ||(pEStack_b0.Payload == null)) {
			bVar17 = 0;
			goto label_0575389b;
		}
		this.ByteCountCurrentDispatch = pEStack_b0.Size;
		targetAddress = &this.CommandInCurrentDispatch;
		this.CommandInCurrentDispatch = pEStack_b0;
		if (pEStack_b0 == null) goto label_057538c9;
		this.DeserializeMessageAndCallback(pEStack_b0.Payload);
		this.CommandInCurrentDispatch = null;
		pEVar14 = pEStack_b0;
		if (pEStack_b0 == null) goto label_057538c9;
		pEVar9 = pEVar14.Payload;
		ppEVar20 = &pEVar14.Payload;
		if (pEVar9 != null) {
			PeerBase.MessageBufferPoolPut(pEVar9);
		}
		*ppEVar20 = null;
		if ((pEStack_b0 == null) ||(pEVar10 = pEStack_b0.returnPool, pEVar10 == null)) goto label_057538c9;
		pEVar10.Release(pEStack_b0);
		bVar17 = 1;
		goto label_0575389b;
	}

	[Token(Token = "0x6000070")]
	[Address(RVA = "0x5654B30", Offset = "0x5653B30", VA = "0x5654B30")]
	private int GetFragmentLength()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$GetFragmentLength): 5 lines keep C-only constructs
		PhotonPeer pEVar1;
		object obj;
		Il2CppClass pIVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		int iVar4;
		int iVar5;
		VirtualInvokeData pVVar6;
		ulong uVar7;
		long lVar8;

		if (this.fragmentLength != 0) {
			pEVar1 = this.photonPeer;
			if (pEVar1 == null) goto label_05754c6a;
			iVar4 = pEVar1.MaximumTransferUnit;
			if (iVar4 == this.fragmentLengthMtuValue) goto label_05754c56;
		}
		pEVar1 = this.photonPeer;
		if (pEVar1 != null) {
			iVar4 = pEVar1.MaximumTransferUnit;
			this.fragmentLengthMtuValue = iVar4;
			pEVar1 = this.photonPeer;
			if (pEVar1 != null) {
				iVar5 = 0;
				iVar4 = pEVar1.MaximumTransferUnit;
				this.fragmentLength = iVar4 + -0x30;
				pEVar1 = this.photonPeer;
				if (pEVar1 != null) {
					obj = (object)pEVar1.Encryptor;
					if (obj != null) {
						pIVar2 = obj.klass;
						uVar7 = (ulong)(pIVar2._2).interface_offsets_count;
						if (uVar7 != 0) {
							pIVar3 = (pIVar2._1).interfaceOffsets;
							lVar8 = 0;
							do {
								if (*(IPhotonEncryptor*)((long)&pIVar3.interfaceType + lVar8) == typeof(IPhotonEncryptor)) {
									pVVar6 = pIVar2.vtable + (*(int)((long)&pIVar3.offset + lVar8) + 4);
									goto label_05754c39;
								}
								lVar8 = lVar8 + 0x10;
							} while (uVar7 * 0x10 != lVar8);
						}
						pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(obj, typeof(IPhotonEncryptor), 4);
	label_05754c39: ;
						iVar5 = (*pVVar6.methodPtr)(obj,pVVar6.method);
						if ((obj == null) || (this == null)) goto label_05754c6a;
					}
					this.fragmentLengthDatagramEncrypt = iVar5;
	label_05754c56: ;
					return (&this.fragmentLength)[this.datagramEncryptedConnection];
				}
			}
		}
	label_05754c6a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000071")]
	[Address(RVA = "0x5654C70", Offset = "0x5653C70", VA = "0x5654C70")]
	private int CalculatePacketSize(int inSize)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$CalculatePacketSize): clean
		PhotonPeer pEVar1;
		object obj;
		int iVar4;

		if (this.datagramEncryptedConnection == false) {
			return inSize;
		}
		pEVar1 = this.photonPeer;
		if ((pEVar1 == null) ||(obj = (object)pEVar1.Encryptor, obj == null)) {
			throw new NullReferenceException();
		}
		iVar4 = obj.CalculateEncryptedSize(inSize + 7);
		return iVar4;
	}

	[Token(Token = "0x6000072")]
	[Address(RVA = "0x5654D50", Offset = "0x5653D50", VA = "0x5654D50")]
	private int CalculateInitialOffset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$CalculateInitialOffset): clean
		PhotonPeer __this_00;
		bool bVar1;

		if (this.datagramEncryptedConnection != false) {
			return 5;
		}
		__this_00 = this.photonPeer;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.CrcEnabled;
		return (uint)bVar1 * 4 + 0xc;
	}

	[Token(Token = "0x6000073")]
	[Address(RVA = "0x5654D90", Offset = "0x5653D90", VA = "0x5654D90", Slot = "17")]
	internal override bool SendAcksOnly()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SendAcksOnly): 29 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		byte bVar4;
		int iVar5;
		IPhotonSocket pEVar6;
		PhotonPeer pEVar7;
		Stopwatch pSVar8;
		EnetChannel[] pEVar9;
		EnetChannel pEVar10;
		Il2CppClass pIVar11;
		Il2CppRuntimeInterfaceOffsetPair pIVar12;
		TrafficStats pEVar13;
		bool bVar14;
		int iVar15;
		int iVar16;
		long iVar17;
		NCommand command;
		Object[] args;
		object pIVar18;
		object pIVar19;
		String message;
		VirtualInvokeData pVVar20;
		object pIVar21;
		PhotonPeer in_RCX;
		ulong uVar22;
		uint uVar23;
		MethodInfo method_00;
		List<NCommand> pSVar24;
		long lVar25;
		int iVar26;
		ulong uVar27;
		byte[] auStack_9f = new byte[2];
		bool bStack_9d;
		int iStack_9c;
		List<NCommand> pSStack_98;
		List<NCommand> pSStack_90;
		int iStack_88;
		int iStack_84;
		int iStack_80;
		int iStack_7c;
		uint uStack_78;
		int[] aiStack_74 = new int[3];
		MethodInfo pMStack_68;
		List<NCommand>* ppSStack_60;
		Byte[] pSStack_58;
		ulong uStack_50;
		bool pbStack_40;
		Byte[]* ppSStack_38;

		if (Il2CppMethodInitialized_075448e8 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count) ;
			Il2CppMethodInitialized_075448e8 = true;
		}
		pSStack_90 = null;
		auStack_9f[1] = 0;
		pSStack_98 = null;
		auStack_9f[0] = false;
		if (((this.peerConnectionState == 0) ||(pEVar6 = this.PhotonSocket, pEVar6 == null)) ||(pEVar6._State_k__BackingField != 2)) {
			bVar14 = false;
		}
		else {
			pSStack_58 = this.udpBuffer;
			bStack_9d = false;
			pbStack_40 = &bStack_9d;
			ppSStack_38 = &pSStack_58;
			Monitor.Enter(ref pSStack_58.obj, pbStack_40);
			iVar15 = 5;
			if (this.datagramEncryptedConnection == false) {
				pEVar7 = this.photonPeer;
				if (pEVar7 == null) {
					throw new NullReferenceException();
				}
				bVar14 = pEVar7.CrcEnabled;
				iVar15 = (uint)bVar14 * 4 + 0xc;
			}
			this.udpBufferIndex = iVar15;
			this.udpCommandCount = 0;
			pSStack_90 = (List<NCommand>)this.outgoingAcknowledgementsPool;
			auStack_9f[1] = false;
			aiStack_74._4_8_ = 0;
			method_00 = (MethodInfo)(auStack_9f + 1);
			ppSStack_60 = &pSStack_90;
			pMStack_68 = method_00;
			Monitor.Enter((object)pSStack_90, (bool)method_00);
			iStack_9c = this.SerializeAckToBuffer();
			pSVar8 = this.watch;
			if (pSVar8 == null) {
				throw new NullReferenceException();
			}
			iVar17 = pSVar8.ElapsedMilliseconds;
			this.timeLastSendAck = (int32_t)iVar17;
			if (auStack_9f[1] != false) {
				Monitor.Exit((object)pSStack_90);
			}
			pSVar8 = this.watch;
			if (pSVar8 == null) {
				throw new NullReferenceException();
			}
			iVar17 = pSVar8.ElapsedMilliseconds;
			if (this.timeoutInt < (int)iVar17) {
				pSVar24 = this.sentReliableCommands;
				if (pSVar24 == null) {
					throw new NullReferenceException();
				}
				if (0 < pSVar24._size) {
					pSVar8 = this.watch;
					if (pSVar8 == null) {
						throw new NullReferenceException();
					}
					iVar17 = pSVar8.ElapsedMilliseconds;
					pSStack_98 = this.sentReliableCommands;
					auStack_9f[0] = false;
					aiStack_74._4_8_ = 0;
					pMStack_68 = (MethodInfo)auStack_9f;
					ppSStack_60 = &pSStack_98;
					Monitor.Enter((object)pSStack_98, (bool)pMStack_68);
					pSVar24 = this.sentReliableCommands;
					if (pSVar24 != null) {
						uVar27 = (ulong)((int)iVar17 + 100);
						iVar15 = 0;
						do {
							if (pSVar24._size <= iVar15) {
	label_05755467: ;
								this.timeoutInt = (int32_t)uVar27;
								if (auStack_9f[0] != false) {
									Monitor.Exit((object)pSStack_98);
								}
								goto label_057554a1;
							}
							command = pSVar24.get_Item(iVar15);
							if (command == null) {
								throw new NullReferenceException();
							}
							pSVar8 = this.watch;
							if (pSVar8 == null) {
								throw new NullReferenceException();
							}
							uVar23 = command.roundTripTimeout + command.commandSentTime;
							iVar17 = pSVar8.ElapsedMilliseconds;
							if ((int)uVar23 < (int)iVar17) {
								in_RCX = this.photonPeer;
								if (in_RCX == null) {
									throw new NullReferenceException();
								}
								iVar26 = in_RCX.SequenceDeltaLimitResends;
								if (0 < iVar26) {
									bVar4 = command.commandChannelID;
									pEVar9 = this.channelArray;
									if (bVar4 == 0xff) {
										if (pEVar9 == null) goto label_05755577;
										iVar5 = (int)pEVar9.Length;
										if (iVar5 == 0) goto label_0575557c;
										pEVar10 = pEVar9[iVar5 + -1];
									}
									else {
										if (pEVar9 == null) {
	label_05755577: ;
											throw new NullReferenceException();
										}
										if ((uint)pEVar9.Length <= (uint)bVar4) {
	label_0575557c: ;
											throw new IndexOutOfRangeException();
										}
										pEVar10 = pEVar9[bVar4];
									}
									if (pEVar10 == null) {
										throw new NullReferenceException();
									}
									if (iVar26 < command.reliableSequenceNumber - pEVar10.highestReceivedAck) goto label_05754ff7;
								}
								if (4 < *(byte)&((_union_14)&in_RCX.DebugOut).genericMethod) {
									pIVar21 = (object)in_RCX._Listener_k__BackingField;
									uStack_50 = uVar27;
									args = (Object[])new object[7];
									if (args == null) {
										throw new NullReferenceException();
									}
									pIVar18 = il2cpp_vm_Object_IsInst((object)command, (((args.obj).klass)._1).element_class);
									if (pIVar18 == null) {
										pIVar21 = new ArrayTypeMismatchException();
										throw pIVar21;
									}
									if ((int)args.Length == 0) {
										throw new IndexOutOfRangeException();
									}
									args[0] = (object)command;
									aiStack_74[0] = command.roundTripTimeout;
									pIVar18 = (object)aiStack_74;
									if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((args.obj).klass)._1).element_class), pIVar19 == null)) {
										pIVar21 = new ArrayTypeMismatchException();
										throw pIVar21;
									}
									if ((args.Length & 0xfffffffe) == 0) {
										throw new IndexOutOfRangeException();
									}
									args[1] = pIVar18;
									pSVar8 = this.watch;
									if (pSVar8 == null) {
										throw new NullReferenceException();
									}
									iVar17 = pSVar8.ElapsedMilliseconds;
									uStack_78 = (undefined4)iVar17;
									pIVar18 = (object)uStack_78;
									if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((args.obj).klass)._1).element_class), pIVar19 == null)) {
										pIVar21 = new ArrayTypeMismatchException();
										throw pIVar21;
									}
									if ((uint)args.Length < 3) {
										throw new IndexOutOfRangeException();
									}
									args[2] = pIVar18;
									iStack_7c = command.commandSentTime;
									pIVar18 = (object)iStack_7c;
									if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((args.obj).klass)._1).element_class), pIVar19 == null)) {
										pIVar21 = new ArrayTypeMismatchException();
										throw pIVar21;
									}
									if ((args.Length & 0xfffffffc) == 0) {
										throw new IndexOutOfRangeException();
									}
									args[3] = pIVar18;
									iStack_80 = this.roundTripTime;
									pIVar18 = (object)iStack_80;
									if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((args.obj).klass)._1).element_class), pIVar19 == null)) {
										pIVar21 = new ArrayTypeMismatchException();
										throw pIVar21;
									}
									if ((uint)args.Length < 5) {
										throw new IndexOutOfRangeException();
									}
									args[4] = pIVar18;
									iStack_84 = this.roundTripTimeVariance;
									pIVar18 = (object)iStack_84;
									if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((args.obj).klass)._1).element_class), pIVar19 == null)) {
										pIVar21 = new ArrayTypeMismatchException();
										throw pIVar21;
									}
									if ((uint)args.Length < 6) {
										throw new IndexOutOfRangeException();
									}
									args[5] = pIVar18;
									pSVar8 = this.watch;
									if (pSVar8 == null) {
										throw new NullReferenceException();
									}
									iVar17 = pSVar8.ElapsedMilliseconds;
									iStack_88 = (int)iVar17 - this.timestampOfLastReceive;
									pIVar18 = (object)iStack_88;
									if ((pIVar18 != null) &&(pIVar19 = il2cpp_vm_Object_IsInst(pIVar18, (((args.obj).klass)._1).element_class), pIVar19 == null)) {
										pIVar21 = new ArrayTypeMismatchException();
										throw pIVar21;
									}
									if ((uint)args.Length < 7) {
										throw new IndexOutOfRangeException();
									}
									args[6] = pIVar18;
									message = String.Format("Resending: {0}. times out after: {1} sent: {3} now: {2} rtt/var: {4}/{5} last recv: {6}", args);
									uVar27 = uStack_50;
									if (pIVar21 == null) {
										throw new NullReferenceException();
									}
									pIVar11 = pIVar21.klass;
									uVar22 = (ulong)(pIVar11._2).interface_offsets_count;
									if (uVar22 != 0) {
										pIVar12 = (pIVar11._1).interfaceOffsets;
										lVar25 = 0;
										do {
											if (*(IPhotonPeerListener*)((long)&pIVar12.interfaceType + lVar25) == typeof(IPhotonPeerListener)) {
												pVVar20 = pIVar11.vtable + *(int)((long)&pIVar12.offset + lVar25);
												goto label_0575540d;
											}
											lVar25 = lVar25 + 0x10;
										} while (uVar22 * 0x10 != lVar25);
									}
									pVVar20 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar21, (Il2CppClass)typeof(IPhotonPeerListener), 0);
	label_0575540d: ;
									in_RCX = (PhotonPeer)pVVar20.method;
									(*pVVar20.methodPtr)(pIVar21,5,message,(MethodInfo)in_RCX);
								}
								bVar14 = this.SerializeCommandToBuffer(command, true);
								if (!bVar14) {
									pEVar7 = this.photonPeer;
									if (pEVar7 == null) {
										throw new NullReferenceException();
									}
									iVar26 = this.udpBufferIndex;
									iVar16 = pEVar7.MaximumTransferUnit ;
									if (iVar26 - iVar16 < 0x50) {
										uVar27 = (ulong)(uint)this.timeoutInt;
										goto label_05755467;
									}
								}
								piVar1 = &this.reliableCommandsRepeated;
								*piVar1 = *piVar1 + 1;
							}
							else {
								iVar26 = (int)uVar27;
								uVar27 = uVar27 & 0xffffffff;
								if ((int)uVar23 < iVar26) {
									uVar27 = (ulong)uVar23;
								}
							}
	label_05754ff7: ;
							iVar15 = iVar15 + 1;
							pSVar24 = this.sentReliableCommands;
						} while (pSVar24 != null);
					}
					throw new NullReferenceException();
				}
			}
	label_057554a1: ;
			if (this.udpCommandCount == 0) {
				bVar14 = false;
			}
			else {
				pEVar7 = this.photonPeer;
				if (pEVar7 == null) {
					throw new NullReferenceException();
				}
				bVar14 = pEVar7.TrafficStatsEnabled;
				if (bVar14) {
					pEVar7 = this.photonPeer;
					if (pEVar7 == null) {
						throw new NullReferenceException();
					}
					pEVar13 = pEVar7._TrafficStatsOutgoing_k__BackingField;
					if (pEVar13 == null) {
						throw new NullReferenceException();
					}
					bVar4 = this.udpCommandCount;
					in_RCX = (PhotonPeer)(ulong)bVar4;
					uVar2 = pEVar13._TotalPacketCount_k__BackingField;
					uVar3 = pEVar13._TotalCommandsInPackets_k__BackingField;
					pEVar13._TotalPacketCount_k__BackingField = uVar2 + 1;
					pEVar13._TotalCommandsInPackets_k__BackingField = (uint)bVar4 + uVar3;
				}
				this.SendData(this.udpBuffer, this.udpBufferIndex);
				bVar14 = 0 < iStack_9c;
			}
			if (bStack_9d != false) {
				Monitor.Exit(ref pSStack_58.obj);
			}
		}
		return bVar14;
	}

	[Token(Token = "0x6000074")]
	[Address(RVA = "0x5655F50", Offset = "0x5654F50", VA = "0x5655F50", Slot = "16")]
	internal override bool SendOutgoingCommands()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SendOutgoingCommands): 69 lines keep C-only constructs
		int piVar1;
		int iVar2;
		IPhotonSocket pEVar3;
		Stopwatch pSVar4;
		StreamBuffer __this_00;
		EnetChannel pEVar5;
		Il2CppClass pIVar6;
		Il2CppRuntimeInterfaceOffsetPair pIVar7;
		IPhotonPeerListener pEVar8;
		NCommandPool pEVar9;
		TrafficStats pEVar10;
		PhotonPeer pEVar11;
		Queue<NCommand> __this_01;
		bool bVar12;
		int iVar13;
		int iVar14;
		int iVar15;
		long iVar16;
		uint extraout_var;
		NCommand pEVar17;
		Object[] args;
		object pIVar18;
		object pIVar19;
		String pSVar20;
		VirtualInvokeData pVVar21;
		String[] values;
		EnetChannel[] pEVar22;
		byte bVar23;
		PhotonPeer in_RCX;
		ulong uVar24;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		int iVar25;
		uint uVar26;
		NCommand pEVar27;
		MethodInfo pMVar28;
		List<NCommand> pSVar29;
		long lVar30;
		PhotonPeer pEVar31;
		bool bStack_d5;
		byte[] auStack_d4 = new byte[2];
		byte uStack_d2;
		bool bStack_d1;
		ulong uStack_d0;
		int iStack_c4;
		object pIStack_c0;
		NCommand pEStack_b0;
		EnetChannel[]* ppEStack_a8;
		EnetChannel pEStack_a0;
		EnetChannel[] pEStack_98;
		EnetChannel[] pEStack_90;
		EnetChannel[] pEStack_88;
		Byte[] pSStack_80;
		int iStack_74;
		int iStack_70;
		int iStack_6c;
		int iStack_68;
		uint uStack_64;
		ulong uStack_60;
		bool pbStack_58;
		EnetChannel* ppEStack_50;
		bool pbStack_40;
		Byte[]* ppSStack_38;

		if (Il2CppMethodInitialized_075448e9 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count) ;
			Il2CppMethodInitialized_075448e9 = true;
		}
		pSStack_80 = null;
		bStack_d1 = false;
		pEStack_88 = null;
		uStack_d2 = 0;
		pEStack_90 = null;
		auStack_d4[1] = false;
		iStack_c4 = 0;
		pEStack_98 = null;
		auStack_d4[0] = false;
		pEStack_a0 = null;
		bStack_d5 = false;
		if (this.peerConnectionState != 0) {
			pEVar3 = this.PhotonSocket;
			if (pEVar3 == null) {
				throw new NullReferenceException();
			}
			if (pEVar3._State_k__BackingField == 2) {
				pSStack_80 = this.udpBuffer;
				bStack_d1 = false;
				pbStack_40 = &bStack_d1;
				ppSStack_38 = &pSStack_80;
				Monitor.Enter(ref pSStack_80.obj, pbStack_40);
				iVar13 = 5;
				if (this.datagramEncryptedConnection == false) {
					pEVar31 = this.photonPeer;
					if (pEVar31 == null) {
						throw new NullReferenceException();
					}
					bVar12 = pEVar31.CrcEnabled;
					iVar13 = (uint)bVar12 * 4 + 0xc;
				}
				this.udpBufferIndex = iVar13;
				this.udpCommandCount = 0;
				pSVar4 = this.watch;
				if (pSVar4 == null) {
					throw new NullReferenceException();
				}
				iVar16 = pSVar4.ElapsedMilliseconds;
				this.timeLastSendOutgoing = (int32_t)iVar16;
				pEStack_88 = (EnetChannel[])this.outgoingAcknowledgementsPool;
				uStack_d2 = false;
				pEStack_b0 = (NCommand)&uStack_d2;
				ppEStack_a8 = &pEStack_88;
				uStack_d0 = 0;
				Monitor.Enter((object)pEStack_88, (bool)pEStack_b0) ;
				__this_00 = this.outgoingAcknowledgementsPool;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				pMVar28 = null;
				iVar14 = __this_00.Length;
				if (iVar14 < 1) {
					uStack_d0 = 0;
				}
				else {
					iVar14 = this.SerializeAckToBuffer();
					uStack_d0 = CONCAT44(extraout_var, iVar14);
					pSVar4 = this.watch;
					if (pSVar4 == null) {
						throw new NullReferenceException();
					}
					iVar16 = pSVar4.ElapsedMilliseconds;
					this.timeLastSendAck = (int32_t)iVar16;
				}
				if (uStack_d2 != false) {
					Monitor.Exit(ref pEStack_88.obj);
				}
				pSVar4 = this.watch;
				if (pSVar4 == null) {
					throw new NullReferenceException();
				}
				pEVar17 = null;
				iVar16 = pSVar4.ElapsedMilliseconds;
				if (this.timeoutInt < (int)iVar16) {
					pSVar29 = this.sentReliableCommands;
					if (pSVar29 == null) {
						throw new NullReferenceException();
					}
					if (0 < pSVar29._size) {
						pSVar4 = this.watch;
						if (pSVar4 == null) {
							throw new NullReferenceException();
						}
						iVar16 = pSVar4.ElapsedMilliseconds;
						pEStack_90 = (EnetChannel[])this.sentReliableCommands;
						auStack_d4[1] = false;
						pEVar17 = (NCommand)(auStack_d4 + 1);
						ppEStack_a8 = &pEStack_90;
						pEStack_b0 = pEVar17;
						Monitor.Enter((object)pEStack_90, (bool)pEVar17);
						pSVar29 = this.sentReliableCommands;
						if (pSVar29 != null) {
							iVar14 = (int)iVar16 + 100;
							iVar13 = 0;
							do {
								if (pSVar29._size <= iVar13) {
	label_057568e2: ;
									this.timeoutInt = iVar14;
									uVar26 = 0x1c;
	label_057568ef: ;
									if (auStack_d4[1] != false) {
										pEVar17 = null;
										Monitor.Exit(ref pEStack_90.obj);
									}
									if ((uVar26 == 0x1c) || (uVar26 == 0)) goto label_0575691a;
									goto label_05756cfa;
								}
								pEVar17 = pSVar29.get_Item(iVar13);
								if (pEVar17 == null) {
									throw new NullReferenceException();
								}
								pSVar4 = this.watch;
								if (pSVar4 == null) {
									throw new NullReferenceException();
								}
								iVar25 = pEVar17.roundTripTimeout + pEVar17.commandSentTime;
								pEVar27 = null;
								iVar16 = pSVar4.ElapsedMilliseconds;
								if (iVar25 < (int)iVar16) {
									in_RCX = this.photonPeer;
									if (in_RCX == null) {
										throw new NullReferenceException();
									}
									pMVar28 = extraout_RDX;
									if ((int)(uint)pEVar17.commandSentCount <= in_RCX.SentCountAllowance) {
										pSVar4 = this.watch;
										if (pSVar4 == null) {
											throw new NullReferenceException();
										}
										iVar16 = pSVar4.ElapsedMilliseconds;
										in_RCX = this.photonPeer;
										if ((int)iVar16 <= pEVar17.timeoutTime) {
											if (in_RCX == null) {
												throw new NullReferenceException();
											}
											iVar25 = in_RCX.SequenceDeltaLimitResends;
											if (0 < iVar25) {
												bVar23 = pEVar17.commandChannelID;
												pEVar22 = this.channelArray;
												if (bVar23 == 0xff) {
													if (pEVar22 == null) goto label_05756d86;
													iVar2 = (int)pEVar22.Length;
													if (iVar2 == 0) goto label_05756d81;
													pEVar5 = pEVar22[iVar2 + -1];
												}
												else {
													if (pEVar22 == null) {
	label_05756d86: ;
														throw new NullReferenceException();
													}
													if ((uint)pEVar22.Length <= (uint)bVar23) {
	label_05756d81: ;
														throw new IndexOutOfRangeException();
													}
													pEVar5 = pEVar22[bVar23];
												}
												if (pEVar5 == null) {
													throw new NullReferenceException();
												}
												uVar26 = pEVar17.reliableSequenceNumber - pEVar5.highestReceivedAck;
												pEVar27 = (NCommand)(ulong)uVar26;
												if (iVar25 < (int)uVar26) goto label_057562b7;
											}
											if (4 < *(byte)&((_union_14)&in_RCX.DebugOut).genericMethod) {
												pIVar19 = (object)in_RCX._Listener_k__BackingField;
												args = (Object[])new object[7];
												if (args == null) {
													throw new NullReferenceException();
												}
												pIVar18 = il2cpp_vm_Object_IsInst((object)pEVar17, (((args.obj).klass)._1).element_class);
												if (pIVar18 == null) {
													pIVar19 = new ArrayTypeMismatchException();
													throw pIVar19;
												}
												if ((int)args.Length == 0) {
													throw new IndexOutOfRangeException();
												}
												args[0] = (object)pEVar17;
												uStack_60 = CONCAT44(uStack_60._4_4_, pEVar17.roundTripTimeout);
												pIStack_c0 = pIVar19;
												pIVar19 = (object)uStack_60;
												if ((pIVar19 != null) &&(pIVar18 = il2cpp_vm_Object_IsInst(pIVar19, (((args.obj).klass)._1).element_class), pIVar18 == null)) {
													pIVar19 = new ArrayTypeMismatchException();
													throw pIVar19;
												}
												if ((args.Length & 0xfffffffe) == 0) {
													throw new IndexOutOfRangeException();
												}
												args[1] = pIVar19;
												pSVar4 = this.watch;
												if (pSVar4 == null) {
													throw new NullReferenceException();
												}
												iVar16 = pSVar4.ElapsedMilliseconds ;
												uStack_64 = (undefined4)iVar16;
												pIVar19 = (object)uStack_64;
												if ((pIVar19 != null) &&(pIVar18 = il2cpp_vm_Object_IsInst(pIVar19, (((args.obj).klass)._1).element_class), pIVar18 == null)) {
													pIVar19 = new ArrayTypeMismatchException();
													throw pIVar19;
												}
												if ((uint)args.Length < 3) {
													throw new IndexOutOfRangeException();
												}
												args[2] = pIVar19;
												iStack_68 = pEVar17.commandSentTime;
												pIVar19 = (object)iStack_68;
												if ((pIVar19 != null) &&(pIVar18 = il2cpp_vm_Object_IsInst(pIVar19, (((args.obj).klass)._1).element_class), pIVar18 == null)) {
													pIVar19 = new ArrayTypeMismatchException();
													throw pIVar19;
												}
												if ((args.Length & 0xfffffffc) == 0) {
													throw new IndexOutOfRangeException();
												}
												args[3] = pIVar19;
												iStack_6c = this.roundTripTime;
												pIVar19 = (object)iStack_6c;
												if ((pIVar19 != null) &&(pIVar18 = il2cpp_vm_Object_IsInst(pIVar19, (((args.obj).klass)._1).element_class), pIVar18 == null)) {
													pIVar19 = new ArrayTypeMismatchException();
													throw pIVar19;
												}
												if ((uint)args.Length < 5) {
													throw new IndexOutOfRangeException();
												}
												args[4] = pIVar19;
												iStack_70 = this.roundTripTimeVariance;
												pIVar19 = (object)iStack_70;
												if ((pIVar19 != null) &&(pIVar18 = il2cpp_vm_Object_IsInst(pIVar19, (((args.obj).klass)._1).element_class), pIVar18 == null)) {
													pIVar19 = new ArrayTypeMismatchException();
													throw pIVar19;
												}
												if ((uint)args.Length < 6) {
													throw new IndexOutOfRangeException();
												}
												args[5] = pIVar19;
												pSVar4 = this.watch;
												if (pSVar4 == null) {
													throw new NullReferenceException();
												}
												iVar16 = pSVar4.ElapsedMilliseconds ;
												iStack_74 = (int)iVar16 - this.timestampOfLastReceive;
												pIVar19 = (object)iStack_74;
												if ((pIVar19 != null) &&(pIVar18 = il2cpp_vm_Object_IsInst(pIVar19, (((args.obj).klass)._1).element_class), pIVar18 == null)) {
													pIVar19 = new ArrayTypeMismatchException();
													throw pIVar19;
												}
												if ((uint)args.Length < 7) {
													throw new IndexOutOfRangeException();
												}
												args[6] = pIVar19;
												pSVar20 = String.Format("Resending: {0}. times out after: {1} sent: {3} now: {2} rtt/var: {4}/{5} last recv: {6}", args);
												pIVar19 = pIStack_c0;
												if (pIStack_c0 == null) {
													throw new NullReferenceException();
												}
												pIVar6 = pIStack_c0.klass;
												uVar24 = (ulong)(pIVar6._2).interface_offsets_count;
												if (uVar24 != 0) {
													pIVar7 = (pIVar6._1).interfaceOffsets;
													lVar30 = 0;
													do {
														if (*(IPhotonPeerListener*)((long)&pIVar7.interfaceType + lVar30) == typeof(IPhotonPeerListener)) {
															pVVar21 = pIVar6.vtable + *(int)((long)&pIVar7.offset + lVar30);
															goto label_0575670d;
														}
														lVar30 = lVar30 + 0x10;
													} while (uVar24 * 0x10 != lVar30);
												}
												pVVar21 = GetInterfaceInvokeDataFromVTableSlowPath(pIStack_c0, typeof(IPhotonPeerListener), 0);
	label_0575670d: ;
												in_RCX = (PhotonPeer)pVVar21.method;
												(*pVVar21.methodPtr)(pIVar19,5,pSVar20,(MethodInfo)in_RCX);
											}
											bVar12 = this.SerializeCommandToBuffer(pEVar17, true);
											if (!bVar12) {
												pEVar31 = this.photonPeer;
												if (pEVar31 == null) {
													throw new NullReferenceException();
												}
												pEVar17 = null;
												iVar15 = pEVar31.MaximumTransferUnit;
												if (iVar15 - this.udpBufferIndex < 0x50) {
													iVar14 = this.timeoutInt;
													goto label_057568e2;
												}
											}
											piVar1 = &this.reliableCommandsRepeated;
											*piVar1 = *piVar1 + 1;
											pEVar27 = pEVar17;
											goto label_057562b7;
										}
										pMVar28 = extraout_RDX_00;
										if (in_RCX == null) {
											throw new NullReferenceException();
										}
									}
									if (1 < *(byte)&((_union_14)&in_RCX.DebugOut).genericMethod) {
										pEVar8 = in_RCX._Listener_k__BackingField;
										values = (String[])new string[6];
										if (values == null) {
											throw new NullReferenceException();
										}
										il2cpp_codegen_array_set_ref((Array)values, 0, (Il2CppObject *)"Timeout-disconnect! Command: ");
										pSVar20 = pEVar17.ToString();
										il2cpp_codegen_array_set_ref((Array)values, 1, (object)pSVar20);
										pMVar28 = (MethodInfo)0x2;
										il2cpp_codegen_array_set_ref((Array)values, 2, (Il2CppObject *)" now: ");
										iStack_c4 = this.timeInt;
										pSVar20 = iStack_c4.ToString();
										il2cpp_codegen_array_set_ref((Array)values, 3, (object)pSVar20);
										il2cpp_codegen_array_set_ref((Array)values, 4, (Il2CppObject *)" challenge: ");
										iVar14 = this.challenge;
										pSVar20 = Convert.ToString(iVar14, 0x10);
										il2cpp_codegen_array_set_ref((Array)values, 5, (object)pSVar20);
										pSVar20 = String.Concat(values);
										if (pEVar8 == null) {
											throw new NullReferenceException();
										}
										in_RCX = null;
										il2cpp_runtime_helper_02fc8170(0, typeof(IPhotonPeerListener), pEVar8, 2, pSVar20);
										pMVar28 = extraout_RDX_01;
									}
									this.peerConnectionState = 6;
									this.EnqueueStatusCallback(0x410);
									this.Disconnect();
									pEVar9 = pEVar17.returnPool;
									if (pEVar9 == null) {
										throw new NullReferenceException();
									}
									pEVar9.Release(pEVar17);
									uVar26 = 3;
									goto label_057568ef;
								}
								if (iVar25 < iVar14) {
									iVar14 = iVar25;
								}
	label_057562b7: ;
								iVar13 = iVar13 + 1;
								pSVar29 = this.sentReliableCommands;
								pEVar17 = pEVar27;
							} while (pSVar29 != null);
						}
						throw new NullReferenceException();
					}
				}
	label_0575691a: ;
				if (this.peerConnectionState == 3) {
					pEVar31 = this.photonPeer;
					if (pEVar31 == null) {
						throw new NullReferenceException();
					}
					if (0 < pEVar31.TimePingInterval) {
						pSVar29 = this.sentReliableCommands;
						if (pSVar29 == null) {
							throw new NullReferenceException();
						}
						if (pSVar29._size == 0) {
							iVar14 = this.timeInt;
							pEVar31 = this.photonPeer;
							if (pEVar31 == null) {
								throw new NullReferenceException();
							}
							if (pEVar31.TimePingInterval < iVar14 - this.timeLastAckReceive) {
								uVar26 = this.udpBufferIndex + 0xc;
								pMVar28 = (MethodInfo)(ulong)uVar26;
								iVar14 = this.CalculatePacketSize(uVar26);
								iVar15 = this.mtu;
								if (iVar14 <= iVar15) {
									pEVar9 = this.nCommandPool;
									if (pEVar9 == null) {
										throw new NullReferenceException();
									}
									pEVar17 = pEVar9.Acquire(this, 5, null, 0xff) ;
									this.QueueOutgoingReliableCommand(pEVar17);
									pEVar31 = this.photonPeer;
									if (pEVar31 == null) {
										throw new NullReferenceException();
									}
									bVar12 = pEVar31.TrafficStatsEnabled;
									if (bVar12) {
										pEVar31 = this.photonPeer;
										if (pEVar31 == null) {
											throw new NullReferenceException();
										}
										if (pEVar17 == null) {
											throw new NullReferenceException();
										}
										pEVar10 = pEVar31._TrafficStatsOutgoing_k__BackingField;
										if (pEVar10 == null) {
											throw new NullReferenceException();
										}
										pEVar10.CountControlCommand(pEVar17.Size);
									}
								}
							}
						}
					}
				}
				pEStack_98 = this.channelArray;
				auStack_d4[0] = false;
				pEStack_b0 = (NCommand)auStack_d4;
				ppEStack_a8 = &pEStack_98;
				Monitor.Enter(ref pEStack_98.obj, (bool)pEStack_b0);
				pEVar22 = this.channelArray;
				if (pEVar22 != null) {
					pIStack_c0 = null;
					pEVar31 = null;
					do {
						uVar26 = (uint)pEVar22.Length;
						in_RCX = (PhotonPeer)(ulong)uVar26;
						if ((long)(int)uVar26 <= (long)pEVar31) {
							uVar26 = 0x2b;
	label_05756c47: ;
							if (auStack_d4[0] != false) {
								Monitor.Exit(ref pEStack_98.obj);
							}
							if (pIStack_c0 != null) {
								throw;
							}
							if (((uVar26 == 0x2b) || (uVar26 == 0)) && (uVar26 = 3, this.udpCommandCount != 0)) {
								pEVar31 = this.photonPeer;
								if (pEVar31 == null) {
									throw new NullReferenceException();
								}
								bVar12 = pEVar31.TrafficStatsEnabled;
								if (bVar12) {
									pEVar31 = this.photonPeer;
									if (pEVar31 == null) {
										throw new NullReferenceException();
									}
									pEVar10 = pEVar31._TrafficStatsOutgoing_k__BackingField;
									if (pEVar10 == null) {
										throw new NullReferenceException();
									}
									iStack_c4 = pEVar10._TotalPacketCount_k__BackingField;
									pEVar10._TotalPacketCount_k__BackingField = iStack_c4 + 1;
									bVar23 = this.udpCommandCount;
									in_RCX = (PhotonPeer)(ulong)bVar23;
									piVar1 = &pEVar10._TotalCommandsInPackets_k__BackingField;
									*piVar1 = *piVar1 + (uint)bVar23;
								}
								this.SendData(this.udpBuffer, this.udpBufferIndex);
								bVar23 = (byte)in_RCX;
								bVar12 = 0 < (int)uStack_d0;
							}
							else {
	label_05756cfa: ;
								bVar23 = (byte)in_RCX;
								bVar12 = false;
							}
							if (bStack_d1 != false) {
								Monitor.Exit(ref pSStack_80.obj);
							}
							if ((uVar26 != 3) && (uVar26 != 0)) goto label_057561b0;
							goto label_057561aa;
						}
						if (in_RCX <= pEVar31) {
							throw new IndexOutOfRangeException();
						}
						pEVar5 = pEVar22[(long)pEVar31];
						bStack_d5 = false;
						uStack_60 = 0;
						ppEStack_50 = &pEStack_a0;
						pEStack_a0 = pEVar5;
						pbStack_58 = &bStack_d5;
						Monitor.Enter((object)pEVar5, ref bStack_d5);
						pEVar11 = this.photonPeer;
						if (pEVar11 == null) {
							throw new NullReferenceException();
						}
						pMVar28 = extraout_RDX_02;
						if (pEVar11.SequenceDeltaLimitSends < 1) {
							if (pEVar5 == null) {
								throw new NullReferenceException();
							}
	label_05756b59: ;
							iVar14 = this.SerializeToBuffer(pEVar5.outgoingReliableCommandsList);
							iVar13 = (int)uStack_d0;
							iVar15 = this.SerializeToBuffer(pEVar5.outgoingUnreliableCommandsList);
							uStack_d0 = (ulong)(uint)(iVar13 + iVar14 + iVar15);
							uVar26 = 0x2a;
						}
						else {
							if (pEVar5 == null) {
								throw new NullReferenceException();
							}
							__this_01 = pEVar5.outgoingReliableCommandsList;
							if (__this_01 == null) {
								throw new NullReferenceException();
							}
							if ((__this_01._size < 1) ||(pEVar17 = __this_01.Peek(), pMVar28 = extraout_RDX_03, pEVar17 == null)) goto label_05756b59;
							in_RCX = this.photonPeer;
							if (in_RCX == null) {
								throw new NullReferenceException();
							}
							if (pEVar17.reliableSequenceNumber - pEVar5.highestReceivedAck <=in_RCX.SequenceDeltaLimitSends) goto label_05756b59;
							uVar26 = 0x29;
						}
						if (bStack_d5 != false) {
							Monitor.Exit((object)pEStack_a0);
						}
						if ((0x2a < uVar26) || ((0x60000000001U >> (ulong)uVar26 & 1) == 0)) goto label_05756c47;
						pEVar31 = (PhotonPeer)((long)&pEVar31.klass + 1);
						pEVar22 = this.channelArray;
					} while (pEVar22 != null);
				}
				throw new NullReferenceException();
			}
		}
		bVar12 = false;
	label_057561aa: ;
		bVar23 = bVar12;
	label_057561b0: ;
		return (bool)(bVar23 & 1);
	}

	[Token(Token = "0x6000075")]
	[Address(RVA = "0x56572F0", Offset = "0x56562F0", VA = "0x56572F0", Slot = "15")]
	internal override bool EnqueuePhotonMessage(StreamBuffer opBytes, SendOptions sendParams)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$EnqueuePhotonMessage): clean
		byte commandType;

		commandType = 7;
		if ((uint)sendParams.DeliveryMode < 4) {
			commandType = (uint8_t)(0xe0b0607 >> ((char)sendParams.DeliveryMode * '\b' & 0x1fU));
		}
		this.CreateAndEnqueueCommand(commandType, opBytes, sendParams.Channel);
		return true;
	}

	[Token(Token = "0x6000076")]
	[Address(RVA = "0x5652AC0", Offset = "0x5651AC0", VA = "0x5652AC0")]
	internal bool CreateAndEnqueueCommand(byte commandType, StreamBuffer payload, byte channelNumber)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$CreateAndEnqueueCommand): 7 lines keep C-only constructs
		int iVar1;
		EnetChannel[] pEVar2;
		EnetChannel pEVar3;
		NCommandPool pEVar4;
		PhotonPeer pEVar5;
		TrafficStats pEVar6;
		TrafficStatsGameLevel pEVar7;
		bool bVar8;
		int iVar9;
		int iVar10;
		int iVar11;
		NCommand pEVar12;
		int piVar13;
		Byte[] buffer;
		StreamBuffer __this_00;
		byte commandType_00;
		MethodInfo method_00;
		undefined7 in_register_00000031;
		MethodInfo pMVar14;
		int srcOffset;
		int iVar15;

		pMVar14 = (MethodInfo)CONCAT71(in_register_00000031, commandType);
		pEVar2 = this.channelArray;
		if (channelNumber == 0xff) {
			if (pEVar2 == null) goto label_05752f11;
			iVar9 = (int)pEVar2.Length;
			if (iVar9 == 0) goto label_05752f16;
			method_00 = (MethodInfo)(long)(iVar9 + -1);
		}
		else {
			if (pEVar2 == null) goto label_05752f11;
			method_00 = (MethodInfo)(ulong)channelNumber;
			if ((uint)pEVar2.Length <= (uint)channelNumber) {
	label_05752f16: ;
				throw new IndexOutOfRangeException();
			}
		}
		pEVar3 = pEVar2[(long)method_00];
		this.ByteCountLastOperation = 0;
		iVar9 = this.GetFragmentLength();
		if (iVar9 == 0) {
			this.EnqueueDebugReturn(2, "Value of currentFragmentSize should not be 0. Corrected to 1000.");
			iVar9 = 1000;
		}
		if ((payload == null) ||(iVar10 = payload.Length, iVar10 <= iVar9)) {
			if ((pEVar3 == null) ||((pEVar4 = this.nCommandPool, pEVar4 == null ||(pEVar12 = pEVar4.Acquire(this, commandType, payload, pEVar3.ChannelNumber), pEVar12 == null)))) goto label_05752f11;
			if ((pEVar12.commandFlags & 1) == 0) {
				this.QueueOutgoingUnreliableCommand(pEVar12);
				this.ByteCountLastOperation = pEVar12.Size;
				pEVar5 = this.photonPeer;
				if (pEVar5 == null) goto label_05752f11;
				bVar8 = pEVar5.TrafficStatsEnabled;
				if (!bVar8) {
					return true;
				}
				pEVar5 = this.photonPeer;
				if ((pEVar5 == null) ||(pEVar6 = pEVar5._TrafficStatsOutgoing_k__BackingField, pEVar6 == null)) goto label_05752f11;
				pEVar6.CountUnreliableOpCommand(pEVar12.Size);
			}
			else {
				this.QueueOutgoingReliableCommand(pEVar12);
				this.ByteCountLastOperation = pEVar12.Size;
				pEVar5 = this.photonPeer;
				if (pEVar5 == null) goto label_05752f11;
				bVar8 = pEVar5.TrafficStatsEnabled;
				if (!bVar8) {
					return true;
				}
				pEVar5 = this.photonPeer;
				if ((pEVar5 == null) ||(pEVar6 = pEVar5._TrafficStatsOutgoing_k__BackingField, pEVar6 == null)) goto label_05752f11;
				pEVar6.CountReliableOpCommand(pEVar12.Size);
			}
			pEVar5 = this.photonPeer;
			if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsGameLevel_k__BackingField, pEVar7 == null)) {
	label_05752f11: ;
				throw new NullReferenceException();
			}
			pEVar7.CountOperation(pEVar12.Size);
		}
		else {
			iVar10 = payload.Length;
			iVar11 = (iVar10 + iVar9 + -1) / iVar9;
			if ((commandType == 0xb) || (commandType == 0xe)) {
				if (pEVar3 == null) goto label_05752f11;
				piVar13 = &pEVar3.outgoingReliableUnsequencedNumber;
			}
			else {
				if (pEVar3 == null) goto label_05752f11;
				piVar13 = &pEVar3.outgoingReliableSequenceNumber;
			}
			iVar1 = *piVar13;
			iVar15 = 0;
			buffer = payload.GetBuffer();
			iVar10 = payload.Length;
			if (0 < iVar10) {
				commandType_00 = 0xf;
				if (commandType != 0xe && commandType != 0xb) {
					commandType_00 = 8;
				}
				srcOffset = 0;
				do {
					iVar10 = payload.Length;
					if (iVar10 - srcOffset < iVar9) {
						iVar10 = payload.Length;
						iVar9 = iVar10 - srcOffset;
						if ((typeof(PeerBase)._2).cctor_finished_or_no_cctor == 0) goto label_05752de2;
	label_05752dad: ;
						__this_00 = PeerBase.MessageBufferPoolGet();
					}
					else {
						if ((typeof(PeerBase)._2).cctor_finished_or_no_cctor != 0) goto label_05752dad;
	label_05752de2: ;
						__this_00 = PeerBase.MessageBufferPoolGet();
					}
					if (__this_00 == null) goto label_05752f11;
					__this_00.Write(buffer, srcOffset, iVar9);
					pEVar4 = this.nCommandPool;
					if ((pEVar4 == null) ||(pEVar12 = pEVar4.Acquire(this, commandType_00, __this_00, pEVar3.ChannelNumber), pEVar12 == null)) goto label_05752f11;
					pEVar12.fragmentNumber = iVar15;
					pEVar12.startSequenceNumber = iVar1 + 1;
					pEVar12.fragmentCount = iVar11;
					iVar10 = payload.Length;
					pEVar12.totalLength = iVar10;
					pEVar12.fragmentOffset = srcOffset;
					this.QueueOutgoingReliableCommand(pEVar12);
					piVar13 = &this.ByteCountLastOperation;
					*piVar13 = *piVar13 + pEVar12.Size;
					pEVar5 = this.photonPeer;
					if (pEVar5 == null) goto label_05752f11;
					bVar8 = pEVar5.TrafficStatsEnabled;
					if (bVar8) {
						pEVar5 = this.photonPeer;
						if ((pEVar5 == null) ||(pEVar6 = pEVar5._TrafficStatsOutgoing_k__BackingField, pEVar6 == null)) goto label_05752f11;
						pEVar6.CountFragmentOpCommand(pEVar12.Size);
						pEVar5 = this.photonPeer;
						if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsGameLevel_k__BackingField, pEVar7 == null)) goto label_05752f11;
						pEVar7.CountOperation(pEVar12.Size);
					}
					iVar15 = iVar15 + 1;
					srcOffset = srcOffset + iVar9;
					iVar10 = payload.Length;
				} while (srcOffset < iVar10);
			}
			PeerBase.MessageBufferPoolPut(payload);
		}
		return true;
	}

	[Token(Token = "0x6000077")]
	[Address(RVA = "0x56557C0", Offset = "0x56547C0", VA = "0x56557C0")]
	internal int SerializeAckToBuffer()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SerializeAckToBuffer): 7 lines keep C-only constructs
		int piVar1;
		byte puVar2;
		PhotonPeer pEVar3;
		object obj;
		Il2CppClass pIVar4;
		Il2CppRuntimeInterfaceOffsetPair pIVar5;
		int iVar6;
		int iVar7;
		Byte[] src;
		String pSVar8;
		String str3;
		VirtualInvokeData pVVar9;
		ulong uVar10;
		StreamBuffer pEVar11;
		long lVar12;
		int[] local_28 = new int[2];

		local_28[0] = 0;
		local_28[1] = 0;
		pEVar11 = this.outgoingAcknowledgementsPool;
		if (pEVar11 != null) {
			pEVar11.Seek(0, 0);
			pEVar11 = this.outgoingAcknowledgementsPool;
			if (pEVar11 != null) {
				while(true) {
					iVar6 = pEVar11.Position;
					pEVar11 = this.outgoingAcknowledgementsPool;
					if (pEVar11 == null) break;
					iVar7 = pEVar11.Length;
					if (iVar7 < iVar6 + 0x14) goto label_057559ee;
					iVar6 = this.CalculatePacketSize(this.udpBufferIndex + 0x14);
					pEVar3 = this.photonPeer;
					if (pEVar3 == null) break;
					iVar7 = pEVar3.MaximumTransferUnit;
					if (iVar7 < iVar6) {
						pEVar3 = this.photonPeer;
						if (pEVar3 != null) {
							if (pEVar3.DebugOut < 5) goto label_057559ee;
							obj = (object)pEVar3._Listener_k__BackingField;
							pSVar8 = (this.udpCommandCount).ToString();
							pEVar11 = this.outgoingAcknowledgementsPool;
							if (pEVar11 != null) {
								iVar6 = pEVar11.Position;
								local_28[0] = iVar6;
								str3 = local_28.ToString();
								pSVar8 = String.Concat("UDP package is full. Commands in Package: ", pSVar8, ". bytes left in queue: ", str3);
								if (obj != null) {
									pIVar4 = obj.klass;
									uVar10 = (ulong)(pIVar4._2).interface_offsets_count;
									if (uVar10 == 0) goto label_057559bf;
									pIVar5 = (pIVar4._1).interfaceOffsets;
									lVar12 = 0;
									goto label_057559b0;
								}
							}
						}
						break;
					}
					pEVar11 = this.outgoingAcknowledgementsPool;
					if (pEVar11 == null) break;
					src = pEVar11.GetBufferAndAdvance(0x14, local_28 + 1);
					Buffer.BlockCopy((Array)src, local_28[1], (Array)this.udpBuffer, this.udpBufferIndex, 0x14);
					piVar1 = &this.udpBufferIndex;
					*piVar1 = *piVar1 + 0x14;
					puVar2 = &this.udpCommandCount;
					*puVar2 = *puVar2 + 1;
					pEVar11 = this.outgoingAcknowledgementsPool;
					if (pEVar11 == null) break;
				}
			}
		}
		goto label_05755a57;
		while (true) {
			lVar12 = lVar12 + 0x10;
			if (!(uVar10 * 0x10 != lVar12)) break;
	label_057559b0: ;
			if (*(IPhotonPeerListener*)((long)&pIVar5.interfaceType + lVar12) == typeof(IPhotonPeerListener)) {
				pVVar9 = pIVar4.vtable + *(int)((long)&pIVar5.offset + lVar12);
				goto label_057559dd;
			}
		}
	label_057559bf: ;
	label_057559dd: ;
		obj.DebugReturn(5, pSVar8);
	label_057559ee: ;
		pEVar11 = this.outgoingAcknowledgementsPool;
		if (pEVar11 != null) {
			pEVar11.Compact();
			pEVar11 = this.outgoingAcknowledgementsPool;
			if (pEVar11 != null) {
				iVar6 = pEVar11.Length;
				pEVar11.Position = iVar6;
				pEVar11 = this.outgoingAcknowledgementsPool;
				if (pEVar11 != null) {
					iVar6 = pEVar11.Length;
					return iVar6 / 0x14;
				}
			}
		}
	label_05755a57: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000078")]
	[Address(RVA = "0x5657130", Offset = "0x5656130", VA = "0x5657130")]
	internal int SerializeToBuffer(Queue<NCommand> commandList)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SerializeToBuffer): 7 lines keep C-only constructs
		int iVar1;
		PhotonPeer pEVar2;
		object obj;
		Il2CppClass pIVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		bool bVar5;
		ulong in_RAX;
		NCommand command;
		String pSVar6;
		String str3;
		VirtualInvokeData pVVar7;
		ulong uVar8;
		long lVar9;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (commandList == null) {
	label_057572dd: ;
			throw new NullReferenceException();
		}
		iVar1 = commandList._size;
		while (0 < iVar1) {
			command = commandList.Peek();
			bVar5 = this.SerializeCommandToBuffer(command, false);
			if (!bVar5) {
				pEVar2 = this.photonPeer;
				if (pEVar2 == null) goto label_057572dd;
				if (4 < pEVar2.DebugOut) {
					obj = (object)pEVar2._Listener_k__BackingField;
					pSVar6 = (this.udpCommandCount).ToString();
					uStack_28 = CONCAT44(commandList._size, (undefined4)uStack_28);
					str3 = (((long)&uStack_28 + 4)).ToString();
					pSVar6 = String.Concat("UDP package is full. Commands in Package: ", pSVar6, " commandList.Count: ", str3);
					if (obj == null) goto label_057572dd;
					pIVar3 = obj.klass;
					uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
					if (uVar8 == 0) goto label_0575729f;
					pIVar4 = (pIVar3._1).interfaceOffsets;
					lVar9 = 0;
					goto label_05757290;
				}
				break;
			}
			commandList.Dequeue();
			iVar1 = commandList._size;
		}
		goto label_057572ce;
		while (true) {
			lVar9 = lVar9 + 0x10;
			if (!(uVar8 * 0x10 != lVar9)) break;
	label_05757290: ;
			if (*(IPhotonPeerListener*)((long)&pIVar4.interfaceType + lVar9) == typeof(IPhotonPeerListener)) {
				pVVar7 = pIVar3.vtable + *(int)((long)&pIVar4.offset + lVar9);
				goto label_057572bd;
			}
		}
	label_0575729f: ;
	label_057572bd: ;
		obj.DebugReturn(5, pSVar6);
	label_057572ce: ;
		return commandList._size;
	}

	[Token(Token = "0x6000079")]
	[Address(RVA = "0x5655A80", Offset = "0x5654A80", VA = "0x5655A80")]
	private bool SerializeCommandToBuffer(NCommand command, bool commandIsInSentQueue = false)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SerializeCommandToBuffer): 13 lines keep C-only constructs
		StreamBuffer* targetAddress;
		int bufferIndex;
		byte puVar1;
		uint dstOffset;
		int iVar2;
		PhotonPeer __this_00;
		StreamBuffer pEVar3;
		Byte[] dst;
		NCommandPool __this_01;
		int iVar4;
		int iVar5;
		Byte[] src;
		bool bVar6;
		Byte[] buffer;

		if (command != null) {
			iVar4 = this.CalculatePacketSize(command.Size + this.udpBufferIndex);
			__this_00 = this.photonPeer;
			if (__this_00 == null) {
	label_05755c27: ;
				throw new NullReferenceException();
			}
			iVar5 = __this_00.MaximumTransferUnit;
			if (iVar4 <= iVar5) {
				bufferIndex = &this.udpBufferIndex;
				buffer = this.udpBuffer;
				command.SerializeHeader(buffer, bufferIndex);
				targetAddress = &command.Payload;
				pEVar3 = command.Payload;
				if (pEVar3 != null) {
					buffer = null;
					iVar4 = pEVar3.Length;
					if (0 < iVar4) {
						if (*targetAddress == null) goto label_05755c27;
						iVar5 = 0;
						src = (*targetAddress).GetBuffer();
						dst = this.udpBuffer;
						dstOffset = this.udpBufferIndex;
						iVar4 = 0;
						if (*targetAddress != null) {
							iVar4 = (*targetAddress).Length;
						}
						buffer = null;
						Buffer.BlockCopy((Array)src, 0, (Array)dst, dstOffset, iVar4);
						iVar2 = *bufferIndex;
						if (*targetAddress != null) {
							buffer = null;
							iVar5 = (*targetAddress).Length;
						}
						*bufferIndex = iVar5 + iVar2;
					}
				}
				puVar1 = &this.udpCommandCount;
				*puVar1 = *puVar1 + 1;
				if ((command.commandFlags & 1) == 0) {
					pEVar3 = *targetAddress;
					if (pEVar3 != null) {
						PeerBase.MessageBufferPoolPut(pEVar3);
					}
					command.Payload = null;
					__this_01 = command.returnPool;
					if (__this_01 == null) goto label_05755c27;
					__this_01.Release(command);
				}
				else {
					this.QueueSentCommand(command, commandIsInSentQueue);
				}
			}
		}
		return bVar6;
	}

	[Token(Token = "0x600007A")]
	[Address(RVA = "0x5655C30", Offset = "0x5654C30", VA = "0x5655C30")]
	internal void SendData(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SendData): 2 lines keep C-only constructs
		long piVar1;
		short value;
		PhotonPeer pEVar2;
		ulong uVar3;
		Stopwatch __this_00;
		bool bVar4;
		uint value_00;
		long iVar5;
		byte uVar6;
		int local_2c;

		local_2c = 0;
		if (this.datagramEncryptedConnection == false) {
			value = this.peerID;
			Protocol.Serialize(value, data, ref local_2c);
			pEVar2 = this.photonPeer;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			bVar4 = pEVar2.CrcEnabled;
			uVar6 = 0;
			if (bVar4) {
				uVar6 = 0xcc;
			}
			if (data == null) {
				throw new NullReferenceException();
			}
			uVar3 = data.Length;
			if ((uint)uVar3 < 3) {
				throw new IndexOutOfRangeException();
			}
			data[2] = uVar6;
			if ((uVar3 & 0xfffffffc) == 0) {
				throw new IndexOutOfRangeException();
			}
			data[3] = this.udpCommandCount;
			local_2c = 4;
			__this_00 = this.watch;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			iVar5 = __this_00.ElapsedMilliseconds;
			Protocol.Serialize((int32_t)iVar5, data, ref local_2c);
			Protocol.Serialize(this.challenge, data, ref local_2c);
			pEVar2 = this.photonPeer;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			bVar4 = pEVar2.CrcEnabled;
			if (bVar4) {
				Protocol.Serialize(0, data, ref local_2c);
				value_00 = SupportClass.CalculateCrc(data, length);
				local_2c = local_2c + -4;
				Protocol.Serialize(value_00, data, ref local_2c);
			}
			piVar1 = &this.bytesOut;
			*piVar1 = *piVar1 + (long)length;
			this.SendToSocket(data, length);
		}
		else {
			this.SendDataEncrypted(data, length);
		}
		return;
	}

	[Token(Token = "0x600007B")]
	[Address(RVA = "0x5657F30", Offset = "0x5656F30", VA = "0x5657F30")]
	private void SendToSocket(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SendToSocket): 1 lines keep C-only constructs
		short iVar1;
		PhotonPeer pEVar2;
		object obj;
		IPhotonSocket pEVar5;
		NetworkSimulationSet pEVar6;
		Stopwatch pSVar7;
		bool bVar8;
		int iVar9;
		Byte[] dataToSend;
		long iVar11;
		long iVar12;

		pEVar2 = this.photonPeer;
		if (pEVar2 != null) {
			obj = (object)pEVar2.TrafficRecorder;
			if (obj != null) {
				bVar8 = obj.Record();
				if (bVar8) {
					iVar1 = this.peerID;
					pEVar5 = this.PhotonSocket;
					obj.Record(&data.obj, length, false, iVar1, (object)pEVar5);
				}
			}
			pEVar6 = this.networkSimulationSettings;
			if (pEVar6 != null) {
				if (pEVar6.isSimulationEnabled != false) {
					dataToSend = (Byte[])new byte[length];
					Buffer.BlockCopy((Array)data, 0, (Array)dataToSend, 0, length);
					this.SendNetworkSimulated(dataToSend);
					return;
				}
				pSVar7 = this.watch;
				if (pSVar7 != null) {
					iVar11 = pSVar7.ElapsedMilliseconds;
					pEVar5 = this.PhotonSocket;
					if (pEVar5 != null) {
						pEVar5.Send(data, length);
						pSVar7 = this.watch;
						if (pSVar7 != null) {
							iVar12 = pSVar7.ElapsedMilliseconds;
							iVar9 = (int)iVar12 - (int)iVar11;
							if (this.longestSentCall < iVar9) {
								this.longestSentCall = iVar9;
							}
							return;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600007C")]
	[Address(RVA = "0x5657CD0", Offset = "0x5656CD0", VA = "0x5657CD0")]
	private void SendDataEncrypted(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$SendDataEncrypted): 5 lines keep C-only constructs
		Byte[]* targetAddress;
		short value;
		PhotonPeer pEVar1;
		Stopwatch __this_00;
		object obj;
		Il2CppClass pIVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		int iVar4;
		uint length_00;
		Byte[] pSVar5;
		long iVar6;
		VirtualInvokeData pVVar7;
		ulong uVar8;
		long lVar9;
		int local_3c;
		int[] local_38 = new int[2];

		local_38[1] = 0;
		local_38[0] = 0;
		pSVar5 = this.bufferForEncryption;
		if (pSVar5 == null) {
	label_05757d50: ;
			pEVar1 = this.photonPeer;
			if (pEVar1 == null) goto label_05757f18;
			targetAddress = &this.bufferForEncryption;
			length_00 = pEVar1.MaximumTransferUnit;
			pSVar5 = (Byte[])new byte[length_00];
			*targetAddress = pSVar5;
		}
		else {
			pEVar1 = this.photonPeer;
			if (pEVar1 == null) goto label_05757f18;
			iVar4 = pEVar1.MaximumTransferUnit;
			if (iVar4 != (int)pSVar5.Length) goto label_05757d50;
		}
		pSVar5 = this.bufferForEncryption;
		local_3c = 0;
		value = this.peerID;
		Protocol.Serialize(value, pSVar5, ref local_3c);
		if (pSVar5 != null) {
			if ((uint)pSVar5.Length < 3) {
	label_05757f1d: ;
				throw new IndexOutOfRangeException();
			}
			pSVar5[2] = 1;
			local_3c = local_3c + 1;
			Protocol.Serialize(this.challenge, pSVar5, ref local_3c);
			if (data != null) {
				if ((int)data.Length == 0) goto label_05757f1d;
				data[0] = this.udpCommandCount;
				local_38[1] = 1;
				__this_00 = this.watch;
				if (__this_00 != null) {
					iVar6 = __this_00.ElapsedMilliseconds;
					Protocol.Serialize((int32_t)iVar6, data, local_38 + 1);
					iVar4 = local_3c;
					local_38[0] = (int)pSVar5.Length - local_3c;
					pEVar1 = this.photonPeer;
					if ((pEVar1 != null) &&(obj = (object)pEVar1.Encryptor, obj != null)) {
						pIVar2 = obj.klass;
						uVar8 = (ulong)(pIVar2._2).interface_offsets_count;
						if (uVar8 != 0) {
							pIVar3 = (pIVar2._1).interfaceOffsets;
							lVar9 = 0;
							do {
								if (*(IPhotonEncryptor*)((long)&pIVar3.interfaceType + lVar9) == typeof(IPhotonEncryptor)) {
									pVVar7 = pIVar2.vtable + (*(int)((long)&pIVar3.offset + lVar9) + 1);
									goto label_05757ed4;
								}
								lVar9 = lVar9 + 0x10;
							} while (uVar8 * 0x10 != lVar9);
						}
						pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath(obj, typeof(IPhotonEncryptor), 1);
	label_05757ed4: ;
						(*pVVar7.methodPtr)(obj,data,length,pSVar5,pSVar5,iVar4,local_38,pVVar7.method);
						this.SendToSocket(pSVar5, local_3c + local_38[0]);
						return;
					}
				}
			}
		}
	label_05757f18: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600007D")]
	[Address(RVA = "0x5657A60", Offset = "0x5656A60", VA = "0x5657A60")]
	internal void QueueSentCommand(NCommand command, bool commandIsAlreadyInSentQueue = false)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$QueueSentCommand): 11 lines keep C-only constructs
		int piVar1;
		byte puVar2;
		byte bVar3;
		int iVar4;
		uint uVar5;
		Stopwatch pSVar6;
		PhotonPeer pEVar7;
		List<NCommand> pSVar8;
		NCommand[] pEVar9;
		byte uVar11;
		int iVar12;
		int iVar13;
		long iVar14;
		bool local_51;
		List<NCommand> local_50;
		bool local_40;
		List<NCommand>* local_38;

		if (Il2CppMethodInitialized_075448f0 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count) ;
			Il2CppMethodInitialized_075448f0 = true;
		}
		local_50 = null;
		pSVar6 = this.watch;
		if ((pSVar6 != null) &&(iVar14 = pSVar6.ElapsedMilliseconds, command != null)) {
			command.commandSentTime = (int32_t)iVar14;
			if (command.roundTripTimeout == 0) {
				pEVar7 = this.photonPeer;
				if (pEVar7 != null) {
					iVar13 = this.roundTripTime;
					iVar4 = this.roundTripTimeVariance;
					iVar12 = pEVar7.InitialResendTimeMax;
					iVar12 = Math.Min(iVar13 + iVar4 * 4, iVar12);
					command.roundTripTimeout = iVar12;
					pSVar6 = this.watch;
					if (pSVar6 != null) {
						iVar14 = pSVar6.ElapsedMilliseconds;
						pEVar7 = this.photonPeer;
						if (pEVar7 != null) {
							iVar12 = pEVar7.DisconnectTimeout;
							command.timeoutTime = iVar12 + (int)iVar14;
							goto label_05757b90;
						}
					}
				}
			}
			else {
				pEVar7 = this.photonPeer;
				if (pEVar7 != null) {
					bVar3 = command.commandSentCount;
					uVar11 = pEVar7.QuickResendAttempts;
					if (bVar3 <= uVar11) {
						pSVar8 = this.sentReliableCommands;
						if (pSVar8 == null) goto label_05757c7a;
						if (pSVar8._size < 0x19) goto label_05757b90;
					}
					piVar1 = &command.roundTripTimeout;
					*piVar1 = *piVar1 << 1;
	label_05757b90: ;
					puVar2 = &command.commandSentCount;
					*puVar2 = *puVar2 + 1;
					iVar13 = command.roundTripTimeout + command.commandSentTime;
					if (iVar13 < this.timeoutInt) {
						this.timeoutInt = iVar13;
					}
					piVar1 = &this.reliableCommandsSent;
					*piVar1 = *piVar1 + 1;
					if (commandIsAlreadyInSentQueue) {
						return;
					}
					local_50 = this.sentReliableCommands;
					local_51 = false;
					local_40 = &local_51;
					local_38 = &local_50;
					Monitor.Enter((object)local_50, local_40);
					pSVar8 = this.sentReliableCommands;
					if (pSVar8 != null) {
						piVar1 = &pSVar8._version;
						*piVar1 = *piVar1 + 1;
						pEVar9 = pSVar8._items;
						if (pEVar9 != null) {
							uVar5 = pSVar8._size;
							if (uVar5 < (uint)pEVar9.Length) {
								pSVar8._size = uVar5 + 1;
								pEVar9[(int)uVar5] = command;
							}
							else {
								pSVar8.AddWithResize((object)command);
							}
							if (local_51 == false) {
								return;
							}
							Monitor.Exit((object)local_50);
							return;
						}
					}
					throw new NullReferenceException();
				}
			}
		}
	label_05757c7a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600007E")]
	[Address(RVA = "0x5651880", Offset = "0x5650880", VA = "0x5651880")]
	internal void QueueOutgoingReliableCommand(NCommand command)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$QueueOutgoingReliableCommand): 3 lines keep C-only constructs
		byte bVar1;
		EnetChannel[] pEVar2;
		EnetChannel obj;
		Queue<NCommand> __this_00;
		int iVar3;
		ulong uVar4;
		bool local_31;
		EnetChannel local_30;
		bool local_20;
		EnetChannel* local_18;

		local_30 = null;
		if (command == null) {
	label_057519b7: ;
			throw new NullReferenceException();
		}
		bVar1 = command.commandChannelID;
		pEVar2 = this.channelArray;
		if (bVar1 == 0xff) {
			if (pEVar2 == null) goto label_057519b7;
			iVar3 = (int)pEVar2.Length;
			if (iVar3 == 0) goto label_057519bc;
			uVar4 = (ulong)(iVar3 + -1);
		}
		else {
			if (pEVar2 == null) goto label_057519b7;
			if ((uint)pEVar2.Length <= (uint)bVar1) {
	label_057519bc: ;
				throw new IndexOutOfRangeException();
			}
			uVar4 = (ulong)bVar1;
		}
		obj = pEVar2[uVar4];
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		local_30 = obj;
		Monitor.Enter((object)obj, local_20);
		if (command.reliableSequenceNumber == 0) {
			if ((command.commandFlags & 2) == 0) {
				if (obj == null) {
					throw new NullReferenceException();
				}
				iVar3 = obj.outgoingReliableSequenceNumber + 1;
				obj.outgoingReliableSequenceNumber = iVar3;
			}
			else {
				if (obj == null) {
					throw new NullReferenceException();
				}
				iVar3 = obj.outgoingReliableUnsequencedNumber + 1;
				obj.outgoingReliableUnsequencedNumber = iVar3;
			}
			command.reliableSequenceNumber = iVar3;
			__this_00 = obj.outgoingReliableCommandsList;
		}
		else {
			if (obj == null) {
				throw new NullReferenceException();
			}
			__this_00 = obj.outgoingReliableCommandsList;
		}
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue((object)command);
		if (local_31 != false) {
			Monitor.Exit((object)local_30);
		}
		return;
	}

	[Token(Token = "0x600007F")]
	[Address(RVA = "0x5657360", Offset = "0x5656360", VA = "0x5657360")]
	internal void QueueOutgoingUnreliableCommand(NCommand command)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$QueueOutgoingUnreliableCommand): 3 lines keep C-only constructs
		byte bVar1;
		EnetChannel[] pEVar2;
		EnetChannel obj;
		PhotonPeer pEVar3;
		Queue<NCommand> pSVar4;
		int iVar5;
		ulong uVar6;
		bool local_39;
		EnetChannel local_38;
		bool local_28;
		EnetChannel* local_20;

		local_38 = null;
		if (command != null) {
			bVar1 = command.commandChannelID;
			pEVar2 = this.channelArray;
			if (bVar1 == 0xff) {
				if (pEVar2 != null) {
					iVar5 = (int)pEVar2.Length;
					if (iVar5 == 0) goto label_057574d2;
					uVar6 = (ulong)(iVar5 + -1);
					goto label_057573e1;
				}
			}
			else if (pEVar2 != null) {
				if ((uint)pEVar2.Length <= (uint)bVar1) {
	label_057574d2: ;
					throw new IndexOutOfRangeException();
				}
				uVar6 = (ulong)bVar1;
	label_057573e1: ;
				obj = pEVar2[uVar6];
				local_39 = false;
				local_28 = &local_39;
				local_20 = &local_38;
				local_38 = obj;
				Monitor.Enter((object)obj, local_28);
				if ((command.commandFlags & 2) == 0) {
					if (obj == null) {
						throw new NullReferenceException();
					}
					command.reliableSequenceNumber = obj.outgoingReliableSequenceNumber;
					iVar5 = obj.outgoingUnreliableSequenceNumber + 1;
					obj.outgoingUnreliableSequenceNumber = iVar5;
					command.unreliableSequenceNumber = iVar5;
				}
				else {
					command.reliableSequenceNumber = 0;
					iVar5 = this.outgoingUnsequencedGroupNumber + 1;
					this.outgoingUnsequencedGroupNumber = iVar5;
					command.unsequencedGroupNumber = iVar5;
				}
				pEVar3 = this.photonPeer;
				if (pEVar3 == null) {
					throw new NullReferenceException();
				}
				if (pEVar3.SendInCreationOrder == false) {
					if (obj == null) {
						throw new NullReferenceException();
					}
					pSVar4 = obj.outgoingUnreliableCommandsList;
					if (pSVar4 == null) {
						throw new NullReferenceException();
					}
					pSVar4.Enqueue((object)command);
				}
				else {
					if (obj == null) {
						throw new NullReferenceException();
					}
					pSVar4 = obj.outgoingReliableCommandsList;
					if (pSVar4 == null) {
						throw new NullReferenceException();
					}
					pSVar4.Enqueue((object)command);
				}
				if (local_39 != false) {
					Monitor.Exit((object)local_38);
				}
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000080")]
	[Address(RVA = "0x56584E0", Offset = "0x56574E0", VA = "0x56584E0")]
	internal void QueueOutgoingAcknowledgement(NCommand readCommand, int sendTime)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$QueueOutgoingAcknowledgement): 3 lines keep C-only constructs
		StreamBuffer __this_00;
		Byte[] buffer;
		bool local_3d;
		int local_3c;
		StreamBuffer local_38;
		bool local_28;
		StreamBuffer* local_20;

		local_3c = 0;
		local_38 = this.outgoingAcknowledgementsPool;
		local_3d = false;
		local_28 = &local_3d;
		local_20 = &local_38;
		Monitor.Enter((object)local_38, local_28);
		__this_00 = this.outgoingAcknowledgementsPool;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		buffer = __this_00.GetBufferAndAdvance(0x14, ref local_3c);
		NCommand.CreateAck(buffer, local_3c, readCommand, sendTime);
		if (local_3d != false) {
			Monitor.Exit((object)local_38);
		}
		return;
	}

	[Token(Token = "0x6000081")]
	[Address(RVA = "0x56586F0", Offset = "0x56576F0", VA = "0x56586F0", Slot = "18")]
	internal override void ReceiveIncomingCommands(byte[] inBuff, int inDataLength)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$ReceiveIncomingCommands): 24 lines keep C-only constructs
		int piVar1;
		long piVar2;
		uint uVar3;
		uint uVar4;
		byte uVar5;
		uint uVar6;
		Stopwatch pSVar7;
		PhotonPeer pEVar8;
		Il2CppClass pIVar9;
		Il2CppRuntimeInterfaceOffsetPair pIVar10;
		TrafficStats pEVar11;
		NCommandPool __this_00;
		Queue<NCommand> __this_01;
		int iVar12;
		bool bVar13;
		uint uVar14;
		long iVar15;
		VirtualInvokeData pVVar16;
		Byte[] source;
		String pSVar17;
		MethodInfo pMVar18;
		NCommand command;
		object pIVar19;
		object arg1;
		uint uVar20;
		ulong uVar21;
		long lVar22;
		byte uStack_79;
		uint uStack_78;
		sbyte cStack_72;
		bool bStack_71;
		int iStack_70;
		int iStack_6c;
		short iStack_66;
		uint uStack_64;
		sbyte pcStack_60;
		Il2CppClass pIStack_58;
		_union_13 p_Stack_50;
		_union_13 _Stack_48;
		_union_13 _Stack_40;
		_union_14 _Stack_38;

		uStack_78 = 0;
		iStack_66 = 0;
		uStack_79 = 0;
		iStack_70 = 0;
		_Stack_38._4_4_ = 0;
		_Stack_40.rgctx_data = null;
		bStack_71 = false;
		uStack_64 = 0;
		_Stack_48.rgctx_data = null;
		cStack_72 = false;
		pSVar7 = this.watch;
		if (pSVar7 == null) {
			throw new NullReferenceException();
		}
		iVar15 = pSVar7.ElapsedMilliseconds;
		this.timestampOfLastReceive = (int32_t)iVar15;
		if (this.peerConnectionState == 0) {
			return;
		}
		uStack_78 = 0;
		Protocol.Deserialize(ref iStack_66, inBuff, ref uStack_78);
		uVar20 = uStack_78 + 1;
		if (inBuff == null) {
			uStack_78 = uVar20;
			throw new NullReferenceException();
		}
		uVar6 = (uint)inBuff.Length;
		if (uVar6 <= uStack_78) {
			uStack_78 = uVar20;
			throw new IndexOutOfRangeException();
		}
		uVar5 = inBuff[(int)uStack_78];
		if (uVar5 == 1) {
			pEVar8 = this.photonPeer;
			if (pEVar8 == null) {
				uStack_78 = uVar20;
				throw new NullReferenceException();
			}
			if (pEVar8.Encryptor == null) {
				return;
			}
			uStack_78 = uVar20;
			Protocol.Deserialize(ref iStack_70, inBuff, ref uStack_78);
			uVar20 = uStack_78;
			if (iStack_70 != this.challenge) {
				piVar1 = &this.packetLossByChallenge;
				*piVar1 = *piVar1 + 1;
				return;
			}
			pEVar8 = this.photonPeer;
			if (pEVar8 == null) {
				throw new NullReferenceException();
			}
			pIVar19 = (object)pEVar8.Encryptor;
			iStack_6c = inDataLength;
			if (pIVar19 == null) {
				throw new NullReferenceException();
			}
			pIVar9 = pIVar19.klass;
			uVar21 = (ulong)(pIVar9._2).interface_offsets_count;
			if (uVar21 != 0) {
				pIVar10 = (pIVar9._1).interfaceOffsets;
				lVar22 = 0;
				do {
					if (*(IPhotonEncryptor*)((long)&pIVar10.interfaceType + lVar22) == typeof(IPhotonEncryptor)) {
						pVVar16 = pIVar9.vtable + (*(int)((long)&pIVar10.offset + lVar22) + 2);
						goto label_05758b08;
					}
					lVar22 = lVar22 + 0x10;
				} while (uVar21 * 0x10 != lVar22);
			}
			pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar19, typeof(IPhotonEncryptor), 2);
	label_05758b08: ;
			source = (*pVVar16.methodPtr)(pIVar19,inBuff,uVar20,iStack_6c - uVar20,inBuff,(int)((long)&_Stack_38.genericMethod + 4),pVVar16.method);
			iVar12 = iStack_6c;
			if (this.datagramEncryptedConnection == false) {
				_Stack_40.rgctx_data = (Il2CppRGCTXData)this.udpBuffer;
				bStack_71 = false;
				pcStack_60 = null;
				pIStack_58 = (Il2CppClass)&bStack_71;
				p_Stack_50 = &_Stack_40;
				Monitor.Enter((object)_Stack_40.rgctx_data, (bool)pIStack_58);
				this.datagramEncryptedConnection = true;
				this.fragmentLength = 0;
				if (bStack_71 != false) {
					Monitor.Exit((object)_Stack_40.rgctx_data);
				}
			}
			uStack_78 = 1;
			if (source == null) {
				throw new NullReferenceException();
			}
			if ((int)source.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			uStack_79 = source[0];
			Protocol.Deserialize(ref this.serverSentTime, source, ref uStack_78);
			piVar2 = &this.bytesIn;
			*piVar2 = *piVar2 + (long)iVar12;
			inBuff = source;
		}
		else {
			if (this.datagramEncryptedConnection != false) {
				pEVar8 = this.photonPeer;
				if (pEVar8 == null) {
					uStack_78 = uVar20;
					throw new NullReferenceException();
				}
				if (pEVar8.DebugOut < 2) {
					return;
				}
				uStack_78 = uVar20;
				this.EnqueueDebugReturn(2, "Ignored received package. Connection requires Datagram Encryption but received unencrypted datagram.");
				return;
			}
			uStack_78 = uStack_78 + 2;
			if (uVar6 <= uVar20) {
				throw new IndexOutOfRangeException();
			}
			uStack_79 = inBuff[(int)uVar20];
			Protocol.Deserialize(ref this.serverSentTime, inBuff, ref uStack_78);
			Protocol.Deserialize(ref iStack_70, inBuff, ref uStack_78);
			if (iStack_70 != this.challenge) {
				piVar1 = &this.packetLossByChallenge;
				*piVar1 = *piVar1 + 1;
				if (this.peerConnectionState == 0) {
					return;
				}
				pEVar8 = this.photonPeer;
				if (pEVar8 == null) {
					throw new NullReferenceException();
				}
				if (pEVar8.DebugOut < 5) {
					return;
				}
				pSVar17 = iStack_70.ToString();
				pMVar18 = (MethodInfo)(this.challenge).ToString();
				pSVar17 = String.Concat("Ignored received package due to wrong challenge. Received:", pSVar17, " local: ", (String)pMVar18);
				this.EnqueueDebugReturn(5, pSVar17);
				return;
			}
			if (uVar5 == 0xcc) {
				Protocol.Deserialize(ref uStack_64, inBuff, ref uStack_78);
				piVar2 = &this.bytesIn;
				*piVar2 = *piVar2 + 4;
				uStack_78 = uStack_78 - 4;
				Protocol.Serialize(0, inBuff, ref uStack_78);
				uVar14 = SupportClass.CalculateCrc(inBuff, inDataLength);
				if (uStack_64 != uVar14) {
					piVar1 = &this.packetLossByCrc;
					*piVar1 = *piVar1 + 1;
					if (this.peerConnectionState == 0) {
						return;
					}
					pEVar8 = this.photonPeer;
					if (pEVar8 == null) {
						throw new NullReferenceException();
					}
					if (pEVar8.DebugOut < 3) {
						return;
					}
					pcStack_60 = (sbyte)CONCAT44(pcStack_60._4_4_, uStack_64);
					pIVar19 = (object)pcStack_60;
					_Stack_38._0_4_ = uVar14;
					arg1 = (object)_Stack_38;
					pMVar18 = null;
					pSVar17 = String.Format("Ignored package due to wrong CRC. Incoming:  {0:X} Local: {1:X}", pIVar19, arg1);
					this.EnqueueDebugReturn(3, pSVar17);
					return;
				}
			}
			piVar2 = &this.bytesIn;
			*piVar2 = *piVar2 + 0xc;
		}
		pEVar8 = this.photonPeer;
		if (pEVar8 == null) {
			throw new NullReferenceException();
		}
		bVar13 = pEVar8.TrafficStatsEnabled;
		if (bVar13) {
			pEVar8 = this.photonPeer;
			if (pEVar8 == null) {
				throw new NullReferenceException();
			}
			pEVar11 = pEVar8._TrafficStatsIncoming_k__BackingField;
			if (pEVar11 == null) {
				throw new NullReferenceException();
			}
			uVar3 = pEVar11._TotalPacketCount_k__BackingField;
			uVar4 = pEVar11._TotalCommandsInPackets_k__BackingField;
			pEVar11._TotalPacketCount_k__BackingField = uVar3 + 1;
			pEVar11._TotalCommandsInPackets_k__BackingField = (uint)uStack_79 + uVar4;
		}
		if ((uStack_79 == 0) || (this.commandBufferSize < (int)(uint)uStack_79)) {
			pSVar17 = uStack_79.ToString();
			pMVar18 = (MethodInfo)(this.commandBufferSize).ToString();
			pSVar17 = String.Concat("too many/few incoming commands in package: ", pSVar17, " > ", (String)pMVar18);
			this.EnqueueDebugReturn(1, pSVar17);
			if (uStack_79 == 0) {
				return;
			}
		}
		uVar20 = 0;
		do {
			__this_00 = this.nCommandPool;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			pMVar18 = (MethodInfo)&uStack_78;
			command = __this_00.Acquire(this, inBuff, (int)pMVar18);
			if (command == null) {
				throw new NullReferenceException();
			}
			uVar5 = command.commandType;
			if ((uVar5 == 1) || (uVar5 == 0x10)) {
				this.ExecuteCommand(command);
			}
			else {
				_Stack_48.rgctx_data = (Il2CppRGCTXData)this.CommandQueue;
				cStack_72 = false;
				pcStack_60 = null;
				pIStack_58 = (Il2CppClass)&cStack_72;
				p_Stack_50 = &_Stack_48;
				Monitor.Enter((object)_Stack_48.rgctx_data, (bool)pIStack_58);
				__this_01 = this.CommandQueue;
				if (__this_01 == null) {
					throw new NullReferenceException();
				}
				__this_01.Enqueue((object)command);
				if (cStack_72 != false) {
					Monitor.Exit((object)_Stack_48.rgctx_data);
				}
			}
			if ((command.commandFlags & 1) != 0) {
				this.QueueOutgoingAcknowledgement(command, this.serverSentTime);
				pEVar8 = this.photonPeer;
				if (pEVar8 == null) {
					throw new NullReferenceException();
				}
				bVar13 = pEVar8.TrafficStatsEnabled;
				if (bVar13) {
					pEVar8 = this.photonPeer;
					if (pEVar8 == null) {
						throw new NullReferenceException();
					}
					pSVar7 = this.watch;
					if (pSVar7 == null) {
	label_05758f3b: ;
						throw new NullReferenceException();
					}
					pEVar11 = pEVar8._TrafficStatsIncoming_k__BackingField;
					iVar15 = pSVar7.ElapsedMilliseconds;
					if (pEVar11 == null) goto label_05758f3b;
					pEVar11._TimestampOfLastReliableCommand_k__BackingField = (int32_t)iVar15;
					pEVar8 = this.photonPeer;
					if ((pEVar8 == null) ||(pEVar11 = pEVar8._TrafficStatsOutgoing_k__BackingField, pEVar11 == null)) {
						throw new NullReferenceException();
					}
					pEVar11.CountControlCommand(0x14);
				}
			}
			uVar20 = uVar20 + 1;
			if (uStack_79 <= uVar20) {
				return;
			}
		} while(true);
	}

	[Token(Token = "0x6000082")]
	[Address(RVA = "0x5653A00", Offset = "0x5652A00", VA = "0x5653A00")]
	internal void ExecuteCommand(NCommand command)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$ExecuteCommand): 31 lines keep C-only constructs
		int piVar1;
		byte bVar2;
		byte uVar3;
		int iVar4;
		PhotonPeer pEVar5;
		Stopwatch pSVar6;
		TrafficStats pEVar7;
		EnetChannel[] pEVar8;
		EnetChannel pEVar9;
		IPhotonPeerListener pEVar10;
		object obj;
		Queue<NCommand> __this_00;
		bool bVar12;
		bool bVar13;
		uint uVar14;
		int iVar15;
		int iVar16;
		int iVar17;
		int iVar18;
		int count;
		long iVar19;
		String str1;
		MethodInfo pMVar20;
		String pSVar21;
		NCommand pEVar22;
		String pSVar23;
		PeerBase.MyAction __this_01;
		String[] values;
		StreamBuffer pEVar25;
		Byte[] pSVar26;
		Byte[] src;
		Il2CppClass pIVar27;
		Exception __this_02;
		ulong uVar28;
		MethodInfo extraout_RDX_14;
		MethodInfo extraout_RDX_15;
		MethodInfo extraout_RDX_20;
		MethodInfo extraout_RDX_21;
		int iVar29;
		int iVar30;
		NCommandPool pEVar31;
		NonAllocDictionary<int, NCommand> pEVar33;
		StreamBuffer* targetAddress;
		NCommand local_78;
		ushort local_6a;
		EnetChannel local_68;
		NCommand local_60;
		object local_58;
		StreamBuffer local_50;
		Enum local_48;

		local_6a = 0;
		local_78 = null;
		local_58 = null;
		local_60 = null;
		if (command == null) goto label_05754a46;
		switch(command.commandType) {
		case 1:
		case 0x10:
			pEVar5 = this.photonPeer;
			if (pEVar5 == null) goto label_05754a46;
			bVar12 = pEVar5.TrafficStatsEnabled;
			if (bVar12) {
				pEVar5 = this.photonPeer;
				if ((pEVar5 == null) ||(pSVar6 = this.watch, pSVar6 == null)) goto label_05754a46;
				pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField;
				iVar19 = pSVar6.ElapsedMilliseconds;
				if (pEVar7 == null) goto label_05754a46;
				pEVar7._TimestampOfLastAck_k__BackingField = (int32_t)iVar19;
				pEVar5 = this.photonPeer;
				if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField, pEVar7 == null)) goto label_05754a46;
				pEVar7.CountControlCommand(command.Size);
			}
			pSVar6 = this.watch;
			if (pSVar6 == null) goto label_05754a46;
			iVar19 = pSVar6.ElapsedMilliseconds;
			this.timeLastAckReceive = (int32_t)iVar19;
			pSVar6 = this.watch;
			if (pSVar6 == null) goto label_05754a46;
			iVar19 = pSVar6.ElapsedMilliseconds;
			uVar14 = (int)iVar19 - command.ackReceivedSentTime;
			piVar1 = &this.lastRoundTripTime;
			this.lastRoundTripTime = uVar14;
			if (10000 < uVar14) {
				pEVar5 = this.photonPeer;
				if (pEVar5 == null) goto label_05754a46;
				if (2 < pEVar5.DebugOut) {
					str1 = piVar1.ToString();
					pSVar23 = "Measured lastRoundtripTime is suspicious: ";
					pSVar21 = " for command: ";
					pMVar20 = (MethodInfo)command.ToString();
					pSVar21 = String.Concat(pSVar23, str1, pSVar21, (String)pMVar20);
					this.EnqueueDebugReturn(3, pSVar21);
				}
				this.lastRoundTripTime = this.roundTripTime << 2;
			}
			pEVar22 = this.RemoveSentReliableCommand(command.ackReceivedReliableSequenceNumber, (uint)command.commandChannelID, command.commandType == 0x10) ;
			pEVar31 = command.returnPool;
			if (pEVar31 == null) goto label_05754a46;
			pEVar31.Release(command);
			if (pEVar22 == null) {
				return;
			}
			pEVar25 = pEVar22.Payload;
			if (pEVar25 != null) {
				PeerBase.MessageBufferPoolPut(pEVar25);
			}
			pEVar22.Payload = null;
			pMVar20 = null;
			bVar2 = pEVar22.commandChannelID;
			pEVar8 = this.channelArray;
			if (bVar2 == 0xff) {
				if (pEVar8 == null) goto label_05754a46;
				iVar17 = (int)pEVar8.Length;
				if (iVar17 == 0) goto label_05754a4b;
				pEVar9 = pEVar8[iVar17 + -1];
			}
			else {
				if (pEVar8 == null) goto label_05754a46;
				if ((uint)pEVar8.Length <= (uint)bVar2) {
	label_05754a4b: ;
					throw new IndexOutOfRangeException();
				}
				pEVar9 = pEVar8[bVar2];
			}
			if (pEVar9 == null) goto label_05754a46;
			iVar17 = pEVar22.reliableSequenceNumber;
			if (pEVar9.highestReceivedAck < iVar17) {
				pEVar9.highestReceivedAck = iVar17;
			}
			uVar3 = pEVar22.commandType;
			uVar14 = *piVar1;
			if (uVar3 == 0xc) {
				if (this.roundTripTime < (int)uVar14) {
					this.FetchServerTimestamp();
				}
				else {
					iVar17 = this.serverSentTime;
					iVar18 = this.timeInt;
					this.serverTimeOffset = (((int)uVar14 >> 1) + iVar17) - iVar18;
					this.serverTimeOffsetIsAvailable = true;
				}
			}
			else {
				if (-1 < (int)uVar14) {
					iVar17 = this.roundTripTimeVariance;
					iVar15 = iVar17 + 3;
					if (-1 < iVar17) {
						iVar15 = iVar17;
					}
					iVar29 = this.roundTripTime;
					iVar16 = uVar14 - iVar29;
					iVar30 = iVar16 + 7;
					if (-1 < iVar16) {
						iVar30 = iVar16;
					}
					iVar30 = (iVar30 >> 3) + iVar29;
					this.roundTripTime = iVar30;
					iVar29 = (uint)(iVar29 <= (int)uVar14) * 8 + -4;
					method = (MethodInfo)((long)(int)(uVar14 - iVar30) % (long)iVar29 & 0xffffffff);
					iVar17 = (int)(uVar14 - iVar30) / iVar29 + (iVar17 - (iVar15 >> 2));
					this.roundTripTimeVariance = iVar17;
					if (iVar30 < this.lowestRoundTripTime) {
						this.lowestRoundTripTime = iVar30;
					}
					if (this.highestRoundTripTimeVariance < iVar17) {
						this.highestRoundTripTimeVariance = iVar17;
					}
				}
				if (uVar3 == 2) {
					if (-1 < (int)uVar14) {
						if (uVar14 < 0x10) {
							this.roundTripTime = 0xf;
							this.roundTripTimeVariance = 5;
						}
						else {
							this.roundTripTime = uVar14;
						}
					}
				}
				else if ((uVar3 == 4) && (this.peerConnectionState == 4)) {
					pEVar5 = this.photonPeer;
					if (pEVar5 == null) goto label_05754a46;
					if (2 < pEVar5.DebugOut) {
						this.EnqueueDebugReturn(3, "Received ACK for previously sent Disconnect command.");
					}
					__this_01 = new PeerBase.MyAction((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_EnetPeer_ExecuteCommand_b__66_0);
					this.EnqueueActionForDispatch(__this_01);
				}
			}
			pEVar31 = pEVar22.returnPool;
			if (pEVar31 == null) goto label_05754a46;
			command = pEVar22;
			goto label_0575405e;
		case 2:
		case 5:
			pEVar5 = this.photonPeer;
			if (pEVar5 == null) goto label_05754a46;
			bVar12 = pEVar5.TrafficStatsEnabled;
			if (bVar12) {
				pEVar5 = this.photonPeer;
				if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField, pEVar7 == null)) goto label_05754a46;
				pEVar7.CountControlCommand(command.Size);
			}
			break;
		case 3:
			pEVar5 = this.photonPeer;
			if (pEVar5 == null) goto label_05754a46;
			pMVar20 = null;
			bVar12 = pEVar5.TrafficStatsEnabled;
			if (bVar12) {
				pEVar5 = this.photonPeer;
				if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField, pEVar7 == null)) goto label_05754a46;
				uVar14 = command.Size;
				pMVar20 = (MethodInfo)(ulong)uVar14;
				pEVar7.CountControlCommand(uVar14);
			}
			if (this.peerConnectionState == 1) {
				pSVar26 = this.WriteInitRequest();
				pEVar25 = new StreamBuffer(pSVar26);
				pMVar20 = (MethodInfo)&g_data_00000006;
				this.CreateAndEnqueueCommand(6, pEVar25, 0);
				pEVar5 = this.photonPeer;
				if (pEVar5 == null) goto label_05754a46;
				if (pEVar5.RandomizeSequenceNumbers != false) {
					this.ApplyRandomizedSequenceNumbers();
				}
				this.peerConnectionState = 3;
			}
			break;
		case 4:
			pEVar5 = this.photonPeer;
			if (pEVar5 != null) {
				bVar12 = pEVar5.TrafficStatsEnabled;
				pMVar20 = extraout_RDX_14;
				if (bVar12) {
					pEVar5 = this.photonPeer;
					if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField, pEVar7 == null)) goto label_05754a46;
					pEVar7.CountControlCommand(command.Size);
					pMVar20 = extraout_RDX_15;
				}
				uVar3 = command.reservedByte;
				if (uVar3 == 1) {
					iVar18 = 0x413;
				}
				else if (uVar3 == 2) {
					iVar18 = 0x411;
				}
				else {
					iVar18 = (uint)(uVar3 != 3) * 2 + 0x412;
				}
				pEVar5 = this.photonPeer;
				if (pEVar5 != null) {
					if (2 < pEVar5.DebugOut) {
						obj = (object)pEVar5._Listener_k__BackingField;
						values = (String[])new string[0xc];
						if (values == null) goto label_05754a46;
						if ((int)values.Length == 0) goto label_05754a4b;
						values[0] = "Server ";
						if ((values.Length & 0xfffffffe) == 0) goto label_05754a4b;
						values[1] = this._ServerAddress_k__BackingField;
						if ((uint)values.Length < 3) goto label_05754a4b;
						values[2] = " sent disconnect. PeerId: ";
						local_6a = this.peerID;
						pSVar21 = local_6a.ToString();
						if ((values.Length & 0xfffffffc) == 0) goto label_05754a4b;
						values[3] = pSVar21;
						if ((uint)values.Length < 5) goto label_05754a4b;
						values[4] = " RTT/Variance:";
						pSVar21 = (this.roundTripTime).ToString();
						if ((uint)values.Length < 6) goto label_05754a4b;
						values[5] = pSVar21;
						if ((uint)values.Length < 7) goto label_05754a4b;
						values[6] = "/";
						pSVar21 = (this.roundTripTimeVariance).ToString();
						if ((values.Length & 0xfffffff8) == 0) goto label_05754a4b;
						values[7] = pSVar21;
						if ((uint)values.Length < 9) goto label_05754a4b;
						values[8] = " reason byte: ";
						pSVar21 = (command.reservedByte).ToString();
						if ((uint)values.Length < 10) goto label_05754a4b;
						values[9] = pSVar21;
						if ((uint)values.Length < 0xb) goto label_05754a4b;
						values[10] = " peerConnectionState: ";
						local_48.klass = (Enum)typeof(ConnectionStateValue);
						local_48.monitor = (IntPtr)0xffffffffffffffff;
						pSVar21 = local_48.ToString();
						if ((uint)values.Length < 0xc) goto label_05754a4b;
						values[0xb] = pSVar21;
						pSVar21 = String.Concat(values);
						if (obj == null) goto label_05754a46;
						pIVar27 = obj.klass;
						uVar28 = (ulong)(pIVar27._2).interface_offsets_count;
						obj.DebugReturn(3, pSVar21);
						pMVar20 = extraout_RDX_20;
					}
					if ((this.peerConnectionState & 0xfb) != 0) {
						this.EnqueueStatusCallback(iVar18);
						this.Disconnect();
						pMVar20 = extraout_RDX_21;
					}
					pEVar31 = command.returnPool;
					if (pEVar31 != null) {
						pEVar31.Release(command);
						return;
					}
				}
			}
			goto label_05754a46;
		case 6:
		case 7:
		case 0xb:
		case 0xe:
			pEVar5 = this.photonPeer;
			if (pEVar5 == null) goto label_05754a46;
			bVar12 = pEVar5.TrafficStatsEnabled;
			if (bVar12) {
				pEVar5 = this.photonPeer;
				if ((command.commandFlags & 1) == 0) {
					if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField, pEVar7 == null)) goto label_05754a46;
					pEVar7.CountUnreliableOpCommand(command.Size);
					goto label_05753ba1;
				}
				if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField, pEVar7 == null)) goto label_05754a46;
				pEVar7.CountReliableOpCommand(command.Size);
				uVar3 = this.peerConnectionState;
			}
			else {
	label_05753ba1: ;
				uVar3 = this.peerConnectionState;
			}
			if (uVar3 == 3) {
				bVar12 = this.QueueIncomingCommand(command);
				if (bVar12) {
	switchD_05753b54_caseD_9: ;
					return;
				}
			}
			break;
		case 8:
		case 0xf:
			if (this.peerConnectionState == 3) {
				pEVar5 = this.photonPeer;
				if (pEVar5 == null) goto label_05754a46;
				bVar12 = pEVar5.TrafficStatsEnabled;
				if (bVar12) {
					pEVar5 = this.photonPeer;
					if ((pEVar5 == null) ||(pEVar7 = pEVar5._TrafficStatsIncoming_k__BackingField, pEVar7 == null)) goto label_05754a46;
					pEVar7.CountFragmentOpCommand(command.Size);
				}
				if ((command.fragmentNumber <= command.fragmentCount) &&(iVar17 = command.fragmentOffset, iVar17 < command.totalLength)) {
					pEVar25 = command.Payload;
					if (pEVar25 == null) goto label_05754a46;
					iVar18 = pEVar25.Length;
					if (iVar18 + iVar17 <= command.totalLength) {
						uVar3 = command.commandType;
						bVar2 = command.commandChannelID;
						pEVar8 = this.channelArray;
						if (bVar2 == 0xff) {
							if (pEVar8 == null) goto label_05754a46;
							iVar17 = (int)pEVar8.Length;
							if (iVar17 == 0) goto label_05754a4b;
							uVar28 = (ulong)(iVar17 + -1);
						}
						else {
							if (pEVar8 == null) goto label_05754a46;
							if ((uint)pEVar8.Length <= (uint)bVar2) goto label_05754a4b;
							uVar28 = (ulong)bVar2;
						}
						local_68 = pEVar8[uVar28];
						local_78 = null;
						if (local_68 == null) goto label_05754a46;
						uVar14 = command.startSequenceNumber;
						if (uVar3 == 8) {
							pEVar33 = local_68.incomingReliableCommandsList;
						}
						else {
							pEVar33 = local_68.incomingUnsequencedFragments;
						}
						if (pEVar33 == null) goto label_05754a46;
						pEVar22 = (NCommand)(ulong)uVar14;
						bVar12 = pEVar33.TryGetValue(uVar14, (object*)&local_78);
						if (bVar12) {
							if (local_78 == null) goto label_05754a46;
							if (local_78.fragmentsRemaining < 1) goto label_0575471d;
						}
						pEVar22 = command;
						bVar13 = this.QueueIncomingCommand(command);
						if (!bVar13) {
	label_0575471d: ;
							command.Release();
							return;
						}
						iVar17 = command.reliableSequenceNumber;
						if (iVar17 == command.startSequenceNumber) {
							piVar1 = &command.fragmentsRemaining;
							*piVar1 = *piVar1 + -1;
							iVar17 = iVar17 + 1;
							local_58 = null;
							local_78 = command;
							if (uVar3 == 8) {
								do {
									if ((local_78.fragmentsRemaining < 1) ||(local_78.fragmentCount + local_78.startSequenceNumber <= iVar17)) goto label_05754758;
									pEVar33 = local_68.incomingReliableCommandsList;
									if (pEVar33 == null) break;
									bVar12 = pEVar33.TryGetValue(iVar17, ref local_58);
									if (bVar12) {
										if (local_78 == null) break;
										piVar1 = &local_78.fragmentsRemaining;
										*piVar1 = *piVar1 + -1;
									}
									iVar17 = iVar17 + 1;
								} while (local_78 != null);
							}
							else {
								do {
									if ((local_78.fragmentsRemaining < 1) ||(local_78.fragmentCount + local_78.startSequenceNumber <= iVar17)) goto label_05754758;
									pEVar33 = local_68.incomingUnsequencedFragments;
									if (pEVar33 == null) break;
									bVar12 = pEVar33.TryGetValue(iVar17, ref local_58);
									if (bVar12) {
										if (local_78 == null) break;
										piVar1 = &local_78.fragmentsRemaining;
										*piVar1 = *piVar1 + -1;
									}
									iVar17 = iVar17 + 1;
								} while (local_78 != null);
							}
						}
						else {
							if (bVar12) {
								if (local_78 == null) goto label_05754a46;
								piVar1 = &local_78.fragmentsRemaining;
								*piVar1 = *piVar1 + -1;
							}
							else if (local_78 == null) {
								return;
							}
	label_05754758: ;
							if (0 < local_78.fragmentsRemaining) {
								return;
							}
							pEVar25 = PeerBase.MessageBufferPoolGet();
							if ((pEVar25 != null) &&(pEVar25.Position = 0, local_78 != null)) {
								pEVar25.SetCapacityMinimum(local_78.totalLength);
								local_50 = pEVar25;
								pSVar26 = pEVar25.GetBuffer();
								if (local_78 != null) {
									iVar18 = local_78.startSequenceNumber;
									while (true) {
										pEVar25 = local_50;
										if (!(iVar18 < local_78.fragmentCount + local_78.startSequenceNumber)) break;
										if (uVar3 == 8) {
											pEVar33 = local_68.incomingReliableCommandsList;
										}
										else {
											pEVar33 = local_68.incomingUnsequencedFragments;
										}
										if (pEVar33 == null) goto label_05754a46;
										bVar12 = pEVar33.TryGetValue(iVar18, (object*)&local_60);
										if (!bVar12) {
											pIVar27 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
											__this_02 = (Exception)il2cpp_codegen_object_new(pIVar27);
											pSVar21 = il2cpp_codegen_get_runtime_metadata(&"startCommand.fragmentsRemaining was 0 but not all fragments were found to be combined!");
											__this_02 = new Exception(pSVar21);
											pMVar20 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_EnetPeer_ExecuteCommand);
											throw (object)__this_02;
										}
										if ((((local_60 == null) ||(pEVar25 = local_60.Payload, pEVar25 == null)) ||(src = pEVar25.GetBuffer(), local_60 == null)) ||(pEVar25 = local_60.Payload, pEVar25 == null)) goto label_05754a46;
										iVar4 = local_60.fragmentOffset;
										count = pEVar25.Length;
										pMVar20 = null;
										Buffer.BlockCopy((Array)src, 0, (Array)pSVar26, iVar4, count);
										pEVar22 = local_60;
										if (local_60 == null) goto label_05754a46;
										pEVar25 = pEVar22.Payload;
										targetAddress = &pEVar22.Payload;
										if (pEVar25 != null) {
											PeerBase.MessageBufferPoolPut(pEVar25);
										}
										*targetAddress = null;
										if (local_60 == null) goto label_05754a46;
										iVar4 = local_60.reliableSequenceNumber;
										if (uVar3 == 8) {
											pEVar33 = local_68.incomingReliableCommandsList;
										}
										else {
											pEVar33 = local_68.incomingUnsequencedFragments;
										}
										if ((pEVar33 == null) ||(pEVar33.Remove(iVar4), local_60 == null)) goto label_05754a46;
										if (0 < local_60.fragmentNumber) {
											pEVar31 = local_60.returnPool;
											if (pEVar31 == null) goto label_05754a46;
											pEVar31.Release(local_60);
										}
										iVar18 = iVar18 + 1;
										if (local_78 == null) goto label_05754a46;
									}
									local_50.SetLength((long)local_78.totalLength);
									if (local_78 != null) {
										local_78.Payload = pEVar25;
										if (local_78 != null) {
											local_78.Size =local_78.fragmentCount * 0xc + local_78.totalLength;
											if (uVar3 == 8) {
												pEVar33 = local_68.incomingReliableCommandsList;
												if (pEVar33 != null) {
													pEVar33.Add(local_78.startSequenceNumber, (object)local_78);
													return;
												}
											}
											else {
												__this_00 = local_68.incomingUnsequencedCommandsList;
												if (__this_00 != null) {
													__this_00.Enqueue((object)local_78);
													return;
												}
											}
										}
									}
								}
							}
						}
						goto label_05754a46;
					}
				}
				pSVar21 = "Received fragment has bad size: ";
				pEVar5 = this.photonPeer;
				if (pEVar5 == null) goto label_05754a46;
				if (pEVar5.DebugOut != 0) {
					pEVar10 = pEVar5._Listener_k__BackingField;
					pSVar23 = command.ToString();
					pSVar21 = String.Concat(pSVar21, pSVar23);
					if (pEVar10 == null) goto label_05754a46;
					il2cpp_runtime_helper_02fc8170(0, typeof(IPhotonPeerListener), pEVar10, 1, pSVar21);
				}
			}
			break;
			goto switchD_05753b54_caseD_9;
		}
		pEVar31 = command.returnPool;
		if (pEVar31 == null) {
	label_05754a46: ;
			throw new NullReferenceException();
		}
	label_0575405e: ;
		pEVar31.Release(command);
		return;
	}

	[Token(Token = "0x6000083")]
	[Address(RVA = "0x56597B0", Offset = "0x56587B0", VA = "0x56597B0")]
	internal bool QueueIncomingCommand(NCommand command)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$QueueIncomingCommand): 15 lines keep C-only constructs
		int piVar1;
		int iVar2;
		int iVar3;
		EnetChannel[] pEVar4;
		EnetChannel __this_00;
		PhotonPeer pEVar5;
		Il2CppClass pIVar6;
		Queue<NCommand> __this_01;
		bool bVar8;
		String[] values;
		String pSVar10;
		NCommand pEVar11;
		String pSVar12;
		Int32[] pSVar13;
		String str3;
		String pSVar14;
		byte bVar15;
		uint uVar16;
		ulong uVar17;
		uint uVar18;
		IPhotonPeerListener pEVar19;
		sbyte cVar20;
		ulong uVar21;
		byte level;
		uint uVar22;
		int iVar23;
		ulong uVar24;
		object obj;
		NonAllocDictionary<int, NCommand> pEVar26;

		pSVar14 = "incoming command ";
		if (command == null) goto label_05759f64;
		bVar15 = command.commandChannelID;
		pEVar4 = this.channelArray;
		if (bVar15 == 0xff) {
			if (pEVar4 == null) goto label_05759f64;
			iVar2 = (int)pEVar4.Length;
			if (iVar2 == 0) goto label_05759f69;
			__this_00 = pEVar4[iVar2 + -1];
		}
		else {
			if (pEVar4 == null) goto label_05759f64;
			if ((uint)pEVar4.Length <= (uint)bVar15) goto label_05759f69;
			__this_00 = pEVar4[bVar15];
		}
		if (__this_00 == null) {
			pEVar5 = this.photonPeer;
			if (pEVar5 != null) {
				if (pEVar5.DebugOut == 0) {
					return false;
				}
				obj = (object)pEVar5._Listener_k__BackingField;
				pSVar14 = (command.commandChannelID).ToString();
				pSVar14 = String.Concat("Received command for non-existing channel: ", pSVar14);
				if (obj != null) {
					pIVar6 = obj.klass;
					uVar17 = (ulong)(pIVar6._2).interface_offsets_count;
					level = 1;
	label_05759cdb: ;
					obj.DebugReturn(level, pSVar14);
					return false;
				}
			}
			goto label_05759f64;
		}
		bVar15 = command.commandFlags;
		if ((bVar15 & 1) != 0) {
			if ((bVar15 & 2) != 0) {
				bVar8 = __this_00.QueueIncomingReliableUnsequenced(command);
				return bVar8;
			}
			iVar23 = command.reliableSequenceNumber;
			piVar1 = &__this_00.incomingReliableSequenceNumber;
			if (__this_00.incomingReliableSequenceNumber < iVar23) {
				pEVar26 = __this_00.incomingReliableCommandsList;
				if (pEVar26 != null) {
					bVar8 = pEVar26.ContainsKey(iVar23);
					if (bVar8) {
						pEVar5 = this.photonPeer;
						if (pEVar5 != null) {
							if (pEVar5.DebugOut < 5) {
								return false;
							}
							pEVar19 = pEVar5._Listener_k__BackingField;
							values = (String[])new string[6];
							if (values != null) {
								pSVar14 = null;
								il2cpp_codegen_array_set_ref((Array)values, 0, (Il2CppObject *)"Info: command was received before! Old/New: ");
								pEVar11 = __this_00.FetchReliableSequenceNumber(command.reliableSequenceNumber);
								if (pEVar11 != null) {
									pSVar14 = pEVar11.ToString();
								}
								il2cpp_codegen_array_set_ref((Array)values, 1, (object)pSVar14);
								il2cpp_codegen_array_set_ref((Array)values, 2, (Il2CppObject *)"/");
								pSVar14 = command.ToString();
								il2cpp_codegen_array_set_ref((Array)values, 3, (object)pSVar14);
								il2cpp_codegen_array_set_ref((Array)values, 4, (Il2CppObject *)" inReliableSeq#: ");
								pSVar14 = piVar1.ToString();
								il2cpp_codegen_array_set_ref((Array)values, 5, (object)pSVar14);
								pSVar14 = String.Concat(values);
								if (pEVar19 != null) goto label_05759cae;
							}
						}
					}
					else {
						pEVar26 = __this_00.incomingReliableCommandsList;
						if (pEVar26 != null) {
							iVar23 = command.reliableSequenceNumber;
	label_05759ed9: ;
							pEVar26.Add(iVar23, (object)command);
							return true;
						}
					}
				}
			}
			else {
				pEVar5 = this.photonPeer;
				if (pEVar5 != null) {
					if (pEVar5.DebugOut < 5) {
						return false;
					}
					pEVar19 = pEVar5._Listener_k__BackingField;
					pSVar12 = command.ToString();
					pSVar10 = piVar1.ToString();
					pSVar14 = String.Concat(pSVar14, pSVar12, " is old (not saving it). Dispatched incomingReliableSequenceNumber: ", pSVar10);
					if (pEVar19 != null) {
	label_05759cae: ;
						il2cpp_runtime_helper_02fc8170(0, typeof(IPhotonPeerListener), pEVar19, 5, pSVar14);
						return false;
					}
				}
			}
			goto label_05759f64;
		}
		if (bVar15 != 2) {
			if (bVar15 != 0) {
				return false;
			}
			if (command.reliableSequenceNumber < __this_00.incomingReliableSequenceNumber) {
				pEVar5 = this.photonPeer;
				if (pEVar5 != null) {
					piVar1 = &pEVar5._CountDiscarded_k__BackingField;
					*piVar1 = *piVar1 + 1;
					pSVar14 = "incoming reliable-seq# < Dispatched-rel-seq#. not saved.";
					if (pEVar5.DebugOut < 5) {
						return false;
					}
					obj = (object)pEVar5._Listener_k__BackingField;
					if (obj != null) {
						pIVar6 = obj.klass;
						uVar17 = (ulong)(pIVar6._2).interface_offsets_count;
						level = 5;
						goto label_05759cdb;
					}
				}
			}
			else {
				iVar23 = command.unreliableSequenceNumber;
				if (__this_00.incomingUnreliableSequenceNumber < iVar23) {
					pEVar26 = __this_00.incomingUnreliableCommandsList;
					if (pEVar26 != null) {
						bVar8 = pEVar26.ContainsKey(iVar23);
						if (bVar8) {
							pEVar5 = this.photonPeer;
							if (pEVar5 != null) {
								if (pEVar5.DebugOut < 5) {
									return false;
								}
								pEVar26 = __this_00.incomingUnreliableCommandsList;
								if (pEVar26 != null) {
									pEVar19 = pEVar5._Listener_k__BackingField;
									pEVar11 = pEVar26.get_Item(command.unreliableSequenceNumber);
									pSVar14 = "command was received before! Old/New: ";
									if (pEVar11 == null) {
										pSVar12 = null;
									}
									else {
										pSVar12 = pEVar11.ToString();
									}
									pSVar10 = "/";
									str3 = command.ToString();
									pSVar14 = String.Concat(pSVar14, pSVar12, pSVar10, str3);
									if (pEVar19 != null) goto label_05759cae;
								}
							}
						}
						else {
							pEVar26 = __this_00.incomingUnreliableCommandsList;
							if (pEVar26 != null) {
								iVar23 = command.unreliableSequenceNumber;
								goto label_05759ed9;
							}
						}
					}
				}
				else {
					pEVar5 = this.photonPeer;
					if (pEVar5 != null) {
						piVar1 = &pEVar5._CountDiscarded_k__BackingField;
						*piVar1 = *piVar1 + 1;
						if (pEVar5.DebugOut < 5) {
							return false;
						}
						pEVar19 = pEVar5._Listener_k__BackingField;
						if (pEVar19 != null) {
							il2cpp_runtime_helper_02fc8170(0, typeof(IPhotonPeerListener), pEVar19, 5, "incoming unreliable-seq# < Dispatched-unrel-seq#. not saved.");
							return false;
						}
					}
				}
			}
			goto label_05759f64;
		}
		iVar2 = command.unsequencedGroupNumber;
		uVar16 = iVar2 % 0x80;
		iVar3 = this.incomingUnsequencedGroupNumber;
		bVar15 = (byte)uVar16;
		if (iVar2 < iVar3 + 0x80) {
			if (iVar2 < iVar3) {
				return false;
			}
			pSVar13 = this.unsequencedWindow;
			if (pSVar13 == null) goto label_05759f64;
			cVar20 = (char)(((byte)((char)bVar15 >> 7) >> 3) + bVar15) >> 5;
			uVar18 = (uint)pSVar13.Length;
			if (uVar18 <= (uint)(int)cVar20) goto label_05759f69;
			if (((uint)pSVar13[cVar20] >> (uVar16 & 0x1f) & 1) != 0) {
				return false;
			}
		}
		else {
			this.incomingUnsequencedGroupNumber = iVar2 - uVar16;
			pSVar13 = this.unsequencedWindow;
			if (pSVar13 == null) goto label_05759f64;
			uVar17 = pSVar13.Length;
			uVar18 = (uint)uVar17;
			if (0 < (int)uVar18) {
				if (uVar18 < 8) {
					uVar24 = 0;
				}
				else {
					uVar24 = (ulong)(uVar18 & 0xfffffff8);
					uVar21 = 0;
					do {
						piVar1 = pSVar13.m_Items + uVar21;
						piVar1[0] = 0;
						piVar1[1] = 0;
						piVar1[2] = 0;
						piVar1[3] = 0;
						piVar1 = pSVar13.m_Items + uVar21 + 4;
						piVar1[0] = 0;
						piVar1[1] = 0;
						piVar1[2] = 0;
						piVar1[3] = 0;
						uVar21 = uVar21 + 8;
					} while (uVar24 != uVar21);
					if ((uVar17 & 7) == 0) goto label_05759e80;
				}
				do {
					pSVar13[uVar24] = 0;
					uVar24 = uVar24 + 1;
				} while ((uVar17 & 0xffffffff) != uVar24);
			}
		}
	label_05759e80: ;
		uVar22 = uVar16 + 0x1f;
		if (-1 < (int)uVar16) {
			uVar22 = uVar16;
		}
		if (uVar18 <= (uint)((int)uVar22 >> 5)) {
	label_05759f69: ;
			throw new IndexOutOfRangeException();
		}
		pSVar13[(int)uVar22 >> 5] = pSVar13[(int)uVar22 >> 5] | 1 << (bVar15 & 0x1f);
		__this_01 = __this_00.incomingUnsequencedCommandsList;
		if (__this_01 != null) {
			__this_01.Enqueue((object)command);
			return true;
		}
	label_05759f64: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000084")]
	[Address(RVA = "0x5659300", Offset = "0x5658300", VA = "0x5659300")]
	internal NCommand RemoveSentReliableCommand(int ackReceivedReliableSequenceNumber, int ackReceivedChannel, bool isUnsequenced)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$RemoveSentReliableCommand): 9 lines keep C-only constructs
		List<NCommand> pSVar1;
		PhotonPeer pEVar2;
		EnetPeer __this_00;
		bool bVar3;
		object arg0;
		object arg1;
		MethodInfo method_00;
		String debugReturn;
		NCommand item;
		bool local_96;
		byte local_95;
		int local_94;
		long local_90;
		byte[] local_88 = new byte[16];
		NCommand local_78;
		List<NCommand> local_70;
		System_Collections_Generic_List_Enumerator_object__o local_68;
		EnetPeer local_50;
		bool local_40;
		List<NCommand>* local_38;

		local_68._list = null;
		local_68._index = 0;
		local_68._version = 0;
		local_68._current = null;
		local_70 = this.sentReliableCommands;
		local_96 = false;
		local_40 = &local_96;
		local_38 = &local_70;
		Monitor.Enter((object)local_70, local_40);
		pSVar1 = this.sentReliableCommands;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		local_50 = this;
		local_88.GetEnumerator((List<object>)pSVar1);
		local_68._current = (object)local_78;
		local_68._list = (List<T>)local_88._0_8_;
		local_68._index = local_88._8_4_;
		local_68._version = local_88._12_4_;
		local_88._0_8_ = null;
		local_90 = 0;
		local_88._8_8_ = &local_68;
		do {
			bVar3 = local_68.MoveNext();
			if (!bVar3) {
				item = null;
				break;
			}
			bVar3 = false;
			if ((((NCommand)local_68._current !=null) &&(((NCommand)((long)local_68._current + 0x10)). reliableSequenceNumber == ackReceivedReliableSequenceNumber)) &&((uint)((NCommand)((long)local_68._current + 0x10)). commandChannelID == ackReceivedChannel)) {
				bVar3 = ((((NCommand)((long)local_68._current + 0x10)). commandFlags & 2) == 0) != isUnsequenced;
			}
			item = (NCommand)local_68._current;
		} while (!bVar3);
		local_68.Dispose();
		__this_00 = local_50;
		if (local_90 != 0) {
			throw;
		}
		if (item == null) {
			pEVar2 = local_50.photonPeer;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			if ((4 < pEVar2.DebugOut) && (1 < (byte)(local_50.peerConnectionState - 3))) {
				local_88._0_4_ = ackReceivedReliableSequenceNumber;
				arg0 = (object)local_88;
				local_94 = ackReceivedChannel;
				arg1 = (object)local_94;
				local_95 = __this_00.peerConnectionState;
				method_00 = (MethodInfo)(object)local_95;
				debugReturn = String.Format("No sent command for ACK (Ch: {0} Sq#: {1}). PeerState: {2}.", arg0, arg1, (object)method_00);
				__this_00.EnqueueDebugReturn(5, debugReturn);
			}
			item = null;
		}
		else {
			pSVar1 = local_50.sentReliableCommands;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			pSVar1.Remove((object)item);
		}
		if (local_96 != false) {
			Monitor.Exit((object)local_70);
		}
		return item;
	}

	[Token(Token = "0x6000085")]
	[Address(RVA = "0x565A580", Offset = "0x5659580", VA = "0x565A580")]
	internal string CommandListToString(NCommand[] list)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c (ExitGames.Client.Photon.EnetPeer$$CommandListToString): clean
		int iVar1;
		PhotonPeer pEVar2;
		StringBuilder __this_00;
		String pSVar3;
		uint local_2c;

		pEVar2 = this.photonPeer;
		if (pEVar2 != null) {
			if (pEVar2.DebugOut < 5) {
				return (String)**(ulong*)(g_data_07556758 + 0xb8);
			}
			__this_00 = new StringBuilder();
			local_2c = 0;
			if (list != null) {
				iVar1 = (int)list.Length;
				if (__this_00 != null) {
					if (0 < iVar1) {
						do {
							pSVar3 = local_2c.ToString();
							pSVar3 = String.Concat(pSVar3, "=");
							__this_00.Append(pSVar3);
							if ((uint)list.Length <= local_2c) {
								throw new IndexOutOfRangeException();
							}
							__this_00.Append((object)list[(int)local_2c]);
							__this_00.Append(" # ");
							local_2c = local_2c + 1;
						} while ((int)local_2c < (int)list.Length);
						if (__this_00 == null) goto label_0575a6fc;
					}
					pSVar3 = __this_00.ToString();
					return pSVar3;
				}
				if (0 < iVar1) {
					pSVar3 = local_2c.ToString();
					String.Concat(pSVar3, "=");
				}
			}
		}
	label_0575a6fc: ;
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/EnetPeer.c.

	// ExitGames.Client.Photon.EnetPeer$$.cctor: clean
	static EnetPeer()
	{
		int iVar1;
		Byte[] pSVar2;

		pSVar2 = (Byte[])new byte[2];
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)pSVar2.Length;
		if ((iVar1 == 0) || (pSVar2[0] = 0xf3, iVar1 == 1)) {
			throw new IndexOutOfRangeException();
		}
		pSVar2[1] = 2;
		EnetPeer.udpHeader0xF3 = pSVar2;
		return;
	}

	// ExitGames.Client.Photon.EnetPeer$$<ExecuteCommand>b__66_0: clean
	private void ExecuteCommand_b__66_0()
	{
		IPhotonSocket pEVar1;

		pEVar1 = this.PhotonSocket;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		pEVar1.Disconnect();
		return;
	}
}
