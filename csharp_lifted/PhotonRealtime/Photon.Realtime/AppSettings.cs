// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.AppSettings
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/AppSettings.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/AppSettings.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Serializable]
[Token(Token = "0x2000002")]
public class AppSettings
{
	[Token(Token = "0x4000001")]
	[FieldOffset(Offset = "0x10")]
	public string AppIdRealtime;

	[Token(Token = "0x4000002")]
	[FieldOffset(Offset = "0x18")]
	public string AppIdFusion;

	[Token(Token = "0x4000003")]
	[FieldOffset(Offset = "0x20")]
	public string AppIdChat;

	[Token(Token = "0x4000004")]
	[FieldOffset(Offset = "0x28")]
	public string AppIdVoice;

	[Token(Token = "0x4000005")]
	[FieldOffset(Offset = "0x30")]
	public string AppVersion;

	[Token(Token = "0x4000006")]
	[FieldOffset(Offset = "0x38")]
	public bool UseNameServer;

	[Token(Token = "0x4000007")]
	[FieldOffset(Offset = "0x40")]
	public string FixedRegion;

	[NonSerialized]
	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0x48")]
	public string BestRegionSummaryFromStorage;

	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0x50")]
	public string Server;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x58")]
	public int Port;

	[Token(Token = "0x400000B")]
	[FieldOffset(Offset = "0x60")]
	public string ProxyServer;

	[Token(Token = "0x400000C")]
	[FieldOffset(Offset = "0x68")]
	public ConnectionProtocol Protocol;

	[Token(Token = "0x400000D")]
	[FieldOffset(Offset = "0x69")]
	public bool EnableProtocolFallback;

	[Token(Token = "0x400000E")]
	[FieldOffset(Offset = "0x6C")]
	public AuthModeOption AuthMode;

	[Token(Token = "0x400000F")]
	[FieldOffset(Offset = "0x70")]
	public bool EnableLobbyStatistics;

	[Token(Token = "0x4000010")]
	[FieldOffset(Offset = "0x71")]
	public DebugLevel NetworkLogging;

	[Token(Token = "0x17000001")]
	public bool IsMasterServerAddress
	{
		[Token(Token = "0x6000001")]
		[Address(RVA = "0x56A61F0", Offset = "0x56A51F0", VA = "0x56A61F0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$get_IsMasterServerAddress): clean
			return this.UseNameServer == false;
		}
	}

	[Token(Token = "0x17000002")]
	public bool IsBestRegion
	{
		[Token(Token = "0x6000002")]
		[Address(RVA = "0x56A6200", Offset = "0x56A5200", VA = "0x56A6200")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$get_IsBestRegion): clean
			bool bVar1;

			if (this.UseNameServer == false) {
				return false;
			}
			return bVar1;
		}
	}

	[Token(Token = "0x17000003")]
	public bool IsDefaultNameServer
	{
		[Token(Token = "0x6000003")]
		[Address(RVA = "0x56A6220", Offset = "0x56A5220", VA = "0x56A6220")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$get_IsDefaultNameServer): clean
			bool bVar1;

			if (this.UseNameServer == false) {
				return false;
			}
			return bVar1;
		}
	}

	[Token(Token = "0x17000004")]
	public bool IsDefaultPort
	{
		[Token(Token = "0x6000004")]
		[Address(RVA = "0x56A6240", Offset = "0x56A5240", VA = "0x56A6240")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$get_IsDefaultPort): clean
			return this.Port < 1;
		}
	}

	[Token(Token = "0x6000005")]
	[Address(RVA = "0x56A6250", Offset = "0x56A5250", VA = "0x56A6250")]
	public string ToStringFull()
	{
		// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$ToStringFull): 18 lines keep C-only constructs
		bool bVar1;
		ulong in_RAX;
		Object[] args;
		object pIVar2;
		String pSVar3;
		object pIVar4;
		String pSVar5;
		ulong uStack_38;

		uStack_38 = in_RAX;
		args = (Object[])new object[0xc];
		bVar1 = String.IsNullOrEmpty(this.AppIdRealtime);
		pSVar5 = "appId {0}{1}{2}{3}use ns: {4}, reg: {5}, {9}, {6}{7}{8}auth: {10}";
		if (bVar1) {
			pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
		}
		else {
			pSVar3 = this.AppIdRealtime;
			bVar1 = String.IsNullOrEmpty(pSVar3);
			if (!bVar1) {
				if (pSVar3 == null) goto label_057a6ada;
				if (7 < pSVar3._stringLength) {
					pSVar3 = pSVar3.Substring(0, 8);
					pSVar3 = String.Concat(pSVar3, "***");
				}
			}
			pSVar3 = String.Concat("Realtime/PUN: ", pSVar3, ", ");
		}
		if (args == null) {
	label_057a6ada: ;
			throw new NullReferenceException();
		}
		if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) {
	label_057a6acb: ;
			pIVar2 = new ArrayTypeMismatchException();
			throw pIVar2;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar3;
			bVar1 = String.IsNullOrEmpty(this.AppIdFusion);
			if (bVar1) {
				pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
			}
			else {
				pSVar3 = this.AppIdFusion;
				bVar1 = String.IsNullOrEmpty(pSVar3);
				if (!bVar1) {
					if (pSVar3 == null) goto label_057a6ada;
					if (7 < pSVar3._stringLength) {
						pSVar3 = pSVar3.Substring(0, 8);
						pSVar3 = String.Concat(pSVar3, "***");
					}
				}
				pSVar3 = String.Concat("Fusion: ", pSVar3, ", ");
			}
			if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)pSVar3;
				bVar1 = String.IsNullOrEmpty(this.AppIdChat);
				if (bVar1) {
					pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
				}
				else {
					pSVar3 = this.AppIdChat;
					bVar1 = String.IsNullOrEmpty(pSVar3);
					if (!bVar1) {
						if (pSVar3 == null) goto label_057a6ada;
						if (7 < pSVar3._stringLength) {
							pSVar3 = pSVar3.Substring(0, 8);
							pSVar3 = String.Concat(pSVar3, "***");
						}
					}
					pSVar3 = String.Concat("Chat: ", pSVar3, ", ");
				}
				if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
				if (2 < (uint)args.Length) {
					args[2] = (object)pSVar3;
					bVar1 = String.IsNullOrEmpty(this.AppIdVoice);
					if (bVar1) {
						pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
					}
					else {
						pSVar3 = this.AppIdVoice;
						bVar1 = String.IsNullOrEmpty(pSVar3);
						if (!bVar1) {
							if (pSVar3 == null) goto label_057a6ada;
							if (7 < pSVar3._stringLength) {
								pSVar3 = pSVar3.Substring(0, 8);
								pSVar3 = String.Concat(pSVar3, "***");
							}
						}
						pSVar3 = String.Concat("Voice: ", pSVar3, ", ");
					}
					if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
					if ((args.Length & 0xfffffffc) != 0) {
						args[3] = (object)pSVar3;
						bVar1 = String.IsNullOrEmpty(this.AppVersion);
						if (bVar1) {
							pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
						}
						else {
							pSVar3 = String.Concat("AppVersion: ", this.AppVersion, ", ");
						}
						if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class) , pIVar2 == null)) goto label_057a6acb;
						if (4 < (uint)args.Length) {
							args[4] = (object)pSVar3;
							pSVar3 = (this.UseNameServer).ToString();
							pSVar3 = String.Concat("UseNameServer: ", pSVar3, ", ");
							if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
							if (5 < (uint)args.Length) {
								args[5] = (object)pSVar3;
								pSVar3 = String.Concat("Fixed Region: ", this.FixedRegion, ", ");
								if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
								if (6 < (uint)args.Length) {
									args[6] = (object)pSVar3;
									bVar1 = String.IsNullOrEmpty(this.Server);
									if (bVar1) {
										pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
									}
									else {
										pSVar3 = String.Concat("Server: ", this.Server, ", ");
									}
									if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
									if ((args.Length & 0xfffffff8) != 0) {
										args[7] = (object)pSVar3;
										if (this.Port < 1) {
											pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
										}
										else {
											pSVar3 = (this.Port).ToString();
											pSVar3 = String.Concat("Port: ", pSVar3, ", ");
										}
										if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
										if (8 < (uint)args.Length) {
											args[8] = (object)pSVar3;
											bVar1 = String.IsNullOrEmpty(this.ProxyServer);
											if (bVar1) {
												pSVar3 = (String)**(ulong*)(g_data_07556758 + 0xb8);
											}
											else {
												pSVar3 = String.Concat("Proxy: ", this.ProxyServer, ", ");
											}
											if ((pSVar3 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057a6acb;
											if (9 < (uint)args.Length) {
												args[9] = (object)pSVar3;
												uStack_38._0_4_ = CONCAT13(this.Protocol, (undefined3)uStack_38);
												pIVar2 = (object)(((long)&uStack_38 + 3));
												if ((pIVar2 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057a6acb;
												if (10 < (uint)args.Length) {
													args[10] = pIVar2;
													uStack_38 = CONCAT44(this.AuthMode, (undefined4)uStack_38);
													pIVar2 = (object)(((long)&uStack_38 + 4));
													if ((pIVar2 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057a6acb;
													if (0xb < (uint)args.Length) {
														args[0xb] = pIVar2;
														pSVar5 = String.Format(pSVar5, args);
														return pSVar5;
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000006")]
	[Address(RVA = "0x56A6B50", Offset = "0x56A5B50", VA = "0x56A6B50")]
	public static bool IsAppId(string val)
	{
		// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$IsAppId): clean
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

	[Token(Token = "0x6000007")]
	[Address(RVA = "0x56A6AE0", Offset = "0x56A5AE0", VA = "0x56A6AE0")]
	private string HideAppId(string appId)
	{
		// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$HideAppId): clean
		bool bVar1;
		String pSVar2;

		bVar1 = String.IsNullOrEmpty(appId);
		if (!bVar1) {
			if (appId == null) {
				throw new NullReferenceException();
			}
			if (7 < appId._stringLength) {
				pSVar2 = appId.Substring(0, 8);
				pSVar2 = String.Concat(pSVar2, "***");
				return pSVar2;
			}
		}
		return appId;
	}

	[Token(Token = "0x6000008")]
	[Address(RVA = "0x56A6BF0", Offset = "0x56A5BF0", VA = "0x56A6BF0")]
	public AppSettings CopyTo(AppSettings d)
	{
		// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$CopyTo): clean
		if (d == null) {
			throw new NullReferenceException();
		}
		d.AppIdRealtime = this.AppIdRealtime;
		d.AppIdFusion = this.AppIdFusion;
		d.AppIdChat = this.AppIdChat;
		d.AppIdVoice = this.AppIdVoice;
		d.AppVersion = this.AppVersion;
		d.UseNameServer = this.UseNameServer;
		d.FixedRegion = this.FixedRegion;
		d.BestRegionSummaryFromStorage = this.BestRegionSummaryFromStorage;
		d.Server = this.Server;
		d.Port = this.Port;
		d.ProxyServer = this.ProxyServer;
		d.Protocol = this.Protocol;
		d.AuthMode = this.AuthMode;
		d.EnableLobbyStatistics = this.EnableLobbyStatistics;
		d.NetworkLogging = this.NetworkLogging;
		d.EnableProtocolFallback = this.EnableProtocolFallback;
		return d;
	}

	[Token(Token = "0x6000009")]
	[Address(RVA = "0x56A6CF0", Offset = "0x56A5CF0", VA = "0x56A6CF0")]
	public AppSettings()
	{
		// Lifted from source/cpp/Photon/Realtime/AppSettings.c (Photon.Realtime.AppSettings$$.ctor): clean
		this.UseNameServer = true;
		this.EnableProtocolFallback = true;
		this.NetworkLogging = 1;
		base();
		return;
	}
}
