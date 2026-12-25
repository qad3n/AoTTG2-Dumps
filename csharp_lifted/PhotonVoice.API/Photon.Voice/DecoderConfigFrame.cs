// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.DecoderConfigFrame
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/DecoderConfigFrame.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Util.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000053")]
public class DecoderConfigFrame : IDisposable
{
	[Token(Token = "0x4000146")]
	[FieldOffset(Offset = "0x10")]
	private ILogger logger;

	[Token(Token = "0x4000147")]
	[FieldOffset(Offset = "0x18")]
	private IDecoder decoder;

	[Token(Token = "0x4000148")]
	[FieldOffset(Offset = "0x20")]
	private FrameBuffer configFrame;

	[Token(Token = "0x4000149")]
	[FieldOffset(Offset = "0x58")]
	private bool configFrameDecoded;

	[Token(Token = "0x60001B7")]
	[Address(RVA = "0x5705F30", Offset = "0x5704F30", VA = "0x5705F30")]
	public DecoderConfigFrame(ILogger logger, IDecoder decoder)
	{
		// Lifted from source/cpp/Photon/Voice/DecoderConfigFrame.c (Photon.Voice.DecoderConfigFrame$$.ctor): clean
		base();
		this.logger = logger;
		this.decoder = decoder;
		return;
	}

	[Token(Token = "0x60001B8")]
	[Address(RVA = "0x5705F70", Offset = "0x5704F70", VA = "0x5705F70")]
	public bool TryConfigure(ref FrameBuffer buf, bool decoderReady)
	{
		// Lifted from source/cpp/Photon/Voice/DecoderConfigFrame.c (Photon.Voice.DecoderConfigFrame$$TryConfigure): 28 lines keep C-only constructs
		FrameBuffer __this_00;
		int piVar1;
		byte bVar2;
		Byte[] pSVar3;
		object pIVar4;
		ulong uVar5;
		IDisposable pSVar7;
		IntPtr iVar8;
		IntPtr iVar9;
		byte uVar10;
		byte uVar11;
		undefined5 uVar12;
		bool bVar13;
		undefined3 uVar14;
		int iVar15;
		int iVar16;
		int iVar17;
		int iVar18;
		String pSVar19;
		Il2CppClass pIVar20;
		MethodInfo pMVar23;
		int iStack_3c;
		String pSStack_38;

		iStack_3c = 0;
		if (this.configFrameDecoded != false) {
			return true;
		}
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			if (g_data_07544e4b != false) goto label_05806010;
	label_0580605f: ;
			g_data_07544e4b = true;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_0580601d;
	label_0580607f: ;
			bVar2 = buf._Flags_k__BackingField;
		}
		else {
			if (g_data_07544e4b == false) goto label_0580605f;
	label_05806010: ;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_0580607f;
	label_0580601d: ;
			bVar2 = buf._Flags_k__BackingField;
		}
		if ((bVar2 & 1) != 0) {
			pSVar3 = buf.array;
			iVar16 = buf.offset;
			iVar17 = buf.count;
			pSVar7 = buf.disposer;
			bVar13 = buf.disposed;
			uVar14 = *(undefined3)&buf.field_0x19;
			iVar15 = buf.refCnt;
			iVar8 = buf.gcHandle.handle;
			iVar9 = buf.ptr;
			uVar10 = buf._Flags_k__BackingField;
			uVar11 = buf._FrameNum_k__BackingField;
			uVar12 = *(undefined5)&buf.field_0x33;
			this.configFrame.pinned = buf.pinned;
			this.configFrame._Flags_k__BackingField = uVar10;
			this.configFrame._FrameNum_k__BackingField = uVar11;
			*(undefined5)&this.configFrame.field_0x33 = uVar12;
			this.configFrame.gcHandle.handle = iVar8;
			this.configFrame.ptr = iVar9;
			this.configFrame.disposer = pSVar7;
			this.configFrame.disposed = bVar13;
			*(undefined3)&this.configFrame.field_0x19 = uVar14;
			this.configFrame.refCnt = iVar15;
			this.configFrame.array = pSVar3;
			this.configFrame.offset = iVar16;
			this.configFrame.count = iVar17;
			piVar1 = &buf.refCnt;
			*piVar1 = *piVar1 + 1;
			pIVar4 = (object)this.logger;
			iStack_3c = this.configFrame.count;
			pSVar19 = iStack_3c.ToString();
			pSStack_38 = String.Concat("[PV] [VD] storing config frame ", pSVar19);
			pMVar23 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar20 = *(Il2CppClass*)((long)(pMVar23.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar20._2).bitflags1 & 1) != 0) goto label_0580611e;
	label_0580615b: ;
				pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
				if ((pIVar20._2).cctor_finished_or_no_cctor != 0) goto label_05806127;
	label_0580616c: ;
				pIVar20 = (pMVar23.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar20._2).bitflags1;
			}
			else {
				pIVar20 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar20._2).bitflags1 & 1) == 0) goto label_0580615b;
	label_0580611e: ;
				if ((pIVar20._2).cctor_finished_or_no_cctor == 0) goto label_0580616c;
	label_05806127: ;
				pIVar20 = (pMVar23.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar20._2).bitflags1;
			}
			if ((bVar2 & 1) == 0) {
				pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
			}
			if (pIVar4 == null) goto label_058064ad;
			uVar5 = *(ulong)pIVar20.static_fields;
			pIVar20 = pIVar4.klass;
			pIVar4.Input(pSStack_38, uVar5);
		}
		if (!decoderReady) {
			return false;
		}
		__this_00 = &this.configFrame;
		if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
			pSVar3 = __this_00.array;
		}
		else {
			pSVar3 = __this_00.array;
		}
		if (pSVar3 == null) goto label_05806483;
		pIVar4 = (object)this.logger;
		if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
		}
		iStack_3c = this.configFrame.count;
		pSVar19 = iStack_3c.ToString();
		pSStack_38 = String.Concat("[PV] [VD] decoding config frame ", pSVar19);
		pMVar23 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar20 = *(Il2CppClass*)((long)(pMVar23.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar20._2).bitflags1 & 1) != 0) goto label_0580626a;
	label_058062f2: ;
			pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
			if ((pIVar20._2).cctor_finished_or_no_cctor != 0) goto label_05806277;
	label_05806307: ;
			pIVar20 = (pMVar23.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar20._2).bitflags1;
		}
		else {
			pIVar20 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar20._2).bitflags1 & 1) == 0) goto label_058062f2;
	label_0580626a: ;
			if ((pIVar20._2).cctor_finished_or_no_cctor == 0) goto label_05806307;
	label_05806277: ;
			pIVar20 = (pMVar23.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar20._2).bitflags1;
		}
		if ((bVar2 & 1) == 0) {
			pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
		}
		if (pIVar4 != null) {
			uVar5 = *(ulong)pIVar20.static_fields;
			pIVar20 = pIVar4.klass;
			pIVar4.Input(pSStack_38, uVar5);
			this.configFrameDecoded = true;
			pIVar4 = (object)this.decoder;
			if (pIVar4 != null) {
				pIVar20 = pIVar4.klass;
				pMVar23 = (MethodInfo)__this_00;
				pIVar4.Input(__this_00);
				iVar18 = this.configFrame.refCnt + -1;
				this.configFrame.refCnt = iVar18;
				if (iVar18 < 1) {
					__this_00.Dispose();
				}
	label_05806483: ;
				return buf.array != __this_00.array;
			}
		}
	label_058064ad: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001B9")]
	[Address(RVA = "0x57064C0", Offset = "0x57054C0", VA = "0x57064C0", Slot = "4")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/DecoderConfigFrame.c (Photon.Voice.DecoderConfigFrame$$Dispose): clean
		uint uVar1;
		int iVar2;

		if (Il2CppMethodInitialized_07544e58 == false) {
			Il2CppMethodInitialized_07544e58 = true;
			uVar1 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		iVar2 = this.configFrame.refCnt + -1;
		this.configFrame.refCnt = iVar2;
		if (0 < iVar2) {
			return;
		}
		(this.configFrame).Dispose();
		return;
	}
}
