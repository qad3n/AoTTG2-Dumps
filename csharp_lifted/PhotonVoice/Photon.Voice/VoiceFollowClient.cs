// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.VoiceFollowClient
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/VoiceFollowClient.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceFollowClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;
using Photon.Voice.Unity;

namespace Photon.Voice;

[Token(Token = "0x2000003")]
public abstract class VoiceFollowClient : VoiceConnection
{
	[Token(Token = "0x4000005")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC4")]
	public bool AutoConnectAndJoin;

	[Token(Token = "0x4000006")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC5")]
	private bool manualDisconnect;

	[Token(Token = "0x4000007")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC6")]
	private bool errAuthOrJoin;

	[Token(Token = "0x17000002")]
	protected abstract bool LeaderInRoom
	{
		[Token(Token = "0x6000006")]
		get;
	}

	[Token(Token = "0x17000003")]
	protected abstract bool LeaderOfflineMode
	{
		[Token(Token = "0x6000007")]
		get;
	}

	[Token(Token = "0x6000008")]
	protected abstract string GetVoiceRoomName();

	[Token(Token = "0x6000009")]
	protected abstract bool ConnectVoice();

	[Token(Token = "0x600000A")]
	[Address(RVA = "0x5725240", Offset = "0x5724240", VA = "0x5725240")]
	public bool ConnectAndJoinRoom()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$ConnectAndJoinRoom): 21 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		MethodInfo pMVar3;
		sbyte cVar4;
		Il2CppClass pIVar5;
		VirtualInvokeData pVVar6;
		VoiceComponentImpl.LoggerImpl pPVar7;
		ulong uVar8;
		Il2CppRuntimeInterfaceOffsetPair pIVar9;
		long lVar10;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar11;
		String pSVar12;

		cVar4 = this.unknown();
		pMVar3 = MethodInfo_System_Array_Empty_object;
		if (cVar4 == false) {
			pPVar2 = this.voiceComponentImpl;
			if (pPVar2 == null) goto label_0582553a;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar5 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) != 0) goto label_05825300;
	label_058253b6: ;
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				if ((pIVar5._2).cctor_finished_or_no_cctor != 0) goto label_0582530d;
	label_058253cb: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			else {
				pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) == 0) goto label_058253b6;
	label_05825300: ;
				if ((pIVar5._2).cctor_finished_or_no_cctor == 0) goto label_058253cb;
	label_0582530d: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			pSVar12 = "Cannot connect and join if Leader is not joined.";
			if ((bVar1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				pSVar12 = "Cannot connect and join if Leader is not joined.";
			}
			"Cannot connect and join if Leader is not joined." = pSVar12;
			if (obj == null) goto label_0582553a;
			uVar11 = *(ulong)pIVar5.static_fields;
			pPVar7 = obj.klass;
			uVar8 = (ulong)(pPVar7._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar9 = (pPVar7._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(ILogger*)((long)&pIVar9.interfaceType + lVar10) == typeof(ILogger)) goto label_0582550b;
					lVar10 = lVar10 + 0x10;
				} while (uVar8 * 0x10 != lVar10);
			}
		}
		else {
			cVar4 = this.unknown();
			pMVar3 = MethodInfo_System_Array_Empty_object;
			if (cVar4 != false) {
				this.manualDisconnect = false;
				return true;
			}
			pPVar2 = this.voiceComponentImpl;
			if (pPVar2 == null) goto label_0582553a;
			obj = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar5 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) != 0) goto label_05825369;
	label_05825475: ;
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				if ((pIVar5._2).cctor_finished_or_no_cctor != 0) goto label_05825376;
	label_0582548a: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			else {
				pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) == 0) goto label_05825475;
	label_05825369: ;
				if ((pIVar5._2).cctor_finished_or_no_cctor == 0) goto label_0582548a;
	label_05825376: ;
				pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			pSVar12 = "Connecting to server failed.";
			if ((bVar1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				pSVar12 = "Connecting to server failed.";
			}
			"Connecting to server failed." = pSVar12;
			if (obj == null) {
	label_0582553a: ;
				throw new NullReferenceException();
			}
			uVar11 = *(ulong)pIVar5.static_fields;
			pPVar7 = obj.klass;
			uVar8 = (ulong)(pPVar7._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar9 = (pPVar7._1).interfaceOffsets;
				lVar10 = 0;
				do {
					if (*(ILogger*)((long)&pIVar9.interfaceType + lVar10) == typeof(ILogger)) goto label_0582550b;
					lVar10 = lVar10 + 0x10;
				} while (uVar8 * 0x10 != lVar10);
			}
		}
	label_0582551d: ;
		obj.get_logHandler(pSVar12, uVar11);
		return false;
	label_0582550b: ;
		pVVar6 = (VirtualInvokeData)&(&(pPVar7.vtable)._0_Equals)[*(int)((long)&pIVar9.offset + lVar10)].methodPtr;
		goto label_0582551d;
	}

	[Token(Token = "0x600000B")]
	[Address(RVA = "0x5725560", Offset = "0x5724560", VA = "0x5725560")]
	public void Disconnect()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$Disconnect): 9 lines keep C-only constructs
		byte bVar1;
		LoadBalancingTransport pPVar2;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar4;
		String pSVar6;
		MethodInfo pMVar7;
		bool bVar8;
		VirtualInvokeData pVVar9;
		Il2CppClass pIVar10;

		pPVar2 = this.client;
		if (pPVar2 == null) goto label_05825708;
		bVar8 = pPVar2.IsConnected;
		pMVar7 = MethodInfo_System_Array_Empty_object;
		if (bVar8) {
			this.manualDisconnect = true;
			pPVar2 = this.client;
			if (pPVar2 != null) {
				pPVar2.Disconnect(0x11);
				return;
			}
			goto label_05825708;
		}
		pPVar3 = this.voiceComponentImpl;
		if (pPVar3 == null) goto label_05825708;
		obj = pPVar3.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0582561b;
	label_058256c8: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_05825628;
	label_058256dd: ;
			pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_058256c8;
	label_0582561b: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_058256dd;
	label_05825628: ;
			pIVar10 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pSVar6 = "Cannot Disconnect if not connected.";
		}
		else {
			pSVar6 = "Cannot Disconnect if not connected.";
		}
		"Cannot Disconnect if not connected." = pSVar6;
		if (obj != null) {
			uVar4 = *(ulong)pIVar10.static_fields;
			pIVar10 = (Il2CppClass)obj.klass;
			obj.get_logHandler(pSVar6, uVar4, pVVar9.method);
			return;
		}
	label_05825708: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600000C")]
	[Address(RVA = "0x5725740", Offset = "0x5724740", VA = "0x5725740", Slot = "18")]
	protected virtual void Start()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$Start): clean
		this.manualDisconnect = false;
		return;
	}

	[Token(Token = "0x600000D")]
	[Address(RVA = "0x5725760", Offset = "0x5724760", VA = "0x5725760", Slot = "10")]
	protected override void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$OnDestroy): clean
		this.OnDestroy();
		return;
	}

	[Token(Token = "0x600000E")]
	[Address(RVA = "0x57258B0", Offset = "0x57248B0", VA = "0x57258B0", Slot = "13")]
	protected override void OnOperationResponseReceived(OperationResponse operationResponse)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$OnOperationResponseReceived): 31 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl pPVar3;
		String pSVar4;
		LoadBalancingTransport pPVar5;
		Il2CppRuntimeInterfaceOffsetPair pIVar6;
		object pIVar7;
		Il2CppClass pIVar8;
		object pIVar9;
		VirtualInvokeData pVVar10;
		object pIVar11;
		ulong uVar12;
		MethodInfo method_00;
		long lVar13;
		byte local_2f;
		short local_2e;
		short local_2c;
		short local_2a;

		if (operationResponse != null) {
			if (operationResponse.ReturnCode == 0) {
				return;
			}
			bVar1 = operationResponse.OperationCode;
			if (bVar1 == 0xe2) {
				pPVar2 = this.voiceComponentImpl;
				if (pPVar2 != null) {
					pPVar3 = pPVar2.logger;
					pIVar7 = new object[4];
					local_2c = operationResponse.ReturnCode;
					pIVar8 = (Il2CppClass)(object)local_2c;
					if (pIVar7 != null) {
						if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar7.klass._1).element_class), pIVar9 == null)) {
	label_05825e54: ;
							pIVar7 = new ArrayTypeMismatchException();
							throw pIVar7;
						}
						if (*(int)&pIVar7[1].monitor != 0) {
							pIVar7[2].klass = pIVar8;
							pSVar4 = operationResponse.DebugMessage;
							if ((pSVar4 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pSVar4, (pIVar7.klass._1).element_class), pIVar9 == null)) goto label_05825e54;
							if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
								pIVar7[2].monitor = pSVar4;
								pIVar8 = (Il2CppClass)this.unknown();
								if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar7.klass._1).element_class), pIVar9 == null)) goto label_05825e54;
								if (2 < *(uint)&pIVar7[1].monitor) {
									pIVar7[3].klass = pIVar8;
									pPVar5 = this.client;
									if (pPVar5 != null) {
										pSVar4 = pPVar5._CloudRegion_k__BackingField;
										if ((pSVar4 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pSVar4, (pIVar7.klass._1).element_class), pIVar9 == null)) goto label_05825e54;
										if (((ulong)pIVar7[1].monitor & 0xfffffffc) == 0) goto label_05825e4f;
										pIVar7[3].monitor = pSVar4;
										method_00 = (MethodInfo *)"Failed to join room. RoomName: '{2}' Region: {3} Error: {0}. Message: {1}.";
										if (pPVar3 != null) {
											pIVar8 = (Il2CppClass)pPVar3.klass;
											uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
											if (uVar12 != 0) {
												pIVar6 = (pIVar8._1).interfaceOffsets;
												lVar13 = 0;
												do {
													if (*(ILogger*)((long)&pIVar6.interfaceType + lVar13) == typeof(ILogger)) {
														pVVar10 = pIVar8.vtable + *(int)((long)&pIVar6.offset + lVar13);
														goto label_05825dcd;
													}
													lVar13 = lVar13 + 0x10;
												} while (uVar12 * 0x10 != lVar13);
											}
											pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath((object)pPVar3, typeof(ILogger), 0);
	label_05825dcd: ;
											(*pVVar10.methodPtr)((object)pPVar3,(String)method_00,pIVar7,pVVar10.method);
											this.manualDisconnect = true;
											this.errAuthOrJoin = true;
											this.Disconnect();
											return;
										}
									}
									goto label_05825e4a;
								}
							}
						}
	label_05825e4f: ;
						throw new IndexOutOfRangeException();
					}
				}
			}
			else {
				pPVar2 = this.voiceComponentImpl;
				if ((bVar1 & 0xfe) == 0xe6) {
					if (pPVar2 != null) {
						pPVar3 = pPVar2.logger;
						pIVar7 = new object[2];
						local_2a = operationResponse.ReturnCode;
						pIVar8 = (Il2CppClass)(object)local_2a;
						if (pIVar7 != null) {
							if ((pIVar8 == null) ||(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar7.klass._1).element_class), pIVar9 != null)) {
								if (*(int)&pIVar7[1].monitor != 0) {
									pIVar7[2].klass = pIVar8;
									pSVar4 = operationResponse.DebugMessage;
									if ((pSVar4 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pSVar4, (pIVar7.klass._1).element_class) , pIVar9 == null)) goto label_05825e54;
									if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
										pIVar7[2].monitor = pSVar4;
										pSVar4 = "Setting AutoConnectAndJoin to false because authentication failed. Error: {0}. Message: {1}.";
										if (pPVar3 != null) {
											pIVar8 = (Il2CppClass)pPVar3.klass;
											uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
											if (uVar12 != 0) {
												pIVar6 = (pIVar8._1).interfaceOffsets;
												lVar13 = 0;
												do {
													if (*(ILogger*)((long)&pIVar6.interfaceType + lVar13) == typeof(ILogger)) {
														pVVar10 = pIVar8.vtable + *(int)((long)&pIVar6.offset + lVar13);
														goto label_05825e02;
													}
													lVar13 = lVar13 + 0x10;
												} while (uVar12 * 0x10 != lVar13);
											}
											pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath((object)pPVar3, typeof(ILogger), 0);
	label_05825e02: ;
											(*pVVar10.methodPtr)((object)pPVar3,pSVar4,pIVar7,pVVar10.method);
											this.errAuthOrJoin = true;
											return;
										}
										goto label_05825e4a;
									}
								}
								goto label_05825e4f;
							}
							goto label_05825e54;
						}
					}
				}
				else if (pPVar2 != null) {
					pPVar3 = pPVar2.logger;
					pIVar7 = new object[3];
					local_2f = operationResponse.OperationCode;
					pIVar8 = (Il2CppClass)(object)local_2f;
					if (pIVar7 != null) {
						if ((pIVar8 == null) ||(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar7.klass._1).element_class), pIVar9 != null)) {
							if (*(int)&pIVar7[1].monitor != 0) {
								pIVar7[2].klass = pIVar8;
								local_2e = operationResponse.ReturnCode;
								pIVar9 = (object)local_2e;
								if ((pIVar9 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar9, (pIVar7.klass._1).element_class), pIVar11 == null)) goto label_05825e54;
								if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
									pIVar7[2].monitor = pIVar9;
									pIVar8 = (Il2CppClass)operationResponse.DebugMessage;
									if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar7.klass._1).element_class) , pIVar9 == null)) goto label_05825e54;
									if (2 < *(uint)&pIVar7[1].monitor) {
										pIVar7[3].klass = pIVar8;
										pSVar4 = "Operation {0} response error code {1} message {2}";
										if (pPVar3 != null) {
											pIVar8 = (Il2CppClass)pPVar3.klass;
											uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
											if (uVar12 != 0) {
												pIVar6 = (pIVar8._1).interfaceOffsets;
												lVar13 = 0;
												do {
													if (*(ILogger*)((long)&pIVar6.interfaceType + lVar13) == typeof(ILogger)) {
														pVVar10 = pIVar8.vtable + *(int)((long)&pIVar6.offset + lVar13);
														goto label_05825e2d;
													}
													lVar13 = lVar13 + 0x10;
												} while (uVar12 * 0x10 != lVar13);
											}
											pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath((object)pPVar3, typeof(ILogger), 0);
	label_05825e2d: ;
											(*pVVar10.methodPtr)((object)pPVar3,pSVar4,pIVar7,pVVar10.method);
											return;
										}
										goto label_05825e4a;
									}
								}
							}
							goto label_05825e4f;
						}
						goto label_05825e54;
					}
				}
			}
		}
	label_05825e4a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600000F")]
	[Address(RVA = "0x5725E70", Offset = "0x5724E70", VA = "0x5725E70")]
	protected void LeaderStateChanged(ClientState toState)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$LeaderStateChanged): 5 lines keep C-only constructs
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl obj;
		String fmt;
		ulong in_RAX;
		Object[] args;
		object pIVar4;
		object pIVar5;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pPVar1 = this.voiceComponentImpl;
		if (pPVar1 != null) {
			obj = pPVar1.logger;
			args = (Object[])new object[1];
			uStack_38 = CONCAT44(toState, (undefined4)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 4));
			if (args != null) {
				if (pIVar4 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class);
					if (pIVar5 == null) {
						pIVar4 = new ArrayTypeMismatchException();
						throw pIVar4;
					}
				}
				if ((int)args.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				args[0] = pIVar4;
				fmt = "OnLeaderStateChanged to {0}";
				if (obj != null) {
					obj.IsLogTypeAllowed(fmt, args);
					if (toState == 9) {
						this.errAuthOrJoin = false;
					}
					this.FollowLeader(toState);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000010")]
	[Address(RVA = "0x5726210", Offset = "0x5725210", VA = "0x5726210", Slot = "12")]
	protected override void OnVoiceStateChanged(ClientState fromState, ClientState toState)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$OnVoiceStateChanged): 2 lines keep C-only constructs
		int iVar1;
		LoadBalancingTransport pPVar2;
		VoiceComponentImpl pPVar3;
		VoiceComponentImpl.LoggerImpl obj;
		object pIVar6;
		String pSVar7;
		Object[] args;
		object pIVar8;
		int iStack_3c;
		int[] aiStack_38 = new int[2];

		this.OnVoiceStateChanged(fromState, toState);
		if (toState == 0xe) {
			if (this.manualDisconnect != false) {
				this.manualDisconnect = false;
				return;
			}
			pPVar2 = this.client;
			if (pPVar2 == null) goto label_058264ae;
			iVar1 = pPVar2._DisconnectedCause_k__BackingField;
			if (iVar1 == 8) {
				return;
			}
			if (iVar1 == 2) {
				aiStack_38[1] = 2;
				pIVar6 = (object)(aiStack_38 + 1);
				pSVar7 = String.Format("Voice Disconnected and will not immediately reconnect. Cause: {0}", pIVar6);
				Debug.LogWarning((object)pSVar7);
				return;
			}
		}
		pPVar3 = this.voiceComponentImpl;
		if (pPVar3 != null) {
			obj = pPVar3.logger;
			args = (Object[])new object[2];
			aiStack_38[0] = fromState;
			pIVar6 = (object)aiStack_38;
			if (args != null) {
				if ((pIVar6 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar8 == null)) {
	label_058264b8: ;
					pIVar6 = new ArrayTypeMismatchException();
					throw pIVar6;
				}
				if ((int)args.Length != 0) {
					args[0] = pIVar6;
					iStack_3c = toState;
					pIVar6 = (object)iStack_3c;
					if ((pIVar6 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar8 == null)) goto label_058264b8;
					if ((args.Length & 0xfffffffe) != 0) {
						args[1] = pIVar6;
						pSVar7 = "OnVoiceStateChanged  from {0} to {1}";
						if (obj != null) {
							obj.Log(pSVar7, args);
							this.FollowLeader(toState);
							return;
						}
						goto label_058264ae;
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
	label_058264ae: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000011")]
	[Address(RVA = "0x57268C0", Offset = "0x57258C0", VA = "0x57268C0")]
	private void ConnectOrJoinVoice()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$ConnectOrJoinVoice): 44 lines keep C-only constructs
		byte bVar1;
		int iVar2;
		LoadBalancingTransport pPVar3;
		VoiceComponentImpl pPVar4;
		ulong uVar5;
		MethodInfo pMVar6;
		sbyte cVar7;
		bool bVar8;
		ulong in_RAX;
		Object[] args;
		object pIVar9;
		object pIVar10;
		VirtualInvokeData pVVar11;
		Il2CppClass pIVar12;
		String pSVar13;
		VoiceComponentImpl.LoggerImpl pPVar14;
		ulong uVar15;
		Il2CppRuntimeInterfaceOffsetPair pIVar16;
		long lVar17;
		VoiceComponentImpl.LoggerImpl pPVar18;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pMVar6 = MethodInfo_System_Array_Empty_object;
		pPVar3 = this.client;
		if (pPVar3 == null) goto label_05826fff;
		iVar2 = pPVar3.state;
		if (iVar2 == 0) {
	label_0582696f: ;
			pPVar4 = this.voiceComponentImpl;
			if (pPVar4 == null) goto label_05826fff;
			pPVar18 = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_058269a8;
	label_05826b62: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_058269b5;
	label_05826b77: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05826b62;
	label_058269a8: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05826b77;
	label_058269b5: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar13 = "Leader joined room, now connecting Voice client";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar13 = "Leader joined room, now connecting Voice client";
			}
			"Leader joined room, now connecting Voice client" = pSVar13;
			if (pPVar18 == null) goto label_05826fff;
			uVar5 = *(ulong)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar18.klass;
			uVar15 = (ulong)(pIVar12._2).interface_offsets_count;
			pPVar18.get_logHandler(pSVar13, uVar5);
			cVar7 = this.unknown();
			pMVar6 = MethodInfo_System_Array_Empty_object;
			if (cVar7 != false) {
				return;
			}
			pPVar4 = this.voiceComponentImpl;
			if (pPVar4 == null) goto label_05826fff;
			pPVar18 = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05826c78;
	label_05826d92: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05826c85;
	label_05826da7: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05826d92;
	label_05826c78: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05826da7;
	label_05826c85: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar13 = "Connecting to server failed.";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar13 = "Connecting to server failed.";
			}
			"Connecting to server failed." = pSVar13;
			if (pPVar18 == null) {
	label_05826fff: ;
				throw new NullReferenceException();
			}
			pIVar9 = *(object*)pIVar12.static_fields;
			pPVar14 = pPVar18.klass;
			uVar15 = (ulong)(pPVar14._2).interface_offsets_count;
			if (uVar15 != 0) {
				pIVar16 = (pPVar14._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar16.interfaceType + lVar17) == typeof(ILogger)) goto label_05826f3b;
					lVar17 = lVar17 + 0x10;
				} while (uVar15 * 0x10 != lVar17);
			}
		}
		else {
			if (iVar2 != 0xf) {
				if (iVar2 != 0xe) {
					pPVar4 = this.voiceComponentImpl;
					if (pPVar4 != null) {
						pPVar18 = pPVar4.logger;
						args = (Object[])new object[1];
						pPVar3 = this.client;
						if (pPVar3 != null) {
							uStack_38 = CONCAT44(pPVar3.state, (undefined4)uStack_38);
							pIVar9 = (object)(((long)&uStack_38 + 4));
							if (args != null) {
								if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) {
									pIVar9 = new ArrayTypeMismatchException();
									throw pIVar9;
								}
								if ((int)args.Length == 0) {
									throw new IndexOutOfRangeException();
								}
								args[0] = pIVar9;
								pSVar13 = "Leader joined room, Voice client is busy ({0}). Is this expected?";
								if (pPVar18 != null) {
									pIVar12 = (Il2CppClass)pPVar18.klass;
									uVar15 = (ulong)(pIVar12._2).interface_offsets_count;
									pPVar18.get_logHandler(pSVar13, args);
									return;
								}
							}
						}
					}
					goto label_05826fff;
				}
				goto label_0582696f;
			}
			pPVar4 = this.voiceComponentImpl;
			if (pPVar4 == null) goto label_05826fff;
			pPVar18 = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05826a11;
	label_05826cc5: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05826a1e;
	label_05826cda: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05826cc5;
	label_05826a11: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05826cda;
	label_05826a1e: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar13 = "Leader joined room, now joining Voice room";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar13 = "Leader joined room, now joining Voice room";
			}
			"Leader joined room, now joining Voice room" = pSVar13;
			if (pPVar18 == null) goto label_05826fff;
			uVar5 = *(ulong)pIVar12.static_fields;
			pIVar12 = (Il2CppClass)pPVar18.klass;
			uVar15 = (ulong)(pIVar12._2).interface_offsets_count;
			pPVar18.get_logHandler(pSVar13, uVar5);
			pSVar13 = (String)this.unknown();
			bVar8 = this.JoinVoiceRoom(pSVar13);
			pMVar6 = MethodInfo_System_Array_Empty_object;
			if (bVar8) {
				return;
			}
			pPVar4 = this.voiceComponentImpl;
			if (pPVar4 == null) goto label_05826fff;
			pPVar18 = pPVar4.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05826eb8;
	label_05826fbf: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05826ec5;
	label_05826fd4: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05826fbf;
	label_05826eb8: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05826fd4;
	label_05826ec5: ;
				pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			pSVar13 = "Joining a voice room failed.";
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				pSVar13 = "Joining a voice room failed.";
			}
			"Joining a voice room failed." = pSVar13;
			if (pPVar18 == null) goto label_05826fff;
			pIVar9 = *(object*)pIVar12.static_fields;
			pPVar14 = pPVar18.klass;
			uVar15 = (ulong)(pPVar14._2).interface_offsets_count;
			if (uVar15 != 0) {
				pIVar16 = (pPVar14._1).interfaceOffsets;
				lVar17 = 0;
				do {
					if (*(ILogger*)((long)&pIVar16.interfaceType + lVar17) == typeof(ILogger)) goto label_05826f3b;
					lVar17 = lVar17 + 0x10;
				} while (uVar15 * 0x10 != lVar17);
			}
		}
	label_05826f4d: ;
		pPVar18.get_logHandler(pSVar13, pIVar9);
		return;
	label_05826f3b: ;
		pVVar11 = (VirtualInvokeData)&(&(pPVar14.vtable)._0_Equals)[*(int)((long)&pIVar16.offset + lVar17)].methodPtr;
		goto label_05826f4d;
	}

	[Token(Token = "0x6000012")]
	[Address(RVA = "0x5727040", Offset = "0x5726040", VA = "0x5727040")]
	public bool JoinRoom(string roomName, [Optional] string[] expectedUsers, [Optional] string password, [Optional] string hash, [Optional] string sessionID)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$JoinRoom): clean
		LoadBalancingTransport __this_00;
		bool bVar1;
		EnterRoomParams __this_01;

		bVar1 = String.IsNullOrEmpty(roomName);
		if (bVar1) {
			Debug.LogError((Il2CppObject *)"JoinRoom failed. A roomname is required. If you don't know one, how will you join?");
			return false;
		}
		__this_01 = new EnterRoomParams();
		if (__this_01 != null) {
			__this_01.RoomName = roomName;
			__this_01.ExpectedUsers = expectedUsers;
			__this_01.Password = password;
			__this_01.Hash = hash;
			__this_01.SessionID = sessionID;
			__this_00 = this.client;
			if (__this_00 != null) {
				bVar1 = __this_00.OpJoinRoom(__this_01);
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000013")]
	[Address(RVA = "0x5727180", Offset = "0x5726180", VA = "0x5727180")]
	public bool CreateRoom(string roomName, [Optional] RoomOptions roomOptions, [Optional] TypedLobby typedLobby, [Optional] string[] expectedUsers, [Optional] string hash, [Optional] string sessionID)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$CreateRoom): clean
		LoadBalancingTransport __this_00;
		bool bVar1;
		EnterRoomParams __this_01;

		__this_01 = new EnterRoomParams();
		if (__this_01 != null) {
			__this_01.RoomName = roomName;
			__this_01.RoomOptions = roomOptions;
			__this_01.Lobby = typedLobby;
			__this_01.ExpectedUsers = expectedUsers;
			__this_01.Hash = hash;
			__this_01.SessionID = sessionID;
			__this_00 = this.client;
			if (__this_00 != null) {
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000014")]
	[Address(RVA = "0x5727280", Offset = "0x5726280", VA = "0x5727280", Slot = "19")]
	protected virtual bool JoinVoiceRoom(string voiceRoomName)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$JoinVoiceRoom): 9 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		LoadBalancingTransport pPVar3;
		ulong uVar4;
		MethodInfo pMVar6;
		bool bVar7;
		EnterRoomParams __this_00;
		RoomOptions __this_01;
		String[] values;
		String pSVar8;
		Il2CppClass pIVar9;

		bVar7 = String.IsNullOrEmpty(voiceRoomName);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if (!bVar7) {
			__this_00 = new EnterRoomParams();
			__this_01 = new RoomOptions();
			if (__this_01 != null) {
				__this_01.isVisible = false;
				__this_01.PlayerTtl = 2000;
				if (__this_00 != null) {
					__this_00.RoomOptions = __this_01;
					__this_00.RoomName = voiceRoomName;
					values = (String[])new string[5];
					if (values != null) {
						if ((int)values.Length != 0) {
							values[0] = "Calling OpJoinOrCreateRoom for room name '";
							if ((values.Length & 0xfffffffe) != 0) {
								values[1] = voiceRoomName;
								if (2 < (uint)values.Length) {
									values[2] = "' region ";
									pPVar3 = this.client;
									if (pPVar3 == null) goto label_0582760a;
									if ((values.Length & 0xfffffffc) != 0) {
										values[3] = pPVar3._CloudRegion_k__BackingField;
										if (4 < (uint)values.Length) {
											values[4] = ".";
											pSVar8 = String.Concat(values);
											Debug.Log((object)pSVar8);
											pPVar3 = this.client;
											if (pPVar3 != null) {
												bVar7 = pPVar3.OpJoinOrCreateRoom(__this_00);
												return bVar7;
											}
											goto label_0582760a;
										}
									}
								}
							}
						}
						throw new IndexOutOfRangeException();
					}
				}
			}
			goto label_0582760a;
		}
		pPVar2 = this.voiceComponentImpl;
		if (pPVar2 == null) goto label_0582760a;
		obj = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_05827544;
	label_0582735d: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0582736a;
	label_05827559: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0582735d;
	label_05827544: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05827559;
	label_0582736a: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		pSVar8 = "Voice room name is null or empty.";
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar8 = "Voice room name is null or empty.";
		}
		"Voice room name is null or empty." = pSVar8;
		if (obj != null) {
			uVar4 = *(ulong)pIVar9.static_fields;
			pIVar9 = (Il2CppClass)obj.klass;
			obj.get_logHandler(pSVar8, uVar4);
			return false;
		}
	label_0582760a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000015")]
	[Address(RVA = "0x5726020", Offset = "0x5725020", VA = "0x5726020")]
	private void FollowLeader(ClientState toState)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$FollowLeader): 13 lines keep C-only constructs
		byte bVar1;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj;
		ulong uVar3;
		MethodInfo pMVar5;
		ulong in_RAX;
		object arg0;
		String pSVar6;
		Il2CppClass pIVar8;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (0xf < (uint)toState) {
			return;
		}
		if ((0xc200U >> (toState & 0x1fU) & 1) == 0) {
			return;
		}
		pPVar2 = this.voiceComponentImpl;
		if (pPVar2 == null) goto label_058261cb;
		obj = pPVar2.logger;
		uStack_28 = CONCAT44(toState, (undefined4)uStack_28);
		arg0 = (object)(((long)&uStack_28 + 4));
		pSVar6 = String.Format("FollowLeader for state {0}", arg0);
		pMVar5 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0582618b;
	label_058260eb: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_058260f8;
	label_058261a0: ;
			pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_058260eb;
	label_0582618b: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_058261a0;
	label_058260f8: ;
			pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		if (obj != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj.klass;
			obj.Log(pSVar6, uVar3);
			return;
		}
	label_058261cb: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000016")]
	[Address(RVA = "0x5725750", Offset = "0x5724750", VA = "0x5725750")]
	private void FollowLeader()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$FollowLeader): clean
		return;
	}

	[Token(Token = "0x6000017")]
	[Address(RVA = "0x5727620", Offset = "0x5726620", VA = "0x5727620")]
	protected VoiceFollowClient()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceFollowClient.c (Photon.Voice.VoiceFollowClient$$.ctor): clean
		this.AutoConnectAndJoin = true;
		base();
		return;
	}
}
