// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.BufferReaderPushAdapterAsyncPoolShortToFloat
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPoolShortToFloat.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000093")]
public class BufferReaderPushAdapterAsyncPoolShortToFloat : BufferReaderPushAdapterBase<short>
{
	[Token(Token = "0x4000242")]
	[FieldOffset(Offset = "0x18")]
	private short[] buffer;

	[Token(Token = "0x600032B")]
	[Address(RVA = "0x5714E90", Offset = "0x5713E90", VA = "0x5714E90")]
	public BufferReaderPushAdapterAsyncPoolShortToFloat(IDataReader<short> reader)
	{
		// Lifted from source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPoolShortToFloat.c (Photon.Voice.BufferReaderPushAdapterAsyncPoolShortToFloat$$.ctor): clean
		Int16[] pSVar1;

		pSVar1 = (Int16[])new short[0];
		this.buffer = pSVar1;
		base((IDataReader<T>)reader);
		return;
	}

	[Token(Token = "0x600032C")]
	[Address(RVA = "0x571ACF0", Offset = "0x5719CF0", VA = "0x571ACF0", Slot = "5")]
	public override void Service(LocalVoice localVoice)
	{
		// Lifted from source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPoolShortToFloat.c (Photon.Voice.BufferReaderPushAdapterAsyncPoolShortToFloat$$Service): 36 lines keep C-only constructs
		Int16[]* targetAddress;
		ulong uVar1;
		byte bVar2;
		uint length;
		FactoryPrimitiveArrayPool<T> pPVar3;
		object obj;
		Il2CppClass pIVar4;
		byte[] auVar6 = new byte[12];
		byte[] auVar7 = new byte[16];
		bool bVar8;
		Single[] buf;
		Int16[] pSVar9;
		ulong uVar11;
		ulong uVar12;
		ulong uVar13;
		ulong uVar14;
		ushort uVar20;
		byte[] auVar17 = new byte[16];
		byte[] auVar16 = new byte[16];
		byte[] auVar18 = new byte[16];
		byte[] auVar19 = new byte[16];

		if (localVoice != null) {
			bVar2 = (typeof(LocalVoiceFramed<float>)._2).typeHierarchyDepth;
			if (((localVoice.klass._2).typeHierarchyDepth < bVar2) ||((localVoice.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(LocalVoiceFramed<float>))) {
				throw new InvalidCastException();
			}
			pPVar3 = (FactoryPrimitiveArrayPool<T>)(*(ulong)((sbyte)localVoice + 0x120));
			if (pPVar3 != null) {
				buf = pPVar3.New();
				pSVar9 = this.buffer;
				if ((pSVar9 != null) && (buf != null)) {
					targetAddress = &this.buffer;
					length = (uint32_t)buf.Length;
					if ((uint32_t)pSVar9.Length != length) {
						pSVar9 = (Int16[])new short[length];
						*targetAddress = pSVar9;
					}
					while (true) {
						obj = (object)this.reader;
						if (!(obj != null)) break;
						pSVar9 = *targetAddress;
						pIVar4 = obj.klass;
						uVar13 = (ulong)(pIVar4._2).interface_offsets_count;
						bVar8 = obj.Read(&pSVar9.obj);
						auVar7 = _DAT_010058b0;
						if (!bVar8) {
							if ((buf != null) &&(pPVar3 = (FactoryPrimitiveArrayPool<T>)(*(ulong)((sbyte)localVoice + 0x120)), pPVar3 != null)) {
								pPVar3.Free(buf, (int32_t)buf.Length);
								return;
							}
							break;
						}
						if (buf == null) break;
						if (0 < (int)buf.Length) {
							pSVar9 = *targetAddress;
							if (pSVar9 == null) break;
							uVar11 = buf.Length & 0xffffffff;
							uVar12 = (ulong)(uint)pSVar9.Length;
							uVar13 = uVar11 - 1;
							if (uVar11 <= uVar11 - 1) {
								uVar13 = uVar11;
							}
							if (uVar12 <= uVar13) {
								uVar13 = uVar12;
							}
							if (uVar13 < 4) {
								uVar13 = 0;
							}
							else {
								uVar13 = uVar13 + 1;
								uVar14 = (ulong)((uint)uVar13 & 3);
								if ((uVar13 & 3) == 0) {
									uVar14 = 4;
								}
								uVar13 = uVar13 - uVar14;
								uVar14 = 0;
								do {
									uVar1 = *(ulong)(pSVar9.m_Items + uVar14);
									uVar20 = (undefined2)(uVar1 >> 0x30);
									auVar17._8_4_ = 0;
									auVar17._0_8_ = uVar1;
									auVar17._12_2_ = uVar20;
									auVar17._14_2_ = uVar20;
									uVar20 = (undefined2)(uVar1 >> 0x20);
									auVar16._12_4_ = auVar17._12_4_;
									auVar16._8_2_ = 0;
									auVar16._0_8_ = uVar1;
									auVar16._10_2_ = uVar20;
									auVar19._10_6_ = auVar16._10_6_;
									auVar19._8_2_ = uVar20;
									auVar19._0_8_ = uVar1;
									uVar20 = (undefined2)(uVar1 >> 0x10);
									auVar6._4_8_ = auVar19._8_8_;
									auVar6._2_2_ = uVar20;
									auVar6._0_2_ = uVar20;
									auVar18._0_4_ = (float)(int)(short)uVar1;
									auVar18._4_4_ = (float)(auVar6._0_4_ >> 0x10);
									auVar18._8_4_ = (float)(auVar19._8_4_ >> 0x10);
									auVar18._12_4_ = (float)(auVar16._12_4_ >> 0x10);
									auVar19 = divps(auVar18, auVar7);
									__ghidra(@"*(undefined1 (*) [16])(buf.m_Items + uVar14) = auVar19;");
									uVar14 = uVar14 + 4;
								} while (uVar13 != uVar14);
							}
							do {
								if ((uVar12 == uVar13) || (uVar11 == uVar13)) {
									throw new IndexOutOfRangeException();
								}
								buf[uVar13] = (float)(int)pSVar9[uVar13] / 32767.0;
								uVar13 = uVar13 + 1;
							} while (uVar11 != uVar13);
						}
						localVoice.PushDataAsync(buf);
						pPVar3 = (FactoryPrimitiveArrayPool<T>)(*(ulong)((sbyte)localVoice + 0x120));
						if (pPVar3 == null) break;
						buf = pPVar3.New();
					}
				}
			}
		}
		throw new NullReferenceException();
	}
}
