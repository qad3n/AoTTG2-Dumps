// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.MicWrapper
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/MicWrapper.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/MicWrapper.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A6")]
public class MicWrapper : IAudioReader<float>, IDataReader<float>, IDisposable, IAudioDesc
{
	[Token(Token = "0x40002B4")]
	[FieldOffset(Offset = "0x10")]
	private AudioClip mic;

	[Token(Token = "0x40002B5")]
	[FieldOffset(Offset = "0x18")]
	private string device;

	[Token(Token = "0x40002B6")]
	[FieldOffset(Offset = "0x20")]
	private ILogger logger;

	[Token(Token = "0x40002B8")]
	[FieldOffset(Offset = "0x30")]
	private int micPrevPos;

	[Token(Token = "0x40002B9")]
	[FieldOffset(Offset = "0x34")]
	private int micLoopCnt;

	[Token(Token = "0x40002BA")]
	[FieldOffset(Offset = "0x38")]
	private int readAbsPos;

	[Token(Token = "0x170000F9")]
	public int SamplingRate
	{
		[Token(Token = "0x6000396")]
		[Address(RVA = "0x5723440", Offset = "0x5722440", VA = "0x5723440", Slot = "6")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapper.c (Photon.Voice.Unity.MicWrapper$$get_SamplingRate): clean
			AudioClip __this_00;
			int iVar1;

			if (this._Error_k__BackingField != null) {
				return 0;
			}
			__this_00 = this.mic;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x170000FA")]
	public int Channels
	{
		[Token(Token = "0x6000397")]
		[Address(RVA = "0x5723470", Offset = "0x5722470", VA = "0x5723470", Slot = "7")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapper.c (Photon.Voice.Unity.MicWrapper$$get_Channels): clean
			AudioClip __this_00;
			int iVar1;

			if (this._Error_k__BackingField != null) {
				return 0;
			}
			__this_00 = this.mic;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x170000FB")]
	public string Error
	{
		[Token(Token = "0x6000398")]
		[Address(RVA = "0x57234A0", Offset = "0x57224A0", VA = "0x57234A0", Slot = "8")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapper.c (Photon.Voice.Unity.MicWrapper$$get_Error): clean
			return this._Error_k__BackingField;
		}
		[Token(Token = "0x6000399")]
		[Address(RVA = "0x57234B0", Offset = "0x57224B0", VA = "0x57234B0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/MicWrapper.c (Photon.Voice.Unity.MicWrapper$$set_Error): clean
			this._Error_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000395")]
	[Address(RVA = "0x5722670", Offset = "0x5721670", VA = "0x5722670")]
	public MicWrapper(string device, int suggestedFrequency, ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapper.c (Photon.Voice.Unity.MicWrapper$$.ctor): 7 lines keep C-only constructs
		String* targetAddress;
		MicWrapper targetAddress_00;
		String pSVar3;
		AudioClip pUVar4;
		Object[] args;
		object pIVar5;
		object pIVar6;
		int local_3c;
		int local_38;
		int local_34;

		local_3c = 0;
		base();
		this.device = device;
		this.logger = logger;
		pSVar3 = UnityMicrophone.CheckDevice(logger, "[PV] MicWrapper: ", device, suggestedFrequency, ref local_3c);
		targetAddress = &this._Error_k__BackingField;
		this._Error_k__BackingField = pSVar3;
		if (*targetAddress == null) {
			pUVar4 = Microphone.Start(device, true, 1, local_3c);
			targetAddress_00 = &this.fields;
			this.mic = pUVar4;
			args = (Object[])new object[3];
			if (args == null) {
				throw new NullReferenceException();
			}
			if (device != null) {
				pIVar5 = il2cpp_vm_Object_IsInst((object)device, (((args.obj).klass)._1).element_class);
				if (pIVar5 == null) {
					pIVar5 = new ArrayTypeMismatchException();
					throw pIVar5;
				}
			}
			if ((int)args.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			args[0] = (object)device;
			if (targetAddress_00.mic == null) {
				throw new NullReferenceException();
			}
			local_34 = (targetAddress_00.mic).frequency;
			pIVar5 = (object)local_34;
			if (pIVar5 != null) {
				pIVar6 = il2cpp_vm_Object_IsInst(pIVar5, (((args.obj).klass)._1).element_class);
				if (pIVar6 == null) {
					pIVar5 = new ArrayTypeMismatchException();
					throw pIVar5;
				}
			}
			if ((args.Length & 0xfffffffe) == 0) {
				throw new IndexOutOfRangeException();
			}
			args[1] = pIVar5;
			if (targetAddress_00.mic == null) {
				throw new NullReferenceException();
			}
			local_38 = (targetAddress_00.mic).channels;
			pIVar5 = (object)local_38;
			if (pIVar5 != null) {
				pIVar6 = il2cpp_vm_Object_IsInst(pIVar5, (((args.obj).klass)._1).element_class);
				if (pIVar6 == null) {
					pIVar5 = new ArrayTypeMismatchException();
					throw pIVar5;
				}
			}
			if ((uint)args.Length < 3) {
				throw new IndexOutOfRangeException();
			}
			args[2] = pIVar5;
			pSVar3 = "[PV] MicWrapper: microphone '{0}' initialized, frequency = {1}, channels = {2}.";
			if (logger == null) {
				throw new NullReferenceException();
			}
			logger.IsLogTypeAllowed(pSVar3, args);
		}
		return;
	}

	[Token(Token = "0x600039A")]
	[Address(RVA = "0x57234C0", Offset = "0x57224C0", VA = "0x57234C0", Slot = "5")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapper.c (Photon.Voice.Unity.MicWrapper$$Dispose): clean
		Microphone.End(this.device);
		return;
	}

	[Token(Token = "0x600039B")]
	[Address(RVA = "0x57234E0", Offset = "0x57224E0", VA = "0x57234E0", Slot = "4")]
	public bool Read(float[] buffer)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/MicWrapper.c (Photon.Voice.Unity.MicWrapper$$Read): 11 lines keep C-only constructs
		int piVar1;
		byte bVar2;
		int iVar3;
		int iVar4;
		AudioClip pUVar5;
		object obj;
		ulong uVar6;
		MethodInfo pMVar8;
		int iVar9;
		int iVar10;
		int iVar11;
		String pSVar12;
		Il2CppClass pIVar13;
		int iVar17;

		if (this._Error_k__BackingField != null) {
			return false;
		}
		iVar9 = Microphone.GetPosition(this.device);
		if (iVar9 < this.micPrevPos) {
			piVar1 = &this.micLoopCnt;
			*piVar1 = *piVar1 + 1;
		}
		this.micPrevPos = iVar9;
		pUVar5 = this.mic;
		if (pUVar5 == null) goto label_0582374b;
		iVar3 = this.micLoopCnt;
		iVar10 = pUVar5.samples;
		pUVar5 = this.mic;
		if (pUVar5 == null) goto label_0582374b;
		iVar11 = pUVar5.channels;
		if (iVar11 != 0) {
			if ((buffer != null) &&(pUVar5 = this.mic, pUVar5 != null)) {
				iVar11 = pUVar5.channels;
				iVar4 = this.readAbsPos;
				iVar17 = (int)buffer.Length / iVar11 + iVar4;
				if (iVar10 * iVar3 + iVar9 <= iVar17) {
					return false;
				}
				pUVar5 = this.mic;
				if (pUVar5 != null) {
					iVar9 = pUVar5.samples;
					pUVar5.GetData(buffer, iVar4 % iVar9);
					this.readAbsPos = iVar17;
					return true;
				}
			}
			goto label_0582374b;
		}
		this._Error_k__BackingField = "Number of channels is 0 in Read()";
		obj = (object)this.logger;
		pSVar12 = String.Concat("[PV] MicWrapper: ", this._Error_k__BackingField);
		pMVar8 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar13 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_0582366c;
	label_05823718: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_05823681;
	label_05823725: ;
			pIVar13 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_05823718;
	label_0582366c: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_05823725;
	label_05823681: ;
			pIVar13 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar13._2).bitflags1;
		}
		if ((bVar2 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		if (obj != null) {
			uVar6 = *(ulong)pIVar13.static_fields;
			pIVar13 = obj.klass;
			obj.get_logHandler(pSVar12, uVar6);
			return false;
		}
	label_0582374b: ;
		throw new NullReferenceException();
	}
}
