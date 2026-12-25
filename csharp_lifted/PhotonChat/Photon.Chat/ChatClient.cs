// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ChatClient
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ChatClient.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x2000006")]
public class ChatClient : IPhotonPeerListener
{
	[Token(Token = "0x400001B")]
	private const int FriendRequestListMax = 1024;

	[Token(Token = "0x400001C")]
	public const int DefaultMaxSubscribers = 100;

	[Token(Token = "0x400001D")]
	private const byte HttpForwardWebFlag = 1;

	[Token(Token = "0x4000021")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
	private string chatRegion;

	[Token(Token = "0x4000022")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	public string ProxyServerAddress;

	[Token(Token = "0x4000028")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	public int MessageLimit;

	[Token(Token = "0x4000029")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x5C")]
	public int PrivateChatHistoryLength;

	[Token(Token = "0x400002A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	public readonly Dictionary<string, ChatChannel> PublicChannels;

	[Token(Token = "0x400002B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	public readonly Dictionary<string, ChatChannel> PrivateChannels;

	[Token(Token = "0x400002C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x70")]
	private readonly HashSet<string> PublicChannelsUnsubscribing;

	[Token(Token = "0x400002D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x78")]
	private readonly IChatClientListener listener;

	[Token(Token = "0x400002E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x80")]
	public ChatPeer chatPeer;

	[Token(Token = "0x400002F")]
	private const string ChatAppName = "chat";

	[Token(Token = "0x4000030")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x88")]
	private bool didAuthenticate;

	[Token(Token = "0x4000031")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x8C")]
	private int? statusToSetWhenConnected;

	[Token(Token = "0x4000032")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x98")]
	private object messageToSetWhenConnected;

	[Token(Token = "0x4000033")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA0")]
	private int msDeltaForServiceCalls;

	[Token(Token = "0x4000034")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xA4")]
	private int msTimestampOfLastServiceCall;

	[Token(Token = "0x17000009")]
	public bool EnableProtocolFallback
	{
		[Token(Token = "0x600001D")]
		[Address(RVA = "0x569F3F0", Offset = "0x569E3F0", VA = "0x569F3F0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_EnableProtocolFallback): clean
			return this._EnableProtocolFallback_k__BackingField;
		}
		[Token(Token = "0x600001E")]
		[Address(RVA = "0x569F400", Offset = "0x569E400", VA = "0x569F400")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_EnableProtocolFallback): clean
			this._EnableProtocolFallback_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000A")]
	public string NameServerAddress
	{
		[Token(Token = "0x600001F")]
		[Address(RVA = "0x569F410", Offset = "0x569E410", VA = "0x569F410")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_NameServerAddress): clean
			return this._NameServerAddress_k__BackingField;
		}
		[Token(Token = "0x6000020")]
		[Address(RVA = "0x569F420", Offset = "0x569E420", VA = "0x569F420")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_NameServerAddress): clean
			this._NameServerAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000B")]
	public string FrontendAddress
	{
		[Token(Token = "0x6000021")]
		[Address(RVA = "0x569F430", Offset = "0x569E430", VA = "0x569F430")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_FrontendAddress): clean
			return this._FrontendAddress_k__BackingField;
		}
		[Token(Token = "0x6000022")]
		[Address(RVA = "0x569F440", Offset = "0x569E440", VA = "0x569F440")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_FrontendAddress): clean
			this._FrontendAddress_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000C")]
	public string ChatRegion
	{
		[Token(Token = "0x6000023")]
		[Address(RVA = "0x569F450", Offset = "0x569E450", VA = "0x569F450")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_ChatRegion): clean
			return this.chatRegion;
		}
		[Token(Token = "0x6000024")]
		[Address(RVA = "0x569F460", Offset = "0x569E460", VA = "0x569F460")]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_ChatRegion): clean
			this.chatRegion = value;
			return;
		}
	}

	[Token(Token = "0x1700000D")]
	public ChatState State
	{
		[Token(Token = "0x6000025")]
		[Address(RVA = "0x569F470", Offset = "0x569E470", VA = "0x569F470")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_State): clean
			return this._State_k__BackingField;
		}
		[Token(Token = "0x6000026")]
		[Address(RVA = "0x569F480", Offset = "0x569E480", VA = "0x569F480")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_State): clean
			this._State_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000E")]
	public ChatDisconnectCause DisconnectedCause
	{
		[Token(Token = "0x6000027")]
		[Address(RVA = "0x569F490", Offset = "0x569E490", VA = "0x569F490")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_DisconnectedCause): clean
			return this._DisconnectedCause_k__BackingField;
		}
		[Token(Token = "0x6000028")]
		[Address(RVA = "0x569F4A0", Offset = "0x569E4A0", VA = "0x569F4A0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_DisconnectedCause): clean
			this._DisconnectedCause_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000F")]
	public bool CanChat
	{
		[Token(Token = "0x6000029")]
		[Address(RVA = "0x569F4B0", Offset = "0x569E4B0", VA = "0x569F4B0")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_CanChat): clean
			if (this._State_k__BackingField == 7) {
				return this.chatPeer != null;
			}
			return false;
		}
	}

	[Token(Token = "0x17000010")]
	private bool HasPeer
	{
		[Token(Token = "0x600002B")]
		[Address(RVA = "0x569F4D0", Offset = "0x569E4D0", VA = "0x569F4D0")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_HasPeer): clean
			return this.chatPeer != null;
		}
	}

	[Token(Token = "0x17000011")]
	public string AppVersion
	{
		[Token(Token = "0x600002C")]
		[Address(RVA = "0x569F580", Offset = "0x569E580", VA = "0x569F580")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_AppVersion): clean
			return this._AppVersion_k__BackingField;
		}
		[Token(Token = "0x600002D")]
		[Address(RVA = "0x569F590", Offset = "0x569E590", VA = "0x569F590")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_AppVersion): clean
			this._AppVersion_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000012")]
	public string AppId
	{
		[Token(Token = "0x600002E")]
		[Address(RVA = "0x569F5A0", Offset = "0x569E5A0", VA = "0x569F5A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_AppId): clean
			return this._AppId_k__BackingField;
		}
		[Token(Token = "0x600002F")]
		[Address(RVA = "0x569F5B0", Offset = "0x569E5B0", VA = "0x569F5B0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_AppId): clean
			this._AppId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000013")]
	public AuthenticationValues AuthValues
	{
		[Token(Token = "0x6000030")]
		[Address(RVA = "0x569F5C0", Offset = "0x569E5C0", VA = "0x569F5C0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_AuthValues): clean
			return this._AuthValues_k__BackingField;
		}
		[Token(Token = "0x6000031")]
		[Address(RVA = "0x569F5D0", Offset = "0x569E5D0", VA = "0x569F5D0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_AuthValues): clean
			this._AuthValues_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000014")]
	public string UserId
	{
		[Token(Token = "0x6000032")]
		[Address(RVA = "0x569F5E0", Offset = "0x569E5E0", VA = "0x569F5E0")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_UserId): clean
			AuthenticationValues pPVar1;

			pPVar1 = this._AuthValues_k__BackingField;
			if (pPVar1 == null) {
				return null;
			}
			return pPVar1._UserId_k__BackingField;
		}
		[Token(Token = "0x6000033")]
		[Address(RVA = "0x569F600", Offset = "0x569E600", VA = "0x569F600")]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_UserId): 3 lines keep C-only constructs
			AuthenticationValues pPVar1;
			AuthenticationValues* targetAddress;

			pPVar1 = this._AuthValues_k__BackingField;
			if (pPVar1 == null) {
				targetAddress = &this._AuthValues_k__BackingField;
				pPVar1.authType = 0xff;
				pPVar1 = new AuthenticationValues();
				*targetAddress = pPVar1;
				pPVar1 = *targetAddress;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
			}
			pPVar1._UserId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000015")]
	public bool UseBackgroundWorkerForSending
	{
		[Token(Token = "0x6000034")]
		[Address(RVA = "0x569F6A0", Offset = "0x569E6A0", VA = "0x569F6A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_UseBackgroundWorkerForSending): clean
			return this._UseBackgroundWorkerForSending_k__BackingField;
		}
		[Token(Token = "0x6000035")]
		[Address(RVA = "0x569F6B0", Offset = "0x569E6B0", VA = "0x569F6B0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_UseBackgroundWorkerForSending): clean
			this._UseBackgroundWorkerForSending_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000016")]
	public ConnectionProtocol TransportProtocol
	{
		[Token(Token = "0x6000036")]
		[Address(RVA = "0x569F6C0", Offset = "0x569E6C0", VA = "0x569F6C0")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_TransportProtocol): clean
			ChatPeer pPVar1;

			pPVar1 = this.chatPeer;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1._TransportProtocol_k__BackingField;
		}
		[Token(Token = "0x6000037")]
		[Address(RVA = "0x569F6E0", Offset = "0x569E6E0", VA = "0x569F6E0")]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_TransportProtocol): 1 lines keep C-only constructs
			ChatPeer pPVar1;
			byte uVar4;
			String pSVar5;
			String pSVar6;
			object obj;
			Enum local_30;

			pPVar1 = this.chatPeer;
			if (pPVar1 == null) {
				obj = (object)this.listener;
		label_0579f7ba: ;
				pSVar6 = "Can't set TransportProtocol. Disconnect first! ";
				pSVar5 = "The chatPeer is null.";
			}
			else {
				uVar4 = pPVar1.PeerState;
				pSVar6 = "Can't set TransportProtocol. Disconnect first! ";
				pPVar1 = this.chatPeer;
				if (uVar4 == 0) {
					if (pPVar1 != null) {
						pPVar1._TransportProtocol_k__BackingField = value;
						return;
					}
					goto label_0579f865;
				}
				obj = (object)this.listener;
				if (pPVar1 == null) goto label_0579f7ba;
				local_30.klass = (Enum)typeof(PeerStateValue);
				local_30.monitor = (IntPtr)0xffffffffffffffff;
				pSVar5 = local_30.ToString();
				pSVar5 = String.Concat("PeerState: ", pSVar5);
			}
			pSVar6 = String.Concat(pSVar6, pSVar5);
			if (obj != null) {
				obj.DebugReturn(2, pSVar6);
				return;
			}
		label_0579f865: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000017")]
	public Dictionary<ConnectionProtocol, Type> SocketImplementationConfig
	{
		[Token(Token = "0x6000038")]
		[Address(RVA = "0x569F870", Offset = "0x569E870", VA = "0x569F870")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_SocketImplementationConfig): clean
			ChatPeer pPVar1;

			pPVar1 = this.chatPeer;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.SocketImplementationConfig;
		}
	}

	[Token(Token = "0x17000018")]
	public DebugLevel DebugOut
	{
		[Token(Token = "0x6000057")]
		[Address(RVA = "0x56A0790", Offset = "0x569F790", VA = "0x56A0790")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$get_DebugOut): clean
			ChatPeer pPVar1;

			pPVar1 = this.chatPeer;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.DebugOut;
		}
		[Token(Token = "0x6000056")]
		[Address(RVA = "0x569FCC0", Offset = "0x569ECC0", VA = "0x569FCC0")]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$set_DebugOut): clean
			ChatPeer pPVar1;

			pPVar1 = this.chatPeer;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			pPVar1.DebugOut = value;
			return;
		}
	}

	[Token(Token = "0x600002A")]
	[Address(RVA = "0x569F4E0", Offset = "0x569E4E0", VA = "0x569F4E0")]
	public bool CanChatInChannel(string channelName)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$CanChatInChannel): 1 lines keep C-only constructs
		Dictionary<object, object> __this_00;
		HashSet<object> __this_01;
		bool bVar1;

		if (Il2CppMethodInitialized_07544a7e == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Contains) ;
			Il2CppMethodInitialized_07544a7e = true;
		}
		if ((this._State_k__BackingField != 7) ||(this.chatPeer == null)) {
			return false;
		}
		__this_00 = (Dictionary<object, object>)this.PublicChannels;
		if (__this_00 != null) {
			bVar1 = __this_00.ContainsKey((object)channelName);
			if (!bVar1) {
				return false;
			}
			__this_01 = (HashSet<object>)this.PublicChannelsUnsubscribing;
			if (__this_01 != null) {
				bVar1 = __this_01.Contains((object)channelName);
				return !bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000039")]
	[Address(RVA = "0x569F890", Offset = "0x569E890", VA = "0x569F890")]
	public ChatClient(IChatClientListener listener, ConnectionProtocol protocol = ConnectionProtocol.Udp)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$.ctor): clean
		ChatPeer pPVar1;
		Dictionary<string, ChatChannel> pSVar2;
		HashSet<string> __this_00;

		this.chatRegion = "EU";
		this.PrivateChatHistoryLength = -1;
		this.msDeltaForServiceCalls = 0x32;
		base();
		this.listener = listener;
		this._State_k__BackingField = 0;
		pPVar1.NameServerHost = "ns.photonengine.io";
		pPVar1 = new ChatPeer((IPhotonPeerListener)this, protocol);
		pPVar1.ConfigUnitySockets();
		this.chatPeer = pPVar1;
		pPVar1 = this.chatPeer;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1._SerializationProtocolType_k__BackingField = 1;
		pSVar2 = new Dictionary<string, ChatChannel>();
		this.PublicChannels = pSVar2;
		pSVar2 = new Dictionary<string, ChatChannel>();
		this.PrivateChannels = pSVar2;
		__this_00 = new HashSet<string>();
		this.PublicChannelsUnsubscribing = __this_00;
		return;
	}

	[Token(Token = "0x600003A")]
	[Address(RVA = "0x569FB30", Offset = "0x569EB30", VA = "0x569FB30")]
	public bool ConnectUsingSettings(ChatAppSettings appSettings)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$ConnectUsingSettings): clean
		ChatPeer pPVar1;
		object obj;
		String pSVar4;
		bool bVar5;

		pSVar4 = "ConnectUsingSettings failed. The appSettings can't be null.'";
		if (appSettings == null) {
			obj = (object)this.listener;
			if (obj != null) {
				obj.DebugReturn(1, pSVar4);
				return false;
			}
		}
		else {
			bVar5 = String.IsNullOrEmpty(appSettings.FixedRegion);
			if (!bVar5) {
				this.chatRegion = appSettings.FixedRegion;
			}
			pPVar1 = this.chatPeer;
			if (pPVar1 != null) {
				pPVar1.DebugOut = appSettings.NetworkLogging;
				this.TransportProtocol = appSettings.Protocol;
				this._EnableProtocolFallback_k__BackingField = appSettings.EnableProtocolFallback;
				bVar5 = String.IsNullOrEmpty(appSettings.Server);
				if (bVar5) {
	label_0579fc07: ;
					this.ProxyServerAddress = appSettings.ProxyServer;
					bVar5 = this.Connect(appSettings.AppIdChat, appSettings.AppVersion, this._AuthValues_k__BackingField);
					return bVar5;
				}
				pPVar1 = this.chatPeer;
				if (pPVar1 != null) {
					pPVar1.NameServerHost = appSettings.Server;
					pPVar1 = this.chatPeer;
					if (pPVar1 != null) {
						pPVar1.NameServerPortOverride = appSettings.Port;
						goto label_0579fc07;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600003B")]
	[Address(RVA = "0x569FCE0", Offset = "0x569ECE0", VA = "0x569FCE0")]
	public bool Connect(string appId, string appVersion, AuthenticationValues authValues)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Connect): 1 lines keep C-only constructs
		int millisecondsInterval;
		ChatPeer pPVar1;
		Dictionary<object, object> pSVar2;
		HashSet<object> __this_00;
		bool bVar3;
		String pSVar4;
		Func<bool> __this_01;

		pPVar1 = this.chatPeer;
		if (pPVar1 != null) {
			pPVar1.TimePingInterval = 3000;
			this._DisconnectedCause_k__BackingField = 0;
			if (authValues != null) {
				this._AuthValues_k__BackingField = authValues;
			}
			this._AppId_k__BackingField = appId;
			this._AppVersion_k__BackingField = appVersion;
			this.didAuthenticate = false;
			pPVar1 = this.chatPeer;
			if (pPVar1 != null) {
				pPVar1.QuickResendAttempts = 2;
				pPVar1 = this.chatPeer;
				if (pPVar1 != null) {
					pPVar1.SentCountAllowance = 7;
					pSVar2 = (Dictionary<object, object>)this.PublicChannels;
					if (pSVar2 != null) {
						pSVar2.Clear();
						pSVar2 = (Dictionary<object, object>)this.PrivateChannels ;
						if (pSVar2 != null) {
							pSVar2.Clear();
							__this_00 = (HashSet<object>)this.PublicChannelsUnsubscribing;
							if (__this_00 != null) {
								__this_00.Clear();
								pPVar1 = this.chatPeer;
								if (pPVar1 != null) {
									pSVar4 = pPVar1.GetNameServerAddress();
									this._NameServerAddress_k__BackingField = pSVar4;
									pPVar1 = this.chatPeer;
									if (pPVar1 != null) {
										bVar3 = pPVar1.Connect(this._NameServerAddress_k__BackingField, this.ProxyServerAddress, "NameServer", null, null);
										if (bVar3) {
											this._State_k__BackingField = 1;
										}
										if (this._UseBackgroundWorkerForSending_k__BackingField != false) {
											__this_01 = new Func<bool>((object)this, (intptr_t)MethodInfo_Photon_Chat_ChatClient_SendOutgoingInBackground);
											millisecondsInterval = this.msDeltaForServiceCalls;
											SupportClass.StartBackgroundCalls(__this_01, millisecondsInterval, "ChatClient Service Thread");
										}
										return bVar3;
									}
								}
							}
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600003C")]
	[Address(RVA = "0x569FF40", Offset = "0x569EF40", VA = "0x569FF40")]
	public bool ConnectAndSetStatus(string appId, string appVersion, AuthenticationValues authValues, [Optional][DefaultParameterValue(2)] int status, [Optional] object message)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$ConnectAndSetStatus): 1 lines keep C-only constructs
		bool bVar1;
		Nullable<int> SStack_38;

		SStack_38.hasValue = false;
		SStack_38._1_3_ = 0;
		SStack_38.value = 0;
		SStack_38 = new Nullable<int>(status);
		this.statusToSetWhenConnected = SStack_38;
		this.messageToSetWhenConnected = message;
		bVar1 = this.Connect(appId, appVersion, authValues);
		return bVar1;
	}

	[Token(Token = "0x600003D")]
	[Address(RVA = "0x569FFE0", Offset = "0x569EFE0", VA = "0x569FFE0")]
	public void Service()
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Service): clean
		int iVar1;
		ChatPeer pPVar2;
		bool bVar3;
		int iVar4;

		do {
			pPVar2 = this.chatPeer;
			if (pPVar2 == null) break;
			bVar3 = pPVar2.DispatchIncomingCommands();
		} while (bVar3);
		if (this._UseBackgroundWorkerForSending_k__BackingField == false) {
			iVar4 = Environment.TickCount;
			iVar1 = this.msTimestampOfLastServiceCall;
			if ((iVar1 == 0) || (this.msDeltaForServiceCalls < iVar4 - iVar1)) {
				iVar4 = Environment.TickCount;
				this.msTimestampOfLastServiceCall = iVar4;
				do {
					pPVar2 = this.chatPeer;
					if (pPVar2 == null) {
						return;
					}
					bVar3 = pPVar2.SendOutgoingCommands();
				} while (bVar3);
			}
		}
		return;
	}

	[Token(Token = "0x600003E")]
	[Address(RVA = "0x56A0080", Offset = "0x569F080", VA = "0x56A0080")]
	private bool SendOutgoingInBackground()
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SendOutgoingInBackground): clean
		ChatPeer pPVar1;
		bool bVar2;

		do {
			pPVar1 = this.chatPeer;
			if (pPVar1 == null) break;
			bVar2 = pPVar1.SendOutgoingCommands();
		} while (bVar2);
		return this._State_k__BackingField != 0xb;
	}

	[Token(Token = "0x600003F")]
	[Address(RVA = "0x56A00C0", Offset = "0x569F0C0", VA = "0x56A00C0")]
	[Obsolete("Better use UseBackgroundWorkerForSending and Service().")]
	public void SendAcksOnly()
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SendAcksOnly): clean
		ChatPeer pPVar1;

		pPVar1 = this.chatPeer;
		if (pPVar1 == null) {
			return;
		}
		pPVar1.SendAcksOnly();
		return;
	}

	[Token(Token = "0x6000040")]
	[Address(RVA = "0x56A00E0", Offset = "0x569F0E0", VA = "0x56A00E0")]
	public void Disconnect(ChatDisconnectCause cause = ChatDisconnectCause.DisconnectByClientLogic)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Disconnect): clean
		ChatPeer pPVar1;
		byte uVar2;

		pPVar1 = this.chatPeer;
		if (pPVar1 != null) {
			uVar2 = pPVar1.PeerState;
			if (uVar2 != 0) {
				this._State_k__BackingField = 10;
				this._DisconnectedCause_k__BackingField = cause;
				pPVar1 = this.chatPeer;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
				pPVar1.Disconnect();
				return;
			}
		}
		return;
	}

	[Token(Token = "0x6000041")]
	[Address(RVA = "0x56A0140", Offset = "0x569F140", VA = "0x56A0140")]
	public void StopThread()
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$StopThread): clean
		ChatPeer pPVar1;

		pPVar1 = this.chatPeer;
		if (pPVar1 == null) {
			return;
		}
		pPVar1.StopThread();
		return;
	}

	[Token(Token = "0x6000042")]
	[Address(RVA = "0x56A0160", Offset = "0x569F160", VA = "0x56A0160")]
	public bool Subscribe(string[] channels)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Subscribe): clean
		bool bVar1;

		bVar1 = this.Subscribe(channels, 0);
		return bVar1;
	}

	[Token(Token = "0x6000043")]
	[Address(RVA = "0x56A0320", Offset = "0x569F320", VA = "0x56A0320")]
	public bool Subscribe(string[] channels, int[] lastMsgIds)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Subscribe): 10 lines keep C-only constructs
		uint uVar1;
		ChatPeer pPVar2;
		bool bVar3;
		ulong uVar4;
		Dictionary<byte, object> __this_00;
		object pIVar5;
		VirtualInvokeData pVVar6;
		Il2CppClass pIVar7;
		object arg0;
		String pSVar8;
		Il2CppRuntimeInterfaceOffsetPair pIVar9;
		ulong uVar10;
		byte uVar11;
		long lVar12;
		uint local_30;
		uint local_2c;

		pSVar8 = "Subscribe can't be called for empty or null channels-list.";
		pPVar2 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar2 == null) goto label_057a0781;
			if ((channels == null) || (uVar4 = channels.Length, uVar4 == 0)) {
				if (pPVar2.DebugOut < 2) {
					return false;
				}
				pIVar5 = (object)this.listener;
				if (pIVar5 == null) goto label_057a0781;
				pIVar7 = pIVar5.klass;
				uVar4 = (ulong)(pIVar7._2).interface_offsets_count;
				uVar11 = 2;
				goto label_057a0749;
			}
			if (0 < (int)uVar4) {
				uVar10 = 0;
				do {
					if ((uVar4 & 0xffffffff) <= uVar10) {
						throw new IndexOutOfRangeException();
					}
					bVar3 = String.IsNullOrEmpty(channels[uVar10]);
					if (bVar3) {
						pPVar2 = this.chatPeer;
						if (pPVar2 == null) goto label_057a0781;
						if (pPVar2.DebugOut == 0) {
							return false;
						}
						pIVar5 = (object)this.listener;
						local_2c = (undefined4)uVar10;
						arg0 = (object)local_2c;
						pSVar8 = String.Format("Subscribe can't be called with a null or empty channel name at index {0}.", arg0);
						if (pIVar5 == null) goto label_057a0781;
						pIVar7 = pIVar5.klass;
						uVar4 = (ulong)(pIVar7._2).interface_offsets_count;
						if (uVar4 == 0) goto label_057a071f;
						pIVar9 = (pIVar7._1).interfaceOffsets;
						lVar12 = 0;
						goto label_057a0710;
					}
					uVar10 = uVar10 + 1;
					uVar1 = (uint)channels.Length;
					uVar4 = (ulong)uVar1;
				} while ((long)uVar10 < (long)(int)uVar1);
			}
			if ((lastMsgIds != null) && ((int)lastMsgIds.Length == (int)uVar4)) {
				__this_00 = new Dictionary<byte, object>();
				if (__this_00 != null) {
					__this_00.Add(0, ref channels.obj);
					__this_00.Add(9, ref lastMsgIds.obj);
					local_30 = 0xffffffff;
					pIVar5 = (object)local_30;
					__this_00.Add(0xe, pIVar5);
					pPVar2 = this.chatPeer;
					if (pPVar2 != null) {
						bVar3 = pPVar2.SendOperation(0, __this_00, (SendOptions)(SendOptions.SendReliable). fields);
						return bVar3;
					}
				}
				goto label_057a0781;
			}
			pPVar2 = this.chatPeer;
			if (pPVar2 == null) goto label_057a0781;
			if (pPVar2.DebugOut == 0) {
				return false;
			}
			pIVar5 = (object)this.listener;
			if (pIVar5 == null) goto label_057a0781;
			pIVar7 = pIVar5.klass;
			uVar4 = (ulong)(pIVar7._2).interface_offsets_count;
			pSVar8 = "Subscribe can't be called when \"lastMsgIds\" array is null or does not have the same length as \"channels\" array.";
			if (uVar4 != 0) {
				pIVar9 = (pIVar7._1).interfaceOffsets;
				lVar12 = 0;
				do {
					if (*(IChatClientListener*)((long)&pIVar9.interfaceType + lVar12) == typeof(IChatClientListener)) goto label_057a0664;
					lVar12 = lVar12 + 0x10;
				} while (uVar4 * 0x10 != lVar12);
			}
		}
		else {
			if (pPVar2 == null) {
	label_057a0781: ;
				throw new NullReferenceException();
			}
			if (pPVar2.DebugOut == 0) {
				return false;
			}
			pIVar5 = (object)this.listener;
			if (pIVar5 == null) goto label_057a0781;
			pIVar7 = pIVar5.klass;
			uVar4 = (ulong)(pIVar7._2).interface_offsets_count;
			pSVar8 = "Subscribe called while not connected to front end server.";
			if (uVar4 != 0) {
				pIVar9 = (pIVar7._1).interfaceOffsets;
				lVar12 = 0;
				do {
					pSVar8 = "Subscribe called while not connected to front end server.";
					if (*(IChatClientListener*)((long)&pIVar9.interfaceType + lVar12) == typeof(IChatClientListener)) goto label_057a0664;
					lVar12 = lVar12 + 0x10;
					pSVar8 = "Subscribe called while not connected to front end server.";
				} while (uVar4 * 0x10 != lVar12);
			}
		}
	label_057a0676: ;
	label_057a067d: ;
		uVar11 = 1;
	label_057a0749: ;
		pIVar5.DebugReturn(uVar11, pSVar8);
		return false;
		while (true) {
			lVar12 = lVar12 + 0x10;
			if (!(uVar4 * 0x10 != lVar12)) break;
	label_057a0710: ;
			if (*(IChatClientListener*)((long)&pIVar9.interfaceType + lVar12) == typeof(IChatClientListener)) {
				pVVar6 = pIVar7.vtable + *(int)((long)&pIVar9.offset + lVar12);
				goto label_057a0770;
			}
		}
	label_057a071f: ;
	label_057a0770: ;
		goto label_057a067d;
	label_057a0664: ;
		pVVar6 = pIVar7.vtable + *(int)((long)&pIVar9.offset + lVar12);
		goto label_057a0676;
	}

	[Token(Token = "0x6000044")]
	[Address(RVA = "0x56A0170", Offset = "0x569F170", VA = "0x56A0170")]
	public bool Subscribe(string[] channels, int messagesFromHistory)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Subscribe): clean
		ChatPeer pPVar1;
		String pSVar4;
		bool bVar5;
		byte uVar8;
		object obj;
		String pSVar10;

		pSVar4 = "Subscribe can't be called for empty or null channels-list.";
		pSVar10 = "Subscribe called while not connected to front end server.";
		pPVar1 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar1 != null) {
				if ((channels != null) && (channels.Length != 0)) {
					bVar5 = this.SendChannelOperation(channels, 0, messagesFromHistory);
					return bVar5;
				}
				if (pPVar1.DebugOut < 2) {
					return false;
				}
				obj = (object)this.listener;
				if (obj != null) {
					uVar8 = 2;
					pSVar10 = pSVar4;
	label_057a0309: ;
					obj.DebugReturn(uVar8, pSVar10);
					return false;
				}
			}
		}
		else if (pPVar1 != null) {
			if (pPVar1.DebugOut == 0) {
				return false;
			}
			obj = (object)this.listener;
			if (obj != null) {
				uVar8 = 1;
				goto label_057a0309;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000045")]
	[Address(RVA = "0x56A08E0", Offset = "0x569F8E0", VA = "0x56A08E0")]
	public bool Unsubscribe(string[] channels)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Unsubscribe): 2 lines keep C-only constructs
		uint uVar1;
		ChatPeer pPVar2;
		HashSet<object> __this_00;
		Il2CppClass pIVar3;
		String pSVar5;
		bool bVar6;
		ulong uVar7;
		ulong uVar9;
		byte uVar10;
		object obj;
		String pSVar12;

		pSVar5 = "Unsubscribe can't be called for empty or null channels-list.";
		pSVar12 = "Unsubscribe called while not connected to front end server.";
		pPVar2 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar2 != null) {
				if ((channels != null) && (uVar7 = channels.Length, uVar7 != 0)) {
					if (0 < (int)uVar7) {
						uVar9 = 0;
						do {
							if ((uVar7 & 0xffffffff) <= uVar9) {
								throw new IndexOutOfRangeException();
							}
							__this_00 = (HashSet<object>)this.PublicChannelsUnsubscribing;
							if (__this_00 == null) goto label_057a0afc;
							__this_00.Add((object)channels[uVar9]);
							uVar9 = uVar9 + 1;
							uVar1 = (uint)channels.Length;
							uVar7 = (ulong)uVar1;
						} while ((long)uVar9 < (long)(int)uVar1);
					}
					bVar6 = this.SendChannelOperation(channels, 1, 0);
					return bVar6;
				}
				if (pPVar2.DebugOut < 2) {
					return false;
				}
				obj = (object)this.listener;
				if (obj != null) {
					pIVar3 = obj.klass;
					uVar7 = (ulong)(pIVar3._2).interface_offsets_count;
					uVar10 = 2;
					pSVar12 = pSVar5;
	label_057a0ae9: ;
					obj.DebugReturn(uVar10, pSVar12);
					return false;
				}
			}
		}
		else if (pPVar2 != null) {
			if (pPVar2.DebugOut == 0) {
				return false;
			}
			obj = (object)this.listener;
			if (obj != null) {
				pIVar3 = obj.klass;
				uVar7 = (ulong)(pIVar3._2).interface_offsets_count;
				uVar10 = 1;
				goto label_057a0ae9;
			}
		}
	label_057a0afc: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000046")]
	[Address(RVA = "0x56A0B10", Offset = "0x569FB10", VA = "0x56A0B10")]
	public bool PublishMessage(string channelName, object message, bool forwardAsWebhook = false)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$PublishMessage): clean
		bool bVar1;

		bVar1 = this.publishMessage(channelName, message, true, forwardAsWebhook);
		return bVar1;
	}

	[Token(Token = "0x6000047")]
	[Address(RVA = "0x56A0E20", Offset = "0x569FE20", VA = "0x56A0E20")]
	internal bool PublishMessageUnreliable(string channelName, object message, bool forwardAsWebhook = false)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$PublishMessageUnreliable): clean
		bool bVar1;

		bVar1 = this.publishMessage(channelName, message, false, forwardAsWebhook);
		return bVar1;
	}

	[Token(Token = "0x6000048")]
	[Address(RVA = "0x56A0B20", Offset = "0x569FB20", VA = "0x56A0B20")]
	private bool publishMessage(string channelName, object message, bool reliable, bool forwardAsWebhook = false)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$publishMessage): 4 lines keep C-only constructs
		ChatPeer pPVar1;
		bool bVar4;
		Dictionary<byte, object> __this_00;
		object pIVar5;
		undefined7 in_register_00000009;
		String pSVar8;
		byte uVar9;
		byte uStack_3d;
		uint uStack_3c;
		SendOptions EStack_38;

		pSVar8 = "PublishMessage called while not connected to front end server.";
		pPVar1 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar1 != null) {
				bVar4 = String.IsNullOrEmpty(channelName);
				pSVar8 = "PublishMessage parameters must be non-null and not empty.";
				if ((message == null) || (bVar4)) {
					pPVar1 = this.chatPeer;
					if (pPVar1 != null) {
						if (pPVar1.DebugOut < 2) {
							return false;
						}
						pIVar5 = (object)this.listener;
						if (pIVar5 != null) {
							uVar9 = 2;
							goto label_057a0df9;
						}
					}
				}
				else {
					uStack_3c = (undefined4)CONCAT71(in_register_00000009, reliable);
					__this_00 = new Dictionary<byte, object>();
					if (__this_00 != null) {
						__this_00.Add(1, (object)channelName);
						__this_00.Add(3, message);
						if (forwardAsWebhook) {
							uStack_3d = 1;
							pIVar5 = (object)uStack_3d;
							__this_00.Add(0x15, pIVar5) ;
						}
						pPVar1 = this.chatPeer;
						EStack_38.DeliveryMode = 0;
						EStack_38.Encrypt = false;
						EStack_38.Channel = 0;
						EStack_38._6_2_ = 0;
						EStack_38.Reliability = uStack_3c._0_1_;
						if (pPVar1 != null) {
							bVar4 = pPVar1.SendOperation(2, __this_00, (SendOptions)EStack_38);
							return bVar4;
						}
					}
				}
			}
		}
		else if (pPVar1 != null) {
			if (pPVar1.DebugOut == 0) {
				return false;
			}
			pIVar5 = (object)this.listener;
			if (pIVar5 != null) {
				uVar9 = 1;
	label_057a0df9: ;
				pIVar5.DebugReturn(uVar9, pSVar8);
				return false;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000049")]
	[Address(RVA = "0x56A0E30", Offset = "0x569FE30", VA = "0x56A0E30")]
	public bool SendPrivateMessage(string target, object message, bool forwardAsWebhook = false)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SendPrivateMessage): clean
		bool bVar1;

		bVar1 = this.sendPrivateMessage(target, message, false, true, forwardAsWebhook);
		return bVar1;
	}

	[Token(Token = "0x600004A")]
	[Address(RVA = "0x56A0E50", Offset = "0x569FE50", VA = "0x56A0E50")]
	public bool SendPrivateMessage(string target, object message, bool encrypt, bool forwardAsWebhook)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SendPrivateMessage): clean
		bool bVar1;

		bVar1 = this.sendPrivateMessage(target, message, encrypt, true, forwardAsWebhook);
		return bVar1;
	}

	[Token(Token = "0x600004B")]
	[Address(RVA = "0x56A1180", Offset = "0x56A0180", VA = "0x56A1180")]
	internal bool SendPrivateMessageUnreliable(string target, object message, bool encrypt, bool forwardAsWebhook = false)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SendPrivateMessageUnreliable): clean
		bool bVar1;

		bVar1 = this.sendPrivateMessage(target, message, encrypt, false, forwardAsWebhook);
		return bVar1;
	}

	[Token(Token = "0x600004C")]
	[Address(RVA = "0x56A0E70", Offset = "0x569FE70", VA = "0x56A0E70")]
	private bool sendPrivateMessage(string target, object message, bool encrypt, bool reliable, bool forwardAsWebhook = false)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$sendPrivateMessage): 7 lines keep C-only constructs
		ChatPeer pPVar1;
		bool bVar4;
		Dictionary<byte, object> __this_00;
		object pIVar5;
		undefined7 in_register_00000009;
		String pSVar8;
		byte uVar9;
		undefined7 in_register_00000081;
		byte local_41;
		SendOptions local_40;
		uint local_38;
		uint local_34;

		pSVar8 = "SendPrivateMessage called while not connected to front end server.";
		pPVar1 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar1 != null) {
				bVar4 = String.IsNullOrEmpty(target);
				pSVar8 = "SendPrivateMessage parameters must be non-null and not empty.";
				if ((message == null) || (bVar4)) {
					pPVar1 = this.chatPeer;
					if (pPVar1 != null) {
						if (pPVar1.DebugOut < 2) {
							return false;
						}
						pIVar5 = (object)this.listener;
						if (pIVar5 != null) {
							uVar9 = 2;
							goto label_057a1159;
						}
					}
				}
				else {
					local_38 = (undefined4)CONCAT71(in_register_00000081, reliable);
					local_34 = (undefined4)CONCAT71(in_register_00000009, encrypt);
					__this_00 = new Dictionary<byte, object>();
					if (__this_00 != null) {
						__this_00.Add(0xe1, (object)target);
						__this_00.Add(3, message);
						if (forwardAsWebhook) {
							local_41 = 1;
							pIVar5 = (object)local_41;
							__this_00.Add(0x15, pIVar5) ;
						}
						pPVar1 = this.chatPeer;
						local_40.DeliveryMode = 0;
						local_40.Encrypt = false;
						local_40.Channel = 0;
						local_40._6_2_ = 0;
						local_40.Reliability = local_38._0_1_;
						local_40.Encrypt = SUB41(local_34, 0);
						if (pPVar1 != null) {
							bVar4 = pPVar1.SendOperation(3, __this_00, (SendOptions)local_40);
							return bVar4;
						}
					}
				}
			}
		}
		else if (pPVar1 != null) {
			if (pPVar1.DebugOut == 0) {
				return false;
			}
			pIVar5 = (object)this.listener;
			if (pIVar5 != null) {
				uVar9 = 1;
	label_057a1159: ;
				pIVar5.DebugReturn(uVar9, pSVar8);
				return false;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600004D")]
	[Address(RVA = "0x56A1190", Offset = "0x56A0190", VA = "0x56A1190")]
	private bool SetOnlineStatus(int status, object message, bool skipMessage)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SetOnlineStatus): clean
		ChatPeer pPVar1;
		String pSVar4;
		bool bVar5;
		Dictionary<byte, object> __this_00;
		object pIVar6;
		byte key;
		byte local_2d;
		int local_2c;

		pSVar4 = "SetOnlineStatus called while not connected to front end server.";
		pPVar1 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar1 != null) {
				__this_00 = new Dictionary<byte, object>();
				local_2c = status;
				pIVar6 = (object)local_2c;
				if (__this_00 != null) {
					__this_00.Add(10, pIVar6);
					if (skipMessage) {
						local_2d = 1;
						message = (object)local_2d;
						key = 0xc;
					}
					else {
						key = 3;
					}
					__this_00.set_Item(key, message);
					pPVar1 = this.chatPeer;
					if (pPVar1 != null) {
						bVar5 = pPVar1.SendOperation(5, __this_00, (SendOptions)(SendOptions.SendReliable). fields);
						return bVar5;
					}
				}
			}
		}
		else if (pPVar1 != null) {
			if (pPVar1.DebugOut != 0) {
				pIVar6 = (object)this.listener;
				if (pIVar6 == null) goto label_057a13c6;
				pIVar6.DebugReturn(1, pSVar4);
			}
			return false;
		}
	label_057a13c6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600004E")]
	[Address(RVA = "0x56A13D0", Offset = "0x56A03D0", VA = "0x56A13D0")]
	public bool SetOnlineStatus(int status)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SetOnlineStatus): clean
		bool bVar1;

		bVar1 = this.SetOnlineStatus(status, null, true);
		return bVar1;
	}

	[Token(Token = "0x600004F")]
	[Address(RVA = "0x56A13E0", Offset = "0x56A03E0", VA = "0x56A13E0")]
	public bool SetOnlineStatus(int status, object message)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SetOnlineStatus): clean
		bool bVar1;

		bVar1 = this.SetOnlineStatus(status, message, false);
		return bVar1;
	}

	[Token(Token = "0x6000050")]
	[Address(RVA = "0x56A13F0", Offset = "0x56A03F0", VA = "0x56A13F0")]
	public bool AddFriends(string[] friends)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$AddFriends): clean
		ChatPeer pPVar1;
		bool bVar4;
		Dictionary<byte, object> __this_00;
		String pSVar5;
		String pSVar6;
		int iVar8;
		byte uVar10;
		object obj;
		int local_1c;

		pSVar6 = "AddFriends can't be called for empty or null list.";
		pSVar5 = "AddFriends called while not connected to front end server.";
		pPVar1 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar1 == null) goto label_057a1755;
			if ((friends == null) || (friends.Length == 0)) {
				if (pPVar1.DebugOut < 2) {
					return false;
				}
				obj = (object)this.listener;
				if (obj == null) goto label_057a1755;
			}
			else {
				iVar8 = (int)friends.Length;
				if (iVar8 < 0x401) {
					__this_00 = new Dictionary<byte, object>();
					if (__this_00 != null) {
						__this_00.Add(0xb, ref friends.obj);
						pPVar1 = this.chatPeer;
						if (pPVar1 != null) {
							bVar4 = pPVar1.SendOperation(6, __this_00, (SendOptions)(SendOptions.SendReliable). fields);
							return bVar4;
						}
					}
					goto label_057a1755;
				}
				if (pPVar1.DebugOut < 2) {
					return false;
				}
				obj = (object)this.listener;
				local_1c = iVar8;
				pSVar5 = local_1c.ToString();
				local_1c = 0x400;
				pSVar6 = local_1c.ToString();
				pSVar6 = String.Concat("AddFriends max list size exceeded: ", pSVar5, " > ", pSVar6);
				if (obj == null) goto label_057a1755;
			}
			uVar10 = 2;
			pSVar5 = pSVar6;
	label_057a1744: ;
			obj.DebugReturn(uVar10, pSVar5);
			return false;
		}
		if (pPVar1 != null) {
			if (pPVar1.DebugOut == 0) {
				return false;
			}
			obj = (object)this.listener;
			if (obj != null) {
				uVar10 = 1;
				goto label_057a1744;
			}
		}
	label_057a1755: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000051")]
	[Address(RVA = "0x56A1760", Offset = "0x56A0760", VA = "0x56A1760")]
	public bool RemoveFriends(string[] friends)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$RemoveFriends): clean
		ChatPeer pPVar1;
		bool bVar4;
		Dictionary<byte, object> __this_00;
		String pSVar5;
		String pSVar6;
		int iVar8;
		byte uVar10;
		object obj;
		int iStack_1c;

		pSVar6 = "RemoveFriends can't be called for empty or null list.";
		pSVar5 = "RemoveFriends called while not connected to front end server.";
		pPVar1 = this.chatPeer;
		if (this._State_k__BackingField == 7) {
			if (pPVar1 == null) goto label_057a1ac5;
			if ((friends == null) || (friends.Length == 0)) {
				if (pPVar1.DebugOut < 2) {
					return false;
				}
				obj = (object)this.listener;
				if (obj == null) goto label_057a1ac5;
			}
			else {
				iVar8 = (int)friends.Length;
				if (iVar8 < 0x401) {
					__this_00 = new Dictionary<byte, object>();
					if (__this_00 != null) {
						__this_00.Add(0xb, ref friends.obj);
						pPVar1 = this.chatPeer;
						if (pPVar1 != null) {
							bVar4 = pPVar1.SendOperation(7, __this_00, (SendOptions)(SendOptions.SendReliable). fields);
							return bVar4;
						}
					}
					goto label_057a1ac5;
				}
				if (pPVar1.DebugOut < 2) {
					return false;
				}
				obj = (object)this.listener;
				iStack_1c = iVar8;
				pSVar5 = iStack_1c.ToString();
				iStack_1c = 0x400;
				pSVar6 = iStack_1c.ToString();
				pSVar6 = String.Concat("RemoveFriends max list size exceeded: ", pSVar5, " > ", pSVar6);
				if (obj == null) goto label_057a1ac5;
			}
			uVar10 = 2;
			pSVar5 = pSVar6;
	label_057a1ab4: ;
			obj.DebugReturn(uVar10, pSVar5);
			return false;
		}
		if (pPVar1 != null) {
			if (pPVar1.DebugOut == 0) {
				return false;
			}
			obj = (object)this.listener;
			if (obj != null) {
				uVar10 = 1;
				goto label_057a1ab4;
			}
		}
	label_057a1ac5: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000052")]
	[Address(RVA = "0x56A1AD0", Offset = "0x56A0AD0", VA = "0x56A1AD0")]
	public string GetPrivateChannelNameByUser(string userName)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$GetPrivateChannelNameByUser): clean
		AuthenticationValues pPVar1;
		String pSVar2;

		pPVar1 = this._AuthValues_k__BackingField;
		if (pPVar1 == null) {
			pSVar2 = null;
		}
		else {
			pSVar2 = pPVar1._UserId_k__BackingField;
		}
		pSVar2 = String.Format("{0}:{1}", (object)pSVar2, (object)userName) ;
		return pSVar2;
	}

	[Token(Token = "0x6000053")]
	[Address(RVA = "0x56A1B30", Offset = "0x56A0B30", VA = "0x56A1B30")]
	public bool TryGetChannel(string channelName, bool isPrivate, out ChatChannel channel)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$TryGetChannel): clean
		bool bVar1;
		Dictionary<string, ChatChannel> __this_00;

		if (isPrivate) {
			__this_00 = this.PrivateChannels;
		}
		else {
			__this_00 = this.PublicChannels;
		}
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue((object)channelName, (object*)channel);
		return bVar1;
	}

	[Token(Token = "0x6000054")]
	[Address(RVA = "0x56A1BA0", Offset = "0x56A0BA0", VA = "0x56A1BA0")]
	public bool TryGetChannel(string channelName, out ChatChannel channel)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$TryGetChannel): clean
		Dictionary<object, object> pSVar1;
		bool bVar2;

		pSVar1 = (Dictionary<object, object>)this.PublicChannels;
		if (pSVar1 != null) {
			bVar2 = pSVar1.TryGetValue((object)channelName, (object*)channel);
			if (bVar2) {
				return true;
			}
			pSVar1 = (Dictionary<object, object>)this.PrivateChannels;
			if (pSVar1 != null) {
				bVar2 = pSVar1.TryGetValue((object)channelName, (object*)channel);
				return bVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000055")]
	[Address(RVA = "0x56A1C30", Offset = "0x56A0C30", VA = "0x56A1C30")]
	public bool TryGetPrivateChannelByUser(string userId, out ChatChannel channel)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$TryGetPrivateChannelByUser): clean
		AuthenticationValues pPVar1;
		Dictionary<object, object> __this_00;
		bool bVar2;
		String pSVar3;

		*channel = null;
		bVar2 = String.IsNullOrEmpty(userId);
		if (bVar2) {
			return false;
		}
		pPVar1 = this._AuthValues_k__BackingField;
		if (pPVar1 == null) {
			pSVar3 = null;
		}
		else {
			pSVar3 = pPVar1._UserId_k__BackingField;
		}
		pSVar3 = String.Format("{0}:{1}", (object)pSVar3, (object)userId);
		__this_00 = (Dictionary<object, object>)this.PrivateChannels;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar2 = __this_00.TryGetValue((object)pSVar3, (object*)channel);
		return bVar2;
	}

	[Token(Token = "0x6000058")]
	[Address(RVA = "0x56A1CF0", Offset = "0x56A0CF0", VA = "0x56A1CF0", Slot = "4")]
	private void ExitGames_002EClient_002EPhoton_002EIPhotonPeerListener_002EDebugReturn(DebugLevel level, string message)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.DebugReturn): clean
		object obj;

		obj = (object)this.listener;
		if (obj == null) {
			throw new NullReferenceException();
		}
		obj.DebugReturn(level, message);
		return;
	}

	[Token(Token = "0x6000059")]
	[Address(RVA = "0x56A1DA0", Offset = "0x56A0DA0", VA = "0x56A1DA0", Slot = "7")]
	private void ExitGames_002EClient_002EPhoton_002EIPhotonPeerListener_002EOnEvent(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.OnEvent): clean
		if (eventData == null) {
			throw new NullReferenceException();
		}
		switch(eventData.Code) {
		case 0:
			this.HandleChatMessagesEvent(eventData);
			return;
		default: ;
			return;
		case 2:
			this.HandlePrivateMessageEvent(eventData);
			return;
		case 4:
			this.HandleStatusUpdate(eventData);
			return;
		case 5:
			this.HandleSubscribeEvent(eventData);
			return;
		case 6:
			this.HandleUnsubscribeEvent(eventData);
			return;
		case 8:
			this.HandleUserSubscribedEvent(eventData);
			return;
		case 9:
			this.HandleUserUnsubscribedEvent(eventData);
			return;
		}
	}

	[Token(Token = "0x600005A")]
	[Address(RVA = "0x56A35F0", Offset = "0x56A25F0", VA = "0x56A35F0", Slot = "5")]
	private void ExitGames_002EClient_002EPhoton_002EIPhotonPeerListener_002EOnOperationResponse(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.OnOperationResponse): 13 lines keep C-only constructs
		byte uVar1;
		short sVar2;
		ChatPeer pPVar3;
		object obj;
		ulong in_RAX;
		object pIVar4;
		String pSVar5;
		object arg1;
		VirtualInvokeData pVVar6;
		Il2CppClass pIVar7;
		ulong uVar8;
		Il2CppRuntimeInterfaceOffsetPair pIVar9;
		long lVar10;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (operationResponse != null) {
			uVar1 = operationResponse.OperationCode;
			if (uVar1 == 0xe6) {
				this.HandleAuthResponse(operationResponse);
				return;
			}
			sVar2 = operationResponse.ReturnCode;
			if (sVar2 == 0) {
				return;
			}
			pPVar3 = this.chatPeer;
			if (pPVar3 != null) {
				if (pPVar3.DebugOut == 0) {
					return;
				}
				obj = (object)this.listener;
				if (sVar2 == -2) {
					uStack_28._0_6_ = CONCAT15(uVar1, (undefined5)uStack_28);
					pIVar4 = (object)(((long)&uStack_28 + 5));
					pSVar5 = String.Format("Chat Operation {0} unknown on server. Check your AppId and make sure it's for a Chat application.", pIVar4);
					if (obj == null) goto label_057a37da;
					pIVar7 = obj.klass;
					uVar8 = (ulong)(pIVar7._2).interface_offsets_count;
					if (uVar8 != 0) {
						pIVar9 = (pIVar7._1).interfaceOffsets;
						lVar10 = 0;
						do {
							if (*(IChatClientListener*)((long)&pIVar9.interfaceType + lVar10) == typeof(IChatClientListener)) goto label_057a37ab;
							lVar10 = lVar10 + 0x10;
						} while (uVar8 * 0x10 != lVar10);
					}
				}
				else {
					uStack_28._0_5_ = CONCAT14(uVar1, (undefined4)uStack_28);
					pIVar4 = (object)(((long)&uStack_28 + 4));
					uStack_28 = CONCAT26(operationResponse.ReturnCode, (undefined6)uStack_28);
					arg1 = (object)(((long)&uStack_28 + 6));
					pSVar5 = String.Format("Chat Operation {0} failed (Code: {1}). Debug Message: {2}", pIVar4, arg1, (object)operationResponse.DebugMessage);
					if (obj == null) goto label_057a37da;
					pIVar7 = obj.klass;
					uVar8 = (ulong)(pIVar7._2).interface_offsets_count;
					if (uVar8 != 0) {
						pIVar9 = (pIVar7._1).interfaceOffsets;
						lVar10 = 0;
						do {
							if (*(IChatClientListener*)((long)&pIVar9.interfaceType + lVar10) == typeof(IChatClientListener)) goto label_057a37ab;
							lVar10 = lVar10 + 0x10;
						} while (uVar8 * 0x10 != lVar10);
					}
				}
				goto label_057a37bd;
			}
		}
	label_057a37da: ;
		throw new NullReferenceException();
	label_057a37ab: ;
		pVVar6 = pIVar7.vtable + *(int)((long)&pIVar9.offset + lVar10);
	label_057a37bd: ;
		obj.DebugReturn(1, pSVar5);
		return;
	}

	[Token(Token = "0x600005B")]
	[Address(RVA = "0x56A4040", Offset = "0x56A3040", VA = "0x56A4040", Slot = "6")]
	private void ExitGames_002EClient_002EPhoton_002EIPhotonPeerListener_002EOnStatusChanged(StatusCode statusCode)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.OnStatusChanged): 9 lines keep C-only constructs
		int iVar1;
		ChatPeer pPVar2;
		IChatClientListener pPVar3;
		object obj;
		AuthenticationValues pPVar6;
		byte uVar7;
		bool bVar8;
		ulong in_RAX;
		ulong uVar9;
		object arg0;
		String pSVar10;
		object pIVar12;
		int cause;
		uint in_register_00000034;
		MethodInfo pMVar14;
		ulong uStack_28;

		pMVar14 = (MethodInfo)CONCAT44(in_register_00000034, statusCode);
		uStack_28 = in_RAX;
		switch(statusCode) {
		case 0x3fe:
		case 0x3ff:
		case 0x419:
			this._DisconnectedCause_k__BackingField = 1;
			if ((this._EnableProtocolFallback_k__BackingField != false) &&(this._State_k__BackingField == 1)) {
	label_057a4227: ;
				this._State_k__BackingField = 0xc;
				return;
			}
			pPVar2 = this.chatPeer;
			if (pPVar2 == null) {
				return;
			}
			uVar7 = pPVar2.PeerState;
			if (uVar7 == 0) {
				return;
			}
			uVar9 = 0x10000000a;
			goto label_057a4137;
		case 0x400:
			pPVar2 = this.chatPeer;
			if (pPVar2 != null) {
				bVar8 = pPVar2.get_IsProtocolSecure();
				if (bVar8) {
					this.TryAuthenticateOnNameServer();
				}
				else {
					pPVar2 = this.chatPeer;
					if (pPVar2 == null) break;
					bVar8 = pPVar2.EstablishEncryption();
					pSVar10 = "Error establishing encryption";
					if (!bVar8) {
						pPVar2 = this.chatPeer;
						if (pPVar2 == null) break;
						if (pPVar2.DebugOut != 0) {
							pIVar12 = (object)this.listener;
							if (pIVar12 == null) break;
							pIVar12.OnDisconnected(1, pSVar10);
						}
					}
				}
				iVar1 = this._State_k__BackingField;
				if (iVar1 == 6) {
					bVar8 = this.AuthenticateOnFrontEnd();
					if (bVar8) {
						return;
					}
					pPVar2 = this.chatPeer;
					if (pPVar2 != null) {
						if (pPVar2.DebugOut == 0) {
							return;
						}
						pPVar3 = this.listener;
						uStack_28 = CONCAT44(this._State_k__BackingField, (undefined4)uStack_28);
						pIVar12 = (object)(((long)&uStack_28 + 4));
						pSVar10 = String.Format("Error authenticating on frontend! Check log output, AuthValues and if you're connected. State: {0}", pIVar12);
						if (pPVar3 != null) {
							il2cpp_runtime_helper_02fc8170(0, typeof(IChatClientListener), pPVar3, 1, pSVar10);
							return;
						}
					}
				}
				else {
					if (iVar1 != 1) {
						return;
					}
					this._State_k__BackingField = 2;
					pIVar12 = (object)this.listener;
					if (pIVar12 != null) {
						pIVar12.OnDisconnected(2);
						return;
					}
				}
			}
			break;
		case 0x401:
			iVar1 = this._State_k__BackingField;
			if (iVar1 == 4) {
				this.ConnectToFrontEnd();
				return;
			}
			if (iVar1 != 10) {
				if (iVar1 == 0xc) {
					this._EnableProtocolFallback_k__BackingField = false;
					pPVar2 = this.chatPeer;
					if (pPVar2 != null) {
						pPVar2.NameServerPortOverride = 0;
						pPVar2._TransportProtocol_k__BackingField =pPVar2._TransportProtocol_k__BackingField != 1;
						this.Connect(this._AppId_k__BackingField, this._AppVersion_k__BackingField, null);
						return;
					}
					break;
				}
				pIVar12 = (object)**(ulong*)(g_data_07556758 + 0xb8);
				obj = (object)this.listener;
				uStack_28 = CONCAT44(uStack_28._4_4_, iVar1);
				arg0 = (object)uStack_28;
				pPVar2 = this.chatPeer;
				if (pPVar2 == null) break;
				pSVar10 = pPVar2.ServerAddress;
				pSVar10 = String.Format("Got a unexpected Disconnect in ChatState: {0}. Server: {1} Trace: {2}", arg0, (object)pSVar10, pIVar12);
				if (obj == null) break;
				obj.OnDisconnected(2, pSVar10);
			}
			pPVar6 = this._AuthValues_k__BackingField;
			if (pPVar6 != null) {
				pPVar6._Token_k__BackingField = null;
			}
			this._State_k__BackingField = 0xb;
			pIVar12 = (object)this.listener;
			if (pIVar12 != null) {
				pIVar12.OnDisconnected(0xb);
				pIVar12 = (object)this.listener;
				if (pIVar12 != null) {
					pIVar12.OnDisconnected();
					return;
				}
			}
			break;
		case 0x402:
		case 0x40f:
			pPVar2 = this.chatPeer;
			if (pPVar2 == null) {
				return;
			}
			uVar7 = pPVar2.PeerState;
			if (uVar7 == 0) {
				return;
			}
			uVar9 = 0x60000000a;
	label_057a4137: ;
			this._State_k__BackingField = (int)uVar9;
			this._DisconnectedCause_k__BackingField = (int)((ulong)uVar9 >> 0x20);
			pPVar2 = this.chatPeer;
			if (pPVar2 != null) {
				pPVar2.Disconnect();
				return;
			}
			break;
			return;
		case 0x410:
			this._DisconnectedCause_k__BackingField = 5;
			if ((this._EnableProtocolFallback_k__BackingField != false) &&(this._State_k__BackingField == 1)) goto label_057a4227;
			cause = 5;
			goto label_057a42a6;
		case 0x411:
			cause = 4;
			goto label_057a42a6;
		case 0x412:
			pPVar3 = this.listener;
			if (pPVar3 != null) {
				il2cpp_runtime_helper_02fc8170(0, typeof(IChatClientListener), pPVar3, 1, "This connection was rejected due to the apps CCU limit.");
				cause = 8;
				goto label_057a42a6;
			}
			break;
		case 0x413:
			cause = 2;
			goto label_057a42a6;
		case 0x414:
			cause = 3;
	label_057a42a6: ;
			this.Disconnect(cause);
			return;
		case 0x418:
			this.TryAuthenticateOnNameServer();
			return;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005C")]
	[Address(RVA = "0x56A46C0", Offset = "0x56A36C0", VA = "0x56A46C0")]
	private void TryAuthenticateOnNameServer()
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$TryAuthenticateOnNameServer): 4 lines keep C-only constructs
		ChatPeer pPVar1;
		object obj;
		bool bVar4;
		ulong in_RAX;
		object arg0;
		String pSVar5;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (this.didAuthenticate != false) {
			return;
		}
		pPVar1 = this.chatPeer;
		if (pPVar1 != null) {
			bVar4 = pPVar1.AuthenticateOnNameServer(this._AppId_k__BackingField, this._AppVersion_k__BackingField, this.chatRegion, this._AuthValues_k__BackingField);
			this.didAuthenticate = bVar4;
			if (bVar4) {
				return;
			}
			pPVar1 = this.chatPeer;
			if (pPVar1 != null) {
				if (pPVar1.DebugOut == 0) {
					return;
				}
				obj = (object)this.listener;
				uStack_18 = CONCAT44(this._State_k__BackingField, (undefined4)uStack_18);
				arg0 = (object)(((long)&uStack_18 + 4));
				pSVar5 = String.Format("Error calling OpAuthenticate! Did not work on NameServer. Check log output, AuthValues and if you're connected. State: {0}", arg0);
				if (obj != null) {
					obj.DebugReturn(1, pSVar5);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005D")]
	[Address(RVA = "0x56A07B0", Offset = "0x569F7B0", VA = "0x56A07B0")]
	private bool SendChannelOperation(string[] channels, byte operation, int historyLength)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$SendChannelOperation): 4 lines keep C-only constructs
		ChatPeer pPVar1;
		bool bVar2;
		ulong in_RAX;
		Dictionary<byte, object> __this_00;
		object value;
		ulong uStack_38;

		uStack_38 = in_RAX;
		__this_00 = new Dictionary<byte, object>();
		if (__this_00 != null) {
			__this_00.Add(0, ref channels.obj);
			if (historyLength != 0) {
				uStack_38 = CONCAT44(historyLength, (undefined4)uStack_38);
				value = (object)(((long)&uStack_38 + 4));
				__this_00.Add(0xe, value);
			}
			pPVar1 = this.chatPeer;
			if (pPVar1 != null) {
				bVar2 = pPVar1.SendOperation(operation, __this_00, (SendOptions)(SendOptions.SendReliable));
				return bVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005E")]
	[Address(RVA = "0x56A2150", Offset = "0x56A1150", VA = "0x56A2150")]
	private void HandlePrivateMessageEvent(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandlePrivateMessageEvent): 6 lines keep C-only constructs
		int msgId;
		ParameterDictionary pEVar1;
		AuthenticationValues pPVar2;
		Dictionary<object, object> pSVar3;
		bool bVar6;
		object message;
		String value;
		object pIVar7;
		int piVar8;
		String arg1;
		String pSVar9;
		ChatChannel __this_00;
		ChatChannel pPStack_38;

		pPStack_38 = null;
		if ((eventData == null) ||(pEVar1 = eventData.Parameters, pEVar1 == null) ) goto label_057a244a;
		message = pEVar1.get_Item(3);
		pEVar1 = eventData.Parameters;
		if (pEVar1 == null) goto label_057a244a;
		value = (String)pEVar1.get_Item(5) ;
		if ((value != null) && (value.klass != g_data_07556758)) {
			throw new InvalidCastException();
		}
		pEVar1 = eventData.Parameters;
		if (pEVar1 == null) goto label_057a244a;
		pIVar7 = pEVar1.get_Item(8);
		if (pIVar7 == null) goto label_057a244a;
		if ((pIVar7.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
			throw new InvalidCastException();
		}
		piVar8 = il2cpp_vm_Object_Unbox(pIVar7);
		msgId = *piVar8;
		pPVar2 = this._AuthValues_k__BackingField;
		if ((pPVar2 == null) ||(pSVar9 = pPVar2._UserId_k__BackingField, pSVar9 == null)) {
	label_057a22cc: ;
			pPVar2 = this._AuthValues_k__BackingField;
			if (pPVar2 == null) {
				pSVar9 = null;
			}
			else {
				pSVar9 = pPVar2._UserId_k__BackingField;
			}
			arg1 = value;
		}
		else {
			bVar6 = String.Equals(pSVar9, value);
			if (!bVar6) goto label_057a22cc;
			pEVar1 = eventData.Parameters;
			if (pEVar1 == null) goto label_057a244a;
			arg1 = (String)pEVar1.get_Item(0xe1);
			if ((arg1 != null) && (arg1.klass != g_data_07556758)) {
				throw new InvalidCastException();
			}
			pPVar2 = this._AuthValues_k__BackingField;
			if (pPVar2 == null) {
				pSVar9 = null;
			}
			else {
				pSVar9 = pPVar2._UserId_k__BackingField;
			}
		}
		pSVar9 = String.Format("{0}:{1}", (object)pSVar9, (object)arg1);
		pSVar3 = (Dictionary<object, object>)this.PrivateChannels;
		if (pSVar3 == null) goto label_057a244a;
		bVar6 = pSVar3.TryGetValue((object)pSVar9, (object*)&pPStack_38);
		if (!bVar6) {
			__this_00 = new ChatChannel(pSVar9);
			pPStack_38 = __this_00;
			if (__this_00 == null) goto label_057a244a;
			__this_00._IsPrivate_k__BackingField = true;
			__this_00.MessageLimit = this.MessageLimit;
			pSVar3 = (Dictionary<object, object>)this.PrivateChannels;
			if (pSVar3 == null) goto label_057a244a;
			pSVar3.Add((object)__this_00.Name, (object)__this_00);
		}
		if (pPStack_38 != null) {
			pPStack_38.Add(value, message, msgId);
			pIVar7 = (object)this.listener;
			if (pIVar7 != null) {
				pIVar7.OnPrivateMessage(value, message, pSVar9);
				return;
			}
		}
	label_057a244a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005F")]
	[Address(RVA = "0x56A1E00", Offset = "0x56A0E00", VA = "0x56A1E00")]
	private void HandleChatMessagesEvent(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandleChatMessagesEvent): 6 lines keep C-only constructs
		int lastMsgId;
		ParameterDictionary pEVar1;
		Dictionary<object, object> __this_00;
		ChatPeer pPVar4;
		bool bVar5;
		object pIVar6;
		Object[] messages;
		String[] senders;
		String pSVar7;
		int piVar8;
		ChatChannel pPStack_38;

		pPStack_38 = null;
		if ((eventData != null) &&(pEVar1 = eventData.Parameters, pEVar1 != null) ) {
			messages = null;
			pIVar6 = pEVar1.get_Item(2);
			if ((pIVar6 != null) &&(messages = (Object[])(pIVar6 as object[]), messages == null)) {
				throw new InvalidCastException();
			}
			pEVar1 = eventData.Parameters;
			if (pEVar1 != null) {
				senders = null;
				pIVar6 = pEVar1.get_Item(4);
				if ((pIVar6 != null) &&(senders = (String[])(pIVar6 as string[]), senders == null)) {
					throw new InvalidCastException();
				}
				pEVar1 = eventData.Parameters;
				if (pEVar1 != null) {
					pSVar7 = (String)pEVar1.get_Item(1);
					if ((pSVar7 != null) && (pSVar7.klass != g_data_07556758)) {
						throw new InvalidCastException();
					}
					pEVar1 = eventData.Parameters;
					if ((pEVar1 != null) &&(pIVar6 = pEVar1.get_Item(8), pIVar6 != null)) {
						if ((pIVar6.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
							throw new InvalidCastException();
						}
						piVar8 = il2cpp_vm_Object_Unbox(pIVar6);
						__this_00 = (Dictionary<object, object>)this.PublicChannels;
						if (__this_00 != null) {
							lastMsgId = *piVar8;
							bVar5 = __this_00.TryGetValue((object)pSVar7, (object*)&pPStack_38);
							if (bVar5) {
								if (pPStack_38 != null) {
									pPStack_38.Add(senders, messages, lastMsgId);
									pIVar6 = (object)this.listener;
									if (pIVar6 != null) {
										pIVar6.DebugReturn(pSVar7, &senders.obj, &messages.obj);
										return;
									}
								}
							}
							else {
								pPVar4 = this.chatPeer;
								if (pPVar4 != null) {
									if (1 < pPVar4.DebugOut) {
										pIVar6 = (object)this.listener;
										pSVar7 = String.Concat("Channel ", pSVar7, " for incoming message event not found.");
										if (pIVar6 == null) goto label_057a2118;
										pIVar6.DebugReturn(2, pSVar7);
									}
									return;
								}
							}
						}
					}
				}
			}
		}
	label_057a2118: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000060")]
	[Address(RVA = "0x56A2620", Offset = "0x56A1620", VA = "0x56A2620")]
	private void HandleSubscribeEvent(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandleSubscribeEvent): 17 lines keep C-only constructs
		byte bVar1;
		ParameterDictionary pEVar2;
		Il2CppClass pIVar3;
		AuthenticationValues pPVar4;
		HashSet<object> pSVar5;
		EventData pEVar7;
		bool bVar8;
		object pIVar9;
		object pIVar10;
		object pIVar11;
		ulong uVar12;
		ChatChannel pPVar13;
		MethodInfo extraout_RDX;
		MethodInfo method_01;
		ulong uVar15;
		Dictionary<object, object> pSVar16;
		ulong uVar18;
		String item;
		ChatChannel pPStack_58;
		ChatClient pPStack_50;
		Dictionary<object, object> pSStack_48;
		object pIStack_40;
		EventData pEStack_38;

		pPStack_50 = this;
		pPStack_58 = null;
		pSStack_48 = null;
		if ((eventData != null) &&(pEVar2 = eventData.Parameters, pEVar2 != null) ) {
			pIVar10 = null;
			pIVar9 = pEVar2.get_Item(0);
			pIVar3 = typeof(string[]);
			if ((pIVar9 != null) &&(pIVar10 = (pIVar9 as string[]), pIVar10 == null)) {
				throw new InvalidCastException();
			}
			pEVar2 = eventData.Parameters;
			if (pEVar2 != null) {
				pIVar9 = pEVar2.get_Item(0xf);
				pIVar3 = typeof(bool[]);
				if (pIVar9 == null) {
					if ((pIVar10 == null) || (0 < *(int)&pIVar10[1].monitor)) goto label_057a2a93;
					pIVar11 = null;
				}
				else {
					pEStack_38 = eventData;
					pIVar11 = (pIVar9 as bool[]);
					if (pIVar11 == null) {
						throw new InvalidCastException();
					}
					if (pIVar10 == null) goto label_057a2a93;
					if (0 < (int)pIVar10[1].monitor) {
						uVar12 = (ulong)pIVar10[1].monitor & 0xffffffff;
						uVar18 = 0;
						pIStack_40 = pIVar10;
						do {
							if (*(uint)&pIVar11[1].monitor <= uVar18) {
	label_057a2a98: ;
								throw new IndexOutOfRangeException();
							}
							if (*(sbyte)((long)&pIVar11[2].klass + uVar18) != false) {
								if (uVar12 <= uVar18) goto label_057a2a98;
								pSVar16 = (Dictionary<object, object>)pPStack_50.PublicChannels;
								if (pSVar16 == null) goto label_057a2a93;
								pIVar3 = (&pIStack_40[2].klass)[uVar18];
								bVar8 = pSVar16.TryGetValue((object)pIVar3, (object*)&pPStack_58);
								if (!bVar8) {
									pPVar13 = new ChatChannel((String)pIVar3);
									pPStack_58 = pPVar13;
									if (pPVar13 == null) goto label_057a2a93;
									pPVar13.MessageLimit = pPStack_50.MessageLimit;
									pSVar16 = (Dictionary<object, object>)pPStack_50.PublicChannels;
									if (pSVar16 == null) goto label_057a2a93;
									pSVar16.Add((object)pPVar13.Name, (object)pPVar13);
								}
								pEVar7 = pEStack_38;
								pEVar2 = pEStack_38.Parameters;
								if (pEVar2 == null) goto label_057a2a93;
								bVar8 = pEVar2.TryGetValue(0x16, (object*)&pSStack_48);
								if (bVar8) {
									method_01 = extraout_RDX;
									if (pSStack_48 == null) {
	label_057a2882: ;
										pSVar16 = null;
									}
									else {
										bVar1 = (typeof(Dictionary<object, object>)._2). typeHierarchyDepth;
										method_01 = (MethodInfo)(ulong)bVar1;
										if ((pSStack_48.klass._2).typeHierarchyDepth < bVar1) goto label_057a2882;
										pSVar16 = pSStack_48;
										if ((pSStack_48.klass._2).typeHierarchy[(long)&method_01[-1].field_0x57] !=typeof(Dictionary<object, object>)) {
											pSVar16 = null;
										}
									}
									if (pPStack_58 == null) goto label_057a2a93;
									pPStack_58.ReadChannelProperties(pSVar16);
								}
								pPVar13 = pPStack_58;
								if (pPStack_58 == null) goto label_057a2a93;
								if (pPStack_58._PublishSubscribers_k__BackingField != false) {
									pPVar4 = pPStack_50._AuthValues_k__BackingField;
									if (pPVar4 == null) {
										item = null;
									}
									else {
										item = pPVar4._UserId_k__BackingField;
									}
									pSVar5 = (HashSet<object>)pPVar13.Subscribers;
									if (pSVar5 == null) goto label_057a2a93;
									pSVar5.Add((object)item);
								}
								pEVar2 = pEVar7.Parameters;
								if (pEVar2 == null) goto label_057a2a93;
								bVar8 = pEVar2.TryGetValue(0x17, (object*)&pSStack_48);
								if (bVar8) {
									pIVar10 = ((object)pSStack_48 as string[]);
									pPVar13 = pPStack_58;
									if (pPStack_58 == null) goto label_057a2a93;
									if ((pIVar10 != null) && (0 < (int)pIVar10[1].monitor)) {
										uVar12 = (ulong)pIVar10[1].monitor & 0xffffffff;
										uVar15 = 0;
										do {
											if (uVar12 <= uVar15) goto label_057a2a98;
											pSVar5 = (HashSet<object>)pPVar13.Subscribers;
											if (pSVar5 == null) goto label_057a2a93;
											pSVar5.Add((object)(&pIVar10[2].klass)[uVar15]) ;
											uVar15 = uVar15 + 1;
											uVar12 = (ulong)*(uint)&pIVar10[1].monitor;
										} while ((long)uVar15 < (long)(int)*(uint)&pIVar10[1].monitor);
									}
								}
							}
							uVar18 = uVar18 + 1;
							uVar12 = (ulong)*(uint)&pIStack_40[1].monitor;
						} while ((long)uVar18 < (long)(int)*(uint)&pIStack_40[1].monitor);
						pIVar10 = pIStack_40;
					}
				}
				pIVar9 = (object)pPStack_50.listener;
				if (pIVar9 != null) {
					pIVar3 = pIVar9.klass;
					uVar12 = (ulong)(pIVar3._2).interface_offsets_count;
					pIVar9.OnSubscribed(pIVar10, pIVar11);
					return;
				}
			}
		}
	label_057a2a93: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000061")]
	[Address(RVA = "0x56A2AC0", Offset = "0x56A1AC0", VA = "0x56A2AC0")]
	private void HandleUnsubscribeEvent(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandleUnsubscribeEvent): 4 lines keep C-only constructs
		Dictionary<object, object> __this_00;
		Il2CppClass pIVar1;
		HashSet<object> __this_01;
		object pIVar3;
		object pIVar4;
		ulong uVar5;
		ulong uVar8;

		if (eventData != null) {
			pIVar3 = eventData.get_Item(0);
			pIVar1 = typeof(string[]);
			if (pIVar3 != null) {
				pIVar4 = (pIVar3 as string[]);
				if (pIVar4 == null) {
					throw new InvalidCastException();
				}
				if (0 < (int)pIVar4[1].monitor) {
					uVar5 = (ulong)pIVar4[1].monitor & 0xffffffff;
					uVar8 = 0;
					do {
						if (uVar5 <= uVar8) {
							throw new IndexOutOfRangeException();
						}
						__this_00 = (Dictionary<object, object>)this.PublicChannels;
						if (__this_00 == null) goto label_057a2c52;
						pIVar1 = (&pIVar4[2].klass)[uVar8];
						__this_00.Remove((object)pIVar1);
						__this_01 = (HashSet<object>)this.PublicChannelsUnsubscribing;
						if (__this_01 == null) goto label_057a2c52;
						__this_01.Remove((object)pIVar1);
						uVar8 = uVar8 + 1;
						uVar5 = (ulong)*(uint)&pIVar4[1].monitor;
					} while ((long)uVar8 < (long)(int)*(uint)&pIVar4[1].monitor);
				}
				pIVar3 = (object)this.listener;
				if (pIVar3 != null) {
					pIVar1 = pIVar3.klass;
					uVar5 = (ulong)(pIVar1._2).interface_offsets_count;
					pIVar3.OnUnsubscribed(pIVar4);
					return;
				}
			}
		}
	label_057a2c52: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000062")]
	[Address(RVA = "0x56A37E0", Offset = "0x56A27E0", VA = "0x56A37E0")]
	private void HandleAuthResponse(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandleAuthResponse): 7 lines keep C-only constructs
		AuthenticationValues* ppPVar1;
		short sVar2;
		int iVar3;
		ParameterDictionary pEVar6;
		byte uVar7;
		bool bVar8;
		int iVar9;
		String pSVar10;
		String pSVar11;
		object arg1;
		object pIVar13;
		AuthenticationValues pPVar14;
		ChatPeer pPVar17;
		int iStack_2c;

		pPVar17 = this.chatPeer;
		if (pPVar17 == null) goto label_057a402f;
		if (2 < pPVar17.DebugOut) {
			if (operationResponse == null) goto label_057a402f;
			pIVar13 = (object)this.listener;
			pSVar10 = operationResponse.ToStringFull();
			pPVar17 = this.chatPeer;
			if (pPVar17 == null) goto label_057a402f;
			pSVar11 = pPVar17.GetNameServerAddress();
			pSVar10 = String.Concat(pSVar10, " on: ", pSVar11);
			if (pIVar13 == null) goto label_057a402f;
			pIVar13.DebugReturn(3, pSVar10);
		}
		if (operationResponse == null) goto label_057a402f;
		sVar2 = operationResponse.ReturnCode;
		if (sVar2 == -3) {
			iVar9 = 10;
			goto switchD_057a3af0_caseD_7ff3;
		}
		if (sVar2 == 0) {
			iVar3 = this._State_k__BackingField;
			if (iVar3 == 6) {
				this._State_k__BackingField = 7;
				pIVar13 = (object)this.listener;
				if (pIVar13 != null) {
					pIVar13.DebugReturn(7);
					pIVar13 = (object)this.listener;
					if (pIVar13 != null) {
						pIVar13.DebugReturn();
						if (this.statusToSetWhenConnected.hasValue == false) {
							return;
						}
						iVar9 = (this.statusToSetWhenConnected).Value;
						this.SetOnlineStatus(iVar9, this.messageToSetWhenConnected, false);
						this.statusToSetWhenConnected = (Nullable<int>)0x0;
						return;
					}
				}
				goto label_057a402f;
			}
			if (iVar3 != 2) {
				return;
			}
			this._State_k__BackingField = 4;
			pIVar13 = (object)this.listener;
			if (pIVar13 == null) goto label_057a402f;
			pIVar13.DebugReturn(4);
			pEVar6 = operationResponse.Parameters;
			if (pEVar6 == null) goto label_057a402f;
			bVar8 = pEVar6.ContainsKey(0xdd);
			pSVar10 = "No secret in authentication response.";
			if (bVar8) {
				pPVar14 = this._AuthValues_k__BackingField;
				if (pPVar14 == null) {
					ppPVar1 = &this._AuthValues_k__BackingField;
					pPVar14.authType = 0xff;
					pPVar14 = new AuthenticationValues();
					*ppPVar1 = pPVar14;
					pPVar14 = *ppPVar1;
					pIVar13 = operationResponse.get_Item(0xdd);
					if (pPVar14 == null) goto label_057a402f;
				}
				else {
					pIVar13 = operationResponse.get_Item(0xdd);
				}
				pPVar14._Token_k__BackingField = pIVar13;
				pSVar10 = (String)operationResponse.get_Item(0xe6);
				if ((pSVar10 != null) && ((Il2CppClass)pSVar10.klass != g_data_07556758)) {
					throw new InvalidCastException();
				}
				this._FrontendAddress_k__BackingField = pSVar10;
				pPVar17 = this.chatPeer;
				if (pPVar17 == null) goto label_057a402f;
				pPVar17.Disconnect();
	label_057a3e82: ;
				pEVar6 = operationResponse.Parameters;
			}
			else {
				pPVar17 = this.chatPeer;
				if (pPVar17 == null) goto label_057a402f;
				if (pPVar17.DebugOut == 0) goto label_057a3e82;
				pIVar13 = (object)this.listener;
				if (pIVar13 == null) goto label_057a402f;
				pIVar13.DebugReturn(1, pSVar10);
				pEVar6 = operationResponse.Parameters;
			}
			if (pEVar6 != null) {
				bVar8 = pEVar6.ContainsKey(0xe1);
				if (!bVar8) {
					return;
				}
				pEVar6 = operationResponse.Parameters;
				if (pEVar6 != null) {
					pSVar11 = (String)pEVar6.get_Item(0xe1);
					pSVar10 = null;
					if ((pSVar11 != null) &&(pSVar10 = null, (Il2CppClass)pSVar11.klass == g_data_07556758)) {
						pSVar10 = pSVar11;
					}
					bVar8 = String.IsNullOrEmpty(pSVar10);
					if (bVar8) {
						return;
					}
					pPVar14 = this._AuthValues_k__BackingField;
					if (pPVar14 == null) {
						ppPVar1 = &this._AuthValues_k__BackingField;
						pPVar14.authType = 0xff;
						pPVar14 = new AuthenticationValues();
						*ppPVar1 = pPVar14;
						pPVar14 = *ppPVar1;
						if (pPVar14 == null) goto label_057a402f;
					}
					pPVar14._UserId_k__BackingField = pSVar10;
					pPVar14 = this._AuthValues_k__BackingField;
					pIVar13 = (object)this.listener;
					if (pPVar14 == null) {
						pSVar10 = null;
					}
					else {
						pSVar10 = pPVar14._UserId_k__BackingField;
					}
					pSVar10 = String.Format("Received your UserID from server. Updating local value to: {0}", (object)pSVar10);
					if (pIVar13 != null) {
						pIVar13.DebugReturn(3, pSVar10);
						return;
					}
				}
			}
			goto label_057a402f;
		}
		iVar9 = 0xb;
		switch((int)sVar2) {
		case 0x7ff1:
			iVar9 = 0xc;
			break;
		case 0x7ff2:
			goto switchD_057a3af0_caseD_7ff2;
		case 0x7ff3:
			break;
		case 0x7ff4:
			iVar9 = 9;
			break;
		case 0x7ff5:
			iVar9 = 8;
			break;
			iVar9 = 7;
			if (sVar2 == 0x7fff) break;
			goto switchD_057a3af0_caseD_7ff2;
		}
	switchD_057a3af0_caseD_7ff3: ;
		this._DisconnectedCause_k__BackingField = iVar9;
	switchD_057a3af0_caseD_7ff2: ;
		pPVar17 = this.chatPeer;
		if (pPVar17 == null) goto label_057a402f;
		if (pPVar17.DebugOut != 0) {
			pIVar13 = (object)this.listener;
			pSVar10 = operationResponse.ToStringFull();
			iStack_2c = this._State_k__BackingField;
			arg1 = (object)iStack_2c;
			pPVar17 = this.chatPeer;
			if (pPVar17 == null) goto label_057a402f;
			pSVar11 = pPVar17.ServerAddress;
			pSVar10 = String.Format("{0} ClientState: {1} ServerAddress: {2}", (object)pSVar10, arg1, (object)pSVar11);
			if (pIVar13 == null) goto label_057a402f;
			pIVar13.DebugReturn(1, pSVar10);
			pPVar17 = this.chatPeer;
			if (pPVar17 == null) {
				return;
			}
		}
		iVar9 = this._DisconnectedCause_k__BackingField;
		uVar7 = pPVar17.PeerState;
		if (uVar7 != 0) {
			this._State_k__BackingField = 10;
			this._DisconnectedCause_k__BackingField = iVar9;
			pPVar17 = this.chatPeer;
			if (pPVar17 == null) {
	label_057a402f: ;
				throw new NullReferenceException();
			}
			pPVar17.Disconnect() ;
		}
		return;
	}

	[Token(Token = "0x6000063")]
	[Address(RVA = "0x56A2470", Offset = "0x56A1470", VA = "0x56A2470")]
	private void HandleStatusUpdate(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandleStatusUpdate): 4 lines keep C-only constructs
		int iVar1;
		ParameterDictionary pEVar2;
		object obj;
		bool bVar5;
		String pSVar6;
		object pIVar7;
		int piVar8;

		if ((eventData != null) &&(pEVar2 = eventData.Parameters, pEVar2 != null) ) {
			pSVar6 = (String)pEVar2.get_Item(5);
			if ((pSVar6 != null) && (pSVar6.klass != g_data_07556758)) {
				throw new InvalidCastException();
			}
			pEVar2 = eventData.Parameters;
			if (pEVar2 != null) {
				pIVar7 = pEVar2.get_Item(10);
				if (pIVar7 != null) {
					if ((pIVar7.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
						throw new InvalidCastException();
					}
					piVar8 = il2cpp_vm_Object_Unbox(pIVar7);
					pEVar2 = eventData.Parameters;
					if (pEVar2 != null) {
						iVar1 = *piVar8;
						pIVar7 = null;
						bVar5 = pEVar2.ContainsKey(3);
						if (bVar5) {
							pEVar2 = eventData.Parameters;
							if (pEVar2 == null) goto label_057a25fc;
							pIVar7 = pEVar2.get_Item(3);
						}
						obj = (object)this.listener;
						if (obj != null) {
							obj.OnStatusUpdate(pSVar6, iVar1, bVar5, pIVar7);
							return;
						}
					}
				}
			}
		}
	label_057a25fc: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000064")]
	[Address(RVA = "0x56A4AA0", Offset = "0x56A3AA0", VA = "0x56A4AA0")]
	private bool ConnectToFrontEnd()
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$ConnectToFrontEnd): clean
		object pIVar1;
		bool bVar4;
		String pSVar5;
		ChatPeer pPVar9;

		this._State_k__BackingField = 6;
		pPVar9 = this.chatPeer;
		if (pPVar9 == null) goto label_057a4c99;
		if (2 < pPVar9.DebugOut) {
			pIVar1 = (object)this.listener;
			pSVar5 = String.Concat("Connecting to frontend ", this._FrontendAddress_k__BackingField);
			if (pIVar1 == null) goto label_057a4c99;
			pIVar1.DebugReturn(3, pSVar5);
			pPVar9 = this.chatPeer;
			if (pPVar9 == null) goto label_057a4c99;
		}
		bVar4 = pPVar9.Connect(this._FrontendAddress_k__BackingField, this.ProxyServerAddress, "chat", null, null);
		if (!bVar4) {
			pPVar9 = this.chatPeer;
			if (pPVar9 == null) {
	label_057a4c99: ;
				throw new NullReferenceException();
			}
			if (pPVar9.DebugOut != 0) {
				pIVar1 = (object)this.listener;
				pSVar5 = String.Format("Connecting to frontend {0} failed.", (object)this._FrontendAddress_k__BackingField) ;
				if (pIVar1 == null) goto label_057a4c99;
				pIVar1.DebugReturn(1, pSVar5);
			}
		}
		return bVar4;
	}

	[Token(Token = "0x6000065")]
	[Address(RVA = "0x56A4810", Offset = "0x56A3810", VA = "0x56A4810")]
	private bool AuthenticateOnFrontEnd()
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$AuthenticateOnFrontEnd): 5 lines keep C-only constructs
		int iVar1;
		AuthenticationValues pPVar2;
		ChatPeer pPVar3;
		bool bVar4;
		Dictionary<byte, object> __this_00;
		object pIVar5;
		VirtualInvokeData pVVar6;
		Il2CppClass pIVar7;
		ulong uVar8;
		Il2CppRuntimeInterfaceOffsetPair pIVar9;
		long lVar10;
		String pSVar11;
		int local_1c;

		pPVar2 = this._AuthValues_k__BackingField;
		if (pPVar2 == null) {
			pPVar3 = this.chatPeer;
			if (pPVar3 == null) goto label_057a4a9a;
			if (pPVar3.DebugOut == 0) {
				return false;
			}
			pIVar5 = (object)this.listener;
			if (pIVar5 == null) goto label_057a4a9a;
			pIVar7 = pIVar5.klass;
			uVar8 = (ulong)(pIVar7._2).interface_offsets_count;
			pSVar11 = "Can't authenticate on front end server. Authentication Values are not set";
			if (uVar8 != 0) {
				pIVar9 = (pIVar7._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(IChatClientListener*)((long)&pIVar9.interfaceType + lVar10) == typeof(IChatClientListener)) goto label_057a4a6b;
					lVar10 = lVar10 + 0x10;
				} while (uVar8 * 0x10 != lVar10);
			}
		}
		else {
			if (pPVar2._Token_k__BackingField != null) {
				__this_00 = new Dictionary<byte, object>();
				pPVar2 = this._AuthValues_k__BackingField;
				if ((pPVar2 != null) &&(__this_00 != null)) {
					__this_00.Add(0xdd, pPVar2._Token_k__BackingField);
					iVar1 = this.PrivateChatHistoryLength;
					if (-1 < iVar1) {
						local_1c = iVar1;
						pIVar5 = (object)local_1c;
						__this_00.set_Item(0xe, pIVar5);
					}
					pPVar3 = this.chatPeer;
					if (pPVar3 != null) {
						bVar4 = pPVar3.SendOperation(0xe6, __this_00, (SendOptions)(SendOptions.SendReliable). fields);
						return bVar4;
					}
				}
	label_057a4a9a: ;
				throw new NullReferenceException();
			}
			pPVar3 = this.chatPeer;
			if (pPVar3 == null) goto label_057a4a9a;
			if (pPVar3.DebugOut == 0) {
				return false;
			}
			pIVar5 = (object)this.listener;
			if (pIVar5 == null) goto label_057a4a9a;
			pIVar7 = pIVar5.klass;
			uVar8 = (ulong)(pIVar7._2).interface_offsets_count;
			pSVar11 = "Can't authenticate on front end server. Secret (AuthValues.Token) is not set";
			if (uVar8 != 0) {
				pIVar9 = (pIVar7._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(IChatClientListener*)((long)&pIVar9.interfaceType + lVar10) == typeof(IChatClientListener)) goto label_057a4a6b;
					lVar10 = lVar10 + 0x10;
				} while (uVar8 * 0x10 != lVar10);
			}
		}
	label_057a4a7d: ;
		pIVar5.DebugReturn(1, pSVar11);
		return false;
	label_057a4a6b: ;
		pVVar6 = pIVar7.vtable + *(int)((long)&pIVar9.offset + lVar10);
		goto label_057a4a7d;
	}

	[Token(Token = "0x6000066")]
	[Address(RVA = "0x56A31B0", Offset = "0x56A21B0", VA = "0x56A31B0")]
	private void HandleUserUnsubscribedEvent(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandleUserUnsubscribedEvent): 9 lines keep C-only constructs
		ParameterDictionary pEVar1;
		Dictionary<object, object> __this_00;
		ChatPeer pPVar2;
		Il2CppClass pIVar3;
		HashSet<object> __this_01;
		bool bVar5;
		String pSVar6;
		String pSVar7;
		object pIVar11;
		String key;
		object local_30;

		local_30 = null;
		if ((eventData == null) ||(pEVar1 = eventData.Parameters, pEVar1 == null) ) goto label_057a35e2;
		pSVar6 = (String)pEVar1.get_Item(1);
		key = null;
		if ((pSVar6 != null) &&(key = null, (Il2CppClass)pSVar6.klass == g_data_07556758)) {
			key = pSVar6;
		}
		pEVar1 = eventData.Parameters;
		if (pEVar1 == null) goto label_057a35e2;
		pSVar7 = (String)pEVar1.get_Item(0xe1);
		pSVar6 = null;
		if ((pSVar7 != null) &&(pSVar6 = null, (Il2CppClass)pSVar7.klass == g_data_07556758)) {
			pSVar6 = pSVar7;
		}
		__this_00 = (Dictionary<object, object>)this.PublicChannels;
		if (__this_00 == null) goto label_057a35e2;
		bVar5 = __this_00.TryGetValue((object)key, ref local_30);
		if (bVar5) {
			if (local_30 == null) goto label_057a35e2;
			if (*(sbyte)&local_30[4].klass == false) {
				pPVar2 = this.chatPeer;
				if (pPVar2 == null) goto label_057a35e2;
				if (1 < pPVar2.DebugOut) {
					pIVar11 = (object)this.listener;
					pSVar7 = String.Format("Channel \"{0}\" for incoming UserUnsubscribed (\"{1}\") event does not have PublishSubscribers enabled.", (object)key, (object)pSVar6);
					if (pIVar11 == null) goto label_057a35e2;
					pIVar3 = pIVar11.klass;
					pIVar11.OnUserUnsubscribed(2, pSVar7);
					if (local_30 == null) goto label_057a35e2;
				}
			}
			pIVar11 = local_30;
			if (Il2CppMethodInitialized_07544a7d == false) {
				il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Remove) ;
				Il2CppMethodInitialized_07544a7d = true;
			}
			pIVar3 = pIVar11[5].klass;
			if (pIVar3 != null) {
				pIVar3.Remove((object)pSVar6);
			}
			__this_01 = pIVar11[4].monitor;
			if (__this_01 == null) goto label_057a35e2;
			bVar5 = __this_01.Remove((object)pSVar6);
			if (!bVar5) {
				pPVar2 = this.chatPeer;
				if (pPVar2 == null) goto label_057a35e2;
				if (1 < pPVar2.DebugOut) {
					pIVar11 = (object)this.listener;
					pSVar7 = String.Format("Channel \"{0}\" does not contain unsubscribed user \"{1}\".", (object)key, (object)pSVar6);
					if (pIVar11 == null) goto label_057a35e2;
					pIVar3 = pIVar11.klass;
					goto override_prt_57a355c_de603691;
				}
			}
		}
		else {
			pPVar2 = this.chatPeer;
			if (pPVar2 == null) goto label_057a35e2;
			if (1 < pPVar2.DebugOut) {
				pIVar11 = (object)this.listener;
				pSVar7 = String.Format("Channel \"{0}\" not found for incoming UserUnsubscribed (\"{1}\") event.", (object)key, (object)pSVar6);
				if (pIVar11 == null) goto label_057a35e2;
				pIVar3 = pIVar11.klass;
	override_prt_57a355c_de603691: ;
				pIVar11.OnUserUnsubscribed(2, pSVar7);
			}
		}
		pIVar11 = (object)this.listener;
		if (pIVar11 != null) {
			pIVar3 = pIVar11.klass;
			pIVar11.OnUserUnsubscribed(key, pSVar6);
			return;
		}
	label_057a35e2: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000067")]
	[Address(RVA = "0x56A2C70", Offset = "0x56A1C70", VA = "0x56A2C70")]
	private void HandleUserSubscribedEvent(EventData eventData)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$HandleUserSubscribedEvent): 13 lines keep C-only constructs
		int iVar1;
		int iVar2;
		ParameterDictionary pEVar3;
		Dictionary<object, object> __this_00;
		ChatPeer pPVar4;
		bool bVar5;
		String pSVar6;
		String pSVar7;
		VirtualInvokeData pVVar8;
		object arg1;
		object arg2;
		Il2CppClass pIVar9;
		ulong uVar10;
		Il2CppRuntimeInterfaceOffsetPair pIVar11;
		object pIVar12;
		long lVar13;
		String key;
		object pIStack_40;
		uint uStack_38;
		int iStack_34;

		pIStack_40 = null;
		if ((eventData == null) ||(pEVar3 = eventData.Parameters, pEVar3 == null) ) goto label_057a31a9;
		pSVar6 = (String)pEVar3.get_Item(1);
		key = null;
		if ((pSVar6 != null) &&(key = null, (Il2CppClass)pSVar6.klass == g_data_07556758)) {
			key = pSVar6;
		}
		pEVar3 = eventData.Parameters;
		if (pEVar3 == null) goto label_057a31a9;
		pSVar7 = (String)pEVar3.get_Item(0xe1);
		pSVar6 = null;
		if ((pSVar7 != null) &&(pSVar6 = null, (Il2CppClass)pSVar7.klass == g_data_07556758)) {
			pSVar6 = pSVar7;
		}
		__this_00 = (Dictionary<object, object>)this.PublicChannels;
		if (__this_00 == null) goto label_057a31a9;
		bVar5 = __this_00.TryGetValue((object)key, ref pIStack_40);
		if (bVar5) {
			if (pIStack_40 == null) goto label_057a31a9;
			if (*(sbyte)&pIStack_40[4].klass == false) {
				pPVar4 = this.chatPeer;
				if (pPVar4 == null) goto label_057a31a9;
				if (1 < pPVar4.DebugOut) {
					pIVar12 = (object)this.listener;
					pSVar7 = String.Format("Channel \"{0}\" for incoming UserSubscribed (\"{1}\") event does not have PublishSubscribers enabled.", (object)key, (object)pSVar6);
					if (pIVar12 == null) goto label_057a31a9;
					pIVar9 = pIVar12.klass;
					uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
					pIVar12.OnUserSubscribed(2, pSVar7);
					if (pIStack_40 == null) goto label_057a31a9;
				}
			}
			pIVar12 = pIStack_40;
			if (pIVar12[4].monitor == null) goto label_057a31a9;
			bVar5 = pIVar12[4].monitor.Add((object)pSVar6);
			if (bVar5) {
				if (pIStack_40 == null) goto label_057a31a9;
				iVar1 = *(int)((long)&pIStack_40[4].klass + 4);
				if (0 < iVar1) {
					if (pIStack_40[4].monitor == null) goto label_057a31a9;
					iVar2 = *(int)((long)pIStack_40[4].monitor + 0x20);
					if (iVar1 < iVar2) {
						pPVar4 = this.chatPeer;
						if (pPVar4 == null) goto label_057a31a9;
						if (1 < pPVar4.DebugOut) {
							pIVar12 = (object)this.listener;
							iStack_34 = iVar2;
							arg1 = (object)iStack_34;
							if (pIStack_40 == null) goto label_057a31a9;
							uStack_38 = *(uint)((long)&pIStack_40[4].klass + 4);
							arg2 = (object)uStack_38;
							pSVar7 = String.Format("Channel \"{0}\"'s MaxSubscribers exceeded. count={1} > MaxSubscribers={2}.", (object)key, arg1, arg2);
							if (pIVar12 == null) goto label_057a31a9;
							pIVar9 = pIVar12.klass;
							uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
							goto override_prt_57a30ec_de603691;
						}
					}
				}
			}
			else {
				pPVar4 = this.chatPeer;
				if (pPVar4 == null) goto label_057a31a9;
				if (1 < pPVar4.DebugOut) {
					pIVar12 = (object)this.listener;
					pSVar7 = String.Format("Channel \"{0}\" already contains newly subscribed user \"{1}\".", (object)key, (object)pSVar6);
					if (pIVar12 == null) goto label_057a31a9;
					pIVar9 = pIVar12.klass;
					uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
					if (uVar10 != 0) {
						pIVar11 = (pIVar9._1).interfaceOffsets;
						lVar13 = 0;
						do {
							if (*(IChatClientListener*)((long)&pIVar11.interfaceType + lVar13) == typeof(IChatClientListener)) goto label_057a30cb;
							lVar13 = lVar13 + 0x10;
						} while (uVar10 * 0x10 != lVar13);
					}
					goto label_057a30bf;
				}
			}
		}
		else {
			pPVar4 = this.chatPeer;
			if (pPVar4 == null) goto label_057a31a9;
			if (1 < pPVar4.DebugOut) {
				pIVar12 = (object)this.listener;
				pSVar7 = String.Format("Channel \"{0}\" not found for incoming UserSubscribed (\"{1}\") event.", (object)key, (object)pSVar6);
				if (pIVar12 == null) goto label_057a31a9;
				pIVar9 = pIVar12.klass;
				uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
				if (uVar10 != 0) {
					pIVar11 = (pIVar9._1).interfaceOffsets;
					lVar13 = 0;
					do {
						if (*(IChatClientListener*)((long)&pIVar11.interfaceType + lVar13) == typeof(IChatClientListener)) goto label_057a30cb;
						lVar13 = lVar13 + 0x10;
					} while (uVar10 * 0x10 != lVar13);
				}
	label_057a30bf: ;
				goto label_057a30dd;
			}
		}
	label_057a30ee: ;
		pIVar12 = (object)this.listener;
		if (pIVar12 != null) {
			pIVar9 = pIVar12.klass;
			uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
			pIVar12.OnUserSubscribed(key, pSVar6);
			return;
		}
	label_057a31a9: ;
		throw new NullReferenceException();
	label_057a30cb: ;
		pVVar8 = pIVar9.vtable + *(int)((long)&pIVar11.offset + lVar13);
	label_057a30dd: ;
	override_prt_57a30ec_de603691: ;
		pIVar12.OnUserSubscribed(2, pSVar7);
		goto label_057a30ee;
	}

	[Token(Token = "0x6000068")]
	[Address(RVA = "0x56A4F50", Offset = "0x56A3F50", VA = "0x56A4F50")]
	public bool Subscribe(string channel, [Optional][DefaultParameterValue(0)] int lastMsgId, [Optional][DefaultParameterValue(-1)] int messagesFromHistory, [Optional] ChannelCreationOptions creationOptions)
	{
		// Lifted from source/cpp/Photon/Chat/ChatClient.c (Photon.Chat.ChatClient$$Subscribe): 18 lines keep C-only constructs
		int iVar1;
		ChatPeer pPVar2;
		String pSVar3;
		bool bVar4;
		int iVar5;
		Dictionary<object, object> __this_00;
		object pIVar6;
		object pIVar7;
		Dictionary<byte, object> __this_01;
		String pSVar8;
		VirtualInvokeData pVVar9;
		Il2CppClass pIVar10;
		uint uVar11;
		ulong uVar12;
		undefined7 uVar13;
		MethodInfo method_00;
		Il2CppRuntimeInterfaceOffsetPair pIVar14;
		long lVar15;
		byte uStack_53;
		byte uStack_52;
		byte uStack_51;
		int iStack_50;
		int iStack_4c;
		uint uStack_48;
		int iStack_44;
		int iStack_40;
		int iStack_3c;
		Il2CppClass pIStack_38;

		uVar12 = (ulong)(uint)messagesFromHistory;
		if (creationOptions == null) {
			creationOptions = ChannelCreationOptions.Default;
			if (creationOptions == null) goto label_057a56dd;
		}
		pSVar3 = "messagesFromHistory < -1, setting it to -1";
		pSVar8 = "lastMsgId will be ignored because messagesFromHistory == 0";
		iVar1 = creationOptions._MaxSubscribers_k__BackingField;
		if (iVar1 < 0) {
			pPVar2 = this.chatPeer;
			if (pPVar2 == null) goto label_057a56dd;
			if (pPVar2.DebugOut == 0) {
				return false;
			}
			pIVar6 = (object)this.listener;
			if (pIVar6 == null) goto label_057a56dd;
			pIVar10 = pIVar6.klass;
			uVar12 = (ulong)(pIVar10._2).interface_offsets_count;
			pSVar8 = "Cannot set MaxSubscribers < 0.";
			if (uVar12 != 0) {
				pIVar14 = (pIVar10._1).interfaceOffsets;
				lVar15 = 0;
				do {
					pSVar8 = "Cannot set MaxSubscribers < 0.";
					if (*(IChatClientListener*)((long)&pIVar14.interfaceType + lVar15) == typeof(IChatClientListener)) goto label_057a566b;
					lVar15 = lVar15 + 0x10;
					pSVar8 = "Cannot set MaxSubscribers < 0.";
				} while (uVar12 * 0x10 != lVar15);
			}
		}
		else {
			if (-1 < lastMsgId) {
				bVar4 = creationOptions._PublishSubscribers_k__BackingField;
				iStack_50 = lastMsgId;
				pIStack_38 = (Il2CppClass)channel;
				if (messagesFromHistory < -1) {
					pPVar2 = this.chatPeer;
					if (pPVar2 == null) goto label_057a56dd;
					messagesFromHistory = -1;
					if (1 < pPVar2.DebugOut) {
						pIVar6 = (object)this.listener;
						if (pIVar6 == null) goto label_057a56dd;
						pIVar10 = pIVar6.klass;
						uVar12 = (ulong)(pIVar10._2).interface_offsets_count;
						pIVar6.DebugReturn(2, pSVar3);
						uVar11 = 0;
						messagesFromHistory = -1;
						goto joined_r0x057a5360;
					}
					uVar11 = 0;
	joined_r0x057a521a: ;
					if (bVar4 == false) goto label_057a5220;
	label_057a5366: ;
					if (100 < iVar1) {
						pPVar2 = this.chatPeer;
						if (pPVar2 == null) goto label_057a56dd;
						if (pPVar2.DebugOut == 0) {
							return false;
						}
						pIVar6 = (object)this.listener;
						iStack_3c = 100;
						pIVar7 = (object)iStack_3c;
						pSVar8 = String.Format("Cannot set MaxSubscribers > {0} when PublishSubscribers == true.", pIVar7);
						if (pIVar6 == null) goto label_057a56dd;
						pIVar10 = pIVar6.klass;
						uVar12 = (ulong)(pIVar10._2).interface_offsets_count;
						if (uVar12 != 0) {
							pIVar14 = (pIVar10._1).interfaceOffsets;
							lVar15 = 0;
							do {
								if (*(IChatClientListener*)((long)&pIVar14.interfaceType + lVar15) == typeof(IChatClientListener)) goto label_057a566b;
								lVar15 = lVar15 + 0x10;
							} while (uVar12 * 0x10 != lVar15);
						}
						goto label_057a565f;
					}
					iStack_4c = messagesFromHistory;
					uStack_48 = uVar11;
					__this_00 = new Dictionary<object, object>();
					uStack_51 = 0xfe;
					pIVar6 = (object)uStack_51;
					uStack_52 = 1;
					pIVar7 = (object)uStack_52;
					if (__this_00 == null) goto label_057a56dd;
					__this_00.set_Item(pIVar6, pIVar7);
					if (0 < iVar1) goto label_057a53f3;
				}
				else {
					uVar13 = (undefined7)(uVar12 >> 8);
					uVar11 = (undefined4)CONCAT71(uVar13, messagesFromHistory == 0);
					if ((lastMsgId != 0) && (messagesFromHistory == 0)) {
						pPVar2 = this.chatPeer;
						if (pPVar2 == null) goto label_057a56dd;
						messagesFromHistory = 0;
						uVar11 = (undefined4)CONCAT71(uVar13, 1);
						if (1 < pPVar2.DebugOut) {
							pIVar6 = (object)this.listener;
							if (pIVar6 == null) goto label_057a56dd;
							pIVar10 = pIVar6.klass;
							uVar12 = (ulong)(pIVar10._2).interface_offsets_count;
							method_00 = pVVar9.method;
							pIVar6.DebugReturn(2, pSVar8);
							iStack_50 = 0;
							messagesFromHistory = 0;
							uVar11 = (undefined4)CONCAT71((int7)((ulong)method_00 >> 8), 1);
							goto joined_r0x057a521a;
						}
						iStack_50 = 0;
					}
	joined_r0x057a5360: ;
					if (bVar4 != false) goto label_057a5366;
	label_057a5220: ;
					iStack_4c = messagesFromHistory;
					uStack_48 = uVar11;
					if (iVar1 < 1) {
						__this_00 = null;
					}
					else {
						__this_00 = new Dictionary<object, object>();
	label_057a53f3: ;
						uStack_53 = 0xff;
						pIVar6 = (object)uStack_53;
						iStack_40 = iVar1;
						pIVar7 = (object)iStack_40;
						if (__this_00 == null) goto label_057a56dd;
						__this_00.set_Item(pIVar6, pIVar7);
					}
				}
				__this_01 = new Dictionary<byte, object>();
				pIVar6 = new string[1];
				if (pIVar6 != null) {
					if (*(int)&pIVar6[1].monitor == 0) {
	label_057a56e2: ;
						throw new IndexOutOfRangeException();
					}
					pIVar6[2].klass = pIStack_38;
					if (__this_01 != null) {
						__this_01.Add(0, pIVar6);
						if ((char)uStack_48 == false) {
							iStack_44 = iStack_4c;
							pIVar6 = (object)iStack_44;
							__this_01.Add(0xe, pIVar6) ;
						}
						if (0 < iStack_50) {
							pIVar6 = new int[1];
							if (pIVar6 == null) goto label_057a56dd;
							if (*(int)&pIVar6[1].monitor == 0) goto label_057a56e2;
							*(int)&pIVar6[2].klass = iStack_50;
							__this_01.Add(9, pIVar6) ;
						}
						if ((__this_00 != null) &&(iVar5 = __this_00.Count, 0 < iVar5)) {
							__this_01.Add(0x16, (object)__this_00) ;
						}
						pPVar2 = this.chatPeer;
						if (pPVar2 != null) {
							bVar4 = pPVar2.SendOperation(0, __this_01, (SendOptions)(SendOptions.SendReliable). fields);
							return bVar4;
						}
					}
				}
	label_057a56dd: ;
				throw new NullReferenceException();
			}
			pPVar2 = this.chatPeer;
			if (pPVar2 == null) goto label_057a56dd;
			if (pPVar2.DebugOut == 0) {
				return false;
			}
			pIVar6 = (object)this.listener;
			if (pIVar6 == null) goto label_057a56dd;
			pIVar10 = pIVar6.klass;
			uVar12 = (ulong)(pIVar10._2).interface_offsets_count;
			pSVar8 = "lastMsgId cannot be < 0.";
			if (uVar12 != 0) {
				pIVar14 = (pIVar10._1).interfaceOffsets;
				lVar15 = 0;
				do {
					if (*(IChatClientListener*)((long)&pIVar14.interfaceType + lVar15) == typeof(IChatClientListener)) goto label_057a566b;
					lVar15 = lVar15 + 0x10;
				} while (uVar12 * 0x10 != lVar15);
			}
		}
	label_057a565f: ;
	label_057a567d: ;
		pIVar6.DebugReturn(1, pSVar8);
		return false;
	label_057a566b: ;
		pVVar9 = pIVar10.vtable + *(int)((long)&pIVar14.offset + lVar15);
		goto label_057a567d;
	}
}
