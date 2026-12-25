// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LoadBalancingTransport2
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LoadBalancingTransport2.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/LoadBalancingTransport2.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200009A")]
public class LoadBalancingTransport2 : LoadBalancingTransport
{
	[Token(Token = "0x4000289")]
	private const int MAX_DATA_OFFSET = 5;

	[Token(Token = "0x170000EE")]
	protected override byte FrameCode
	{
		[Token(Token = "0x6000361")]
		[Address(RVA = "0x571EAB0", Offset = "0x571DAB0", VA = "0x571EAB0", Slot = "33")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport2.c (Photon.Voice.LoadBalancingTransport2$$get_FrameCode): clean
			return 0xcb;
		}
	}

	[Token(Token = "0x600035F")]
	[Address(RVA = "0x571EA50", Offset = "0x571DA50", VA = "0x571EA50")]
	public LoadBalancingTransport2([Optional] ILogger logger, ConnectionProtocol connectionProtocol = ConnectionProtocol.Udp, bool cppCompatibilityMode = false)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport2.c (Photon.Voice.LoadBalancingTransport2$$.ctor): clean
		LoadBalancingPeer pPVar1;

		base(logger, connectionProtocol, cppCompatibilityMode);
		pPVar1 = this._LoadBalancingPeer_k__BackingField;
		if (pPVar1 != null) {
			pPVar1.UseByteArraySlicePoolForEvents = true;
			pPVar1 = this._LoadBalancingPeer_k__BackingField;
			if (pPVar1 != null) {
				pPVar1.ReuseEventInstance = true;
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000360")]
	[Address(RVA = "0x571EA90", Offset = "0x571DA90", VA = "0x571EA90", Slot = "31")]
	public override int GetPayloadFragmentSize(SendFrameParams par)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport2.c (Photon.Voice.LoadBalancingTransport2$$GetPayloadFragmentSize): clean
		if (par._TargetPlayers_k__BackingField == null) {
			return 0x453;
		}
		return 0x450 - (int)(par._TargetPlayers_k__BackingField).Length;
	}

	[Token(Token = "0x6000362")]
	[Address(RVA = "0x571EAC0", Offset = "0x571DAC0", VA = "0x571EAC0", Slot = "34")]
	protected override object buildFrameMessage(byte voiceId, byte evNumber, byte frNumber, ArraySegment<byte> data, FrameFlags flags)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport2.c (Photon.Voice.LoadBalancingTransport2$$buildFrameMessage): clean
		LoadBalancingPeer __this_00;
		Byte[] pSVar1;
		int count;
		ByteArraySlicePool __this_01;
		ByteArraySlice pEVar2;
		int dstOffset;

		__this_00 = this._LoadBalancingPeer_k__BackingField;
		if (__this_00 != null) {
			__this_01 = __this_00.ByteArraySlicePool;
			if (__this_01 != null) {
				count = data._count;
				pEVar2 = __this_01.Acquire(count + 5);
				if ((pEVar2 != null) &&(pSVar1 = pEVar2.Buffer, pSVar1 != null)) {
					if ((pSVar1.Length & 0xfffffffe) != 0) {
						pSVar1[1] = voiceId;
						pSVar1 = pEVar2.Buffer;
						if (pSVar1 == null) goto label_0581ec5b;
						if (2 < (uint)pSVar1.Length) {
							pSVar1[2] = evNumber;
							pSVar1 = pEVar2.Buffer;
							if (pSVar1 == null) goto label_0581ec5b;
							if ((pSVar1.Length & 0xfffffffc) != 0) {
								pSVar1[3] = flags;
								dstOffset = 4;
								if (evNumber != frNumber) {
									pSVar1 = pEVar2.Buffer;
									if (pSVar1 == null) goto label_0581ec5b;
									if ((uint)pSVar1.Length < 5) goto label_0581ec60;
									pSVar1[4] = frNumber;
									dstOffset = 5;
								}
								pSVar1 = pEVar2.Buffer;
								if (pSVar1 == null) goto label_0581ec5b;
								if ((int)pSVar1.Length != 0) {
									pSVar1[0] = (uint8_t)dstOffset;
									Buffer.BlockCopy((Array)data._array, data._offset, (Array)pEVar2.Buffer, dstOffset, count);
									pEVar2.Count = dstOffset + count;
									return (object)pEVar2;
								}
							}
						}
					}
	label_0581ec60: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_0581ec5b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000363")]
	[Address(RVA = "0x571EC70", Offset = "0x571DC70", VA = "0x571EC70", Slot = "35")]
	protected override void onEventActionVoiceClient(EventData ev)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport2.c (Photon.Voice.LoadBalancingTransport2$$onEventActionVoiceClient): clean
		Player pPVar1;
		int playerId;
		object content0;
		int channelId;

		if (ev != null) {
			if (ev.Code != 0xcb) {
				this.onEventActionVoiceClient(ev);
				return;
			}
			content0 = ev.get_Item(0xf5);
			playerId = ev.Sender;
			pPVar1 = this._LocalPlayer_k__BackingField;
			if (pPVar1 != null) {
				this.onVoiceFrameEvent(content0, channelId, playerId, pPVar1.actorNumber);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000364")]
	[Address(RVA = "0x571ECE0", Offset = "0x571DCE0", VA = "0x571ECE0")]
	internal void onVoiceFrameEvent(object content0, int channelId, int playerId, int localPlayerId)
	{
		// Lifted from source/cpp/Photon/Voice/LoadBalancingTransport2.c (Photon.Voice.LoadBalancingTransport2$$onVoiceFrameEvent): 18 lines keep C-only constructs
		byte bVar1;
		byte voiceId;
		byte evNumber;
		int iVar2;
		VoiceClient __this_00;
		bool bVar3;
		MethodInfo pMVar4;
		Byte[] pSVar5;
		String str1;
		String pSVar6;
		Il2CppClass pIVar7;
		uint uVar8;
		uint uVar9;
		byte flags;
		byte frameNum;
		uint uVar10;
		FrameBuffer PStack_68;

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
		if (content0 == null) {
	label_0581ed94: ;
			pSVar5 = (Byte[])(content0 as byte[]);
			if (pSVar5 == null) goto label_0581f09e;
			uVar10 = (uint)pSVar5.Length;
			if (2 < (int)uVar10) {
				bVar3 = true;
				uVar9 = 0;
				content0 = null;
				uVar8 = uVar10;
				if (uVar10 == 0) goto label_0581f099;
				goto label_0581edcc;
			}
			if (content0 != null) {
				pIVar7 = content0.klass;
				goto label_0581ee1b;
			}
			str1 = null;
			pSVar6 = "[PV] onVoiceFrameEvent did not receive data (readable as byte[]) ";
	label_0581eeb7: ;
			pSVar6 = String.Concat(pSVar6, str1);
			pMVar4 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar7 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) != 0) goto label_0581ef2e;
	label_0581eee4: ;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_0581eef5;
	label_0581ef37: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			else {
				pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) == 0) goto label_0581eee4;
	label_0581ef2e: ;
				if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_0581ef37;
	label_0581eef5: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (this != null) {
				this.LogError(pSVar6, *(Object[]*)pIVar7.static_fields);
				return;
			}
			goto label_0581f09e;
		}
		pIVar7 = content0.klass;
		bVar1 = (typeof(ByteArraySlice)._2).typeHierarchyDepth;
		if (((pIVar7._2).typeHierarchyDepth < bVar1) ||((pIVar7._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(ByteArraySlice))) goto label_0581ed94;
		pSVar5 = (Byte[])content0[1].klass;
		if ((pSVar5 == null) ||(uVar10 = *(uint)((long)&content0[1].monitor + 4), (int)uVar10 < 3)) {
	label_0581ee1b: ;
			pSVar6 = "[PV] onVoiceFrameEvent did not receive data (readable as byte[]) ";
			str1 = (String)(*pIVar7.vtable[3].methodPtr)(content0,pIVar7.vtable[3].method);
			goto label_0581eeb7;
		}
		uVar9 = *(uint)&content0[1].monitor;
		uVar8 = (uint)pSVar5.Length;
		bVar3 = false;
		if (uVar8 <= uVar9) goto label_0581f099;
	label_0581edcc: ;
		if ((uVar8 <= uVar9 + 1) || (uVar8 <= uVar9 + 2)) {
	label_0581f099: ;
			throw new IndexOutOfRangeException();
		}
		bVar1 = pSVar5[(int)uVar9];
		voiceId = pSVar5[(int)(uVar9 + 1)];
		evNumber = pSVar5[(int)(uVar9 + 2)];
		uVar9 = (uint)bVar1;
		if (bVar1 < 4) {
			flags = 0;
	label_0581ee51: ;
			frameNum = evNumber;
			if (bVar3) goto label_0581ee65;
	label_0581ef9d: ;
			pSVar5 = (Byte[])content0[1].klass;
			iVar2 = *(int)&content0[1].monitor;
			PStack_68 = new FrameBuffer(pSVar5, iVar2 + uVar9, uVar10 - uVar9, flags, frameNum, (IDisposable)content0);
		}
		else {
			if (uVar8 < 4) goto label_0581f099;
			flags = pSVar5[3];
			if (bVar1 < 5) goto label_0581ee51;
			if (uVar8 < 5) goto label_0581f099;
			frameNum = pSVar5[4];
			if (!bVar3) goto label_0581ef9d;
	label_0581ee65: ;
			PStack_68 = new FrameBuffer(pSVar5, uVar9, uVar10 - uVar9, flags, frameNum, null);
		}
		__this_00 = this.voiceClient;
		if (__this_00 != null) {
			__this_00.onFrame(playerId, voiceId, evNumber, ref PStack_68, playerId == localPlayerId);
			PStack_68.Release();
			return;
		}
	label_0581f09e: ;
		throw new NullReferenceException();
	}
}
