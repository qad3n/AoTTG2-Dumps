// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ChatPeer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ChatPeer.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Diagnostics;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x200000B")]
public class ChatPeer : PhotonPeer
{
	[Token(Token = "0x4000073")]
	[FieldOffset(Offset = "0x118")]
	public string NameServerHost;

	[Token(Token = "0x4000074")]
	[FieldOffset(Offset = "0x0")]
	private static readonly Dictionary<ConnectionProtocol, int> ProtocolToNameServerPort;

	[Token(Token = "0x4000075")]
	[FieldOffset(Offset = "0x120")]
	public ushort NameServerPortOverride;

	[Token(Token = "0x17000019")]
	public string NameServerAddress
	{
		[Token(Token = "0x600006C")]
		[Address(RVA = "0x569FF30", Offset = "0x569EF30", VA = "0x569FF30")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatPeer.c (Photon.Chat.ChatPeer$$get_NameServerAddress): clean
			String pSVar1;

			return pSVar1;
		}
	}

	[Token(Token = "0x1700001A")]
	internal virtual bool IsProtocolSecure
	{
		[Token(Token = "0x600006D")]
		[Address(RVA = "0x56A59A0", Offset = "0x56A49A0", VA = "0x56A59A0", Slot = "17")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatPeer.c (Photon.Chat.ChatPeer$$get_IsProtocolSecure): clean
			byte uVar1;

			uVar1 = this.UsedProtocol;
			return uVar1 == 5;
		}
	}

	[Token(Token = "0x600006E")]
	[Address(RVA = "0x569FAA0", Offset = "0x569EAA0", VA = "0x569FAA0")]
	public ChatPeer(IPhotonPeerListener listener, ConnectionProtocol protocol)
	{
		// Lifted from source/cpp/Photon/Chat/ChatPeer.c (Photon.Chat.ChatPeer$$.ctor): clean
		this.NameServerHost = "ns.photonengine.io";
		base(listener, protocol);
		this.ConfigUnitySockets();
		return;
	}

	[Token(Token = "0x600006F")]
	[Address(RVA = "0x56A59B0", Offset = "0x56A49B0", VA = "0x56A59B0")]
	[Conditional("SUPPORTED_UNITY")]
	private void ConfigUnitySockets()
	{
		// Lifted from source/cpp/Photon/Chat/ChatPeer.c (Photon.Chat.ChatPeer$$ConfigUnitySockets): 3 lines keep C-only constructs
		Dictionary<ConnectionProtocol, Type> pSVar1;
		bool bVar2;
		Type left;

		left = (Type)il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, PhotonWebSocket", 0, MethodInfo_System_Type_GetType_71b47c8, MethodInfo_Photon_Chat_ChatPeer_ConfigUnitySockets);
		bVar2 = (left == null);
		if (bVar2) {
			left = (Type)il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp-firstpass", 0, MethodInfo_System_Type_GetType_71b47c8, MethodInfo_Photon_Chat_ChatPeer_ConfigUnitySockets);
		}
		bVar2 = (left == null);
		if (bVar2) {
			left = (Type)il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp", 0, MethodInfo_System_Type_GetType_71b47c8, MethodInfo_Photon_Chat_ChatPeer_ConfigUnitySockets);
		}
		bVar2 = (left != null);
		if (bVar2) {
			pSVar1 = this.SocketImplementationConfig;
			if (pSVar1 != null) {
				pSVar1.set_Item(4, (object)left);
				pSVar1 = this.SocketImplementationConfig;
				if (pSVar1 != null) {
					pSVar1.set_Item(5, (object)left);
					return;
				}
			}
			throw new NullReferenceException();
		}
		return;
	}

	[Token(Token = "0x6000070")]
	[Address(RVA = "0x56A5720", Offset = "0x56A4720", VA = "0x56A5720")]
	private string GetNameServerAddress()
	{
		// Lifted from source/cpp/Photon/Chat/ChatPeer.c (Photon.Chat.ChatPeer$$GetNameServerAddress): 14 lines keep C-only constructs
		byte bVar1;
		ushort uVar2;
		Dictionary<ConnectionProtocol, int> __this_00;
		uint in_EAX;
		object arg0;
		String pSVar4;
		object pIVar6;
		Il2CppClass pIVar7;
		ArgumentOutOfRangeException __this_01;
		MethodInfo lastManagedFrame;
		String* ppSVar9;
		ulong local_28;

		local_28._0_4_ = in_EAX;
		local_28 = (ulong)(uint)local_28;
		__this_00 = ChatPeer.ProtocolToNameServerPort;
		if (__this_00 == null) {
	label_057a5962: ;
			throw new NullReferenceException();
		}
		__this_00.TryGetValue(this._TransportProtocol_k__BackingField, (int)((long)&local_28 + 4));
		uVar2 = this.NameServerPortOverride;
		if (uVar2 != 0) {
			pIVar6 = (object)this._Listener_k__BackingField;
			local_28 = CONCAT62(local_28._2_6_, uVar2);
			arg0 = (object)local_28;
			pSVar4 = String.Format("Using NameServerPortInAppSettings as port for Name Server: {0}", arg0);
			if (pIVar6 == null) goto label_057a5962;
			pIVar7 = pIVar6.klass;
			pIVar6.DebugReturn(3, pSVar4);
			local_28 = (ulong)CONCAT24(this.NameServerPortOverride, (uint)local_28);
		}
		bVar1 = this._TransportProtocol_k__BackingField;
		if (bVar1 < 2) {
			pSVar4 = this.NameServerHost;
			local_28 = CONCAT44(local_28._4_4_, local_28._4_4_);
			pIVar6 = (object)local_28;
			ppSVar9 = &"{0}:{1}";
		}
		else if (bVar1 == 4) {
			pSVar4 = this.NameServerHost;
			local_28 = CONCAT44(local_28._4_4_, local_28._4_4_);
			pIVar6 = (object)local_28;
			ppSVar9 = &"ws://{0}:{1}";
		}
		else {
			if (bVar1 != 5) {
				pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				__this_01 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar7);
				__this_01 = new ArgumentOutOfRangeException();
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Chat_ChatPeer_GetNameServerAddress);
				throw (object)__this_01;
			}
			pSVar4 = this.NameServerHost;
			local_28 = CONCAT44(local_28._4_4_, local_28._4_4_);
			pIVar6 = (object)local_28;
			ppSVar9 = &"wss://{0}:{1}";
		}
		pSVar4 = String.Format(*ppSVar9, (object)pSVar4, pIVar6);
		return pSVar4;
	}

	[Token(Token = "0x6000071")]
	[Address(RVA = "0x56A4CA0", Offset = "0x56A3CA0", VA = "0x56A4CA0")]
	public bool AuthenticateOnNameServer(string appId, string appVersion, string region, AuthenticationValues authValues)
	{
		// Lifted from source/cpp/Photon/Chat/ChatPeer.c (Photon.Chat.ChatPeer$$AuthenticateOnNameServer): 2 lines keep C-only constructs
		String message;
		bool bVar3;
		Dictionary<byte, object> __this_00;
		object pIVar5;
		byte uVar7;
		byte local_41;
		SendOptions local_40;
		String local_38;

		local_38 = appId;
		message = "OpAuthenticate()";
		local_40.DeliveryMode = 0;
		local_40.Encrypt = false;
		local_40.Channel = 0;
		local_40._6_2_ = 0;
		if (2 < this.DebugOut) {
			pIVar5 = (object)this._Listener_k__BackingField;
			if (pIVar5 == null) goto label_057a4f4b;
			pIVar5.DebugReturn(3, message);
		}
		__this_00 = new Dictionary<byte, object>();
		if (__this_00 == null) {
	label_057a4f4b: ;
			throw new NullReferenceException();
		}
		__this_00.set_Item(0xdc, (object)appVersion);
		__this_00.set_Item(0xe0, (object)local_38);
		__this_00.set_Item(0xd2, (object)region);
		if (authValues != null) {
			bVar3 = String.IsNullOrEmpty(authValues._UserId_k__BackingField);
			if (!bVar3) {
				__this_00.set_Item(0xe1, (object)authValues._UserId_k__BackingField);
			}
			uVar7 = authValues.authType;
			if (uVar7 != 0xff) {
				local_41 = uVar7;
				pIVar5 = (object)local_41;
				__this_00.set_Item(0xd9, pIVar5);
				pIVar5 = authValues._Token_k__BackingField;
				if (pIVar5 == null) {
					bVar3 = String.IsNullOrEmpty(authValues._AuthGetParameters_k__BackingField);
					if (!bVar3) {
						__this_00.set_Item(0xd8, (object)authValues._AuthGetParameters_k__BackingField);
					}
					pIVar5 = authValues._AuthPostData_k__BackingField;
					if (pIVar5 == null) goto label_057a4edc;
					uVar7 = 0xd6;
				}
				else {
					uVar7 = 0xdd;
				}
				__this_00.set_Item(uVar7, pIVar5);
			}
		}
	label_057a4edc: ;
		local_40.DeliveryMode = 0;
		local_40.Encrypt = false;
		local_40.Channel = 0;
		local_40._6_2_ = 0;
		local_40.Reliability = true;
		bVar3 = this.IsEncryptionAvailable;
		local_40.Encrypt = bVar3;
		bVar3 = this.SendOperation(0xe6, __this_00, (SendOptions)local_40);
		return bVar3;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Chat/ChatPeer.c.

	// Photon.Chat.ChatPeer$$.cctor: clean
	static ChatPeer()
	{
		Dictionary<ConnectionProtocol, int> __this;

		__this = new Dictionary<ConnectionProtocol, int>();
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.Add(0, 0x13c2);
		__this.Add(1, 0x11b5);
		__this.Add(4, 0x2385);
		__this.Add(5, 0x4a95);
		ChatPeer.ProtocolToNameServerPort = __this;
		return;
	}
}
