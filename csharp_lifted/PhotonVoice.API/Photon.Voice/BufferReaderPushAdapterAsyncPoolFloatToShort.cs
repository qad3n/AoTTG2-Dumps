// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPoolFloatToShort.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000092")]
public class BufferReaderPushAdapterAsyncPoolFloatToShort : BufferReaderPushAdapterBase<float>
{
	[Token(Token = "0x4000241")]
	[FieldOffset(Offset = "0x18")]
	private float[] buffer;

	[Token(Token = "0x6000329")]
	[Address(RVA = "0x5714E10", Offset = "0x5713E10", VA = "0x5714E10")]
	public BufferReaderPushAdapterAsyncPoolFloatToShort(IDataReader<float> reader)
	{
		// Lifted from source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPoolFloatToShort.c (Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort$$.ctor): clean
		Single[] pSVar1;

		base((IDataReader<T>)reader);
		pSVar1 = (Single[])new float[0];
		this.buffer = pSVar1;
		return;
	}

	[Token(Token = "0x600032A")]
	[Address(RVA = "0x571AA00", Offset = "0x5719A00", VA = "0x571AA00", Slot = "5")]
	public override void Service(LocalVoice localVoice)
	{
		// Lifted from source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPoolFloatToShort.c (Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort$$Service): 13 lines keep C-only constructs
		Single[]* targetAddress;
		float pfVar1;
		byte bVar2;
		uint length;
		FactoryPrimitiveArrayPool<short> pPVar3;
		object obj;
		Il2CppClass pIVar4;
		bool bVar6;
		Int16[] buf;
		Single[] pSVar7;
		ulong uVar9;
		ulong uVar10;
		ulong uVar11;
		ulong uVar12;
		byte[] auVar14 = new byte[16];

		if (localVoice != null) {
			bVar2 = (typeof(LocalVoiceFramed<short>)._2).typeHierarchyDepth;
			if (((localVoice.klass._2).typeHierarchyDepth < bVar2) ||((localVoice.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(LocalVoiceFramed<short>))) {
				throw new InvalidCastException();
			}
			pPVar3 = (FactoryPrimitiveArrayPool<short>)(*(ulong)((sbyte)localVoice + 0x120));
			if (pPVar3 != null) {
				buf = pPVar3.New();
				pSVar7 = this.buffer;
				if ((pSVar7 != null) && (buf != null)) {
					targetAddress = &this.buffer;
					length = (uint32_t)buf.Length;
					if ((uint32_t)pSVar7.Length != length) {
						pSVar7 = (Single[])new float[length];
						*targetAddress = pSVar7;
					}
					while (true) {
						obj = (object)this.reader;
						if (!(obj != null)) break;
						pSVar7 = *targetAddress;
						pIVar4 = obj.klass;
						uVar11 = (ulong)(pIVar4._2).interface_offsets_count;
						bVar6 = obj.Read(&pSVar7.obj);
						if (!bVar6) {
							if ((buf != null) &&(pPVar3 = (FactoryPrimitiveArrayPool<short>)(*(ulong)((sbyte)localVoice + 0x120)), pPVar3 != null)) {
								pPVar3.Free(buf, (int32_t)buf.Length);
								return;
							}
							break;
						}
						if (buf == null) break;
						if (0 < (int)buf.Length) {
							pSVar7 = *targetAddress;
							if (pSVar7 == null) break;
							uVar9 = buf.Length & 0xffffffff;
							uVar10 = (ulong)(uint)pSVar7.Length;
							uVar11 = uVar9 - 1;
							if (uVar9 <= uVar9 - 1) {
								uVar11 = uVar9;
							}
							if (uVar10 <= uVar11) {
								uVar11 = uVar10;
							}
							if (uVar11 < 4) {
								uVar11 = 0;
							}
							else {
								uVar11 = uVar11 + 1;
								uVar12 = (ulong)((uint)uVar11 & 3);
								if ((uVar11 & 3) == 0) {
									uVar12 = 4;
								}
								uVar11 = uVar11 - uVar12;
								uVar12 = 0;
								do {
									pfVar1 = pSVar7.m_Items + uVar12;
									auVar14._0_4_ = (int)(*pfVar1 * 32767.0);
									auVar14._4_4_ = (int)(pfVar1[1] * 32767.0);
									auVar14._8_4_ = (int)(pfVar1[2] * 32767.0);
									auVar14._12_4_ = (int)(pfVar1[3] * 32767.0);
									auVar14 = packssdw(auVar14, auVar14);
									*(long)(buf.m_Items + uVar12) = auVar14._0_8_;
									uVar12 = uVar12 + 4;
								} while (uVar11 != uVar12);
							}
							do {
								if ((uVar10 == uVar11) || (uVar9 == uVar11)) {
									throw new IndexOutOfRangeException();
								}
								buf[uVar11] = (int16_t)(int)(pSVar7[uVar11] * 32767.0);
								uVar11 = uVar11 + 1;
							} while (uVar9 != uVar11);
						}
						localVoice.PushDataAsync(buf);
						pPVar3 = (FactoryPrimitiveArrayPool<short>)(*(ulong)((sbyte)localVoice + 0x120));
						if (pPVar3 == null) break;
						buf = pPVar3.New();
					}
				}
			}
		}
		throw new NullReferenceException();
	}
}
