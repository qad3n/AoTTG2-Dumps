// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.ServerSettings
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/ServerSettings.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/ServerSettings.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Pun;

[Serializable]
[Token(Token = "0x2000024")]
[HelpURL("https://doc.photonengine.com/en-us/pun/v2/getting-started/initial-setup")]
public class ServerSettings : ScriptableObject
{
	[Token(Token = "0x40000CD")]
	[FieldOffset(Offset = "0x18")]
	[Tooltip("Core Photon Server/Cloud settings.")]
	public AppSettings AppSettings;

	[Token(Token = "0x40000CE")]
	[FieldOffset(Offset = "0x20")]
	[Tooltip("Developer build override for Best Region.")]
	public string DevRegion;

	[Token(Token = "0x40000CF")]
	[FieldOffset(Offset = "0x28")]
	[Tooltip("Log output by PUN.")]
	public PunLogLevel PunLogging;

	[Token(Token = "0x40000D0")]
	[FieldOffset(Offset = "0x2C")]
	[Tooltip("Logs additional info for debugging.")]
	public bool EnableSupportLogger;

	[Token(Token = "0x40000D1")]
	[FieldOffset(Offset = "0x2D")]
	[Tooltip("Enables apps to keep the connection without focus.")]
	public bool RunInBackground;

	[Token(Token = "0x40000D2")]
	[FieldOffset(Offset = "0x2E")]
	[Tooltip("Simulates an online connection.\nPUN can be used as usual.")]
	public bool StartInOfflineMode;

	[Token(Token = "0x40000D3")]
	[FieldOffset(Offset = "0x30")]
	[Tooltip("RPC name list.\nUsed as shortcut when sending calls.")]
	public List<string> RpcList;

	[Token(Token = "0x17000047")]
	public static string BestRegionSummaryInPreferences
	{
		[Token(Token = "0x6000181")]
		[Address(RVA = "0x56F9900", Offset = "0x56F8900", VA = "0x56F9900")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/ServerSettings.c (Photon.Pun.ServerSettings$$get_BestRegionSummaryInPreferences): clean
			uint uVar1;
			String pSVar2;

			if (Il2CppMethodInitialized_07544d60 == false) {
				Il2CppMethodInitialized_07544d60 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return pSVar2;
			}
			return pSVar2;
		}
	}

	[Token(Token = "0x600017F")]
	[Address(RVA = "0x56F97E0", Offset = "0x56F87E0", VA = "0x56F97E0")]
	public void UseCloud(string cloudAppid, string code = "")
	{
		// Lifted from source/cpp/Photon/Pun/ServerSettings.c (Photon.Pun.ServerSettings$$UseCloud): clean
		AppSettings pPVar1;
		bool bVar2;

		pPVar1 = this.AppSettings;
		if (pPVar1 != null) {
			pPVar1.AppIdRealtime = cloudAppid;
			pPVar1 = this.AppSettings;
			if (pPVar1 != null) {
				pPVar1.Server = null;
				pPVar1 = this.AppSettings;
				bVar2 = String.IsNullOrEmpty(code);
				if (pPVar1 != null) {
					if (bVar2) {
						code = null;
					}
					pPVar1.FixedRegion = code;
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000180")]
	[Address(RVA = "0x56F9860", Offset = "0x56F8860", VA = "0x56F9860")]
	public static bool IsAppId(string val)
	{
		// Lifted from source/cpp/Photon/Pun/ServerSettings.c (Photon.Pun.ServerSettings$$IsAppId): clean
		Guid local_18;

		local_18._a = 0;
		local_18._b = 0;
		local_18._c = 0;
		local_18._d = 0;
		local_18._e = 0;
		local_18._f = 0;
		local_18._g = 0;
		local_18._h = 0;
		local_18._i = 0;
		local_18._j = 0;
		local_18._k = 0;
		local_18 = new Guid(val);
		return true;
	}

	[Token(Token = "0x6000182")]
	[Address(RVA = "0x56F9960", Offset = "0x56F8960", VA = "0x56F9960")]
	public static void ResetBestRegionCodeInPreferences()
	{
		// Lifted from source/cpp/Photon/Pun/ServerSettings.c (Photon.Pun.ServerSettings$$ResetBestRegionCodeInPreferences): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544d61 == false) {
			Il2CppMethodInitialized_07544d61 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			PhotonNetwork.BestRegionSummaryInPreferences = null;
			return;
		}
		PhotonNetwork.BestRegionSummaryInPreferences = null;
		return;
	}

	[Token(Token = "0x6000183")]
	[Address(RVA = "0x56F99C0", Offset = "0x56F89C0", VA = "0x56F99C0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Pun/ServerSettings.c (Photon.Pun.ServerSettings$$ToString): clean
		AppSettings __this_00;
		String pSVar1;

		__this_00 = this.AppSettings;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pSVar1 = __this_00.ToStringFull();
		pSVar1 = String.Concat("ServerSettings: ", pSVar1);
		return pSVar1;
	}

	[Token(Token = "0x6000184")]
	[Address(RVA = "0x56F9A10", Offset = "0x56F8A10", VA = "0x56F9A10")]
	public ServerSettings()
	{
		// Lifted from source/cpp/Photon/Pun/ServerSettings.c (Photon.Pun.ServerSettings$$.ctor): clean
		List<string> __this_00;

		this.RunInBackground = true;
		__this_00 = new List<string>();
		this.RpcList = __this_00;
		base();
		return;
	}
}
