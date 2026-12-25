// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.ParameterCode
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/ParameterCode.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200002B")]
public class ParameterCode
{
	[Token(Token = "0x4000123")]
	public const byte SuppressRoomEvents = 237;

	[Token(Token = "0x4000124")]
	public const byte EmptyRoomTTL = 236;

	[Token(Token = "0x4000125")]
	public const byte PlayerTTL = 235;

	[Token(Token = "0x4000126")]
	public const byte EventForward = 234;

	[Token(Token = "0x4000127")]
	[Obsolete("Use: IsInactive")]
	public const byte IsComingBack = 233;

	[Token(Token = "0x4000128")]
	public const byte IsInactive = 233;

	[Token(Token = "0x4000129")]
	public const byte CheckUserOnJoin = 232;

	[Token(Token = "0x400012A")]
	public const byte ExpectedValues = 231;

	[Token(Token = "0x400012B")]
	public const byte Address = 230;

	[Token(Token = "0x400012C")]
	public const byte PeerCount = 229;

	[Token(Token = "0x400012D")]
	public const byte GameCount = 228;

	[Token(Token = "0x400012E")]
	public const byte MasterPeerCount = 227;

	[Token(Token = "0x400012F")]
	public const byte UserId = 225;

	[Token(Token = "0x4000130")]
	public const byte ApplicationId = 224;

	[Token(Token = "0x4000131")]
	public const byte Position = 223;

	[Token(Token = "0x4000132")]
	public const byte MatchMakingType = 223;

	[Token(Token = "0x4000133")]
	public const byte GameList = 222;

	[Token(Token = "0x4000134")]
	public const byte Token = 221;

	[Token(Token = "0x4000135")]
	public const byte AppVersion = 220;

	[Token(Token = "0x4000136")]
	[Obsolete("TCP routing was removed after becoming obsolete.")]
	public const byte AzureNodeInfo = 210;

	[Token(Token = "0x4000137")]
	[Obsolete("TCP routing was removed after becoming obsolete.")]
	public const byte AzureLocalNodeId = 209;

	[Token(Token = "0x4000138")]
	[Obsolete("TCP routing was removed after becoming obsolete.")]
	public const byte AzureMasterNodeId = 208;

	[Token(Token = "0x4000139")]
	public const byte RoomName = 255;

	[Token(Token = "0x400013A")]
	public const byte Broadcast = 250;

	[Token(Token = "0x400013B")]
	public const byte ActorList = 252;

	[Token(Token = "0x400013C")]
	public const byte ActorNr = 254;

	[Token(Token = "0x400013D")]
	public const byte PlayerProperties = 249;

	[Token(Token = "0x400013E")]
	public const byte CustomEventContent = 245;

	[Token(Token = "0x400013F")]
	public const byte Data = 245;

	[Token(Token = "0x4000140")]
	public const byte Code = 244;

	[Token(Token = "0x4000141")]
	public const byte GameProperties = 248;

	[Token(Token = "0x4000142")]
	public const byte Properties = 251;

	[Token(Token = "0x4000143")]
	public const byte TargetActorNr = 253;

	[Token(Token = "0x4000144")]
	public const byte ReceiverGroup = 246;

	[Token(Token = "0x4000145")]
	public const byte Cache = 247;

	[Token(Token = "0x4000146")]
	public const byte CleanupCacheOnLeave = 241;

	[Token(Token = "0x4000147")]
	public const byte Group = 240;

	[Token(Token = "0x4000148")]
	public const byte Remove = 239;

	[Token(Token = "0x4000149")]
	public const byte PublishUserId = 239;

	[Token(Token = "0x400014A")]
	public const byte Add = 238;

	[Token(Token = "0x400014B")]
	public const byte Info = 218;

	[Token(Token = "0x400014C")]
	public const byte ClientAuthenticationType = 217;

	[Token(Token = "0x400014D")]
	public const byte ClientAuthenticationParams = 216;

	[Token(Token = "0x400014E")]
	public const byte JoinMode = 215;

	[Token(Token = "0x400014F")]
	public const byte ClientAuthenticationData = 214;

	[Token(Token = "0x4000150")]
	public const byte MasterClientId = 203;

	[Token(Token = "0x4000151")]
	public const byte FindFriendsRequestList = 1;

	[Token(Token = "0x4000152")]
	public const byte FindFriendsOptions = 2;

	[Token(Token = "0x4000153")]
	public const byte FindFriendsResponseOnlineList = 1;

	[Token(Token = "0x4000154")]
	public const byte FindFriendsResponseRoomIdList = 2;

	[Token(Token = "0x4000155")]
	public const byte LobbyName = 213;

	[Token(Token = "0x4000156")]
	public const byte LobbyType = 212;

	[Token(Token = "0x4000157")]
	public const byte LobbyStats = 211;

	[Token(Token = "0x4000158")]
	public const byte Region = 210;

	[Token(Token = "0x4000159")]
	public const byte UriPath = 209;

	[Token(Token = "0x400015A")]
	public const byte WebRpcParameters = 208;

	[Token(Token = "0x400015B")]
	public const byte WebRpcReturnCode = 207;

	[Token(Token = "0x400015C")]
	public const byte WebRpcReturnMessage = 206;

	[Token(Token = "0x400015D")]
	public const byte CacheSliceIndex = 205;

	[Token(Token = "0x400015E")]
	public const byte Plugins = 204;

	[Token(Token = "0x400015F")]
	public const byte NickName = 202;

	[Token(Token = "0x4000160")]
	public const byte PluginName = 201;

	[Token(Token = "0x4000161")]
	public const byte PluginVersion = 200;

	[Token(Token = "0x4000162")]
	public const byte Cluster = 196;

	[Token(Token = "0x4000163")]
	public const byte ExpectedProtocol = 195;

	[Token(Token = "0x4000164")]
	public const byte CustomInitData = 194;

	[Token(Token = "0x4000165")]
	public const byte EncryptionMode = 193;

	[Token(Token = "0x4000166")]
	public const byte EncryptionData = 192;

	[Token(Token = "0x4000167")]
	public const byte RoomOptionFlags = 191;

	[Token(Token = "0x4000168")]
	public const byte Password = 10;

	[Token(Token = "0x4000169")]
	public const byte Hash = 11;

	[Token(Token = "0x400016A")]
	public const byte SessionID = 12;

	[Token(Token = "0x6000121")]
	[Address(RVA = "0x56BB520", Offset = "0x56BA520", VA = "0x56BB520")]
	public ParameterCode()
	{
		// Lifted from source/cpp/Photon/Realtime/ParameterCode.c (Photon.Realtime.ParameterCode$$.ctor): clean
		base();
		return;
	}
}
