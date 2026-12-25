// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LocalVoiceFramed
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LocalVoiceFramed.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceFramed.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Threading;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200008D")]
public class LocalVoiceFramed<T> : LocalVoice
{
	[Token(Token = "0x4000227")]
	[FieldOffset(Offset = "0x0")]
	private Framer<T> framer;

	[Token(Token = "0x4000228")]
	[FieldOffset(Offset = "0x0")]
	private int preProcessorsCnt;

	[Token(Token = "0x4000229")]
	[FieldOffset(Offset = "0x0")]
	private List<IProcessor<T>> processors;

	[Token(Token = "0x400022A")]
	[FieldOffset(Offset = "0x0")]
	private bool dataEncodeThreadStarted;

	[Token(Token = "0x400022B")]
	[FieldOffset(Offset = "0x0")]
	private Queue<T[]> pushDataQueue;

	[Token(Token = "0x400022C")]
	[FieldOffset(Offset = "0x0")]
	private AutoResetEvent pushDataQueueReady;

	[Token(Token = "0x400022D")]
	[FieldOffset(Offset = "0x0")]
	private FactoryPrimitiveArrayPool<T> bufferFactory;

	[Token(Token = "0x400022E")]
	[FieldOffset(Offset = "0x0")]
	private int framesSkippedNextLog;

	[Token(Token = "0x400022F")]
	[FieldOffset(Offset = "0x0")]
	private int framesSkipped;

	[Token(Token = "0x4000230")]
	[FieldOffset(Offset = "0x0")]
	private bool exitThread;

	[Token(Token = "0x4000231")]
	[FieldOffset(Offset = "0x0")]
	private int processNullFramesCnt;

	[Token(Token = "0x170000CE")]
	public FactoryPrimitiveArrayPool<T> BufferFactory
	{
		[Token(Token = "0x60002FC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000CF")]
	public bool PushDataAsyncReady
	{
		[Token(Token = "0x60002FD")]
		get
		{
			return default(bool);
		}
	}

	[Token(Token = "0x60002F6")]
	protected T[] processFrame(T[] buf, int p0, int p1)
	{
		return null;
	}

	[Token(Token = "0x60002F7")]
	public void AddPostProcessor(params IProcessor<T>[] processors)
	{
	}

	[Token(Token = "0x60002F8")]
	public void AddPreProcessor(params IProcessor<T>[] processors)
	{
	}

	[Token(Token = "0x60002F9")]
	public void RemoveProcessor(params IProcessor<T>[] processors)
	{
	}

	[Token(Token = "0x60002FA")]
	public void ClearProcessors()
	{
	}

	[Token(Token = "0x60002FB")]
	internal LocalVoiceFramed(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, int inSampleRate, int channelId, VoiceCreateOptions opt)
	{
	}

	[Token(Token = "0x60002FE")]
	public void PushDataAsync(T[] buf)
	{
	}

	[Token(Token = "0x60002FF")]
	private void PushDataAsyncThread()
	{
	}

	[Token(Token = "0x6000300")]
	public void PushData(T[] buf)
	{
	}

	[Token(Token = "0x6000301")]
	public override void Dispose()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/LocalVoiceFramed.c.

	// Photon.Voice.LocalVoiceFramed<short>$$processFrame: 9 lines keep C-only constructs
	private Int16[] short__processFrame(Int16[] buf, int p0, int p1)
	{
		List<object> __this_00;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		object obj;
		Il2CppClass klass;
		VirtualInvokeData pVVar3;
		ulong uVar4;
		long lVar5;

		if (p0 < p1) {
			do {
				__this_00 = (List<object>)this.processors;
				if ((__this_00 == null) ||(obj = __this_00.get_Item(p0), obj == null)) {
					throw new NullReferenceException();
				}
				klass = method.klass.rgctx_data._3_Photon_Voice_IProcessor_T_;
				if (((klass._2).bitflags1 & 1) == 0) {
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pIVar1 = obj.klass;
				uVar4 = (ulong)(pIVar1._2).interface_offsets_count;
				if (uVar4 != 0) {
					pIVar2 = (pIVar1._1).interfaceOffsets;
					lVar5 = 0;
					do {
						if (*(Il2CppClass*)((long)&pIVar2.interfaceType + lVar5) == klass) {
							pVVar3 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar5);
							goto label_03c493b3;
						}
						lVar5 = lVar5 + 0x10;
					} while (uVar4 * 0x10 != lVar5);
				}
				pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj, klass, 0);
	label_03c493b3: ;
				buf = (Int16[])(*pVVar3.methodPtr)(obj,buf,pVVar3.method);
				if (buf == null) {
					return null;
				}
				p0 = p0 + 1;
			} while (p0 != p1);
		}
		return buf;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$AddPostProcessor: 5 lines keep C-only constructs
	private void short__AddPostProcessor(IProcessor<T>[] processors)
	{
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		object item;
		Object[] pSVar4;
		ulong uVar5;
		ulong uVar6;
		bool local_49;
		object local_48;
		bool local_38;
		object* local_30;

		local_48 = this.disposeLock;
		local_49 = false;
		local_38 = &local_49;
		local_30 = &local_48;
		Monitor.Enter(local_48, local_38);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar5 = processors.Length & 0xffffffff;
			uVar6 = 0;
			do {
				if (uVar5 <= uVar6) {
					throw new IndexOutOfRangeException();
				}
				__this_00 = (List<object>)this.processors;
				if (__this_00 == null) {
	label_03c49503: ;
					throw new NullReferenceException();
				}
				item = (object)processors[uVar6];
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 == null) goto label_03c49503;
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pSVar4.Length) {
					__this_00._size = uVar2 + 1;
					pSVar4[(int)uVar2] = item;
				}
				else {
					__this_00.AddWithResize(item);
				}
				uVar6 = uVar6 + 1;
				uVar2 = (uint)processors.Length;
				uVar5 = (ulong)uVar2;
			} while ((long)uVar6 < (long)(int)uVar2);
		}
		if (local_49 != false) {
			Monitor.Exit(local_48);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$AddPreProcessor: 3 lines keep C-only constructs
	private void short__AddPreProcessor(IProcessor<T>[] processors)
	{
		int index;
		uint uVar1;
		object item;
		List<object> __this_00;
		ulong uVar2;
		ulong uVar3;
		bool local_49;
		object local_48;
		bool local_38;
		object* local_30;

		local_48 = this.disposeLock;
		local_49 = false;
		local_38 = &local_49;
		local_30 = &local_48;
		Monitor.Enter(local_48, local_38);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar2 = processors.Length & 0xffffffff;
			uVar3 = 0;
			do {
				if (uVar2 <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				item = (object)processors[uVar3];
				__this_00 = (List<object>)this.processors;
				index = this.preProcessorsCnt;
				this.preProcessorsCnt = index + 1;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				__this_00.Insert(index, item);
				uVar3 = uVar3 + 1;
				uVar1 = (uint)processors.Length;
				uVar2 = (ulong)uVar1;
			} while ((long)uVar3 < (long)(int)uVar1);
		}
		if (local_49 != false) {
			Monitor.Exit(local_48);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$RemoveProcessor: 3 lines keep C-only constructs
	private void short__RemoveProcessor(IProcessor<T>[] processors)
	{
		uint uVar1;
		int iVar2;
		List<object> pSVar3;
		object item;
		int iVar4;
		ulong uVar5;
		ulong uVar6;
		bool local_51;
		object local_50;
		bool local_40;
		object* local_38;

		local_50 = this.disposeLock;
		local_51 = false;
		local_40 = &local_51;
		local_38 = &local_50;
		Monitor.Enter(local_50, local_40);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar5 = processors.Length & 0xffffffff;
			uVar6 = 0;
			do {
				if (uVar5 <= uVar6) {
					throw new IndexOutOfRangeException();
				}
				pSVar3 = (List<object>)this.processors;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				item = (object)processors[uVar6];
				iVar4 = pSVar3.IndexOf(item) ;
				if (-1 < iVar4) {
					iVar2 = this.preProcessorsCnt;
					if (iVar4 < iVar2) {
						this.preProcessorsCnt = iVar2 + -1;
					}
					pSVar3 = (List<object>)this.processors;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.Remove(item);
				}
				uVar6 = uVar6 + 1;
				uVar1 = (uint)processors.Length;
				uVar5 = (ulong)uVar1;
			} while ((long)uVar6 < (long)(int)uVar1);
		}
		if (local_51 != false) {
			Monitor.Exit(local_50);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$ClearProcessors: 6 lines keep C-only constructs
	private void short__ClearProcessors()
	{
		int piVar1;
		int length;
		System_Collections_Generic_List_IProcessor_T___o pSVar2;
		bool local_29;
		object local_28;
		bool local_18;
		object* local_10;

		local_28 = this.disposeLock;
		local_29 = false;
		local_18 = &local_29;
		local_10 = &local_28;
		Monitor.Enter(local_28, local_18);
		pSVar2 = this.processors;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		piVar1 = &pSVar2._version;
		*piVar1 = *piVar1 + 1;
		length = pSVar2._size;
		pSVar2._size = 0;
		if (0 < length) {
			Array.Clear((Array)pSVar2._items, 0, length);
		}
		this.preProcessorsCnt = 0;
		if (local_29 != false) {
			Monitor.Exit(local_28);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$.ctor: 47 lines keep C-only constructs
	private void short___ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, int inSampleRate, int channelId, VoiceCreateOptions opt)
	{
		byte bVar1;
		VoiceClient pPVar2;
		ulong uVar3;
		VoiceInfo voiceInfo_00;
		MethodInfo pMVar5;
		int iVar6;
		int frameSize;
		int iVar7;
		Il2CppClass pIVar8;
		List<object> __this_00;
		System_Collections_Generic_Queue_T____o __this_01;
		AutoResetEvent __this_02;
		FramerResampler<T> __this_03;
		String[] pSVar9;
		String pSVar10;
		Framer<T> __this_04;
		FactoryPrimitiveArrayPool<short> __this_05;
		object pIVar12;
		String str1;
		Exception __this_06;
		int local_4c;
		MethodInfo local_48;
		int local_40;
		int local_3c;
		VoiceClient local_38;

		local_48 = (MethodInfo)method;
		local_40 = inSampleRate;
		local_3c = channelId;
		local_38 = voiceClient;
		local_4c = 0;
		pIVar8 = local_48.klass.rgctx_data[1].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		__this_00 = (List<object>)il2cpp_codegen_object_new(pIVar8);
		pMVar5 = local_48;
		__this_00 = new List<object>();
		this.processors = (System_Collections_Generic_List_IProcessor_T___o)__this_00;
		pIVar8 = pMVar5.klass.rgctx_data[0xd].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		__this_01 = (System_Collections_Generic_Queue_T____o)il2cpp_codegen_object_new(pIVar8);
		__this_01 = new Queue<object>();
		this.pushDataQueue = __this_01;
		__this_02 = new AutoResetEvent(false);
		this.pushDataQueueReady = __this_02;
		voiceInfo_00._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		voiceInfo_00._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		voiceInfo_00._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		voiceInfo_00._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		voiceInfo_00._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		voiceInfo_00._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		voiceInfo_00._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		voiceInfo_00._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		voiceInfo_00._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		voiceInfo_00._36_4_ = voiceInfo._36_4_;
		voiceInfo_00._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		base(local_38, id, voiceInfo_00, local_3c, opt);
		iVar6 = voiceInfo.FrameSize;
		if (iVar6 == 0) {
			pSVar10 = this.LogPrefix;
			str1 = il2cpp_codegen_get_runtime_metadata(&": non 0 frame size required for framed stream");
			pSVar10 = String.Concat(pSVar10, str1);
	label_03c4a2fb: ;
			pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_06 = (Exception)il2cpp_codegen_object_new(pIVar8);
			__this_06 = new Exception(pSVar10);
			throw (object)__this_06;
		}
		iVar6 = voiceInfo.FrameSize;
		if ((voiceInfo._SamplingRate_k__BackingField == 0) ||(voiceInfo._SamplingRate_k__BackingField == inSampleRate)) {
			iVar7 = voiceInfo.FrameSize;
			pIVar8 = local_48.klass.rgctx_data[0x11].klass;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this_04 = (Framer<T>)il2cpp_codegen_object_new(pIVar8);
			__this_04 = new Framer<short>(iVar7);
			this.framer = __this_04;
			pPVar2 = this.voiceClient;
			if (pPVar2 == null) goto label_03c4a1ff;
			pIVar12 = (object)pPVar2.logger;
			pSVar9 = (String[])new string[5];
			if (pSVar9 == null) goto label_03c4a1ff;
			if ((int)pSVar9.Length == 0) {
	label_03c4a1fa: ;
				throw new IndexOutOfRangeException();
			}
			pSVar9[0] = "[PV] Local voice #";
			pSVar10 = (this.id).ToString();
			if ((pSVar9.Length & 0xfffffffe) == 0) goto label_03c4a1fa;
			pSVar9[1] = pSVar10;
			if ((uint)pSVar9.Length < 3) goto label_03c4a1fa;
			pSVar9[2] = " audio source frequency and encoder sampling rate are the same ";
			local_4c = voiceInfo._SamplingRate_k__BackingField;
			pSVar10 = local_4c.ToString();
			if ((pSVar9.Length & 0xfffffffc) == 0) goto label_03c4a1fa;
			pSVar9[3] = pSVar10;
			if ((uint)pSVar9.Length < 5) goto label_03c4a1fa;
			pSVar9[4] = ". No resampling required (Framer).";
			pSVar10 = String.Concat(pSVar9);
			pMVar5 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_03c49faa;
	label_03c49f6d: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_03c49f76;
	label_03c49fbb: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_03c49f6d;
	label_03c49faa: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_03c49fbb;
	label_03c49f76: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pIVar12 == null) goto label_03c4a1ff;
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = pIVar12.klass;
			pIVar12.get_logEnabled(pSVar10, uVar3);
		}
		else {
			if (((voiceInfo._SamplingRate_k__BackingField < 1) ||(10 < inSampleRate / voiceInfo._SamplingRate_k__BackingField)) ||(10 < voiceInfo._SamplingRate_k__BackingField / inSampleRate)) {
				pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(string[]));
				pSVar9 = (String[])new pIVar8[5];
				pSVar10 = this.LogPrefix;
				il2cpp_codegen_array_set_ref((Array)pSVar9, 0, (object)pSVar10);
				pIVar12 = il2cpp_codegen_get_runtime_metadata(&": unsupported values for resamling ratio: ");
				il2cpp_codegen_array_set_ref((Array)pSVar9, 1, pIVar12);
				local_4c = voiceInfo._SamplingRate_k__BackingField;
				pSVar10 = local_4c.ToString();
				il2cpp_codegen_array_set_ref((Array)pSVar9, 2, (object)pSVar10);
				pIVar12 = il2cpp_codegen_get_runtime_metadata(&"/");
				il2cpp_codegen_array_set_ref((Array)pSVar9, 3, pIVar12);
				pSVar10 = local_40.ToString();
				il2cpp_codegen_array_set_ref((Array)pSVar9, 4, (object)pSVar10);
				pSVar10 = String.Concat(pSVar9);
				goto label_03c4a2fb;
			}
			frameSize = voiceInfo.FrameSize;
			iVar7 = voiceInfo._Channels_k__BackingField;
			iVar6 = voiceInfo._SamplingRate_k__BackingField;
			pIVar8 = local_48.klass.rgctx_data[0xf].klass;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this_03 = (FramerResampler<T>)il2cpp_codegen_object_new(pIVar8);
			__this_03 = new FramerResampler<short>(frameSize, iVar7, iVar6, inSampleRate, true);
			this.framer = (Framer<T>)__this_03;
			iVar6 = voiceInfo.FrameSize;
			iVar6 = (iVar6 * inSampleRate) / voiceInfo._SamplingRate_k__BackingField;
			pPVar2 = this.voiceClient;
			if (pPVar2 == null) goto label_03c4a1ff;
			pIVar12 = (object)pPVar2.logger;
			pSVar9 = (String[])new string[7];
			if (pSVar9 == null) goto label_03c4a1ff;
			if ((int)pSVar9.Length == 0) goto label_03c4a1fa;
			pSVar9[0] = "[PV] Local voice #";
			pSVar10 = (this.id).ToString();
			if ((pSVar9.Length & 0xfffffffe) == 0) goto label_03c4a1fa;
			pSVar9[1] = pSVar10;
			if ((uint)pSVar9.Length < 3) goto label_03c4a1fa;
			pSVar9[2] = " audio source frequency ";
			pSVar10 = local_40.ToString();
			if ((pSVar9.Length & 0xfffffffc) == 0) goto label_03c4a1fa;
			pSVar9[3] = pSVar10;
			if ((uint)pSVar9.Length < 5) goto label_03c4a1fa;
			pSVar9[4] = " and encoder sampling rate ";
			local_4c = voiceInfo._SamplingRate_k__BackingField;
			pSVar10 = local_4c.ToString();
			if ((uint)pSVar9.Length < 6) goto label_03c4a1fa;
			pSVar9[5] = pSVar10;
			if ((uint)pSVar9.Length < 7) goto label_03c4a1fa;
			pSVar9[6] = " do not match. Resampling will occur before encoding (FramerResampler, interp).";
			pSVar10 = String.Concat(pSVar9);
			pMVar5 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_03c4a062;
	label_03c49d9e: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_03c49dab;
	label_03c4a077: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_03c49d9e;
	label_03c4a062: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_03c4a077;
	label_03c49dab: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pIVar12 == null) goto label_03c4a1ff;
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = pIVar12.klass;
			pIVar12.get_logEnabled(pSVar10, uVar3);
		}
		if (this != null) {
			pSVar10 = this.Name;
			pSVar10 = String.Concat(pSVar10, " Data");
			pIVar8 = local_48.klass.rgctx_data[0x13].klass;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this_05 = (FactoryPrimitiveArrayPool<short>)il2cpp_codegen_object_new(pIVar8);
			__this_05 = new FactoryPrimitiveArrayPool<short>(0x32, pSVar10, iVar6);
			this.bufferFactory = (FactoryPrimitiveArrayPool<T>)__this_05;
			return;
		}
	label_03c4a1ff: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.LocalVoiceFramed<short>$$get_BufferFactory: clean
	private FactoryPrimitiveArrayPool<T> short__get_BufferFactory()
	{
		return this.bufferFactory;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$get_PushDataAsyncReady: 5 lines keep C-only constructs
	private bool short__get_PushDataAsyncReady()
	{
		int iVar1;
		System_Collections_Generic_Queue_T____o pSVar2;
		bool local_31;
		System_Collections_Generic_Queue_T____o local_30;
		bool local_20;
		System_Collections_Generic_Queue_T____o* local_18;

		local_30 = this.pushDataQueue;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter((object)local_30, local_20);
		pSVar2 = this.pushDataQueue;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		iVar1 = pSVar2._size;
		if (local_31 != false) {
			Monitor.Exit((object)local_30);
		}
		return iVar1 < 0x31;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$PushDataAsync: 25 lines keep C-only constructs
	private void short__PushDataAsync(Int16[] buf)
	{
		byte bVar1;
		VoiceClient pPVar2;
		object pIVar3;
		ulong uVar4;
		System_Collections_Generic_Queue_T____o __this_00;
		EventWaitHandle __this_01;
		FactoryPrimitiveArrayPool<short> pPVar6;
		MethodInfo pMVar7;
		bool bVar8;
		int iVar9;
		String pSVar10;
		ThreadStart __this_02;
		Thread __this_03;
		String str2;
		Il2CppClass pIVar12;
		bool local_55;
		int local_54;
		System_Collections_Generic_Queue_T____o local_50;
		bool local_40;
		System_Collections_Generic_Queue_T____o* local_38;

		bVar8 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar8 != false) {
			return;
		}
		if (this.threadingEnabled == false) {
			this.PushData(buf) ;
			if ((buf != null) &&(pPVar6 = (FactoryPrimitiveArrayPool<short>)this.bufferFactory, pPVar6 != null)) {
				pPVar6.Free(buf, (int32_t)buf.Length);
				return;
			}
			goto label_03c4a99b;
		}
		if (this.dataEncodeThreadStarted == false) {
			pPVar2 = this.voiceClient;
			if (pPVar2 == null) goto label_03c4a99b;
			pIVar3 = (object)pPVar2.logger;
			pSVar10 = this.LogPrefix;
			pSVar10 = String.Concat(pSVar10, ": Starting data encode thread");
			pMVar7 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_03c4a5d3;
	label_03c4a524: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_03c4a531;
	label_03c4a5e8: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_03c4a524;
	label_03c4a5d3: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_03c4a5e8;
	label_03c4a531: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			}
			if (pIVar3 == null) goto label_03c4a99b;
			uVar4 = *(ulong)pIVar12.static_fields;
			pIVar12 = pIVar3.klass;
			pIVar3.get_logEnabled(pSVar10);
			__this_02 = new ThreadStart((object)this, (intptr_t)method.klass.rgctx_data._24_Photon_Voice_LocalVoiceFramed_T__PushDataAsyncThread);
			__this_03 = new Thread(__this_02);
			if (__this_03 == null) goto label_03c4a99b;
			__this_03.Start();
			pSVar10 = this.shortName;
			pSVar10 = String.Concat("[PV] Enc", pSVar10);
			Util.SetThreadName(__this_03, pSVar10);
			this.dataEncodeThreadStarted = true;
		}
		bVar8 = this.PushDataAsyncReady;
		if (bVar8) {
			local_50 = this.pushDataQueue;
			local_55 = false;
			local_40 = &local_55;
			local_38 = &local_50;
			Monitor.Enter((object)local_50, local_40);
			__this_00 = this.pushDataQueue;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Enqueue(ref buf.obj);
			if (local_55 != false) {
				Monitor.Exit((object)local_50);
			}
			__this_01 = (EventWaitHandle)this.pushDataQueueReady;
			if (__this_01 != null) {
				__this_01.Set();
				return;
			}
			goto label_03c4a99b;
		}
		if ((buf == null) ||(pPVar6 = (FactoryPrimitiveArrayPool<short>)this.bufferFactory, pPVar6 == null)) goto label_03c4a99b;
		pPVar6.Free(buf, (int32_t)buf.Length);
		iVar9 = this.framesSkipped;
		if (iVar9 != this.framesSkippedNextLog) goto label_03c4a9d6;
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_03c4a99b;
		pIVar3 = (object)pPVar2.logger;
		pSVar10 = this.LogPrefix;
		local_54 = this.framesSkipped + 1;
		str2 = local_54.ToString();
		pSVar10 = String.Concat(pSVar10, ": PushData queue overflow. Frames skipped: ", str2);
		pMVar7 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar12 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_03c4a95b;
	label_03c4a8bf: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_03c4a8cc;
	label_03c4a970: ;
			pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_03c4a8bf;
	label_03c4a95b: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_03c4a970;
	label_03c4a8cc: ;
			pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		if (pIVar3 != null) {
			uVar4 = *(ulong)pIVar12.static_fields;
			pIVar12 = pIVar3.klass;
			pIVar3.get_logEnabled(pSVar10, uVar4);
			iVar9 = this.framesSkipped;
			this.framesSkippedNextLog = iVar9 + 10;
	label_03c4a9d6: ;
			this.framesSkipped = iVar9 + 1;
			return;
		}
	label_03c4a99b: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.LocalVoiceFramed<short>$$PushDataAsyncThread: 10 lines keep C-only constructs
	private void short__PushDataAsyncThread()
	{
		AutoResetEvent pSVar1;
		System_Collections_Generic_Queue_T____o __this_00;
		FactoryPrimitiveArrayPool<short> __this_01;
		Int16[] buf;
		bool local_71;
		LocalVoiceFramed<short> local_70;
		MethodInfo_3B4AA40 local_68;
		System_Collections_Generic_Queue_T____o local_60;
		ulong local_58;
		LocalVoiceFramed<short>* local_50;
		MethodInfo_3B4AA40* local_48;
		bool local_38;
		System_Collections_Generic_Queue_T____o* local_30;

		local_70 = this;
		local_68 = method;
		local_60 = null;
		local_71 = false;
		local_58 = 0;
		local_50 = &local_70;
		local_48 = &local_68;
		if (this.exitThread == false) {
			do {
				pSVar1 = this.pushDataQueueReady;
				if (pSVar1 == null) {
					throw new NullReferenceException();
				}
				pSVar1.WaitOne();
				while(true) {
					if (local_70.exitThread != false) goto label_03c4aac2;
					local_60 = local_70.pushDataQueue;
					local_71 = false;
					local_38 = &local_71;
					local_30 = &local_60;
					Monitor.Enter((object)local_60, ref local_71);
					__this_00 = local_70.pushDataQueue;
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					if (__this_00._size < 1) {
						buf = null;
					}
					else {
						buf = (Int16[])__this_00.Dequeue();
					}
					if (local_71 != false) {
						Monitor.Exit((object)local_60);
					}
					if (buf == null) break;
					local_70.PushData(buf);
					__this_01 = (FactoryPrimitiveArrayPool<short>)local_70.bufferFactory;
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					__this_01.Free(buf, (int32_t)buf.Length);
				}
				this = local_70;
			} while (local_70.exitThread == false);
		}
	label_03c4aac2: ;
		il2cpp_runtime_helper_02aee820(&local_58);
		return;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$PushData: 39 lines keep C-only constructs
	private void short__PushData(Int16[] buf)
	{
		ushort uVar1;
		int iVar2;
		Framer<T> pPVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		System_Collections_Generic_List_IProcessor_T___o pSVar5;
		IEncoder pPVar6;
		bool bVar7;
		Il2CppClass pIVar8;
		object pIVar9;
		Int16[] pSVar10;
		VirtualInvokeData pVVar11;
		object pIVar12;
		Il2CppClass pIVar13;
		String pSVar14;
		String str1;
		String str2;
		Exception __this_00;
		Type pSVar15;
		ulong uVar16;
		long lVar17;
		bool local_71;
		MethodInfo local_70;
		object local_68;
		object local_60;
		object* local_50;
		bool local_40;
		object* local_38;

		local_70 = (MethodInfo)method;
		local_60 = null;
		local_71 = false;
		local_68 = null;
		if (this == null) {
	label_03c4b5ce: ;
			throw new NullReferenceException();
		}
		if (this.transmitEnabled == false) {
			return;
		}
		pIVar9 = (object)this.encoder;
		pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		pIVar9 = il2cpp_vm_Object_IsInst(pIVar9, pIVar8);
		if (pIVar9 == null) {
			pSVar14 = this.LogPrefix;
			pPVar6 = this.encoder;
			str1 = il2cpp_codegen_get_runtime_metadata(&": PushData(T[]) called on encoder of unsupported type ");
			if (pPVar6 == null) {
				str2 = il2cpp_codegen_get_runtime_metadata(&"null");
			}
			else {
				pIVar9 = (object)this.encoder;
				if ((pIVar9 == null) ||(pSVar15 = pIVar9.GetType(), pSVar15 == null)) goto label_03c4b5ce;
				str2 = pSVar15.ToString();
			}
			pSVar14 = String.Concat(pSVar14, str1, str2);
			pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(pIVar8);
			__this_00 = new Exception(pSVar14);
			throw (object)__this_00;
		}
		local_60 = this.disposeLock;
		local_71 = false;
		local_40 = &local_71;
		local_38 = &local_60;
		Monitor.Enter(local_60, local_40);
		bVar7 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar7 == false) {
			pSVar10 = this.processFrame(buf, 0, this.preProcessorsCnt);
			if (pSVar10 != null) {
				pPVar3 = this.framer;
				if (pPVar3 == null) {
					throw new NullReferenceException();
				}
				pIVar9 = (object)pPVar3.Frame(pSVar10);
				if (pIVar9 == null) {
					throw new NullReferenceException();
				}
				pIVar8 = local_70.klass.rgctx_data[0x20].klass;
				if (((pIVar8._2).bitflags1 & 1) == 0) {
					pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				}
				pIVar13 = pIVar9.klass;
				uVar16 = (ulong)(pIVar13._2).interface_offsets_count;
				local_68 = (object)pIVar9.Dispose();
				local_50 = &local_68;
	label_03c4b07e: ;
				do {
					pIVar9 = local_68;
					if (local_68 == null) {
						throw new NullReferenceException();
					}
					pIVar8 = local_68.klass;
					uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
					bVar7 = pIVar9.Dispose();
					pIVar9 = local_68;
					if (!bVar7) {
						if (local_68 == null) goto label_03c4b4f0;
						pIVar8 = local_68.klass;
						uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
						if (uVar16 == 0) goto label_03c4b40f;
						pIVar4 = (pIVar8._1).interfaceOffsets;
						lVar17 = 0;
						goto label_03c4b400;
					}
					if (local_68 == null) {
						throw new NullReferenceException();
					}
					pIVar8 = local_70.klass.rgctx_data[0x22].klass;
					if (((pIVar8._2).bitflags1 & 1) == 0) {
						pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
					}
					pIVar13 = pIVar9.klass;
					uVar16 = (ulong)(pIVar13._2).interface_offsets_count;
					pSVar10 = (Int16[])pIVar9.Dispose();
					pSVar5 = this.processors;
					if (pSVar5 == null) {
						throw new NullReferenceException();
					}
					pSVar10 = this.processFrame(pSVar10, this.preProcessorsCnt, pSVar5._size);
					if (pSVar10 != null) {
						this.processNullFramesCnt = 0;
						pIVar9 = (object)this.encoder;
						pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
						if (((pIVar8._2).bitflags1 & 1) == 0) {
							pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
						}
						if (pIVar9 == null) {
							throw new NullReferenceException();
						}
						pIVar12 = il2cpp_vm_Object_IsInst(pIVar9, pIVar8);
						if (pIVar12 != null) {
							pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
							uVar1._0_1_ = (pIVar8._2).bitflags1;
							uVar1._1_1_ = (pIVar8._2).bitflags2;
							pIVar13 = pIVar8;
							if ((uVar1 & 1) == 0) {
								pIVar13 = il2cpp_codegen_class_init_checked(pIVar8);
								pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
								uVar1._0_1_ = (pIVar8._2).bitflags1;
								uVar1._1_1_ = (pIVar8._2).bitflags2;
							}
							if ((uVar1 & 1) == 0) {
								pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
							}
							pIVar12 = il2cpp_vm_Object_IsInst(pIVar9, pIVar8);
							if (pIVar12 != null) {
								pIVar8 = pIVar12.klass;
								uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
								pIVar12.Dispose(pSVar10);
								goto label_03c4b07e;
							}
						}
						throw new InvalidCastException();
					}
					iVar2 = this.processNullFramesCnt;
					this.processNullFramesCnt = iVar2 + 1;
					if (iVar2 == 0) {
						pIVar9 = (object)this.encoder;
						if (pIVar9 == null) {
							throw new NullReferenceException();
						}
						pIVar8 = pIVar9.klass;
						uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
						pIVar9.Dispose();
					}
				} while(true);
			}
			iVar2 = this.processNullFramesCnt;
			this.processNullFramesCnt = iVar2 + 1;
			if (iVar2 == 0) {
				pIVar9 = (object)this.encoder;
				if (pIVar9 == null) {
					throw new NullReferenceException();
				}
				pIVar8 = pIVar9.klass;
				uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
				pIVar9.Dispose();
			}
		}
		goto label_03c4b4f0;
		while (true) {
			lVar17 = lVar17 + 0x10;
			if (!(uVar16 * 0x10 != lVar17)) break;
	label_03c4b400: ;
			if (*(IDisposable*)((long)&pIVar4.interfaceType + lVar17) == typeof(IDisposable)) {
				pVVar11 = pIVar8.vtable + *(int)((long)&pIVar4.offset + lVar17);
				goto label_03c4b42d;
			}
		}
	label_03c4b40f: ;
	label_03c4b42d: ;
		pIVar9.Dispose();
	label_03c4b4f0: ;
		if (local_71 != false) {
			Monitor.Exit(local_60);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<short>$$Dispose: 8 lines keep C-only constructs
	private void short__Dispose()
	{
		List<object> __this_00;
		EventWaitHandle __this_01;
		object __this_02;
		bool bVar3;
		bool local_81;
		object local_80;
		byte[] local_70 = new byte[16];
		object local_60;
		byte[] local_58 = new byte[8];
		object local_48;
		bool local_38;
		IntPtr local_30;

		local_80.klass = (Il2CppClass)method;
		local_58 = (byte[])0x0;
		local_48 = null;
		this.exitThread = true;
		local_80.monitor = this.disposeLock;
		local_81 = false;
		local_38 = &local_81;
		local_30 = &local_80.monitor;
		Monitor.Enter(local_80.monitor, local_38);
		bVar3 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar3 == false) {
			__this_00 = (List<object>)this.processors;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			local_70.GetEnumerator(__this_00);
			local_48 = local_60;
			local_58 = (byte[])local_70._0_8_;
			local_70._0_8_ = null;
			local_60 = &local_80;
			local_70._8_8_ = (System_Collections_Generic_List_Enumerator_object__o)local_58;
			while (true) {
				bVar3 = local_58.MoveNext();
				__this_02 = local_48;
				if (!(bVar3)) break;
				if (local_48 == null) {
					throw new NullReferenceException();
				}
				__this_02.Dispose();
			}
			local_58.Dispose();
			if (this == null) {
				throw new NullReferenceException();
			}
			this.Dispose();
			__this_01 = (EventWaitHandle)this.pushDataQueueReady;
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.Set();
		}
		if (local_81 != false) {
			Monitor.Exit(local_80.monitor);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$processFrame: 9 lines keep C-only constructs
	private Single[] float__processFrame(Single[] buf, int p0, int p1)
	{
		List<object> __this_00;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		object obj;
		Il2CppClass klass;
		VirtualInvokeData pVVar3;
		ulong uVar4;
		long lVar5;

		if (p0 < p1) {
			do {
				__this_00 = (List<object>)this.processors;
				if ((__this_00 == null) ||(obj = __this_00.get_Item(p0), obj == null)) {
					throw new NullReferenceException();
				}
				klass = method.klass.rgctx_data._3_Photon_Voice_IProcessor_T_;
				if (((klass._2).bitflags1 & 1) == 0) {
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pIVar1 = obj.klass;
				uVar4 = (ulong)(pIVar1._2).interface_offsets_count;
				if (uVar4 != 0) {
					pIVar2 = (pIVar1._1).interfaceOffsets;
					lVar5 = 0;
					do {
						if (*(Il2CppClass*)((long)&pIVar2.interfaceType + lVar5) == klass) {
							pVVar3 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar5);
							goto label_03c4ba93;
						}
						lVar5 = lVar5 + 0x10;
					} while (uVar4 * 0x10 != lVar5);
				}
				pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj, klass, 0);
	label_03c4ba93: ;
				buf = (Single[])(*pVVar3.methodPtr)(obj,buf,pVVar3.method);
				if (buf == null) {
					return null;
				}
				p0 = p0 + 1;
			} while (p0 != p1);
		}
		return buf;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$AddPostProcessor: 5 lines keep C-only constructs
	private void float__AddPostProcessor(IProcessor<T>[] processors)
	{
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		object item;
		Object[] pSVar4;
		ulong uVar5;
		ulong uVar6;
		bool local_49;
		object local_48;
		bool local_38;
		object* local_30;

		local_48 = this.disposeLock;
		local_49 = false;
		local_38 = &local_49;
		local_30 = &local_48;
		Monitor.Enter(local_48, local_38);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar5 = processors.Length & 0xffffffff;
			uVar6 = 0;
			do {
				if (uVar5 <= uVar6) {
					throw new IndexOutOfRangeException();
				}
				__this_00 = (List<object>)this.processors;
				if (__this_00 == null) {
	label_03c4bbe3: ;
					throw new NullReferenceException();
				}
				item = (object)processors[uVar6];
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 == null) goto label_03c4bbe3;
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pSVar4.Length) {
					__this_00._size = uVar2 + 1;
					pSVar4[(int)uVar2] = item;
				}
				else {
					__this_00.AddWithResize(item);
				}
				uVar6 = uVar6 + 1;
				uVar2 = (uint)processors.Length;
				uVar5 = (ulong)uVar2;
			} while ((long)uVar6 < (long)(int)uVar2);
		}
		if (local_49 != false) {
			Monitor.Exit(local_48);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$AddPreProcessor: 3 lines keep C-only constructs
	private void float__AddPreProcessor(IProcessor<T>[] processors)
	{
		int index;
		uint uVar1;
		object item;
		List<object> __this_00;
		ulong uVar2;
		ulong uVar3;
		bool local_49;
		object local_48;
		bool local_38;
		object* local_30;

		local_48 = this.disposeLock;
		local_49 = false;
		local_38 = &local_49;
		local_30 = &local_48;
		Monitor.Enter(local_48, local_38);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar2 = processors.Length & 0xffffffff;
			uVar3 = 0;
			do {
				if (uVar2 <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				item = (object)processors[uVar3];
				__this_00 = (List<object>)this.processors;
				index = this.preProcessorsCnt;
				this.preProcessorsCnt = index + 1;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				__this_00.Insert(index, item);
				uVar3 = uVar3 + 1;
				uVar1 = (uint)processors.Length;
				uVar2 = (ulong)uVar1;
			} while ((long)uVar3 < (long)(int)uVar1);
		}
		if (local_49 != false) {
			Monitor.Exit(local_48);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$RemoveProcessor: 3 lines keep C-only constructs
	private void float__RemoveProcessor(IProcessor<T>[] processors)
	{
		uint uVar1;
		int iVar2;
		List<object> pSVar3;
		object item;
		int iVar4;
		ulong uVar5;
		ulong uVar6;
		bool bStack_51;
		object pIStack_50;
		bool pbStack_40;
		object* ppIStack_38;

		pIStack_50 = this.disposeLock;
		bStack_51 = false;
		pbStack_40 = &bStack_51;
		ppIStack_38 = &pIStack_50;
		Monitor.Enter(pIStack_50, pbStack_40);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar5 = processors.Length & 0xffffffff;
			uVar6 = 0;
			do {
				if (uVar5 <= uVar6) {
					throw new IndexOutOfRangeException();
				}
				pSVar3 = (List<object>)this.processors;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				item = (object)processors[uVar6];
				iVar4 = pSVar3.IndexOf(item) ;
				if (-1 < iVar4) {
					iVar2 = this.preProcessorsCnt;
					if (iVar4 < iVar2) {
						this.preProcessorsCnt = iVar2 + -1;
					}
					pSVar3 = (List<object>)this.processors;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pSVar3.Remove(item);
				}
				uVar6 = uVar6 + 1;
				uVar1 = (uint)processors.Length;
				uVar5 = (ulong)uVar1;
			} while ((long)uVar6 < (long)(int)uVar1);
		}
		if (bStack_51 != false) {
			Monitor.Exit(pIStack_50);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$ClearProcessors: 6 lines keep C-only constructs
	private void float__ClearProcessors()
	{
		int piVar1;
		int length;
		System_Collections_Generic_List_IProcessor_T___o pSVar2;
		bool local_29;
		object local_28;
		bool local_18;
		object* local_10;

		local_28 = this.disposeLock;
		local_29 = false;
		local_18 = &local_29;
		local_10 = &local_28;
		Monitor.Enter(local_28, local_18);
		pSVar2 = this.processors;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		piVar1 = &pSVar2._version;
		*piVar1 = *piVar1 + 1;
		length = pSVar2._size;
		pSVar2._size = 0;
		if (0 < length) {
			Array.Clear((Array)pSVar2._items, 0, length);
		}
		this.preProcessorsCnt = 0;
		if (local_29 != false) {
			Monitor.Exit(local_28);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$.ctor: 47 lines keep C-only constructs
	private void float___ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, int inSampleRate, int channelId, VoiceCreateOptions opt)
	{
		byte bVar1;
		VoiceClient pPVar2;
		ulong uVar3;
		VoiceInfo voiceInfo_00;
		MethodInfo pMVar5;
		int iVar6;
		int frameSize;
		int iVar7;
		Il2CppClass pIVar8;
		List<object> __this_00;
		System_Collections_Generic_Queue_T____o __this_01;
		AutoResetEvent __this_02;
		FramerResampler<float> __this_03;
		String[] pSVar9;
		String pSVar10;
		Framer<float> __this_04;
		FactoryPrimitiveArrayPool<T> __this_05;
		object pIVar12;
		String str1;
		Exception __this_06;
		int local_4c;
		MethodInfo local_48;
		int local_40;
		int local_3c;
		VoiceClient local_38;

		local_48 = (MethodInfo)method;
		local_40 = inSampleRate;
		local_3c = channelId;
		local_38 = voiceClient;
		local_4c = 0;
		pIVar8 = local_48.klass.rgctx_data[1].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		__this_00 = (List<object>)il2cpp_codegen_object_new(pIVar8);
		pMVar5 = local_48;
		__this_00 = new List<object>();
		this.processors = (System_Collections_Generic_List_IProcessor_T___o)__this_00;
		pIVar8 = pMVar5.klass.rgctx_data[0xd].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		__this_01 = (System_Collections_Generic_Queue_T____o)il2cpp_codegen_object_new(pIVar8);
		__this_01 = new Queue<object>();
		this.pushDataQueue = __this_01;
		__this_02 = new AutoResetEvent(false);
		this.pushDataQueueReady = __this_02;
		voiceInfo_00._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		voiceInfo_00._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		voiceInfo_00._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		voiceInfo_00._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		voiceInfo_00._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		voiceInfo_00._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		voiceInfo_00._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		voiceInfo_00._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		voiceInfo_00._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		voiceInfo_00._36_4_ = voiceInfo._36_4_;
		voiceInfo_00._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		base(local_38, id, voiceInfo_00, local_3c, opt);
		iVar6 = voiceInfo.FrameSize;
		if (iVar6 == 0) {
			pSVar10 = this.LogPrefix;
			str1 = il2cpp_codegen_get_runtime_metadata(&": non 0 frame size required for framed stream");
			pSVar10 = String.Concat(pSVar10, str1);
	label_03c4c9db: ;
			pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_06 = (Exception)il2cpp_codegen_object_new(pIVar8);
			__this_06 = new Exception(pSVar10);
			throw (object)__this_06;
		}
		iVar6 = voiceInfo.FrameSize;
		if ((voiceInfo._SamplingRate_k__BackingField == 0) ||(voiceInfo._SamplingRate_k__BackingField == inSampleRate)) {
			iVar7 = voiceInfo.FrameSize;
			pIVar8 = local_48.klass.rgctx_data[0x11].klass;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this_04 = (Framer<float>)il2cpp_codegen_object_new(pIVar8);
			__this_04 = new Framer<float>(iVar7);
			this.framer = (Framer<T>)__this_04;
			pPVar2 = this.voiceClient;
			if (pPVar2 == null) goto label_03c4c8df;
			pIVar12 = (object)pPVar2.logger;
			pSVar9 = (String[])new string[5];
			if (pSVar9 == null) goto label_03c4c8df;
			if ((int)pSVar9.Length == 0) {
	label_03c4c8da: ;
				throw new IndexOutOfRangeException();
			}
			pSVar9[0] = "[PV] Local voice #";
			pSVar10 = (this.id).ToString();
			if ((pSVar9.Length & 0xfffffffe) == 0) goto label_03c4c8da;
			pSVar9[1] = pSVar10;
			if ((uint)pSVar9.Length < 3) goto label_03c4c8da;
			pSVar9[2] = " audio source frequency and encoder sampling rate are the same ";
			local_4c = voiceInfo._SamplingRate_k__BackingField;
			pSVar10 = local_4c.ToString();
			if ((pSVar9.Length & 0xfffffffc) == 0) goto label_03c4c8da;
			pSVar9[3] = pSVar10;
			if ((uint)pSVar9.Length < 5) goto label_03c4c8da;
			pSVar9[4] = ". No resampling required (Framer).";
			pSVar10 = String.Concat(pSVar9);
			pMVar5 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_03c4c68a;
	label_03c4c64d: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_03c4c656;
	label_03c4c69b: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_03c4c64d;
	label_03c4c68a: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_03c4c69b;
	label_03c4c656: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pIVar12 == null) goto label_03c4c8df;
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = pIVar12.klass;
			pIVar12.get_logEnabled(pSVar10, uVar3);
		}
		else {
			if (((voiceInfo._SamplingRate_k__BackingField < 1) ||(10 < inSampleRate / voiceInfo._SamplingRate_k__BackingField)) ||(10 < voiceInfo._SamplingRate_k__BackingField / inSampleRate)) {
				pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(string[]));
				pSVar9 = (String[])new pIVar8[5];
				pSVar10 = this.LogPrefix;
				il2cpp_codegen_array_set_ref((Array)pSVar9, 0, (object)pSVar10);
				pIVar12 = il2cpp_codegen_get_runtime_metadata(&": unsupported values for resamling ratio: ");
				il2cpp_codegen_array_set_ref((Array)pSVar9, 1, pIVar12);
				local_4c = voiceInfo._SamplingRate_k__BackingField;
				pSVar10 = local_4c.ToString();
				il2cpp_codegen_array_set_ref((Array)pSVar9, 2, (object)pSVar10);
				pIVar12 = il2cpp_codegen_get_runtime_metadata(&"/");
				il2cpp_codegen_array_set_ref((Array)pSVar9, 3, pIVar12);
				pSVar10 = local_40.ToString();
				il2cpp_codegen_array_set_ref((Array)pSVar9, 4, (object)pSVar10);
				pSVar10 = String.Concat(pSVar9);
				goto label_03c4c9db;
			}
			frameSize = voiceInfo.FrameSize;
			iVar7 = voiceInfo._Channels_k__BackingField;
			iVar6 = voiceInfo._SamplingRate_k__BackingField;
			pIVar8 = local_48.klass.rgctx_data[0xf].klass;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this_03 = (FramerResampler<float>)il2cpp_codegen_object_new(pIVar8);
			__this_03 = new FramerResampler<float>(frameSize, iVar7, iVar6, inSampleRate, true);
			this.framer = (Framer<T>)__this_03;
			iVar6 = voiceInfo.FrameSize;
			iVar6 = (iVar6 * inSampleRate) / voiceInfo._SamplingRate_k__BackingField;
			pPVar2 = this.voiceClient;
			if (pPVar2 == null) goto label_03c4c8df;
			pIVar12 = (object)pPVar2.logger;
			pSVar9 = (String[])new string[7];
			if (pSVar9 == null) goto label_03c4c8df;
			if ((int)pSVar9.Length == 0) goto label_03c4c8da;
			pSVar9[0] = "[PV] Local voice #";
			pSVar10 = (this.id).ToString();
			if ((pSVar9.Length & 0xfffffffe) == 0) goto label_03c4c8da;
			pSVar9[1] = pSVar10;
			if ((uint)pSVar9.Length < 3) goto label_03c4c8da;
			pSVar9[2] = " audio source frequency ";
			pSVar10 = local_40.ToString();
			if ((pSVar9.Length & 0xfffffffc) == 0) goto label_03c4c8da;
			pSVar9[3] = pSVar10;
			if ((uint)pSVar9.Length < 5) goto label_03c4c8da;
			pSVar9[4] = " and encoder sampling rate ";
			local_4c = voiceInfo._SamplingRate_k__BackingField;
			pSVar10 = local_4c.ToString();
			if ((uint)pSVar9.Length < 6) goto label_03c4c8da;
			pSVar9[5] = pSVar10;
			if ((uint)pSVar9.Length < 7) goto label_03c4c8da;
			pSVar9[6] = " do not match. Resampling will occur before encoding (FramerResampler, interp).";
			pSVar10 = String.Concat(pSVar9);
			pMVar5 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_03c4c742;
	label_03c4c47e: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_03c4c48b;
	label_03c4c757: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_03c4c47e;
	label_03c4c742: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_03c4c757;
	label_03c4c48b: ;
				pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pIVar12 == null) goto label_03c4c8df;
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = pIVar12.klass;
			pIVar12.get_logEnabled(pSVar10, uVar3);
		}
		if (this != null) {
			pSVar10 = this.Name;
			pSVar10 = String.Concat(pSVar10, " Data");
			pIVar8 = local_48.klass.rgctx_data[0x13].klass;
			if (((pIVar8._2).bitflags1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			__this_05 = (FactoryPrimitiveArrayPool<T>)il2cpp_codegen_object_new(pIVar8);
			__this_05 = new FactoryPrimitiveArrayPool<float>(0x32, pSVar10, iVar6);
			this.bufferFactory = __this_05;
			return;
		}
	label_03c4c8df: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.LocalVoiceFramed<float>$$get_BufferFactory: clean
	private FactoryPrimitiveArrayPool<T> float__get_BufferFactory()
	{
		return this.bufferFactory;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$get_PushDataAsyncReady: 5 lines keep C-only constructs
	private bool float__get_PushDataAsyncReady()
	{
		int iVar1;
		System_Collections_Generic_Queue_T____o pSVar2;
		bool local_31;
		System_Collections_Generic_Queue_T____o local_30;
		bool local_20;
		System_Collections_Generic_Queue_T____o* local_18;

		local_30 = this.pushDataQueue;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter((object)local_30, local_20);
		pSVar2 = this.pushDataQueue;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		iVar1 = pSVar2._size;
		if (local_31 != false) {
			Monitor.Exit((object)local_30);
		}
		return iVar1 < 0x31;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$PushDataAsync: 25 lines keep C-only constructs
	private void float__PushDataAsync(Single[] buf)
	{
		byte bVar1;
		VoiceClient pPVar2;
		object pIVar3;
		ulong uVar4;
		System_Collections_Generic_Queue_T____o __this_00;
		EventWaitHandle __this_01;
		FactoryPrimitiveArrayPool<T> pPVar6;
		MethodInfo pMVar7;
		bool bVar8;
		int iVar9;
		String pSVar10;
		ThreadStart __this_02;
		Thread __this_03;
		String str2;
		Il2CppClass pIVar12;
		bool local_55;
		int local_54;
		System_Collections_Generic_Queue_T____o local_50;
		bool local_40;
		System_Collections_Generic_Queue_T____o* local_38;

		bVar8 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar8 != false) {
			return;
		}
		if (this.threadingEnabled == false) {
			this.PushData(buf) ;
			if ((buf != null) &&(pPVar6 = this.bufferFactory, pPVar6 != null) ) {
				pPVar6.Free(buf, (int32_t)buf.Length);
				return;
			}
			goto label_03c4d07b;
		}
		if (this.dataEncodeThreadStarted == false) {
			pPVar2 = this.voiceClient;
			if (pPVar2 == null) goto label_03c4d07b;
			pIVar3 = (object)pPVar2.logger;
			pSVar10 = this.LogPrefix;
			pSVar10 = String.Concat(pSVar10, ": Starting data encode thread");
			pMVar7 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar12 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) == 0) goto label_03c4ccb3;
	label_03c4cc04: ;
				if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_03c4cc11;
	label_03c4ccc8: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			else {
				pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar12._2).bitflags1 & 1) != 0) goto label_03c4cc04;
	label_03c4ccb3: ;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_03c4ccc8;
	label_03c4cc11: ;
				pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar12._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			}
			if (pIVar3 == null) goto label_03c4d07b;
			uVar4 = *(ulong)pIVar12.static_fields;
			pIVar12 = pIVar3.klass;
			pIVar3.get_logEnabled(pSVar10);
			__this_02 = new ThreadStart((object)this, (intptr_t)method.klass.rgctx_data._24_Photon_Voice_LocalVoiceFramed_T__PushDataAsyncThread);
			__this_03 = new Thread(__this_02);
			if (__this_03 == null) goto label_03c4d07b;
			__this_03.Start();
			pSVar10 = this.shortName;
			pSVar10 = String.Concat("[PV] Enc", pSVar10);
			Util.SetThreadName(__this_03, pSVar10);
			this.dataEncodeThreadStarted = true;
		}
		bVar8 = this.PushDataAsyncReady;
		if (bVar8) {
			local_50 = this.pushDataQueue;
			local_55 = false;
			local_40 = &local_55;
			local_38 = &local_50;
			Monitor.Enter((object)local_50, local_40);
			__this_00 = this.pushDataQueue;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Enqueue(ref buf.obj);
			if (local_55 != false) {
				Monitor.Exit((object)local_50);
			}
			__this_01 = (EventWaitHandle)this.pushDataQueueReady;
			if (__this_01 != null) {
				__this_01.Set();
				return;
			}
			goto label_03c4d07b;
		}
		if ((buf == null) ||(pPVar6 = this.bufferFactory, pPVar6 == null)) goto label_03c4d07b;
		pPVar6.Free(buf, (int32_t)buf.Length);
		iVar9 = this.framesSkipped;
		if (iVar9 != this.framesSkippedNextLog) goto label_03c4d0b6;
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_03c4d07b;
		pIVar3 = (object)pPVar2.logger;
		pSVar10 = this.LogPrefix;
		local_54 = this.framesSkipped + 1;
		str2 = local_54.ToString();
		pSVar10 = String.Concat(pSVar10, ": PushData queue overflow. Frames skipped: ", str2);
		pMVar7 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar12 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_03c4d03b;
	label_03c4cf9f: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_03c4cfac;
	label_03c4d050: ;
			pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_03c4cf9f;
	label_03c4d03b: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_03c4d050;
	label_03c4cfac: ;
			pIVar12 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		if (pIVar3 != null) {
			uVar4 = *(ulong)pIVar12.static_fields;
			pIVar12 = pIVar3.klass;
			pIVar3.get_logEnabled(pSVar10, uVar4);
			iVar9 = this.framesSkipped;
			this.framesSkippedNextLog = iVar9 + 10;
	label_03c4d0b6: ;
			this.framesSkipped = iVar9 + 1;
			return;
		}
	label_03c4d07b: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.LocalVoiceFramed<float>$$PushDataAsyncThread: 10 lines keep C-only constructs
	private void float__PushDataAsyncThread()
	{
		AutoResetEvent pSVar1;
		System_Collections_Generic_Queue_T____o __this_00;
		FactoryPrimitiveArrayPool<T> __this_01;
		Single[] buf;
		bool local_71;
		LocalVoiceFramed<float> local_70;
		MethodInfo_3B4D120 local_68;
		System_Collections_Generic_Queue_T____o local_60;
		ulong local_58;
		LocalVoiceFramed<float>* local_50;
		MethodInfo_3B4D120* local_48;
		bool local_38;
		System_Collections_Generic_Queue_T____o* local_30;

		local_70 = this;
		local_68 = method;
		local_60 = null;
		local_71 = false;
		local_58 = 0;
		local_50 = &local_70;
		local_48 = &local_68;
		if (this.exitThread == false) {
			do {
				pSVar1 = this.pushDataQueueReady;
				if (pSVar1 == null) {
					throw new NullReferenceException();
				}
				pSVar1.WaitOne();
				while(true) {
					if (local_70.exitThread != false) goto label_03c4d1a2;
					local_60 = local_70.pushDataQueue;
					local_71 = false;
					local_38 = &local_71;
					local_30 = &local_60;
					Monitor.Enter((object)local_60, ref local_71);
					__this_00 = local_70.pushDataQueue;
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					if (__this_00._size < 1) {
						buf = null;
					}
					else {
						buf = (Single[])__this_00.Dequeue();
					}
					if (local_71 != false) {
						Monitor.Exit((object)local_60);
					}
					if (buf == null) break;
					local_70.PushData(buf);
					__this_01 = local_70.bufferFactory;
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					__this_01.Free(buf, (int32_t)buf.Length);
				}
				this = local_70;
			} while (local_70.exitThread == false);
		}
	label_03c4d1a2: ;
		il2cpp_runtime_helper_02aeecb0(&local_58);
		return;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$PushData: 39 lines keep C-only constructs
	private void float__PushData(Single[] buf)
	{
		ushort uVar1;
		int iVar2;
		Framer<T> pPVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		System_Collections_Generic_List_IProcessor_T___o pSVar5;
		IEncoder pPVar6;
		bool bVar7;
		Il2CppClass pIVar8;
		object pIVar9;
		Single[] pSVar10;
		VirtualInvokeData pVVar11;
		object pIVar12;
		Il2CppClass pIVar13;
		String pSVar14;
		String str1;
		String str2;
		Exception __this_00;
		Type pSVar15;
		ulong uVar16;
		long lVar17;
		bool local_71;
		MethodInfo local_70;
		object local_68;
		object local_60;
		object* local_50;
		bool local_40;
		object* local_38;

		local_70 = (MethodInfo)method;
		local_60 = null;
		local_71 = false;
		local_68 = null;
		if (this == null) {
	label_03c4dcae: ;
			throw new NullReferenceException();
		}
		if (this.transmitEnabled == false) {
			return;
		}
		pIVar9 = (object)this.encoder;
		pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		pIVar9 = il2cpp_vm_Object_IsInst(pIVar9, pIVar8);
		if (pIVar9 == null) {
			pSVar14 = this.LogPrefix;
			pPVar6 = this.encoder;
			str1 = il2cpp_codegen_get_runtime_metadata(&": PushData(T[]) called on encoder of unsupported type ");
			if (pPVar6 == null) {
				str2 = il2cpp_codegen_get_runtime_metadata(&"null");
			}
			else {
				pIVar9 = (object)this.encoder;
				if ((pIVar9 == null) ||(pSVar15 = pIVar9.GetType(), pSVar15 == null)) goto label_03c4dcae;
				str2 = pSVar15.ToString();
			}
			pSVar14 = String.Concat(pSVar14, str1, str2);
			pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(pIVar8);
			__this_00 = new Exception(pSVar14);
			throw (object)__this_00;
		}
		local_60 = this.disposeLock;
		local_71 = false;
		local_40 = &local_71;
		local_38 = &local_60;
		Monitor.Enter(local_60, local_40);
		bVar7 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar7 == false) {
			pSVar10 = this.processFrame(buf, 0, this.preProcessorsCnt);
			if (pSVar10 != null) {
				pPVar3 = this.framer;
				if (pPVar3 == null) {
					throw new NullReferenceException();
				}
				pIVar9 = (object)pPVar3.Frame(pSVar10);
				if (pIVar9 == null) {
					throw new NullReferenceException();
				}
				pIVar8 = local_70.klass.rgctx_data[0x20].klass;
				if (((pIVar8._2).bitflags1 & 1) == 0) {
					pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				}
				pIVar13 = pIVar9.klass;
				uVar16 = (ulong)(pIVar13._2).interface_offsets_count;
				local_68 = (object)pIVar9.Dispose();
				local_50 = &local_68;
	label_03c4d75e: ;
				do {
					pIVar9 = local_68;
					if (local_68 == null) {
						throw new NullReferenceException();
					}
					pIVar8 = local_68.klass;
					uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
					bVar7 = pIVar9.Dispose();
					pIVar9 = local_68;
					if (!bVar7) {
						if (local_68 == null) goto label_03c4dbd0;
						pIVar8 = local_68.klass;
						uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
						if (uVar16 == 0) goto label_03c4daef;
						pIVar4 = (pIVar8._1).interfaceOffsets;
						lVar17 = 0;
						goto label_03c4dae0;
					}
					if (local_68 == null) {
						throw new NullReferenceException();
					}
					pIVar8 = local_70.klass.rgctx_data[0x22].klass;
					if (((pIVar8._2).bitflags1 & 1) == 0) {
						pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
					}
					pIVar13 = pIVar9.klass;
					uVar16 = (ulong)(pIVar13._2).interface_offsets_count;
					pSVar10 = (Single[])pIVar9.Dispose();
					pSVar5 = this.processors;
					if (pSVar5 == null) {
						throw new NullReferenceException();
					}
					pSVar10 = this.processFrame(pSVar10, this.preProcessorsCnt, pSVar5._size);
					if (pSVar10 != null) {
						this.processNullFramesCnt = 0;
						pIVar9 = (object)this.encoder;
						pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
						if (((pIVar8._2).bitflags1 & 1) == 0) {
							pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
						}
						if (pIVar9 == null) {
							throw new NullReferenceException();
						}
						pIVar12 = il2cpp_vm_Object_IsInst(pIVar9, pIVar8);
						if (pIVar12 != null) {
							pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
							uVar1._0_1_ = (pIVar8._2).bitflags1;
							uVar1._1_1_ = (pIVar8._2).bitflags2;
							pIVar13 = pIVar8;
							if ((uVar1 & 1) == 0) {
								pIVar13 = il2cpp_codegen_class_init_checked(pIVar8);
								pIVar8 = local_70.klass.rgctx_data[0x1d].klass;
								uVar1._0_1_ = (pIVar8._2).bitflags1;
								uVar1._1_1_ = (pIVar8._2).bitflags2;
							}
							if ((uVar1 & 1) == 0) {
								pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
							}
							pIVar12 = il2cpp_vm_Object_IsInst(pIVar9, pIVar8);
							if (pIVar12 != null) {
								pIVar8 = pIVar12.klass;
								uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
								pIVar12.Dispose(pSVar10);
								goto label_03c4d75e;
							}
						}
						throw new InvalidCastException();
					}
					iVar2 = this.processNullFramesCnt;
					this.processNullFramesCnt = iVar2 + 1;
					if (iVar2 == 0) {
						pIVar9 = (object)this.encoder;
						if (pIVar9 == null) {
							throw new NullReferenceException();
						}
						pIVar8 = pIVar9.klass;
						uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
						pIVar9.Dispose();
					}
				} while(true);
			}
			iVar2 = this.processNullFramesCnt;
			this.processNullFramesCnt = iVar2 + 1;
			if (iVar2 == 0) {
				pIVar9 = (object)this.encoder;
				if (pIVar9 == null) {
					throw new NullReferenceException();
				}
				pIVar8 = pIVar9.klass;
				uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
				pIVar9.Dispose();
			}
		}
		goto label_03c4dbd0;
		while (true) {
			lVar17 = lVar17 + 0x10;
			if (!(uVar16 * 0x10 != lVar17)) break;
	label_03c4dae0: ;
			if (*(IDisposable*)((long)&pIVar4.interfaceType + lVar17) == typeof(IDisposable)) {
				pVVar11 = pIVar8.vtable + *(int)((long)&pIVar4.offset + lVar17);
				goto label_03c4db0d;
			}
		}
	label_03c4daef: ;
	label_03c4db0d: ;
		pIVar9.Dispose();
	label_03c4dbd0: ;
		if (local_71 != false) {
			Monitor.Exit(local_60);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<float>$$Dispose: 8 lines keep C-only constructs
	private void float__Dispose()
	{
		List<object> __this_00;
		EventWaitHandle __this_01;
		object __this_02;
		bool bVar3;
		bool local_81;
		object local_80;
		byte[] local_70 = new byte[16];
		object local_60;
		byte[] local_58 = new byte[8];
		object local_48;
		bool local_38;
		IntPtr local_30;

		local_80.klass = (Il2CppClass)method;
		local_58 = (byte[])0x0;
		local_48 = null;
		this.exitThread = true;
		local_80.monitor = this.disposeLock;
		local_81 = false;
		local_38 = &local_81;
		local_30 = &local_80.monitor;
		Monitor.Enter(local_80.monitor, local_38);
		bVar3 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar3 == false) {
			__this_00 = (List<object>)this.processors;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			local_70.GetEnumerator(__this_00);
			local_48 = local_60;
			local_58 = (byte[])local_70._0_8_;
			local_70._0_8_ = null;
			local_60 = &local_80;
			local_70._8_8_ = (System_Collections_Generic_List_Enumerator_object__o)local_58;
			while (true) {
				bVar3 = local_58.MoveNext();
				__this_02 = local_48;
				if (!(bVar3)) break;
				if (local_48 == null) {
					throw new NullReferenceException();
				}
				__this_02.Dispose();
			}
			local_58.Dispose();
			if (this == null) {
				throw new NullReferenceException();
			}
			this.Dispose();
			__this_01 = (EventWaitHandle)this.pushDataQueueReady;
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.Set();
		}
		if (local_81 != false) {
			Monitor.Exit(local_80.monitor);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$processFrame: 13 lines keep C-only constructs
	private __Il2CppFullySharedGenericType[] Il2CppFullySharedGenericType__processFrame(__Il2CppFullySharedGenericType[] buf, int p0, int p1)
	{
		System_Collections_Generic_List_IProcessor_T___o pSVar1;
		MethodInfo pMVar2;
		Il2CppClass pIVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		object obj;
		Il2CppClass klass;
		VirtualInvokeData pVVar5;
		ulong uVar6;
		long lVar7;
		int iStack_44;
		int piStack_40;
		object pIStack_38;

		if (p0 < p1) {
			do {
				pSVar1 = this.processors;
				if (pSVar1 == null) {
	label_03c4e1b8: ;
					throw new NullReferenceException();
				}
				pMVar2 = method.klass.rgctx_data._2_System_Collections_Generic_List_IProcessor_T___get_Item;
				piStack_40 = &iStack_44;
				iStack_44 = p0;
				(*pMVar2.invoker_method)(pMVar2.methodPointer,pMVar2,pSVar1,&piStack_40,&pIStack_38);
				obj = pIStack_38;
				if (pIStack_38 == null) goto label_03c4e1b8;
				klass = method.klass.rgctx_data._3_Photon_Voice_IProcessor_T_;
				if (((klass._2).bitflags1 & 1) == 0) {
					klass = il2cpp_codegen_class_init_checked(klass);
				}
				pIVar3 = obj.klass;
				uVar6 = (ulong)(pIVar3._2).interface_offsets_count;
				if (uVar6 != 0) {
					pIVar4 = (pIVar3._1).interfaceOffsets;
					lVar7 = 0;
					do {
						if (*(Il2CppClass*)((long)&pIVar4.interfaceType + lVar7) == klass) {
							pVVar5 = pIVar3.vtable + *(int)((long)&pIVar4.offset + lVar7);
							goto label_03c4e183;
						}
						lVar7 = lVar7 + 0x10;
					} while (uVar6 * 0x10 != lVar7);
				}
				pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath(obj, klass, 0);
	label_03c4e183: ;
				buf = (__Il2CppFullySharedGenericType[])(*pVVar5.methodPtr)(obj,buf,pVVar5.method);
				if (buf == null) {
					return null;
				}
				p0 = p0 + 1;
			} while (p0 != p1);
		}
		return buf;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$AddPostProcessor: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__AddPostProcessor(IProcessor<T>[] processors)
	{
		uint uVar1;
		System_Collections_Generic_List_IProcessor_T___o pSVar2;
		MethodInfo pMVar3;
		ulong uVar4;
		ulong uVar5;
		bool bStack_59;
		object pIStack_58;
		IProcessor<T> pPStack_50;
		bool pbStack_40;
		object* ppIStack_38;

		pIStack_58 = this.disposeLock;
		bStack_59 = false;
		pbStack_40 = &bStack_59;
		ppIStack_38 = &pIStack_58;
		Monitor.Enter(pIStack_58, pbStack_40);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar4 = processors.Length & 0xffffffff;
			uVar5 = 0;
			do {
				if (uVar4 <= uVar5) {
					throw new IndexOutOfRangeException();
				}
				pSVar2 = this.processors;
				if (pSVar2 == null) {
					throw new NullReferenceException();
				}
				pPStack_50 = processors[uVar5];
				pMVar3 = method.klass.rgctx_data._7_System_Collections_Generic_List_IProcessor_T___Add;
				(*pMVar3.invoker_method)(pMVar3.methodPointer,pMVar3,pSVar2,&pPStack_50,pPStack_50);
				uVar5 = uVar5 + 1;
				uVar1 = (uint)processors.Length;
				uVar4 = (ulong)uVar1;
			} while ((long)uVar5 < (long)(int)uVar1);
		}
		if (bStack_59 != false) {
			Monitor.Exit(pIStack_58);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$AddPreProcessor: 7 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__AddPreProcessor(IProcessor<T>[] processors)
	{
		int iVar1;
		uint uVar2;
		IProcessor<T> pPVar3;
		System_Collections_Generic_List_IProcessor_T___o pSVar4;
		MethodInfo pMVar5;
		ulong uVar6;
		ulong uVar7;
		bool bStack_6d;
		int iStack_6c;
		object pIStack_68;
		bool pbStack_58;
		object* ppIStack_50;
		int piStack_48;

		pIStack_68 = this.disposeLock;
		bStack_6d = false;
		pbStack_58 = &bStack_6d;
		ppIStack_50 = &pIStack_68;
		Monitor.Enter(pIStack_68, pbStack_58);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar6 = processors.Length & 0xffffffff;
			uVar7 = 0;
			do {
				if (uVar6 <= uVar7) {
					throw new IndexOutOfRangeException();
				}
				pPVar3 = processors[uVar7];
				pSVar4 = this.processors;
				iVar1 = this.preProcessorsCnt;
				this.preProcessorsCnt = iVar1 + 1;
				if (pSVar4 == null) {
					throw new NullReferenceException();
				}
				pMVar5 = method.klass.rgctx_data._8_System_Collections_Generic_List_IProcessor_T___Insert;
				iStack_6c = iVar1;
				piStack_48 = &iStack_6c;
				(*pMVar5.invoker_method)(pMVar5.methodPointer,pMVar5,pSVar4,&piStack_48,pPVar3);
				uVar7 = uVar7 + 1;
				uVar2 = (uint)processors.Length;
				uVar6 = (ulong)uVar2;
			} while ((long)uVar7 < (long)(int)uVar2);
		}
		if (bStack_6d != false) {
			Monitor.Exit(pIStack_68);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$RemoveProcessor: 8 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__RemoveProcessor(IProcessor<T>[] processors)
	{
		uint uVar1;
		int iVar2;
		System_Collections_Generic_List_IProcessor_T___o pSVar3;
		IProcessor<T> pPVar4;
		MethodInfo pMVar5;
		ulong uVar6;
		ulong uVar7;
		bool bStack_61;
		IProcessor<T> pPStack_60;
		int iStack_54;
		object pIStack_50;
		bool pbStack_40;
		object* ppIStack_38;

		pIStack_50 = this.disposeLock;
		bStack_61 = false;
		pbStack_40 = &bStack_61;
		ppIStack_38 = &pIStack_50;
		Monitor.Enter(pIStack_50, pbStack_40);
		if (processors == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)processors.Length) {
			uVar6 = processors.Length & 0xffffffff;
			uVar7 = 0;
			do {
				if (uVar6 <= uVar7) {
					throw new IndexOutOfRangeException();
				}
				pSVar3 = this.processors;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				pPVar4 = processors[uVar7];
				pMVar5 = method.klass.rgctx_data._9_System_Collections_Generic_List_IProcessor_T___IndexOf;
				pPStack_60 = pPVar4;
				(*pMVar5.invoker_method)(pMVar5.methodPointer,pMVar5,pSVar3,&pPStack_60,&iStack_54);
				if (-1 < iStack_54) {
					iVar2 = this.preProcessorsCnt;
					if (iStack_54 < iVar2) {
						this.preProcessorsCnt = iVar2 + -1;
					}
					pSVar3 = this.processors;
					if (pSVar3 == null) {
						throw new NullReferenceException();
					}
					pMVar5 = method.klass.rgctx_data._10_System_Collections_Generic_List_IProcessor_T___Remove;
					pPStack_60 = pPVar4;
					(*pMVar5.invoker_method)(pMVar5.methodPointer,pMVar5,pSVar3,&pPStack_60,&iStack_54);
				}
				uVar7 = uVar7 + 1;
				uVar1 = (uint)processors.Length;
				uVar6 = (ulong)uVar1;
			} while ((long)uVar7 < (long)(int)uVar1);
		}
		if (bStack_61 != false) {
			Monitor.Exit(pIStack_50);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$ClearProcessors: 4 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__ClearProcessors()
	{
		bool bStack_31;
		object pIStack_30;
		bool pbStack_20;
		object* ppIStack_18;

		pIStack_30 = this.disposeLock;
		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppIStack_18 = &pIStack_30;
		Monitor.Enter(pIStack_30, pbStack_20);
		if (this.processors == null) {
			throw new NullReferenceException();
		}
		(*method.klass.rgctx_data._11_System_Collections_Generic_List_IProcessor_T___Clear.methodPointer)();
		this.preProcessorsCnt = 0;
		if (bStack_31 != false) {
			Monitor.Exit(pIStack_30);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$.ctor: 53 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, int inSampleRate, int channelId, VoiceCreateOptions opt)
	{
		byte bVar1;
		MethodInfo pMVar2;
		VoiceClient pPVar3;
		ulong uVar4;
		VoiceInfo voiceInfo_00;
		int iVar6;
		int iVar7;
		uint uVar8;
		uint uVar9;
		Il2CppClass pIVar10;
		System_Collections_Generic_List_IProcessor_T___o pSVar11;
		System_Collections_Generic_Queue_T____o pSVar12;
		AutoResetEvent __this_00;
		Framer<T> pPVar13;
		String[] pSVar14;
		String pSVar15;
		FactoryPrimitiveArrayPool<T> pPVar17;
		object pIVar18;
		String str1;
		Exception __this_01;
		int iStack_4c;
		MethodInfo pMStack_48;
		int iStack_40;
		int iStack_3c;
		VoiceClient pPStack_38;

		pMStack_48 = (MethodInfo)method;
		iStack_40 = inSampleRate;
		iStack_3c = channelId;
		pPStack_38 = voiceClient;
		iStack_4c = 0;
		pIVar10 = pMStack_48.klass.rgctx_data[1].klass;
		if (((pIVar10._2).bitflags1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		pSVar11 = (System_Collections_Generic_List_IProcessor_T___o)il2cpp_codegen_object_new(pIVar10);
		pMVar2 = pMStack_48;
		(*(pMStack_48.klass.rgctx_data[0xc].method).methodPointer)(pSVar11);
		this.processors = pSVar11;
		pIVar10 = pMVar2.klass.rgctx_data[0xd].klass;
		if (((pIVar10._2).bitflags1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		pSVar12 = (System_Collections_Generic_Queue_T____o)il2cpp_codegen_object_new(pIVar10);
		(*(pMStack_48.klass.rgctx_data[0xe].method).methodPointer)(pSVar12);
		this.pushDataQueue = pSVar12;
		__this_00 = new AutoResetEvent(false);
		this.pushDataQueueReady = __this_00;
		voiceInfo_00._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		voiceInfo_00._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		voiceInfo_00._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		voiceInfo_00._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		voiceInfo_00._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		voiceInfo_00._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		voiceInfo_00._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		voiceInfo_00._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		voiceInfo_00._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		voiceInfo_00._36_4_ = voiceInfo._36_4_;
		voiceInfo_00._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		base(pPStack_38, id, voiceInfo_00, iStack_3c, opt);
		iVar7 = voiceInfo.FrameSize;
		if (iVar7 == 0) {
			pSVar15 = this.LogPrefix;
			str1 = il2cpp_codegen_get_runtime_metadata(&": non 0 frame size required for framed stream");
			pSVar15 = String.Concat(pSVar15, str1);
	label_03c4f0a9: ;
			pIVar10 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_01 = (Exception)il2cpp_codegen_object_new(pIVar10);
			__this_01 = new Exception(pSVar15);
			throw (object)__this_01;
		}
		uVar8 = voiceInfo.FrameSize;
		if ((voiceInfo._SamplingRate_k__BackingField == 0) ||(voiceInfo._SamplingRate_k__BackingField == inSampleRate)) {
			uVar9 = voiceInfo.FrameSize;
			pIVar10 = pMStack_48.klass.rgctx_data[0x11].klass;
			if (((pIVar10._2).bitflags1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			pPVar13 = (Framer<T>)il2cpp_codegen_object_new(pIVar10);
			(*(pMStack_48.klass.rgctx_data[0x12].method).methodPointer)(pPVar13,(ulong)uVar9);
			this.framer = pPVar13;
			pPVar3 = this.voiceClient;
			if (pPVar3 == null) goto label_03c4efad;
			pIVar18 = (object)pPVar3.logger;
			pSVar14 = (String[])new string[5];
			if (pSVar14 == null) goto label_03c4efad;
			if ((int)pSVar14.Length == 0) {
	label_03c4efa8: ;
				throw new IndexOutOfRangeException();
			}
			pSVar14[0] = "[PV] Local voice #";
			pSVar15 = (this.id).ToString();
			if ((pSVar14.Length & 0xfffffffe) == 0) goto label_03c4efa8;
			pSVar14[1] = pSVar15;
			if ((uint)pSVar14.Length < 3) goto label_03c4efa8;
			pSVar14[2] = " audio source frequency and encoder sampling rate are the same ";
			iStack_4c = voiceInfo._SamplingRate_k__BackingField;
			pSVar15 = iStack_4c.ToString();
			if ((pSVar14.Length & 0xfffffffc) == 0) goto label_03c4efa8;
			pSVar14[3] = pSVar15;
			if ((uint)pSVar14.Length < 5) goto label_03c4efa8;
			pSVar14[4] = ". No resampling required (Framer).";
			pSVar15 = String.Concat(pSVar14);
			pMVar2 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar10 = *(Il2CppClass*)((long)(pMVar2.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_03c4ed5e;
	label_03c4ed21: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_03c4ed2a;
	label_03c4ed6f: ;
				pIVar10 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_03c4ed21;
	label_03c4ed5e: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_03c4ed6f;
	label_03c4ed2a: ;
				pIVar10 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			if (pIVar18 == null) goto label_03c4efad;
			uVar4 = *(ulong)pIVar10.static_fields;
			pIVar10 = pIVar18.klass;
			pIVar18.get_logEnabled(pSVar15, uVar4);
		}
		else {
			if (((voiceInfo._SamplingRate_k__BackingField < 1) ||(10 < inSampleRate / voiceInfo._SamplingRate_k__BackingField)) ||(10 < voiceInfo._SamplingRate_k__BackingField / inSampleRate)) {
				pIVar10 = il2cpp_codegen_get_runtime_metadata(&typeof(string[]));
				pSVar14 = (String[])new pIVar10[5];
				pSVar15 = this.LogPrefix;
				il2cpp_codegen_array_set_ref((Array)pSVar14, 0, (object)pSVar15);
				pIVar18 = il2cpp_codegen_get_runtime_metadata(&": unsupported values for resamling ratio: ");
				il2cpp_codegen_array_set_ref((Array)pSVar14, 1, pIVar18);
				iStack_4c = voiceInfo._SamplingRate_k__BackingField;
				pSVar15 = iStack_4c.ToString();
				il2cpp_codegen_array_set_ref((Array)pSVar14, 2, (object)pSVar15);
				pIVar18 = il2cpp_codegen_get_runtime_metadata(&"/");
				il2cpp_codegen_array_set_ref((Array)pSVar14, 3, pIVar18);
				pSVar15 = iStack_40.ToString();
				il2cpp_codegen_array_set_ref((Array)pSVar14, 4, (object)pSVar15);
				pSVar15 = String.Concat(pSVar14);
				goto label_03c4f0a9;
			}
			uVar8 = voiceInfo.FrameSize;
			iVar6 = voiceInfo._Channels_k__BackingField;
			iVar7 = voiceInfo._SamplingRate_k__BackingField;
			pIVar10 = pMStack_48.klass.rgctx_data[0xf].klass;
			if (((pIVar10._2).bitflags1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			pPVar13 = (Framer<T>)il2cpp_codegen_object_new(pIVar10);
			pMVar2 = pMStack_48.klass.rgctx_data[0x10].method;
			(*pMVar2.methodPointer)(pPVar13,(ulong)uVar8,(ulong)(uint)iVar6,(ulong)(uint)iVar7,(ulong)(uint)inSampleRate,1,pMVar2);
			this.framer = pPVar13;
			iVar7 = voiceInfo.FrameSize;
			uVar8 = (iVar7 * inSampleRate) / voiceInfo._SamplingRate_k__BackingField;
			pPVar3 = this.voiceClient;
			if (pPVar3 == null) goto label_03c4efad;
			pIVar18 = (object)pPVar3.logger;
			pSVar14 = (String[])new string[7];
			if (pSVar14 == null) goto label_03c4efad;
			if ((int)pSVar14.Length == 0) goto label_03c4efa8;
			pSVar14[0] = "[PV] Local voice #";
			pSVar15 = (this.id).ToString();
			if ((pSVar14.Length & 0xfffffffe) == 0) goto label_03c4efa8;
			pSVar14[1] = pSVar15;
			if ((uint)pSVar14.Length < 3) goto label_03c4efa8;
			pSVar14[2] = " audio source frequency ";
			pSVar15 = iStack_40.ToString();
			if ((pSVar14.Length & 0xfffffffc) == 0) goto label_03c4efa8;
			pSVar14[3] = pSVar15;
			if ((uint)pSVar14.Length < 5) goto label_03c4efa8;
			pSVar14[4] = " and encoder sampling rate ";
			iStack_4c = voiceInfo._SamplingRate_k__BackingField;
			pSVar15 = iStack_4c.ToString();
			if ((uint)pSVar14.Length < 6) goto label_03c4efa8;
			pSVar14[5] = pSVar15;
			if ((uint)pSVar14.Length < 7) goto label_03c4efa8;
			pSVar14[6] = " do not match. Resampling will occur before encoding (FramerResampler, interp).";
			pSVar15 = String.Concat(pSVar14);
			pMVar2 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar10 = *(Il2CppClass*)((long)(pMVar2.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_03c4ee12;
	label_03c4eb55: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_03c4eb62;
	label_03c4ee27: ;
				pIVar10 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_03c4eb55;
	label_03c4ee12: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_03c4ee27;
	label_03c4eb62: ;
				pIVar10 = (pMVar2.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			if (pIVar18 == null) goto label_03c4efad;
			uVar4 = *(ulong)pIVar10.static_fields;
			pIVar10 = pIVar18.klass;
			pIVar18.get_logEnabled(pSVar15, uVar4);
		}
		if (this != null) {
			pSVar15 = this.Name;
			pSVar15 = String.Concat(pSVar15, " Data");
			pIVar10 = pMStack_48.klass.rgctx_data[0x13].klass;
			if (((pIVar10._2).bitflags1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			pPVar17 = (FactoryPrimitiveArrayPool<T>)il2cpp_codegen_object_new(pIVar10);
			(*(pMStack_48.klass.rgctx_data[0x14].method).methodPointer)(pPVar17,0x32,pSVar15,(ulong)uVar8);
			this.bufferFactory = pPVar17;
			return;
		}
	label_03c4efad: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$get_BufferFactory: clean
	private FactoryPrimitiveArrayPool<T> Il2CppFullySharedGenericType__get_BufferFactory()
	{
		return this.bufferFactory;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$get_PushDataAsyncReady: 5 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType__get_PushDataAsyncReady()
	{
		int iVar1;
		bool bStack_31;
		System_Collections_Generic_Queue_T____o pSStack_30;
		bool pbStack_20;
		System_Collections_Generic_Queue_T____o* ppSStack_18;

		pSStack_30 = this.pushDataQueue;
		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppSStack_18 = &pSStack_30;
		Monitor.Enter((object)pSStack_30, pbStack_20);
		if (this.pushDataQueue == null) {
			throw new NullReferenceException();
		}
		iVar1 = (*method.klass.rgctx_data._21_System_Collections_Generic_Queue_T____get_Count.methodPointer)();
		if (bStack_31 != false) {
			Monitor.Exit((object)pSStack_30);
		}
		return iVar1 < 0x31;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$PushDataAsync: 31 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__PushDataAsync(__Il2CppFullySharedGenericType[] buf)
	{
		bool bVar1;
		byte bVar2;
		VoiceClient pPVar3;
		object pIVar4;
		ulong uVar5;
		System_Collections_Generic_Queue_T____o pSVar7;
		MethodInfo pMVar8;
		EventWaitHandle __this_00;
		FactoryPrimitiveArrayPool<T> pPVar9;
		sbyte cVar10;
		int iVar11;
		String pSVar12;
		ThreadStart __this_01;
		Thread __this_02;
		String str2;
		Il2CppClass pIVar14;
		bool bStack_5d;
		int iStack_5c;
		System_Collections_Generic_Queue_T____o pSStack_58;
		__Il2CppFullySharedGenericType[] pUStack_50;
		bool pbStack_40;
		System_Collections_Generic_Queue_T____o* ppSStack_38;

		bVar1 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar1 != false) {
			return;
		}
		if (this.threadingEnabled == false) {
			(*method.klass.rgctx_data._22_Photon_Voice_LocalVoiceFramed_T__PushData.methodPointer)(this,buf);
			if ((buf != null) &&(pPVar9 = this.bufferFactory, pPVar9 != null) ) {
				(*method.klass.rgctx_data._23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free.methodPointer)(pPVar9,buf,(ulong)(uint)buf.Length);
				return;
			}
			goto label_03c4f76b;
		}
		if (this.dataEncodeThreadStarted == false) {
			pPVar3 = this.voiceClient;
			if (pPVar3 == null) goto label_03c4f76b;
			pIVar4 = (object)pPVar3.logger;
			pSVar12 = this.LogPrefix;
			pSVar12 = String.Concat(pSVar12, ": Starting data encode thread");
			pMVar8 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar14 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) == 0) goto label_03c4f3a0;
	label_03c4f2f4: ;
				if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_03c4f301;
	label_03c4f3b5: ;
				pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar14._2).bitflags1;
			}
			else {
				pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) != 0) goto label_03c4f2f4;
	label_03c4f3a0: ;
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
				if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_03c4f3b5;
	label_03c4f301: ;
				pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar14._2).bitflags1;
			}
			if ((bVar2 & 1) == 0) {
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			}
			if (pIVar4 == null) goto label_03c4f76b;
			uVar5 = *(ulong)pIVar14.static_fields;
			pIVar14 = pIVar4.klass;
			pIVar4.get_logEnabled(pSVar12);
			__this_01 = new ThreadStart((object)this, (intptr_t)method.klass.rgctx_data._24_Photon_Voice_LocalVoiceFramed_T__PushDataAsyncThread);
			__this_02 = new Thread(__this_01);
			if (__this_02 == null) goto label_03c4f76b;
			__this_02.Start();
			pSVar12 = this.shortName;
			pSVar12 = String.Concat("[PV] Enc", pSVar12);
			Util.SetThreadName(__this_02, pSVar12);
			this.dataEncodeThreadStarted = true;
		}
		cVar10 = (*method.klass.rgctx_data._25_Photon_Voice_LocalVoiceFramed_T__get_PushDataAsyncReady. methodPointer)(this);
		if (cVar10 != false) {
			pSStack_58 = this.pushDataQueue;
			bStack_5d = false;
			pbStack_40 = &bStack_5d;
			ppSStack_38 = &pSStack_58;
			Monitor.Enter((object)pSStack_58, pbStack_40);
			pSVar7 = this.pushDataQueue;
			if (pSVar7 == null) {
				throw new NullReferenceException();
			}
			pMVar8 = method.klass.rgctx_data._26_System_Collections_Generic_Queue_T____Enqueue;
			pUStack_50 = buf;
			(*pMVar8.invoker_method)(pMVar8.methodPointer,pMVar8,pSVar7,&pUStack_50,buf);
			if (bStack_5d != false) {
				Monitor.Exit((object)pSStack_58);
			}
			__this_00 = (EventWaitHandle)this.pushDataQueueReady;
			if (__this_00 != null) {
				__this_00.Set();
				return;
			}
			goto label_03c4f76b;
		}
		if ((buf == null) ||(pPVar9 = this.bufferFactory, pPVar9 == null)) goto label_03c4f76b;
		(*method.klass.rgctx_data._23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free.methodPointer)(pPVar9,buf,(ulong)(uint)buf.Length);
		iVar11 = this.framesSkipped;
		if (iVar11 != this.framesSkippedNextLog) goto label_03c4f7a6;
		pPVar3 = this.voiceClient;
		if (pPVar3 == null) goto label_03c4f76b;
		pIVar4 = (object)pPVar3.logger;
		pSVar12 = this.LogPrefix;
		iStack_5c = this.framesSkipped + 1;
		str2 = iStack_5c.ToString();
		pSVar12 = String.Concat(pSVar12, ": PushData queue overflow. Frames skipped: ", str2);
		pMVar8 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar14 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) == 0) goto label_03c4f72b;
	label_03c4f694: ;
			if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_03c4f6a1;
	label_03c4f740: ;
			pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar14._2).bitflags1;
		}
		else {
			pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) != 0) goto label_03c4f694;
	label_03c4f72b: ;
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_03c4f740;
	label_03c4f6a1: ;
			pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar14._2).bitflags1;
		}
		if ((bVar2 & 1) == 0) {
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
		}
		if (pIVar4 != null) {
			uVar5 = *(ulong)pIVar14.static_fields;
			pIVar14 = pIVar4.klass;
			pIVar4.get_logEnabled(pSVar12, uVar5);
			iVar11 = this.framesSkipped;
			this.framesSkippedNextLog = iVar11 + 10;
	label_03c4f7a6: ;
			this.framesSkipped = iVar11 + 1;
			return;
		}
	label_03c4f76b: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$PushDataAsyncThread: 15 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__PushDataAsyncThread()
	{
		AutoResetEvent pSVar1;
		System_Collections_Generic_Queue_T____o pSVar2;
		MethodInfo pMVar3;
		FactoryPrimitiveArrayPool<T> pPVar4;
		long lVar5;
		int iVar6;
		bool bStack_81;
		LocalVoiceFramed<T> pPStack_80;
		MethodInfo_3B4F810 pMStack_78;
		System_Collections_Generic_Queue_T____o pSStack_70;
		ulong uStack_68;
		LocalVoiceFramed<T>* ppPStack_60;
		MethodInfo_3B4F810* ppMStack_58;
		long lStack_50;
		bool pbStack_40;
		System_Collections_Generic_Queue_T____o* ppSStack_38;

		pPStack_80 = this;
		pMStack_78 = method;
		pSStack_70 = null;
		bStack_81 = false;
		uStack_68 = 0;
		ppPStack_60 = &pPStack_80;
		ppMStack_58 = &pMStack_78;
		if (this.exitThread == false) {
			do {
				pSVar1 = this.pushDataQueueReady;
				if (pSVar1 == null) {
					throw new NullReferenceException();
				}
				pSVar1.WaitOne();
				while(true) {
					if (pPStack_80.exitThread != false) goto label_03c4f893;
					pSStack_70 = pPStack_80.pushDataQueue;
					bStack_81 = false;
					pbStack_40 = &bStack_81;
					ppSStack_38 = &pSStack_70;
					Monitor.Enter((object)pSStack_70, ref bStack_81);
					if (pPStack_80.pushDataQueue == null) {
						throw new NullReferenceException();
					}
					iVar6 = (*pMStack_78.klass.rgctx_data._21_System_Collections_Generic_Queue_T____get_Count. methodPointer)();
					if (iVar6 < 1) {
						lVar5 = 0;
					}
					else {
						pSVar2 = pPStack_80.pushDataQueue;
						if (pSVar2 == null) {
							throw new NullReferenceException();
						}
						pMVar3 = pMStack_78.klass.rgctx_data._27_System_Collections_Generic_Queue_T____Dequeue;
						(*pMVar3.invoker_method)(pMVar3.methodPointer,pMVar3,pSVar2,null,&lStack_50);
						lVar5 = lStack_50;
					}
					if (bStack_81 != false) {
						Monitor.Exit((object)pSStack_70);
					}
					if (lVar5 == 0) break;
					(*pMStack_78.klass.rgctx_data._22_Photon_Voice_LocalVoiceFramed_T__PushData.methodPointer)(pPStack_80,lVar5);
					pPVar4 = pPStack_80.bufferFactory;
					if (pPVar4 == null) {
						throw new NullReferenceException();
					}
					(*pMStack_78.klass.rgctx_data._23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free.methodPointer)(pPVar4,lVar5,(ulong)*(uint)(lVar5 + 0x18));
				}
				this = pPStack_80;
			} while (pPStack_80.exitThread == false);
		}
	label_03c4f893: ;
		il2cpp_runtime_helper_02aef140(&uStack_68);
		return;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$PushData: 43 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__PushData(__Il2CppFullySharedGenericType[] buf)
	{
		ushort uVar1;
		uint uVar2;
		int iVar3;
		Framer<T> pPVar4;
		Il2CppRuntimeInterfaceOffsetPair pIVar5;
		MethodInfo pMVar6;
		IEncoder pPVar7;
		bool bVar8;
		uint uVar9;
		Il2CppClass pIVar10;
		object pIVar11;
		long lVar12;
		VirtualInvokeData pVVar13;
		IntPtr pvVar14;
		object pIVar15;
		Il2CppClass pIVar16;
		String pSVar17;
		String str1;
		String str2;
		Exception __this_00;
		Type pSVar18;
		ulong uVar19;
		bool bStack_79;
		MethodInfo pMStack_78;
		object pIStack_70;
		object pIStack_68;
		IntPtr pvStack_60;
		object* ppIStack_50;
		bool pbStack_40;
		object* ppIStack_38;

		pIStack_68 = null;
		bStack_79 = false;
		pIStack_70 = null;
		if (this == null) {
	label_03c503ee: ;
			throw new NullReferenceException();
		}
		if (this.transmitEnabled == false) {
			return;
		}
		pIVar11 = (object)this.encoder;
		pIVar10 = method.klass.rgctx_data._29_Photon_Voice_IEncoderDirect_T___;
		if (((pIVar10._2).bitflags1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		pIVar11 = il2cpp_vm_Object_IsInst(pIVar11, pIVar10);
		pMStack_78 = (MethodInfo)method;
		if (pIVar11 == null) {
			pSVar17 = this.LogPrefix;
			pPVar7 = this.encoder;
			str1 = il2cpp_codegen_get_runtime_metadata(&": PushData(T[]) called on encoder of unsupported type ");
			if (pPVar7 == null) {
				str2 = il2cpp_codegen_get_runtime_metadata(&"null");
			}
			else {
				pIVar11 = (object)this.encoder;
				if ((pIVar11 == null) ||(pSVar18 = pIVar11.GetType(), pSVar18 == null)) goto label_03c503ee;
				str2 = pSVar18.ToString();
			}
			pSVar17 = String.Concat(pSVar17, str1, str2);
			pIVar10 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(pIVar10);
			__this_00 = new Exception(pSVar17);
			throw (object)__this_00;
		}
		pIStack_68 = this.disposeLock;
		bStack_79 = false;
		pbStack_40 = &bStack_79;
		ppIStack_38 = &pIStack_68;
		Monitor.Enter(pIStack_68, pbStack_40);
		bVar8 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar8 == false) {
			lVar12 = (*((LocalVoiceFramed<T>)pMStack_78.klass).rgctx_data. _30_Photon_Voice_LocalVoiceFramed_T__processFrame.methodPointer)(this,buf,0,(ulong)(uint)this.preProcessorsCnt);
			if (lVar12 != 0) {
				pPVar4 = this.framer;
				if (pPVar4 == null) {
					throw new NullReferenceException();
				}
				pIVar11 = (object)pPVar4.Frame(lVar12);
				if (pIVar11 == null) {
					throw new NullReferenceException();
				}
				pIVar10 = ((LocalVoiceFramed<T>)pMStack_78.klass).rgctx_data. _32_System_Collections_Generic_IEnumerable_T___;
				if (((pIVar10._2).bitflags1 & 1) == 0) {
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				}
				pIVar16 = pIVar11.klass;
				uVar19 = (ulong)(pIVar16._2).interface_offsets_count;
				pIStack_70 = (object)pIVar11.Dispose();
				ppIStack_50 = &pIStack_70;
	label_03c4fe8d: ;
				do {
					pIVar11 = pIStack_70;
					if (pIStack_70 == null) {
						throw new NullReferenceException();
					}
					pIVar10 = pIStack_70.klass;
					uVar19 = (ulong)(pIVar10._2).interface_offsets_count;
					bVar8 = pIVar11.Dispose();
					pIVar11 = pIStack_70;
					if (!bVar8) {
						if (pIStack_70 == null) goto label_03c50310;
						pIVar10 = pIStack_70.klass;
						uVar19 = (ulong)(pIVar10._2).interface_offsets_count;
						if (uVar19 == 0) goto label_03c5022f;
						pIVar5 = (pIVar10._1).interfaceOffsets;
						lVar12 = 0;
						goto label_03c50220;
					}
					if (pIStack_70 == null) {
						throw new NullReferenceException();
					}
					pIVar10 = ((LocalVoiceFramed<T>)pMStack_78.klass).rgctx_data. _34_System_Collections_Generic_IEnumerator_T___;
					if (((pIVar10._2).bitflags1 & 1) == 0) {
						pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					}
					pIVar16 = pIVar11.klass;
					uVar19 = (ulong)(pIVar16._2).interface_offsets_count;
					pMVar6 = pVVar13.method;
					(*pMVar6.invoker_method)(pMVar6.virtualMethodPointer,pMVar6,pIVar11,null,&pvStack_60);
					pvVar14 = pvStack_60;
					pMVar6 = pMStack_78;
					if (this.processors == null) {
						throw new NullReferenceException();
					}
					uVar2 = this.preProcessorsCnt;
					uVar9 = (*((LocalVoiceFramed<T>)pMStack_78.klass).rgctx_data. _36_System_Collections_Generic_List_IProcessor_T___get_Count.methodPointer)();
					pvVar14 = (IntPtr)(*((LocalVoiceFramed<T>)pMVar6.klass).rgctx_data. _30_Photon_Voice_LocalVoiceFramed_T__processFrame.methodPointer)(this,pvVar14,(ulong)uVar2,(ulong)uVar9);
					if (pvVar14 != null) {
						this.processNullFramesCnt = 0;
						pIVar11 = (object)this.encoder;
						pIVar10 = ((LocalVoiceFramed<T>)pMStack_78.klass).rgctx_data. _29_Photon_Voice_IEncoderDirect_T___;
						if (((pIVar10._2).bitflags1 & 1) == 0) {
							pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
						}
						if (pIVar11 == null) {
							throw new NullReferenceException();
						}
						pIVar15 = il2cpp_vm_Object_IsInst(pIVar11, pIVar10);
						if (pIVar15 != null) {
							pIVar10 = ((LocalVoiceFramed<T>)pMStack_78.klass).rgctx_data. _29_Photon_Voice_IEncoderDirect_T___;
							uVar1._0_1_ = (pIVar10._2).bitflags1;
							uVar1._1_1_ = (pIVar10._2).bitflags2;
							pIVar16 = pIVar10;
							if ((uVar1 & 1) == 0) {
								pIVar16 = il2cpp_codegen_class_init_checked(pIVar10);
								pIVar10 = ((LocalVoiceFramed<T>)pMStack_78.klass).rgctx_data. _29_Photon_Voice_IEncoderDirect_T___;
								uVar1._0_1_ = (pIVar10._2).bitflags1;
								uVar1._1_1_ = (pIVar10._2).bitflags2;
							}
							if ((uVar1 & 1) == 0) {
								pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
							}
							pIVar15 = il2cpp_vm_Object_IsInst(pIVar11, pIVar10);
							if (pIVar15 != null) {
								pIVar10 = pIVar15.klass;
								uVar19 = (ulong)(pIVar10._2).interface_offsets_count;
								pMVar6 = pVVar13.method;
								pvStack_60 = pvVar14;
								(*pMVar6.invoker_method)(pMVar6.virtualMethodPointer,pMVar6,pIVar15,&pvStack_60,pvVar14);
								goto label_03c4fe8d;
							}
						}
						throw new InvalidCastException();
					}
					iVar3 = this.processNullFramesCnt;
					this.processNullFramesCnt = iVar3 + 1;
					if (iVar3 == 0) {
						pIVar11 = (object)this.encoder;
						if (pIVar11 == null) {
							throw new NullReferenceException();
						}
						pIVar10 = pIVar11.klass;
						uVar19 = (ulong)(pIVar10._2).interface_offsets_count;
						pIVar11.Dispose();
					}
				} while(true);
			}
			iVar3 = this.processNullFramesCnt;
			this.processNullFramesCnt = iVar3 + 1;
			if (iVar3 == 0) {
				pIVar11 = (object)this.encoder;
				if (pIVar11 == null) {
					throw new NullReferenceException();
				}
				pIVar10 = pIVar11.klass;
				uVar19 = (ulong)(pIVar10._2).interface_offsets_count;
				pIVar11.Dispose();
			}
		}
		goto label_03c50310;
		while (true) {
			lVar12 = lVar12 + 0x10;
			if (!(uVar19 * 0x10 != lVar12)) break;
	label_03c50220: ;
			if (*(IDisposable*)((long)&pIVar5.interfaceType + lVar12) == typeof(IDisposable)) {
				pVVar13 = pIVar10.vtable + *(int)((long)&pIVar5.offset + lVar12);
				goto label_03c5024d;
			}
		}
	label_03c5022f: ;
	label_03c5024d: ;
		pIVar11.Dispose();
	label_03c50310: ;
		if (bStack_79 != false) {
			Monitor.Exit(pIStack_68);
		}
		return;
	}

	// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$Dispose: 11 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Dispose()
	{
		bool bVar1;
		System_Collections_Generic_List_IProcessor_T___o pSVar2;
		MethodInfo pMVar3;
		EventWaitHandle __this_00;
		object __this_01;
		sbyte cVar6;
		bool bStack_91;
		object IStack_90;
		List<T> pSStack_80;
		object pIStack_70;
		byte[] auStack_68 = new byte[8];
		object pIStack_50;
		bool pbStack_40;
		IntPtr ppvStack_38;

		IStack_90.klass = (Il2CppClass)method;
		auStack_68 = (byte[])0x0;
		this.exitThread = true;
		IStack_90.monitor = this.disposeLock;
		bStack_91 = false;
		pbStack_40 = &bStack_91;
		ppvStack_38 = &IStack_90.monitor;
		Monitor.Enter(IStack_90.monitor, pbStack_40);
		bVar1 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar1 == false) {
			pSVar2 = this.processors;
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			pMVar3 = (((IStack_90.klass)._1).byval_arg.data).rgctx_data. _38_System_Collections_Generic_List_IProcessor_T___GetEnumerator;
			(*pMVar3.invoker_method)(pMVar3.methodPointer,pMVar3,pSVar2,null,&pSStack_80);
			auStack_68 = (byte[])pSStack_80;
			pSStack_80 = null;
			pIStack_70 = &IStack_90;
			while (true) {
				cVar6 = (*(((IStack_90.klass)._1).byval_arg.data).rgctx_data. _42_System_Collections_Generic_List_Enumerator_IProcessor_T___MoveNext.methodPointer)(auStack_68);
				if (!(cVar6 != false)) break;
				pMVar3 = (((IStack_90.klass)._1).byval_arg.data).rgctx_data. _40_System_Collections_Generic_List_Enumerator_IProcessor_T___get_Current;
				(*pMVar3.invoker_method)(pMVar3.methodPointer,pMVar3,auStack_68,null,&pIStack_50);
				__this_01 = pIStack_50;
				if (pIStack_50 == null) {
					throw new NullReferenceException();
				}
				__this_01.Dispose();
			}
			auStack_68.Dispose();
			if (this == null) {
				throw new NullReferenceException();
			}
			this.Dispose();
			__this_00 = (EventWaitHandle)this.pushDataQueueReady;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Set();
		}
		if (bStack_91 != false) {
			Monitor.Exit(IStack_90.monitor);
		}
		return;
	}
}
