// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.ConnectAndJoin
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/ConnectAndJoin.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x200001A")]
[RequireComponent(typeof(VoiceConnection))]
public class ConnectAndJoin : MonoBehaviour, IConnectionCallbacks, IMatchmakingCallbacks
{
	[Token(Token = "0x4000087")]
	[FieldOffset(Offset = "0x20")]
	private VoiceConnection voiceConnection;

	[Token(Token = "0x4000088")]
	[FieldOffset(Offset = "0x28")]
	public bool RandomRoom;

	[Token(Token = "0x4000089")]
	[FieldOffset(Offset = "0x29")]
	[SerializeField]
	private bool autoConnect;

	[Token(Token = "0x400008A")]
	[FieldOffset(Offset = "0x2A")]
	[SerializeField]
	private bool publishUserId;

	[Token(Token = "0x400008B")]
	[FieldOffset(Offset = "0x30")]
	public string RoomName;

	[Token(Token = "0x400008C")]
	[FieldOffset(Offset = "0x38")]
	private readonly EnterRoomParams enterRoomParams;

	[Token(Token = "0x1700004B")]
	public bool IsConnected
	{
		[Token(Token = "0x6000108")]
		[Address(RVA = "0x5738C80", Offset = "0x5737C80", VA = "0x5738C80")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$get_IsConnected): clean
			VoiceConnection pPVar1;
			LoadBalancingTransport __this_00;
			bool bVar2;

			pPVar1 = this.voiceConnection;
			bVar2 = ((Object)pPVar1 != null);
			if (bVar2) {
				pPVar1 = this.voiceConnection;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
				__this_00 = pPVar1.client;
				if (__this_00 != null) {
					bVar2 = __this_00.IsConnected;
					return bVar2;
				}
			}
			return false;
		}
	}

	[Token(Token = "0x6000109")]
	[Address(RVA = "0x5738D00", Offset = "0x5737D00", VA = "0x5738D00")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$Start): 4 lines keep C-only constructs
		VoiceConnection* targetAddress;
		LoadBalancingTransport __this_00;
		VoiceConnection pPVar1;

		if (Il2CppMethodInitialized_07544fa8 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_VoiceConnection) ;
			Il2CppMethodInitialized_07544fa8 = true;
		}
		pPVar1 = this.GetComponent<VoiceConnection>();
		targetAddress = &this.voiceConnection;
		this.voiceConnection = pPVar1;
		pPVar1 = this.voiceConnection;
		if ((pPVar1 != null) &&(__this_00 = pPVar1.client, __this_00 != null)) {
			__this_00.AddCallbackTarget((object)this);
			if (this.autoConnect == false) {
				return;
			}
			pPVar1 = *targetAddress;
			if (pPVar1 != null) {
				pPVar1.ConnectUsingSettings(null);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600010A")]
	[Address(RVA = "0x5738DD0", Offset = "0x5737DD0", VA = "0x5738DD0")]
	private void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnDestroy): clean
		VoiceConnection pPVar1;
		LoadBalancingTransport __this_00;

		pPVar1 = this.voiceConnection;
		if ((pPVar1 == null) ||(__this_00 = pPVar1.client, __this_00 == null)) {
			throw new NullReferenceException();
		}
		__this_00.RemoveCallbackTarget((object)this);
		return;
	}

	[Token(Token = "0x600010B")]
	[Address(RVA = "0x5738DA0", Offset = "0x5737DA0", VA = "0x5738DA0")]
	public void ConnectNow()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$ConnectNow): clean
		VoiceConnection pPVar1;

		pPVar1 = this.voiceConnection;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1.ConnectUsingSettings(null);
		return;
	}

	[Token(Token = "0x600010C")]
	[Address(RVA = "0x5738E00", Offset = "0x5737E00", VA = "0x5738E00", Slot = "11")]
	public void OnCreatedRoom()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCreatedRoom): clean
		return;
	}

	[Token(Token = "0x600010D")]
	[Address(RVA = "0x5738E10", Offset = "0x5737E10", VA = "0x5738E10", Slot = "12")]
	public void OnCreateRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCreateRoomFailed): 2 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		short iStack_1a;

		args = (Object[])new object[2];
		iStack_1a = returnCode;
		pIVar1 = (object)iStack_1a;
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_05838f30;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar1;
			if (message != null) {
				pIVar1 = il2cpp_vm_Object_IsInst((object)message, (((args.obj).klass)._1).element_class);
				if (pIVar1 == null) {
	label_05838f30: ;
					pIVar1 = new ArrayTypeMismatchException();
					throw pIVar1;
				}
			}
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)message;
				Debug.LogErrorFormat("OnCreateRoomFailed errorCode={0} errorMessage={1}", args);
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600010E")]
	[Address(RVA = "0x5738F50", Offset = "0x5737F50", VA = "0x5738F50", Slot = "10")]
	public void OnFriendListUpdate(List<FriendInfo> friendList)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnFriendListUpdate): clean
		return;
	}

	[Token(Token = "0x600010F")]
	[Address(RVA = "0x5738F60", Offset = "0x5737F60", VA = "0x5738F60", Slot = "13")]
	public void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnJoinedRoom): clean
		return;
	}

	[Token(Token = "0x6000110")]
	[Address(RVA = "0x5738F70", Offset = "0x5737F70", VA = "0x5738F70", Slot = "15")]
	public void OnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnJoinRandomFailed): 2 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		short iStack_1a;

		args = (Object[])new object[2];
		iStack_1a = returnCode;
		pIVar1 = (object)iStack_1a;
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_05839090;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar1;
			if (message != null) {
				pIVar1 = il2cpp_vm_Object_IsInst((object)message, (((args.obj).klass)._1).element_class);
				if (pIVar1 == null) {
	label_05839090: ;
					pIVar1 = new ArrayTypeMismatchException();
					throw pIVar1;
				}
			}
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)message;
				Debug.LogErrorFormat("OnJoinRandomFailed errorCode={0} errorMessage={1}", args);
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000111")]
	[Address(RVA = "0x57390B0", Offset = "0x57380B0", VA = "0x57390B0", Slot = "14")]
	public void OnJoinRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnJoinRoomFailed): 7 lines keep C-only constructs
		String obj;
		ulong in_RAX;
		Object[] args;
		object pIVar1;
		object pIVar2;
		ulong uStack_28;

		uStack_28 = in_RAX;
		args = (Object[])new object[3];
		if (args == null) {
			throw new NullReferenceException();
		}
		obj = this.RoomName;
		if (obj != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((object)obj, (((args.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_05839211;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)obj;
			uStack_28 = CONCAT26(returnCode, (undefined6)uStack_28);
			pIVar1 = (object)(((long)&uStack_28 + 6));
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_05839211;
			}
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = pIVar1;
				if (message != null) {
					pIVar1 = il2cpp_vm_Object_IsInst((object)message, (((args.obj).klass)._1).element_class);
					if (pIVar1 == null) {
	label_05839211: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if (2 < (uint)args.Length) {
					args[2] = (object)message;
					Debug.LogErrorFormat("OnJoinRoomFailed roomName={0} errorCode={1} errorMessage={2}", args);
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000112")]
	[Address(RVA = "0x5739230", Offset = "0x5738230", VA = "0x5739230", Slot = "16")]
	public void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnLeftRoom): clean
		return;
	}

	[Token(Token = "0x6000113")]
	[Address(RVA = "0x5739240", Offset = "0x5738240", VA = "0x5739240", Slot = "4")]
	public void OnConnected()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnConnected): clean
		return;
	}

	[Token(Token = "0x6000114")]
	[Address(RVA = "0x5739250", Offset = "0x5738250", VA = "0x5739250", Slot = "5")]
	public void OnConnectedToMaster()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnConnectedToMaster): clean
		EnterRoomParams pPVar1;
		RoomOptions pPVar2;
		VoiceConnection pPVar3;
		LoadBalancingTransport pPVar4;
		OpJoinRandomRoomParams __this_00;

		pPVar1 = this.enterRoomParams;
		if ((pPVar1 != null) &&(pPVar2 = pPVar1.RoomOptions, pPVar2 != null)) {
			pPVar2._PublishUserId_k__BackingField = this.publishUserId;
			if (this.RandomRoom == false) {
				pPVar1.RoomName = this.RoomName;
				pPVar3 = this.voiceConnection;
				if ((pPVar3 != null) &&(pPVar4 = pPVar3.client, pPVar4 != null)) {
					pPVar4.OpJoinOrCreateRoom(this.enterRoomParams);
					return;
				}
			}
			else {
				pPVar1.RoomName = null;
				pPVar3 = this.voiceConnection;
				if (pPVar3 != null) {
					pPVar4 = pPVar3.client;
					__this_00 = new OpJoinRandomRoomParams();
					if (pPVar4 != null) {
						pPVar4.OpJoinRandomOrCreateRoom(__this_00, this.enterRoomParams);
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000115")]
	[Address(RVA = "0x5739330", Offset = "0x5738330", VA = "0x5739330", Slot = "6")]
	public void OnDisconnected(DisconnectCause cause)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnDisconnected): 1 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		byte[] auStack_14 = new byte[4];

		if (((uint)cause < 0x15) && ((0x120001U >> (cause & 0x1fU) & 1) != 0)) {
			return;
		}
		args = (Object[])new object[1];
		pIVar1 = (object)auStack_14;
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) {
				pIVar1 = new ArrayTypeMismatchException();
				throw pIVar1;
			}
		}
		if ((int)args.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		args[0] = pIVar1;
		Debug.LogErrorFormat("OnDisconnected cause={0}", args);
		return;
	}

	[Token(Token = "0x6000116")]
	[Address(RVA = "0x5739440", Offset = "0x5738440", VA = "0x5739440", Slot = "7")]
	public void OnRegionListReceived(RegionHandler regionHandler)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnRegionListReceived): clean
		return;
	}

	[Token(Token = "0x6000117")]
	[Address(RVA = "0x5739450", Offset = "0x5738450", VA = "0x5739450", Slot = "8")]
	public void OnCustomAuthenticationResponse(Dictionary<string, object> data)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCustomAuthenticationResponse): clean
		return;
	}

	[Token(Token = "0x6000118")]
	[Address(RVA = "0x5739460", Offset = "0x5738460", VA = "0x5739460", Slot = "9")]
	public void OnCustomAuthenticationFailed(string debugMessage)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCustomAuthenticationFailed): clean
		return;
	}

	[Token(Token = "0x6000119")]
	[Address(RVA = "0x5739470", Offset = "0x5738470", VA = "0x5739470")]
	public ConnectAndJoin()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/ConnectAndJoin.c (Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$.ctor): clean
		EnterRoomParams __this_00;
		RoomOptions __this_01;

		this.RandomRoom = true;
		this.autoConnect = true;
		__this_00 = new EnterRoomParams();
		__this_01 = new RoomOptions();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.RoomOptions = __this_01;
		this.enterRoomParams = __this_00;
		base();
		return;
	}
}
