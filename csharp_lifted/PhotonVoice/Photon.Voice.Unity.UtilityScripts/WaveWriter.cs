// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.WaveWriter
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/WaveWriter.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.IO;
using Il2CppDummyDll;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x2000028")]
public class WaveWriter : IDisposable
{
	[Token(Token = "0x40000B1")]
	[FieldOffset(Offset = "0x10")]
	private readonly long _waveStartPosition;

	[Token(Token = "0x40000B2")]
	[FieldOffset(Offset = "0x18")]
	private int _dataLength;

	[Token(Token = "0x40000B3")]
	[FieldOffset(Offset = "0x1C")]
	private bool _isDisposed;

	[Token(Token = "0x40000B4")]
	[FieldOffset(Offset = "0x20")]
	private Stream _stream;

	[Token(Token = "0x40000B5")]
	[FieldOffset(Offset = "0x28")]
	private BinaryWriter _writer;

	[Token(Token = "0x40000B6")]
	[FieldOffset(Offset = "0x30")]
	private int _sampleRate;

	[Token(Token = "0x40000B7")]
	[FieldOffset(Offset = "0x34")]
	private int _bitsPerSample;

	[Token(Token = "0x40000B8")]
	[FieldOffset(Offset = "0x38")]
	private int _channels;

	[Token(Token = "0x40000B9")]
	[FieldOffset(Offset = "0x3C")]
	private readonly bool _closeStream;

	[Token(Token = "0x6000157")]
	[Address(RVA = "0x573E0B0", Offset = "0x573D0B0", VA = "0x573E0B0")]
	public WaveWriter(string fileName, int sampleRate, int bits, int channels)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$.ctor): clean
		FileStream stream;

		stream = File.OpenWrite(fileName);
		base((Stream)stream, sampleRate, bits, channels);
		this._closeStream = true;
		return;
	}

	[Token(Token = "0x6000158")]
	[Address(RVA = "0x573F410", Offset = "0x573E410", VA = "0x573F410")]
	public WaveWriter(Stream stream, int sampleRate, int bitsPerSample, int channels)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$.ctor): 14 lines keep C-only constructs
		BinaryWriter* targetAddress;
		sbyte cVar1;
		long iVar2;
		BinaryWriter pSVar3;
		Il2CppClass pIVar4;
		ArgumentException __this_00;
		String pSVar5;
		String paramName;
		MethodInfo pMVar6;
		int iVar7;
		String* metadataPointer;

		base();
		if (stream == null) {
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentNullException));
			__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar4);
			pSVar5 = il2cpp_codegen_get_runtime_metadata(&"stream");
			__this_00 = new ArgumentNullException(pSVar5);
		}
		else {
			cVar1 = stream.unknown();
			if (cVar1 == false) {
				pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
				__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar4);
				metadataPointer = &"Stream not writeable.";
			}
			else {
				cVar1 = stream.unknown();
				if (cVar1 != false) {
					this._sampleRate = sampleRate;
					this._bitsPerSample = bitsPerSample;
					this._channels = channels;
					this._stream = stream;
					iVar2 = stream.unknown();
					this._waveStartPosition = iVar2;
					pSVar3 = new BinaryWriter(stream);
					targetAddress = &this._writer;
					this._writer = pSVar3;
					iVar7 = 0x2c;
					do {
						pSVar3 = *targetAddress;
						if (pSVar3 == null) {
							throw new NullReferenceException();
						}
						pSVar3.Write(0);
						iVar7 = iVar7 + -1;
					} while (iVar7 != 0);
					this.WriteHeader();
					this._closeStream = false;
					return;
				}
				pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
				__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar4);
				metadataPointer = &"Stream not seekable.";
			}
			pSVar5 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
			paramName = il2cpp_codegen_get_runtime_metadata(&"stream");
			__this_00 = new ArgumentException(pSVar5, paramName);
		}
		pMVar6 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter_ctor);
		throw (object)__this_00;
	}

	[Token(Token = "0x6000159")]
	[Address(RVA = "0x573E450", Offset = "0x573D450", VA = "0x573E450", Slot = "4")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Dispose): clean
		this.Dispose(true);
		if ((typeof(GC)._2).cctor_finished_or_no_cctor == 0) {
			GC.SuppressFinalize((object)this);
			return;
		}
		GC.SuppressFinalize((object)this);
		return;
	}

	[Token(Token = "0x600015A")]
	[Address(RVA = "0x573F990", Offset = "0x573E990", VA = "0x573F990")]
	public void WriteSample(float sample)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$WriteSample): 12 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		BinaryWriter pSVar3;
		Stream pSVar4;
		Byte[] pSVar5;
		object pIVar6;
		Il2CppClass pIVar7;
		Exception innerException;
		String pSVar8;
		InvalidOperationException __this_00;
		MethodInfo lastManagedFrame;
		int iVar9;
		float val2;

		if ((sample < -1.0) || (1.0 < sample)) {
			val2 = Math.Min(1.0, sample);
			sample = Math.Max(-1.0, val2);
			iVar9 = this._bitsPerSample;
		}
		else {
			iVar9 = this._bitsPerSample;
		}
		if (iVar9 < 0x11) {
			if (iVar9 == 8) {
				pSVar3 = this._writer;
				if (pSVar3 != null) {
					pSVar3.Write((uint8_t)(int)(sample * 255.0));
					iVar9 = 1;
	label_0583fbb3: ;
					piVar1 = &this._dataLength;
					*piVar1 = *piVar1 + iVar9;
					return;
				}
			}
			else {
				if (iVar9 != 0x10) goto label_0583fbcb;
				pSVar3 = this._writer;
				if (pSVar3 != null) {
					pSVar3.Write((int16_t)(int)(sample * 32767.0));
					iVar9 = 2;
					goto label_0583fbb3;
				}
			}
		}
		else if (iVar9 == 0x18) {
			pSVar5 = BitConverter.GetBytes((int)(sample * 8388607.0));
			pIVar6 = new byte[3];
			if (pSVar5 != null) {
				if ((int)pSVar5.Length == 0) {
	label_0583fbc1: ;
					throw new IndexOutOfRangeException();
				}
				if (pIVar6 != null) {
					uVar2 = *(uint)&pIVar6[1].monitor;
					if ((((uVar2 == 0) ||(*(byte)&pIVar6[2].klass = pSVar5[0], (pSVar5.Length & 0xfffffffe) == 0)) ||(uVar2 < 2)) ||((*(byte)((long)&pIVar6[2].klass + 1) = pSVar5[1], (uint)pSVar5.Length < 3 ||(uVar2 < 3)))) goto label_0583fbc1;
					*(byte)((long)&pIVar6[2].klass + 2) = pSVar5[2];
					pSVar4 = this._stream;
					if (pSVar4 != null) {
						iVar9 = 3;
						pSVar4.unknown(pIVar6, 0, 3);
						goto label_0583fbb3;
					}
				}
			}
		}
		else {
			if (iVar9 != 0x20) {
	label_0583fbcb: ;
				pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				innerException = (Exception)il2cpp_codegen_object_new(pIVar7);
				pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Invalid BitsPerSample while using PCM encoding.");
				innerException = new InvalidOperationException(pSVar8);
				pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar7);
				pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Invalid Waveformat");
				__this_00 = new InvalidOperationException(pSVar8, innerException);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter_WriteSample);
				throw (object)__this_00;
			}
			pSVar3 = this._writer;
			if (pSVar3 != null) {
				pSVar3.Write((int)(sample * 2.1474836e+09));
				iVar9 = 4;
				goto label_0583fbb3;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600015B")]
	[Address(RVA = "0x573E1E0", Offset = "0x573D1E0", VA = "0x573E1E0")]
	public void WriteSamples(float[] samples, int offset, int count)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$WriteSamples): clean
		long lVar1;

		if (offset < count + offset) {
			if (samples == null) {
				throw new NullReferenceException();
			}
			lVar1 = 0;
			do {
				if ((uint)samples.Length <= (uint)(offset + (int)lVar1)) {
					throw new IndexOutOfRangeException();
				}
				this.WriteSample(samples[offset + lVar1]);
				lVar1 = lVar1 + 1;
			} while ((long)(count + offset) - (long)offset != lVar1);
		}
		return;
	}

	[Token(Token = "0x600015C")]
	[Address(RVA = "0x573FC80", Offset = "0x573EC80", VA = "0x573FC80")]
	public void Write(byte[] buffer, int offset, int count)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write): 3 lines keep C-only constructs
		int piVar1;
		Stream pSVar2;

		pSVar2 = this._stream;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		(*(pSVar2.klass.vtable)._36_unknown.methodPtr)();
		piVar1 = &this._dataLength;
		*piVar1 = *piVar1 + count;
		return;
	}

	[Token(Token = "0x600015D")]
	[Address(RVA = "0x573FC50", Offset = "0x573EC50", VA = "0x573FC50")]
	public void Write(byte value)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write): 2 lines keep C-only constructs
		int piVar1;
		BinaryWriter pSVar2;

		pSVar2 = this._writer;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.Write(value);
		piVar1 = &this._dataLength;
		*piVar1 = *piVar1 + 1;
		return;
	}

	[Token(Token = "0x600015E")]
	[Address(RVA = "0x573F110", Offset = "0x573E110", VA = "0x573F110")]
	public void Write(short value)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write): 2 lines keep C-only constructs
		int piVar1;
		BinaryWriter pSVar2;

		pSVar2 = this._writer;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.Write(value);
		piVar1 = &this._dataLength;
		*piVar1 = *piVar1 + 2;
		return;
	}

	[Token(Token = "0x600015F")]
	[Address(RVA = "0x573FCB0", Offset = "0x573ECB0", VA = "0x573FCB0")]
	public void Write(int value)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write): 2 lines keep C-only constructs
		int piVar1;
		BinaryWriter pSVar2;

		pSVar2 = this._writer;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.Write(value);
		piVar1 = &this._dataLength;
		*piVar1 = *piVar1 + 4;
		return;
	}

	[Token(Token = "0x6000160")]
	[Address(RVA = "0x573FCE0", Offset = "0x573ECE0", VA = "0x573FCE0")]
	public void Write(float value)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write): 2 lines keep C-only constructs
		int piVar1;
		BinaryWriter pSVar2;

		pSVar2 = this._writer;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar2.Write(value);
		piVar1 = &this._dataLength;
		*piVar1 = *piVar1 + 4;
		return;
	}

	[Token(Token = "0x6000161")]
	[Address(RVA = "0x573F5F0", Offset = "0x573E5F0", VA = "0x573F5F0")]
	private void WriteHeader()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$WriteHeader): 2 lines keep C-only constructs
		int iVar1;
		BinaryWriter pSVar2;
		Stream pSVar3;
		Il2CppMethodPointer vtableDispatch;
		int iVar4;
		ulong uVar5;
		Encoding pSVar6;
		Byte[] pSVar7;
		int iVar8;

		pSVar2 = this._writer;
		if (pSVar2 != null) {
			pSVar2.Flush();
			pSVar3 = this._stream;
			if (pSVar3 != null) {
				uVar5 = pSVar3.unknown();
				pSVar3 = this._stream;
				if (pSVar3 != null) {
					pSVar3.unknown(this._waveStartPosition);
					iVar1 = this._bitsPerSample;
					iVar8 = iVar1 + 7;
					if (-1 < iVar1) {
						iVar8 = iVar1;
					}
					iVar8 = (iVar8 >> 3) * this._channels;
					iVar1 = this._sampleRate;
					pSVar2 = this._writer;
					pSVar6 = Encoding.UTF8;
					if (pSVar6 != null) {
						pSVar7 = pSVar6.GetBytes("RIFF");
						if (pSVar2 != null) {
							pSVar2.Write(pSVar7);
							pSVar3 = this._stream;
							if (pSVar3 != null) {
								pSVar2 = this._writer;
								iVar4 = pSVar3.unknown();
								if (pSVar2 != null) {
									pSVar2.Write(iVar4 + -8);
									pSVar2 = this._writer;
									pSVar6 = Encoding.UTF8;
									if (pSVar6 != null) {
										pSVar7 = pSVar6.GetBytes("WAVE");
										if (pSVar2 != null) {
											pSVar2.Write(pSVar7);
											pSVar2 = this._writer;
											pSVar6 = Encoding.UTF8;
											if (pSVar6 != null) {
												pSVar7 = pSVar6.GetBytes("fmt ");
												if (pSVar2 != null) {
													pSVar2.Write(pSVar7);
													pSVar2 = this._writer;
													if (pSVar2 != null) {
														pSVar2.Write(0x10);
														pSVar2 = this._writer;
														if (pSVar2 != null) {
															pSVar2.Write(1);
															pSVar2 = this._writer;
															if (pSVar2 != null) {
																pSVar2.Write((int16_t)this._channels);
																pSVar2 = this._writer;
																if (pSVar2 != null) {
																	pSVar2.Write(this._sampleRate);
																	pSVar2 = this._writer;
																	if (pSVar2 != null) {
																		pSVar2.Write(iVar1 * iVar8);
																		pSVar2 = this._writer;
																		if (pSVar2 != null) {
																			pSVar2.Write((int16_t)iVar8) ;
																			pSVar2 = this._writer;
																			if (pSVar2 != null) {
																				pSVar2.Write((int16_t)this._bitsPerSample);
																				pSVar2 = this._writer;
																				pSVar6 = Encoding.UTF8;
																				if (pSVar6 != null) {
																					pSVar7 = pSVar6.GetBytes("data");
																					if (pSVar2 != null) {
																						pSVar2.Write(pSVar7);
																						pSVar2 = this._writer;
																						if (pSVar2 != null) {
																							pSVar2.Write(this._dataLength);
																							pSVar2 = this._writer;
																							if (pSVar2 != null) {
																								pSVar2.Flush();
																								pSVar3 = this._stream;
																								if (pSVar3 != null) {
																									vtableDispatch =(pSVar3.klass.vtable)._13_unknown.methodPtr;
																									(*vtableDispatch)(pSVar3,uVar5,(pSVar3.klass.vtable)._13_unknown.method, vtableDispatch);
																									return;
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
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000162")]
	[Address(RVA = "0x573FD10", Offset = "0x573ED10", VA = "0x573FD10", Slot = "5")]
	protected virtual void Dispose(bool disposing)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Dispose): 1 lines keep C-only constructs
		BinaryWriter pSVar1;
		Stream __this_00;
		WaveWriter pPStack_28;
		byte puStack_18;

		puStack_18 = (byte)&pPStack_28;
		if ((this._isDisposed == false) && (disposing)) {
			pPStack_28 = this;
			this.WriteHeader();
			if (pPStack_28._closeStream != false) {
				pSVar1 = pPStack_28._writer;
				if (pSVar1 != null) {
					pSVar1.Close();
					pPStack_28._writer = null;
				}
				__this_00 = pPStack_28._stream;
				if (__this_00 != null) {
					__this_00.Dispose();
					pPStack_28._stream = null;
				}
			}
			pPStack_28._isDisposed = true;
		}
		return;
	}

	[Token(Token = "0x6000163")]
	[Address(RVA = "0x573FE80", Offset = "0x573EE80", VA = "0x573FE80", Slot = "1")]
	~WaveWriter()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/WaveWriter.c (Photon.Voice.Unity.UtilityScripts.WaveWriter$$Finalize): 2 lines keep C-only constructs
		WaveWriter local_20;
		WaveWriter* local_10;

		local_10 = &local_20;
		local_20 = this;
		this.Dispose(false);
		local_20.Finalize();
		return;
	}
}
