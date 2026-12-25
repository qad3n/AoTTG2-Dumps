// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.IPhotonSocket
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/IPhotonSocket.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Net;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000012")]
public abstract class IPhotonSocket
{
	[Token(Token = "0x400006E")]
	[FieldOffset(Offset = "0x10")]
	protected internal PeerBase peerBase;

	[Token(Token = "0x400006F")]
	[FieldOffset(Offset = "0x18")]
	protected readonly ConnectionProtocol Protocol;

	[Token(Token = "0x4000070")]
	[FieldOffset(Offset = "0x19")]
	public bool PollReceive;

	[Token(Token = "0x4000073")]
	[FieldOffset(Offset = "0x28")]
	public string ConnectAddress;

	[Token(Token = "0x1700001A")]
	protected IPhotonPeerListener Listener
	{
		[Token(Token = "0x600008C")]
		[Address(RVA = "0x565A7D0", Offset = "0x56597D0", VA = "0x565A7D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_Listener): clean
			PeerBase pEVar1;
			PhotonPeer pEVar2;

			pEVar1 = this.peerBase;
			if ((pEVar1 == null) ||(pEVar2 = pEVar1.photonPeer, pEVar2 == null)) {
				throw new NullReferenceException();
			}
			return pEVar2._Listener_k__BackingField;
		}
	}

	[Token(Token = "0x1700001B")]
	protected internal int MTU
	{
		[Token(Token = "0x600008D")]
		[Address(RVA = "0x565A7F0", Offset = "0x56597F0", VA = "0x565A7F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_MTU): clean
			PeerBase pEVar1;
			PhotonPeer __this_00;
			int iVar2;

			pEVar1 = this.peerBase;
			if ((pEVar1 == null) ||(__this_00 = pEVar1.photonPeer, __this_00 == null)) {
				throw new NullReferenceException();
			}
			return iVar2;
		}
	}

	[Token(Token = "0x1700001C")]
	public PhotonSocketState State
	{
		[Token(Token = "0x600008E")]
		[Address(RVA = "0x565A810", Offset = "0x5659810", VA = "0x565A810")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_State): clean
			return this._State_k__BackingField;
		}
		[Token(Token = "0x600008F")]
		[Address(RVA = "0x565A820", Offset = "0x5659820", VA = "0x565A820")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_State): clean
			this._State_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001D")]
	public int SocketErrorCode
	{
		[Token(Token = "0x6000090")]
		[Address(RVA = "0x565A830", Offset = "0x5659830", VA = "0x565A830")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_SocketErrorCode): clean
			return this._SocketErrorCode_k__BackingField;
		}
		[Token(Token = "0x6000091")]
		[Address(RVA = "0x565A840", Offset = "0x5659840", VA = "0x565A840")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_SocketErrorCode): clean
			this._SocketErrorCode_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001E")]
	public bool Connected
	{
		[Token(Token = "0x6000092")]
		[Address(RVA = "0x56557B0", Offset = "0x56547B0", VA = "0x56557B0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_Connected): clean
			return this._State_k__BackingField == 2;
		}
	}

	[Token(Token = "0x1700001F")]
	public string ServerAddress
	{
		[Token(Token = "0x6000093")]
		[Address(RVA = "0x565A850", Offset = "0x5659850", VA = "0x565A850")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_ServerAddress): clean
			return this._ServerAddress_k__BackingField;
		}
		[Token(Token = "0x6000094")]
		[Address(RVA = "0x565A860", Offset = "0x5659860", VA = "0x565A860")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_ServerAddress): clean
			this._ServerAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000020")]
	public string ProxyServerAddress
	{
		[Token(Token = "0x6000095")]
		[Address(RVA = "0x565A870", Offset = "0x5659870", VA = "0x565A870")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_ProxyServerAddress): clean
			return this._ProxyServerAddress_k__BackingField;
		}
		[Token(Token = "0x6000096")]
		[Address(RVA = "0x565A880", Offset = "0x5659880", VA = "0x565A880")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_ProxyServerAddress): clean
			this._ProxyServerAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000021")]
	public static string ServerIpAddress
	{
		[Token(Token = "0x6000097")]
		[Address(RVA = "0x565A890", Offset = "0x5659890", VA = "0x565A890")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_ServerIpAddress): clean
			return IPhotonSocket._ServerIpAddress_k__BackingField;
		}
		[Token(Token = "0x6000098")]
		[Address(RVA = "0x565A8D0", Offset = "0x56598D0", VA = "0x565A8D0")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_ServerIpAddress): 1 lines keep C-only constructs
			IPhotonSocket._ServerIpAddress_k__BackingField = value;
			Il2CppCodeGenWriteBarrier(&IPhotonSocket._ServerIpAddress_k__BackingField) ;
			return;
		}
	}

	[Token(Token = "0x17000022")]
	public int ServerPort
	{
		[Token(Token = "0x6000099")]
		[Address(RVA = "0x565A920", Offset = "0x5659920", VA = "0x565A920")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_ServerPort): clean
			return this._ServerPort_k__BackingField;
		}
		[Token(Token = "0x600009A")]
		[Address(RVA = "0x565A930", Offset = "0x5659930", VA = "0x565A930")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_ServerPort): clean
			this._ServerPort_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000023")]
	public bool AddressResolvedAsIpv6
	{
		[Token(Token = "0x600009B")]
		[Address(RVA = "0x565A940", Offset = "0x5659940", VA = "0x565A940")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_AddressResolvedAsIpv6): clean
			return this._AddressResolvedAsIpv6_k__BackingField;
		}
		[Token(Token = "0x600009C")]
		[Address(RVA = "0x565A950", Offset = "0x5659950", VA = "0x565A950")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_AddressResolvedAsIpv6): clean
			this._AddressResolvedAsIpv6_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000024")]
	public string UrlProtocol
	{
		[Token(Token = "0x600009D")]
		[Address(RVA = "0x565A960", Offset = "0x5659960", VA = "0x565A960")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_UrlProtocol): clean
			return this._UrlProtocol_k__BackingField;
		}
		[Token(Token = "0x600009E")]
		[Address(RVA = "0x565A970", Offset = "0x5659970", VA = "0x565A970")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_UrlProtocol): clean
			this._UrlProtocol_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000025")]
	public string UrlPath
	{
		[Token(Token = "0x600009F")]
		[Address(RVA = "0x565A980", Offset = "0x5659980", VA = "0x565A980")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_UrlPath): clean
			return this._UrlPath_k__BackingField;
		}
		[Token(Token = "0x60000A0")]
		[Address(RVA = "0x565A990", Offset = "0x5659990", VA = "0x565A990")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$set_UrlPath): clean
			this._UrlPath_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000026")]
	protected internal string SerializationProtocol
	{
		[Token(Token = "0x60000A1")]
		[Address(RVA = "0x565A9A0", Offset = "0x56599A0", VA = "0x565A9A0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$get_SerializationProtocol): clean
			PeerBase pEVar1;
			PhotonPeer pEVar2;
			Il2CppType handle;
			Type enumType;
			object value;
			String pSVar3;
			int local_1c;

			handle = TypeRef_ExitGames_Client_Photon_SerializationProtocol;
			pEVar1 = this.peerBase;
			if ((pEVar1 == null) ||(pEVar1.photonPeer == null)) {
				pSVar3 = "GpBinaryV18";
			}
			else {
				enumType = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
				pEVar1 = this.peerBase;
				if ((pEVar1 == null) ||(pEVar2 = pEVar1.photonPeer, pEVar2 == null)) {
					throw new NullReferenceException();
				}
				local_1c = pEVar2._SerializationProtocolType_k__BackingField;
				value = (object)local_1c;
				pSVar3 = Enum.GetName(enumType, value);
			}
			return pSVar3;
		}
	}

	[Token(Token = "0x60000A2")]
	[Address(RVA = "0x565AAA0", Offset = "0x5659AA0", VA = "0x565AAA0")]
	public IPhotonSocket(PeerBase peerBase)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$.ctor): 5 lines keep C-only constructs
		PeerBase pEVar1;
		Il2CppClass klass;
		Exception __this_00;
		String message;
		MethodInfo lastManagedFrame;

		base();
		if (peerBase == null) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Can't init without peer");
			__this_00 = new Exception(message);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_IPhotonSocket_ctor);
			throw (object)__this_00;
		}
		this.Protocol = peerBase.usedTransportProtocol;
		this.peerBase = peerBase;
		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		this.ConnectAddress = pEVar1._ServerAddress_k__BackingField;
		return;
	}

	[Token(Token = "0x60000A3")]
	[Address(RVA = "0x565AB40", Offset = "0x5659B40", VA = "0x565AB40", Slot = "4")]
	public virtual bool Connect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$Connect): 12 lines keep C-only constructs
		int iVar1;
		PeerBase pEVar2;
		PhotonPeer pEVar3;
		bool bVar4;
		String pSVar5;
		VirtualInvokeData pVVar6;
		String[] values;
		Il2CppClass pIVar7;
		ulong uVar8;
		Il2CppRuntimeInterfaceOffsetPair pIVar9;
		object pIVar10;
		String* ppSVar11;
		long lVar12;
		ushort local_5e;
		int local_5c;
		String local_58;
		String local_50;
		String local_48;
		Enum local_40;
		int local_30;

		ppSVar11 = (String*)this;
		if (Il2CppMethodInitialized_075448fc == false) {
			ppSVar11 = &"Connect() failed: connection in State: ";
			Il2CppMethodInitialized_075448fc = true;
		}
		local_48 = null;
		local_5e = 0;
		local_50 = null;
		local_58 = null;
		iVar1 = this._State_k__BackingField;
		pEVar2 = this.peerBase;
		if (iVar1 == 0) {
			if (pEVar2 == null) {
				return false;
			}
			if (this.Protocol != pEVar2.usedTransportProtocol) {
				return false;
			}
			bVar4 = ppSVar11.TryParseAddress(pEVar2._ServerAddress_k__BackingField, ref local_48, ref local_5e, ref local_50, ref local_58);
			if (bVar4) {
				pSVar5 = (String)**(ulong*)(g_data_07556758 + 0xb8);
				IPhotonSocket._ServerIpAddress_k__BackingField = pSVar5 ;
				ppSVar11 = &this._ServerAddress_k__BackingField;
				this._ServerAddress_k__BackingField = local_48;
				this._ServerPort_k__BackingField = (uint)local_5e;
				this._UrlProtocol_k__BackingField = local_50;
				this._UrlPath_k__BackingField = local_58;
				pEVar2 = this.peerBase;
				if ((pEVar2 != null) &&(pEVar3 = pEVar2.photonPeer, pEVar3 != null)) {
					if (pEVar3.DebugOut < 5) {
						return true;
					}
					pIVar10 = (object)pEVar3._Listener_k__BackingField;
					values = (String[])new string[6];
					if (values != null) {
						if ((int)values.Length != 0) {
							values[0] = "IPhotonSocket.Connect() ";
							if ((values.Length & 0xfffffffe) != 0) {
								values[1] = *ppSVar11;
								if (2 < (uint)values.Length) {
									values[2] = ":";
									local_5c = this._ServerPort_k__BackingField;
									pSVar5 = local_5c.ToString();
									if ((values.Length & 0xfffffffc) != 0) {
										values[3] = pSVar5;
										if (4 < (uint)values.Length) {
											values[4] = " this.Protocol: ";
											local_40.klass = (Enum)typeof(ConnectionProtocol);
											local_40.monitor = (IntPtr)0xffffffffffffffff;
											local_30 = CONCAT31(local_30._1_3_, this.Protocol);
											pSVar5 = local_40.ToString();
											if (5 < (uint)values.Length) {
												values[5] = pSVar5;
												pSVar5 = String.Concat(values);
												if (pIVar10 != null) {
													pIVar7 = pIVar10.klass;
													uVar8 = (ulong)(pIVar7._2).interface_offsets_count;
													pIVar10.DebugReturn(5, pSVar5);
													return true;
												}
												goto label_0575b01d;
											}
										}
									}
								}
							}
						}
						throw new IndexOutOfRangeException();
					}
				}
				goto label_0575b01d;
			}
			pEVar2 = this.peerBase;
			if ((pEVar2 == null) ||(pEVar3 = pEVar2.photonPeer, pEVar3 == null)) goto label_0575b01d;
			if (pEVar3.DebugOut == 0) {
				return false;
			}
			pIVar10 = (object)pEVar3._Listener_k__BackingField;
			pSVar5 = String.Concat("Failed parsing address: ", pEVar2._ServerAddress_k__BackingField);
			if (pIVar10 == null) goto label_0575b01d;
			pIVar7 = pIVar10.klass;
			uVar8 = (ulong)(pIVar7._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar9 = (pIVar7._1).interfaceOffsets;
				lVar12 = 0;
				do {
					if (*(IPhotonPeerListener*)((long)&pIVar9.interfaceType + lVar12) == typeof(IPhotonPeerListener)) goto label_0575afc4;
					lVar12 = lVar12 + 0x10;
				} while (uVar8 * 0x10 != lVar12);
			}
		}
		else {
			if ((pEVar2 == null) ||(pEVar3 = pEVar2.photonPeer, pEVar3 == null)) {
	label_0575b01d: ;
				throw new NullReferenceException();
			}
			if (pEVar3.DebugOut == 0) {
				return false;
			}
			pIVar10 = (object)pEVar3._Listener_k__BackingField;
			local_40.klass = (Enum)typeof(PhotonSocketState);
			local_40.monitor = (IntPtr)0xffffffffffffffff;
			local_30 = iVar1;
			pSVar5 = local_40.ToString();
			pSVar5 = String.Concat("Connect() failed: connection in State: ", pSVar5);
			if (pIVar10 == null) goto label_0575b01d;
			pIVar7 = pIVar10.klass;
			uVar8 = (ulong)(pIVar7._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar9 = (pIVar7._1).interfaceOffsets;
				lVar12 = 0;
				do {
					if (*(IPhotonPeerListener*)((long)&pIVar9.interfaceType + lVar12) == typeof(IPhotonPeerListener)) goto label_0575afc4;
					lVar12 = lVar12 + 0x10;
				} while (uVar8 * 0x10 != lVar12);
			}
		}
	label_0575afd6: ;
		pIVar10.DebugReturn(1, pSVar5);
		return false;
	label_0575afc4: ;
		pVVar6 = pIVar7.vtable + *(int)((long)&pIVar9.offset + lVar12);
		goto label_0575afd6;
	}

	[Token(Token = "0x60000A4")]
	public abstract bool Disconnect();

	[Token(Token = "0x60000A5")]
	public abstract PhotonSocketError Send(byte[] data, int length);

	[Token(Token = "0x60000A6")]
	public abstract PhotonSocketError Receive(out byte[] data);

	[Token(Token = "0x60000A7")]
	[Address(RVA = "0x565B260", Offset = "0x565A260", VA = "0x565B260")]
	public void HandleReceivedDatagram(byte[] inBuffer, int length, bool willBeReused)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$HandleReceivedDatagram): 5 lines keep C-only constructs
		short iVar1;
		PhotonPeer pEVar2;
		object obj;
		NetworkSimulationSet pEVar5;
		Il2CppMethodPointer vtableDispatch;
		bool bVar6;
		Byte[] dst;
		uint in_register_00000014;
		MethodInfo method_00;
		PeerBase pEVar10;

		method_00 = (MethodInfo)CONCAT44(in_register_00000014, length);
		pEVar10 = this.peerBase;
		if ((pEVar10 != null) &&(pEVar2 = pEVar10.photonPeer, pEVar2 != null)) {
			obj = (object)pEVar2.TrafficRecorder;
			if (obj != null) {
				bVar6 = obj.Record();
				if (bVar6) {
					pEVar10 = this.peerBase;
					if (pEVar10 == null) goto label_0575b468;
					iVar1 = pEVar10.peerID;
					obj.Record(&inBuffer.obj, length, true, iVar1, (object)this);
				}
			}
			pEVar10 = this.peerBase;
			if ((pEVar10 != null) &&(pEVar5 = pEVar10.networkSimulationSettings, pEVar5 != null)) {
				if (pEVar5.isSimulationEnabled == false) {
					vtableDispatch = (pEVar10.klass.vtable)._18_unknown.methodPtr;
					(*vtableDispatch)(pEVar10,inBuffer,(ulong)(uint)length,(pEVar10.klass.vtable)._18_unknown.method, vtableDispatch);
					return;
				}
				if (willBeReused) {
					dst = (Byte[])new byte[length];
					Buffer.BlockCopy((Array)inBuffer, 0, (Array)dst, 0, length);
					pEVar10 = this.peerBase;
					if (pEVar10 == null) goto label_0575b468;
					inBuffer = dst;
				}
				pEVar10.ReceiveNetworkSimulated(inBuffer);
				return;
			}
		}
	label_0575b468: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000A8")]
	[Address(RVA = "0x565B7E0", Offset = "0x565A7E0", VA = "0x565B7E0")]
	public bool ReportDebugOfLevel(DebugLevel levelOfMessage)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$ReportDebugOfLevel): clean
		PeerBase pEVar1;
		PhotonPeer pEVar2;

		pEVar1 = this.peerBase;
		if ((pEVar1 == null) ||(pEVar2 = pEVar1.photonPeer, pEVar2 == null)) {
			throw new NullReferenceException();
		}
		return levelOfMessage <= pEVar2.DebugOut;
	}

	[Token(Token = "0x60000A9")]
	[Address(RVA = "0x565B810", Offset = "0x565A810", VA = "0x565B810")]
	public void EnqueueDebugReturn(DebugLevel debugLevel, string message)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$EnqueueDebugReturn): clean
		PeerBase __this_00;

		__this_00 = this.peerBase;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.EnqueueDebugReturn(debugLevel, message);
		return;
	}

	[Token(Token = "0x60000AA")]
	[Address(RVA = "0x565B830", Offset = "0x565A830", VA = "0x565B830")]
	protected internal void HandleException(StatusCode statusCode)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$HandleException): 1 lines keep C-only constructs
		PeerBase pEVar1;
		PeerBase.MyAction __this_00;

		this._State_k__BackingField = 3;
		pEVar1 = this.peerBase;
		if (pEVar1 != null) {
			pEVar1.EnqueueStatusCallback(statusCode);
			pEVar1 = this.peerBase;
			__this_00 = new PeerBase.MyAction((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_IPhotonSocket_HandleException_b__56_0);
			if (pEVar1 != null) {
				pEVar1.EnqueueActionForDispatch(__this_00);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000AB")]
	[Address(RVA = "0x565B030", Offset = "0x565A030", VA = "0x565B030")]
	protected internal bool TryParseAddress(string url, out string address, out ushort port, out string urlProtocol, out string urlPath)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$TryParseAddress): clean
		bool bVar1;
		int iVar2;
		int iVar3;
		String pSVar4;

		*address = (String)**(ulong*)(g_data_07556758 + 0xb8);
		*port = 0;
		*urlProtocol = (String)**(ulong*)(g_data_07556758 + 0xb8);
		*urlPath = (String)**(ulong*)(g_data_07556758 + 0xb8);
		bVar1 = String.IsNullOrEmpty(url);
		if (!bVar1) {
			if (url == null) {
	label_0575b259: ;
				throw new NullReferenceException();
			}
			iVar2 = url.IndexOf("://");
			if (-1 < iVar2) {
				pSVar4 = url.Substring(0, iVar2);
				*urlProtocol = pSVar4;
				url = url.Substring(iVar2 + 3);
				if (url == null) goto label_0575b259;
			}
			iVar2 = url.IndexOf("/");
			if (-1 < iVar2) {
				pSVar4 = url.Substring(iVar2);
				*urlPath = pSVar4;
				url = url.Substring(0, iVar2);
				if (url == null) goto label_0575b259;
			}
			iVar2 = url.LastIndexOf(0x3a);
			if (-1 < iVar2) {
				iVar3 = url.IndexOf(0x3a);
				if (iVar3 == iVar2) {
	label_0575b1d3: ;
					pSVar4 = url.Substring(0, iVar2);
					*address = pSVar4;
					pSVar4 = url.Substring(iVar2 + 1);
					bVar1 = UInt16.TryParse(pSVar4, port);
					return bVar1;
				}
				bVar1 = url.Contains("[");
				if (bVar1) {
					bVar1 = url.Contains("]");
					if (bVar1) goto label_0575b1d3;
				}
			}
		}
		return false;
	}

	[Token(Token = "0x60000AC")]
	[Address(RVA = "0x565B8C0", Offset = "0x565A8C0", VA = "0x565B8C0")]
	private bool IpAddressTryParse(string strIP, out IPAddress address)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$IpAddressTryParse): 5 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		ulong in_RAX;
		Char[] separator;
		String[] pSVar3;
		Byte[] address_00;
		ulong uVar4;
		IPAddress __this_00;
		ulong uVar5;
		ulong uStack_38;

		uStack_38 = in_RAX;
		uStack_38 = uStack_38 & 0xffffffffffffff;
		*address = null;
		bVar2 = String.IsNullOrEmpty(strIP);
		if (bVar2) {
			return false;
		}
		separator = (Char[])new char[1];
		if (separator != null) {
			if ((int)separator.Length == 0) {
	label_0575ba86: ;
				throw new IndexOutOfRangeException();
			}
			separator[0] = 0x2e;
			if ((strIP != null) &&(pSVar3 = strIP.Split(separator), pSVar3 != null)) {
				if ((int)pSVar3.Length == 4) {
					address_00 = (Byte[])new byte[4];
					if ((int)pSVar3.Length < 1) {
						if (address_00 == null) goto label_0575ba81;
					}
					else {
						if (address_00 == null) {
							uStack_38 = uStack_38 & 0xffffffffffffff;
							bVar2 = Byte.TryParse(pSVar3[0], (byte)((long)&uStack_38 + 7));
							if (!bVar2) {
								return false;
							}
							goto label_0575ba81;
						}
						uVar4 = pSVar3.Length & 0xffffffff;
						uVar5 = 0;
						do {
							if (uVar4 <= uVar5) goto label_0575ba86;
							uStack_38 = uStack_38 & 0xffffffffffffff;
							bVar2 = Byte.TryParse(pSVar3[uVar5], (byte)((long)&uStack_38 + 7));
							if (!bVar2) {
								return false;
							}
							if ((uint)address_00.Length <= uVar5) goto label_0575ba86;
							address_00[uVar5] = uStack_38._7_1_;
							uVar5 = uVar5 + 1;
							uVar1 = (uint)pSVar3.Length;
							uVar4 = (ulong)uVar1;
						} while ((long)uVar5 < (long)(int)uVar1);
					}
					if ((int)address_00.Length == 0) goto label_0575ba86;
					if (address_00[0] != 0) {
						__this_00 = new IPAddress(address_00);
						*address = __this_00;
						return true;
					}
				}
				return false;
			}
		}
	label_0575ba81: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000AD")]
	[Address(RVA = "0x565BA90", Offset = "0x565AA90", VA = "0x565BA90")]
	protected internal IPAddress[] GetIpAddresses(string hostname)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$GetIpAddresses): 10 lines keep C-only constructs
		PeerBase pEVar1;
		PhotonPeer pEVar2;
		bool bVar3;
		int iVar4;
		IPAddress[] pSVar5;
		object pIVar6;
		Comparison<T> comparison;
		ExitGames_Client_Photon_IPhotonSocket___c_StaticFields pEVar7;
		Func<IPAddress, string> __this_00;
		System_Collections_Generic_IEnumerable_TResult__o source;
		String[] value;
		String pSVar8;
		String[] values;
		String pSVar9;
		MethodInfo* method_00;
		IPhotonSocket pEVar10;
		int local_34;
		IPhotonSocket local_30;

		local_34 = 0;
		local_30 = null;
		bVar3 = IPAddress.TryParse(hostname, (IPAddress*)&local_30);
		if (bVar3) {
			if (local_30 != null) {
				pEVar10 = local_30;
				iVar4 = local_30.AddressFamily;
				if ((iVar4 == 0x17) ||(bVar3 = pEVar10.IpAddressTryParse(hostname, (IPAddress*)&local_30))) {
					pSVar5 = (IPAddress[])new IPAddress[1];
					pEVar10 = local_30;
					if (pSVar5 == null) goto label_0575c086;
					if ((local_30 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)local_30, (((pSVar5.obj).klass)._1).element_class), pIVar6 == null)) {
						pIVar6 = new ArrayTypeMismatchException();
						throw pIVar6;
					}
					if ((int)pSVar5.Length == 0) goto label_0575bec3;
					pSVar5[0] = (IPAddress)pEVar10;
				}
				else {
					this.HandleException(0x41a);
					pSVar5 = null;
				}
				return pSVar5;
			}
		}
		else {
			pSVar5 = Dns.GetHostAddresses(this._ServerAddress_k__BackingField);
			comparison = new Comparison<IPAddress>((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_IPhotonSocket_AddressSortComparer);
			Array.Sort<IPAddress>((Object[])pSVar5, comparison);
			pEVar1 = this.peerBase;
			if ((pEVar1 != null) &&(pEVar2 = pEVar1.photonPeer, pEVar2 != null)) {
				if (pEVar2.DebugOut < 3) {
					return pSVar5;
				}
				if ((typeof(IPhotonSocket.c)._2).cctor_finished_or_no_cctor == 0) {
					pEVar7 = typeof(IPhotonSocket.c).static_fields;
					__this_00 = pEVar7.__9__59_0;
				}
				else {
					pEVar7 = typeof(IPhotonSocket.c).static_fields;
					__this_00 = pEVar7.__9__59_0;
				}
				if (__this_00 == null) {
					if (((typeof(IPhotonSocket.c))._2).cctor_finished_or_no_cctor == 0) {
						pEVar7 = typeof(IPhotonSocket.c).static_fields;
					}
					pIVar6 = (object)pEVar7.__9;
					__this_00 = new Func<IPAddress, string>(pIVar6, (intptr_t)MethodInfo_ExitGames_Client_Photon_IPhotonSocket_c_GetIpAddresses_b__59_0);
					pEVar7 = typeof(IPhotonSocket.c).static_fields;
					pEVar7.__9__59_0 = __this_00;
				}
				source = Enumerable.Select<IPAddress, string>((System_Collections_Generic_IEnumerable_TSource__o)pSVar5, (System_Func_TSource__TResult__o)__this_00);
				method_00 = &MethodInfo_System_Linq_Enumerable_ToArray_string;
				value = (String[])Enumerable.ToArray<string>((System_Collections_Generic_IEnumerable_TSource__o)source);
				pSVar8 = String.Join(", ", value);
				pEVar1 = this.peerBase;
				if ((pEVar1 != null) &&(pEVar2 = pEVar1.photonPeer, pEVar2 != null)) {
					if (pEVar2.DebugOut < 3) {
						return pSVar5;
					}
					values = (String[])new string[5];
					if (values != null) {
						if ((int)values.Length != 0) {
							values[0] = this._ServerAddress_k__BackingField;
							if ((values.Length & 0xfffffffe) != 0) {
								values[1] = " resolved to ";
								if (value == null) goto label_0575c086;
								local_34 = (int32_t)value.Length;
								pSVar9 = local_34.ToString();
								if (2 < (uint)values.Length) {
									values[2] = pSVar9;
									if ((values.Length & 0xfffffffc) != 0) {
										values[3] = " address(es): ";
										if (4 < (uint)values.Length) {
											values[4] = pSVar8;
											pSVar8 = String.Concat(values);
											pEVar1 = this.peerBase;
											if (pEVar1 != null) {
												pEVar1.EnqueueDebugReturn(3, pSVar8);
												return pSVar5;
											}
											goto label_0575c086;
										}
									}
								}
							}
						}
	label_0575bec3: ;
						throw new IndexOutOfRangeException();
					}
				}
			}
		}
	label_0575c086: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000AE")]
	[Address(RVA = "0x565C110", Offset = "0x565B110", VA = "0x565C110")]
	private int AddressSortComparer(IPAddress x, IPAddress y)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$AddressSortComparer): clean
		int iVar1;
		int iVar2;
		int iVar3;

		if (x != null) {
			iVar1 = x.AddressFamily;
			if (y != null) {
				iVar2 = y.AddressFamily;
				if (iVar1 != iVar2) {
					iVar1 = x.AddressFamily;
					iVar3 = (uint)(iVar1 != 0x17) * 2 + -1;
				}
				return iVar3;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000AF")]
	[Address(RVA = "0x565C170", Offset = "0x565B170", VA = "0x565C170")]
	[Obsolete("Use GetIpAddresses instead.")]
	protected internal static IPAddress GetIpAddress(string address)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c (ExitGames.Client.Photon.IPhotonSocket$$GetIpAddress): clean
		IPAddress[] pSVar1;
		IPAddress __this;
		bool bVar2;
		uint uVar3;
		int iVar4;
		IPHostEntry pSVar5;
		String pSVar6;
		uint uVar7;
		IPAddress pSStack_28;

		pSStack_28 = null;
		bVar2 = IPAddress.TryParse(address, ref pSStack_28);
		if (!bVar2) {
			pSVar5 = Dns.GetHostEntry(address);
			if ((pSVar5 == null) ||(pSVar1 = pSVar5.addressList, pSVar1 == null)) {
	label_0575c35b: ;
				throw new NullReferenceException();
			}
			uVar3 = (uint)pSVar1.Length;
			if (0 < (int)uVar3) {
				uVar7 = 0;
				do {
					if (uVar3 <= uVar7) {
						throw new IndexOutOfRangeException();
					}
					__this = pSVar1[(int)uVar7];
					if (__this == null) goto label_0575c35b;
					iVar4 = __this.AddressFamily;
					if (iVar4 == 0x17) {
						pSVar6 = __this.ToString();
						IPhotonSocket._ServerIpAddress_k__BackingField = pSVar6;
						return __this;
					}
					if ((pSStack_28 == null) &&(iVar4 = __this.AddressFamily, iVar4 == 2)) {
						pSStack_28 = __this;
					}
					uVar7 = uVar7 + 1;
					uVar3 = (uint)pSVar1.Length;
				} while ((int)uVar7 < (int)uVar3);
			}
			if (pSStack_28 == null) {
				pSVar6 = String.Concat(address, " not resolved");
			}
			else {
				pSVar6 = pSStack_28.ToString();
			}
			IPhotonSocket._ServerIpAddress_k__BackingField = pSVar6;
		}
		return pSStack_28;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/IPhotonSocket.c.

	// ExitGames.Client.Photon.IPhotonSocket$$<HandleException>b__56_0: 3 lines keep C-only constructs
	private void HandleException_b__56_0()
	{
		PeerBase pEVar1;
		Il2CppMethodPointer vtableDispatch;
		ulong in_RDX;

		pEVar1 = this.peerBase;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = (pEVar1.klass.vtable)._11_unknown.methodPtr;
		(*vtableDispatch)(pEVar1,(pEVar1.klass.vtable)._11_unknown.method,in_RDX,vtableDispatch);
		return;
	}

	// ExitGames.Client.Photon.IPhotonSocket.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new IPhotonSocket.c();
		IPhotonSocket.c.__9 =(IPhotonSocket.c)__this;
		return;
	}

	// ExitGames.Client.Photon.IPhotonSocket.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// ExitGames.Client.Photon.IPhotonSocket.<>c$$<GetIpAddresses>b__59_0: 1 lines keep C-only constructs
	private String c__GetIpAddresses_b__59_0(IPAddress x)
	{
		String[] values;
		String pSVar1;
		int iStack_2c;
		Enum SStack_28;

		values = (String[])new string[6];
		if (x != null) {
			pSVar1 = x.ToString();
			if (values != null) {
				if ((int)values.Length != 0) {
					values[0] = pSVar1;
					if ((values.Length & 0xfffffffe) != 0) {
						values[1] = " (";
						SStack_28.klass = (Enum)typeof(AddressFamily);
						SStack_28.monitor = (IntPtr)0xffffffffffffffff;
						pSVar1 = SStack_28.ToString();
						if (2 < (uint)values.Length) {
							values[2] = pSVar1;
							if ((values.Length & 0xfffffffc) != 0) {
								values[3] = "(";
								iStack_2c = x.AddressFamily;
								pSVar1 = iStack_2c.ToString();
								if (4 < (uint)values.Length) {
									values[4] = pSVar1;
									if (5 < (uint)values.Length) {
										values[5] = "))";
										pSVar1 = String.Concat(values);
										return pSVar1;
									}
								}
							}
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
		throw new NullReferenceException();
	}
}
