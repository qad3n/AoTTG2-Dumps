// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.PhotonTransportProtocol
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/PhotonTransportProtocol.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/PhotonTransport.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200009B")]
internal class PhotonTransportProtocol
{
	[Token(Token = "0x200009C")]
	private enum EventSubcode : byte
	{
		[Token(Token = "0x400028D")]
		VoiceInfo = 1,
		[Token(Token = "0x400028E")]
		VoiceRemove,
		[Token(Token = "0x400028F")]
		Frame
	}

	[Token(Token = "0x200009D")]
	private enum EventParam : byte
	{
		[Token(Token = "0x4000291")]
		VoiceId = 1,
		[Token(Token = "0x4000292")]
		SamplingRate,
		[Token(Token = "0x4000293")]
		Channels,
		[Token(Token = "0x4000294")]
		FrameDurationUs,
		[Token(Token = "0x4000295")]
		Bitrate,
		[Token(Token = "0x4000296")]
		Width,
		[Token(Token = "0x4000297")]
		Height,
		[Token(Token = "0x4000298")]
		FPS,
		[Token(Token = "0x4000299")]
		KeyFrameInt,
		[Token(Token = "0x400029A")]
		UserData,
		[Token(Token = "0x400029B")]
		EventNumber,
		[Token(Token = "0x400029C")]
		Codec
	}

	[Token(Token = "0x400028A")]
	[FieldOffset(Offset = "0x10")]
	private VoiceClient voiceClient;

	[Token(Token = "0x400028B")]
	[FieldOffset(Offset = "0x18")]
	private ILogger logger;

	[Token(Token = "0x6000365")]
	[Address(RVA = "0x571F0B0", Offset = "0x571E0B0", VA = "0x571F0B0")]
	public PhotonTransportProtocol(VoiceClient voiceClient, ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$.ctor): clean
		base();
		this.voiceClient = voiceClient;
		this.logger = logger;
		return;
	}

	[Token(Token = "0x6000366")]
	[Address(RVA = "0x571F0F0", Offset = "0x571E0F0", VA = "0x571F0F0")]
	internal object[] buildVoicesInfo(LocalVoice v)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$buildVoicesInfo): 6 lines keep C-only constructs
		object pIVar1;
		Object[] pSVar2;
		object pIVar3;
		object pIVar4;
		Il2CppClass __this_00;
		byte local_58;
		byte[] local_57 = new byte[3];
		int local_54;
		int local_50;
		int local_4c;
		int local_48;
		int local_44;
		int local_40;
		int local_3c;
		int local_38;
		int local_34;

		pIVar1 = new object[1];
		pSVar2 = (Object[])new object[3];
		local_57[2] = 0;
		pIVar3 = (object)(local_57 + 2);
		if (pSVar2 == null) {
	label_0581f4eb: ;
			throw new NullReferenceException();
		}
		if (pIVar3 != null) {
			pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((pSVar2.obj).klass)._1).element_class);
			if (pIVar4 == null) goto label_0581f4f5;
		}
		if ((int)pSVar2.Length != 0) {
			pSVar2[0] = pIVar3;
			local_57[1] = 1;
			pIVar3 = (object)(local_57 + 1);
			if (pIVar3 != null) {
				pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((pSVar2.obj).klass)._1).element_class);
				if (pIVar4 == null) goto label_0581f4f5;
			}
			if ((pSVar2.Length & 0xfffffffe) == 0) goto label_0581f4f0;
			pSVar2[1] = pIVar3;
			if (pIVar1 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar1, (((pSVar2.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581f4f5;
			}
			if (2 < (uint)pSVar2.Length) {
				pSVar2[2] = pIVar1;
				__this_00 = new Dictionary<byte, object>();
				if (v != null) {
					local_57[0] = v.id;
					pIVar3 = (object)local_57;
					if (__this_00 != null) {
						__this_00.Add(1, pIVar3);
						local_34 = v.info._Codec_k__BackingField;
						pIVar3 = (object)local_34;
						__this_00.Add(0xc, pIVar3);
						local_38 = v.info._SamplingRate_k__BackingField;
						pIVar3 = (object)local_38;
						__this_00.Add(2, pIVar3);
						local_3c = v.info._Channels_k__BackingField;
						pIVar3 = (object)local_3c;
						__this_00.Add(3, pIVar3);
						local_40 = v.info._FrameDurationUs_k__BackingField;
						pIVar3 = (object)local_40;
						__this_00.Add(4, pIVar3);
						local_44 = v.info._Bitrate_k__BackingField;
						pIVar3 = (object)local_44;
						__this_00.Add(5, pIVar3);
						local_48 = v.info._Width_k__BackingField;
						pIVar3 = (object)local_48;
						__this_00.Add(6, pIVar3);
						local_4c = v.info._Height_k__BackingField;
						pIVar3 = (object)local_4c;
						__this_00.Add(7, pIVar3);
						local_50 = v.info._FPS_k__BackingField;
						pIVar3 = (object)local_50;
						__this_00.Add(8, pIVar3);
						local_54 = v.info._KeyFrameInt_k__BackingField;
						pIVar3 = (object)local_54;
						__this_00.Add(9, pIVar3);
						__this_00.Add(10, v.info._UserData_k__BackingField);
						local_58 = v.evNumber;
						pIVar3 = (object)local_58;
						__this_00.Add(0xb, pIVar3);
						if (pIVar1 != null) {
							pIVar3 = il2cpp_vm_Object_IsInst((object)__this_00, (pIVar1.klass._1).element_class);
							if (pIVar3 == null) {
	label_0581f4f5: ;
								pIVar1 = new ArrayTypeMismatchException();
								throw pIVar1;
							}
							if (*(int)&pIVar1[1].monitor != 0) {
								pIVar1[2].klass = __this_00;
								return pSVar2;
							}
							goto label_0581f4f0;
						}
					}
				}
				goto label_0581f4eb;
			}
		}
	label_0581f4f0: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000367")]
	[Address(RVA = "0x571F510", Offset = "0x571E510", VA = "0x571F510")]
	internal object[] buildVoiceRemoveMessage(LocalVoice v)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$buildVoiceRemoveMessage): 5 lines keep C-only constructs
		object pIVar1;
		Object[] pSVar2;
		object pIVar3;
		object pIVar4;
		byte local_1a;
		byte local_19;

		pIVar1 = new byte[1];
		if ((v == null) || (pIVar1 == null)) {
	label_0581f690: ;
			throw new NullReferenceException();
		}
		if (*(int)&pIVar1[1].monitor != 0) {
			*(byte)&pIVar1[2].klass = v.id;
			pSVar2 = (Object[])new object[3];
			local_19 = 0;
			pIVar3 = (object)local_19;
			if (pSVar2 == null) goto label_0581f690;
			if (pIVar3 != null) {
				pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((pSVar2.obj).klass)._1).element_class);
				if (pIVar4 == null) goto label_0581f695;
			}
			if ((int)pSVar2.Length == 0) goto label_0581f68b;
			pSVar2[0] = pIVar3;
			local_1a = 2;
			pIVar3 = (object)local_1a;
			if (pIVar3 != null) {
				pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((pSVar2.obj).klass)._1).element_class);
				if (pIVar4 == null) goto label_0581f695;
			}
			if ((pSVar2.Length & 0xfffffffe) != 0) {
				pSVar2[1] = pIVar3;
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar1, (((pSVar2.obj).klass)._1).element_class);
				if (pIVar3 == null) {
	label_0581f695: ;
					pIVar1 = new ArrayTypeMismatchException();
					throw pIVar1;
				}
				if (2 < (uint)pSVar2.Length) {
					pSVar2[2] = pIVar1;
					return pSVar2;
				}
			}
		}
	label_0581f68b: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000368")]
	[Address(RVA = "0x571F6B0", Offset = "0x571E6B0", VA = "0x571F6B0")]
	internal object[] buildFrameMessage(byte voiceId, byte evNumber, byte frNumber, ArraySegment<byte> data, FrameFlags flags)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$buildFrameMessage): 10 lines keep C-only constructs
		Object[] pSVar1;
		object pIVar2;
		object pIVar3;
		object* targetAddress;
		byte local_44;
		byte local_43;
		byte local_42;
		byte local_41;
		Byte[] local_40;

		local_42 = voiceId;
		if (evNumber != frNumber) {
			pSVar1 = (Object[])new object[5];
			pIVar2 = (object)local_42;
			if (pSVar1 == null) goto label_0581fa43;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581fa34;
			}
			if ((int)pSVar1.Length == 0) goto label_0581fa2f;
			pSVar1[0] = pIVar2;
			local_43 = evNumber;
			pIVar2 = (object)local_43;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581fa34;
			}
			if ((pSVar1.Length & 0xfffffffe) == 0) goto label_0581fa2f;
			pSVar1[1] = pIVar2;
			local_40 = data._array;
			pIVar2 = (object)local_40;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581fa34;
			}
			if ((uint)pSVar1.Length < 3) goto label_0581fa2f;
			pSVar1[2] = pIVar2;
			local_44 = flags;
			pIVar2 = (object)local_44;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581fa34;
			}
			if ((pSVar1.Length & 0xfffffffc) == 0) goto label_0581fa2f;
			pSVar1[3] = pIVar2;
			local_41 = frNumber;
			pIVar2 = (object)local_41;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581fa34;
			}
			if ((uint)pSVar1.Length < 5) goto label_0581fa2f;
			targetAddress = pSVar1.m_Items + 4;
			pSVar1[4] = pIVar2;
	label_0581fa15: ;
			return pSVar1;
		}
		pSVar1 = (Object[])new object[4];
		pIVar2 = (object)local_42;
		if (pSVar1 == null) {
	label_0581fa43: ;
			throw new NullReferenceException();
		}
		if (pIVar2 != null) {
			pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
			if (pIVar3 == null) goto label_0581fa34;
		}
		if ((int)pSVar1.Length != 0) {
			pSVar1[0] = pIVar2;
			local_43 = evNumber;
			pIVar2 = (object)local_43;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581fa34;
			}
			if ((pSVar1.Length & 0xfffffffe) == 0) goto label_0581fa2f;
			pSVar1[1] = pIVar2;
			local_40 = data._array;
			pIVar2 = (object)local_40;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_0581fa34;
			}
			if (2 < (uint)pSVar1.Length) {
				pSVar1[2] = pIVar2;
				local_44 = flags;
				pIVar2 = (object)local_44;
				if (pIVar2 != null) {
					pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
					if (pIVar3 == null) {
	label_0581fa34: ;
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
				}
				if ((pSVar1.Length & 0xfffffffc) != 0) {
					targetAddress = pSVar1.m_Items + 3;
					pSVar1[3] = pIVar2;
					goto label_0581fa15;
				}
			}
		}
	label_0581fa2f: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000369")]
	[Address(RVA = "0x571FA50", Offset = "0x571EA50", VA = "0x571FA50")]
	internal void onVoiceEvent(object content0, int channelId, int playerId, bool isLocalPlayer)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$onVoiceEvent): 45 lines keep C-only constructs
		byte voiceId;
		byte evNumber;
		byte bVar1;
		object pIVar2;
		VoiceClient pPVar3;
		long plVar4;
		ulong uVar5;
		object pIVar8;
		sbyte pcVar9;
		byte puVar10;
		Byte[] pSVar11;
		String str1;
		String pSVar12;
		VirtualInvokeData pVVar13;
		Il2CppClass pIVar14;
		byte uVar16;
		undefined7 in_register_00000081;
		MethodInfo pMVar18;
		byte flags;
		FrameBuffer PStack_68;

		pMVar18 = (MethodInfo)CONCAT71(in_register_00000081, isLocalPlayer);
		pIVar14 = typeof(object[]);
		PStack_68.gcHandle.handle = (GCHandle)0;
		PStack_68.ptr = 0;
		PStack_68.disposer = null;
		PStack_68.disposed = false;
		PStack_68._25_3_ = 0;
		PStack_68.refCnt = 0;
		PStack_68.array = null;
		PStack_68.offset = 0;
		PStack_68.count = 0;
		PStack_68.pinned = false;
		PStack_68._Flags_k__BackingField = 0;
		PStack_68._FrameNum_k__BackingField = 0;
		PStack_68._51_5_ = 0;
		if (content0 == null) goto label_0581ff58;
		pIVar8 = (content0 as object[]);
		if (pIVar8 == null) {
	label_0581ff9a: ;
			throw new InvalidCastException();
		}
		if (*(int)&pIVar8[1].monitor == 0) goto label_0581ff90;
		pIVar14 = pIVar8[2].klass;
		if (pIVar14 == null) goto label_0581ff58;
		if ((((pIVar14._1).image)._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_0581ff95;
		pcVar9 = il2cpp_vm_Object_Unbox((object)pIVar14);
		if (*pcVar9 != false) {
			if (*(uint)&pIVar8[1].monitor == 0) goto label_0581ff90;
			pIVar14 = pIVar8[2].klass;
			if (pIVar14 == null) goto label_0581ff58;
			if ((((pIVar14._1).image)._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_0581ff95;
			puVar10 = il2cpp_vm_Object_Unbox((object)pIVar14);
			if (((ulong)pIVar8[1].monitor & 0xfffffffe) == 0) goto label_0581ff90;
			pIVar2 = pIVar8[2].monitor;
			if (pIVar2 == null) goto label_0581ff58;
			if ((pIVar2.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_0581ff95;
			voiceId = *puVar10;
			puVar10 = il2cpp_vm_Object_Unbox(pIVar2);
			pIVar14 = typeof(byte[]);
			if (*(uint)&pIVar8[1].monitor < 3) goto label_0581ff90;
			evNumber = *puVar10;
			content0 = (object)pIVar8[3].klass;
			uVar16 = evNumber;
			if ((Il2CppClass)content0 == null) {
				pSVar11 = null;
				if ((int)*(uint)&pIVar8[1].monitor < 4) goto label_0581fc1b;
	label_0581fca8: ;
				pIVar2 = pIVar8[3].monitor;
				if (pIVar2 == null) goto label_0581ff58;
				if ((pIVar2.klass._1).element_class != (typeof(FrameFlags)._1).element_class) {
	label_0581ff95: ;
					throw new InvalidCastException();
				}
				puVar10 = il2cpp_vm_Object_Unbox(pIVar2);
				flags = *puVar10;
				if (4 < *(int)&pIVar8[1].monitor) {
					pIVar14 = pIVar8[4].klass;
					if (pIVar14 == null) goto label_0581ff58;
					if ((((pIVar14._1).image)._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_0581ff95;
					puVar10 = il2cpp_vm_Object_Unbox((object)pIVar14);
					uVar16 = *puVar10;
				}
			}
			else {
				pSVar11 = (Byte[])(content0 as byte[]);
				if (pSVar11 == null) goto label_0581ff9a;
				if (3 < *(int)&pIVar8[1].monitor) goto label_0581fca8;
	label_0581fc1b: ;
				flags = 0;
			}
			PStack_68 = new FrameBuffer(pSVar11, flags, uVar16);
			pPVar3 = this.voiceClient;
			if (pPVar3 != null) {
				pPVar3.onFrame(playerId, voiceId, evNumber, ref PStack_68, isLocalPlayer);
				PStack_68.Release();
				return;
			}
			goto label_0581ff58;
		}
		if ((*(uint)&pIVar8[1].monitor & 0xfffffffe) == 0) goto label_0581ff90;
		pIVar2 = pIVar8[2].monitor;
		if (pIVar2 == null) goto label_0581ff58;
		if ((pIVar2.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_0581ff95;
		pcVar9 = il2cpp_vm_Object_Unbox(pIVar2);
		pSVar12 = "[PV] Unknown sevent subcode ";
		if (*pcVar9 == '\x02') {
			if (2 < *(uint)&pIVar8[1].monitor) {
				pIVar14 = pIVar8[3].klass;
				if (pIVar14 == null) {
					pSVar11 = null;
					pPVar3 = this.voiceClient;
				}
				else {
					pSVar11 = (Byte[])((object)pIVar14 as byte[]);
					if (pSVar11 == null) {
						throw new InvalidCastException();
					}
					pPVar3 = this.voiceClient;
				}
				if (pPVar3 != null) {
					pPVar3.onVoiceRemove(playerId, pSVar11);
					return;
				}
				goto label_0581ff58;
			}
	label_0581ff90: ;
			throw new IndexOutOfRangeException();
		}
		if (*pcVar9 == true) {
			if (2 < *(uint)&pIVar8[1].monitor) {
				this.onVoiceInfo(channelId, playerId, (object)pIVar8[3].klass);
				return;
			}
			goto label_0581ff90;
		}
		if (((ulong)pIVar8[1].monitor & 0xfffffffe) == 0) goto label_0581ff90;
		pIVar2 = (object)this.logger;
		plVar4 = pIVar8[2].monitor;
		if (plVar4 == null) {
			str1 = null;
		}
		else {
			str1 = (String)(**(code*)(*plVar4 + 0x168))(plVar4,*(ulong)(*plVar4 + 0x170));
		}
		pSVar12 = String.Concat(pSVar12, str1);
		pMVar18 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar14 = *(Il2CppClass*)((long)(pMVar18.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) == 0) goto label_0581ff18;
	label_0581fe85: ;
			if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_0581fe92;
	label_0581ff2d: ;
			pIVar14 = (pMVar18.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		else {
			pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) != 0) goto label_0581fe85;
	label_0581ff18: ;
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_0581ff2d;
	label_0581fe92: ;
			pIVar14 = (pMVar18.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
		}
		if (pIVar2 != null) {
			uVar5 = *(ulong)pIVar14.static_fields;
			pIVar14 = pIVar2.klass;
			pIVar2.get_logHandler(pSVar12, uVar5, pVVar13.method);
			return;
		}
	label_0581ff58: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600036A")]
	[Address(RVA = "0x571FFB0", Offset = "0x571EFB0", VA = "0x571FFB0")]
	private void onVoiceInfo(int channelId, int playerId, object payload)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$onVoiceInfo): 12 lines keep C-only constructs
		byte bVar1;
		byte voiceId;
		byte eventNumber;
		Il2CppClass pIVar2;
		Dictionary<byte, object> pSVar3;
		VoiceClient __this_00;
		VoiceInfo info;
		uint uVar4;
		object pIVar5;
		object obj;
		byte puVar6;
		Il2CppClass method_00;
		PhotonTransportProtocol __this_01;
		uint uVar7;
		VoiceInfo PStack_68;

		pIVar2 = typeof(object[]);
		PStack_68._KeyFrameInt_k__BackingField = 0;
		PStack_68._36_4_ = 0;
		PStack_68._UserData_k__BackingField = null;
		PStack_68._Bitrate_k__BackingField = 0;
		PStack_68._Width_k__BackingField = 0;
		PStack_68._Height_k__BackingField = 0;
		PStack_68._FPS_k__BackingField = 0;
		PStack_68._Codec_k__BackingField = 0;
		PStack_68._SamplingRate_k__BackingField = 0;
		PStack_68._Channels_k__BackingField = 0;
		PStack_68._FrameDurationUs_k__BackingField = 0;
		if (payload == null) {
	label_058201af: ;
			throw new NullReferenceException();
		}
		pIVar5 = (payload as object[]);
		if (pIVar5 == null) {
			throw new InvalidCastException();
		}
		uVar4 = *(uint)&pIVar5[1].monitor;
		if (0 < (int)uVar4) {
			uVar7 = 0;
			do {
				if (uVar4 <= uVar7) {
					throw new IndexOutOfRangeException();
				}
				pIVar2 = (&pIVar5[2].klass)[(int)uVar7];
				if (pIVar2 == null) goto label_058201af;
				pSVar3 = (pIVar2._1).image;
				bVar1 = (typeof(Dictionary<byte, object>)._2).typeHierarchyDepth;
				if (((pSVar3._2).typeHierarchyDepth < bVar1) ||((pSVar3._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Dictionary<byte, object>))) {
					throw new InvalidCastException();
				}
				obj = pIVar2.get_Item(1);
				if (obj == null) goto label_058201af;
				if ((obj.klass._1).element_class != (Il2CppClass)g_data_075566e0[2].klass) {
	label_058201bc: ;
					throw new InvalidCastException();
				}
				puVar6 = il2cpp_vm_Object_Unbox(obj);
				voiceId = *puVar6;
				obj = pIVar2.get_Item(0xb);
				if (obj == null) goto label_058201af;
				method_00 = (obj.klass._1).element_class;
				if (method_00 != (Il2CppClass)g_data_075566e0[2].klass) goto label_058201bc;
				__this_01 = g_data_075566e0;
				puVar6 = il2cpp_vm_Object_Unbox(obj);
				eventNumber = *puVar6;
				PStack_68 = __this_01.createVoiceInfoFromEventPayload((Dictionary<byte, object>)pIVar2);
				__this_00 = this.voiceClient;
				if (__this_00 == null) goto label_058201af;
				info._Channels_k__BackingField = PStack_68._Channels_k__BackingField;
				info._FrameDurationUs_k__BackingField = PStack_68._FrameDurationUs_k__BackingField;
				info._Codec_k__BackingField = PStack_68._Codec_k__BackingField;
				info._SamplingRate_k__BackingField = PStack_68._SamplingRate_k__BackingField;
				info._Bitrate_k__BackingField = PStack_68._Bitrate_k__BackingField;
				info._Width_k__BackingField = PStack_68._Width_k__BackingField;
				info._Height_k__BackingField = PStack_68._Height_k__BackingField;
				info._FPS_k__BackingField = PStack_68._FPS_k__BackingField;
				info._KeyFrameInt_k__BackingField = PStack_68._KeyFrameInt_k__BackingField;
				info._36_4_ = PStack_68._36_4_;
				info._UserData_k__BackingField = PStack_68._UserData_k__BackingField;
				__this_00.onVoiceInfo(channelId, playerId, voiceId, eventNumber, info);
				uVar7 = uVar7 + 1;
				uVar4 = *(uint)&pIVar5[1].monitor;
			} while ((int)uVar7 < (int)uVar4);
		}
		return;
	}

	[Token(Token = "0x600036B")]
	[Address(RVA = "0x57201E0", Offset = "0x571F1E0", VA = "0x57201E0")]
	private void onVoiceRemove(int channelId, int playerId, object payload)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$onVoiceRemove): clean
		VoiceClient __this_00;
		Byte[] voiceIds;

		if (payload == null) {
			voiceIds = null;
			__this_00 = this.voiceClient;
		}
		else {
			voiceIds = (Byte[])(payload as byte[]);
			if (voiceIds == null) {
				throw new InvalidCastException();
			}
			__this_00 = this.voiceClient;
		}
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.onVoiceRemove(playerId, voiceIds);
		return;
	}

	[Token(Token = "0x600036C")]
	[Address(RVA = "0x5720270", Offset = "0x571F270", VA = "0x5720270")]
	private VoiceInfo createVoiceInfoFromEventPayload(Dictionary<byte, object> h)
	{
		// Lifted from source/cpp/Photon/Voice/PhotonTransportProtocol.c (Photon.Voice.PhotonTransportProtocol$$createVoiceInfoFromEventPayload): 30 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		bool bVar6;
		object obj;
		uint puVar7;
		uint puVar8;
		ulong local_48;
		ulong uStack_40;
		ulong local_38;
		object pIStack_30;

		local_38 = 0;
		pIStack_30 = null;
		uStack_40 = 0;
		if (h != null) {
			obj = h.get_Item(0xc);
			if (obj != null) {
				if ((obj.klass._1).element_class == (typeof(Codec)._1).element_class) {
					puVar7 = il2cpp_vm_Object_Unbox(obj);
					uVar1 = *puVar7;
					obj = h.get_Item(2);
					if (obj == null) goto label_058205a6;
					if ((obj.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
						puVar7 = il2cpp_vm_Object_Unbox(obj);
						uVar2 = *puVar7;
						obj = h.get_Item(3);
						if (obj == null) goto label_058205a6;
						if ((obj.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
							puVar7 = il2cpp_vm_Object_Unbox(obj);
							uVar3 = *puVar7;
							obj = h.get_Item(4);
							if (obj == null) goto label_058205a6;
							if ((obj.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
								puVar7 = il2cpp_vm_Object_Unbox(obj);
								uVar4 = *puVar7;
								obj = h.get_Item(5);
								if (obj == null) goto label_058205a6;
								if ((obj.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
									puVar8 = il2cpp_vm_Object_Unbox(obj);
									uVar5 = *puVar8;
									local_48 = (ulong)uVar5;
									bVar6 = h.ContainsKey(6);
									if (bVar6) {
										obj = h.get_Item(6);
										if (obj == null) goto label_058205a6;
										if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_058205ab;
										puVar7 = il2cpp_vm_Object_Unbox(obj);
										local_48 = CONCAT44(*puVar7, uVar5);
									}
									bVar6 = h.ContainsKey(7);
									if (bVar6) {
										obj = h.get_Item(7);
										if (obj == null) goto label_058205a6;
										if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_058205ab;
										puVar8 = il2cpp_vm_Object_Unbox(obj);
										uStack_40 = (ulong)*puVar8;
									}
									bVar6 = h.ContainsKey(8);
									if (bVar6) {
										obj = h.get_Item(8);
										if (obj == null) goto label_058205a6;
										if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_058205ab;
										puVar7 = il2cpp_vm_Object_Unbox(obj);
										uStack_40 = CONCAT44(*puVar7, (undefined4)uStack_40);
									}
									bVar6 = h.ContainsKey(9);
									if (bVar6) {
										obj = h.get_Item(9);
										if (obj == null) goto label_058205a6;
										if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_058205ab;
										puVar8 = il2cpp_vm_Object_Unbox(obj);
										local_38 = (ulong)*puVar8;
									}
									pIStack_30 = h.get_Item(10);
									*(ulong)&__return_storage_ptr__._KeyFrameInt_k__BackingField = local_38;
									__return_storage_ptr__._UserData_k__BackingField = pIStack_30;
									__return_storage_ptr__._Bitrate_k__BackingField = (undefined4)local_48;
									__return_storage_ptr__._Width_k__BackingField = local_48._4_4_;
									__return_storage_ptr__._Height_k__BackingField = (undefined4)uStack_40;
									__return_storage_ptr__._FPS_k__BackingField = uStack_40._4_4_;
									__return_storage_ptr__._Codec_k__BackingField = uVar1;
									__return_storage_ptr__._SamplingRate_k__BackingField = uVar2;
									__return_storage_ptr__._Channels_k__BackingField = uVar3;
									__return_storage_ptr__._FrameDurationUs_k__BackingField = uVar4;
									return __return_storage_ptr__;
								}
							}
						}
					}
				}
	label_058205ab: ;
				throw new InvalidCastException();
			}
		}
	label_058205a6: ;
		throw new NullReferenceException();
	}
}
