// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.SupportLogger
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/SupportLogger.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/SupportLogger.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Diagnostics;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Realtime;

[Token(Token = "0x2000048")]
[DisallowMultipleComponent]
[AddComponentMenu("")]
public class SupportLogger : MonoBehaviour, IConnectionCallbacks, IMatchmakingCallbacks, IInRoomCallbacks, ILobbyCallbacks, IErrorInfoCallback
{
	[Token(Token = "0x4000227")]
	[FieldOffset(Offset = "0x20")]
	public bool LogTrafficStats;

	[Token(Token = "0x4000228")]
	[FieldOffset(Offset = "0x28")]
	private LoadBalancingClient client;

	[Token(Token = "0x4000229")]
	[FieldOffset(Offset = "0x30")]
	private Stopwatch startStopwatch;

	[Token(Token = "0x400022A")]
	[FieldOffset(Offset = "0x38")]
	private bool initialOnApplicationPauseSkipped;

	[Token(Token = "0x400022B")]
	[FieldOffset(Offset = "0x3C")]
	private int pingMax;

	[Token(Token = "0x400022C")]
	[FieldOffset(Offset = "0x40")]
	private int pingMin;

	[Token(Token = "0x1700006D")]
	public LoadBalancingClient Client
	{
		[Token(Token = "0x60001F9")]
		[Address(RVA = "0x56C2650", Offset = "0x56C1650", VA = "0x56C2650")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$get_Client): clean
			return this.client;
		}
		[Token(Token = "0x60001FA")]
		[Address(RVA = "0x56C2660", Offset = "0x56C1660", VA = "0x56C2660")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$set_Client): 4 lines keep C-only constructs
			LoadBalancingClient* targetAddress;
			LoadBalancingClient __this_00;

			__this_00 = this.client;
			if (__this_00 != value) {
				targetAddress = &this.client;
				if (__this_00 != null) {
					__this_00.RemoveCallbackTarget((object)this);
				}
				*targetAddress = value;
				if (*targetAddress != null) {
					(*targetAddress).AddCallbackTarget((object)this);
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x60001FB")]
	[Address(RVA = "0x56C26C0", Offset = "0x56C16C0", VA = "0x56C26C0")]
	protected void Start()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$Start): 4 lines keep C-only constructs
		Stopwatch __this_00;
		Stopwatch* targetAddress;

		this.LogBasics();
		if (this.startStopwatch != null) {
			return;
		}
		targetAddress = &this.startStopwatch;
		__this_00 = new Stopwatch();
		*targetAddress = __this_00;
		if (*targetAddress == null) {
			throw new NullReferenceException();
		}
		(*targetAddress).Start();
		return;
	}

	[Token(Token = "0x60001FC")]
	[Address(RVA = "0x56C32A0", Offset = "0x56C22A0", VA = "0x56C32A0")]
	protected void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnDestroy): clean
		LoadBalancingClient pPVar1;

		pPVar1 = this.client;
		if (pPVar1 != null) {
			pPVar1.RemoveCallbackTarget((object)this) ;
			this.client = null;
			pPVar1 = this.client;
			if (pPVar1 != null) {
				pPVar1.AddCallbackTarget((object)this);
				return;
			}
		}
		return;
	}

	[Token(Token = "0x60001FD")]
	[Address(RVA = "0x56C3300", Offset = "0x56C2300", VA = "0x56C3300")]
	protected void OnApplicationPause(bool pause)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnApplicationPause): 4 lines keep C-only constructs
		LoadBalancingClient pPVar1;
		String arg0;
		object arg1;
		String arg2;
		String pSVar2;
		undefined7 in_register_00000031;
		MethodInfo method_00;
		Enum SStack_30;

		method_00 = (MethodInfo)CONCAT71(in_register_00000031, pause);
		if (this.initialOnApplicationPauseSkipped == false) {
			this.initialOnApplicationPauseSkipped = true;
		}
		else {
			arg0 = this.GetFormattedTimestamp();
			SStack_30.klass = (Enum)CONCAT71(SStack_30.klass._1_7_, pause);
			arg1 = (object)SStack_30;
			pSVar2 = "{0} SupportLogger OnApplicationPause({1}). Client: {2}.";
			pPVar1 = this.client;
			if (pPVar1 == null) {
				arg2 = "null";
			}
			else {
				SStack_30.klass = (Enum)typeof(ClientState);
				SStack_30.monitor = (IntPtr)0xffffffffffffffff;
				arg2 = SStack_30.ToString();
			}
			pSVar2 = String.Format(pSVar2, (object)arg0, arg1, (object)arg2);
			Debug.Log((object)pSVar2);
		}
		return;
	}

	[Token(Token = "0x60001FE")]
	[Address(RVA = "0x56C3600", Offset = "0x56C2600", VA = "0x56C3600")]
	protected void OnApplicationQuit()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnApplicationQuit): clean
		MonoBehaviour.CancelInvoke((MonoBehaviour)this);
		return;
	}

	[Token(Token = "0x60001FF")]
	[Address(RVA = "0x56C3610", Offset = "0x56C2610", VA = "0x56C3610")]
	public void StartLogStats()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$StartLogStats): clean
		this.InvokeRepeating("LogStats", 10.0, 10.0);
		return;
	}

	[Token(Token = "0x6000200")]
	[Address(RVA = "0x56C3650", Offset = "0x56C2650", VA = "0x56C3650")]
	public void StopLogStats()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$StopLogStats): clean
		MonoBehaviour.CancelInvoke((MonoBehaviour)this, "LogStats");
		return;
	}

	[Token(Token = "0x6000201")]
	[Address(RVA = "0x56C3690", Offset = "0x56C2690", VA = "0x56C3690")]
	private void StartTrackValues()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$StartTrackValues): clean
		this.InvokeRepeating("TrackValues", 0.5, 0.5);
		return;
	}

	[Token(Token = "0x6000202")]
	[Address(RVA = "0x56C36D0", Offset = "0x56C26D0", VA = "0x56C36D0")]
	private void StopTrackValues()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$StopTrackValues): clean
		MonoBehaviour.CancelInvoke((MonoBehaviour)this, "TrackValues");
		return;
	}

	[Token(Token = "0x6000203")]
	[Address(RVA = "0x56C3410", Offset = "0x56C2410", VA = "0x56C3410")]
	private string GetFormattedTimestamp()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$GetFormattedTimestamp): 5 lines keep C-only constructs
		uint uVar1;
		int iVar2;
		Stopwatch pSVar3;
		object pIVar4;
		object pIVar5;
		object arg2;
		String pSVar6;
		Stopwatch* targetAddress;
		int local_38;
		int local_34;
		TimeSpan local_30;
		int local_24;

		pSVar3 = this.startStopwatch;
		if (pSVar3 == null) {
			targetAddress = &this.startStopwatch;
			pSVar3 = new Stopwatch();
			*targetAddress = pSVar3;
			if (*targetAddress != null) {
				(*targetAddress).Start();
				pSVar3 = *targetAddress;
				if (pSVar3 != null) goto label_057c34b4;
			}
			throw new NullReferenceException();
		}
	label_057c34b4: ;
		local_30 = pSVar3.Elapsed;
		iVar2 = local_30.Minutes;
		uVar1 = (typeof(TimeSpan)._2).cctor_finished_or_no_cctor;
		if (iVar2 < 1) {
			if (uVar1 == 0) {
			}
			local_34 = local_30.Seconds;
			pIVar4 = (object)local_34;
			local_38 = local_30.Milliseconds;
			pIVar5 = (object)local_38;
			pSVar6 = String.Format("[{0}.{1}]", pIVar4, pIVar5);
		}
		else {
			if (uVar1 == 0) {
			}
			local_34 = local_30.Minutes;
			pIVar4 = (object)local_34;
			local_38 = local_30.Seconds;
			pIVar5 = (object)local_38;
			local_24 = local_30.Milliseconds;
			arg2 = (object)local_24;
			pSVar6 = String.Format("[{0}:{1}.{1}]", pIVar4, pIVar5, arg2);
		}
		return pSVar6;
	}

	[Token(Token = "0x6000204")]
	[Address(RVA = "0x56C3710", Offset = "0x56C2710", VA = "0x56C3710")]
	private void TrackValues()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$TrackValues): clean
		LoadBalancingClient pPVar1;
		LoadBalancingPeer __this_00;
		int iVar2;

		pPVar1 = this.client;
		if (pPVar1 != null) {
			__this_00 = pPVar1._LoadBalancingPeer_k__BackingField;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			iVar2 = __this_00.RoundTripTime;
			if (this.pingMax < iVar2) {
				this.pingMax = iVar2;
			}
			if (iVar2 < this.pingMin) {
				this.pingMin = iVar2;
			}
		}
		return;
	}

	[Token(Token = "0x6000205")]
	[Address(RVA = "0x56C3750", Offset = "0x56C2750", VA = "0x56C3750")]
	public void LogStats()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$LogStats): 9 lines keep C-only constructs
		LoadBalancingClient pPVar1;
		LoadBalancingPeer __this_00;
		ulong in_RAX;
		Object[] args;
		String pSVar2;
		object pIVar3;
		object pIVar4;
		ulong local_28;

		local_28 = in_RAX;
		pPVar1 = this.client;
		if (((pPVar1 == null) || (pPVar1.state == 0)) ||(this.LogTrafficStats == false)) {
			return;
		}
		args = (Object[])new object[4];
		pSVar2 = this.GetFormattedTimestamp();
		if (args == null) {
	label_057c3975: ;
			throw new NullReferenceException();
		}
		if ((pSVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar2, (((args.obj).klass)._1).element_class), pIVar3 == null)) goto label_057c397a;
		if ((int)args.Length == 0) goto label_057c3970;
		args[0] = (object)pSVar2;
		pPVar1 = this.client;
		if ((pPVar1 == null) ||(__this_00 = pPVar1._LoadBalancingPeer_k__BackingField, __this_00 == null)) goto label_057c3975;
		pSVar2 = __this_00.VitalStatsToString(false);
		if ((pSVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar2, (((args.obj).klass)._1).element_class), pIVar3 == null)) {
	label_057c397a: ;
			pIVar3 = new ArrayTypeMismatchException();
			throw pIVar3;
		}
		if ((args.Length & 0xfffffffe) != 0) {
			args[1] = (object)pSVar2;
			local_28 = CONCAT44(this.pingMin, (undefined4)local_28);
			pIVar3 = (object)(((long)&local_28 + 4));
			if ((pIVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057c397a;
			if (2 < (uint)args.Length) {
				args[2] = pIVar3;
				local_28 = CONCAT44(local_28._4_4_, this.pingMax);
				pIVar3 = (object)local_28;
				if ((pIVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057c397a;
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = pIVar3;
					pSVar2 = String.Format("{0} SupportLogger {1} Ping min/max: {2}/{3}", args);
					Debug.Log((object)pSVar2);
					return;
				}
			}
		}
	label_057c3970: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000206")]
	[Address(RVA = "0x56C2750", Offset = "0x56C1750", VA = "0x56C2750")]
	private void LogBasics()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$LogBasics): 28 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		LoadBalancingPeer pPVar4;
		Type pSVar5;
		AuthenticationValues pPVar6;
		bool bVar7;
		List<string> __this_00;
		String pSVar8;
		StringBuilder __this_01;
		String pSVar9;
		Object[] pSVar10;
		object pIVar11;
		String[] pSVar12;
		object pIVar13;
		MethodInfo pMVar14;
		Enum local_50;
		int local_40;
		int local_38;
		int local_34;

		if (this.client == null) {
			return;
		}
		__this_00 = new List<string>(10);
		pSVar8 = Application.unityVersion;
		if (__this_00 == null) goto label_057c3285;
		piVar1 = &__this_00._version;
		*piVar1 = *piVar1 + 1;
		pSVar12 = __this_00._items;
		if (pSVar12 == null) goto label_057c3285;
		uVar2 = __this_00._size;
		if (uVar2 < (uint)pSVar12.Length) {
			__this_00._size = uVar2 + 1;
			pSVar12[(int)uVar2] = pSVar8;
		}
		else {
			__this_00.AddWithResize((object)pSVar8);
		}
		local_40 = Application.platform;
		local_50.klass = (Enum)typeof(RuntimePlatform);
		local_50.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = local_50.ToString();
		piVar1 = &__this_00._version;
		*piVar1 = *piVar1 + 1;
		pSVar12 = __this_00._items;
		if (pSVar12 == null) goto label_057c3285;
		uVar2 = __this_00._size;
		if (uVar2 < (uint)pSVar12.Length) {
			__this_00._size = uVar2 + 1;
			pSVar12[(int)uVar2] = pSVar8;
		}
		else {
			__this_00.AddWithResize((object)pSVar8);
		}
		pSVar8 = "ENABLE_IL2CPP";
		piVar1 = &__this_00._version;
		*piVar1 = *piVar1 + 1;
		pSVar12 = __this_00._items;
		if (pSVar12 == null) goto label_057c3285;
		uVar2 = __this_00._size;
		if (uVar2 < (uint)pSVar12.Length) {
			__this_00._size = uVar2 + 1;
			pSVar12[(int)uVar2] = pSVar8;
		}
		else {
			__this_00.AddWithResize((object)pSVar8);
		}
		pSVar8 = "NET_STANDARD_2_0";
		piVar1 = &__this_00._version;
		*piVar1 = *piVar1 + 1;
		pSVar12 = __this_00._items;
		if (pSVar12 == null) goto label_057c3285;
		uVar2 = __this_00._size;
		if (uVar2 < (uint)pSVar12.Length) {
			__this_00._size = uVar2 + 1;
			pSVar12[(int)uVar2] = pSVar8;
		}
		else {
			__this_00.AddWithResize((object)pSVar8);
		}
		pSVar8 = "UNITY_64";
		piVar1 = &__this_00._version;
		*piVar1 = *piVar1 + 1;
		pSVar12 = __this_00._items;
		if (pSVar12 == null) goto label_057c3285;
		uVar2 = __this_00._size;
		if (uVar2 < (uint)pSVar12.Length) {
			__this_00._size = uVar2 + 1;
			pSVar12[(int)uVar2] = pSVar8;
		}
		else {
			__this_00.AddWithResize((object)pSVar8);
		}
		__this_01 = new StringBuilder();
		pPVar3 = this.client;
		if (pPVar3 == null) goto label_057c3285;
		bVar7 = String.IsNullOrEmpty(pPVar3._AppId_k__BackingField);
		pPVar3 = this.client;
		if (bVar7) {
			if (pPVar3 == null) goto label_057c3285;
	label_057c2b8e: ;
			pSVar8 = pPVar3._AppId_k__BackingField;
			pSVar9 = this.GetFormattedTimestamp();
		}
		else {
			if ((pPVar3 == null) ||(pSVar8 = pPVar3._AppId_k__BackingField, pSVar8 == null)) goto label_057c3285;
			if (pSVar8._stringLength < 8) goto label_057c2b8e;
			pSVar8 = pSVar8.Substring(0, 8);
			pMVar14 = (MethodInfo *)"***";
			pSVar8 = String.Concat(pSVar8, "***");
			pSVar9 = this.GetFormattedTimestamp();
		}
		if (__this_01 != null) {
			__this_01.AppendFormat("{0} SupportLogger Info: ", (object)pSVar9);
			pSVar10 = (Object[])new object[5];
			if (pSVar10 != null) {
				if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class) , pIVar11 == null)) {
	label_057c328f: ;
					pIVar11 = new ArrayTypeMismatchException();
					throw pIVar11;
				}
				if ((int)pSVar10.Length != 0) {
					pSVar10[0] = (object)pSVar8;
					if (("" != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((Il2CppObject *)"", (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
					if ((pSVar10.Length & 0xfffffffe) != 0) {
						pSVar10[1] = (Il2CppObject *)"";
						pSVar8 = PhotonPeer.Version;
						if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
						if (2 < (uint)pSVar10.Length) {
							pSVar10[2] = (object)pSVar8;
							pSVar12 = (String[])__this_00.ToArray();
							pSVar8 = String.Join(", ", pSVar12);
							if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
							if ((pSVar10.Length & 0xfffffffc) != 0) {
								pSVar10[3] = (object)pSVar8;
								pPVar3 = this.client;
								if ((pPVar3 != null) &&(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 != null)) {
									local_50.klass =(Enum)CONCAT44(local_50.klass._4_4_, pPVar4.TargetFramework);
									pIVar11 = (object)local_50;
									if ((pIVar11 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar10.obj).klass)._1).element_class), pIVar13 == null)) goto label_057c328f;
									if ((uint)pSVar10.Length < 5) goto label_057c328a;
									pSVar10[4] = pIVar11;
									__this_01.AppendFormat("AppID: \"{0}\" AppVersion: \"{1}\" Client: v{2} ({4}) Build: {3} ", pSVar10);
									pPVar3 = this.client;
									if ((pPVar3 != null) &&(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 != null)) {
										pSVar5 = pPVar4._SocketImplementation_k__BackingField;
										bVar7 = (pSVar5 != null);
										if (bVar7) {
											pPVar3 = this.client;
											if (((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) ||(pSVar5 = pPVar4._SocketImplementation_k__BackingField, pSVar5 == null)) goto label_057c3285;
											pIVar11 = (object)pSVar5.unknown();
											__this_01.AppendFormat("Socket: {0} ", pIVar11);
										}
									}
									pSVar10 = (Object[])new object[4];
									pPVar3 = this.client;
									if ((pPVar3 != null) &&(pSVar8 = pPVar3.UserId, pSVar10 != null)) {
										if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
										if ((int)pSVar10.Length == 0) goto label_057c328a;
										pSVar10[0] = (object)pSVar8;
										pSVar8 = "UserId: \"{0}\" AuthType: {1} AuthMode: {2} {3} ";
										pPVar3 = this.client;
										if (pPVar3 != null) {
											pPVar6 = pPVar3._AuthValues_k__BackingField;
											pSVar9 = "N/A";
											if (pPVar6 != null) {
												local_50.klass = (Enum)typeof(CustomAuthenticationType);
												local_50.monitor = (IntPtr)0xffffffffffffffff;
												local_40 = CONCAT31(local_40._1_3_, pPVar6.authType);
												pSVar9 = local_50.ToString();
											}
											if ((pSVar9 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar9, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
											if ((pSVar10.Length & 0xfffffffe) == 0) goto label_057c328a;
											pSVar10[1] = (object)pSVar9;
											pPVar3 = this.client;
											if (pPVar3 != null) {
												local_50.klass =(Enum)CONCAT44(local_50.klass._4_4_, pPVar3.AuthMode);
												pIVar11 = (object)local_50;
												if ((pIVar11 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar10.obj).klass)._1).element_class), pIVar13 == null)) goto label_057c328f;
												if ((uint)pSVar10.Length < 3) goto label_057c328a;
												pSVar10[2] = pIVar11;
												pPVar3 = this.client;
												if (pPVar3 != null) {
													local_34 = pPVar3.EncryptionMode;
													pIVar11 = (object)local_34 ;
													if ((pIVar11 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar10.obj).klass)._1).element_class), pIVar13 == null)) goto label_057c328f;
													if ((pSVar10.Length & 0xfffffffc) == 0) goto label_057c328a;
													pSVar10[3] = pIVar11;
													__this_01.AppendFormat(pSVar8, pSVar10);
													pPVar3 = this.client;
													if (pPVar3 != null) {
														local_38 = pPVar3.state;
														pIVar11 = (object)local_38;
														__this_01.AppendFormat("State: {0} ", pIVar11);
														pPVar3 = this.client;
														if ((pPVar3 != null) &&(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 != null)) {
															pSVar8 = pPVar4.PeerID;
															__this_01.AppendFormat("PeerID: {0} ", (object)pSVar8);
															pSVar10 = (Object[])new object[4];
															pPVar3 = this.client;
															if ((pPVar3 != null) &&(pSVar10 != null)) {
																pSVar8 = pPVar3.NameServerHost;
																if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
																if ((int)pSVar10.Length != 0) {
																	pSVar10[0] = (object)pSVar8;
																	pPVar3 = this.client;
																	if (pPVar3 == null) goto label_057c3285;
																	pSVar8 = pPVar3.CurrentServerAddress;
																	if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
																	if ((pSVar10.Length & 0xfffffffe) != 0) {
																		pSVar10[1] = (object)pSVar8;
																		pPVar3 = this.client;
																		if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057c3285;
																		pSVar8 = pPVar4.ServerIpAddress;
																		if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
																		if (2 < (uint)pSVar10.Length) {
																			pSVar10[2] = (object)pSVar8;
																			pPVar3 = this.client;
																			if (pPVar3 == null) goto label_057c3285;
																			pSVar8 = pPVar3._CloudRegion_k__BackingField;
																			if ((pSVar8 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar8, (((pSVar10.obj).klass)._1).element_class), pIVar11 == null)) goto label_057c328f;
																			if ((pSVar10.Length & 0xfffffffc) != 0) {
																				pSVar10[3] = (object)pSVar8;
																				__this_01.AppendFormat("NameServer: {0} Current Server: {1} IP: {2} Region: {3} ", pSVar10);
																				pSVar8 = __this_01.ToString();
																				Debug.LogWarning((object)pSVar8);
																				return;
																			}
																		}
																	}
																}
																goto label_057c328a;
															}
														}
													}
												}
											}
										}
									}
								}
								goto label_057c3285;
							}
						}
					}
				}
	label_057c328a: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_057c3285: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000207")]
	[Address(RVA = "0x56C3990", Offset = "0x56C2990", VA = "0x56C3990", Slot = "4")]
	public void OnConnected()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnConnected): clean
		LoadBalancingClient pPVar1;
		LoadBalancingPeer pPVar2;
		int iVar3;
		String pSVar4;

		pSVar4 = this.GetFormattedTimestamp();
		pSVar4 = String.Concat(pSVar4, " SupportLogger OnConnected().");
		Debug.Log((object)pSVar4);
		this.pingMax = 0;
		pPVar1 = this.client;
		if ((pPVar1 != null) &&(pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField, pPVar2 != null)) {
			iVar3 = pPVar2.RoundTripTime;
			this.pingMin = iVar3;
			this.LogBasics();
			if (this.LogTrafficStats == false) {
	label_057c3ac1: ;
				this.InvokeRepeating("TrackValues", 0.5, 0.5);
				return;
			}
			pPVar1 = this.client;
			if ((pPVar1 != null) &&(pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField, pPVar2 != null)) {
				pPVar2.TrafficStatsEnabled = false;
				pPVar1 = this.client;
				if ((pPVar1 != null) &&(pPVar2 = pPVar1._LoadBalancingPeer_k__BackingField, pPVar2 != null)) {
					pPVar2.TrafficStatsEnabled = true;
					this.InvokeRepeating("LogStats", 10.0, 10.0);
					goto label_057c3ac1;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000208")]
	[Address(RVA = "0x56C3B10", Offset = "0x56C2B10", VA = "0x56C3B10", Slot = "5")]
	public void OnConnectedToMaster()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnConnectedToMaster): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnConnectedToMaster().");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000209")]
	[Address(RVA = "0x56C3B90", Offset = "0x56C2B90", VA = "0x56C3B90", Slot = "10")]
	public void OnFriendListUpdate(List<FriendInfo> friendList)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnFriendListUpdate): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnFriendListUpdate(friendList).");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x600020A")]
	[Address(RVA = "0x56C3C10", Offset = "0x56C2C10", VA = "0x56C3C10", Slot = "22")]
	public void OnJoinedLobby()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnJoinedLobby): clean
		LoadBalancingClient pPVar1;
		TypedLobby pPVar2;
		String str0;
		String str2;
		String pSVar3;

		str0 = this.GetFormattedTimestamp();
		pSVar3 = " SupportLogger OnJoinedLobby(";
		pPVar1 = this.client;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar2 = pPVar1._CurrentLobby_k__BackingField;
		if (pPVar2 == null) {
			str2 = null;
		}
		else {
			str2 = pPVar2.ToString() ;
		}
		pSVar3 = String.Concat(str0, pSVar3, str2, ").");
		Debug.Log((object)pSVar3);
		return;
	}

	[Token(Token = "0x600020B")]
	[Address(RVA = "0x56C3CE0", Offset = "0x56C2CE0", VA = "0x56C3CE0", Slot = "23")]
	public void OnLeftLobby()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnLeftLobby): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnLeftLobby().");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x600020C")]
	[Address(RVA = "0x56C3D60", Offset = "0x56C2D60", VA = "0x56C3D60", Slot = "12")]
	public void OnCreateRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnCreateRoomFailed): 1 lines keep C-only constructs
		String[] values;
		String pSVar1;
		MethodInfo method_00;
		short local_1a;

		local_1a = returnCode;
		method_00 = (MethodInfo)&g_data_00000006;
		values = (String[])new string[6];
		pSVar1 = this.GetFormattedTimestamp();
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = pSVar1;
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = " SupportLogger OnCreateRoomFailed(";
				pSVar1 = local_1a.ToString();
				if (2 < (uint)values.Length) {
					values[2] = pSVar1;
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = ",";
						if (4 < (uint)values.Length) {
							values[4] = message;
							if (5 < (uint)values.Length) {
								values[5] = ").";
								pSVar1 = String.Concat(values);
								Debug.Log((object)pSVar1);
								return;
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600020D")]
	[Address(RVA = "0x56C3EF0", Offset = "0x56C2EF0", VA = "0x56C3EF0", Slot = "13")]
	public void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnJoinedRoom): clean
		uint uVar1;
		LoadBalancingClient pPVar2;
		Room pPVar3;
		TypedLobby pPVar4;
		String[] values;
		String pSVar5;

		values = (String[])new string[7];
		pSVar5 = this.GetFormattedTimestamp();
		if (values == null) {
	label_057c40e8: ;
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = pSVar5;
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = " SupportLogger OnJoinedRoom(";
				pPVar2 = this.client;
				if (pPVar2 == null) goto label_057c40e8;
				pPVar3 = pPVar2._CurrentRoom_k__BackingField;
				if (pPVar3 == null) {
					pSVar5 = null;
					uVar1 = (uint)values.Length;
				}
				else {
					pSVar5 = pPVar3.ToString();
					uVar1 = (uint)values.Length;
				}
				if (2 < uVar1) {
					values[2] = pSVar5;
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = "). ";
						pPVar2 = this.client;
						if (pPVar2 == null) goto label_057c40e8;
						pPVar4 = pPVar2._CurrentLobby_k__BackingField;
						if (pPVar4 == null) {
							pSVar5 = null;
							uVar1 = (uint)values.Length;
						}
						else {
							pSVar5 = pPVar4.ToString();
							uVar1 = (uint)values.Length;
						}
						if (4 < uVar1) {
							values[4] = pSVar5;
							if (5 < (uint)values.Length) {
								values[5] = " GameServer:";
								pPVar2 = this.client;
								if (pPVar2 == null) goto label_057c40e8;
								if (6 < (uint)values.Length) {
									values[6] = pPVar2._GameServerAddress_k__BackingField;
									pSVar5 = String.Concat(values);
									Debug.Log((object)pSVar5);
									return;
								}
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600020E")]
	[Address(RVA = "0x56C40F0", Offset = "0x56C30F0", VA = "0x56C40F0", Slot = "14")]
	public void OnJoinRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnJoinRoomFailed): 1 lines keep C-only constructs
		String[] values;
		String pSVar1;
		MethodInfo method_00;
		short iStack_1a;

		iStack_1a = returnCode;
		method_00 = (MethodInfo)&g_data_00000006;
		values = (String[])new string[6];
		pSVar1 = this.GetFormattedTimestamp();
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = pSVar1;
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = " SupportLogger OnJoinRoomFailed(";
				pSVar1 = iStack_1a.ToString();
				if (2 < (uint)values.Length) {
					values[2] = pSVar1;
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = ",";
						if (4 < (uint)values.Length) {
							values[4] = message;
							if (5 < (uint)values.Length) {
								values[5] = ").";
								pSVar1 = String.Concat(values);
								Debug.Log((object)pSVar1);
								return;
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600020F")]
	[Address(RVA = "0x56C4280", Offset = "0x56C3280", VA = "0x56C4280", Slot = "15")]
	public void OnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnJoinRandomFailed): 1 lines keep C-only constructs
		String[] values;
		String pSVar1;
		MethodInfo method_00;
		short iStack_1a;

		iStack_1a = returnCode;
		method_00 = (MethodInfo)&g_data_00000006;
		values = (String[])new string[6];
		pSVar1 = this.GetFormattedTimestamp();
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = pSVar1;
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = " SupportLogger OnJoinRandomFailed(";
				pSVar1 = iStack_1a.ToString();
				if (2 < (uint)values.Length) {
					values[2] = pSVar1;
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = ",";
						if (4 < (uint)values.Length) {
							values[4] = message;
							if (5 < (uint)values.Length) {
								values[5] = ").";
								pSVar1 = String.Concat(values);
								Debug.Log((object)pSVar1);
								return;
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000210")]
	[Address(RVA = "0x56C4410", Offset = "0x56C3410", VA = "0x56C4410", Slot = "11")]
	public void OnCreatedRoom()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnCreatedRoom): clean
		uint uVar1;
		LoadBalancingClient pPVar2;
		Room pPVar3;
		TypedLobby pPVar4;
		String[] values;
		String pSVar5;

		values = (String[])new string[7];
		pSVar5 = this.GetFormattedTimestamp();
		if (values == null) {
	label_057c4608: ;
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = pSVar5;
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = " SupportLogger OnCreatedRoom(";
				pPVar2 = this.client;
				if (pPVar2 == null) goto label_057c4608;
				pPVar3 = pPVar2._CurrentRoom_k__BackingField;
				if (pPVar3 == null) {
					pSVar5 = null;
					uVar1 = (uint)values.Length;
				}
				else {
					pSVar5 = pPVar3.ToString();
					uVar1 = (uint)values.Length;
				}
				if (2 < uVar1) {
					values[2] = pSVar5;
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = "). ";
						pPVar2 = this.client;
						if (pPVar2 == null) goto label_057c4608;
						pPVar4 = pPVar2._CurrentLobby_k__BackingField;
						if (pPVar4 == null) {
							pSVar5 = null;
							uVar1 = (uint)values.Length;
						}
						else {
							pSVar5 = pPVar4.ToString();
							uVar1 = (uint)values.Length;
						}
						if (4 < uVar1) {
							values[4] = pSVar5;
							if (5 < (uint)values.Length) {
								values[5] = " GameServer:";
								pPVar2 = this.client;
								if (pPVar2 == null) goto label_057c4608;
								if (6 < (uint)values.Length) {
									values[6] = pPVar2._GameServerAddress_k__BackingField;
									pSVar5 = String.Concat(values);
									Debug.Log((object)pSVar5);
									return;
								}
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000211")]
	[Address(RVA = "0x56C4610", Offset = "0x56C3610", VA = "0x56C4610", Slot = "16")]
	public void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnLeftRoom): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnLeftRoom().");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000212")]
	[Address(RVA = "0x56C4690", Offset = "0x56C3690", VA = "0x56C4690", Slot = "6")]
	public void OnDisconnected(DisconnectCause cause)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnDisconnected): 1 lines keep C-only constructs
		String pSVar1;
		String str2;
		MethodInfo pMVar2;
		Enum SStack_30;

		MonoBehaviour.CancelInvoke((MonoBehaviour)this, "LogStats");
		pMVar2 = (MethodInfo *)"TrackValues";
		MonoBehaviour.CancelInvoke((MonoBehaviour)this, "TrackValues");
		pSVar1 = this.GetFormattedTimestamp();
		SStack_30.klass = (Enum)typeof(DisconnectCause);
		SStack_30.monitor = (IntPtr)0xffffffffffffffff;
		str2 = SStack_30.ToString();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnDisconnected(", str2, ").");
		Debug.Log((object)pSVar1);
		this.LogBasics();
		this.LogStats();
		return;
	}

	[Token(Token = "0x6000213")]
	[Address(RVA = "0x56C47E0", Offset = "0x56C37E0", VA = "0x56C47E0", Slot = "7")]
	public void OnRegionListReceived(RegionHandler regionHandler)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnRegionListReceived): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnRegionListReceived(regionHandler).");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000214")]
	[Address(RVA = "0x56C4860", Offset = "0x56C3860", VA = "0x56C4860", Slot = "24")]
	public void OnRoomListUpdate(List<RoomInfo> roomList)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnRoomListUpdate): 1 lines keep C-only constructs
		String pSVar1;
		String str2;
		int iStack_14;

		if (Il2CppMethodInitialized_07544b9e == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RoomInfo_get_Count) ;
			Il2CppMethodInitialized_07544b9e = true;
		}
		pSVar1 = this.GetFormattedTimestamp();
		if (roomList == null) {
			throw new NullReferenceException();
		}
		str2 = iStack_14.ToString();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnRoomListUpdate(roomList). roomList.Count: ", str2);
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000215")]
	[Address(RVA = "0x56C4910", Offset = "0x56C3910", VA = "0x56C4910", Slot = "17")]
	public void OnPlayerEnteredRoom(Player newPlayer)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnPlayerEnteredRoom): clean
		String str0;
		String str2;
		String pSVar1;

		str0 = this.GetFormattedTimestamp();
		pSVar1 = " SupportLogger OnPlayerEnteredRoom(";
		if (newPlayer == null) {
			str2 = null;
		}
		else {
			str2 = newPlayer.ToString();
		}
		pSVar1 = String.Concat(str0, pSVar1, str2, ").");
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000216")]
	[Address(RVA = "0x56C49D0", Offset = "0x56C39D0", VA = "0x56C49D0", Slot = "18")]
	public void OnPlayerLeftRoom(Player otherPlayer)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnPlayerLeftRoom): clean
		String str0;
		String str2;
		String pSVar1;

		str0 = this.GetFormattedTimestamp();
		pSVar1 = " SupportLogger OnPlayerLeftRoom(";
		if (otherPlayer == null) {
			str2 = null;
		}
		else {
			str2 = otherPlayer.ToString();
		}
		pSVar1 = String.Concat(str0, pSVar1, str2, ").");
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000217")]
	[Address(RVA = "0x56C4A90", Offset = "0x56C3A90", VA = "0x56C4A90", Slot = "19")]
	public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnRoomPropertiesUpdate): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnRoomPropertiesUpdate(propertiesThatChanged).");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000218")]
	[Address(RVA = "0x56C4B10", Offset = "0x56C3B10", VA = "0x56C4B10", Slot = "20")]
	public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnPlayerPropertiesUpdate): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnPlayerPropertiesUpdate(targetPlayer,changedProps).");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000219")]
	[Address(RVA = "0x56C4B90", Offset = "0x56C3B90", VA = "0x56C4B90", Slot = "21")]
	public void OnMasterClientSwitched(Player newMasterClient)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnMasterClientSwitched): clean
		String str0;
		String str2;
		String pSVar1;

		str0 = this.GetFormattedTimestamp();
		pSVar1 = " SupportLogger OnMasterClientSwitched(";
		if (newMasterClient == null) {
			str2 = null;
		}
		else {
			str2 = newMasterClient.ToString();
		}
		pSVar1 = String.Concat(str0, pSVar1, str2, ").");
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x600021A")]
	[Address(RVA = "0x56C4C50", Offset = "0x56C3C50", VA = "0x56C4C50", Slot = "8")]
	public void OnCustomAuthenticationResponse(Dictionary<string, object> data)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnCustomAuthenticationResponse): clean
		String pSVar1;
		String str2;

		pSVar1 = this.GetFormattedTimestamp();
		str2 = Extensions.ToStringFull((IDictionary)data);
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnCustomAuthenticationResponse(", str2, ").");
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x600021B")]
	[Address(RVA = "0x56C4D20", Offset = "0x56C3D20", VA = "0x56C4D20", Slot = "9")]
	public void OnCustomAuthenticationFailed(string debugMessage)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnCustomAuthenticationFailed): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnCustomAuthenticationFailed(", debugMessage, ").");
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x600021C")]
	[Address(RVA = "0x56C4DC0", Offset = "0x56C3DC0", VA = "0x56C4DC0", Slot = "25")]
	public void OnLobbyStatisticsUpdate(List<TypedLobbyInfo> lobbyStatistics)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnLobbyStatisticsUpdate): clean
		String pSVar1;

		pSVar1 = this.GetFormattedTimestamp();
		pSVar1 = String.Concat(pSVar1, " SupportLogger OnLobbyStatisticsUpdate(lobbyStatistics).");
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x600021D")]
	[Address(RVA = "0x56C4E40", Offset = "0x56C3E40", VA = "0x56C4E40", Slot = "26")]
	public void OnErrorInfo(ErrorInfo errorInfo)
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$OnErrorInfo): clean
		String message;

		if (errorInfo == null) {
			throw new NullReferenceException();
		}
		message = errorInfo.ToString();
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.LogError((object)message);
			return;
		}
		Debug.LogError((object)message);
		return;
	}

	[Token(Token = "0x600021E")]
	[Address(RVA = "0x56C4EB0", Offset = "0x56C3EB0", VA = "0x56C4EB0")]
	public SupportLogger()
	{
		// Lifted from source/cpp/Photon/Realtime/SupportLogger.c (Photon.Realtime.SupportLogger$$.ctor): clean
		this.LogTrafficStats = true;
		base();
		return;
	}
}
