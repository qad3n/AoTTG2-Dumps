// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/SaveOutgoingStreamToFile.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x2000023")]
[RequireComponent(typeof(Recorder))]
[DisallowMultipleComponent]
public class SaveOutgoingStreamToFile : VoiceComponent
{
	[Token(Token = "0x2000024")]
	private class OutgoingStreamSaverFloat : IProcessor<float>, IDisposable
	{
		[Token(Token = "0x40000AD")]
		[FieldOffset(Offset = "0x10")]
		private WaveWriter wavWriter;

		[Token(Token = "0x600014C")]
		[Address(RVA = "0x573ECD0", Offset = "0x573DCD0", VA = "0x573ECD0")]
		public OutgoingStreamSaverFloat(WaveWriter waveWriter)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverFloat$$.ctor): clean
			base();
			this.wavWriter = waveWriter;
			return;
		}

		[Token(Token = "0x600014D")]
		[Address(RVA = "0x573EFA0", Offset = "0x573DFA0", VA = "0x573EFA0", Slot = "4")]
		public float[] Process(float[] buf)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverFloat$$Process): clean
			WaveWriter __this_00;
			ulong uVar1;
			ulong uVar2;

			if ((buf == null) ||(__this_00 = this.wavWriter, __this_00 == null)) {
				throw new NullReferenceException();
			}
			uVar1 = buf.Length;
			if (0 < (int)uVar1) {
				uVar2 = 0;
				do {
					if ((uint)buf.Length <= (uint)uVar2) {
						throw new IndexOutOfRangeException();
					}
					__this_00.WriteSample(buf[uVar2]);
					uVar2 = uVar2 + 1;
				} while ((uVar1 & 0xffffffff) != uVar2);
			}
			return buf;
		}

		[Token(Token = "0x600014E")]
		[Address(RVA = "0x573F010", Offset = "0x573E010", VA = "0x573F010", Slot = "5")]
		public void Dispose()
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverFloat$$Dispose): 1 lines keep C-only constructs
			WaveWriter obj;

			obj = this.wavWriter;
			if (obj == null) {
				throw new NullReferenceException();
			}
			(*((Il2CppClass)obj.klass).vtable[5].methodPtr)(obj,1,((Il2CppClass)obj.klass).vtable[5].method);
			if ((typeof(GC)._2).cctor_finished_or_no_cctor == 0) {
				GC.SuppressFinalize((object)obj);
				return;
			}
			GC.SuppressFinalize((object)obj);
			return;
		}
	}

	[Token(Token = "0x2000025")]
	private class OutgoingStreamSaverShort : IProcessor<short>, IDisposable
	{
		[Token(Token = "0x40000AE")]
		[FieldOffset(Offset = "0x10")]
		private WaveWriter wavWriter;

		[Token(Token = "0x600014F")]
		[Address(RVA = "0x573ED00", Offset = "0x573DD00", VA = "0x573ED00")]
		public OutgoingStreamSaverShort(WaveWriter waveWriter)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverShort$$.ctor): clean
			base();
			this.wavWriter = waveWriter;
			return;
		}

		[Token(Token = "0x6000150")]
		[Address(RVA = "0x573F090", Offset = "0x573E090", VA = "0x573F090", Slot = "4")]
		public short[] Process(short[] buf)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverShort$$Process): 2 lines keep C-only constructs
			int piVar1;
			uint uVar2;
			WaveWriter pPVar3;
			BinaryWriter pSVar4;
			ulong uVar5;
			ulong uVar6;

			if (buf == null) {
		label_0583f101: ;
				throw new NullReferenceException();
			}
			if (0 < (int)buf.Length) {
				uVar5 = buf.Length & 0xffffffff;
				uVar6 = 0;
				do {
					if (uVar5 <= uVar6) {
						throw new IndexOutOfRangeException();
					}
					pPVar3 = this.wavWriter;
					if ((pPVar3 == null) ||(pSVar4 = pPVar3._writer, pSVar4 == null)) goto label_0583f101;
					pSVar4.Write(buf[uVar6]);
					piVar1 = &pPVar3._dataLength;
					*piVar1 = *piVar1 + 2;
					uVar6 = uVar6 + 1;
					uVar2 = (uint)buf.Length;
					uVar5 = (ulong)uVar2;
				} while ((long)uVar6 < (long)(int)uVar2);
			}
			return buf;
		}

		[Token(Token = "0x6000151")]
		[Address(RVA = "0x573F140", Offset = "0x573E140", VA = "0x573F140", Slot = "5")]
		public void Dispose()
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverShort$$Dispose): 1 lines keep C-only constructs
			WaveWriter obj;

			obj = this.wavWriter;
			if (obj == null) {
				throw new NullReferenceException();
			}
			(*((Il2CppClass)obj.klass).vtable[5].methodPtr)(obj,1,((Il2CppClass)obj.klass).vtable[5].method);
			if ((typeof(GC)._2).cctor_finished_or_no_cctor == 0) {
				GC.SuppressFinalize((object)obj);
				return;
			}
			GC.SuppressFinalize((object)obj);
			return;
		}
	}

	[Token(Token = "0x40000AC")]
	[FieldOffset(Offset = "0x28")]
	private WaveWriter wavWriter;

	[Token(Token = "0x6000148")]
	[Address(RVA = "0x573E4C0", Offset = "0x573D4C0", VA = "0x573E4C0")]
	private void PhotonVoiceCreated(PhotonVoiceCreatedParams photonVoiceCreatedParams)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$PhotonVoiceCreated): 25 lines keep C-only constructs
		WaveWriter* ppPVar1;
		byte bVar2;
		byte bVar3;
		int iVar4;
		int sampleRate;
		int channels;
		LocalVoice pPVar5;
		LocalVoice pPVar6;
		VoiceComponentImpl pPVar7;
		VoiceComponentImpl.LoggerImpl pPVar8;
		LocalVoiceFramed<float> __this_00;
		LocalVoiceFramed<short> __this_01;
		String pSVar11;
		WaveWriter pPVar12;
		FileStream pSVar13;
		Object[] pSVar14;
		object pIVar15;
		object pIVar16;
		SaveOutgoingStreamToFile.OutgoingStreamSaverFloat __this_02;
		IProcessor<T>[] pPVar18;
		SaveOutgoingStreamToFile.OutgoingStreamSaverShort __this_03;
		String* __this_04;
		int iStack_88;
		ulong uStack_58;
		ulong uStack_50;
		ulong uStack_48;
		ulong uStack_40;
		uint uStack_38;

		__this_04 = (String*)this;
		if (Il2CppMethodInitialized_07544fc1 == false) {
			__this_04 = &"Outgoing 16 bit stream {0}, output file path: {1}";
			Il2CppMethodInitialized_07544fc1 = true;
		}
		if ((photonVoiceCreatedParams != null) &&(pPVar5 = photonVoiceCreatedParams._Voice_k__BackingField, pPVar5 != null)) {
			iVar4 = pPVar5.info._Codec_k__BackingField;
			sampleRate = pPVar5.info._SamplingRate_k__BackingField;
			channels = pPVar5.info._Channels_k__BackingField;
			uStack_38 = *(uint)((long)&pPVar5.info._UserData_k__BackingField + 4);
			uStack_48._0_4_ = pPVar5.info._FPS_k__BackingField;
			uStack_48._4_4_ = pPVar5.info._KeyFrameInt_k__BackingField;
			uStack_40 = *(ulong)&pPVar5.info.field_0x24;
			uStack_58._0_4_ = pPVar5.info._FrameDurationUs_k__BackingField;
			uStack_58._4_4_ = pPVar5.info._Bitrate_k__BackingField;
			uStack_50._0_4_ = pPVar5.info._Width_k__BackingField;
			uStack_50._4_4_ = pPVar5.info._Height_k__BackingField;
			pSVar11 = __this_04.GetFilePath();
			pPVar5 = photonVoiceCreatedParams._Voice_k__BackingField;
			if (pPVar5 == null) {
				return;
			}
			pPVar6 = pPVar5.klass;
			bVar2 = (pPVar6._2).typeHierarchyDepth;
			bVar3 = (typeof(LocalVoiceAudioFloat)._2).typeHierarchyDepth;
			if ((bVar2 < bVar3) ||((pPVar6._2).typeHierarchy[(ulong)bVar3 - 1] !=typeof(LocalVoiceAudioFloat))) {
				bVar3 = (typeof(LocalVoiceAudioShort)._2).typeHierarchyDepth;
				if (bVar2 < bVar3) {
					return;
				}
				if ((pPVar6._2).typeHierarchy[(ulong)bVar3 - 1] !=typeof(LocalVoiceAudioShort)) {
					return;
				}
				pSVar13 = File.OpenWrite(pSVar11);
				pPVar12 = new WaveWriter((Stream)pSVar13, sampleRate, 0x10, channels);
				pPVar12._closeStream = true;
				ppPVar1 = &this.wavWriter;
				this.wavWriter = pPVar12;
				pPVar7 = this.impl;
				if (pPVar7 != null) {
					pPVar8 = pPVar7.logger;
					pSVar14 = (Object[])new object[2];
					iStack_88 = iVar4;
					pIVar15 = (object)iStack_88;
					if (pSVar14 != null) {
						if ((pIVar15 != null) &&(pIVar16 = il2cpp_vm_Object_IsInst(pIVar15, (((pSVar14.obj).klass)._1).element_class), pIVar16 == null)) {
	label_0583eba0: ;
							pIVar15 = new ArrayTypeMismatchException();
							throw pIVar15;
						}
						if ((int)pSVar14.Length != 0) {
							pSVar14[0] = pIVar15;
							if ((pSVar11 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst((object)pSVar11, (((pSVar14.obj).klass)._1).element_class), pIVar15 == null)) goto label_0583eba0;
							if ((pSVar14.Length & 0xfffffffe) != 0) {
								pSVar14[1] = (object)pSVar11;
								pSVar11 = "Outgoing 16 bit stream {0}, output file path: {1}";
								if (pPVar8 != null) {
									pPVar8.IsLogTypeAllowed(pSVar11, pSVar14);
									__this_01 = (LocalVoiceFramed<short>)photonVoiceCreatedParams._Voice_k__BackingField;
									pPVar18 = (IProcessor<T>[])new IProcessor<short>[1];
									pPVar12 = *ppPVar1;
									__this_03 = il2cpp_codegen_object_new((Il2CppClass)typeof(SaveOutgoingStreamToFile.OutgoingStreamSaverShort));
									__this_03 = new Object();
									__this_03.wavWriter = pPVar12;
									if (pPVar18 != null) {
										pIVar15 = il2cpp_vm_Object_IsInst((object)__this_03, (((pPVar18.obj).klass)._1).element_class);
										if (pIVar15 == null) goto label_0583eba0;
										if ((int)pPVar18.Length == 0) goto label_0583eb9b;
										pPVar18[0] = (IProcessor<T>)__this_03;
										if (__this_01 != null) {
											bVar2 = (typeof(LocalVoiceAudioShort)._2).typeHierarchyDepth;
											if ((bVar2 <= (__this_01.klass._2).typeHierarchyDepth) &&((__this_01.klass._2).typeHierarchy[(ulong)bVar2 - 1] ==typeof(LocalVoiceAudioShort))) {
												__this_01.AddPostProcessor(pPVar18);
												return;
											}
										}
									}
								}
								goto label_0583eb96;
							}
						}
	label_0583eb9b: ;
						throw new IndexOutOfRangeException();
					}
				}
			}
			else {
				pSVar13 = File.OpenWrite(pSVar11);
				pPVar12 = new WaveWriter((Stream)pSVar13, sampleRate, 0x20, channels);
				pPVar12._closeStream = true;
				ppPVar1 = &this.wavWriter;
				this.wavWriter = pPVar12;
				pPVar7 = this.impl;
				if (pPVar7 != null) {
					pPVar8 = pPVar7.logger;
					pSVar14 = (Object[])new object[2];
					iStack_88 = iVar4;
					pIVar15 = (object)iStack_88;
					if (pSVar14 != null) {
						if ((pIVar15 == null) ||(pIVar16 = il2cpp_vm_Object_IsInst(pIVar15, (((pSVar14.obj).klass)._1).element_class), pIVar16 != null)) {
							if ((int)pSVar14.Length != 0) {
								pSVar14[0] = pIVar15;
								if ((pSVar11 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst((object)pSVar11, (((pSVar14.obj).klass)._1).element_class), pIVar15 == null)) goto label_0583eba0;
								if ((pSVar14.Length & 0xfffffffe) != 0) {
									pSVar14[1] = (object)pSVar11;
									pSVar11 = "Outgoing 32 bit stream {0}, output file path: {1}";
									if (pPVar8 != null) {
										pPVar8.IsLogTypeAllowed(pSVar11, pSVar14);
										__this_00 = (LocalVoiceFramed<float>)photonVoiceCreatedParams._Voice_k__BackingField;
										pPVar18 = (IProcessor<T>[])new IProcessor<float>[1];
										pPVar12 = *ppPVar1;
										__this_02 = il2cpp_codegen_object_new((Il2CppClass)typeof(SaveOutgoingStreamToFile.OutgoingStreamSaverFloat));
										__this_02 = new Object();
										__this_02.wavWriter = pPVar12;
										if (pPVar18 != null) {
											pIVar15 = il2cpp_vm_Object_IsInst((object)__this_02, (((pPVar18.obj).klass)._1).element_class) ;
											if (pIVar15 == null) goto label_0583eba0;
											if ((int)pPVar18.Length == 0) goto label_0583eb9b;
											pPVar18[0] = (IProcessor<T>)__this_02;
											if (__this_00 != null) {
												bVar2 = (typeof(LocalVoiceAudioFloat)._2).typeHierarchyDepth;
												if ((bVar2 <= (__this_00.klass._2).typeHierarchyDepth) &&((__this_00.klass._2).typeHierarchy[(ulong)bVar2 - 1] ==typeof(LocalVoiceAudioFloat))) {
													__this_00.AddPostProcessor(pPVar18);
													return;
												}
											}
										}
									}
									goto label_0583eb96;
								}
							}
							goto label_0583eb9b;
						}
						goto label_0583eba0;
					}
				}
			}
		}
	label_0583eb96: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000149")]
	[Address(RVA = "0x573EBB0", Offset = "0x573DBB0", VA = "0x573EBB0")]
	private string GetFilePath()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$GetFilePath): clean
		String pSVar1;
		object arg1;
		String path1;
		int local_1c;
		DateTime local_18;

		local_18 = DateTime.UtcNow;
		pSVar1 = local_18.ToString("yyyy-MM-dd_HH-mm-ss-ffff");
		local_1c = Random.Range(0, 1000);
		arg1 = (object)local_1c;
		pSVar1 = String.Format("out_{0}_{1}.wav", (object)pSVar1, arg1);
		path1 = Application.persistentDataPath;
		pSVar1 = Path.Combine(path1, pSVar1);
		return pSVar1;
	}

	[Token(Token = "0x600014A")]
	[Address(RVA = "0x573ED30", Offset = "0x573DD30", VA = "0x573ED30")]
	private void PhotonVoiceRemoved()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$PhotonVoiceRemoved): 10 lines keep C-only constructs
		byte bVar1;
		WaveWriter obj;
		VoiceComponentImpl pPVar2;
		VoiceComponentImpl.LoggerImpl obj_00;
		ulong uVar3;
		String pSVar5;
		MethodInfo pMVar6;
		VirtualInvokeData pVVar7;
		Il2CppClass pIVar8;

		obj = this.wavWriter;
		if (obj == null) goto label_0583eefb;
		(*((Il2CppClass)obj.klass).vtable[5].methodPtr)(obj,1,((Il2CppClass)obj.klass).vtable[5].method);
		GC.SuppressFinalize((object)obj);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		pPVar2 = this.impl;
		if (pPVar2 == null) goto label_0583eefb;
		obj_00 = pPVar2.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0583ee0b;
	label_0583eebb: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_0583ee18;
	label_0583eed0: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0583eebb;
	label_0583ee0b: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_0583eed0;
	label_0583ee18: ;
			pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			pSVar5 = "Recording stopped: Saving wav file.";
		}
		else {
			pSVar5 = "Recording stopped: Saving wav file.";
		}
		"Recording stopped: Saving wav file." = pSVar5;
		if (obj_00 != null) {
			uVar3 = *(ulong)pIVar8.static_fields;
			pIVar8 = (Il2CppClass)obj_00.klass;
			obj_00.IsLogTypeAllowed(pSVar5, uVar3, pVVar7.method);
			return;
		}
	label_0583eefb: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600014B")]
	[Address(RVA = "0x573EF40", Offset = "0x573DF40", VA = "0x573EF40")]
	public SaveOutgoingStreamToFile()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/SaveOutgoingStreamToFile.c (Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$.ctor): clean
		VoiceComponentImpl __this_00;

		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}
}
