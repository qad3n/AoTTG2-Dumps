// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.PhotonClientWebSocket
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/PhotonClientWebSocket.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Net.WebSockets;
using System.Threading.Tasks;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000027")]
public class PhotonClientWebSocket : IPhotonSocket
{
	[Token(Token = "0x400011F")]
	[FieldOffset(Offset = "0x58")]
	private ClientWebSocket clientWebSocket;

	[Token(Token = "0x4000120")]
	[FieldOffset(Offset = "0x60")]
	private Task sendTask;

	[Token(Token = "0x6000155")]
	[Address(RVA = "0x5661E50", Offset = "0x5660E50", VA = "0x5661E50")]
	[Preserve]
	public PhotonClientWebSocket(PeerBase peerBase)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonClientWebSocket.c (ExitGames.Client.Photon.PhotonClientWebSocket$$.ctor): clean
		bool bVar1;

		base(peerBase);
		bVar1 = this.ReportDebugOfLevel(3);
		if (bVar1) {
			this.EnqueueDebugReturn(3, "PhotonClientWebSocket");
			return;
		}
		return;
	}

	[Token(Token = "0x6000156")]
	[Address(RVA = "0x5661EC0", Offset = "0x5660EC0", VA = "0x5661EC0", Slot = "4")]
	public override bool Connect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonClientWebSocket.c (ExitGames.Client.Photon.PhotonClientWebSocket$$Connect): 1 lines keep C-only constructs
		bool bVar1;
		ThreadStart __this_00;
		Thread __this_01;

		bVar1 = this.Connect();
		if (bVar1) {
			this._State_k__BackingField = 1;
			__this_00 = new ThreadStart((object)this, (intptr_t)MethodInfo_ExitGames_Client_Photon_PhotonClientWebSocket_AsyncConnectAndReceive);
			__this_01 = new Thread(__this_00);
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.IsBackground = true;
			__this_01.Start();
		}
		return bVar1;
	}

	[Token(Token = "0x6000157")]
	[Address(RVA = "0x5661F90", Offset = "0x5660F90", VA = "0x5661F90")]
	private void AsyncConnectAndReceive()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonClientWebSocket.c (ExitGames.Client.Photon.PhotonClientWebSocket$$AsyncConnectAndReceive): 25 lines keep C-only constructs
		String* targetAddress;
		ClientWebSocket* targetAddress_00;
		int iVar1;
		ClientWebSocketOptions __this_00;
		PeerBase pEVar2;
		ArraySegment<byte> SVar3;
		bool bVar4;
		bool bVar5;
		int iVar6;
		uint uVar7;
		uint length;
		Uri pSVar8;
		String pSVar9;
		IPAddress[] pSVar10;
		ClientWebSocket pSVar11;
		CancellationTokenSource __this_01;
		CancellationToken SVar12;
		Task __this_02;
		AggregateException pSVar13;
		String pSVar14;
		MemoryStream __this_03;
		Byte[] pSVar15;
		Task<WebSocketReceiveResult> __this_04;
		String[] pSVar16;
		WebSocketReceiveResult pSVar17;
		long iVar18;
		TrafficStats pEVar19;
		uint uVar20;
		byte uVar21;
		int iStack_94;
		Enum SStack_90;
		ArraySegment<byte> SStack_78;
		Enum SStack_60;
		Enum SStack_48;

		SStack_78._array = null;
		SStack_78._offset = 0;
		SStack_78._count = 0;
		iStack_94 = 0;
		pSVar9 = this.ConnectAddress;
		pSVar8 = new Uri(pSVar9);
		targetAddress = &this.ConnectAddress;
		bVar4 = (pSVar8 != null);
		if (bVar4) {
			if (pSVar8 == null) goto label_0576302e;
			iVar6 = pSVar8.HostNameType;
			if (iVar6 == 2) {
				pSVar9 = pSVar8.Host;
				pSVar10 = Dns.GetHostAddresses(pSVar9);
				if (pSVar10 == null) {
					throw new NullReferenceException();
				}
				uVar7 = (uint)pSVar10.Length;
				if (0 < (int)uVar7) {
					uVar20 = 0;
					do {
						if (uVar7 <= uVar20) {
							throw new IndexOutOfRangeException();
						}
						if (pSVar10[(int)uVar20] == null) {
							throw new NullReferenceException();
						}
						iVar6 = (pSVar10[(int)uVar20]).AddressFamily;
						if (iVar6 == 0x17) {
							this._AddressResolvedAsIpv6_k__BackingField = true;
							pSVar9 = String.Concat(this.ConnectAddress, "&IPv6");
							*targetAddress = pSVar9;
							break;
						}
						uVar20 = uVar20 + 1;
						uVar7 = (uint)pSVar10.Length;
					} while ((int)uVar20 < (int)uVar7);
				}
			}
		}
		pSVar11 = new ClientWebSocket();
		targetAddress_00 = &this.clientWebSocket;
		this.clientWebSocket = pSVar11;
		pSVar11 = this.clientWebSocket;
		if (pSVar11 != null) {
			__this_00 = pSVar11._options;
			pSVar9 = this.SerializationProtocol;
			if (__this_00 != null) {
				__this_00.AddSubProtocol(pSVar9);
				__this_01 = new CancellationTokenSource(7000);
				pSVar11 = *targetAddress_00;
				pSVar9 = *targetAddress;
				pSVar8 = new Uri(pSVar9);
				if ((__this_01 != null) &&(SVar12 = __this_01.Token, pSVar11 != null)) {
					__this_02 = pSVar11.ConnectAsync(pSVar8, SVar12);
					if (__this_02 == null) {
						throw new NullReferenceException();
					}
					__this_02.Wait();
					bVar4 = __this_02.IsFaulted;
					if (bVar4) {
						pSVar14 = null;
						pSVar13 = __this_02.Exception;
						pSVar9 = "ClientWebSocket IsFaulted: ";
						if (pSVar13 != null) {
							pSVar14 = pSVar13.ToString();
						}
						pSVar9 = String.Concat(pSVar9, pSVar14);
						this.EnqueueDebugReturn(1, pSVar9);
					}
					pSVar11 = *targetAddress_00;
					if (pSVar11 != null) {
						iVar6 = pSVar11.get_State();
						if (iVar6 == 2) {
							this._State_k__BackingField = 2;
							pEVar2 = this.peerBase;
							if (pEVar2 != null) {
								(*(pEVar2.klass.vtable)._10_unknown.methodPtr)();
								iVar6 = this.MTU;
								__this_03 = new MemoryStream(iVar6);
								length = this.MTU;
								pSVar15 = (Byte[])new byte[length];
								SStack_78 = new ArraySegment<byte>(pSVar15);
								pSVar11 = *targetAddress_00;
								if (pSVar11 != null) {
									bVar4 = false;
	label_05762427: ;
									iVar6 = pSVar11.get_State();
									if (iVar6 != 2) {
										iVar1 = this._State_k__BackingField;
										if ((iVar1 != 0) && (iVar1 != 3)) {
											SStack_90.klass = (Enum)typeof(PhotonSocketState);
											SStack_90.monitor = (IntPtr)0xffffffffffffffff;
											pSVar9 = SStack_90.ToString();
											pSVar11 = *targetAddress_00;
											if (pSVar11 == null) goto label_0576302e;
											SStack_60.klass = (Enum)typeof(WebSocketState);
											SStack_60.monitor = (IntPtr)0xffffffffffffffff;
											pSVar14 = SStack_60.ToString();
											pSVar9 = String.Concat("PhotonSocket.State is ", pSVar9, " but can't receive anymore. ClientWebSocket.State: ", pSVar14);
											this.EnqueueDebugReturn(3, pSVar9);
											pSVar11 = this.clientWebSocket;
											if (pSVar11 == null) goto label_0576302e;
											iVar6 = pSVar11.get_State();
											if (iVar6 == 4) {
												this.HandleException(0x413);
											}
											pSVar11 = *targetAddress_00;
											if (pSVar11 == null) goto label_0576302e;
											iVar6 = pSVar11.get_State();
											if (iVar6 == 6) {
												this.HandleException(0x414);
											}
										}
										this.Disconnect();
										return;
									}
									pSVar11 = *targetAddress_00;
									SVar3._offset = SStack_78._offset;
									SVar3._count = SStack_78._count;
									SVar3._array = SStack_78._array;
									SVar12 = CancellationToken.None;
									if (pSVar11 == null) {
										throw new NullReferenceException();
									}
									__this_04 = pSVar11.ReceiveAsync(SVar3, SVar12);
									if (__this_04 == null) {
										throw new NullReferenceException();
									}
									while (true) {
										bVar5 = __this_04.IsCompleted;
										if (!(!bVar5)) break;
										__this_04.Wait(0x32);
									}
									bVar5 = __this_04.IsCompleted;
									if (bVar5) {
										pSVar11 = *targetAddress_00;
										if (pSVar11 == null) goto label_0576302e;
										iVar6 = pSVar11.get_State();
										if (iVar6 == 2) {
											bVar5 = __this_04.IsCanceled;
											if (bVar5) {
												pSVar16 = (String[])new string[8];
												if (pSVar16 == null) goto label_0576302e;
												if ((int)pSVar16.Length == 0) {
	label_05762cff: ;
													throw new IndexOutOfRangeException();
												}
												pSVar16[0] = "PhotonClientWebSocket readTask.IsCanceled: ";
												SStack_90.klass = (Enum)typeof(TaskStatus);
												SStack_90.monitor = (IntPtr)0xffffffffffffffff;
												pSVar9 = SStack_90.ToString();
												if ((pSVar16.Length & 0xfffffffe) == 0) goto label_05762cff;
												pSVar16[1] = pSVar9;
												if ((uint)pSVar16.Length < 3) goto label_05762cff;
												pSVar16[2] = " ";
												if ((pSVar16.Length & 0xfffffffc) == 0) goto label_05762cff;
												pSVar16[3] = this._ServerAddress_k__BackingField;
												if ((uint)pSVar16.Length < 5) goto label_05762cff;
												pSVar16[4] = ":";
												iStack_94 = this._ServerPort_k__BackingField;
												pSVar9 = iStack_94.ToString();
												if ((uint)pSVar16.Length < 6) goto label_05762cff;
												pSVar16[5] = pSVar9;
												if ((uint)pSVar16.Length < 7) goto label_05762cff;
												pSVar16[6] = " ";
												pSVar11 = *targetAddress_00;
												if (pSVar11 == null) goto label_0576302e;
												pSVar9 = pSVar11.get_CloseStatusDescription();
												if ((pSVar16.Length & 0xfffffff8) == 0) goto label_05762cff;
												pSVar16[7] = pSVar9;
												pSVar9 = String.Concat(pSVar16);
												uVar21 = 1;
											}
											else {
												pSVar17 = __this_04.Result;
												if (pSVar17 == null) goto label_0576302e;
												if (pSVar17._Count_k__BackingField != 0) {
													pSVar17 = __this_04.Result;
													if (pSVar17 == null) goto label_0576302e;
													if (pSVar17._EndOfMessage_k__BackingField == false) {
														pSVar15 = SStack_78._array;
														pSVar17 = __this_04.Result;
														if ((pSVar17 == null) ||(__this_03 == null)) goto label_0576302e;
														__this_03.Write(pSVar15, 0, pSVar17._Count_k__BackingField);
														bVar4 = true;
													}
													else {
														if (bVar4) {
															pSVar15 = SStack_78._array;
															pSVar17 = __this_04.Result;
															if ((pSVar17 == null) ||(__this_03 == null)) goto label_0576302e;
															__this_03.Write(pSVar15, 0, pSVar17._Count_k__BackingField);
															iVar18 = __this_03.get_Length();
															iVar6 = (int32_t)iVar18;
															pSVar15 = __this_03.GetBuffer();
															if (pSVar15 == null) goto label_0576302e;
															if ((uint)pSVar15.Length < 6) goto label_05762cff;
															uVar21 = pSVar15[5];
															bVar4 = false;
															this.HandleReceivedDatagram(pSVar15, iVar6, true);
															__this_03.SetLength(0);
															__this_03.set_Position(0);
														}
														else {
															pSVar17 = __this_04.Result;
															if (pSVar17 == null) goto label_0576302e;
															iVar6 = pSVar17._Count_k__BackingField;
															if (SStack_78._array == null) goto label_0576302e;
															if ((uint)(SStack_78._array).Length < 6) goto label_05762cff;
															uVar21 = (SStack_78._array)[5];
															this.HandleReceivedDatagram(SStack_78._array, iVar6, true);
														}
														pEVar2 = this.peerBase;
														if (pEVar2 == null) goto label_0576302e;
														bVar5 = pEVar2.TrafficStatsEnabled;
														if (bVar5) {
															pEVar2 = this.peerBase;
															if (uVar21 == 0) {
																if ((pEVar2 != null) &&(pEVar19 = pEVar2.TrafficStatsIncoming, pEVar19 != null)) {
																	pEVar19.CountReliableOpCommand(iVar6);
																	goto label_0576241a;
																}
																goto label_0576302e;
															}
															if ((pEVar2 == null) ||(pEVar19 = pEVar2.TrafficStatsIncoming, pEVar19 == null)) goto label_0576302e;
															pEVar19.CountUnreliableOpCommand(iVar6);
														}
													}
													goto label_0576241a;
												}
												pSVar16 = (String[])new string[6];
												if (pSVar16 == null) goto label_0576302e;
												if ((int)pSVar16.Length == 0) goto label_05762cff;
												pSVar16[0] = "PhotonClientWebSocket received 0 bytes. this.State: ";
												SStack_90.klass = (Enum)typeof(PhotonSocketState);
												SStack_90.monitor = (IntPtr)0xffffffffffffffff;
												pSVar9 = SStack_90.ToString();
												if ((pSVar16.Length & 0xfffffffe) == 0) goto label_05762cff;
												pSVar16[1] = pSVar9;
												if ((uint)pSVar16.Length < 3) goto label_05762cff;
												pSVar16[2] = " clientWebSocket.State: ";
												pSVar11 = *targetAddress_00;
												if (pSVar11 == null) goto label_0576302e;
												SStack_60.klass = (Enum)typeof(WebSocketState);
												SStack_60.monitor = (IntPtr)0xffffffffffffffff;
												pSVar9 = SStack_60.ToString();
												if ((pSVar16.Length & 0xfffffffc) == 0) goto label_05762cff;
												pSVar16[3] = pSVar9;
												if ((uint)pSVar16.Length < 5) goto label_05762cff;
												pSVar16[4] = " readTask.Status: ";
												SStack_48.klass = (Enum)typeof(TaskStatus);
												SStack_48.monitor = (IntPtr)0xffffffffffffffff;
												pSVar9 = SStack_48.ToString();
												if ((uint)pSVar16.Length < 6) goto label_05762cff;
												pSVar16[5] = pSVar9;
												pSVar9 = String.Concat(pSVar16);
												uVar21 = 3;
											}
											this.EnqueueDebugReturn(uVar21, pSVar9);
										}
									}
	label_0576241a: ;
									pSVar11 = *targetAddress_00;
									if (pSVar11 == null) goto label_0576302e;
									goto label_05762427;
								}
							}
						}
						else {
							pSVar11 = *targetAddress_00;
							if (pSVar11 != null) {
								SStack_90.klass = (Enum)typeof(WebSocketState);
								SStack_90.monitor = (IntPtr)0xffffffffffffffff;
								pSVar9 = SStack_90.ToString();
								pSVar9 = String.Concat("ClientWebSocket state: ", pSVar9);
								this.EnqueueDebugReturn(1, pSVar9);
								this.HandleException(0x3ff);
								return;
							}
						}
					}
				}
			}
		}
	label_0576302e: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000158")]
	[Address(RVA = "0x5663070", Offset = "0x5662070", VA = "0x5663070", Slot = "5")]
	public override bool Disconnect()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonClientWebSocket.c (ExitGames.Client.Photon.PhotonClientWebSocket$$Disconnect): clean
		ClientWebSocket pSVar1;
		int iVar2;
		CancellationToken SVar3;

		pSVar1 = this.clientWebSocket;
		if (pSVar1 != null) {
			iVar2 = pSVar1.get_State();
			pSVar1 = this.clientWebSocket;
			if (iVar2 == 4) {
				SVar3 = CancellationToken.None;
				if (pSVar1 == null) {
					throw new NullReferenceException();
				}
				pSVar1.CloseAsync(1000, "CloseAsync due to state CloseReceived", (CancellationToken)SVar3._source);
			}
			else if (pSVar1 != null) {
				iVar2 = pSVar1.get_State();
				if (iVar2 != 5) {
					pSVar1 = this.clientWebSocket;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
					iVar2 = pSVar1.get_State();
					if (iVar2 != 3) {
						this._State_k__BackingField = 3;
						pSVar1 = this.clientWebSocket;
						SVar3 = CancellationToken.None;
						if (pSVar1 == null) {
							throw new NullReferenceException();
						}
						pSVar1.CloseOutputAsync(1000, "ws close", (CancellationToken)SVar3._source);
					}
				}
			}
		}
		this._State_k__BackingField = 0;
		return true;
	}

	[Token(Token = "0x6000159")]
	[Address(RVA = "0x5663370", Offset = "0x5662370", VA = "0x5663370", Slot = "6")]
	public override PhotonSocketError Send(byte[] data, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonClientWebSocket.c (ExitGames.Client.Photon.PhotonClientWebSocket$$Send): 12 lines keep C-only constructs
		Task* targetAddress;
		int iVar1;
		ClientWebSocket pSVar2;
		ArraySegment<byte> SVar3;
		bool bVar4;
		int iVar5;
		CancellationToken SVar6;
		Task pSVar7;
		object arg0;
		String message;
		ArraySegment<byte> SStack_38;

		pSVar2 = this.clientWebSocket;
		if (pSVar2 == null) {
	label_05763521: ;
			iVar1 = this._State_k__BackingField;
			iVar5 = 1;
			if ((iVar1 != 0) && (iVar1 != 3)) {
				bVar4 = this.ReportDebugOfLevel(1);
				iVar5 = 3;
				if (bVar4) {
					SStack_38._array._0_4_ = this._State_k__BackingField;
					arg0 = (object)SStack_38;
					message = String.Format("PhotonClientWebSocket.Send() failed: this.clientWebSocket is null. this.State: {0}", arg0);
					this.EnqueueDebugReturn(1, message);
				}
			}
			return iVar5;
		}
		iVar5 = pSVar2.get_State();
		if (((iVar5 != 2) && (iVar1 = this._State_k__BackingField, iVar1 != 0)) && (iVar1 != 3)) {
			pSVar2 = this.clientWebSocket;
			if (pSVar2 == null) goto label_05763606;
			iVar5 = pSVar2.get_State();
			if (iVar5 == 4) {
				iVar5 = 0x413;
	label_057635eb: ;
				this.HandleException(iVar5);
				return 3;
			}
			pSVar2 = this.clientWebSocket;
			if (pSVar2 == null) goto label_05763606;
			iVar5 = pSVar2.get_State();
			if (iVar5 == 6) {
				iVar5 = 0x414;
				goto label_057635eb;
			}
		}
		if (this.clientWebSocket == null) goto label_05763521;
		targetAddress = &this.sendTask;
		pSVar7 = this.sendTask;
		if ((pSVar7 != null) &&(bVar4 = pSVar7.IsCompleted, !bVar4)) {
			if (*targetAddress == null) goto label_05763606;
			bVar4 = (*targetAddress).Wait(5);
			if (!bVar4) {
				return 4;
			}
		}
		pSVar2 = this.clientWebSocket;
		SStack_38._array._0_4_ = 0;
		SStack_38._array._4_4_ = 0;
		SStack_38._offset = 0;
		SStack_38._count = 0;
		SStack_38 = new ArraySegment<byte>(data, 0, length);
		SVar6 = CancellationToken.None;
		if (pSVar2 == null) {
	label_05763606: ;
			throw new NullReferenceException();
		}
		SVar3._array._4_4_ = SStack_38._array._4_4_;
		SVar3._array._0_4_ = (int32_t)SStack_38._array;
		SVar3._offset = SStack_38._offset;
		SVar3._count = SStack_38._count;
		pSVar7 = pSVar2.SendAsync(SVar3, 1, true, SVar6);
		*targetAddress = pSVar7;
		if ((*targetAddress != null) &&(bVar4 = (*targetAddress).IsCompleted, !bVar4)) {
			if (*targetAddress == null) goto label_05763606;
			bVar4 = (*targetAddress).Wait(5);
			if (!bVar4) {
				return 5;
			}
		}
		*targetAddress = null;
		return 0;
	}

	[Token(Token = "0x600015A")]
	[Address(RVA = "0x5663610", Offset = "0x5662610", VA = "0x5663610", Slot = "7")]
	public override PhotonSocketError Receive(out byte[] data)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/PhotonClientWebSocket.c (ExitGames.Client.Photon.PhotonClientWebSocket$$Receive): 4 lines keep C-only constructs
		Il2CppClass klass;
		NotImplementedException __this_00;
		MethodInfo lastManagedFrame;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotImplementedException));
		__this_00 = (NotImplementedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotImplementedException();
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonClientWebSocket_Receive);
		throw (object)__this_00;
	}
}
