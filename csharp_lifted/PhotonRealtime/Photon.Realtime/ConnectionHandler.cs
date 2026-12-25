// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.ConnectionHandler
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/ConnectionHandler.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/ConnectionHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Realtime;

[Token(Token = "0x2000003")]
public class ConnectionHandler : MonoBehaviour
{
	[Token(Token = "0x4000012")]
	[FieldOffset(Offset = "0x28")]
	public bool DisconnectAfterKeepAlive;

	[Token(Token = "0x4000013")]
	[FieldOffset(Offset = "0x2C")]
	public int KeepAliveInBackground;

	[Token(Token = "0x4000015")]
	[FieldOffset(Offset = "0x34")]
	public bool ApplyDontDestroyOnLoad;

	[NonSerialized]
	[Token(Token = "0x4000016")]
	[FieldOffset(Offset = "0x0")]
	public static bool AppQuits;

	[NonSerialized]
	[Token(Token = "0x4000017")]
	[FieldOffset(Offset = "0x1")]
	public static bool AppPause;

	[NonSerialized]
	[Token(Token = "0x4000018")]
	[FieldOffset(Offset = "0x2")]
	public static bool AppPauseRecent;

	[NonSerialized]
	[Token(Token = "0x4000019")]
	[FieldOffset(Offset = "0x3")]
	public static bool AppOutOfFocus;

	[NonSerialized]
	[Token(Token = "0x400001A")]
	[FieldOffset(Offset = "0x4")]
	public static bool AppOutOfFocusRecent;

	[Token(Token = "0x400001B")]
	[FieldOffset(Offset = "0x35")]
	private byte fallbackThreadId;

	[Token(Token = "0x400001C")]
	[FieldOffset(Offset = "0x36")]
	private bool didSendAcks;

	[Token(Token = "0x400001D")]
	[FieldOffset(Offset = "0x38")]
	private readonly Stopwatch backgroundStopwatch;

	[Token(Token = "0x17000005")]
	public LoadBalancingClient Client
	{
		[Token(Token = "0x600000A")]
		[Address(RVA = "0x56A6D10", Offset = "0x56A5D10", VA = "0x56A6D10")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$get_Client): clean
			return this._Client_k__BackingField;
		}
		[Token(Token = "0x600000B")]
		[Address(RVA = "0x56A6D20", Offset = "0x56A5D20", VA = "0x56A6D20")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$set_Client): clean
			this._Client_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000006")]
	public int CountSendAcksOnly
	{
		[Token(Token = "0x600000C")]
		[Address(RVA = "0x56A6D30", Offset = "0x56A5D30", VA = "0x56A6D30")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$get_CountSendAcksOnly): clean
			return this._CountSendAcksOnly_k__BackingField;
		}
		[Token(Token = "0x600000D")]
		[Address(RVA = "0x56A6D40", Offset = "0x56A5D40", VA = "0x56A6D40")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$set_CountSendAcksOnly): clean
			this._CountSendAcksOnly_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000007")]
	public bool FallbackThreadRunning
	{
		[Token(Token = "0x600000E")]
		[Address(RVA = "0x56A6D50", Offset = "0x56A5D50", VA = "0x56A6D50")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$get_FallbackThreadRunning): clean
			return this.fallbackThreadId != 0xff;
		}
	}

	[Token(Token = "0x600000F")]
	[Address(RVA = "0x56A6D60", Offset = "0x56A5D60", VA = "0x56A6D60")]
	[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
	private static void StaticReset()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$StaticReset): clean

		ConnectionHandler.AppOutOfFocusRecent = false;
		ConnectionHandler.AppQuits = false;
		ConnectionHandler.AppPause = false;
		ConnectionHandler.AppPauseRecent = false;
		ConnectionHandler.AppOutOfFocus = false;
		return;
	}

	[Token(Token = "0x6000010")]
	[Address(RVA = "0x56A6DA0", Offset = "0x56A5DA0", VA = "0x56A6DA0")]
	public void OnApplicationQuit()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$OnApplicationQuit): clean
		ConnectionHandler.AppQuits = true;
		return;
	}

	[Token(Token = "0x6000011")]
	[Address(RVA = "0x56A6DE0", Offset = "0x56A5DE0", VA = "0x56A6DE0")]
	public void OnApplicationPause(bool pause)
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$OnApplicationPause): clean

		ConnectionHandler.AppPause = pause;
		if (pause) {
			ConnectionHandler.AppPauseRecent = true;
			MonoBehaviour.CancelInvoke((MonoBehaviour)this, "ResetAppPauseRecent");
			return;
		}
		this.Invoke("ResetAppPauseRecent", 5.0);
		return;
	}

	[Token(Token = "0x6000012")]
	[Address(RVA = "0x56A6E70", Offset = "0x56A5E70", VA = "0x56A6E70")]
	private void ResetAppPauseRecent()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$ResetAppPauseRecent): clean
		ConnectionHandler.AppPauseRecent = false;
		return;
	}

	[Token(Token = "0x6000013")]
	[Address(RVA = "0x56A6EB0", Offset = "0x56A5EB0", VA = "0x56A6EB0")]
	public void OnApplicationFocus(bool focus)
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$OnApplicationFocus): clean

		ConnectionHandler.AppOutOfFocus = !focus;
		if (focus) {
			this.Invoke("ResetAppOutOfFocusRecent", 5.0);
			return;
		}
		ConnectionHandler.AppOutOfFocusRecent = true;
		MonoBehaviour.CancelInvoke((MonoBehaviour)this, "ResetAppOutOfFocusRecent");
		return;
	}

	[Token(Token = "0x6000014")]
	[Address(RVA = "0x56A6F40", Offset = "0x56A5F40", VA = "0x56A6F40")]
	private void ResetAppOutOfFocusRecent()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$ResetAppOutOfFocusRecent): clean
		ConnectionHandler.AppOutOfFocusRecent = false;
		return;
	}

	[Token(Token = "0x6000015")]
	[Address(RVA = "0x56A6F80", Offset = "0x56A5F80", VA = "0x56A6F80", Slot = "4")]
	protected virtual void Awake()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$Awake): clean
		Object target;

		if (this.ApplyDontDestroyOnLoad == false) {
			return;
		}
		target = (Object)this.gameObject;
		if ((typeof(Object)._2).cctor_finished_or_no_cctor == 0) {
			Object.DontDestroyOnLoad(target);
			return;
		}
		Object.DontDestroyOnLoad(target);
		return;
	}

	[Token(Token = "0x6000016")]
	[Address(RVA = "0x56A6FF0", Offset = "0x56A5FF0", VA = "0x56A6FF0", Slot = "5")]
	protected virtual void OnDisable()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$OnDisable): clean
		byte id;
		int iVar1;
		LoadBalancingClient pPVar2;
		LoadBalancingPeer pPVar3;

		if (Il2CppMethodInitialized_07544ab3 == false) {
			Il2CppMethodInitialized_07544ab3 = true;
			id = this.fallbackThreadId;
		}
		else {
			id = this.fallbackThreadId;
		}
		if (id != 0xff) {
			if (((typeof(SupportClass))._2).cctor_finished_or_no_cctor == 0) {
			}
			SupportClass.StopBackgroundCalls(id);
			this.fallbackThreadId = 0xff;
		}
		if (ConnectionHandler.AppQuits == false) {
			return;
		}
		pPVar2 = this._Client_k__BackingField;
		if ((((pPVar2 != null) &&(pPVar2._LoadBalancingPeer_k__BackingField != null)) &&(iVar1 = pPVar2.state, iVar1 != 0)) && (iVar1 != 0xe)) {
			pPVar2.Disconnect(0x14);
			pPVar2 = this._Client_k__BackingField;
			if ((pPVar2 == null) ||(pPVar3 = pPVar2._LoadBalancingPeer_k__BackingField, pPVar3 == null)) {
				throw new NullReferenceException();
			}
			pPVar3.StopThread();
		}
		SupportClass.StopAllBackgroundCalls();
		return;
	}

	[Token(Token = "0x6000017")]
	[Address(RVA = "0x56A7410", Offset = "0x56A6410", VA = "0x56A7410")]
	public static bool IsNetworkReachableUnity()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$IsNetworkReachableUnity): clean
		int iVar1;

		iVar1 = Application.internetReachability;
		return iVar1 != 0;
	}

	[Token(Token = "0x6000018")]
	[Address(RVA = "0x56A7460", Offset = "0x56A6460", VA = "0x56A7460")]
	public void StartFallbackSendAckThread()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$StartFallbackSendAckThread): 1 lines keep C-only constructs
		byte uVar1;
		Func<bool> __this_00;

		if (Il2CppMethodInitialized_07544ab2 == false) {
			Il2CppMethodInitialized_07544ab2 = true;
			uVar1 = this.fallbackThreadId;
		}
		else {
			uVar1 = this.fallbackThreadId;
		}
		if (uVar1 != 0xff) {
			return;
		}
		__this_00 = new Func<bool>((object)this, (intptr_t)MethodInfo_Photon_Realtime_ConnectionHandler_RealtimeFallbackThread);
		uVar1 = SupportClass.StartBackgroundCalls(__this_00, 0x32, "RealtimeFallbackThread");
		this.fallbackThreadId = uVar1;
		return;
	}

	[Token(Token = "0x6000019")]
	[Address(RVA = "0x56A7120", Offset = "0x56A6120", VA = "0x56A7120")]
	public void StopFallbackSendAckThread()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$StopFallbackSendAckThread): clean
		byte id;

		id = this.fallbackThreadId;
		if (id != 0xff) {
			SupportClass.StopBackgroundCalls(id);
			this.fallbackThreadId = 0xff;
		}
		return;
	}

	[Token(Token = "0x600001A")]
	[Address(RVA = "0x56A7520", Offset = "0x56A6520", VA = "0x56A7520")]
	public bool RealtimeFallbackThread()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$RealtimeFallbackThread): 2 lines keep C-only constructs
		int piVar1;
		int iVar2;
		LoadBalancingClient pPVar3;
		LoadBalancingPeer pPVar4;
		Stopwatch pSVar5;
		int iVar6;
		int iVar7;
		long iVar8;

		pPVar3 = this._Client_k__BackingField;
		if (pPVar3 == null) {
			return true;
		}
		pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField;
		if (((pPVar4 == null) ||(iVar2 = pPVar3.state, iVar2 == 0xe)) || (iVar2 == 0)) {
	label_057a7578: ;
			this.didSendAcks = false;
			return true;
		}
		iVar6 = pPVar4.ConnectionTime;
		pPVar3 = this._Client_k__BackingField;
		if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057a760d;
		iVar7 = pPVar4.LastSendOutgoingTime;
		if (iVar6 - iVar7 < 0x65) goto label_057a7578;
		if (this.didSendAcks == false) {
			pSVar5 = this.backgroundStopwatch;
			if (pSVar5 == null) goto label_057a760d;
			pSVar5.Reset();
			pSVar5 = this.backgroundStopwatch;
			if (pSVar5 == null) goto label_057a760d;
			pSVar5.Start();
		}
		pSVar5 = this.backgroundStopwatch;
		if (pSVar5 != null) {
			iVar8 = pSVar5.ElapsedMilliseconds;
			if (this.KeepAliveInBackground < iVar8) {
				if (this.DisconnectAfterKeepAlive == false) {
					return true;
				}
				pPVar3 = this._Client_k__BackingField;
				if (pPVar3 != null) {
					pPVar3.Disconnect(0x11);
					return true;
				}
			}
			else {
				this.didSendAcks = true;
				piVar1 = &this._CountSendAcksOnly_k__BackingField;
				*piVar1 = *piVar1 + 1;
				pPVar3 = this._Client_k__BackingField;
				if ((pPVar3 != null) &&(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 != null)) {
					pPVar4.SendAcksOnly();
					return true;
				}
			}
		}
	label_057a760d: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001B")]
	[Address(RVA = "0x56A7620", Offset = "0x56A6620", VA = "0x56A7620")]
	public ConnectionHandler()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionHandler.c (Photon.Realtime.ConnectionHandler$$.ctor): clean
		Stopwatch __this_00;

		this.KeepAliveInBackground = 60000;
		this.ApplyDontDestroyOnLoad = true;
		this.fallbackThreadId = 0xff;
		__this_00 = new Stopwatch();
		this.backgroundStopwatch = __this_00;
		base();
		return;
	}
}
