// ==================== AoTTG2 cross-reference ====================
// Type: Photon.SocketServer.Numeric.BigInteger
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/SocketServer/Numeric/BigInteger.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.SocketServer.Numeric;

[Token(Token = "0x200005D")]
internal class BigInteger
{
	[Token(Token = "0x4000268")]
	private const int maxLength = 70;

	[Token(Token = "0x4000269")]
	[FieldOffset(Offset = "0x0")]
	public static readonly int[] primesBelow2000;

	[Token(Token = "0x400026A")]
	[FieldOffset(Offset = "0x10")]
	private uint[] data;

	[Token(Token = "0x400026B")]
	[FieldOffset(Offset = "0x18")]
	public int dataLength;

	[Token(Token = "0x60003FE")]
	[Address(RVA = "0x56920D0", Offset = "0x56910D0", VA = "0x56920D0")]
	public BigInteger()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): clean
		UInt32[] pSVar1;

		this.data = null;
		base();
		pSVar1 = (UInt32[])new uint[0x46];
		this.data = pSVar1;
		this.dataLength = 1;
		return;
	}

	[Token(Token = "0x60003FF")]
	[Address(RVA = "0x5692150", Offset = "0x5691150", VA = "0x5692150")]
	public BigInteger(long value)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): 9 lines keep C-only constructs
		BigInteger targetAddress;
		il2cpp_array_size_t iVar1;
		uint uVar2;
		UInt32[] pSVar3;
		Il2CppClass pIVar4;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		ulong uVar5;
		ulong uVar6;
		ulong uVar7;
		String* metadataPointer;

		targetAddress = &this.fields;
		this.data = null;
		base();
		pSVar3 = (UInt32[])new uint[0x46];
		this.data = pSVar3;
		this.dataLength = 0;
		if (value != 0) {
			pSVar3 = targetAddress.data;
			if (pSVar3 == null) {
	label_05792295: ;
				throw new NullReferenceException();
			}
			iVar1 = pSVar3.Length;
			uVar2 = 0;
			uVar5 = value;
			do {
				if (0x45 < (int)uVar2) {
					uVar7 = uVar5;
					if (0 < value) goto label_0579229a;
					goto joined_r0x05792231;
				}
				if ((uint)iVar1 <= uVar2) goto label_05792290;
				pSVar3[(int)uVar2] = (uint32_t)uVar5;
				uVar7 = (long)uVar5 >> 0x20;
				uVar2 = this.dataLength + 1;
				this.dataLength = uVar2;
				uVar6 = uVar5 >> 0x20;
				uVar5 = uVar7;
			} while (uVar6 != 0);
			if (value < 1) {
	joined_r0x05792231: ;
				if (value < 0) {
					if (uVar7 == 0xffffffffffffffff) {
						pSVar3 = targetAddress.data;
						if (pSVar3 == null) goto label_05792295;
						if ((uint)pSVar3.Length <= uVar2 - 1) goto label_05792290;
						if ((int)pSVar3[(int)(uVar2 - 1)] < 0) {
							return;
						}
					}
					pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
					__this_00 = (ArithmeticException)il2cpp_codegen_object_new(pIVar4);
					metadataPointer = &"Negative underflow in constructor.";
	label_057922b8: ;
					message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
					__this_00 = new ArithmeticException(message);
					lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ec0);
					throw (object)__this_00;
				}
			}
			else {
				pSVar3 = targetAddress.data;
				if (pSVar3 == null) goto label_05792295;
				if ((uint)pSVar3.Length < 0x46) {
	label_05792290: ;
					throw new IndexOutOfRangeException();
				}
				if ((int)pSVar3[0x45] < 0) {
	label_0579229a: ;
					pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
					__this_00 = (ArithmeticException)il2cpp_codegen_object_new(pIVar4);
					metadataPointer = &"Positive overflow in constructor.";
					goto label_057922b8;
				}
			}
			if (uVar2 != 0) {
				return;
			}
		}
		this.dataLength = 1;
		return;
	}

	[Token(Token = "0x6000400")]
	[Address(RVA = "0x56922F0", Offset = "0x56912F0", VA = "0x56922F0")]
	public BigInteger(ulong value)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): 6 lines keep C-only constructs
		il2cpp_array_size_t iVar1;
		UInt32[] pSVar2;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		uint uVar3;

		this.data = null;
		uVar3 = 0;
		base();
		pSVar2 = (UInt32[])new uint[0x46];
		this.data = pSVar2;
		this.dataLength = 0;
		pSVar2 = this.data;
		if (value == 0) {
			if (pSVar2 == null) goto label_0579241e;
		}
		else {
			if (pSVar2 == null) {
	label_0579241e: ;
				throw new NullReferenceException();
			}
			iVar1 = pSVar2.Length;
			uVar3 = 0;
			do {
				if (0x45 < (int)uVar3) goto label_057923d7;
				if ((uint)iVar1 <= uVar3) goto label_057923d2;
				pSVar2[(int)uVar3] = (uint32_t)value;
				value = value >> 0x20;
				uVar3 = this.dataLength + 1;
				this.dataLength = uVar3;
			} while (value != 0);
		}
		if ((uint)pSVar2.Length < 0x46) {
	label_057923d2: ;
			throw new IndexOutOfRangeException();
		}
		if (-1 < (int)pSVar2[0x45]) {
			if (uVar3 == 0) {
				this.dataLength = 1;
			}
			return;
		}
	label_057923d7: ;
		klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
		__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
		message = il2cpp_codegen_get_runtime_metadata(&"Positive overflow in constructor.");
		__this_00 = new ArithmeticException(message);
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ec8);
		throw (object)__this_00;
	}

	[Token(Token = "0x6000401")]
	[Address(RVA = "0x5692430", Offset = "0x5691430", VA = "0x5692430")]
	public BigInteger(BigInteger bi)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): 1 lines keep C-only constructs
		BigInteger targetAddress;
		int iVar1;
		UInt32[] pSVar2;
		UInt32[] pSVar3;
		ulong uVar4;
		ulong uVar5;

		targetAddress = &this.fields;
		this.data = null;
		base();
		pSVar3 = (UInt32[])new uint[0x46];
		this.data = pSVar3;
		if (bi != null) {
			iVar1 = bi.dataLength;
			this.dataLength = iVar1;
			if (iVar1 < 1) {
				return;
			}
			pSVar3 = bi.data;
			if (pSVar3 != null) {
				pSVar2 = targetAddress.data;
				uVar4 = (ulong)(uint)pSVar3.Length;
				if (pSVar2 == null) {
					if (uVar4 != 0) goto label_057924f1;
				}
				else {
					uVar5 = 0;
					while ((uVar4 != uVar5 && (uVar5 < (uint)pSVar2.Length))) {
						pSVar2[uVar5] = pSVar3[uVar5];
						uVar5 = uVar5 + 1;
						if ((long)this.dataLength <= (long)uVar5) {
							return;
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
	label_057924f1: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000402")]
	[Address(RVA = "0x5692500", Offset = "0x5691500", VA = "0x5692500")]
	public BigInteger(string value, int radix)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): 10 lines keep C-only constructs
		BigInteger targetAddress;
		UInt32[] pSVar1;
		ushort uVar2;
		ushort uVar3;
		BigInteger __this_00;
		BigInteger bi1;
		UInt32[] pSVar4;
		String pSVar5;
		BigInteger pPVar6;
		Il2CppClass pIVar7;
		ArithmeticException __this_01;
		MethodInfo lastManagedFrame;
		ulong uVar8;
		int iVar9;
		ulong uVar10;
		String* metadataPointer;
		int iVar11;
		int index;

		targetAddress = &this.fields;
		this.data = null;
		base();
		__this_00 = new BigInteger(1);
		bi1.data = null;
		bi1 = new BigInteger();
		pSVar4 = (UInt32[])new uint[0x46];
		bi1.data = pSVar4;
		bi1.dataLength = 1;
		if (((value != null) &&(pSVar5 = value.ToUpper(), pSVar5 != null)) &&(pSVar5 = pSVar5.Trim(), pSVar5 != null)) {
			uVar2 = pSVar5.get_Chars(0);
			index = pSVar5._stringLength + -1;
			if ((int)(uint)(uVar2 == 0x2d) <= index) {
				while(true) {
					uVar3 = pSVar5.get_Chars(index);
					if ((ushort)(uVar3 - 0x3a) < 0xfff6) {
						iVar9 = uVar3 - 0x37;
						if ((ushort)(uVar3 - 0x5b) < 0xffe6) {
							iVar9 = 9999999;
						}
					}
					else {
						iVar9 = uVar3 - 0x30;
					}
					if (radix <= iVar9) {
						pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
						__this_01 = (ArithmeticException)il2cpp_codegen_object_new(pIVar7);
						metadataPointer = &"Invalid string in constructor.";
						goto label_0579290b;
					}
					uVar3 = pSVar5.get_Chars(0);
					iVar11 = -iVar9;
					if (uVar3 != 0x2d) {
						iVar11 = iVar9;
					}
					pPVar6 = new BigInteger((long)iVar11);
					pPVar6 = (__this_00 * pPVar6);
					bi1 = (bi1 + pPVar6);
					index = index + -1;
					if (index < (int)(uint)(uVar2 == 0x2d)) break;
					pPVar6 = new BigInteger((long)radix);
					__this_00 = (__this_00 * pPVar6);
				}
			}
			uVar2 = pSVar5.get_Chars(0);
			if (uVar2 == 0x2d) {
				if ((bi1 == null) ||(pSVar4 = bi1.data, pSVar4 == null)) goto label_0579293e;
				if ((uint)pSVar4.Length < 0x46) goto label_05792939;
				if (-1 < (int)pSVar4[0x45]) {
					pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
					__this_01 = (ArithmeticException)il2cpp_codegen_object_new(pIVar7);
					metadataPointer = &"Negative underflow in constructor.";
	label_0579290b: ;
					pSVar5 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
					__this_01 = new ArithmeticException(pSVar5);
					lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ed8);
					throw (object)__this_01;
				}
			}
			else {
				if ((bi1 == null) ||(pSVar4 = bi1.data, pSVar4 == null)) goto label_0579293e;
				if ((uint)pSVar4.Length < 0x46) goto label_05792939;
				if ((int)pSVar4[0x45] < 0) {
					pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
					__this_01 = (ArithmeticException)il2cpp_codegen_object_new(pIVar7);
					metadataPointer = &"Positive overflow in constructor.";
					goto label_0579290b;
				}
			}
			pSVar4 = (UInt32[])new uint[0x46];
			targetAddress.data = pSVar4;
			iVar9 = bi1.dataLength;
			if (iVar9 < 1) {
	label_057928d6: ;
				this.dataLength = iVar9;
				return;
			}
			pSVar4 = bi1.data;
			if (pSVar4 != null) {
				pSVar1 = targetAddress.data;
				uVar8 = (ulong)(uint)pSVar4.Length;
				if (pSVar1 != null) {
					uVar10 = 0;
					do {
						if ((uVar8 == uVar10) || ((uint)pSVar1.Length <= uVar10)) goto label_05792939;
						pSVar1[uVar10] = pSVar4[uVar10];
						uVar10 = uVar10 + 1;
						iVar9 = bi1.dataLength;
					} while ((long)uVar10 < (long)iVar9);
					goto label_057928d6;
				}
				if (uVar8 == 0) {
	label_05792939: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_0579293e: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000403")]
	[Address(RVA = "0x56931D0", Offset = "0x56921D0", VA = "0x56931D0")]
	public BigInteger(byte[] inData)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): 8 lines keep C-only constructs
		BigInteger targetAddress;
		il2cpp_array_size_t iVar1;
		UInt32[] pSVar2;
		long lVar3;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		int iVar4;
		uint uVar5;
		uint uVar6;
		uint uVar7;
		uint uVar8;
		ulong uVar9;
		uint uVar10;
		uint uVar11;

		targetAddress = &this.fields;
		this.data = null;
		base();
		if (inData == null) goto label_05793420;
		uVar5 = (uint)inData.Length;
		uVar11 = uVar5 & 3;
		iVar4 = (uint)(uVar11 != 0) + ((int)uVar5 >> 2);
		this.dataLength = iVar4;
		if (0x46 < iVar4) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
			__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Byte overflow in constructor.");
			__this_00 = new ArithmeticException(message);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor);
			throw (object)__this_00;
		}
		pSVar2 = (UInt32[])new uint[0x46];
		targetAddress.data = pSVar2;
		uVar5 = (uint)inData.Length;
		if (2 < (int)(uVar5 - 1)) {
			pSVar2 = targetAddress.data;
			if (pSVar2 == null) goto label_05793420;
			uVar6 = uVar5 + 3;
			uVar9 = 0;
			do {
				uVar10 = uVar6 - 7;
				if ((((uVar5 <= uVar10) || (uVar8 = uVar6 - 6, uVar5 <= uVar8)) || (uVar7 = uVar6 - 5, uVar5 <= uVar7)) || ((uVar6 = uVar6 - 4, uVar5 <= uVar6 || ((uint)pSVar2.Length <= uVar9)))) goto label_0579341b;
				pSVar2[uVar9] =(uint)inData[uVar10] << 0x18 | (uint)inData[uVar8] << 0x10 |(uint)inData[uVar7] << 8 | (uint)inData[uVar6];
				uVar9 = uVar9 + 1;
			} while (6 < (int)uVar6);
		}
		if (uVar11 == 3) {
			if (((uVar5 == 0) || (uVar5 == 1)) || (uVar5 < 3)) {
	label_0579341b: ;
				throw new IndexOutOfRangeException();
			}
			pSVar2 = this.data;
			if (pSVar2 == null) goto label_05793420;
			uVar5 = this.dataLength - 1;
			if ((uint)pSVar2.Length <= uVar5) goto label_0579341b;
			uVar11 = (uint)inData[0] << 0x10 | (uint)inData[1] << 8 | (uint)inData[2];
	label_057933ce: ;
			pSVar2[(int)uVar5] = uVar11;
		}
		else {
			if (uVar11 == 2) {
				if ((uVar5 == 0) || (uVar5 == 1)) goto label_0579341b;
				pSVar2 = this.data;
				if (pSVar2 == null) goto label_05793420;
				uVar5 = this.dataLength - 1;
				if ((uint)pSVar2.Length <= uVar5) goto label_0579341b;
				uVar11 = (uint)CONCAT11(inData[0], inData[1]);
				goto label_057933ce;
			}
			if (uVar11 == 1) {
				if (uVar5 == 0) goto label_0579341b;
				pSVar2 = this.data;
				if (pSVar2 == null) goto label_05793420;
				uVar5 = this.dataLength - 1;
				if ((uint)pSVar2.Length <= uVar5) goto label_0579341b;
				uVar11 = (uint)inData[0];
				goto label_057933ce;
			}
		}
		uVar5 = this.dataLength;
		if (1 < (int)uVar5) {
			pSVar2 = targetAddress.data;
			if (pSVar2 == null) {
	label_05793420: ;
				throw new NullReferenceException();
			}
			iVar1 = pSVar2.Length;
			lVar3 = (ulong)uVar5 + 1;
			do {
				uVar5 = uVar5 - 1;
				if ((uint)iVar1 <= uVar5) goto label_0579341b;
				if (pSVar2[uVar5] != 0) {
					return;
				}
				this.dataLength = uVar5;
				lVar3 = lVar3 + -1;
			} while (2 < lVar3);
		}
		return;
	}

	[Token(Token = "0x6000404")]
	[Address(RVA = "0x5693470", Offset = "0x5692470", VA = "0x5693470")]
	public BigInteger(byte[] inData, int inLen)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): 8 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		BigInteger targetAddress;
		il2cpp_array_size_t iVar4;
		UInt32[] pSVar5;
		long lVar6;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		int iVar7;
		uint uVar8;
		ulong uVar9;
		uint uVar10;
		uint uVar11;

		targetAddress = &this.fields;
		this.data = null;
		base();
		uVar11 = inLen & 3;
		iVar7 = (uint)(uVar11 != 0) + (inLen >> 2);
		this.dataLength = iVar7;
		if (0x46 < iVar7) {
	label_05793709: ;
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
			__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Byte overflow in constructor.");
			__this_00 = new ArithmeticException(message);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ed0);
			throw (object)__this_00;
		}
		if (inData == null) goto label_05793769;
		if ((int)inData.Length < inLen) goto label_05793709;
		pSVar5 = (UInt32[])new uint[0x46];
		targetAddress.data = pSVar5;
		if (2 < (int)(inLen - 1U)) {
			pSVar5 = targetAddress.data;
			uVar8 = (uint)inData.Length;
			if (pSVar5 == null) {
				if ((((inLen - 4U < uVar8) && (inLen - 3U < uVar8)) && (inLen - 2U < uVar8)) && (inLen - 1U < uVar8)) goto label_05793769;
				goto label_0579376e;
			}
			uVar10 = inLen + 3;
			uVar9 = 0;
			do {
				uVar1 = uVar10 - 7;
				if (((uVar8 <= uVar1) || (uVar2 = uVar10 - 6, uVar8 <= uVar2)) ||((uVar3 = uVar10 - 5, uVar8 <= uVar3 ||((uVar10 = uVar10 - 4, uVar8 <= uVar10 || ((uint)pSVar5.Length <= uVar9)))))) goto label_0579376e;
				pSVar5[uVar9] =(uint)inData[uVar1] << 0x18 | (uint)inData[uVar2] << 0x10 |(uint)inData[uVar3] << 8 | (uint)inData[uVar10];
				uVar9 = uVar9 + 1;
			} while (6 < (int)uVar10);
		}
		if (uVar11 == 3) {
			uVar11 = (uint)inData.Length;
			if (((uVar11 == 0) || (uVar11 == 1)) || (uVar11 < 3)) {
	label_0579376e: ;
				throw new IndexOutOfRangeException();
			}
			pSVar5 = this.data;
			if (pSVar5 == null) goto label_05793769;
			uVar11 = this.dataLength - 1;
			if ((uint)pSVar5.Length <= uVar11) goto label_0579376e;
			uVar8 = (uint)inData[0] << 0x10 | (uint)inData[1] << 8 | (uint)inData[2];
	label_0579369e: ;
			pSVar5[(int)uVar11] = uVar8;
		}
		else {
			if (uVar11 == 2) {
				iVar7 = (int)inData.Length;
				if ((iVar7 == 0) || (iVar7 == 1)) goto label_0579376e;
				pSVar5 = this.data;
				if (pSVar5 == null) goto label_05793769;
				uVar11 = this.dataLength - 1;
				if ((uint)pSVar5.Length <= uVar11) goto label_0579376e;
				uVar8 = (uint)CONCAT11(inData[0], inData[1]);
				goto label_0579369e;
			}
			if (uVar11 == 1) {
				if ((int)inData.Length == 0) goto label_0579376e;
				pSVar5 = this.data;
				if (pSVar5 == null) goto label_05793769;
				uVar11 = this.dataLength - 1;
				if ((uint)pSVar5.Length <= uVar11) goto label_0579376e;
				uVar8 = (uint)inData[0];
				goto label_0579369e;
			}
		}
		uVar11 = this.dataLength;
		if ((ulong)uVar11 == 0) {
			this.dataLength = 1;
		}
		else if (1 < (int)uVar11) {
			pSVar5 = targetAddress.data;
			if (pSVar5 == null) {
	label_05793769: ;
				throw new NullReferenceException();
			}
			iVar4 = pSVar5.Length;
			lVar6 = (ulong)uVar11 + 1;
			do {
				uVar11 = uVar11 - 1;
				if ((uint)iVar4 <= uVar11) goto label_0579376e;
				if (pSVar5[uVar11] != 0) {
					return;
				}
				this.dataLength = uVar11;
				lVar6 = lVar6 + -1;
			} while (2 < lVar6);
		}
		return;
	}

	[Token(Token = "0x6000405")]
	[Address(RVA = "0x5693780", Offset = "0x5692780", VA = "0x5693780")]
	public BigInteger(uint[] inData)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$.ctor): 7 lines keep C-only constructs
		BigInteger targetAddress;
		int iVar1;
		uint uVar2;
		il2cpp_array_size_t iVar3;
		uint uVar4;
		UInt32[] pSVar5;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		long lVar6;
		uint uVar7;
		bool bVar8;

		targetAddress = &this.fields;
		this.data = null;
		base();
		if (inData == null) {
	label_057938f3: ;
			throw new NullReferenceException();
		}
		iVar1 = (int)inData.Length;
		this.dataLength = iVar1;
		if (0x46 < iVar1) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
			__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Byte overflow in constructor.");
			__this_00 = new ArithmeticException(message);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2eb8);
			throw (object)__this_00;
		}
		pSVar5 = (UInt32[])new uint[0x46];
		this.data = pSVar5;
		uVar4 = this.dataLength - 1;
		if (-1 < (int)uVar4) {
			pSVar5 = targetAddress.data;
			uVar2 = (uint)inData.Length;
			if (pSVar5 == null) {
				if (uVar2 <= uVar4) {
	label_057938f8: ;
					throw new IndexOutOfRangeException();
				}
				goto label_057938f3;
			}
			lVar6 = 0;
			uVar7 = uVar4;
			do {
				if ((uVar2 <= uVar4) || ((uint)pSVar5.Length <= (uint)lVar6)) goto label_057938f8;
				pSVar5[lVar6] = inData[uVar7];
				lVar6 = lVar6 + 1;
				bVar8 = uVar7 != 0;
				uVar7 = uVar7 - 1;
			} while (bVar8);
			uVar4 = this.dataLength;
			if (1 < (int)uVar4) {
				pSVar5 = targetAddress.data;
				if (pSVar5 == null) goto label_057938f3;
				iVar3 = pSVar5.Length;
				lVar6 = (ulong)uVar4 + 1;
				do {
					uVar4 = uVar4 - 1;
					if ((uint)iVar3 <= uVar4) goto label_057938f8;
					if (pSVar5[uVar4] != 0) {
						return;
					}
					this.dataLength = uVar4;
					lVar6 = lVar6 + -1;
				} while (2 < lVar6);
			}
		}
		return;
	}

	[Token(Token = "0x6000406")]
	[Address(RVA = "0x5693900", Offset = "0x5692900", VA = "0x5693900")]
	public static implicit operator BigInteger(long value)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Implicit): clean
		BigInteger __this;

		__this = new BigInteger(value);
		return __this;
	}

	[Token(Token = "0x6000407")]
	[Address(RVA = "0x5693950", Offset = "0x5692950", VA = "0x5693950")]
	public static implicit operator BigInteger(ulong value)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Implicit): clean
		BigInteger __this;

		__this = new BigInteger(value);
		return __this;
	}

	[Token(Token = "0x6000408")]
	[Address(RVA = "0x5692970", Offset = "0x5691970", VA = "0x5692970")]
	public static implicit operator BigInteger(int value)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Implicit): clean
		BigInteger __this;

		__this = new BigInteger((long)value);
		return __this;
	}

	[Token(Token = "0x6000409")]
	[Address(RVA = "0x56939A0", Offset = "0x56929A0", VA = "0x56939A0")]
	public static implicit operator BigInteger(uint value)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Implicit): clean
		BigInteger __this;

		__this = new BigInteger((ulong)value);
		return __this;
	}

	[Token(Token = "0x600040A")]
	[Address(RVA = "0x5692F80", Offset = "0x5691F80", VA = "0x5692F80")]
	public static BigInteger operator +(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Addition): 6 lines keep C-only constructs
		int iVar1;
		UInt32[] pSVar2;
		UInt32[] pSVar3;
		il2cpp_array_size_t iVar4;
		uint uVar5;
		BigInteger __this;
		UInt32[] pSVar6;
		Il2CppClass klass;
		ArithmeticException __this_00;
		MethodInfo lastManagedFrame;
		int iVar7;
		ulong uVar8;
		long lVar9;
		ulong uVar10;
		BigInteger targetAddress;

		targetAddress = &__this.fields;
		__this.data = null;
		__this = new BigInteger();
		pSVar6 = (UInt32[])new uint[0x46];
		__this.data = pSVar6;
		__this.dataLength = 1;
		if ((bi1 != null) &&(bi2 != null)) {
			iVar1 = bi1.dataLength;
			iVar7 = bi2.dataLength;
			if (iVar7 < iVar1) {
				iVar7 = iVar1;
			}
			__this.dataLength = iVar7;
			if (0 < iVar7) {
				pSVar6 = bi1.data;
				if (pSVar6 == null) goto label_05793193;
				iVar4 = pSVar6.Length;
				uVar10 = 0;
				lVar9 = 0;
				do {
					if ((uint)iVar4 == uVar10) goto label_0579318e;
					pSVar2 = bi2.data;
					if (pSVar2 == null) goto label_05793193;
					if ((uint)pSVar2.Length <= uVar10) goto label_0579318e;
					pSVar3 = targetAddress.data;
					if (pSVar3 == null) goto label_05793193;
					if ((uint)pSVar3.Length <= uVar10) goto label_0579318e;
					uVar8 = (ulong)pSVar2[uVar10] + lVar9 + (ulong)pSVar6[uVar10];
					lVar9 = (long)uVar8 >> 0x20;
					pSVar3[uVar10] = (uint32_t)uVar8;
					uVar10 = uVar10 + 1;
					uVar5 = __this.dataLength;
				} while ((long)uVar10 < (long)(int)uVar5);
				if ((uVar8 >> 0x20 != 0) && ((int)uVar5 < 0x46)) {
					pSVar6 = targetAddress.data;
					if (pSVar6 == null) goto label_05793193;
					if ((uint)pSVar6.Length <= uVar5) goto label_0579318e;
					pSVar6[(int)uVar5] = (uint32_t)(uVar8 >> 0x20);
					uVar5 = __this.dataLength + 1;
					__this.dataLength = uVar5;
				}
				if (1 < (int)uVar5) {
					pSVar6 = targetAddress.data;
					if (pSVar6 == null) goto label_05793193;
					iVar4 = pSVar6.Length;
					lVar9 = (ulong)uVar5 + 1;
					do {
						uVar5 = uVar5 - 1;
						if ((uint)iVar4 <= uVar5) goto label_0579318e;
						if (pSVar6[uVar5] != 0) break;
						__this.dataLength = uVar5;
						lVar9 = lVar9 + -1;
					} while (2 < lVar9);
				}
			}
			pSVar6 = bi1.data;
			if (pSVar6 != null) {
				if (0x45 < (uint)pSVar6.Length) {
					pSVar2 = bi2.data;
					if (pSVar2 == null) goto label_05793193;
					if (0x45 < (uint)pSVar2.Length) {
						if (-1 < (int)(pSVar2[0x45] ^ pSVar6[0x45])) {
							pSVar2 = targetAddress.data;
							if (pSVar2 == null) goto label_05793193;
							if ((uint)pSVar2.Length < 0x46) goto label_0579318e;
							if ((int)(pSVar6[0x45] ^ pSVar2[0x45]) < 0) {
								klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
								__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
								__this_00 = new ArithmeticException();
								lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Addition);
								throw (object)__this_00;
							}
						}
						return __this;
					}
				}
	label_0579318e: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_05793193: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600040B")]
	[Address(RVA = "0x56939F0", Offset = "0x56929F0", VA = "0x56939F0")]
	public static BigInteger operator ++(BigInteger bi1)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Increment): 6 lines keep C-only constructs
		uint uVar1;
		UInt32[] pSVar2;
		il2cpp_array_size_t iVar3;
		UInt32[] pSVar4;
		BigInteger __this;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		uint uVar5;
		long lVar6;
		uint uVar7;

		__this = new BigInteger(bi1);
		if ((__this != null) &&(pSVar2 = __this.data, pSVar2 != null)) {
			iVar3 = pSVar2.Length;
			lVar6 = 0;
			do {
				uVar5 = (uint)iVar3;
				uVar7 = (uint)lVar6;
				if (uVar5 == uVar7) goto label_05793ae1;
				uVar1 = pSVar2[lVar6];
				pSVar2[lVar6] = uVar1 + 1;
				lVar6 = lVar6 + 1;
			} while ((uVar1 == 0xffffffff) && (uVar7 < 0x45));
			uVar7 = __this.dataLength;
			if ((int)uVar7 < (int)lVar6) {
				__this.dataLength = (int)lVar6;
			}
			else if (1 < (int)uVar7) {
				lVar6 = (ulong)uVar7 + 1;
				do {
					uVar7 = uVar7 - 1;
					if (uVar5 <= uVar7) goto label_05793ae1;
					if (pSVar2[uVar7] != 0) break;
					__this.dataLength = uVar7;
					lVar6 = lVar6 + -1;
				} while (2 < lVar6);
			}
			if ((bi1 != null) &&(pSVar4 = bi1.data, pSVar4 != null)) {
				if ((uint)pSVar4.Length < 0x46) {
	label_05793ae1: ;
					throw new IndexOutOfRangeException();
				}
				if (-1 < (int)pSVar4[0x45]) {
					if (uVar5 < 0x46) goto label_05793ae1;
					if ((int)(pSVar4[0x45] ^ pSVar2[0x45]) < 0) {
						klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
						__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
						message = il2cpp_codegen_get_runtime_metadata(&"Overflow in ++.");
						__this_00 = new ArithmeticException(message);
						lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Increment);
						throw (object)__this_00;
					}
				}
				return __this;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600040C")]
	[Address(RVA = "0x5693B40", Offset = "0x5692B40", VA = "0x5693B40")]
	public static BigInteger operator -(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Subtraction): 6 lines keep C-only constructs
		uint puVar1;
		uint uVar2;
		UInt32[] pSVar3;
		UInt32[] pSVar4;
		il2cpp_array_size_t iVar5;
		int iVar6;
		uint uVar7;
		BigInteger __this;
		UInt32[] pSVar8;
		Il2CppClass klass;
		ArithmeticException __this_00;
		MethodInfo lastManagedFrame;
		int iVar9;
		long lVar10;
		ulong uVar11;
		long lVar12;
		ulong uVar13;
		ulong uVar14;
		ulong uVar15;
		ulong uVar16;
		BigInteger targetAddress;

		targetAddress = &__this.fields;
		__this.data = null;
		__this = new BigInteger();
		pSVar8 = (UInt32[])new uint[0x46];
		__this.data = pSVar8;
		__this.dataLength = 1;
		if ((bi1 == null) ||(bi2 == null)) goto label_05793e23;
		iVar6 = bi1.dataLength;
		iVar9 = bi2.dataLength;
		if (iVar9 < iVar6) {
			iVar9 = iVar6;
		}
		__this.dataLength = iVar9;
		if (0 < iVar9) {
			pSVar8 = bi1.data;
			if (pSVar8 == null) goto label_05793e23;
			iVar5 = pSVar8.Length;
			uVar15 = 0;
			lVar10 = 0;
			do {
				if ((uint)iVar5 == uVar15) goto label_05793e1e;
				pSVar3 = bi2.data;
				if (pSVar3 == null) goto label_05793e23;
				if ((uint)pSVar3.Length <= uVar15) goto label_05793e1e;
				pSVar4 = targetAddress.data;
				if (pSVar4 == null) goto label_05793e23;
				if ((uint)pSVar4.Length <= uVar15) goto label_05793e1e;
				lVar12 = (lVar10 + (ulong)pSVar8[uVar15]) - (ulong)pSVar3[uVar15];
				pSVar4[uVar15] = (uint32_t)lVar12;
				lVar10 = lVar12 >> 0x3f;
				uVar15 = uVar15 + 1;
				uVar7 = __this.dataLength;
				uVar11 = (ulong)(int)uVar7;
			} while ((long)uVar15 < (long)uVar11);
			if (lVar12 < 0) {
				if ((int)uVar7 < 0x46) {
					pSVar8 = targetAddress.data;
					if (pSVar8 == null) goto label_05793e23;
					uVar2 = (uint)pSVar8.Length;
					uVar15 = 0x46 - (ulong)(uVar7 + 1);
					uVar13 = (ulong)(uVar2 - uVar7);
					if (uVar2 < uVar7) {
						uVar13 = 0;
					}
					if (uVar13 <= uVar15) {
						uVar15 = uVar13;
					}
					uVar13 = uVar11;
					if (0x17 < uVar15) {
						uVar16 = 0x46 - (ulong)(uVar7 + 1);
						uVar14 = (ulong)(uVar2 - uVar7);
						if (uVar2 < uVar7) {
							uVar14 = 0;
						}
						if (uVar14 <= uVar16) {
							uVar16 = uVar14;
						}
						if ((uint)uVar16 <= -uVar7 - 2) {
							uVar15 = uVar15 + 1;
							uVar16 = 8;
							if ((uVar15 & 7) != 0) {
								uVar16 = (ulong)((uint)uVar15 & 7);
							}
							uVar13 = (uVar15 - uVar16) + uVar11;
							lVar10 = 0;
							do {
								puVar1 = pSVar8.m_Items + uVar11 + lVar10;
								*puVar1 = 0xffffffff;
								puVar1[1] = 0xffffffff;
								puVar1[2] = 0xffffffff;
								puVar1[3] = 0xffffffff;
								puVar1 = pSVar8.m_Items + uVar11 + lVar10 + 4;
								*puVar1 = 0xffffffff;
								puVar1[1] = 0xffffffff;
								puVar1[2] = 0xffffffff;
								puVar1[3] = 0xffffffff;
								lVar10 = lVar10 + 8;
							} while (uVar15 - uVar16 != lVar10);
						}
					}
					lVar10 = uVar13 + 8;
					do {
						if (uVar2 <= (uint)uVar13) goto label_05793e1e;
						pSVar8[lVar10 + -8] = 0xffffffff;
						uVar13 = (ulong)((uint)uVar13 + 1);
						iVar6 = (int)lVar10;
						lVar10 = lVar10 + 1;
					} while (iVar6 != 0x4d);
				}
				__this.dataLength = 0x46;
				uVar7 = 0x46;
			}
			else if ((int)uVar7 < 2) goto label_05793dcc;
			pSVar8 = targetAddress.data;
			if (pSVar8 == null) goto label_05793e23;
			iVar5 = pSVar8.Length;
			lVar10 = (ulong)uVar7 + 1;
			do {
				uVar7 = uVar7 - 1;
				if ((uint)iVar5 <= uVar7) goto label_05793e1e;
				if (pSVar8[uVar7] != 0) break;
				__this.dataLength = uVar7;
				lVar10 = lVar10 + -1;
			} while (2 < lVar10);
		}
	label_05793dcc: ;
		pSVar8 = bi1.data;
		if (pSVar8 == null) {
	label_05793e23: ;
			throw new NullReferenceException();
		}
		if (0x45 < (uint)pSVar8.Length) {
			pSVar3 = bi2.data;
			if (pSVar3 == null) goto label_05793e23;
			if (0x45 < (uint)pSVar3.Length) {
				if ((int)(pSVar3[0x45] ^ pSVar8[0x45]) < 0) {
					pSVar3 = targetAddress.data;
					if (pSVar3 == null) goto label_05793e23;
					if ((uint)pSVar3.Length < 0x46) goto label_05793e1e;
					if ((int)(pSVar8[0x45] ^ pSVar3[0x45]) < 0) {
						klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
						__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
						__this_00 = new ArithmeticException();
						lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Subtraction);
						throw (object)__this_00;
					}
				}
				return __this;
			}
		}
	label_05793e1e: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600040D")]
	[Address(RVA = "0x5693E60", Offset = "0x5692E60", VA = "0x5693E60")]
	public static BigInteger operator --(BigInteger bi1)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Decrement): 8 lines keep C-only constructs
		long lVar1;
		uint puVar2;
		uint uVar3;
		UInt32[] pSVar4;
		il2cpp_array_size_t iVar5;
		UInt32[] pSVar6;
		BigInteger __this;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		uint uVar7;
		uint uVar8;
		uint uVar9;
		long lVar10;

		__this = new BigInteger(bi1);
		if ((__this != null) &&(pSVar4 = __this.data, pSVar4 != null)) {
			iVar5 = pSVar4.Length;
			lVar10 = 0;
			do {
				uVar7 = (uint)iVar5;
				uVar8 = (uint)lVar10;
				if (uVar7 == uVar8) goto label_05793f41;
				lVar1 = lVar10 + 1;
				puVar2 = pSVar4.m_Items + lVar10;
				uVar3 = *puVar2;
				*puVar2 = *puVar2 - 1;
			} while ((uVar3 == 0) && (lVar10 = lVar1, uVar8 < 0x45));
			uVar8 = __this.dataLength;
			uVar9 = (uint)lVar1;
			if ((int)uVar8 < (int)uVar9) {
				__this.dataLength = uVar9;
				uVar8 = uVar9;
			}
			if (1 < (int)uVar8) {
				lVar10 = (ulong)uVar8 + 1;
				do {
					uVar8 = uVar8 - 1;
					if (uVar7 <= uVar8) goto label_05793f41;
					if (pSVar4[uVar8] != 0) break;
					__this.dataLength = uVar8;
					lVar10 = lVar10 + -1;
				} while (2 < lVar10);
			}
			if ((bi1 != null) &&(pSVar6 = bi1.data, pSVar6 != null)) {
				if ((uint)pSVar6.Length < 0x46) {
	label_05793f41: ;
					throw new IndexOutOfRangeException();
				}
				if ((int)pSVar6[0x45] < 0) {
					if (uVar7 < 0x46) goto label_05793f41;
					if ((int)(pSVar6[0x45] ^ pSVar4[0x45]) < 0) {
						klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
						__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
						message = il2cpp_codegen_get_runtime_metadata(&"Underflow in --.");
						__this_00 = new ArithmeticException(message);
						lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Decrement);
						throw (object)__this_00;
					}
				}
				return __this;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600040E")]
	[Address(RVA = "0x56929C0", Offset = "0x56919C0", VA = "0x56929C0")]
	public static BigInteger operator *(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Multiply): 7 lines keep C-only constructs
		UInt32[] pSVar1;
		UInt32[] pSVar2;
		bool bVar3;
		byte bVar4;
		byte bVar5;
		il2cpp_array_size_t iVar6;
		uint uVar7;
		int iVar8;
		BigInteger pPVar9;
		UInt32[] pSVar10;
		ulong uVar11;
		Il2CppClass klass;
		ArithmeticException __this;
		String message;
		MethodInfo pMVar12;
		ulong uVar13;
		uint uVar14;
		ulong uVar15;
		ulong uVar16;
		long lVar17;
		BigInteger targetAddress;

		if (bi1 == null) {
			throw new NullReferenceException();
		}
		pSVar10 = bi1.data;
		if (pSVar10 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar10.Length < 0x46) {
			throw new IndexOutOfRangeException();
		}
		if ((int)pSVar10[0x45] < 0) {
			bi1 = (-bi1);
			bVar5 = 1;
		}
		else {
			bVar5 = 0;
		}
		if (bi2 == null) {
			throw new NullReferenceException();
		}
		pSVar10 = bi2.data;
		if (pSVar10 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar10.Length < 0x46) {
			throw new IndexOutOfRangeException();
		}
		if ((int)pSVar10[0x45] < 0) {
			if (((typeof(BigInteger))._2).cctor_finished_or_no_cctor == 0 ) {
			}
			bi2 = (-bi2);
			bVar4 = 1;
		}
		else {
			bVar4 = 0;
		}
		targetAddress = &pPVar9.fields;
		pPVar9.data = null;
		pPVar9 = new BigInteger();
		pSVar10 = (UInt32[])new uint[0x46];
		pPVar9.data = pSVar10;
		pPVar9.dataLength = 1;
		if (bi1 == null) {
			throw new NullReferenceException();
		}
		iVar8 = bi1.dataLength;
		if (bi2 == null) {
			if (iVar8 < 1) goto label_05792dc8;
			pSVar10 = bi1.data;
			if (pSVar10 == null) {
	label_05792db4: ;
				throw new NullReferenceException();
			}
			lVar17 = 0;
			do {
				if ((int)pSVar10.Length == (int)lVar17) goto label_05792daa;
				if (pSVar10[lVar17] != 0) {
					throw new NullReferenceException();
				}
				lVar17 = lVar17 + 1;
			} while (iVar8 != (int)lVar17);
		}
		else if (0 < iVar8) {
			pSVar10 = bi1.data;
			uVar16 = 0;
			do {
				if (pSVar10 == null) goto label_05792db4;
				if ((uint)pSVar10.Length <= uVar16) {
	label_05792daa: ;
					throw new IndexOutOfRangeException();
				}
				if ((pSVar10[uVar16] != 0) && (0 < bi2.dataLength)) {
					pSVar1 = bi2.data;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
					iVar6 = pSVar1.Length;
					uVar15 = 0;
					uVar13 = 0;
					do {
						if ((uint)iVar6 == uVar15) {
							throw new IndexOutOfRangeException();
						}
						pSVar2 = targetAddress.data;
						if (pSVar2 == null) {
							throw new NullReferenceException();
						}
						uVar7 = (int)uVar16 + (int)uVar15;
						if ((uint)pSVar2.Length <= uVar7) {
							throw new IndexOutOfRangeException();
						}
						uVar11 = (ulong)pSVar2[(int)uVar7] +(ulong)pSVar1[uVar15] * (ulong)pSVar10[uVar16] + uVar13;
						pSVar2[(int)uVar7] = (uint32_t)uVar11;
						uVar13 = uVar11 >> 0x20;
						uVar15 = uVar15 + 1;
						iVar8 = bi2.dataLength;
					} while ((long)uVar15 < (long)iVar8);
					if (uVar11 >> 0x20 != 0) {
						pSVar1 = targetAddress.data;
						if (pSVar1 == null) {
							throw new NullReferenceException();
						}
						uVar7 = (int)uVar16 + iVar8;
						if ((uint)pSVar1.Length <= uVar7) {
							throw new IndexOutOfRangeException();
						}
						pSVar1[(int)uVar7] = (uint32_t)(uVar11 >> 0x20);
					}
				}
				uVar16 = uVar16 + 1;
				iVar8 = bi1.dataLength;
			} while ((long)uVar16 < (long)iVar8);
		}
		if (bi2 == null) {
	label_05792dc8: ;
			throw new NullReferenceException();
		}
		uVar7 = iVar8 + bi2.dataLength;
		uVar16 = 0x46;
		if ((int)uVar7 < 0x46) {
			uVar16 = (ulong)uVar7;
		}
		pPVar9.dataLength = (int)uVar16;
		pSVar10 = pPVar9.data;
		if ((int)uVar16 < 2) {
			if (pSVar10 == null) goto label_05792dc8;
		}
		else {
			if (pSVar10 == null) goto label_05792dc8;
			do {
				uVar13 = uVar16 - 1;
				if ((uint)pSVar10.Length <= (uint)uVar13) goto label_05792daf;
				if (pSVar10[uVar13 & 0xffffffff] != 0) goto label_05792cd8;
				pPVar9.dataLength = (uint)uVar13;
				bVar3 = 2 < (long)uVar16;
				uVar16 = uVar13;
			} while (bVar3);
			uVar16 = 1;
		}
	label_05792cd8: ;
		uVar7 = (uint)pSVar10.Length;
		if (uVar7 < 0x46) {
	label_05792daf: ;
			throw new IndexOutOfRangeException();
		}
		uVar14 = pSVar10[0x45];
		if ((int)uVar14 < 0) {
			if ((!(bool)(bVar5 ^ bVar4)) || (uVar14 != 0x80000000)) {
	label_05792ef8: ;
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
				__this = (ArithmeticException)il2cpp_codegen_object_new(klass);
				message = il2cpp_codegen_get_runtime_metadata(&"Multiplication overflow.");
				__this = new ArithmeticException(message);
				pMVar12 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Multiply);
				throw (object)__this;
			}
			if (((int)uVar16 != 1) && (iVar8 = (int)uVar16 + -1, 0 < iVar8)) {
				bVar3 = true;
				uVar14 = 0;
				do {
					if (uVar7 == uVar14) goto label_05792daf;
					if (pSVar10[(int)uVar14] != 0) {
						bVar3 = false;
					}
					uVar14 = uVar14 + 1;
				} while ((bool)(bVar3 & (int)uVar14 < iVar8));
				if (!bVar3) goto label_05792ef8;
			}
		}
		else if ((bool)(bVar5 ^ bVar4)) {
			pPVar9 = (-pPVar9);
			return pPVar9;
		}
		return pPVar9;
	}

	[Token(Token = "0x600040F")]
	[Address(RVA = "0x5694220", Offset = "0x5693220", VA = "0x5694220")]
	public static BigInteger operator <<(BigInteger bi1, int shiftVal)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_LeftShift): clean
		UInt32[] buffer;
		int iVar1;
		BigInteger __this;

		__this = new BigInteger(bi1);
		if (__this == null) {
			throw new NullReferenceException();
		}
		buffer = __this.data;
		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
		}
		iVar1 = BigInteger.shiftLeft(buffer, shiftVal);
		__this.dataLength = iVar1;
		return __this;
	}

	[Token(Token = "0x6000410")]
	[Address(RVA = "0x56942B0", Offset = "0x56932B0", VA = "0x56942B0")]
	private static int shiftLeft(uint[] buffer, int shiftVal)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$shiftLeft): clean
		ulong uVar1;
		uint uVar2;
		ulong uVar3;
		ulong uVar4;
		ulong uVar5;
		ulong uVar6;
		uint uVar7;
		uint uVar8;
		int iVar9;

		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar1 = buffer.Length;
		uVar7 = (uint)uVar1;
		uVar5 = uVar1 & 0xffffffff;
		if (1 < (int)uVar7) {
			uVar3 = uVar1 & 0xffffffff;
			do {
				iVar9 = (int)uVar3;
				uVar8 = iVar9 - 1;
				uVar5 = (ulong)uVar8;
				if (uVar7 <= uVar8) goto label_057943a4;
				if (buffer[uVar8] != 0) goto joined_r0x05794393;
				uVar3 = uVar5;
			} while (2 < iVar9);
		}
		iVar9 = (int)uVar5;
		uVar3 = uVar5;
	joined_r0x05794393: ;
		if (shiftVal < 1) {
			return iVar9;
		}
		iVar9 = 0x20;
	label_0579431d: ;
		do {
			uVar8 = (uint)uVar3;
			if (shiftVal < iVar9) {
				iVar9 = shiftVal;
			}
			if (0 < (int)uVar8) {
				uVar6 = 0;
				uVar5 = 0;
				do {
					if ((uVar1 & 0xffffffff) == uVar6) goto label_057943a4;
					uVar4 = (ulong)buffer[uVar6] << ((byte)iVar9 & 0x3f);
					buffer[uVar6] = (uint)uVar5 | (uint)uVar4;
					uVar5 = uVar4 >> 0x20;
					uVar6 = uVar6 + 1;
				} while (uVar3 != uVar6);
				if ((uVar4 >> 0x20 != 0) && (uVar2 = uVar8 + 1, (int)uVar2 <= (int)uVar7)) break;
			}
			shiftVal = shiftVal - iVar9;
			if (shiftVal < 1) {
				return uVar8;
			}
		} while(true);
		if (uVar7 <= uVar8) {
	label_057943a4: ;
			throw new IndexOutOfRangeException();
		}
		buffer[(int)uVar8] = (uint32_t)(uVar4 >> 0x20);
		shiftVal = shiftVal - iVar9;
		uVar3 = (ulong)uVar2;
		if (shiftVal < 1) {
			return uVar2;
		}
		goto label_0579431d;
	}

	[Token(Token = "0x6000411")]
	[Address(RVA = "0x56943B0", Offset = "0x56933B0", VA = "0x56943B0")]
	public static BigInteger operator >>(BigInteger bi1, int shiftVal)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_RightShift): 1 lines keep C-only constructs
		UInt32[] pSVar1;
		il2cpp_array_size_t iVar2;
		int iVar3;
		BigInteger __this;
		uint uVar4;
		int iVar5;
		uint uVar6;

		__this = new BigInteger(bi1);
		if (__this != null) {
			pSVar1 = __this.data;
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			}
			iVar3 = BigInteger.shiftRight(pSVar1, shiftVal);
			__this.dataLength = iVar3;
			if ((bi1 != null) &&(pSVar1 = bi1.data, pSVar1 != null)) {
				if ((uint)pSVar1.Length < 0x46) {
	label_057944d3: ;
					throw new IndexOutOfRangeException();
				}
				if ((int)pSVar1[0x45] < 0) {
					pSVar1 = __this.data;
					if (iVar3 < 0x46) {
						if (pSVar1 == null) goto label_057944d8;
						iVar2 = pSVar1.Length;
						uVar4 = 0x45;
						do {
							if ((uint)iVar2 <= uVar4) goto label_057944d3;
							pSVar1[(int)uVar4] = 0xffffffff;
							uVar4 = uVar4 - 1;
						} while (__this.dataLength <= (int)uVar4);
					}
					else if (pSVar1 == null) goto label_057944d8;
					iVar2 = pSVar1.Length;
					uVar4 = 0x80000000;
					iVar5 = 0x20;
					do {
						uVar6 = __this.dataLength - 1;
						if ((uint)iVar2 <= uVar6) goto label_057944d3;
						if ((pSVar1[(int)uVar6] & uVar4) != 0) break;
						pSVar1[(int)uVar6] = pSVar1[(int)uVar6] | uVar4;
						uVar4 = uVar4 >> 1;
						iVar5 = iVar5 + -1;
					} while (iVar5 != 0);
					__this.dataLength = 0x46;
				}
				return __this;
			}
		}
	label_057944d8: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000412")]
	[Address(RVA = "0x56944E0", Offset = "0x56934E0", VA = "0x56944E0")]
	private static int shiftRight(uint[] buffer, int shiftVal)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$shiftRight): clean
		ulong uVar1;
		uint uVar2;
		uint uVar3;
		bool bVar4;
		bool bVar5;
		ulong uVar6;
		long lVar7;
		uint uVar8;
		uint uVar9;
		int iVar10;
		int iVar11;

		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar2 = (uint)buffer.Length;
		bVar4 = (int)uVar2 < 2;
		uVar9 = uVar2;
		if (1 < (int)uVar2) {
			do {
				uVar8 = uVar9 - 1;
				if (uVar2 <= uVar8) goto label_0579460f;
				if (buffer[uVar8] != 0) break;
				bVar4 = (int)uVar9 < 3;
				bVar5 = 2 < (int)uVar9;
				uVar9 = uVar8;
			} while (bVar5);
		}
		uVar6 = (ulong)uVar9;
		if ((0 < shiftVal) && (uVar9 = uVar9 - 1, -1 < (int)uVar9)) {
			iVar11 = 0;
			iVar10 = 0x20;
			do {
				if (shiftVal < iVar10) {
					iVar10 = shiftVal;
					iVar11 = 0x20 - shiftVal;
				}
				else {
				}
				lVar7 = 0;
				uVar8 = uVar9;
				do {
					if (uVar2 <= uVar9) goto label_0579460f;
					uVar3 = buffer[uVar8];
					buffer[uVar8] = (uint)lVar7 | uVar3 >> ((byte)iVar10 & 0x3f);
					uVar8 = uVar8 - 1;
					lVar7 = (ulong)uVar3 << ((byte)iVar11 & 0x3f);
				} while (-1 < (int)uVar8);
				shiftVal = shiftVal - iVar10;
			} while (0 < shiftVal);
		}
		if (!bVar4) {
			do {
				uVar1 = uVar6 - 1;
				if (uVar2 <= (uint)uVar1) {
	label_0579460f: ;
					throw new IndexOutOfRangeException();
				}
				if (buffer[uVar1 & 0xffffffff] != 0) goto label_05794600;
				bVar4 = 2 < (long)uVar6;
				uVar6 = uVar1;
			} while (bVar4);
			uVar6 = 1;
		}
	label_05794600: ;
		return (int32_t)uVar6;
	}

	[Token(Token = "0x6000413")]
	[Address(RVA = "0x5694620", Offset = "0x5693620", VA = "0x5694620")]
	public static BigInteger operator ~(BigInteger bi1)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_OnesComplement): clean
		UInt32[] pSVar1;
		UInt32[] pSVar2;
		int iVar3;
		BigInteger __this;
		uint uVar4;
		ulong uVar5;
		ulong uVar6;

		__this = new BigInteger(bi1);
		if (((__this == null) ||(bi1 == null)) ||(pSVar1 = bi1.data, pSVar1 == null)) {
	label_05794766: ;
			throw new NullReferenceException();
		}
		pSVar2 = __this.data;
		uVar5 = (ulong)(uint)pSVar1.Length;
		if (pSVar2 == null) {
			if (uVar5 != 0) goto label_05794766;
		}
		else {
			uVar6 = 0;
			do {
				if ((uVar5 == uVar6) || ((uint)pSVar2.Length <= uVar6)) goto label_05794761;
				pSVar2[uVar6] = ~pSVar1[uVar6];
				if ((uVar6 + 1 == uVar5) || ((ulong)(uint)pSVar2.Length <= uVar6 + 1)) goto label_05794761;
				pSVar2[uVar6 + 1] = ~pSVar1[uVar6 + 1];
				uVar6 = uVar6 + 2;
			} while (uVar6 != 0x46);
			__this.dataLength = 0x46;
			uVar4 = (uint)pSVar2.Length & 0xfffffffe;
			uVar5 = 0x47;
			while (0x45 < uVar4) {
				if (pSVar2[uVar5 - 2] != 0) {
					return __this;
				}
				iVar3 = (int)uVar5;
				__this.dataLength = iVar3 + -2;
				if (uVar4 < 0x46) break;
				if (pSVar2[uVar5 - 3] != 0) {
					return __this;
				}
				__this.dataLength = iVar3 + -3;
				if (uVar4 < 0x46) break;
				if (pSVar2[uVar5 - 4] != 0) {
					return __this;
				}
				__this.dataLength = iVar3 + -4;
				uVar5 = uVar5 - 3;
				if (uVar5 < 3) {
					return __this;
				}
			}
		}
	label_05794761: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000414")]
	[Address(RVA = "0x5693FA0", Offset = "0x5692FA0", VA = "0x5693FA0")]
	public static BigInteger operator -(BigInteger bi1)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_UnaryNegation): 6 lines keep C-only constructs
		uint uVar1;
		UInt32[] pSVar2;
		il2cpp_array_size_t iVar3;
		int iVar4;
		BigInteger pPVar5;
		UInt32[] pSVar6;
		Il2CppClass klass;
		ArithmeticException __this;
		String message;
		MethodInfo lastManagedFrame;
		uint uVar7;
		ulong uVar8;
		uint uVar9;
		ulong uVar10;
		long lVar11;
		uint uVar12;

		if (bi1 != null) {
			if (bi1.dataLength == 1) {
				pSVar6 = bi1.data;
				if (pSVar6 == null) goto label_057941d1;
				if ((int)pSVar6.Length == 0) goto label_057941cc;
				if (pSVar6[0] == 0) {
					pPVar5.data = null;
					pPVar5 = new BigInteger();
					pSVar6 = (UInt32[])new uint[0x46];
					pPVar5.data = pSVar6;
					pPVar5.dataLength = 1;
					return pPVar5;
				}
			}
			pPVar5 = new BigInteger(bi1);
			if ((pPVar5 != null) &&(pSVar6 = bi1.data, pSVar6 != null)) {
				pSVar2 = pPVar5.data;
				uVar12 = (uint)pSVar6.Length;
				if (pSVar2 == null) {
					if (uVar12 != 0) goto label_057941d1;
				}
				else {
					uVar8 = pSVar6.Length & 0xffffffff;
					uVar10 = 0;
					do {
						if ((uVar8 == uVar10) || ((uint)pSVar2.Length <= uVar10)) goto label_057941cc;
						pSVar2[uVar10] = ~pSVar6[uVar10];
						if ((uVar10 + 1 == uVar8) || ((ulong)(uint)pSVar2.Length <= uVar10 + 1)) goto label_057941cc;
						pSVar2[uVar10 + 1] = ~pSVar6[uVar10 + 1];
						uVar10 = uVar10 + 2;
					} while (uVar10 != 0x46);
					iVar3 = pSVar2.Length;
					lVar11 = 0;
					do {
						uVar7 = (uint)iVar3;
						uVar9 = (uint)lVar11;
						if (uVar7 == uVar9) goto label_057941cc;
						uVar1 = pSVar2[lVar11];
						pSVar2[lVar11] = uVar1 + 1;
					} while ((uVar1 == 0xffffffff) && (lVar11 = lVar11 + 1, uVar9 < 0x45));
					if ((0x45 < uVar12) && (0x45 < uVar7)) {
						if (-1 < (int)(pSVar2[0x45] ^ pSVar6[0x45])) {
							klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
							__this = (ArithmeticException)il2cpp_codegen_object_new(klass);
							message = il2cpp_codegen_get_runtime_metadata(&"Overflow in negation.\n");
							__this = new ArithmeticException(message);
							lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_UnaryNegation);
							throw (object)__this;
						}
						pPVar5.dataLength = 0x46;
						uVar10 = 0x47;
						do {
							if (pSVar2[uVar10 - 2] != 0) {
								return pPVar5;
							}
							iVar4 = (int)uVar10;
							pPVar5.dataLength = iVar4 + -2;
							if (pSVar2[uVar10 - 3] != 0) {
								return pPVar5;
							}
							pPVar5.dataLength = iVar4 + -3;
							if (pSVar2[uVar10 - 4] != 0) {
								return pPVar5;
							}
							pPVar5.dataLength = iVar4 + -4;
							uVar10 = uVar10 - 3;
						} while (2 < uVar10);
						return pPVar5;
					}
				}
	label_057941cc: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_057941d1: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000415")]
	[Address(RVA = "0x5694770", Offset = "0x5693770", VA = "0x5694770")]
	public static bool operator ==(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Equality): clean
		bool bVar1;

		if (bi1 == null) {
			throw new NullReferenceException();
		}
		bVar1 = bi1.Equals((object)bi2);
		return bVar1;
	}

	[Token(Token = "0x6000416")]
	[Address(RVA = "0x5694790", Offset = "0x5693790", VA = "0x5694790")]
	public static bool operator !=(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Inequality): clean
		bool bVar1;

		if (bi1 == null) {
			throw new NullReferenceException();
		}
		bVar1 = bi1.Equals((object)bi2);
		return !bVar1;
	}

	[Token(Token = "0x6000417")]
	[Address(RVA = "0x56947B0", Offset = "0x56937B0", VA = "0x56947B0", Slot = "0")]
	public override bool Equals(object o)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$Equals): 5 lines keep C-only constructs
		int iVar1;
		byte bVar2;
		int iVar3;
		uint uVar4;
		UInt32[] pSVar5;
		Il2CppClass pIVar6;
		uint uVar7;
		bool bVar8;

		if (o != null) {
			bVar2 = (typeof(BigInteger)._2).typeHierarchyDepth;
			if (((o.klass._2).typeHierarchyDepth < bVar2) ||((o.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(BigInteger))) {
				throw new InvalidCastException();
			}
			iVar3 = this.dataLength;
			if (iVar3 != *(int)&o[1].monitor) {
				return false;
			}
			if (iVar3 < 1) {
				return true;
			}
			pSVar5 = this.data;
			if (pSVar5 != null) {
				uVar4 = (uint)pSVar5.Length;
				if (uVar4 != 0) {
					pIVar6 = o[1].klass;
					if (pIVar6 == null) goto label_057948bf;
					if (*(int)&(pIVar6._1).namespaze != 0) {
						bVar8 = pSVar5[0] == *(uint)&(pIVar6._1).byval_arg.data;
						if ((bVar8) && (iVar3 != 1)) {
							uVar7 = 1;
							do {
								if (uVar4 == uVar7) goto label_057948ba;
								pIVar6 = o[1].klass;
								if (pIVar6 == null) goto label_057948bf;
								if (*(uint)&(pIVar6._1).namespaze <= uVar7) goto label_057948ba;
								bVar8 = pSVar5[(int)uVar7] == *(uint)((long)pIVar6.vtable + (long)(int)uVar7 * 4 + -0x118);
							} while ((bVar8) && (iVar1 = (2 - iVar3) + uVar7, uVar7 = uVar7 + 1, iVar1 != 1));
						}
						return bVar8;
					}
				}
	label_057948ba: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_057948bf: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000418")]
	[Address(RVA = "0x56948D0", Offset = "0x56938D0", VA = "0x56948D0", Slot = "2")]
	public override int GetHashCode()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$GetHashCode): clean
		int iVar1;
		String pSVar2;

		pSVar2 = this.ToString() ;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		return iVar1;
	}

	[Token(Token = "0x6000419")]
	[Address(RVA = "0x5694910", Offset = "0x5693910", VA = "0x5694910")]
	public static bool operator >(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_GreaterThan): clean
		uint uVar1;
		uint uVar2;
		UInt32[] pSVar3;
		uint uVar4;
		UInt32[] pSVar5;
		uint uVar6;

		if ((bi1 == null) ||(pSVar3 = bi1.data, pSVar3 == null)) goto label_057949c4;
		uVar1 = (uint)pSVar3.Length;
		if (0x45 < uVar1) {
			if ((int)pSVar3[0x45] < 0) {
				if ((bi2 == null) ||(pSVar5 = bi2.data, pSVar5 == null)) goto label_057949c4;
				uVar4 = (uint)pSVar5.Length;
				if (uVar4 < 0x46) goto label_057949bf;
				if (-1 < (int)pSVar5[0x45]) {
					return false;
				}
			}
			else {
				if ((bi2 == null) ||(pSVar5 = bi2.data, pSVar5 == null)) {
	label_057949c4: ;
					throw new NullReferenceException();
				}
				uVar4 = (uint)pSVar5.Length;
				if (uVar4 < 0x46) goto label_057949bf;
				if ((int)pSVar5[0x45] < 0) {
					return true;
				}
			}
			uVar2 = bi1.dataLength;
			uVar6 = bi2.dataLength;
			if ((int)uVar6 < (int)uVar2) {
				uVar6 = uVar2;
			}
			while(true) {
				uVar6 = uVar6 - 1;
				if ((int)uVar6 < 0) {
					return false;
				}
				if ((uVar1 <= uVar6) || (uVar4 <= uVar6)) break;
				if (pSVar3[uVar6] != pSVar5[uVar6]) {
					return pSVar5[uVar6] < pSVar3[uVar6];
				}
			}
		}
	label_057949bf: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600041A")]
	[Address(RVA = "0x56949D0", Offset = "0x56939D0", VA = "0x56949D0")]
	public static bool operator <(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_LessThan): clean
		uint uVar1;
		uint uVar2;
		UInt32[] pSVar3;
		uint uVar4;
		uint uVar5;
		UInt32[] pSVar6;

		if ((bi1 == null) ||(pSVar3 = bi1.data, pSVar3 == null)) goto label_05794a84;
		uVar1 = (uint)pSVar3.Length;
		if (0x45 < uVar1) {
			if ((int)pSVar3[0x45] < 0) {
				if ((bi2 == null) ||(pSVar6 = bi2.data, pSVar6 == null)) goto label_05794a84;
				uVar5 = (uint)pSVar6.Length;
				if (uVar5 < 0x46) goto label_05794a7f;
				if (-1 < (int)pSVar6[0x45]) {
					return true;
				}
			}
			else {
				if ((bi2 == null) ||(pSVar6 = bi2.data, pSVar6 == null)) {
	label_05794a84: ;
					throw new NullReferenceException();
				}
				uVar5 = (uint)pSVar6.Length;
				if (uVar5 < 0x46) goto label_05794a7f;
				if ((int)pSVar6[0x45] < 0) {
					return false;
				}
			}
			uVar2 = bi1.dataLength;
			uVar4 = bi2.dataLength;
			if ((int)uVar4 < (int)uVar2) {
				uVar4 = uVar2;
			}
			while(true) {
				uVar4 = uVar4 - 1;
				if ((int)uVar4 < 0) {
					return false;
				}
				if ((uVar1 <= uVar4) || (uVar5 <= uVar4)) break;
				if (pSVar3[uVar4] != pSVar6[uVar4]) {
					return pSVar3[uVar4] < pSVar6[uVar4];
				}
			}
		}
	label_05794a7f: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600041B")]
	[Address(RVA = "0x5694A90", Offset = "0x5693A90", VA = "0x5694A90")]
	public static bool operator >=(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_GreaterThanOrEqual): clean
		uint uVar1;
		bool bVar2;

		if (Il2CppMethodInitialized_07544a4b == false) {
			Il2CppMethodInitialized_07544a4b = true;
			uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		if (bi1 == null) {
			throw new NullReferenceException();
		}
		bVar2 = bi1.Equals((object)bi2);
		if (!bVar2) {
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			}
			bVar2 = (bi1 > bi2);
			return bVar2;
		}
		return true;
	}

	[Token(Token = "0x600041C")]
	[Address(RVA = "0x5694B40", Offset = "0x5693B40", VA = "0x5694B40")]
	public static bool operator <=(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_LessThanOrEqual): clean
		uint uVar1;
		bool bVar2;

		if (Il2CppMethodInitialized_07544a4c == false) {
			Il2CppMethodInitialized_07544a4c = true;
			uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		if (bi1 == null) {
			throw new NullReferenceException();
		}
		bVar2 = bi1.Equals((object)bi2);
		if (!bVar2) {
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			}
			bVar2 = (bi1 < bi2);
			return bVar2;
		}
		return true;
	}

	[Token(Token = "0x600041D")]
	[Address(RVA = "0x5694BF0", Offset = "0x5693BF0", VA = "0x5694BF0")]
	private static void multiByteDivide(BigInteger bi1, BigInteger bi2, BigInteger outQuotient, BigInteger outRemainder)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$multiByteDivide): 23 lines keep C-only constructs
		uint uVar1;
		uint puVar2;
		uint uVar3;
		UInt32[] pSVar4;
		il2cpp_array_size_t iVar5;
		uint uVar6;
		object pIVar7;
		UInt32[] pSVar8;
		BigInteger __this;
		UInt32[] pSVar9;
		ulong uVar10;
		ulong uVar11;
		BigInteger pPVar12;
		BigInteger pPVar13;
		ulong uVar14;
		uint uVar15;
		uint uVar16;
		uint uVar17;
		MethodInfo extraout_RDX;
		MethodInfo pMVar18;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		UInt32[] method_04;
		UInt32[] extraout_RDX_02;
		UInt32[] extraout_RDX_03;
		long lVar19;
		MethodInfo pMVar20;
		MethodInfo extraout_RDX_04;
		uint uVar21;
		int iVar22;
		uint uVar23;
		int iVar24;
		Il2CppMethodPointer ppIVar25;
		uint uVar26;
		ulong uVar27;
		uint uVar28;
		ulong uVar29;

		pIVar7 = new uint[0x46];
		if (bi1 == null) goto label_05795517;
		uVar28 = bi1.dataLength;
		uVar21 = uVar28 + 1;
		pSVar8 = (UInt32[])new uint[uVar21];
		if ((bi2 == null) ||(pSVar9 = bi2.data, pSVar9 == null)) goto label_05795517;
		uVar15 = bi2.dataLength - 1;
		if ((uint)pSVar9.Length <= uVar15) goto label_0579550d;
		iVar22 = 0;
		pMVar18 = extraout_RDX;
		if (-1 < (int)pSVar9[(int)uVar15]) {
			uVar16 = 0x80000000;
			do {
				iVar22 = iVar22 + 1;
				if (uVar16 < 2) break;
				uVar16 = uVar16 >> 1;
				uVar17 = uVar16 & pSVar9[(int)uVar15];
				pMVar18 = (MethodInfo)(ulong)uVar17;
			} while (uVar17 == 0);
		}
		if (bi1.dataLength < 1) {
	label_05794d0b: ;
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				BigInteger.shiftLeft(pSVar8, iVar22);
			}
			else {
				BigInteger.shiftLeft(pSVar8, iVar22);
			}
			__this = new BigInteger(bi2);
			if (__this == null) goto label_05795517;
			pSVar9 = __this.data;
			pMVar18 = extraout_RDX_00;
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				pMVar18 = extraout_RDX_01;
			}
			uVar15 = BigInteger.shiftLeft(pSVar9, iVar22);
			__this.dataLength = uVar15;
			pSVar9 = __this.data;
			if (pSVar9 == null) goto label_05795517;
			uVar16 = (uint)pSVar9.Length;
			if ((uVar16 <= uVar15 - 1) || (uVar16 <= uVar15 - 2)) goto label_0579550d;
			uVar17 = uVar21 - uVar15;
			uVar27 = (ulong)pSVar9[(int)(uVar15 - 1)];
			uVar16 = pSVar9[(int)(uVar15 - 2)];
			uVar21 = uVar15 + 1;
			pSVar9 = (UInt32[])new uint[uVar21];
			if (0 < (int)uVar17) {
				if (pSVar8 != null) {
					uVar29 = 1;
					if (1 < (int)uVar21) {
						uVar29 = (ulong)uVar21;
					}
					uVar14 = 0;
	label_05794e40: ;
					uVar23 = (uint)pSVar8.Length;
					if ((uVar28 < uVar23) && (uVar1 = uVar28 - 1, uVar1 < uVar23)) {
						uVar6 = pSVar8[(int)uVar1];
						uVar10 = CONCAT44(pSVar8[(int)uVar28], uVar6);
						if (pSVar8[(int)uVar28] == 0) {
							uVar11 = uVar6 / uVar27;
							uVar10 = (ulong)uVar6 % uVar27;
							if (uVar28 - 2 < uVar23) goto label_05794e9f;
	label_05794eff: ;
							if ((uVar11 != 0x100000000) || (uVar11 = 0xffffffff, uVar10 + uVar27 >> 0x20 == 0)) goto label_0579550d;
						}
						else {
							uVar11 = uVar10 / uVar27;
							uVar10 = uVar10 % uVar27;
							if (uVar23 <= uVar28 - 2) goto label_05794eff;
	label_05794e9f: ;
							do {
								if ((uVar11 != 0x100000000) &&(uVar11 * uVar16 <= (uVar10 << 0x20 | (ulong)pSVar8[(int)(uVar28 - 2)]))) break;
								uVar11 = uVar11 - 1;
								uVar10 = uVar10 + uVar27;
							} while (uVar10 >> 0x20 == 0);
						}
						if (uVar15 < 0x7fffffff) {
							if (pSVar9 == null) goto label_05795517;
							uVar10 = 0;
							uVar6 = uVar28;
							do {
								if ((uVar23 <= uVar6) || ((uint)pSVar9.Length <= uVar10)) goto label_0579550d;
								pSVar9[uVar10] = pSVar8[(int)uVar6];
								uVar10 = uVar10 + 1;
								uVar6 = uVar6 - 1;
							} while (uVar29 != uVar10);
						}
						pPVar12 = new BigInteger(pSVar9);
						pPVar13 = new BigInteger(uVar11);
						pPVar13 = (__this * pPVar13);
						do {
							if ((pPVar13 == null) ||(pSVar4 = pPVar13.data, pSVar4 == null)) goto label_05795517;
							uVar23 = (uint)pSVar4.Length;
							if (uVar23 < 0x46) break;
							if ((int)pSVar4[0x45] < 0) {
								if ((pPVar12 == null) ||(method_04 = pPVar12.data, method_04 == null)) goto label_05795517;
								uVar6 = (uint)method_04.Length;
								if (uVar6 < 0x46) break;
								if (-1 < (int)method_04[0x45]) goto label_05795110;
	label_057950ab: ;
								uVar3 = pPVar13.dataLength;
								uVar26 = pPVar12.dataLength;
								if ((int)uVar26 < (int)uVar3) {
									uVar26 = uVar3;
								}
								do {
									uVar26 = uVar26 - 1;
									if ((int)uVar26 < 0) goto label_05795110;
									if ((uVar23 <= uVar26) || (uVar6 <= uVar26)) goto label_0579550d;
								} while (pSVar4[uVar26] == method_04[uVar26]);
								if (pSVar4[uVar26] <= method_04[uVar26]) goto label_05795110;
							}
							else {
								if ((pPVar12 == null) ||(method_04 = pPVar12.data, method_04 == null)) goto label_05795517;
								uVar6 = (uint)method_04.Length;
								if (uVar6 < 0x46) break;
								if (-1 < (int)method_04[0x45]) goto label_057950ab;
							}
							if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
								method_04 = extraout_RDX_02;
							}
							uVar11 = uVar11 - 1;
							pPVar13 = (pPVar13 - __this);
						} while(true);
					}
					goto label_0579550d;
				}
				goto label_05795517;
			}
			uVar17 = 0;
	joined_r0x05795223: ;
			if (outQuotient == null) goto label_05795517;
			outQuotient.dataLength = uVar17;
			uVar28 = uVar17 - 1;
			if ((int)uVar28 < 0) {
				uVar28 = 0;
	label_057952db: ;
				pSVar9 = outQuotient.data;
				if (pSVar9 == null) goto label_05795517;
				uVar15 = (uint)pSVar9.Length;
				pMVar20 = (MethodInfo)(long)(int)uVar28;
				uVar29 = 0x45 - (long)pMVar20;
				uVar27 = (ulong)(uVar15 - uVar17);
				if (uVar15 < uVar17) {
					uVar27 = 0;
				}
				if (uVar29 < uVar27) {
					uVar27 = uVar29;
				}
				pMVar18 = pMVar20;
				if (0x17 < uVar27) {
					uVar14 = (ulong)(uVar15 - uVar17);
					if (uVar15 < uVar17) {
						uVar14 = 0;
					}
					if (uVar29 < uVar14) {
						uVar14 = uVar29;
					}
					if ((uint)uVar14 <= -uVar17 - 2) {
						uVar27 = uVar27 + 1;
						uVar29 = 8;
						if ((uVar27 & 7) != 0) {
							uVar29 = (ulong)((uint)uVar27 & 7);
						}
						pMVar18 = (MethodInfo)((uVar27 - uVar29) + (long)pMVar20);
						lVar19 = 0;
						do {
							puVar2 = pSVar9.m_Items + (long)&pMVar20.methodPointer + lVar19;
							puVar2[0] = 0;
							puVar2[1] = 0;
							puVar2[2] = 0;
							puVar2[3] = 0;
							puVar2 = pSVar9.m_Items + (long)&pMVar20.methodPointer + lVar19 + 4;
							puVar2[0] = 0;
							puVar2[1] = 0;
							puVar2[2] = 0;
							puVar2[3] = 0;
							lVar19 = lVar19 + 8;
						} while (uVar27 - uVar29 != lVar19);
					}
				}
				ppIVar25 = &pMVar18.virtualMethodPointer;
				do {
					if (uVar15 <= (uint)pMVar18) goto label_0579550d;
					pSVar9[(long)(ppIVar25 + -1)] = 0;
					pMVar18 = (MethodInfo)(ulong)((uint)pMVar18 + 1);
					iVar24 = (int)ppIVar25;
					ppIVar25 = (Il2CppMethodPointer)((long)ppIVar25 + 1);
				} while (iVar24 != 0x4d);
			}
			else {
				if (pIVar7 == null) goto label_05795517;
				pSVar9 = outQuotient.data;
				uVar15 = *(uint)&pIVar7[1].monitor;
				if (pSVar9 == null) {
					if (uVar15 <= uVar28) goto label_0579550d;
					goto label_05795517;
				}
				uVar27 = 0;
				uVar16 = uVar28;
				do {
					if ((uVar15 <= uVar28) || ((uint)pSVar9.Length <= uVar27)) goto label_0579550d;
					pSVar9[uVar27] = *(uint)((long)&pIVar7[2].klass + (ulong)uVar16 * 4);
					uVar27 = uVar27 + 1;
					uVar16 = uVar16 - 1;
				} while (uVar27 != uVar17);
				pMVar18 = (MethodInfo)(ulong)uVar17;
				uVar28 = uVar17;
				if ((int)uVar17 < 0x46) goto label_057952db;
			}
			uVar28 = outQuotient.dataLength;
			if ((int)uVar28 < 2) {
				if ((ulong)uVar28 == 0) {
					outQuotient.dataLength = 1;
				}
			}
			else {
				pSVar9 = outQuotient.data;
				if (pSVar9 == null) goto label_05795517;
				uVar15 = (uint)pSVar9.Length;
				pMVar18 = (MethodInfo)(ulong)uVar15;
				lVar19 = (ulong)uVar28 + 1;
				do {
					uVar28 = uVar28 - 1;
					if (uVar15 <= uVar28) goto label_0579550d;
					if (pSVar9[uVar28] != 0) break;
					outQuotient.dataLength = uVar28;
					lVar19 = lVar19 + -1;
				} while (2 < lVar19);
			}
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				pMVar18 = extraout_RDX_04;
			}
			iVar22 = BigInteger.shiftRight(pSVar8, iVar22);
			if (outRemainder == null) goto label_05795517;
			outRemainder.dataLength = iVar22;
			if (iVar22 < 1) {
				pMVar18 = null;
			}
			else {
				if (pSVar8 == null) goto label_05795517;
				pSVar9 = outRemainder.data;
				pMVar20 = (MethodInfo)(ulong)(uint)pSVar8.Length;
				if (pSVar9 == null) goto label_05795508;
				pMVar18 = null;
				do {
					if ((pMVar20 == pMVar18) || ((MethodInfo)(ulong)(uint)pSVar9.Length <= pMVar18)) goto label_0579550d;
					pSVar9[(long)pMVar18] = pSVar8[(long)pMVar18];
					pMVar18 = (MethodInfo)((long)&pMVar18.methodPointer + 1);
				} while ((long)pMVar18 < (long)outRemainder.dataLength);
				if (0x45 < (int)pMVar18) {
					return;
				}
			}
			pSVar8 = outRemainder.data;
			if (pSVar8 != null) {
				uVar28 = (uint)pSVar8.Length;
				uVar29 = (ulong)pMVar18 & 0xffffffff;
				uVar27 = (ulong)uVar28;
				if (uVar28 < (uint)pMVar18) {
					uVar27 = (ulong)pMVar18 & 0xffffffff;
				}
				uVar14 = 0x45 - uVar29;
				if (uVar27 - uVar29 < 0x45 - uVar29) {
					uVar14 = uVar27 - uVar29;
				}
				uVar14 = uVar14 + 1;
				uVar10 = uVar29;
				if (8 < uVar14) {
					uVar11 = 8;
					if ((uVar14 & 7) != 0) {
						uVar11 = (ulong)((uint)uVar14 & 7);
					}
					uVar10 = (uVar14 - uVar11) + uVar29;
					lVar19 = 0;
					do {
						puVar2 = pSVar8.m_Items + uVar29 + lVar19;
						puVar2[0] = 0;
						puVar2[1] = 0;
						puVar2[2] = 0;
						puVar2[3] = 0;
						puVar2 = pSVar8.m_Items + uVar29 + lVar19 + 4;
						puVar2[0] = 0;
						puVar2[1] = 0;
						puVar2[2] = 0;
						puVar2[3] = 0;
						lVar19 = lVar19 + 8;
					} while (uVar14 - uVar11 != lVar19);
				}
				while (uVar27 != uVar10) {
					pSVar8[uVar10] = 0;
					uVar10 = uVar10 + 1;
					if (uVar10 == 0x46) {
						return;
					}
				}
				goto label_0579550d;
			}
		}
		else {
			pSVar9 = bi1.data;
			if (pSVar9 == null) goto label_05795517;
			pMVar20 = (MethodInfo)(ulong)(uint)pSVar9.Length;
			if (pSVar8 != null) {
				pMVar18 = null;
				do {
					if ((pMVar20 == pMVar18) || ((MethodInfo)(ulong)(uint)pSVar8.Length <= pMVar18)) goto label_0579550d;
					pSVar8[(long)pMVar18] = pSVar9[(long)pMVar18];
					pMVar18 = (MethodInfo)((long)&pMVar18.methodPointer + 1);
				} while ((long)pMVar18 < (long)bi1.dataLength);
				goto label_05794d0b;
			}
	label_05795508: ;
			if (pMVar20 == null) {
	label_0579550d: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_05795517: ;
		throw new NullReferenceException();
	label_05795110: ;
		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			method_04 = extraout_RDX_03;
		}
		pPVar12 = (pPVar12 - pPVar13);
		if (uVar15 < 0x7fffffff) {
			if ((pPVar12 == null) ||(pSVar4 = pPVar12.data, pSVar4 == null)) goto label_05795517;
			iVar5 = pSVar4.Length;
			lVar19 = 0;
			do {
				uVar23 = __this.dataLength + (int)lVar19;
				if (((uint)iVar5 <= uVar23) || (uVar6 = uVar28 + (int)lVar19, (uint)pSVar8.Length <= uVar6)) goto label_0579550d;
				pSVar8[(int)uVar6] = pSVar4[(int)uVar23];
				lVar19 = lVar19 + -1;
			} while (-uVar29 != lVar19);
		}
		if (pIVar7 == null) goto label_05795517;
		if (*(uint)&pIVar7[1].monitor <= uVar14) goto label_0579550d;
		*(int)((long)&pIVar7[2].klass + uVar14 * 4) = (int)uVar11;
		uVar14 = uVar14 + 1;
		uVar28 = uVar1;
		if (uVar14 == uVar17) goto joined_r0x05795223;
		goto label_05794e40;
	}

	[Token(Token = "0x600041E")]
	[Address(RVA = "0x5695520", Offset = "0x5694520", VA = "0x5695520")]
	private static void singleByteDivide(BigInteger bi1, BigInteger bi2, BigInteger outQuotient, BigInteger outRemainder)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$singleByteDivide): 9 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		UInt32[] pSVar3;
		UInt32[] pSVar4;
		il2cpp_array_size_t iVar5;
		uint uVar6;
		object pIVar7;
		ulong uVar8;
		uint puVar9;
		ulong uVar10;
		long lVar11;
		int iVar12;
		ulong uVar13;
		ulong uVar14;
		uint uVar15;
		uint uVar16;
		uint uVar17;
		bool bVar18;

		pIVar7 = new uint[0x46];
		if (((outRemainder == null) ||(bi1 == null)) ||(pSVar3 = bi1.data, pSVar3 == null)) goto label_05795908;
		pSVar4 = outRemainder.data;
		uVar8 = (ulong)(uint)pSVar3.Length;
		if (pSVar4 == null) {
			if (uVar8 == 0) goto label_057958fe;
			goto label_05795908;
		}
		uVar13 = 0;
		do {
			if ((uVar8 == uVar13) || ((uint)pSVar4.Length <= uVar13)) goto label_057958fe;
			pSVar4[uVar13] = pSVar3[uVar13];
			if ((uVar13 + 1 == uVar8) || ((ulong)(uint)pSVar4.Length <= uVar13 + 1)) goto label_057958fe;
			pSVar4[uVar13 + 1] = pSVar3[uVar13 + 1];
			uVar13 = uVar13 + 2;
		} while (uVar13 != 0x46);
		uVar1 = bi1.dataLength;
		uVar8 = (ulong)uVar1;
		outRemainder.dataLength = uVar1;
		if (1 < (int)uVar1) {
			iVar5 = pSVar4.Length;
			do {
				uVar13 = uVar8 - 1;
				if ((uint)iVar5 <= (uint)uVar13) goto label_057958fe;
				if (pSVar4[uVar13 & 0xffffffff] != 0) goto label_05795629;
				outRemainder.dataLength = (uint)uVar13;
				bVar18 = 2 < (long)uVar8;
				uVar8 = uVar13;
			} while (bVar18);
			uVar8 = 1;
		}
	label_05795629: ;
		if ((bi2 == null) ||(pSVar3 = bi2.data, pSVar3 == null)) goto label_05795908;
		if ((int)pSVar3.Length == 0) {
	label_057958fe: ;
			throw new IndexOutOfRangeException();
		}
		iVar12 = (int)uVar8;
		uVar15 = iVar12 - 1;
		uVar1 = (uint)pSVar4.Length;
		if (uVar1 <= uVar15) goto label_057958fe;
		uVar2 = pSVar3[0];
		uVar16 = pSVar4[(int)uVar15];
		uVar17 = 0;
		if (uVar2 <= uVar16) {
			if (pIVar7 == null) goto label_05795908;
			if (*(int)&pIVar7[1].monitor == 0) goto label_057958fe;
			*(uint)&pIVar7[2].klass = uVar16 / uVar2;
			pSVar4[(int)uVar15] = uVar16 % uVar2;
			uVar17 = 1;
		}
		uVar16 = uVar17;
		if (-1 < (int)(iVar12 - 2U)) {
			if (pIVar7 == null) goto label_05795908;
			uVar16 = (iVar12 + uVar17) - 1;
			puVar9 = pSVar4.m_Items + (iVar12 - 2U);
			do {
				if ((uVar1 <= uVar15) || (*(uint)&pIVar7[1].monitor <= uVar17)) goto label_057958fe;
				uVar6 = *puVar9;
				uVar8 = CONCAT44(pSVar4[(int)uVar15], uVar6);
				if (pSVar4[(int)uVar15] == 0) {
					uVar8 = (ulong)uVar6;
					uVar6 = uVar6 / uVar2;
				}
				else {
					uVar6 = (uint)(uVar8 / uVar2);
				}
				lVar11 = (long)(int)uVar17;
				uVar17 = uVar17 + 1;
				*(uint)((long)&pIVar7[2].klass + lVar11 * 4) = uVar6;
				pSVar4[(int)uVar15] = 0;
				*puVar9 = (uint)(uVar8 % (ulong)uVar2);
				puVar9 = puVar9 + -1;
				uVar15 = uVar15 - 1;
			} while (uVar15 != 0);
		}
		if (outQuotient == null) goto label_05795908;
		outQuotient.dataLength = uVar16;
		uVar15 = uVar16 - 1;
		if ((int)uVar15 < 0) {
			uVar16 = 0;
	label_05795785: ;
			pSVar3 = outQuotient.data;
			if (pSVar3 == null) goto label_05795908;
			uVar2 = (uint)pSVar3.Length;
			uVar8 = (ulong)(int)uVar16;
			uVar17 = 0xffffffff;
			if (-1 < (int)uVar15) {
				uVar17 = uVar15;
			}
			uVar13 = 0x46 - (ulong)(uVar17 + 2);
			uVar6 = uVar2;
			if (uVar2 < uVar16) {
				uVar6 = uVar16;
			}
			if (~uVar17 + uVar6 <= uVar13) {
				uVar13 = (ulong)(~uVar17 + uVar6);
			}
			uVar10 = uVar8;
			if (0x1b < uVar13) {
				uVar17 = 0xffffffff;
				if (-1 < (int)uVar15) {
					uVar17 = uVar15;
				}
				uVar14 = 0x46 - (ulong)(uVar17 + 2);
				if (uVar16 <= uVar2) {
					uVar16 = uVar2;
				}
				if (~uVar17 + uVar16 <= uVar14) {
					uVar14 = (ulong)(~uVar17 + uVar16);
				}
				if ((uint)uVar14 <= -uVar17 - 3) {
					uVar13 = uVar13 + 1;
					uVar14 = 8;
					if ((uVar13 & 7) != 0) {
						uVar14 = (ulong)((uint)uVar13 & 7);
					}
					uVar10 = (uVar13 - uVar14) + uVar8;
					lVar11 = 0;
					do {
						puVar9 = pSVar3.m_Items + uVar8 + lVar11;
						puVar9[0] = 0;
						puVar9[1] = 0;
						puVar9[2] = 0;
						puVar9[3] = 0;
						puVar9 = pSVar3.m_Items + uVar8 + lVar11 + 4;
						puVar9[0] = 0;
						puVar9[1] = 0;
						puVar9[2] = 0;
						puVar9[3] = 0;
						lVar11 = lVar11 + 8;
					} while (uVar13 - uVar14 != lVar11);
				}
			}
			lVar11 = uVar10 + 8;
			do {
				if (uVar2 <= (uint)uVar10) goto label_057958fe;
				pSVar3[lVar11 + -8] = 0;
				uVar10 = (ulong)((uint)uVar10 + 1);
				iVar12 = (int)lVar11;
				lVar11 = lVar11 + 1;
			} while (iVar12 != 0x4d);
		}
		else {
			if (pIVar7 == null) goto label_05795908;
			pSVar3 = outQuotient.data;
			uVar2 = *(uint)&pIVar7[1].monitor;
			if (pSVar3 == null) {
				if (uVar2 <= uVar15) goto label_057958fe;
				goto label_05795908;
			}
			uVar6 = 0;
			uVar17 = uVar15;
			do {
				if ((uVar2 <= uVar15) || ((uint)pSVar3.Length <= uVar6)) goto label_057958fe;
				pSVar3[(int)uVar6] = *(uint)((long)&pIVar7[2].klass + (ulong)uVar17 * 4);
				uVar6 = uVar6 + 1;
				bVar18 = uVar17 != 0;
				uVar17 = uVar17 - 1;
			} while (bVar18);
			if ((int)uVar16 < 0x46) goto label_05795785;
		}
		uVar15 = outQuotient.dataLength;
		if ((int)uVar15 < 2) {
			if ((ulong)uVar15 == 0) {
				outQuotient.dataLength = 1;
			}
		}
		else {
			pSVar3 = outQuotient.data;
			if (pSVar3 == null) {
	label_05795908: ;
				throw new NullReferenceException();
			}
			iVar5 = pSVar3.Length;
			lVar11 = (ulong)uVar15 + 1;
			do {
				uVar15 = uVar15 - 1;
				if ((uint)iVar5 <= uVar15) goto label_057958fe;
				if (pSVar3[uVar15] != 0) break;
				outQuotient.dataLength = uVar15;
				lVar11 = lVar11 + -1;
			} while (2 < lVar11);
		}
		uVar15 = outRemainder.dataLength;
		if (1 < (int)uVar15) {
			lVar11 = (ulong)uVar15 + 1;
			do {
				uVar15 = uVar15 - 1;
				if (uVar1 <= uVar15) goto label_057958fe;
				if (pSVar4[uVar15] != 0) {
					return;
				}
				outRemainder.dataLength = uVar15;
				lVar11 = lVar11 + -1;
			} while (2 < lVar11);
		}
		return;
	}

	[Token(Token = "0x600041F")]
	[Address(RVA = "0x5695910", Offset = "0x5694910", VA = "0x5695910")]
	public static BigInteger operator /(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Division): clean
		uint uVar1;
		UInt32[] pSVar2;
		byte bVar3;
		byte bVar4;
		bool bVar5;
		BigInteger pPVar6;
		UInt32[] pSVar7;
		BigInteger outRemainder;

		pPVar6.data = null;
		pPVar6 = new BigInteger();
		pSVar7 = (UInt32[])new uint[0x46];
		pPVar6.data = pSVar7;
		pPVar6.dataLength = 1;
		outRemainder.data = null;
		outRemainder = new BigInteger();
		pSVar7 = (UInt32[])new uint[0x46];
		outRemainder.data = pSVar7;
		outRemainder.dataLength = 1;
		if ((bi1 == null) ||(pSVar2 = bi1.data, pSVar2 == null)) {
	label_05795bc2: ;
			throw new NullReferenceException();
		}
		if (0x45 < (uint)pSVar2.Length) {
			bVar3 = 0;
			if ((int)pSVar2[0x45] < 0) {
				bi1 = (-bi1);
				bVar3 = 1;
			}
			if ((bi2 == null) ||(pSVar2 = bi2.data, pSVar2 == null)) goto label_05795bc2;
			if (0x45 < (uint)pSVar2.Length) {
				bVar4 = 0;
				if ((int)pSVar2[0x45] < 0) {
					bi2 = (-bi2);
					bVar4 = 1;
					uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				else {
					uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				if (uVar1 == 0) {
				}
				bVar5 = (bi1 < bi2);
				if (!bVar5) {
					if ((MethodInfo)bi2 == null) goto label_05795bc2;
					uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					if (*(int)&((MethodInfo)bi2).name == 1) {
						if (uVar1 == 0) {
						}
						BigInteger.singleByteDivide(bi1, bi2, pPVar6, outRemainder);
					}
					else {
						if (uVar1 == 0) {
						}
						BigInteger.multiByteDivide(bi1, bi2, pPVar6, outRemainder);
					}
					if ((bool)(bVar4 ^ bVar3)) {
						if (((typeof(BigInteger))._2). cctor_finished_or_no_cctor == 0) {
						}
						pPVar6 = (-pPVar6);
						return pPVar6;
					}
				}
				return pPVar6;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000420")]
	[Address(RVA = "0x5695BD0", Offset = "0x5694BD0", VA = "0x5695BD0")]
	public static BigInteger operator %(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_Modulus): clean
		uint uVar1;
		uint uVar2;
		bool bVar3;
		BigInteger pPVar4;
		UInt32[] pSVar5;
		BigInteger __this;

		pPVar4.data = null;
		pPVar4 = new BigInteger();
		pSVar5 = (UInt32[])new uint[0x46];
		pPVar4.data = pSVar5;
		pPVar4.dataLength = 1;
		__this = new BigInteger(bi1);
		if ((bi1 == null) ||(pSVar5 = bi1.data, pSVar5 == null)) {
	label_05795de9: ;
			throw new NullReferenceException();
		}
		if (0x45 < (uint)pSVar5.Length) {
			uVar1 = pSVar5[0x45];
			if ((int)uVar1 < 0) {
				bi1 = (-bi1);
			}
			if ((bi2 == null) ||(pSVar5 = bi2.data, pSVar5 == null)) goto label_05795de9;
			if (0x45 < (uint)pSVar5.Length) {
				if ((int)pSVar5[0x45] < 0) {
					bi2 = (-bi2);
					uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				else {
					uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				if (uVar2 == 0) {
				}
				bVar3 = (bi1 < bi2);
				if (!bVar3) {
					if ((MethodInfo)bi2 == null) goto label_05795de9;
					uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					if (*(int)&((MethodInfo)bi2).name == 1) {
						if (uVar2 == 0) {
						}
						BigInteger.singleByteDivide(bi1, bi2, pPVar4, __this);
					}
					else {
						if (uVar2 == 0) {
						}
						BigInteger.multiByteDivide(bi1, bi2, pPVar4, __this);
					}
					if ((int)uVar1 < 0) {
						if (((typeof(BigInteger))._2). cctor_finished_or_no_cctor == 0) {
						}
						pPVar4 = (-__this);
						return pPVar4;
					}
				}
				return __this;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000421")]
	[Address(RVA = "0x5695E00", Offset = "0x5694E00", VA = "0x5695E00")]
	public static BigInteger operator &(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_BitwiseAnd): 2 lines keep C-only constructs
		UInt32[] pSVar1;
		UInt32[] pSVar2;
		int iVar3;
		il2cpp_array_size_t iVar4;
		uint uVar5;
		BigInteger __this;
		UInt32[] pSVar6;
		uint uVar7;
		ulong uVar8;
		BigInteger targetAddress;

		targetAddress = &__this.fields;
		__this.data = null;
		__this = new BigInteger();
		pSVar6 = (UInt32[])new uint[0x46];
		__this.data = pSVar6;
		__this.dataLength = 1;
		if ((bi1 != null) &&(bi2 != null)) {
			uVar7 = bi1.dataLength;
			uVar5 = bi2.dataLength;
			if ((int)uVar5 < (int)uVar7) {
				uVar5 = uVar7;
			}
			if ((int)uVar5 < 1) {
				pSVar6 = __this.data;
				__this.dataLength = 0x46;
				if (pSVar6 != null) goto label_05795f5b;
			}
			else {
				pSVar1 = bi1.data;
				if (pSVar1 != null) {
					iVar4 = pSVar1.Length;
					uVar8 = 0;
					do {
						if ((uint)iVar4 == uVar8) goto label_05795fc0;
						pSVar2 = bi2.data;
						if (pSVar2 == null) goto label_05795fc5;
						if ((uint)pSVar2.Length <= uVar8) goto label_05795fc0;
						pSVar6 = targetAddress.data;
						if (pSVar6 == null) goto label_05795fc5;
						if ((uint)pSVar6.Length <= uVar8) goto label_05795fc0;
						pSVar6[uVar8] = pSVar1[uVar8] & pSVar2[uVar8];
						uVar8 = uVar8 + 1;
					} while (uVar5 != uVar8);
					__this.dataLength = 0x46;
	label_05795f5b: ;
					uVar7 = (uint)pSVar6.Length & 0xfffffffe;
					uVar8 = 0x47;
					while (0x45 < uVar7) {
						if (pSVar6[uVar8 - 2] != 0) {
							return __this;
						}
						iVar3 = (int)uVar8;
						__this.dataLength = iVar3 + -2;
						if (uVar7 < 0x46) break;
						if (pSVar6[uVar8 - 3] != 0) {
							return __this;
						}
						__this.dataLength = iVar3 + -3;
						if (uVar7 < 0x46) break;
						if (pSVar6[uVar8 - 4] != 0) {
							return __this;
						}
						__this.dataLength = iVar3 + -4;
						uVar8 = uVar8 - 3;
						if (uVar8 < 3) {
							return __this;
						}
					}
	label_05795fc0: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_05795fc5: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000422")]
	[Address(RVA = "0x5695FD0", Offset = "0x5694FD0", VA = "0x5695FD0")]
	public static BigInteger operator |(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_BitwiseOr): 2 lines keep C-only constructs
		UInt32[] pSVar1;
		UInt32[] pSVar2;
		int iVar3;
		il2cpp_array_size_t iVar4;
		uint uVar5;
		BigInteger __this;
		UInt32[] pSVar6;
		uint uVar7;
		ulong uVar8;
		BigInteger targetAddress;

		targetAddress = &__this.fields;
		__this.data = null;
		__this = new BigInteger();
		pSVar6 = (UInt32[])new uint[0x46];
		__this.data = pSVar6;
		__this.dataLength = 1;
		if ((bi1 != null) &&(bi2 != null)) {
			uVar7 = bi1.dataLength;
			uVar5 = bi2.dataLength;
			if ((int)uVar5 < (int)uVar7) {
				uVar5 = uVar7;
			}
			if ((int)uVar5 < 1) {
				pSVar6 = __this.data;
				__this.dataLength = 0x46;
				if (pSVar6 != null) goto label_0579612b;
			}
			else {
				pSVar1 = bi1.data;
				if (pSVar1 != null) {
					iVar4 = pSVar1.Length;
					uVar8 = 0;
					do {
						if ((uint)iVar4 == uVar8) goto label_05796190;
						pSVar2 = bi2.data;
						if (pSVar2 == null) goto label_05796195;
						if ((uint)pSVar2.Length <= uVar8) goto label_05796190;
						pSVar6 = targetAddress.data;
						if (pSVar6 == null) goto label_05796195;
						if ((uint)pSVar6.Length <= uVar8) goto label_05796190;
						pSVar6[uVar8] = pSVar1[uVar8] | pSVar2[uVar8];
						uVar8 = uVar8 + 1;
					} while (uVar5 != uVar8);
					__this.dataLength = 0x46;
	label_0579612b: ;
					uVar7 = (uint)pSVar6.Length & 0xfffffffe;
					uVar8 = 0x47;
					while (0x45 < uVar7) {
						if (pSVar6[uVar8 - 2] != 0) {
							return __this;
						}
						iVar3 = (int)uVar8;
						__this.dataLength = iVar3 + -2;
						if (uVar7 < 0x46) break;
						if (pSVar6[uVar8 - 3] != 0) {
							return __this;
						}
						__this.dataLength = iVar3 + -3;
						if (uVar7 < 0x46) break;
						if (pSVar6[uVar8 - 4] != 0) {
							return __this;
						}
						__this.dataLength = iVar3 + -4;
						uVar8 = uVar8 - 3;
						if (uVar8 < 3) {
							return __this;
						}
					}
	label_05796190: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_05796195: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000423")]
	[Address(RVA = "0x56961A0", Offset = "0x56951A0", VA = "0x56961A0")]
	public static BigInteger operator ^(BigInteger bi1, BigInteger bi2)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$op_ExclusiveOr): 2 lines keep C-only constructs
		UInt32[] pSVar1;
		UInt32[] pSVar2;
		int iVar3;
		il2cpp_array_size_t iVar4;
		uint uVar5;
		BigInteger __this;
		UInt32[] pSVar6;
		uint uVar7;
		ulong uVar8;
		BigInteger targetAddress;

		targetAddress = &__this.fields;
		__this.data = null;
		__this = new BigInteger();
		pSVar6 = (UInt32[])new uint[0x46];
		__this.data = pSVar6;
		__this.dataLength = 1;
		if ((bi1 != null) &&(bi2 != null)) {
			uVar7 = bi1.dataLength;
			uVar5 = bi2.dataLength;
			if ((int)uVar5 < (int)uVar7) {
				uVar5 = uVar7;
			}
			if ((int)uVar5 < 1) {
				pSVar6 = __this.data;
				__this.dataLength = 0x46;
				if (pSVar6 != null) goto label_057962fb;
			}
			else {
				pSVar1 = bi1.data;
				if (pSVar1 != null) {
					iVar4 = pSVar1.Length;
					uVar8 = 0;
					do {
						if ((uint)iVar4 == uVar8) goto label_05796360;
						pSVar2 = bi2.data;
						if (pSVar2 == null) goto label_05796365;
						if ((uint)pSVar2.Length <= uVar8) goto label_05796360;
						pSVar6 = targetAddress.data;
						if (pSVar6 == null) goto label_05796365;
						if ((uint)pSVar6.Length <= uVar8) goto label_05796360;
						pSVar6[uVar8] = pSVar1[uVar8] ^ pSVar2[uVar8];
						uVar8 = uVar8 + 1;
					} while (uVar5 != uVar8);
					__this.dataLength = 0x46;
	label_057962fb: ;
					uVar7 = (uint)pSVar6.Length & 0xfffffffe;
					uVar8 = 0x47;
					while (0x45 < uVar7) {
						if (pSVar6[uVar8 - 2] != 0) {
							return __this;
						}
						iVar3 = (int)uVar8;
						__this.dataLength = iVar3 + -2;
						if (uVar7 < 0x46) break;
						if (pSVar6[uVar8 - 3] != 0) {
							return __this;
						}
						__this.dataLength = iVar3 + -3;
						if (uVar7 < 0x46) break;
						if (pSVar6[uVar8 - 4] != 0) {
							return __this;
						}
						__this.dataLength = iVar3 + -4;
						uVar8 = uVar8 - 3;
						if (uVar8 < 3) {
							return __this;
						}
					}
	label_05796360: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_05796365: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000424")]
	[Address(RVA = "0x5696370", Offset = "0x5695370", VA = "0x5696370")]
	public BigInteger max(BigInteger bi)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$max): clean
		bool bVar1;
		BigInteger __this_00;

		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
		}
		bVar1 = (this > bi);
		if (bVar1) {
			bi = this;
		}
		__this_00 = new BigInteger(bi);
		return __this_00;
	}

	[Token(Token = "0x6000425")]
	[Address(RVA = "0x56963F0", Offset = "0x56953F0", VA = "0x56963F0")]
	public BigInteger min(BigInteger bi)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$min): clean
		bool bVar1;
		BigInteger __this_00;

		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
		}
		bVar1 = (this < bi);
		if (bVar1) {
			bi = this;
		}
		__this_00 = new BigInteger(bi);
		return __this_00;
	}

	[Token(Token = "0x6000426")]
	[Address(RVA = "0x5696470", Offset = "0x5695470", VA = "0x5696470")]
	public BigInteger abs()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$abs): clean
		UInt32[] pSVar1;
		BigInteger pPVar2;

		pSVar1 = this.data;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar1.Length < 0x46) {
			throw new IndexOutOfRangeException();
		}
		if (-1 < (int)pSVar1[0x45]) {
			pPVar2 = new BigInteger(this);
			return pPVar2;
		}
		return pPVar2;
	}

	[Token(Token = "0x6000427")]
	[Address(RVA = "0x5696500", Offset = "0x5695500", VA = "0x5696500", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$ToString): clean
		String pSVar1;

		return pSVar1;
	}

	[Token(Token = "0x6000428")]
	[Address(RVA = "0x5696510", Offset = "0x5695510", VA = "0x5696510")]
	public string ToString(int radix)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$ToString): 7 lines keep C-only constructs
		int iVar1;
		BigInteger outQuotient;
		UInt32[] pSVar2;
		BigInteger outRemainder;
		BigInteger __this_00;
		String pSVar3;
		String pSVar4;
		Il2CppClass klass;
		ArgumentException __this_01;
		MethodInfo pMVar5;
		uint in_register_00000034;
		ulong uVar6;
		ushort local_46;
		uint local_44;
		String local_40;
		ulong local_38;

		pMVar5 = (MethodInfo)CONCAT44(in_register_00000034, radix);
		uVar6 = (ulong)(uint)radix;
		pSVar4 = "";
		local_46 = 0;
		if (0x22 < radix - 2U) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
			__this_01 = (ArgumentException)il2cpp_codegen_object_new(klass);
			pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Radix must be >= 2 and <= 36");
			__this_01 = new ArgumentException(pSVar4);
			pMVar5 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ToString);
			throw (object)__this_01;
		}
		if ((this != null) &&(pSVar2 = this.data, pSVar2 != null)) {
			if ((uint)pSVar2.Length < 0x46) {
	label_057968df: ;
				throw new IndexOutOfRangeException();
			}
			local_40 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
			local_44 = pSVar2[0x45];
			local_38 = uVar6;
			if ((int)local_44 < 0) {
				this = (-this);
			}
			outQuotient.data = null;
			outQuotient = new BigInteger();
			pSVar2 = (UInt32[])new uint[0x46];
			outQuotient.data = pSVar2;
			outQuotient.dataLength = 1;
			outRemainder.data = null;
			outRemainder = new BigInteger();
			pSVar2 = (UInt32[])new uint[0x46];
			outRemainder.data = pSVar2;
			outRemainder.dataLength = 1;
			__this_00 = new BigInteger(local_38 & 0xffffffff);
			if (this != null) {
				iVar1 = this.dataLength;
				if (iVar1 == 1) {
					pSVar2 = this.data;
					if (pSVar2 == null) goto label_057968da;
					if ((int)pSVar2.Length == 0) goto label_057968df;
					if (pSVar2[0] == 0) {
						return "0";
					}
				}
				if (local_40 != null) {
					do {
						iVar1 = this.dataLength;
						if (iVar1 < 2) {
							if (iVar1 != 1) goto label_0579689e;
							pSVar2 = this.data;
							if (pSVar2 == null) goto label_057968da;
							if ((int)pSVar2.Length == 0) goto label_057968df;
							if (pSVar2[0] == 0) goto label_0579689e;
						}
						BigInteger.singleByteDivide(this, __this_00, outQuotient, outRemainder);
						pSVar2 = outRemainder.data;
						if (pSVar2 == null) goto label_057968da;
						if ((int)pSVar2.Length == 0) goto label_057968df;
						if (pSVar2[0] < 10) {
							pSVar3 = (pSVar2.m_Items).ToString();
						}
						else {
							local_46 = local_40.get_Chars(pSVar2[0] - 10);
							pSVar3 = Char.ToString(ref local_46);
						}
						pSVar4 = String.Concat(pSVar3, pSVar4);
						this = outQuotient;
					} while(true);
				}
				do {
					if (iVar1 < 2) {
						if (iVar1 != 1) {
	label_0579689e: ;
							if ((int)local_44 < 0) {
								pSVar4 = String.Concat("-", pSVar4);
							}
							return pSVar4;
						}
						pSVar2 = this.data;
						if (pSVar2 == null) break;
						if ((int)pSVar2.Length == 0) goto label_057968df;
						if (pSVar2[0] == 0) goto label_0579689e;
					}
					BigInteger.singleByteDivide(this, __this_00, outQuotient, outRemainder);
					pSVar2 = outRemainder.data;
					if (pSVar2 == null) break;
					if ((int)pSVar2.Length == 0) goto label_057968df;
					if (9 < pSVar2[0]) break;
					pSVar3 = (pSVar2.m_Items).ToString();
					pSVar4 = String.Concat(pSVar3, pSVar4);
					iVar1 = outQuotient.dataLength;
					this = outQuotient;
				} while(true);
			}
		}
	label_057968da: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000429")]
	[Address(RVA = "0x56969B0", Offset = "0x56959B0", VA = "0x56969B0")]
	public string ToHexString()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$ToHexString): clean
		UInt32[] pSVar1;
		bool bVar2;
		String str0;
		String str1;
		uint uVar3;
		long lVar4;
		ulong uVar5;

		pSVar1 = this.data;
		if (pSVar1 == null) {
	label_05796a8d: ;
			throw new NullReferenceException();
		}
		uVar3 = this.dataLength - 1;
		if ((uint)pSVar1.Length <= uVar3) {
	label_05796a92: ;
			throw new IndexOutOfRangeException();
		}
		str0 = (pSVar1.m_Items + (int)uVar3).ToString("X") ;
		uVar3 = this.dataLength - 2;
		if (-1 < (int)uVar3) {
			lVar4 = (ulong)uVar3 * 4 + 0x20;
			uVar5 = (ulong)uVar3;
			do {
				pSVar1 = this.data;
				if (pSVar1 == null) goto label_05796a8d;
				if ((uint)pSVar1.Length <= uVar5) goto label_05796a92;
				str1 = (((long)pSVar1.m_Items + lVar4 + -0x20)).ToString("X8");
				str0 = String.Concat(str0, str1);
				lVar4 = lVar4 + -4;
				bVar2 = 0 < (long)uVar5;
				uVar5 = uVar5 - 1;
			} while (bVar2);
		}
		return str0;
	}

	[Token(Token = "0x600042A")]
	[Address(RVA = "0x5696AA0", Offset = "0x5695AA0", VA = "0x5696AA0")]
	public BigInteger ModPow(BigInteger exp, BigInteger n)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$ModPow): 24 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		int iVar3;
		uint uVar4;
		BigInteger pPVar5;
		BigInteger pPVar6;
		UInt32[] pSVar7;
		MethodInfo pMVar8;
		BigInteger x;
		MethodInfo pMVar9;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		MethodInfo extraout_RDX_04;
		MethodInfo extraout_RDX_05;
		MethodInfo extraout_RDX_06;
		MethodInfo extraout_RDX_07;
		BigInteger targetAddress;
		ulong uVar10;
		MethodInfo pMVar11;
		uint uVar12;
		uint uVar13;
		bool bVar14;
		BigInteger local_60;

		if ((exp == null) ||(pSVar7 = exp.data, pSVar7 == null)) {
	label_05796eaa: ;
			throw new NullReferenceException();
		}
		if (0x45 < (uint)pSVar7.Length) {
			if ((int)pSVar7[0x45] < 0) {
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
				__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
				message = il2cpp_codegen_get_runtime_metadata(&"Positive exponents only.");
				__this_00 = new ArithmeticException(message);
				pMVar11 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ModPow) ;
				throw (object)__this_00;
			}
			pMVar11 = (MethodInfo)0x1;
			local_60 = new BigInteger(1);
			pSVar7 = this.data;
			if (pSVar7 == null) goto label_05796eaa;
			if (0x45 < (uint)pSVar7.Length) {
				uVar1 = pSVar7[0x45];
				uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				if ((int)uVar1 < 0) {
					if (uVar2 == 0) {
					}
					this = (-this);
					pMVar11 = extraout_RDX_01;
				}
				else {
					pMVar11 = extraout_RDX;
					if (uVar2 == 0) {
						pMVar11 = extraout_RDX_00;
					}
				}
				pMVar9 = (MethodInfo)n;
				pPVar5 = (this % n);
				if ((n == null) ||(pSVar7 = n.data, pSVar7 == null)) goto label_05796eaa;
				if (0x45 < (uint)pSVar7.Length) {
					if ((int)pSVar7[0x45] < 0) {
						n = (-n);
					}
					targetAddress = &pPVar6.fields;
					pPVar6.data = null;
					pPVar6 = new BigInteger();
					pSVar7 = (UInt32[])new uint[0x46];
					pPVar6.data = pSVar7;
					pPVar6.dataLength = 1;
					if (((MethodInfo)n == null) ||(pSVar7 = targetAddress.data, pSVar7 == null)) goto label_05796eaa;
					uVar13 = *(int)&((MethodInfo)n).name * 2;
					if (uVar13 < (uint)pSVar7.Length) {
						pMVar11 = (MethodInfo)(long)(int)uVar13;
						pSVar7[(long)pMVar11] = 1;
						pPVar6.dataLength = uVar13 | 1;
						if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
							pMVar11 = extraout_RDX_02;
						}
						pMVar9 = (MethodInfo)n;
						pPVar6 = (pPVar6 / n);
						iVar3 = exp.bitCount();
						if (0 < exp.dataLength) {
							uVar10 = 0;
							pMVar8 = null;
							pMVar11 = extraout_RDX_03;
							do {
								uVar13 = 1;
								uVar12 = 0;
								do {
									pSVar7 = exp.data;
									if (pSVar7 == null) goto label_05796eaa;
									if ((uint)pSVar7.Length <= uVar10) goto label_05796eaf;
									if ((pSVar7[uVar10] & uVar13) != 0) {
										if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
											pMVar11 = extraout_RDX_04;
										}
										x = (local_60 * pPVar5);
										local_60 = local_60.BarrettReduction(x, n, pPVar6);
										pMVar11 = extraout_RDX_05;
									}
									if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
										pMVar11 = extraout_RDX_06;
									}
									pMVar9 = (MethodInfo)(pPVar5 * pPVar5);
									pPVar5 = pPVar5.BarrettReduction((BigInteger)pMVar9, n, pPVar6);
									if (pPVar5 == null) goto label_05796eaa;
									if (pPVar5.dataLength == 1) {
										pSVar7 = pPVar5.data;
										if (pSVar7 == null) goto label_05796eaa;
										if ((int)pSVar7.Length == 0) goto label_05796eaf;
										if (pSVar7[0] == 1) {
											if (-1 < (int)uVar1) goto label_05796e6a;
											pSVar7 = exp.data;
											goto label_05796e53;
										}
									}
									uVar4 = uVar12 + 1;
									if ((int)pMVar8 + (1 - iVar3) + uVar12 == 0) break;
									uVar13 = uVar13 * 2;
									bVar14 = uVar12 < 0x1f;
									pMVar11 = extraout_RDX_07;
									uVar12 = uVar4;
								} while (bVar14);
								uVar10 = uVar10 + 1;
								pMVar8 = (MethodInfo)(ulong)((int)pMVar8 + uVar4);
								pMVar11 = pMVar8;
							} while ((long)uVar10 < (long)exp.dataLength);
						}
						if ((int)uVar1 < 0) {
							pSVar7 = exp.data;
	label_05796e53: ;
							if (pSVar7 == null) goto label_05796eaa;
							if ((int)pSVar7.Length == 0) goto label_05796eaf;
							if ((pSVar7[0] & 1) != 0) {
								pPVar5 = (-local_60);
								return pPVar5;
							}
						}
	label_05796e6a: ;
						return local_60;
					}
				}
			}
		}
	label_05796eaf: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600042B")]
	[Address(RVA = "0x5696FA0", Offset = "0x5695FA0", VA = "0x5696FA0")]
	private BigInteger BarrettReduction(BigInteger x, BigInteger n, BigInteger constant)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$BarrettReduction): 24 lines keep C-only constructs
		uint uVar1;
		UInt32[] pSVar2;
		uint uVar3;
		il2cpp_array_size_t iVar4;
		int iVar5;
		int iVar6;
		BigInteger pPVar7;
		UInt32[] pSVar8;
		BigInteger pPVar9;
		BigInteger bi2;
		long lVar10;
		int iVar11;
		uint puVar12;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo pMVar13;
		MethodInfo extraout_RDX_01;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		MethodInfo extraout_RDX_04;
		MethodInfo extraout_RDX_05;
		MethodInfo extraout_RDX_06;
		MethodInfo extraout_RDX_07;
		ulong uVar14;
		uint uVar15;
		BigInteger pPVar16;
		long lVar17;
		BigInteger pPVar18;
		ulong uVar19;
		ulong uVar20;
		uint uVar21;
		uint uVar22;
		ulong uVar23;
		bool bVar24;

		if (n == null) goto label_05797641;
		uVar1 = n.dataLength;
		pPVar16 = &pPVar7.fields;
		pPVar7.data = null;
		pPVar7 = new BigInteger();
		pSVar8 = (UInt32[])new uint[0x46];
		pPVar7.data = pSVar8;
		pPVar7.dataLength = 1;
		if (x == null) goto label_05797641;
		uVar22 = uVar1 - 1;
		iVar5 = x.dataLength;
		pMVar13 = extraout_RDX;
		if ((int)uVar22 < iVar5) {
			pSVar8 = x.data;
			if (pSVar8 == null) goto label_05797641;
			pSVar2 = pPVar16.data;
			uVar21 = (uint)pSVar8.Length;
			pMVar13 = (MethodInfo)(ulong)uVar21;
			if (pSVar2 == null) {
				if (uVar22 < uVar21) goto label_05797641;
				goto label_0579763c;
			}
			lVar17 = 0;
			do {
				uVar3 = (uint)lVar17;
				if ((uVar21 <= uVar22 + uVar3) || ((uint)pSVar2.Length <= uVar3)) goto label_0579763c;
				pSVar2[(int)uVar3] = pSVar8[(int)uVar22 + lVar17];
				iVar5 = x.dataLength;
				lVar17 = lVar17 + 1;
			} while ((int)(uVar22 + (int)lVar17) < iVar5);
		}
		iVar11 = 1;
		if (1 < (int)(iVar5 - uVar22)) {
			iVar11 = iVar5 - uVar22;
		}
		pPVar7.dataLength = iVar11;
		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			pMVar13 = extraout_RDX_00;
		}
		pPVar7 = (pPVar7 * constant);
		pPVar16 = &pPVar9.fields;
		pPVar9.data = null;
		pPVar9 = new BigInteger();
		pSVar8 = (UInt32[])new uint[0x46];
		pPVar9.data = pSVar8;
		pPVar9.dataLength = 1;
		if (pPVar7 == null) goto label_05797641;
		uVar22 = uVar1 + 1;
		iVar5 = pPVar7.dataLength;
		if ((int)uVar22 < iVar5) {
			pSVar8 = pPVar7.data;
			if (pSVar8 == null) goto label_05797641;
			pSVar2 = pPVar16.data;
			uVar21 = (uint)pSVar8.Length;
			if (pSVar2 == null) {
				if (uVar22 < uVar21) goto label_05797641;
				goto label_0579763c;
			}
			lVar17 = 0;
			do {
				uVar3 = (uint)lVar17;
				if ((uVar21 <= uVar22 + uVar3) || ((uint)pSVar2.Length <= uVar3)) goto label_0579763c;
				pSVar2[(int)uVar3] = pSVar8[(int)uVar22 + lVar17];
				iVar5 = pPVar7.dataLength;
				lVar17 = lVar17 + 1;
			} while ((int)((int)lVar17 + uVar22) < iVar5);
		}
		iVar6 = 1;
		if (1 < (int)(iVar5 - uVar22)) {
			iVar6 = iVar5 - uVar22;
		}
		pPVar9.dataLength = iVar6;
		pPVar18 = &pPVar7.fields;
		pPVar7.data = null;
		pPVar7 = new BigInteger();
		pSVar8 = (UInt32[])new uint[0x46];
		pPVar7.data = pSVar8;
		pPVar7.dataLength = 1;
		uVar21 = x.dataLength;
		if ((int)uVar22 <= (int)uVar21) {
			uVar21 = uVar22;
		}
		if (0 < (int)uVar21) {
			pSVar8 = x.data;
			if (pSVar8 == null) goto label_05797641;
			pSVar2 = pPVar18.data;
			uVar23 = (ulong)(uint)pSVar8.Length;
			if (pSVar2 == null) {
				if (uVar23 != 0) goto label_05797641;
				goto label_0579763c;
			}
			uVar19 = 0;
			do {
				if ((uVar23 == uVar19) || ((uint)pSVar2.Length <= uVar19)) goto label_0579763c;
				pSVar2[uVar19] = pSVar8[uVar19];
				uVar19 = uVar19 + 1;
			} while (uVar21 != uVar19);
		}
		pPVar7.dataLength = uVar21;
		pPVar18 = &bi2.fields;
		bi2.data = null;
		bi2 = new BigInteger();
		pSVar8 = (UInt32[])new uint[0x46];
		bi2.data = pSVar8;
		bi2.dataLength = 1;
		if (0 < pPVar9.dataLength) {
			pSVar8 = pPVar16.data;
			if (pSVar8 == null) goto label_05797641;
			iVar4 = pSVar8.Length;
			lVar17 = (long)(int)uVar22;
			uVar23 = 0;
			do {
				if (uVar23 == (uint)iVar4) goto label_0579763c;
				if (pSVar8[uVar23] != 0) {
					bVar24 = (long)uVar23 < lVar17;
					uVar19 = uVar23;
					if (n.dataLength < 1) {
						uVar15 = 0;
						if (bVar24) goto label_057974a6;
					}
					else {
						uVar20 = 0;
						if ((long)uVar23 < lVar17) {
							pSVar2 = n.data;
							if (pSVar2 == null) goto label_05797641;
							uVar14 = (ulong)(uint)pSVar2.Length;
							puVar12 = pSVar2.m_Items;
							lVar10 = 1;
							uVar20 = 0;
							do {
								bVar24 = uVar14 == 0;
								uVar14 = uVar14 - 1;
								if (bVar24) goto label_0579763c;
								pSVar2 = pPVar18.data;
								if (pSVar2 == null) goto label_05797641;
								if ((uint)pSVar2.Length <= uVar19) goto label_0579763c;
								uVar20 = (ulong)pSVar2[uVar19] +(ulong)*puVar12 * (ulong)pSVar8[uVar23] + uVar20;
								pSVar2[uVar19] = (uint32_t)uVar20;
								uVar20 = uVar20 >> 0x20;
								uVar19 = uVar19 + 1;
								bVar24 = (long)uVar19 < lVar17;
								if (n.dataLength <= lVar10) break;
								puVar12 = puVar12 + 1;
								lVar10 = lVar10 + 1;
							} while ((long)uVar19 < lVar17);
						}
						uVar15 = (uint32_t)uVar20;
						if (bVar24) {
	label_057974a6: ;
							pSVar2 = pPVar18.data;
							if (pSVar2 == null) goto label_05797641;
							if ((uint)pSVar2.Length <= (uint)uVar19) goto label_0579763c;
							pSVar2[(int)(uint)uVar19] = uVar15;
						}
					}
				}
				uVar23 = uVar23 + 1;
			} while ((long)uVar23 < (long)pPVar9.dataLength);
			if (bi2 == null) goto label_05797641;
		}
		pMVar13 = (MethodInfo)(ulong)uVar22;
		bi2.dataLength = uVar22;
		if (1 < (int)uVar22) {
			pSVar8 = pPVar18.data;
			if (pSVar8 == null) goto label_05797641;
			iVar4 = pSVar8.Length;
			pMVar13 = (MethodInfo)((ulong)uVar22 + 1);
			uVar21 = uVar1;
			do {
				if ((uint)iVar4 <= uVar21) goto label_0579763c;
				if (pSVar8[uVar21] != 0) break;
				bi2.dataLength = uVar21;
				uVar21 = uVar21 - 1;
				pMVar13 = (MethodInfo)&pMVar13[-1].field_0x57;
			} while (2 < (long)pMVar13);
		}
		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			pMVar13 = extraout_RDX_01;
		}
		pPVar7 = (pPVar7 - bi2);
		if ((pPVar7 == null) ||(pSVar8 = pPVar7.data, pSVar8 == null)) {
	label_05797641: ;
			throw new NullReferenceException();
		}
		if ((uint)pSVar8.Length < 0x46) {
	label_0579763c: ;
			throw new IndexOutOfRangeException();
		}
		if ((int)pSVar8[0x45] < 0) {
			pPVar9.data = null;
			pPVar9 = new BigInteger();
			pSVar8 = (UInt32[])new uint[0x46];
			pPVar9.data = pSVar8;
			pPVar9.dataLength = 1;
			pSVar8 = pPVar9.data;
			if (pSVar8 == null) goto label_05797641;
			if ((uint)pSVar8.Length <= uVar22) goto label_0579763c;
			pSVar8[(int)uVar22] = 1;
			pPVar9.dataLength = uVar1 + 2;
			pMVar13 = extraout_RDX_02;
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				pMVar13 = extraout_RDX_03;
			}
			pPVar7 = (pPVar7 + pPVar9);
		}
		do {
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544a4b != false) goto label_0579767a;
	label_0579769b: ;
				Il2CppMethodInitialized_07544a4b = true;
				uVar15 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
			}
			else {
				if (Il2CppMethodInitialized_07544a4b == false) goto label_0579769b;
	label_0579767a: ;
				uVar15 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
			}
			if (uVar15 == 0) {
			}
			if (pPVar7 == null) goto label_05797641;
			bVar24 = pPVar7.Equals((object)n);
			pMVar13 = extraout_RDX_05;
			if (!bVar24) {
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					pMVar13 = extraout_RDX_06;
				}
				bVar24 = (pPVar7 > n);
				pMVar13 = extraout_RDX_07;
				if (!bVar24) {
					return pPVar7;
				}
			}
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				pMVar13 = extraout_RDX_04;
			}
			pPVar7 = (pPVar7 - n);
		} while(true);
	}

	[Token(Token = "0x600042C")]
	[Address(RVA = "0x5697720", Offset = "0x5696720", VA = "0x5697720")]
	public BigInteger gcd(BigInteger bi)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$gcd): clean
		int iVar1;
		UInt32[] pSVar2;
		BigInteger bi2;

		pSVar2 = this.data;
		if (pSVar2 != null) {
			if ((uint)pSVar2.Length < 0x46) {
	label_0579785b: ;
				throw new IndexOutOfRangeException();
			}
			if ((int)pSVar2[0x45] < 0) {
				this = (-this);
			}
			if ((bi != null) &&(pSVar2 = bi.data, pSVar2 != null)) {
				if ((uint)pSVar2.Length < 0x46) goto label_0579785b;
				if ((int)pSVar2[0x45] < 0) {
					bi = (-bi);
				}
				while (true) {
					bi2 = this;
					if (!(bi2 != null)) break;
					iVar1 = bi2.dataLength;
					if (iVar1 < 2) {
						if (iVar1 != 1) {
							return bi;
						}
						pSVar2 = bi2.data;
						if (pSVar2 == null) break;
						if ((int)pSVar2.Length == 0) goto label_0579785b;
						if (pSVar2[0] == 0) {
							return bi;
						}
					}
					if (((typeof(BigInteger))._2).cctor_finished_or_no_cctor == 0) {
					}
					this = (bi % bi2);
					bi = bi2;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600042D")]
	[Address(RVA = "0x5697860", Offset = "0x5696860", VA = "0x5697860")]
	public static BigInteger GenerateRandom(int bits)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$GenerateRandom): clean
		BigInteger __this;
		UInt32[] pSVar1;
		Random __this_00;

		__this.data = null;
		__this = new BigInteger();
		pSVar1 = (UInt32[])new uint[0x46];
		__this.data = pSVar1;
		__this.dataLength = 1;
		__this_00 = new Random();
		__this.genRandomBits(bits, __this_00);
		return __this;
	}

	[Token(Token = "0x600042E")]
	[Address(RVA = "0x5697940", Offset = "0x5696940", VA = "0x5697940")]
	public void genRandomBits(int bits, Random rand)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$genRandomBits): 6 lines keep C-only constructs
		uint puVar1;
		byte pbVar2;
		UInt32[] pSVar3;
		Il2CppClass klass;
		ArithmeticException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		uint uVar4;
		uint uVar5;
		ulong uVar6;
		byte bVar7;
		long lVar8;
		uint uVar9;
		long lVar10;
		long lVar11;
		ulong uVar12;
		bool bVar13;
		double dVar14;

		bVar13 = (bits & 0x1fU) != 0;
		uVar9 = (bits >> 5) + (uint)bVar13;
		if (0x46 < (int)uVar9) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
			__this_00 = (ArithmeticException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Number of required bits > maxLength.");
			__this_00 = new ArithmeticException(message);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_genRandomBits) ;
			throw (object)__this_00;
		}
		if ((int)uVar9 < 1) {
	label_05797a0d: ;
			pSVar3 = this.data;
			if (pSVar3 == null) goto label_05797b19;
			uVar5 = (uint)pSVar3.Length;
			lVar10 = (ulong)bVar13 + (long)(bits >> 5);
			uVar12 = (ulong)(uVar5 - uVar9);
			if (uVar5 < uVar9) {
				uVar12 = 0;
			}
			uVar6 = 0x45U - lVar10;
			if (uVar12 <= 0x45U - lVar10) {
				uVar6 = uVar12;
			}
			lVar11 = lVar10;
			if (7 < uVar6) {
				uVar6 = uVar6 + 1;
				uVar12 = 8;
				if ((uVar6 & 7) != 0) {
					uVar12 = (ulong)((uint)uVar6 & 7);
				}
				lVar11 = lVar10 + (uVar6 - uVar12);
				lVar8 = 0;
				do {
					puVar1 = pSVar3.m_Items + lVar10 + lVar8;
					puVar1[0] = 0;
					puVar1[1] = 0;
					puVar1[2] = 0;
					puVar1[3] = 0;
					puVar1 = pSVar3.m_Items + lVar10 + lVar8 + 4;
					puVar1[0] = 0;
					puVar1[1] = 0;
					puVar1[2] = 0;
					puVar1[3] = 0;
					lVar8 = lVar8 + 8;
				} while (uVar6 - uVar12 != lVar8);
			}
			lVar10 = 0;
			do {
				if (uVar5 <= (uint)((int)lVar10 + (int)lVar11)) goto label_05797b14;
				pSVar3[lVar11 + lVar10] = 0;
				lVar8 = lVar10 + lVar11;
				lVar10 = lVar10 + 1;
			} while (lVar8 != 0x45);
		}
		else {
			if (rand == null) goto label_05797b19;
			uVar12 = 0;
			do {
				pSVar3 = this.data;
				dVar14 = rand.NextDouble();
				if (pSVar3 == null) goto label_05797b19;
				if ((uint)pSVar3.Length <= uVar12) goto label_05797b14;
				dVar14 = dVar14 * 4294967296.0;
				uVar4 = (uint32_t)(long)dVar14;
				if (dVar14 < 0.0) {
					uVar4 = (int)dVar14;
				}
				pSVar3[uVar12] = uVar4;
				uVar12 = uVar12 + 1;
			} while (uVar9 != uVar12);
			if ((int)uVar9 < 0x46) goto label_05797a0d;
		}
		if ((bits & 0x1fU) == 0) {
			pSVar3 = this.data;
			if (pSVar3 == null) goto label_05797b19;
			if ((uint)pSVar3.Length <= uVar9 - 1) goto label_05797b14;
			pbVar2 = (byte)((long)pSVar3.m_Items + (long)(int)(uVar9 - 1) * 4 + 3);
			*pbVar2 = *pbVar2 | 0x80;
		}
		else {
			pSVar3 = this.data;
			if (pSVar3 == null) {
	label_05797b19: ;
				throw new NullReferenceException();
			}
			uVar5 = uVar9 - 1;
			if ((uint)pSVar3.Length <= uVar5) {
	label_05797b14: ;
				throw new IndexOutOfRangeException();
			}
			bVar7 = -(char)bits;
			pSVar3[(int)uVar5] =((1 << ((char)bits - 1U & 0x1f) | pSVar3[(int)uVar5]) << (bVar7 & 0x1f)) >> (bVar7 & 0x1f);
		}
		this.dataLength = uVar9;
		return;
	}

	[Token(Token = "0x600042F")]
	[Address(RVA = "0x5696F00", Offset = "0x5695F00", VA = "0x5696F00")]
	public int bitCount()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$bitCount): 1 lines keep C-only constructs
		ulong uVar1;
		UInt32[] pSVar2;
		bool bVar3;
		il2cpp_array_size_t iVar4;
		uint uVar5;
		ulong uVar6;
		int iVar7;
		int iVar8;
		uint uVar9;

		uVar5 = this.dataLength;
		uVar6 = (ulong)uVar5;
		pSVar2 = this.data;
		if ((int)uVar5 < 2) {
			if (pSVar2 != null) {
	label_05796f43: ;
				uVar5 = (int)uVar6 - 1;
				if ((uint)pSVar2.Length <= uVar5) {
	label_05796f89: ;
					throw new IndexOutOfRangeException();
				}
				iVar8 = 0x20;
				if (-1 < (int)pSVar2[(int)uVar5]) {
					uVar9 = 0x80000000;
					iVar7 = iVar8;
					do {
						iVar8 = iVar7 + -1;
						if (iVar7 == 1) break;
						uVar9 = uVar9 >> 1;
						iVar7 = iVar8;
					} while ((uVar9 & pSVar2[(int)uVar5]) == 0);
				}
				return uVar5 * 0x20 + iVar8;
			}
		}
		else if (pSVar2 != null) {
			iVar4 = pSVar2.Length;
			do {
				uVar1 = uVar6 - 1;
				if ((uint)iVar4 <= (uint)uVar1) goto label_05796f89;
				if (pSVar2[uVar1 & 0xffffffff] != 0) goto label_05796f43;
				this.dataLength = (uint)uVar1;
				bVar3 = 2 < (long)uVar6;
				uVar6 = uVar1;
			} while (bVar3);
			uVar6 = 1;
			goto label_05796f43;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000430")]
	[Address(RVA = "0x5697B70", Offset = "0x5696B70", VA = "0x5697B70")]
	public bool FermatLittleTest(int confidence)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$FermatLittleTest): 3 lines keep C-only constructs
		uint uVar1;
		int iVar2;
		bool bVar3;
		int iVar4;
		BigInteger __this_00;
		UInt32[] pSVar5;
		BigInteger pPVar6;
		Random __this_01;
		BigInteger pPVar7;
		MethodInfo pMVar8;
		BigInteger targetAddress;
		uint in_register_00000034;
		int iVar9;
		double dVar10;

		pMVar8 = (MethodInfo)CONCAT44(in_register_00000034, confidence);
		pSVar5 = this.data;
		if (pSVar5 == null) goto label_05797e42;
		if (0x45 < (uint)pSVar5.Length) {
			if ((int)pSVar5[0x45] < 0) {
				this = (-this);
				if (this == null) goto label_05797e42;
			}
			pSVar5 = this.data;
			if (this.dataLength == 1) {
				if (pSVar5 == null) goto label_05797e42;
				if ((int)pSVar5.Length == 0) goto label_05797e47;
				uVar1 = pSVar5[0];
				if (uVar1 < 4) {
					return (0xcU >> (uVar1 & 0xf) & 1) != 0;
				}
			}
			else if (pSVar5 == null) goto label_05797e42;
			if ((int)pSVar5.Length != 0) {
				if ((pSVar5[0] & 1) == 0) {
	label_05797c4b: ;
				}
				else {
					iVar4 = this.bitCount();
					targetAddress = &__this_00.fields;
					__this_00.data = null;
					__this_00 = new BigInteger();
					pSVar5 = (UInt32[])new uint[0x46];
					__this_00.data = pSVar5;
					__this_00.dataLength = 1;
					pPVar6 = new BigInteger(1);
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar6 = (this - pPVar6);
					__this_01 = new Random();
					if (0 < confidence) {
						if (__this_01 == null) {
	label_05797e42: ;
							throw new NullReferenceException();
						}
						iVar9 = 0;
	label_05797d70: ;
						do {
							do {
								dVar10 = __this_01.NextDouble();
							} while ((int)(dVar10 * (double)iVar4) < 2);
							__this_00.genRandomBits((int)(dVar10 * (double)iVar4), __this_01);
							iVar2 = __this_00.dataLength;
							if (iVar2 < 2) {
								if (iVar2 != 1) goto label_05797d70;
								pSVar5 = targetAddress.data;
								if (pSVar5 == null) goto label_05797e42;
								if ((int)pSVar5.Length == 0) goto label_05797e47;
								if (pSVar5[0] == 1) goto label_05797d70;
							}
							pPVar7 = __this_00.gcd(this);
							if (pPVar7 == null) goto label_05797e42;
							if (pPVar7.dataLength == 1) {
								pSVar5 = pPVar7.data;
								if (pSVar5 == null) goto label_05797e42;
								if ((int)pSVar5.Length == 0) goto label_05797e47;
								if (pSVar5[0] != 1) goto label_05797c4b;
							}
							pPVar7 = __this_00.ModPow(pPVar6, this);
							if (pPVar7 == null) goto label_05797e42;
							iVar2 = pPVar7.dataLength;
							if (1 < iVar2) goto label_05797c4b;
							if (iVar2 == 1) {
								pSVar5 = pPVar7.data;
								if (pSVar5 == null) goto label_05797e42;
								if ((int)pSVar5.Length == 0) goto label_05797e47;
								if (pSVar5[0] != 1) goto label_05797c4b;
							}
							iVar9 = iVar9 + 1;
						} while (iVar9 != confidence);
					}
				}
				return bVar3;
			}
		}
	label_05797e47: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000431")]
	[Address(RVA = "0x5697E50", Offset = "0x5696E50", VA = "0x5697E50")]
	public bool RabinMillerTest(int confidence)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$RabinMillerTest): 17 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		int iVar4;
		bool bVar5;
		int iVar6;
		BigInteger pPVar7;
		BigInteger exp;
		BigInteger __this_00;
		UInt32[] pSVar8;
		Random __this_01;
		BigInteger pPVar9;
		UInt32[] in_RCX;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		MethodInfo pMVar10;
		MethodInfo extraout_RDX_04;
		int iVar12;
		uint uVar13;
		uint in_register_00000034;
		uint uVar14;
		MethodInfo pMVar15;
		BigInteger targetAddress;
		bool bVar16;
		double dVar17;

		pMVar10 = (MethodInfo)CONCAT44(in_register_00000034, confidence);
		pSVar8 = this.data;
		if (pSVar8 == null) goto label_05798539;
		if (0x45 < (uint)pSVar8.Length) {
			if ((int)pSVar8[0x45] < 0) {
				this = (-this);
				if (this == null) goto label_05798539;
			}
			pSVar8 = this.data;
			if (this.dataLength == 1) {
				if (pSVar8 == null) goto label_05798539;
				if ((int)pSVar8.Length == 0) goto label_0579853e;
				uVar14 = pSVar8[0];
				in_RCX = (UInt32[])(ulong)uVar14;
				if (uVar14 < 4) {
					return (0xcU >> (uVar14 & 0xf) & 1) != 0;
				}
			}
			else if (pSVar8 == null) goto label_05798539;
			if ((int)pSVar8.Length != 0) {
				if ((pSVar8[0] & 1) == 0) {
	label_05797f2b: ;
					bVar16 = false;
				}
				else {
					pPVar7 = new BigInteger(1);
					pMVar10 = extraout_RDX;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pMVar10 = extraout_RDX_00;
					}
					pPVar7 = (this - pPVar7);
					if (pPVar7 == null) {
	label_05798539: ;
						throw new NullReferenceException();
					}
					uVar14 = pPVar7.dataLength;
					if ((int)uVar14 < 1) {
						pMVar15 = null;
						uVar3 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
						pMVar10 = extraout_RDX_01;
					}
					else {
						in_RCX = pPVar7.data;
						if (in_RCX == null) goto label_05798539;
						uVar1 = (uint)in_RCX.Length;
						pMVar10 = (MethodInfo)(ulong)uVar1;
						uVar13 = 0;
						pMVar15 = null;
						do {
							if (uVar1 <= uVar13) goto label_0579853e;
							uVar2 = in_RCX[(int)uVar13];
							if ((uVar2 & 1) == 0) {
								iVar12 = (int)pMVar15;
								if ((uVar2 & 2) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 1);
									goto label_05798200;
								}
								if ((uVar2 & 4) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 2);
									goto label_05798200;
								}
								if ((uVar2 & 8) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 3);
									goto label_05798200;
								}
								if ((uVar2 & 0x10) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 4);
									goto label_05798200;
								}
								if ((uVar2 & 0x20) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 5);
									goto label_05798200;
								}
								if ((uVar2 & 0x40) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 6);
									goto label_05798200;
								}
								if ((uVar2 & 0x80) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 7);
									goto label_05798200;
								}
								if ((uVar2 & 0x100) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 8);
									goto label_05798200;
								}
								if ((uVar2 & 0x200) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 9);
									goto label_05798200;
								}
								if ((uVar2 & 0x400) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 10);
									goto label_05798200;
								}
								if ((uVar2 & 0x800) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0xb);
									goto label_05798200;
								}
								if ((uVar2 & 0x1000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0xc);
									goto label_05798200;
								}
								if ((uVar2 & 0x2000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0xd);
									goto label_05798200;
								}
								if ((uVar2 & 0x4000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0xe);
									goto label_05798200;
								}
								if ((uVar2 & 0x8000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0xf);
									goto label_05798200;
								}
								if ((uVar2 & 0x10000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x10);
									goto label_05798200;
								}
								if ((uVar2 & 0x20000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x11);
									goto label_05798200;
								}
								if ((uVar2 & 0x40000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x12);
									goto label_05798200;
								}
								if ((uVar2 & 0x80000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x13);
									goto label_05798200;
								}
								if ((uVar2 & 0x100000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x14);
									goto label_05798200;
								}
								if ((uVar2 & 0x200000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x15);
									goto label_05798200;
								}
								if ((uVar2 & 0x400000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x16);
									goto label_05798200;
								}
								if ((uVar2 & 0x800000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x17);
									goto label_05798200;
								}
								if ((uVar2 & 0x1000000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x18);
									goto label_05798200;
								}
								if ((uVar2 & 0x2000000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x19);
									goto label_05798200;
								}
								if ((uVar2 & 0x4000000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x1a);
									goto label_05798200;
								}
								if ((uVar2 & 0x8000000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x1b);
									goto label_05798200;
								}
								if ((uVar2 & 0x10000000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x1c);
									goto label_05798200;
								}
								if ((uVar2 & 0x20000000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x1d);
									goto label_05798200;
								}
								if ((uVar2 & 0x40000000) != 0) {
									pMVar15 = (MethodInfo)(ulong)(iVar12 + 0x1e);
									goto label_05798200;
								}
								if (-1 >= (int)uVar2) {
									uVar13 = uVar14;
								}
								pMVar15 = (MethodInfo)(ulong)(iVar12 + (uint)(-1 < (int)uVar2) + 0x1f);
							}
							else {
	label_05798200: ;
								uVar13 = uVar14;
							}
							uVar13 = uVar13 + 1;
						} while ((int)uVar13 < (int)uVar14);
						uVar3 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					}
					if (uVar3 == 0) {
						pMVar10 = extraout_RDX_04;
					}
					exp = BigInteger.op_RightShift(pPVar7, (int32_t)pMVar15);
					iVar6 = this.bitCount();
					targetAddress = &__this_00.fields;
					__this_00.data = null;
					__this_00 = new BigInteger();
					pSVar8 = (UInt32[])new uint[0x46];
					__this_00.data = pSVar8;
					__this_00.dataLength = 1;
					__this_01 = new Random();
					bVar16 = true;
					if (0 < confidence) {
						if (__this_01 == null) goto label_05798539;
						iVar12 = 0;
	label_05798320: ;
						do {
							do {
								dVar17 = __this_01.NextDouble();
							} while ((int)(dVar17 * (double)iVar6) < 2);
							__this_00.genRandomBits((int)(dVar17 * (double)iVar6), __this_01);
							iVar4 = __this_00.dataLength;
							if (iVar4 < 2) {
								if (iVar4 != 1) goto label_05798320;
								pSVar8 = targetAddress.data;
								if (pSVar8 == null) goto label_05798539;
								if ((int)pSVar8.Length == 0) goto label_0579853e;
								if (pSVar8[0] == 1) goto label_05798320;
							}
							pPVar9 = __this_00.gcd(this);
							if (pPVar9 == null) goto label_05798539;
							if (pPVar9.dataLength == 1) {
								pSVar8 = pPVar9.data;
								if (pSVar8 == null) goto label_05798539;
								if ((int)pSVar8.Length == 0) goto label_0579853e;
								if (pSVar8[0] != 1) goto label_05797f2b;
							}
							pPVar9 = __this_00.ModPow(exp, this) ;
							if (pPVar9 == null) goto label_05798539;
							bVar16 = false;
							if (pPVar9.dataLength == 1) {
								pSVar8 = pPVar9.data;
								if (pSVar8 == null) goto label_05798539;
								if ((int)pSVar8.Length == 0) goto label_0579853e;
								bVar16 = pSVar8[0] == 1;
							}
							if ((!bVar16) && (0 < (int32_t)pMVar15)) {
								pMVar10 = pMVar15;
								do {
									if (pPVar9 == null) goto label_05798539;
									bVar5 = pPVar9.Equals((object)pPVar7);
									if (bVar5) goto label_05798303;
									if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
									}
									pPVar9 = (pPVar9 * pPVar9);
									pPVar9 = (pPVar9 % this);
									uVar14 = (int)pMVar10 - 1;
									pMVar10 = (MethodInfo)(ulong)uVar14;
								} while (uVar14 != 0);
							}
							if (!bVar16) goto label_05797f2b;
	label_05798303: ;
							iVar12 = iVar12 + 1;
						} while (iVar12 != confidence);
						bVar16 = true;
					}
				}
				return bVar16;
			}
		}
	label_0579853e: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000432")]
	[Address(RVA = "0x5698550", Offset = "0x5697550", VA = "0x5698550")]
	public bool SolovayStrassenTest(int confidence)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$SolovayStrassenTest): 3 lines keep C-only constructs
		uint uVar1;
		int iVar2;
		bool bVar3;
		int iVar4;
		int iVar5;
		BigInteger __this_00;
		UInt32[] pSVar6;
		BigInteger pPVar7;
		BigInteger exp;
		Random __this_01;
		BigInteger pPVar8;
		BigInteger __this_02;
		MethodInfo pMVar9;
		int iVar10;
		uint in_register_00000034;
		BigInteger targetAddress;
		double dVar11;

		pMVar9 = (MethodInfo)CONCAT44(in_register_00000034, confidence);
		pSVar6 = this.data;
		if (pSVar6 == null) goto label_05798965;
		if (0x45 < (uint)pSVar6.Length) {
			if ((int)pSVar6[0x45] < 0) {
				this = (-this);
				if (this == null) goto label_05798965;
			}
			pSVar6 = this.data;
			if (this.dataLength == 1) {
				if (pSVar6 == null) goto label_05798965;
				if ((int)pSVar6.Length == 0) goto label_0579896a;
				uVar1 = pSVar6[0];
				if (uVar1 < 4) {
					return (0xcU >> (uVar1 & 0xf) & 1) != 0;
				}
			}
			else if (pSVar6 == null) goto label_05798965;
			if ((int)pSVar6.Length != 0) {
				if ((pSVar6[0] & 1) == 0) {
	label_0579862b: ;
					bVar3 = false;
				}
				else {
					iVar4 = this.bitCount();
					targetAddress = &__this_00.fields;
					__this_00.data = null;
					__this_00 = new BigInteger();
					pSVar6 = (UInt32[])new uint[0x46];
					__this_00.data = pSVar6;
					__this_00.dataLength = 1;
					pPVar7 = new BigInteger(1);
					pPVar7 = (this - pPVar7);
					exp = BigInteger.op_RightShift(pPVar7, 1);
					__this_01 = new Random();
					bVar3 = true;
					if (0 < confidence) {
						if (__this_01 == null) {
	label_05798965: ;
							throw new NullReferenceException();
						}
						iVar10 = 0;
	label_05798770: ;
						do {
							do {
								dVar11 = __this_01.NextDouble();
							} while ((int)(dVar11 * (double)iVar4) < 2);
							__this_00.genRandomBits((int)(dVar11 * (double)iVar4), __this_01);
							iVar2 = __this_00.dataLength;
							if (iVar2 < 2) {
								if (iVar2 != 1) goto label_05798770;
								pSVar6 = targetAddress.data;
								if (pSVar6 == null) goto label_05798965;
								if ((int)pSVar6.Length == 0) goto label_0579896a;
								if (pSVar6[0] == 1) goto label_05798770;
							}
							pPVar8 = __this_00.gcd(this);
							if (pPVar8 == null) goto label_05798965;
							if (pPVar8.dataLength == 1) {
								pSVar6 = pPVar8.data;
								if (pSVar6 == null) goto label_05798965;
								if ((int)pSVar6.Length == 0) goto label_0579896a;
								if (pSVar6[0] != 1) goto label_0579862b;
							}
							pPVar8 = __this_00.ModPow(exp, this);
							if (pPVar8 == null) goto label_05798965;
							bVar3 = pPVar8.Equals((object)pPVar7);
							if (bVar3) {
								pPVar8 = new BigInteger(-1);
							}
							if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
							}
							iVar5 = BigInteger.Jacobi(__this_00, this);
							__this_02 = new BigInteger((long)iVar5);
							if (pPVar8 == null) goto label_05798965;
							bVar3 = pPVar8.Equals((object)__this_02);
							if (!bVar3) goto label_0579862b;
							iVar10 = iVar10 + 1;
						} while (iVar10 != confidence);
						bVar3 = true;
					}
				}
				return bVar3;
			}
		}
	label_0579896a: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000433")]
	[Address(RVA = "0x56990F0", Offset = "0x56980F0", VA = "0x56990F0")]
	public bool LucasStrongTest()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$LucasStrongTest): 4 lines keep C-only constructs
		UInt32[] pSVar1;
		bool bVar2;
		BigInteger* __this_00;

		__this_00 = &this.klass;
		if (g_data_07544a60 == false) {
			__this_00 = &typeof(BigInteger);
			g_data_07544a60 = true;
		}
		pSVar1 = this.data;
		if (pSVar1 == null) goto label_057991a3;
		if (0x45 < (uint)pSVar1.Length) {
			if ((int)pSVar1[0x45] < 0) {
				__this_00 = &this.klass;
				this = (-this);
				if (this == null) goto label_057991a3;
			}
			pSVar1 = this.data;
			if (this.dataLength == 1) {
				if (pSVar1 == null) {
	label_057991a3: ;
					throw new NullReferenceException();
				}
				if ((int)pSVar1.Length == 0) goto label_057991a8;
				if (pSVar1[0] < 4) {
					return (0xcU >> (pSVar1[0] & 0xf) & 1) != 0;
				}
			}
			else if (pSVar1 == null) goto label_057991a3;
			if ((int)pSVar1.Length != 0) {
				if ((pSVar1[0] & 1) == 0) {
					return false;
				}
				return bVar2;
			}
		}
	label_057991a8: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000434")]
	[Address(RVA = "0x56991B0", Offset = "0x56981B0", VA = "0x56991B0")]
	private bool LucasStrongTestHelper(BigInteger thisVal)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$LucasStrongTestHelper): 31 lines keep C-only constructs
		BigInteger* targetAddress;
		uint uVar1;
		uint uVar2;
		bool bVar3;
		int iVar4;
		uint uVar5;
		long lVar6;
		BigInteger pPVar7;
		BigInteger pPVar8;
		UInt32[] pSVar9;
		MethodInfo pMVar10;
		BigInteger pPVar11;
		BigInteger[] pPVar12;
		object pIVar13;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_10;
		MethodInfo extraout_RDX_11;
		MethodInfo extraout_RDX_12;
		MethodInfo extraout_RDX_13;
		int iVar15;
		BigInteger targetAddress_00;
		uint uVar16;
		long lVar17;
		long lVar18;
		BigInteger* ppPVar19;
		long lVar20;
		bool bVar21;

		lVar18 = -1;
		lVar17 = 5;
		lVar20 = 0x14;
		do {
			pPVar7 = new BigInteger(lVar17);
			pMVar10 = (MethodInfo)thisVal;
			iVar4 = BigInteger.Jacobi(pPVar7, thisVal);
			if (iVar4 == 0) {
				lVar6 = -lVar17;
				if (-lVar17 < 0) {
					lVar6 = lVar17;
				}
				pPVar7 = new BigInteger(lVar6);
				pMVar10 = (MethodInfo)thisVal;
				bVar21 = (pPVar7 < thisVal);
				if (bVar21) {
					return false;
				}
			}
			else if (iVar4 == -1) {
				pPVar7 = new BigInteger(1);
				pPVar7 = (thisVal + pPVar7);
				if (pPVar7 == null) goto label_05799df9;
				uVar5 = pPVar7.dataLength;
				if ((int)uVar5 < 1) {
					iVar4 = 0;
					pMVar10 = extraout_RDX_01;
					goto label_057996e0;
				}
				pSVar9 = pPVar7.data;
				if (pSVar9 == null) goto label_05799df9;
				uVar1 = (uint)pSVar9.Length;
				pMVar10 = (MethodInfo)(ulong)uVar1;
				uVar16 = 0;
				iVar4 = 0;
				break;
			}
			bVar21 = lVar20 == 0;
			lVar20 = lVar20 + -1;
			if (bVar21) {
				if (thisVal == null) goto label_05799df9;
				pPVar7 = thisVal.sqrt();
				pMVar10 = extraout_RDX;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					pMVar10 = extraout_RDX_00;
				}
				pPVar7 = (pPVar7 * pPVar7);
				if (pPVar7 == null) goto label_05799df9;
				bVar21 = pPVar7.Equals((object)thisVal);
				if (bVar21) {
					return false;
				}
			}
			lVar6 = -lVar17;
			if (-lVar17 < 0) {
				lVar6 = lVar17;
			}
			lVar17 = (lVar6 + 2) * lVar18;
			lVar18 = -lVar18;
		} while(true);
	label_05799480: ;
		do {
			if (uVar1 <= uVar16) goto label_05799df4;
			uVar2 = pSVar9[(int)uVar16];
			if ((uVar2 & 1) != 0) {
	label_05799660: ;
				uVar16 = uVar5 + 1;
				if ((int)uVar5 <= (int)uVar16) break;
				goto label_05799480;
			}
			if ((uVar2 & 2) != 0) {
				iVar4 = iVar4 + 1;
				goto label_05799660;
			}
			if ((uVar2 & 4) != 0) {
				iVar4 = iVar4 + 2;
				goto label_05799660;
			}
			if ((uVar2 & 8) != 0) {
				iVar4 = iVar4 + 3;
				goto label_05799660;
			}
			if ((uVar2 & 0x10) != 0) {
				iVar4 = iVar4 + 4;
				goto label_05799660;
			}
			if ((uVar2 & 0x20) != 0) {
				iVar4 = iVar4 + 5;
				goto label_05799660;
			}
			if ((uVar2 & 0x40) != 0) {
				iVar4 = iVar4 + 6;
				goto label_05799660;
			}
			if ((uVar2 & 0x80) != 0) {
				iVar4 = iVar4 + 7;
				goto label_05799660;
			}
			if ((uVar2 & 0x100) != 0) {
				iVar4 = iVar4 + 8;
				goto label_05799660;
			}
			if ((uVar2 & 0x200) != 0) {
				iVar4 = iVar4 + 9;
				goto label_05799660;
			}
			if ((uVar2 & 0x400) != 0) {
				iVar4 = iVar4 + 10;
				goto label_05799660;
			}
			if ((uVar2 & 0x800) != 0) {
				iVar4 = iVar4 + 0xb;
				goto label_05799660;
			}
			if ((uVar2 & 0x1000) != 0) {
				iVar4 = iVar4 + 0xc;
				goto label_05799660;
			}
			if ((uVar2 & 0x2000) != 0) {
				iVar4 = iVar4 + 0xd;
				goto label_05799660;
			}
			if ((uVar2 & 0x4000) != 0) {
				iVar4 = iVar4 + 0xe;
				goto label_05799660;
			}
			if ((uVar2 & 0x8000) != 0) {
				iVar4 = iVar4 + 0xf;
				goto label_05799660;
			}
			if ((uVar2 & 0x10000) != 0) {
				iVar4 = iVar4 + 0x10;
				goto label_05799660;
			}
			if ((uVar2 & 0x20000) == 0) {
				if ((uVar2 & 0x40000) != 0) {
					iVar4 = iVar4 + 0x12;
					goto label_057996b2;
				}
				if ((uVar2 & 0x80000) != 0) {
					iVar4 = iVar4 + 0x13;
					goto label_057996b2;
				}
				if ((uVar2 & 0x100000) != 0) {
					iVar4 = iVar4 + 0x14;
					goto label_057996b2;
				}
				if ((uVar2 & 0x200000) != 0) {
					iVar4 = iVar4 + 0x15;
					goto label_057996b2;
				}
				if ((uVar2 & 0x400000) != 0) {
					iVar4 = iVar4 + 0x16;
					goto label_057996b2;
				}
				if ((uVar2 & 0x800000) != 0) {
					iVar4 = iVar4 + 0x17;
					goto label_057996b2;
				}
				if ((uVar2 & 0x1000000) != 0) {
					iVar4 = iVar4 + 0x18;
					goto label_057996b2;
				}
				if ((uVar2 & 0x2000000) != 0) {
					iVar4 = iVar4 + 0x19;
					goto label_057996b2;
				}
				if ((uVar2 & 0x4000000) != 0) {
					iVar4 = iVar4 + 0x1a;
					goto label_057996b2;
				}
				if ((uVar2 & 0x8000000) != 0) {
					iVar4 = iVar4 + 0x1b;
					goto label_057996b2;
				}
				if ((uVar2 & 0x10000000) != 0) {
					iVar4 = iVar4 + 0x1c;
					goto label_057996b2;
				}
				if ((uVar2 & 0x20000000) != 0) {
					iVar4 = iVar4 + 0x1d;
					goto label_057996b2;
				}
				if ((uVar2 & 0x40000000) != 0) {
					iVar4 = iVar4 + 0x1e;
					goto label_057996b2;
				}
				if (-1 >= (int)uVar2) {
					uVar16 = uVar5;
				}
				iVar4 = iVar4 + (uint)(-1 < (int)uVar2) + 0x1f;
			}
			else {
				iVar4 = iVar4 + 0x11;
	label_057996b2: ;
				uVar16 = uVar5;
			}
			uVar16 = uVar16 + 1;
		} while ((int)uVar16 < (int)uVar5);
	label_057996e0: ;
		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			pMVar10 = extraout_RDX_02;
		}
		pPVar7 = BigInteger.op_RightShift(pPVar7, iVar4);
		targetAddress_00 = &pPVar8.fields;
		pPVar8.data = null;
		pPVar8 = new BigInteger();
		pSVar9 = (UInt32[])new uint[0x46];
		pPVar8.data = pSVar9;
		pPVar8.dataLength = 1;
		if ((thisVal == null) ||(pSVar9 = targetAddress_00.data, pSVar9 == null)) goto label_05799df9;
		uVar5 = thisVal.dataLength * 2;
		if ((uint)pSVar9.Length <= uVar5) goto label_05799df4;
		pSVar9[(int)uVar5] = 1;
		pPVar8.dataLength = uVar5 | 1;
		pMVar10 = (MethodInfo)(pPVar8 / thisVal) ;
		lVar17 = 1 - lVar17 >> 2;
		pPVar8 = new BigInteger(1);
		pPVar11 = new BigInteger(lVar17);
		pPVar12 = BigInteger.LucasSequenceHelper(pPVar8, pPVar11, pPVar7, thisVal, (BigInteger)pMVar10, 0);
		if (pPVar12 == null) goto label_05799df9;
		uVar5 = (uint)pPVar12.Length;
		if (uVar5 == 0) goto label_05799df4;
		pPVar7 = pPVar12[0];
		if (pPVar7 == null) goto label_05799df9;
		if (pPVar7.dataLength == 1) {
			pSVar9 = pPVar7.data;
			if (pSVar9 == null) goto label_05799df9;
			if ((int)pSVar9.Length == 0) goto label_05799df4;
			if (pSVar9[0] != 0) goto label_057998ad;
	label_057998f3: ;
			bVar21 = true;
		}
		else {
	label_057998ad: ;
			if (uVar5 < 2) goto label_05799df4;
			pPVar7 = pPVar12[1];
			if (pPVar7 == null) goto label_05799df9;
			if (pPVar7.dataLength == 1) {
				pSVar9 = pPVar7.data;
				if (pSVar9 == null) goto label_05799df9;
				if ((int)pSVar9.Length == 0) goto label_05799df4;
				if (pSVar9[0] == 0) goto label_057998f3;
			}
			bVar21 = false;
		}
		if (1 < iVar4) {
			ppPVar19 = pPVar12.m_Items + 1;
			targetAddress = pPVar12.m_Items + 2;
			iVar15 = iVar4 + -1;
			do {
				uVar5 = (uint)pPVar12.Length;
				if (!bVar21) {
					if ((pPVar12.Length & 0xfffffffe) == 0) goto label_05799df4;
					pPVar7 = *ppPVar19;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar8 = (pPVar7 * pPVar7);
					pPVar7 = pPVar7.BarrettReduction(pPVar8, thisVal, (BigInteger)pMVar10);
					if ((pPVar7 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pPVar7, (((pPVar12.obj).klass)._1).element_class), pIVar13 == null)) goto label_05799dfe;
					if ((pPVar12.Length & 0xfffffffe) == 0) goto label_05799df4;
					pPVar12[1] = pPVar7;
					uVar5 = (uint)pPVar12.Length;
					if ((uVar5 < 2) || (uVar5 == 2)) goto label_05799df4;
					pPVar7 = *ppPVar19;
					pPVar8 = *targetAddress;
					pPVar11 = new BigInteger(pPVar8);
					if (pPVar11 == null) goto label_05799df9;
					pSVar9 = pPVar11.data;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					}
					iVar4 = BigInteger.shiftLeft(pSVar9, 1);
					pPVar11.dataLength = iVar4;
					pPVar7 = (pPVar7 - pPVar11);
					pPVar7 = (pPVar7 % thisVal);
					if ((pPVar7 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pPVar7, (((pPVar12.obj).klass)._1).element_class), pIVar13 == null)) goto label_05799dfe;
					if ((pPVar12.Length & 0xfffffffe) == 0) goto label_05799df4;
					pPVar12[1] = pPVar7;
					uVar5 = (uint)pPVar12.Length;
					if ((pPVar12.Length & 0xfffffffe) == 0) goto label_05799df4;
					pPVar7 = *ppPVar19;
					if (pPVar7 == null) goto label_05799df9;
					if (pPVar7.dataLength == 1) {
						pSVar9 = pPVar7.data;
						if (pSVar9 == null) goto label_05799df9;
						if ((int)pSVar9.Length == 0) goto label_05799df4;
						if (pSVar9[0] == 0) {
							bVar21 = true;
						}
					}
				}
				if (uVar5 < 3) goto label_05799df4;
				pPVar7 = *targetAddress;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				}
				pPVar8 = (pPVar7 * pPVar7);
				pPVar7 = pPVar7.BarrettReduction(pPVar8, thisVal, (BigInteger)pMVar10) ;
				if ((pPVar7 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pPVar7, (((pPVar12.obj).klass)._1).element_class) , pIVar13 == null)) goto label_05799dfe;
				if ((uint)pPVar12.Length < 3) goto label_05799df4;
				*targetAddress = pPVar7;
				iVar15 = iVar15 + -1;
			} while (iVar15 != 0);
		}
		if (bVar21 == false) {
			return false;
		}
		pPVar7 = new BigInteger(lVar17);
		pPVar7 = thisVal.gcd(pPVar7);
		if (pPVar7 != null) {
			if (pPVar7.dataLength != 1) {
				return true;
			}
			pSVar9 = pPVar7.data;
			if (pSVar9 != null) {
				if ((int)pSVar9.Length != 0) {
					if (pSVar9[0] != 1) {
						return true;
					}
					if (2 < (uint)pPVar12.Length) {
						pPVar7 = pPVar12[2];
						if ((pPVar7 == null) ||(pSVar9 = pPVar7.data, pSVar9 == null)) goto label_05799df9;
						if (0x45 < (uint)pSVar9.Length) {
							ppPVar19 = pPVar12.m_Items + 2;
							if ((int)pSVar9[0x45] < 0) {
								pMVar10 = extraout_RDX_10;
								if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
									pMVar10 = extraout_RDX_11;
								}
								pPVar7 = (pPVar7 + thisVal);
								if ((pPVar7 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pPVar7, (((pPVar12.obj).klass)._1).element_class), pIVar13 == null)) {
	label_05799dfe: ;
									pIVar13 = new ArrayTypeMismatchException();
									throw pIVar13;
								}
								if ((uint)pPVar12.Length < 3) goto label_05799df4;
								*ppPVar19 = pPVar7;
							}
							pPVar7 = il2cpp_codegen_object_new(typeof(BigInteger)) ;
							pPVar7 = new BigInteger(lVar17);
							iVar4 = BigInteger.Jacobi(pPVar7, thisVal);
							pPVar7 = il2cpp_codegen_object_new(typeof(BigInteger)) ;
							pPVar7 = new BigInteger(iVar4 * lVar17);
							pPVar7 = (pPVar7 % thisVal);
							if ((pPVar7 == null) ||(pSVar9 = pPVar7.data, pSVar9 == null)) goto label_05799df9;
							if (0x45 < (uint)pSVar9.Length) {
								if ((int)pSVar9[0x45] < 0) {
									pMVar10 = extraout_RDX_12;
									if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
										pMVar10 = extraout_RDX_13;
									}
									pPVar7 = (pPVar7 + thisVal);
								}
								if (2 < (uint)pPVar12.Length) {
									pPVar8 = *ppPVar19;
									if (pPVar8 != null) {
										bVar3 = pPVar8.Equals((object)pPVar7);
										return (bool)(bVar21 & bVar3);
									}
									goto label_05799df9;
								}
							}
						}
					}
				}
	label_05799df4: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_05799df9: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000435")]
	[Address(RVA = "0x569AC60", Offset = "0x5699C60", VA = "0x569AC60")]
	public bool isProbablePrime(int confidence)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$isProbablePrime): 2 lines keep C-only constructs
		int iVar1;
		uint uVar2;
		UInt32[] pSVar3;
		bool bVar4;
		Int32[] pSVar5;
		BigInteger pPVar6;
		MethodInfo pMVar7;
		uint in_register_00000034;
		ulong uVar8;

		pMVar7 = (MethodInfo)CONCAT44(in_register_00000034, confidence);
		pSVar3 = this.data;
		if (pSVar3 != null) {
			if ((uint)pSVar3.Length < 0x46) {
	label_0579ae77: ;
				throw new IndexOutOfRangeException();
			}
			if ((int)pSVar3[0x45] < 0) {
				this = (-this);
			}
			uVar8 = 0;
			while(true) {
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				}
				pSVar5 = BigInteger.primesBelow2000;
				if (pSVar5 == null) goto label_0579ae72;
				if ((long)(int)pSVar5.Length <= (long)uVar8) break;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					pSVar5 = BigInteger.primesBelow2000;
					if (pSVar5 == null) goto label_0579ae72;
				}
				if ((uint)pSVar5.Length <= uVar8) goto label_0579ae77;
				iVar1 = pSVar5[uVar8];
				pPVar6 = new BigInteger((long)iVar1);
				if (Il2CppMethodInitialized_07544a4b == false) {
					Il2CppMethodInitialized_07544a4b = true;
					uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				else {
					uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				if (uVar2 == 0) {
				}
				if (pPVar6 == null) goto label_0579ae72;
				bVar4 = pPVar6.Equals((object)this);
				if (bVar4) break;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				}
				bVar4 = (pPVar6 > this);
				if (bVar4) break;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				}
				pPVar6 = (this % pPVar6);
				if ((pPVar6 == null) ||(pSVar3 = pPVar6.data, pSVar3 == null)) goto label_0579ae72;
				if ((int)pSVar3.Length == 0) goto label_0579ae77;
				uVar8 = uVar8 + 1;
				if (pSVar3[0] == 0) {
					return false;
				}
			}
			if (this != null) {
				bVar4 = this.RabinMillerTest(confidence);
				return bVar4;
			}
		}
	label_0579ae72: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000436")]
	[Address(RVA = "0x569AEA0", Offset = "0x5699EA0", VA = "0x569AEA0")]
	public bool isProbablePrime()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$isProbablePrime): 1 lines keep C-only constructs
		int iVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		bool bVar6;
		Int32[] pSVar7;
		BigInteger pPVar8;
		BigInteger pPVar9;
		BigInteger __this_00;
		UInt32[] pSVar10;
		UInt32[] pSVar12;
		uint uVar13;
		uint shiftVal;

		pSVar12 = this.data;
		if (pSVar12 == null) goto label_0579b522;
		if (0x45 < (uint)pSVar12.Length) {
			if ((int)pSVar12[0x45] < 0) {
				this = (-this);
				if (this == null) goto label_0579b522;
			}
			pSVar12 = this.data;
			if (this.dataLength == 1) {
				if (pSVar12 == null) goto label_0579b522;
				if ((int)pSVar12.Length == 0) goto label_0579b527;
				if (pSVar12[0] < 4) {
					return (0xcU >> (pSVar12[0] & 0xf) & 1) != 0;
				}
			}
			else if (pSVar12 == null) goto label_0579b522;
			if ((int)pSVar12.Length != 0) {
				if ((pSVar12[0] & 1) == 0) {
					return false;
				}
				pSVar12 = null;
				while(true) {
					pSVar7 = BigInteger.primesBelow2000;
					if (pSVar7 == null) goto label_0579b522;
					pSVar10 = (UInt32[])(long)(int)pSVar7.Length;
					if ((long)pSVar10 <= (long)pSVar12) break;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pSVar7 = BigInteger.primesBelow2000;
						if (pSVar7 == null) goto label_0579b522;
					}
					pSVar10 = (UInt32[])(ulong)(uint)pSVar7.Length;
					if (pSVar10 <= pSVar12) goto label_0579b527;
					iVar1 = pSVar7[(long)pSVar12];
					pPVar8 = new BigInteger((long)iVar1);
					if (Il2CppMethodInitialized_07544a4b == false) {
						Il2CppMethodInitialized_07544a4b = true;
						uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					}
					else {
						uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					}
					if (uVar2 == 0) {
					}
					if (pPVar8 == null) goto label_0579b522;
					bVar6 = pPVar8.Equals((object)this);
					if (bVar6) break;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					}
					bVar6 = (pPVar8 > this);
					if (bVar6) break;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar8 = (this % pPVar8);
					if ((pPVar8 == null) ||(pSVar10 = pPVar8.data, pSVar10 == null)) goto label_0579b522;
					if ((int)pSVar10.Length == 0) goto label_0579b527;
					pSVar12 = (UInt32[])((long)&(pSVar12.obj).klass + 1);
					if (pSVar10[0] == 0) {
						return false;
					}
				}
				pPVar8 = new BigInteger(1);
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				}
				pPVar8 = (this - pPVar8);
				if (pPVar8 != null) {
					uVar3 = pPVar8.dataLength;
					if ((int)uVar3 < 1) {
						shiftVal = 0;
						uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					}
					else {
						pSVar10 = pPVar8.data;
						if (pSVar10 == null) goto label_0579b522;
						uVar4 = (uint)pSVar10.Length;
						uVar13 = 0;
						shiftVal = 0;
						do {
							if (uVar4 <= uVar13) goto label_0579b527;
							uVar5 = pSVar10[(int)uVar13];
							if ((uVar5 & 1) == 0) {
								if ((uVar5 & 2) != 0) {
									shiftVal = shiftVal + 1;
									goto label_0579b3d0;
								}
								if ((uVar5 & 4) != 0) {
									shiftVal = shiftVal + 2;
									goto label_0579b3d0;
								}
								if ((uVar5 & 8) != 0) {
									shiftVal = shiftVal + 3;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x10) != 0) {
									shiftVal = shiftVal + 4;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x20) != 0) {
									shiftVal = shiftVal + 5;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x40) != 0) {
									shiftVal = shiftVal + 6;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x80) != 0) {
									shiftVal = shiftVal + 7;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x100) != 0) {
									shiftVal = shiftVal + 8;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x200) != 0) {
									shiftVal = shiftVal + 9;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x400) != 0) {
									shiftVal = shiftVal + 10;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x800) != 0) {
									shiftVal = shiftVal + 0xb;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x1000) != 0) {
									shiftVal = shiftVal + 0xc;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x2000) != 0) {
									shiftVal = shiftVal + 0xd;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x4000) != 0) {
									shiftVal = shiftVal + 0xe;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x8000) != 0) {
									shiftVal = shiftVal + 0xf;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x10000) != 0) {
									shiftVal = shiftVal + 0x10;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x20000) != 0) {
									shiftVal = shiftVal + 0x11;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x40000) != 0) {
									shiftVal = shiftVal + 0x12;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x80000) != 0) {
									shiftVal = shiftVal + 0x13;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x100000) != 0) {
									shiftVal = shiftVal + 0x14;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x200000) != 0) {
									shiftVal = shiftVal + 0x15;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x400000) != 0) {
									shiftVal = shiftVal + 0x16;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x800000) != 0) {
									shiftVal = shiftVal + 0x17;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x1000000) != 0) {
									shiftVal = shiftVal + 0x18;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x2000000) != 0) {
									shiftVal = shiftVal + 0x19;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x4000000) != 0) {
									shiftVal = shiftVal + 0x1a;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x8000000) != 0) {
									shiftVal = shiftVal + 0x1b;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x10000000) != 0) {
									shiftVal = shiftVal + 0x1c;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x20000000) != 0) {
									shiftVal = shiftVal + 0x1d;
									goto label_0579b3d0;
								}
								if ((uVar5 & 0x40000000) != 0) {
									shiftVal = shiftVal + 0x1e;
									goto label_0579b3d0;
								}
								if (-1 >= (int)uVar5) {
									uVar13 = uVar3;
								}
								shiftVal = shiftVal + (-1 < (int)uVar5) + 0x1f;
							}
							else {
	label_0579b3d0: ;
								uVar13 = uVar3;
							}
							uVar13 = uVar13 + 1;
						} while ((int)uVar13 < (int)uVar3);
						uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					}
					if (uVar2 == 0) {
					}
					pPVar9 = BigInteger.op_RightShift(pPVar8, shiftVal);
					this.bitCount();
					__this_00 = new BigInteger(2);
					if ((__this_00 != null) &&(pPVar9 = __this_00.ModPow(pPVar9, this), pPVar9 != null)) {
						if (pPVar9.dataLength == 1) {
							pSVar12 = pPVar9.data;
							if (pSVar12 == null) goto label_0579b522;
							if ((int)pSVar12.Length == 0) goto label_0579b527;
							if (pSVar12[0] == 1) {
	label_0579b47c: ;
								bVar6 = __this_00.LucasStrongTestHelper(this);
								return bVar6;
							}
						}
						if (0 < (int)shiftVal) {
							do {
								if (pPVar9 == null) goto label_0579b522;
								__this_00 = pPVar9;
								bVar6 = pPVar9.Equals((object)pPVar8);
								if (bVar6) goto label_0579b47c;
								if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
								}
								pPVar9 = (pPVar9 * pPVar9);
								pPVar9 = (pPVar9 % this);
								shiftVal = shiftVal - 1;
							} while (shiftVal != 0);
						}
						return false;
					}
				}
	label_0579b522: ;
				throw new NullReferenceException();
			}
		}
	label_0579b527: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000437")]
	[Address(RVA = "0x569AE80", Offset = "0x5699E80", VA = "0x569AE80")]
	public int IntValue()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$IntValue): clean
		UInt32[] pSVar1;

		pSVar1 = this.data;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar1.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		return pSVar1[0];
	}

	[Token(Token = "0x6000438")]
	[Address(RVA = "0x569B530", Offset = "0x569A530", VA = "0x569B530")]
	public long LongValue()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$LongValue): 1 lines keep C-only constructs
		int iVar1;
		UInt32[] pSVar2;

		pSVar2 = this.data;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)pSVar2.Length;
		if (iVar1 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (iVar1 == 1) {
			throw new IndexOutOfRangeException();
		}
		return CONCAT44(pSVar2[1], pSVar2[0]);
	}

	[Token(Token = "0x6000439")]
	[Address(RVA = "0x5698970", Offset = "0x5697970", VA = "0x5698970")]
	public static int Jacobi(BigInteger a, BigInteger b)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$Jacobi): 21 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		bool bVar4;
		int iVar5;
		BigInteger pPVar6;
		UInt32[] pSVar7;
		MethodInfo pMVar8;
		Il2CppClass klass;
		ArgumentException __this;
		String message;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		MethodInfo extraout_RDX_04;
		MethodInfo extraout_RDX_05;
		MethodInfo extraout_RDX_06;
		uint uVar9;
		uint uVar10;
		uint shiftVal;
		int iVar11;

		if (b == null) {
		}
		else {
			iVar11 = 1;
			while(true) {
				pSVar7 = b.data;
				if (pSVar7 == null) break;
				if ((int)pSVar7.Length == 0) goto label_05799079;
				if ((pSVar7[0] & 1) == 0) {
					klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
					__this = (ArgumentException)il2cpp_codegen_object_new(klass);
					message = il2cpp_codegen_get_runtime_metadata(&"Jacobi defined only for odd integers.");
					__this = new ArgumentException(message);
					pMVar8 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_Jacobi);
					throw (object)__this;
				}
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					if (Il2CppMethodInitialized_07544a4b != false) goto label_05798a0b;
	label_05798a3e: ;
					Il2CppMethodInitialized_07544a4b = true;
					uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				else {
					if (Il2CppMethodInitialized_07544a4b == false) goto label_05798a3e;
	label_05798a0b: ;
					uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				if (uVar1 == 0) {
				}
				if (a == null) break;
				bVar4 = a.Equals((object)b);
				pMVar8 = extraout_RDX;
				if (bVar4) {
	label_05798aa1: ;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pMVar8 = extraout_RDX_02;
					}
					a = (a % b);
					if (a == null) break;
				}
				else {
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pMVar8 = extraout_RDX_00;
					}
					bVar4 = (a > b);
					pMVar8 = extraout_RDX_01;
					if (bVar4) goto label_05798aa1;
				}
				if (a.dataLength == 1) {
					pSVar7 = a.data;
					if (pSVar7 == null) break;
					if ((int)pSVar7.Length == 0) goto label_05799079;
					uVar9 = pSVar7[0];
					if (uVar9 < 2) goto label_05799063;
				}
				pPVar6.data = null;
				pPVar6 = new BigInteger();
				pSVar7 = (UInt32[])new uint[0x46];
				pPVar6.data = pSVar7;
				pPVar6.dataLength = 1;
				bVar4 = (a < pPVar6);
				if (bVar4) {
					pMVar8 = new BigInteger(1);
					pPVar6 = (b - (BigInteger)pMVar8);
					if ((pPVar6 == null) ||(pSVar7 = pPVar6.data, pSVar7 == null)) break;
					if ((int)pSVar7.Length == 0) goto label_05799079;
					uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					if ((pSVar7[0] & 2) != 0) {
						if (uVar1 == 0) {
						}
						pPVar6 = (-a);
						iVar5 = BigInteger.Jacobi(pPVar6, b);
						return -(iVar11 * iVar5);
					}
					if (uVar1 == 0) {
					}
					a = (-a);
				}
				else {
					uVar9 = a.dataLength;
					if ((int)uVar9 < 1) {
						shiftVal = 0;
						uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
						pMVar8 = extraout_RDX_03;
					}
					else {
						pSVar7 = a.data;
						if (pSVar7 == null) break;
						uVar2 = (uint)pSVar7.Length;
						pMVar8 = (MethodInfo)(ulong)uVar2;
						shiftVal = 0;
						uVar10 = 0;
						do {
							if (uVar2 <= uVar10) goto label_05799079;
							uVar3 = pSVar7[(int)uVar10];
							if ((uVar3 & 1) == 0) {
								if ((uVar3 & 2) != 0) {
									shiftVal = shiftVal + 1;
									goto label_05798f00;
								}
								if ((uVar3 & 4) != 0) {
									shiftVal = shiftVal + 2;
									goto label_05798f00;
								}
								if ((uVar3 & 8) != 0) {
									shiftVal = shiftVal + 3;
									goto label_05798f00;
								}
								if ((uVar3 & 0x10) != 0) {
									shiftVal = shiftVal + 4;
									goto label_05798f00;
								}
								if ((uVar3 & 0x20) != 0) {
									shiftVal = shiftVal + 5;
									goto label_05798f00;
								}
								if ((uVar3 & 0x40) != 0) {
									shiftVal = shiftVal + 6;
									goto label_05798f00;
								}
								if ((uVar3 & 0x80) != 0) {
									shiftVal = shiftVal + 7;
									goto label_05798f00;
								}
								if ((uVar3 & 0x100) != 0) {
									shiftVal = shiftVal + 8;
									goto label_05798f00;
								}
								if ((uVar3 & 0x200) != 0) {
									shiftVal = shiftVal + 9;
									goto label_05798f00;
								}
								if ((uVar3 & 0x400) != 0) {
									shiftVal = shiftVal + 10;
									goto label_05798f00;
								}
								if ((uVar3 & 0x800) != 0) {
									shiftVal = shiftVal + 0xb;
									goto label_05798f00;
								}
								if ((uVar3 & 0x1000) != 0) {
									shiftVal = shiftVal + 0xc;
									goto label_05798f00;
								}
								if ((uVar3 & 0x2000) != 0) {
									shiftVal = shiftVal + 0xd;
									goto label_05798f00;
								}
								if ((uVar3 & 0x4000) != 0) {
									shiftVal = shiftVal + 0xe;
									goto label_05798f00;
								}
								if ((uVar3 & 0x8000) != 0) {
									shiftVal = shiftVal + 0xf;
									goto label_05798f00;
								}
								if ((uVar3 & 0x10000) != 0) {
									shiftVal = shiftVal + 0x10;
									goto label_05798f00;
								}
								if ((uVar3 & 0x20000) != 0) {
									shiftVal = shiftVal + 0x11;
									goto label_05798f00;
								}
								if ((uVar3 & 0x40000) != 0) {
									shiftVal = shiftVal + 0x12;
									goto label_05798f00;
								}
								if ((uVar3 & 0x80000) != 0) {
									shiftVal = shiftVal + 0x13;
									goto label_05798f00;
								}
								if ((uVar3 & 0x100000) != 0) {
									shiftVal = shiftVal + 0x14;
									goto label_05798f00;
								}
								if ((uVar3 & 0x200000) != 0) {
									shiftVal = shiftVal + 0x15;
									goto label_05798f00;
								}
								if ((uVar3 & 0x400000) != 0) {
									shiftVal = shiftVal + 0x16;
									goto label_05798f00;
								}
								if ((uVar3 & 0x800000) != 0) {
									shiftVal = shiftVal + 0x17;
									goto label_05798f00;
								}
								if ((uVar3 & 0x1000000) != 0) {
									shiftVal = shiftVal + 0x18;
									goto label_05798f00;
								}
								if ((uVar3 & 0x2000000) != 0) {
									shiftVal = shiftVal + 0x19;
									goto label_05798f00;
								}
								if ((uVar3 & 0x4000000) != 0) {
									shiftVal = shiftVal + 0x1a;
									goto label_05798f00;
								}
								if ((uVar3 & 0x8000000) != 0) {
									shiftVal = shiftVal + 0x1b;
									goto label_05798f00;
								}
								if ((uVar3 & 0x10000000) != 0) {
									shiftVal = shiftVal + 0x1c;
									goto label_05798f00;
								}
								if ((uVar3 & 0x20000000) != 0) {
									shiftVal = shiftVal + 0x1d;
									goto label_05798f00;
								}
								if ((uVar3 & 0x40000000) != 0) {
									shiftVal = shiftVal + 0x1e;
									goto label_05798f00;
								}
								if (-1 >= (int)uVar3) {
									uVar10 = uVar9;
								}
								shiftVal = shiftVal + (-1 < (int)uVar3) + 0x1f;
							}
							else {
	label_05798f00: ;
								uVar10 = uVar9;
							}
							uVar10 = uVar10 + 1;
						} while ((int)uVar10 < (int)uVar9);
						uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					}
					if (uVar1 == 0) {
						pMVar8 = extraout_RDX_06;
					}
					pPVar6 = BigInteger.op_RightShift(a, shiftVal);
					pSVar7 = b.data;
					if ((shiftVal & 1) == 0) {
						uVar9 = 1;
						if (pSVar7 == null) break;
					}
					else {
						if (pSVar7 == null) break;
						if ((int)pSVar7.Length == 0) goto label_05799079;
						uVar9 = -(uint)(((pSVar7[0] & 7) - 3 & 0xfffffffd) == 0) | 1;
					}
					if ((int)pSVar7.Length == 0) {
	label_05799079: ;
						throw new IndexOutOfRangeException();
					}
					if ((~pSVar7[0] & 3) == 0) {
						if ((pPVar6 == null) ||(pSVar7 = pPVar6.data, pSVar7 == null)) break;
						if ((int)pSVar7.Length == 0) goto label_05799079;
						if ((~pSVar7[0] & 3) == 0) {
							uVar9 = -uVar9;
						}
					}
					else if (pPVar6 == null) break;
					if (pPVar6.dataLength == 1) {
						pSVar7 = pPVar6.data;
						if (pSVar7 == null) break;
						if ((int)pSVar7.Length == 0) goto label_05799079;
						if (pSVar7[0] == 1) {
	label_05799063: ;
							return iVar11 * uVar9;
						}
					}
					pMVar8 = extraout_RDX_04;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pMVar8 = extraout_RDX_05;
					}
					a = (b % pPVar6);
					iVar11 = iVar11 * uVar9;
					b = pPVar6;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600043A")]
	[Address(RVA = "0x569B610", Offset = "0x569A610", VA = "0x569B610")]
	public static BigInteger genPseudoPrime(int bits, int confidence, Random rand)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$genPseudoPrime): clean
		bool bVar1;
		BigInteger __this;
		UInt32[] pSVar2;

		__this.data = null;
		__this = new BigInteger();
		pSVar2 = (UInt32[])new uint[0x46];
		__this.data = pSVar2;
		__this.dataLength = 1;
		while(true) {
			__this.genRandomBits(bits, rand);
			pSVar2 = __this.data;
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			if ((int)pSVar2.Length == 0) break;
			*(byte)pSVar2.m_Items = (byte)pSVar2[0] | 1;
			bVar1 = __this.isProbablePrime(confidence);
			if (bVar1) {
				return __this;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600043B")]
	[Address(RVA = "0x569B710", Offset = "0x569A710", VA = "0x569B710")]
	public BigInteger genCoPrime(int bits, Random rand)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$genCoPrime): clean
		BigInteger __this_00;
		UInt32[] pSVar1;
		BigInteger pPVar2;

		__this_00.data = null;
		__this_00 = new BigInteger();
		pSVar1 = (UInt32[])new uint[0x46];
		__this_00.data = pSVar1;
		__this_00.dataLength = 1;
		while(true) {
			__this_00.genRandomBits(bits, rand);
			pPVar2 = __this_00.gcd(this);
			if (pPVar2 == null) break;
			if (pPVar2.dataLength == 1) {
				pSVar1 = pPVar2.data;
				if (pSVar1 == null) break;
				if ((int)pSVar1.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				if (pSVar1[0] == 1) {
					return __this_00;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600043C")]
	[Address(RVA = "0x569B810", Offset = "0x569A810", VA = "0x569B810")]
	public BigInteger modInverse(BigInteger modulus)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$modInverse): 44 lines keep C-only constructs
		int iVar1;
		uint uVar2;
		Il2CppClass pIVar3;
		sbyte pcVar4;
		BigInteger bi2;
		int iVar5;
		object pIVar6;
		Il2CppClass pIVar7;
		object pIVar8;
		BigInteger pPVar9;
		object pIVar10;
		object pIVar11;
		object pIVar12;
		UInt32[] pSVar13;
		object pIVar14;
		IntPtr targetAddress;
		BigInteger outQuotient;
		BigInteger pPVar15;
		object pIVar16;
		ArithmeticException __this_00;
		String message;
		MethodInfo pMVar17;
		sbyte* ppcVar18;
		IntPtr targetAddress_00;
		IntPtr targetAddress_01;

		pIVar6 = new BigInteger[2];
		ppcVar18 = &(pIVar7._1).name;
		(pIVar7._1).name = null;
		pIVar7 = new BigInteger();
		pIVar8 = new uint[0x46];
		(pIVar7._1).name = (sbyte)pIVar8;
		*(uint)&(pIVar7._1).namespaze = 1;
		if (pIVar6 == null) {
	label_0579c184: ;
			throw new NullReferenceException();
		}
		pIVar8 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar6.klass._1).element_class);
		if (pIVar8 == null) {
	label_0579c175: ;
			pIVar6 = new ArrayTypeMismatchException();
			throw pIVar6;
		}
		if (*(int)&pIVar6[1].monitor != 0) {
			pIVar8 = pIVar6 + 2;
			pIVar6[2].klass = pIVar7;
			pPVar9 = new BigInteger(1);
			if ((pPVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pPVar9, (pIVar6.klass._1).element_class), pIVar10 == null)) goto label_0579c175;
			if (((ulong)pIVar6[1].monitor & 0xfffffffe) != 0) {
				targetAddress_00 = &pIVar6[2].monitor;
				pIVar6[2].monitor = pPVar9;
				pIVar10 = new BigInteger[2];
				pIVar11 = new BigInteger[2];
				ppcVar18 = &(pIVar7._1).name;
				(pIVar7._1).name = null;
				pIVar7 = new BigInteger();
				pIVar12 = new uint[0x46];
				(pIVar7._1).name = (sbyte)pIVar12;
				*(uint)&(pIVar7._1).namespaze = 1;
				if (pIVar11 == null) goto label_0579c184;
				pIVar12 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar11.klass._1).element_class);
				if (pIVar12 == null) goto label_0579c175;
				if (*(int)&pIVar11[1].monitor != 0) {
					pIVar12 = pIVar11 + 2;
					pIVar11[2].klass = pIVar7;
					pPVar9.data = null;
					pPVar9 = new BigInteger();
					pSVar13 = (UInt32[])new uint[0x46];
					pPVar9.data = pSVar13;
					pPVar9.dataLength = 1;
					pIVar14 = il2cpp_vm_Object_IsInst((object)pPVar9, (pIVar11.klass._1).element_class);
					if (pIVar14 == null) goto label_0579c175;
					if (((ulong)pIVar11[1].monitor & 0xfffffffe) != 0) {
						targetAddress_01 = &pIVar11[2].monitor;
						pIVar11[2].monitor = pPVar9;
						if (this == null) goto label_0579c184;
						pIVar14 = pIVar10 + 2;
						targetAddress = &pIVar10[2].monitor;
						iVar5 = 0;
						iVar1 = this.dataLength;
						pPVar9 = modulus;
						while (true) {
							bi2 = this;
							if (!(1 < iVar1)) break;
	label_0579bc17: ;
							outQuotient.data = null;
							outQuotient = new BigInteger();
							pSVar13 = (UInt32[])new uint[0x46];
							outQuotient.data = pSVar13;
							outQuotient.dataLength = 1;
							this = il2cpp_codegen_object_new(typeof(BigInteger)) ;
							this.data = null;
							base();
							pSVar13 = (UInt32[])new uint[0x46];
							this.data = pSVar13;
							this.dataLength = 1;
							if (1 < iVar5) {
								if ((*(int)&pIVar6[1].monitor == 0) || (*(int)&pIVar6[1].monitor == 1)) goto label_0579c170;
								if (pIVar10 == null) goto label_0579c184;
								if (*(int)&pIVar10[1].monitor == 0) goto label_0579c170;
								pIVar7 = pIVar8.klass;
								pPVar15 = *targetAddress_00;
								pIVar3 = pIVar14.klass;
								if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
								}
								pPVar15 = (pPVar15 * (BigInteger)pIVar3);
								pPVar15 = ((BigInteger)pIVar7 - pPVar15);
								pPVar15 = (pPVar15 % modulus);
								if (((ulong)pIVar6[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
								pIVar7 = *targetAddress_00;
								if (pIVar7 == null) {
									if (((ulong)pIVar6[1].monitor & 0xffffffff) == 0) goto label_0579c170;
								}
								else {
									pIVar16 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar6.klass._1).element_class);
									if (pIVar16 == null) goto label_0579c175;
									if (*(int)&pIVar6[1].monitor == 0) goto label_0579c170;
								}
								pIVar8.klass = pIVar7;
								if ((pPVar15 != null) &&(pIVar16 = il2cpp_vm_Object_IsInst((object)pPVar15, (pIVar6.klass._1).element_class) , pIVar16 == null)) goto label_0579c175;
								if (((ulong)pIVar6[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
								*targetAddress_00 = pPVar15;
							}
							uVar2 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
							if (bi2.dataLength == 1) {
								if (uVar2 == 0) {
								}
								BigInteger.singleByteDivide(pPVar9, bi2, outQuotient, this);
							}
							else {
								if (uVar2 == 0) {
								}
								BigInteger.multiByteDivide(pPVar9, bi2, outQuotient, this);
							}
							if (pIVar10 == null) goto label_0579c184;
							if (((ulong)pIVar10[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
							pIVar7 = *targetAddress;
							if (pIVar7 == null) {
								if (((ulong)pIVar10[1].monitor & 0xffffffff) == 0) goto label_0579c170;
							}
							else {
								pIVar16 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar10.klass._1).element_class);
								if (pIVar16 == null) goto label_0579c175;
								if (*(int)&pIVar10[1].monitor == 0) goto label_0579c170;
							}
							pIVar14.klass = pIVar7;
							if (((ulong)pIVar11[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
							pIVar7 = *targetAddress_01;
							if (pIVar7 == null) {
								if (((ulong)pIVar11[1].monitor & 0xffffffff) == 0) goto label_0579c170;
							}
							else {
								pIVar16 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar11.klass._1).element_class);
								if (pIVar16 == null) goto label_0579c175;
								if (*(int)&pIVar11[1].monitor == 0) goto label_0579c170;
							}
							pIVar12.klass = pIVar7;
							pIVar16 = il2cpp_vm_Object_IsInst((object)outQuotient, (pIVar10.klass._1).element_class);
							if (pIVar16 == null) goto label_0579c175;
							if (((ulong)pIVar10[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
							*targetAddress = outQuotient;
							pIVar16 = il2cpp_vm_Object_IsInst((object)this, (pIVar11.klass._1).element_class);
							if (pIVar16 == null) goto label_0579c175;
							if (((ulong)pIVar11[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
							*targetAddress_01 = this;
							iVar5 = iVar5 + 1;
							iVar1 = this.dataLength;
							pPVar9 = bi2;
						}
						if (iVar1 == 1) {
							pSVar13 = bi2.data;
							if (pSVar13 == null) goto label_0579c184;
							if ((int)pSVar13.Length == 0) goto label_0579c170;
							if (pSVar13[0] != 0) goto label_0579bc17;
						}
						if (*(int)&pIVar11[1].monitor != 0) {
							pIVar7 = pIVar12.klass;
							if (pIVar7 == null) goto label_0579c184;
							iVar1 = *(int)&(pIVar7._1).namespaze;
							if (1 < iVar1) {
	label_0579c189: ;
								pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(ArithmeticException));
								__this_00 = (ArithmeticException)il2cpp_codegen_object_new(pIVar7);
								message = il2cpp_codegen_get_runtime_metadata(&"No inverse!");
								__this_00 = new ArithmeticException(message);
								pMVar17 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_modInverse);
								throw (object)__this_00;
							}
							if (iVar1 == 1) {
								pcVar4 = (pIVar7._1).name;
								if (pcVar4 == null) goto label_0579c184;
								if (*(int)(pcVar4 + 0x18) == 0) goto label_0579c170;
								if (*(int)(pcVar4 + 0x20) != 1) goto label_0579c189;
							}
							if ((*(int)&pIVar6[1].monitor != 0) && (*(int)&pIVar6[1].monitor != 1)) {
								if (pIVar10 == null) goto label_0579c184;
								if (*(int)&pIVar10[1].monitor != 0) {
									pIVar7 = pIVar8.klass;
									pPVar9 = *targetAddress_00;
									pIVar3 = pIVar14.klass;
									if (((typeof(BigInteger))._2). cctor_finished_or_no_cctor == 0) {
									}
									pPVar9 = (pPVar9 * (BigInteger)pIVar3);
									pPVar9 = ((BigInteger)pIVar7 - pPVar9);
									pPVar9 = (pPVar9 % modulus);
									if ((pPVar9 == null) ||(pSVar13 = pPVar9.data, pSVar13 == null)) goto label_0579c184;
									if (0x45 < (uint)pSVar13.Length) {
										if (-1 < (int)pSVar13[0x45]) {
											return pPVar9;
										}
										if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
										}
										pPVar9 = (pPVar9 + modulus);
										return pPVar9;
									}
								}
							}
						}
					}
				}
			}
		}
	label_0579c170: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600043D")]
	[Address(RVA = "0x569C1D0", Offset = "0x569B1D0", VA = "0x569C1D0")]
	public byte[] GetBytes()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$GetBytes): 3 lines keep C-only constructs
		int iVar1;
		bool bVar2;
		uint uVar3;
		MethodInfo method_00;
		UInt32[] pSVar4;
		Byte[] pSVar5;
		uint uVar6;
		uint uVar7;
		uint uVar8;
		ulong uVar9;

		if (Il2CppMethodInitialized_07544a68 == false) {
			Il2CppMethodInitialized_07544a68 = true;
			uVar7 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar7 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
		}
		if (uVar7 == 0) {
		}
		((BigInteger)&method_00.invoker_method).data =null;
		method_00 = new BigInteger();
		pSVar4 = (UInt32[])new uint[0x46];
		((BigInteger)&method_00.invoker_method).data = pSVar4;
		*(int)&method_00.name = 1;
		if (this != null) {
			bVar2 = this.Equals((object)method_00);
			if (bVar2) {
				pSVar5 = (Byte[])new byte[1];
				return pSVar5;
			}
			uVar3 = this.bitCount();
			uVar7 = (((int)uVar3 >> 3) + 1) - (uint)((uVar3 & 7) == 0);
			pSVar5 = (Byte[])new byte[uVar7];
			iVar1 = this.dataLength;
			uVar3 = iVar1 - 1;
			if ((int)uVar3 < 0) {
				return pSVar5;
			}
			if (pSVar5 == null) {
				pSVar4 = this.data;
				if ((pSVar4 != null) && ((uint)pSVar4.Length <= uVar3)) goto label_0579c4bc;
			}
			else {
				uVar8 = uVar7 & 3;
				uVar6 = 4;
				if (uVar8 != 0) {
					uVar6 = uVar8;
				}
				pSVar4 = this.data;
				if (pSVar4 != null) {
					if (uVar3 < (uint)pSVar4.Length) {
						uVar9 = (ulong)uVar6;
						if ((uint)(uVar9 - 1) < (uint)pSVar5.Length) {
							uVar7 = pSVar4[uVar3];
							pSVar5[uVar9 - 1] = (uint8_t)uVar7;
							if (1 < uVar6) {
								if ((uint)pSVar5.Length <= (uint)(uVar9 - 2)) goto label_0579c4bc;
								pSVar5[uVar9 - 2] = (uint8_t)(uVar7 >> 8);
								if (1 < uVar9 - 1) {
									if ((uint)pSVar5.Length <= (uint)(uVar9 - 3)) goto label_0579c4bc;
									pSVar5[uVar9 - 3] = (uint8_t)(uVar7 >> 0x10);
									if (1 < uVar9 - 2) {
										if ((uint)pSVar5.Length <= (uint)(uVar9 - 4)) goto label_0579c4bc;
										pSVar5[uVar9 - 4] = (uint8_t)(uVar7 >> 0x18);
										if (1 < uVar9 - 3) {
											if ((uint)pSVar5.Length <= (uint)(uVar9 - 5)) goto label_0579c4bc;
											pSVar5[uVar9 - 5] = 0;
											if (1 < uVar9 - 4) {
												if ((uint)pSVar5.Length <= uVar6 - 6) goto label_0579c4bc;
												pSVar5[uVar9 - 6] = 0;
												if (1 < uVar9 - 5) {
													if ((uint)pSVar5.Length <= uVar6 - 7) goto label_0579c4bc;
													pSVar5[uVar9 - 7] = 0;
												}
											}
										}
									}
								}
							}
							uVar3 = iVar1 - 2;
							while(true) {
								if ((int)uVar3 < 0) {
									return pSVar5;
								}
								pSVar4 = this.data;
								if (pSVar4 == null) break;
								if (((uint)pSVar4.Length <= uVar3) || ((uint)pSVar5.Length <= uVar6 + 3)) goto label_0579c4bc;
								uVar7 = pSVar4[uVar3];
								pSVar5[(int)(uVar6 + 3)] = (uint8_t)uVar7;
								if ((uint)pSVar5.Length <= uVar6 + 2) goto label_0579c4bc;
								pSVar5[(int)(uVar6 + 2)] = (uint8_t)(uVar7 >> 8);
								if (((uint)pSVar5.Length <= uVar6 + 1) ||(pSVar5[(int)(uVar6 + 1)] = (uint8_t)(uVar7 >> 0x10),(uint)pSVar5.Length <= uVar6)) goto label_0579c4bc;
								pSVar5[(int)uVar6] = (uint8_t)(uVar7 >> 0x18);
								uVar6 = uVar6 + 4;
								uVar3 = uVar3 - 1;
							}
							goto label_0579c4b7;
						}
					}
	label_0579c4bc: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_0579c4b7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600043E")]
	[Address(RVA = "0x569C4D0", Offset = "0x569B4D0", VA = "0x569C4D0")]
	public void setBit(uint bitNum)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$setBit): clean
		UInt32[] pSVar1;
		uint uVar2;

		pSVar1 = this.data;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		uVar2 = bitNum >> 5;
		if ((uint)pSVar1.Length <= uVar2) {
			throw new IndexOutOfRangeException();
		}
		pSVar1[uVar2] = pSVar1[uVar2] | 1 << ((byte)bitNum & 0x1f);
		if (this.dataLength <= (int)uVar2) {
			this.dataLength = uVar2 + 1;
		}
		return;
	}

	[Token(Token = "0x600043F")]
	[Address(RVA = "0x569C510", Offset = "0x569B510", VA = "0x569C510")]
	public void unsetBit(uint bitNum)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$unsetBit): clean
		uint uVar1;
		int iVar2;
		UInt32[] pSVar3;
		byte bVar4;
		uint uVar5;

		uVar5 = bitNum >> 5;
		if ((int)uVar5 < this.dataLength) {
			bVar4 = (byte)bitNum & 0x1f;
			pSVar3 = this.data;
			if (pSVar3 == null) {
				throw new NullReferenceException();
			}
			uVar1 = (uint)pSVar3.Length;
			if (uVar1 <= uVar5) {
	label_0579c559: ;
				throw new IndexOutOfRangeException();
			}
			pSVar3[uVar5] = pSVar3[uVar5] & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
			iVar2 = this.dataLength;
			if (1 < iVar2) {
				uVar5 = iVar2 - 1;
				if (uVar1 <= uVar5) goto label_0579c559;
				if (pSVar3[uVar5] == 0) {
					this.dataLength = uVar5;
					return;
				}
			}
		}
		return;
	}

	[Token(Token = "0x6000440")]
	[Address(RVA = "0x5699E10", Offset = "0x5698E10", VA = "0x5699E10")]
	public BigInteger sqrt()
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$sqrt): 1 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		uint uVar3;
		uint uVar4;
		BigInteger bi1;
		UInt32[] pSVar5;
		MethodInfo pMVar6;
		BigInteger pPVar7;
		int iVar8;
		BigInteger targetAddress;
		UInt32[] pSVar9;
		uint uVar10;
		uint uVar11;
		uint uVar12;
		long lVar13;

		uVar3 = this.bitCount();
		uVar3 = (uVar3 >> 1) + (uVar3 & 1);
		uVar11 = uVar3 >> 5;
		uVar3 = uVar3 & 0x1f;
		targetAddress = &bi1.fields;
		bi1.data = null;
		bi1 = new BigInteger();
		pSVar5 = (UInt32[])new uint[0x46];
		bi1.data = pSVar5;
		iVar8 = uVar11 + (uVar3 != 0);
		bi1.dataLength = iVar8;
		if (iVar8 != 0) {
			pMVar6 = (MethodInfo)(ulong)(iVar8 - 1);
			uVar12 = 0x80000000;
			if (uVar3 != 0) {
				uVar12 = 1 << (sbyte)uVar3;
			}
			lVar13 = (ulong)(uVar3 != 0) + (ulong)uVar11;
			do {
				do {
					pSVar5 = targetAddress.data;
					if (pSVar5 == null) goto label_0579a076;
					uVar3 = (uint)(lVar13 + -1);
					if ((uint)pSVar5.Length <= uVar3) goto label_0579a071;
					pSVar5[lVar13 + -1] = pSVar5[lVar13 + -1] ^ uVar12;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					}
					pPVar7 = (bi1 * bi1);
					if ((pPVar7 == null) ||(pSVar5 = pPVar7.data, pSVar5 == null)) goto label_0579a076;
					uVar11 = (uint)pSVar5.Length;
					if (uVar11 < 0x46) goto label_0579a071;
					if ((int)pSVar5[0x45] < 0) {
						if ((this == null) ||(pSVar9 = this.data, pSVar9 == null)) goto label_0579a076;
						uVar10 = (uint)pSVar9.Length;
						if (uVar10 < 0x46) goto label_0579a071;
						if ((int)pSVar9[0x45] < 0) goto label_0579a00b;
					}
					else {
						if ((this == null) ||(pSVar9 = this.data, pSVar9 == null)) goto label_0579a076;
						uVar10 = (uint)pSVar9.Length;
						if (uVar10 < 0x46) goto label_0579a071;
						if (-1 < (int)pSVar9[0x45]) {
	label_0579a00b: ;
							uVar1 = pPVar7.dataLength;
							uVar4 = this.dataLength;
							if ((int)uVar4 < (int)uVar1) {
								uVar4 = uVar1;
							}
							do {
								uVar4 = uVar4 - 1;
								if ((int)uVar4 < 0) goto label_05799f30;
								if ((uVar11 <= uVar4) || (uVar10 <= uVar4)) goto label_0579a071;
							} while (pSVar5[uVar4] == pSVar9[uVar4]);
							if (pSVar5[uVar4] <= pSVar9[uVar4]) goto label_05799f30;
						}
						pSVar5 = targetAddress.data;
						if (pSVar5 == null) {
	label_0579a076: ;
							throw new NullReferenceException();
						}
						if ((uint)pSVar5.Length <= uVar3) {
	label_0579a071: ;
							throw new IndexOutOfRangeException();
						}
						pSVar5[lVar13 + -1] = pSVar5[lVar13 + -1] ^ uVar12;
					}
	label_05799f30: ;
					bVar2 = 1 < uVar12;
					uVar12 = uVar12 >> 1;
				} while (bVar2);
				uVar3 = (int)pMVar6 - 1;
				pMVar6 = (MethodInfo)(ulong)uVar3;
				uVar12 = 0x80000000;
				lVar13 = lVar13 + -1;
			} while (-1 < (int)uVar3);
		}
		return bi1;
	}

	[Token(Token = "0x6000441")]
	[Address(RVA = "0x569C570", Offset = "0x569B570", VA = "0x569C570")]
	public static BigInteger[] LucasSequence(BigInteger P, BigInteger Q, BigInteger k, BigInteger n)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$LucasSequence): 11 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		BigInteger pPVar5;
		UInt32[] pSVar6;
		BigInteger k_00;
		BigInteger[] pPVar7;
		object pIVar8;
		MethodInfo pMVar9;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		int shiftVal;
		BigInteger targetAddress;
		uint uVar10;

		if (k != null) {
			if (k.dataLength == 1) {
				pSVar6 = k.data;
				if (pSVar6 == null) goto label_0579cb87;
				if ((int)pSVar6.Length == 0) goto label_0579cb82;
				if (pSVar6[0] == 0) {
					pPVar7 = (BigInteger[])new BigInteger[3];
					pPVar5.data = null;
					pPVar5 = new BigInteger();
					pSVar6 = (UInt32[])new uint[0x46];
					pPVar5.data = pSVar6;
					pPVar5.dataLength = 1;
					if (pPVar7 == null) goto label_0579cb87;
					pIVar8 = il2cpp_vm_Object_IsInst((object)pPVar5, (((pPVar7.obj).klass)._1).element_class);
					if (pIVar8 == null) {
	label_0579cb8c: ;
						pIVar8 = new ArrayTypeMismatchException();
						throw pIVar8;
					}
					if ((int)pPVar7.Length != 0) {
						pPVar7[0] = pPVar5;
						pPVar5 = new BigInteger(2);
						pPVar5 = (pPVar5 % n);
						if ((pPVar5 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst((object)pPVar5, (((pPVar7.obj).klass)._1).element_class), pIVar8 == null)) goto label_0579cb8c;
						if ((pPVar7.Length & 0xfffffffe) != 0) {
							pPVar7[1] = pPVar5;
							pPVar5 = il2cpp_codegen_object_new(typeof(BigInteger)) ;
							pPVar5 = new BigInteger(1);
							pPVar5 = (pPVar5 % n);
							if ((pPVar5 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst((object)pPVar5, (((pPVar7.obj).klass)._1).element_class), pIVar8 == null)) goto label_0579cb8c;
							if (2 < (uint)pPVar7.Length) {
								pPVar7[2] = pPVar5;
								return pPVar7;
							}
						}
					}
					goto label_0579cb82;
				}
			}
			targetAddress = &pPVar5.fields;
			pPVar5.data = null;
			pPVar5 = new BigInteger();
			pSVar6 = (UInt32[])new uint[0x46];
			pPVar5.data = pSVar6;
			pPVar5.dataLength = 1;
			if ((n != null) &&(pSVar6 = targetAddress.data, pSVar6 != null)) {
				uVar1 = n.dataLength * 2;
				if ((uint)pSVar6.Length <= uVar1) {
	label_0579cb82: ;
					throw new IndexOutOfRangeException();
				}
				pMVar9 = (MethodInfo)(long)(int)uVar1;
				pSVar6[(long)pMVar9] = 1;
				pPVar5.dataLength = uVar1 | 1;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					pMVar9 = extraout_RDX;
				}
				pPVar5 = (pPVar5 / n);
				uVar1 = k.dataLength;
				if ((int)uVar1 < 1) {
					shiftVal = 0;
					uVar4 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
					pMVar9 = extraout_RDX_00;
				}
				else {
					pSVar6 = k.data;
					if (pSVar6 == null) goto label_0579cb87;
					uVar2 = (uint)pSVar6.Length;
					pMVar9 = (MethodInfo)(ulong)uVar2;
					shiftVal = 0;
					uVar10 = 0;
					do {
						if (uVar2 <= uVar10) goto label_0579cb82;
						uVar3 = pSVar6[(int)uVar10];
						if ((uVar3 & 1) == 0) {
							if ((uVar3 & 2) != 0) {
								shiftVal = shiftVal + 1;
								goto label_0579c920;
							}
							if ((uVar3 & 4) != 0) {
								shiftVal = shiftVal + 2;
								goto label_0579c920;
							}
							if ((uVar3 & 8) != 0) {
								shiftVal = shiftVal + 3;
								goto label_0579c920;
							}
							if ((uVar3 & 0x10) != 0) {
								shiftVal = shiftVal + 4;
								goto label_0579c920;
							}
							if ((uVar3 & 0x20) != 0) {
								shiftVal = shiftVal + 5;
								goto label_0579c920;
							}
							if ((uVar3 & 0x40) != 0) {
								shiftVal = shiftVal + 6;
								goto label_0579c920;
							}
							if ((uVar3 & 0x80) != 0) {
								shiftVal = shiftVal + 7;
								goto label_0579c920;
							}
							if ((uVar3 & 0x100) != 0) {
								shiftVal = shiftVal + 8;
								goto label_0579c920;
							}
							if ((uVar3 & 0x200) != 0) {
								shiftVal = shiftVal + 9;
								goto label_0579c920;
							}
							if ((uVar3 & 0x400) != 0) {
								shiftVal = shiftVal + 10;
								goto label_0579c920;
							}
							if ((uVar3 & 0x800) != 0) {
								shiftVal = shiftVal + 0xb;
								goto label_0579c920;
							}
							if ((uVar3 & 0x1000) != 0) {
								shiftVal = shiftVal + 0xc;
								goto label_0579c920;
							}
							if ((uVar3 & 0x2000) != 0) {
								shiftVal = shiftVal + 0xd;
								goto label_0579c920;
							}
							if ((uVar3 & 0x4000) != 0) {
								shiftVal = shiftVal + 0xe;
								goto label_0579c920;
							}
							if ((uVar3 & 0x8000) != 0) {
								shiftVal = shiftVal + 0xf;
								goto label_0579c920;
							}
							if ((uVar3 & 0x10000) != 0) {
								shiftVal = shiftVal + 0x10;
								goto label_0579c920;
							}
							if ((uVar3 & 0x20000) != 0) {
								shiftVal = shiftVal + 0x11;
								goto label_0579c920;
							}
							if ((uVar3 & 0x40000) != 0) {
								shiftVal = shiftVal + 0x12;
								goto label_0579c920;
							}
							if ((uVar3 & 0x80000) != 0) {
								shiftVal = shiftVal + 0x13;
								goto label_0579c920;
							}
							if ((uVar3 & 0x100000) != 0) {
								shiftVal = shiftVal + 0x14;
								goto label_0579c920;
							}
							if ((uVar3 & 0x200000) != 0) {
								shiftVal = shiftVal + 0x15;
								goto label_0579c920;
							}
							if ((uVar3 & 0x400000) != 0) {
								shiftVal = shiftVal + 0x16;
								goto label_0579c920;
							}
							if ((uVar3 & 0x800000) != 0) {
								shiftVal = shiftVal + 0x17;
								goto label_0579c920;
							}
							if ((uVar3 & 0x1000000) != 0) {
								shiftVal = shiftVal + 0x18;
								goto label_0579c920;
							}
							if ((uVar3 & 0x2000000) != 0) {
								shiftVal = shiftVal + 0x19;
								goto label_0579c920;
							}
							if ((uVar3 & 0x4000000) != 0) {
								shiftVal = shiftVal + 0x1a;
								goto label_0579c920;
							}
							if ((uVar3 & 0x8000000) != 0) {
								shiftVal = shiftVal + 0x1b;
								goto label_0579c920;
							}
							if ((uVar3 & 0x10000000) != 0) {
								shiftVal = shiftVal + 0x1c;
								goto label_0579c920;
							}
							if ((uVar3 & 0x20000000) != 0) {
								shiftVal = shiftVal + 0x1d;
								goto label_0579c920;
							}
							if ((uVar3 & 0x40000000) != 0) {
								shiftVal = shiftVal + 0x1e;
								goto label_0579c920;
							}
							if (-1 >= (int)uVar3) {
								uVar10 = uVar1;
							}
							shiftVal = shiftVal + (uint)(-1 < (int)uVar3) + 0x1f;
						}
						else {
	label_0579c920: ;
							uVar10 = uVar1;
						}
						uVar10 = uVar10 + 1;
					} while ((int)uVar10 < (int)uVar1);
					uVar4 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				}
				if (uVar4 == 0) {
					pMVar9 = extraout_RDX_01;
				}
				k_00 = BigInteger.op_RightShift(k, shiftVal);
				pPVar7 = BigInteger.LucasSequenceHelper(P, Q, k_00, n, pPVar5, shiftVal);
				return pPVar7;
			}
		}
	label_0579cb87: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000442")]
	[Address(RVA = "0x569A080", Offset = "0x5699080", VA = "0x569A080")]
	private static BigInteger[] LucasSequenceHelper(BigInteger P, BigInteger Q, BigInteger k, BigInteger n, BigInteger constant, int s)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$LucasSequenceHelper): 65 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		UInt32[] pSVar3;
		bool bVar4;
		bool bVar5;
		MethodInfo pMVar6;
		int iVar7;
		uint uVar8;
		int iVar9;
		BigInteger[] pPVar10;
		BigInteger pPVar11;
		BigInteger pPVar12;
		BigInteger pPVar13;
		BigInteger bi2;
		UInt32[] pSVar14;
		MethodInfo pMVar15;
		MethodInfo pMVar16;
		object pIVar17;
		Il2CppClass klass;
		ArgumentException __this;
		String message;
		ulong uVar18;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo extraout_RDX_01;
		ulong uVar19;
		MethodInfo extraout_RDX_02;
		MethodInfo extraout_RDX_03;
		MethodInfo extraout_RDX_04;
		MethodInfo extraout_RDX_05;
		MethodInfo extraout_RDX_06;
		MethodInfo extraout_RDX_07;
		MethodInfo extraout_RDX_08;
		MethodInfo extraout_RDX_09;
		MethodInfo extraout_RDX_10;
		MethodInfo extraout_RDX_11;
		MethodInfo extraout_RDX_12;
		MethodInfo extraout_RDX_13;
		MethodInfo extraout_RDX_14;
		MethodInfo extraout_RDX_15;
		MethodInfo extraout_RDX_16;
		MethodInfo extraout_RDX_17;
		MethodInfo extraout_RDX_18;
		MethodInfo extraout_RDX_19;
		MethodInfo extraout_RDX_20;
		MethodInfo extraout_RDX_21;
		MethodInfo extraout_RDX_22;
		MethodInfo extraout_RDX_23;
		ulong uVar20;
		uint uVar21;
		uint uVar22;
		MethodInfo pMVar23;
		uint uVar24;
		MethodInfo pMVar25;
		uint uVar26;
		BigInteger local_98;
		BigInteger local_90;
		BigInteger local_68;
		BigInteger local_60;

		pMVar25 = (MethodInfo)constant;
		pMVar23 = (MethodInfo)0x3;
		pPVar10 = (BigInteger[])new BigInteger[3];
		if ((k != null) &&(pSVar14 = k.data, pSVar14 != null)) {
			if ((int)pSVar14.Length == 0) goto label_0579abfb;
			if ((pSVar14[0] & 1) == 0) {
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
				__this = (ArgumentException)il2cpp_codegen_object_new(klass);
				message = il2cpp_codegen_get_runtime_metadata(&"Argument k must be odd.");
				__this = new ArgumentException(message);
				pMVar25 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_LucasSequenceHelper);
				throw (object)__this;
			}
			iVar7 = k.bitCount();
			uVar8 = 1 << ((char)iVar7 - 1U & 0x1f);
			pPVar11 = new BigInteger(2);
			local_60 = (pPVar11 % n);
			pPVar11 = new BigInteger(1);
			pPVar11 = (pPVar11 % n);
			local_68 = (P % n);
			uVar21 = k.dataLength - 1;
			pMVar23 = extraout_RDX;
			local_98 = pPVar11;
			if ((int)uVar21 < 0) {
				bVar5 = true;
			}
			else {
				uVar20 = (ulong)uVar21;
				bVar5 = true;
				do {
					do {
						if ((uVar20 == 0) && (uVar8 == 1)) break;
						pSVar14 = k.data;
						if (pSVar14 == null) goto label_0579ac00;
						if ((uint)pSVar14.Length <= uVar20) goto label_0579abfb;
						uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
						if ((pSVar14[uVar20] & uVar8) == 0) {
							if (uVar1 == 0) {
								pMVar23 = extraout_RDX_02;
							}
							pPVar11 = (pPVar11 * local_60);
							pPVar11 = (pPVar11 - local_98);
							pPVar11 = (pPVar11 % n);
							pPVar12 = (local_60 * local_68);
							pPVar13 = (P * local_98);
							pPVar12 = (pPVar12 - pPVar13);
							local_68 = (pPVar12 % n);
							pPVar12 = (local_60 * local_60);
							if (n == null) goto label_0579ac00;
							pPVar12 = local_60.BarrettReduction(pPVar12, n, constant);
							pPVar13.data = null;
							pPVar13 = new BigInteger();
							pSVar14 = (UInt32[])new uint[0x46];
							pPVar13.data = pSVar14;
							if (local_98 == null) goto label_0579ac00;
							iVar9 = local_98.dataLength;
							pPVar13.dataLength = iVar9;
							pSVar14 = pPVar13.data;
							if (0 < iVar9) {
								pSVar3 = local_98.data;
								if (pSVar3 == null) goto label_0579ac00;
								uVar18 = (ulong)(uint)pSVar3.Length;
								if (pSVar14 == null) goto label_0579abf6;
								uVar19 = 0;
								do {
									if ((uVar18 == uVar19) || ((uint)pSVar14.Length <= uVar19)) goto label_0579abfb;
									pSVar14[uVar19] = pSVar3[uVar19];
									uVar19 = uVar19 + 1;
								} while ((long)uVar19 < (long)pPVar13.dataLength);
							}
							if (pSVar14 == null) goto label_0579ac00;
							uVar18 = pSVar14.Length;
							uVar26 = (uint)uVar18;
							pMVar23 = (MethodInfo)(uVar18 & 0xffffffff);
							pMVar25 = (MethodInfo)0x1;
							if ((int)uVar26 < 1) {
								pMVar25 = (MethodInfo)(uVar18 & 0xffffffff);
							}
							pMVar6 = (MethodInfo)(uVar18 & 0xffffffff);
							pMVar16 = pMVar23;
							do {
								pMVar15 = pMVar6;
								pMVar16 = (MethodInfo)&pMVar16[-1].field_0x57;
								iVar9 = (int)pMVar15;
								if (iVar9 < 2) {
									if ((int)uVar26 < 1) goto label_0579a800;
									goto label_0579a7a7;
								}
								if (pMVar23 <= pMVar16) goto label_0579abfb;
								pMVar6 = (MethodInfo)(ulong)(iVar9 - 1);
							} while (pSVar14[(long)pMVar16] == 0);
							pMVar25 = pMVar15;
	label_0579a7a7: ;
							uVar24 = (uint)pMVar25;
							pMVar16 = null;
							uVar22 = 0;
							do {
								if (pMVar23 == pMVar16) goto label_0579abfb;
								uVar2 = pSVar14[(long)pMVar16];
								pSVar14[(long)pMVar16] = uVar22 | uVar2 * 2;
								uVar22 = uVar2 >> 0x1f;
								pMVar16 = (MethodInfo)((long)&pMVar16.methodPointer + 1);
							} while (pMVar25 != pMVar16);
							if (((int)uVar2 < 0) && ((int)(uVar24 + 1) <= (int)uVar26)) {
								if (uVar26 <= uVar24) goto label_0579abfb;
								pSVar14[(int)uVar24] = uVar22;
								pMVar25 = (MethodInfo)(ulong)(uVar24 + 1);
							}
	label_0579a800: ;
							pPVar13.dataLength = (int32_t)pMVar25;
							pPVar12 = (pPVar12 - pPVar13);
							local_60 = (pPVar12 % n);
							uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
							if (bVar5) {
								pMVar23 = extraout_RDX_07;
								if (uVar1 == 0) {
									pMVar23 = extraout_RDX_10;
								}
								local_98 = (Q % n);
								bVar5 = false;
								pMVar23 = extraout_RDX_11;
							}
							else {
								pMVar23 = extraout_RDX_07;
								if (uVar1 == 0) {
									pMVar23 = extraout_RDX_08;
								}
								pPVar12 = (local_98 * local_98);
								local_98 = local_98.BarrettReduction(pPVar12, n, constant);
								pMVar23 = extraout_RDX_09;
							}
						}
						else {
							if (uVar1 == 0) {
								pMVar23 = extraout_RDX_01;
							}
							pPVar11 = (pPVar11 * local_68);
							pPVar11 = (pPVar11 % n);
							pPVar12 = (local_60 * local_68);
							pPVar13 = (P * local_98);
							pPVar12 = (pPVar12 - pPVar13);
							local_60 = (pPVar12 % n);
							pPVar12 = (local_68 * local_68);
							if (n == null) goto label_0579ac00;
							pPVar12 = local_68.BarrettReduction(pPVar12, n, constant);
							pPVar13 = (local_98 * Q);
							bi2.data = null;
							bi2 = new BigInteger();
							pSVar14 = (UInt32[])new uint[0x46];
							bi2.data = pSVar14;
							if (pPVar13 == null) goto label_0579ac00;
							iVar9 = pPVar13.dataLength;
							bi2.dataLength = iVar9;
							pSVar14 = bi2.data;
							if (0 < iVar9) {
								pSVar3 = pPVar13.data;
								if (pSVar3 == null) goto label_0579ac00;
								uVar18 = (ulong)(uint)pSVar3.Length;
								if (pSVar14 == null) {
	label_0579abf6: ;
									if (uVar18 != 0) goto label_0579ac00;
									goto label_0579abfb;
								}
								uVar19 = 0;
								do {
									if ((uVar18 == uVar19) || ((uint)pSVar14.Length <= uVar19)) goto label_0579abfb;
									pSVar14[uVar19] = pSVar3[uVar19];
									uVar19 = uVar19 + 1;
								} while ((long)uVar19 < (long)bi2.dataLength);
							}
							if (pSVar14 == null) goto label_0579ac00;
							uVar18 = pSVar14.Length;
							uVar26 = (uint)uVar18;
							pMVar23 = (MethodInfo)(uVar18 & 0xffffffff);
							pMVar25 = (MethodInfo)0x1;
							if ((int)uVar26 < 1) {
								pMVar25 = (MethodInfo)(uVar18 & 0xffffffff);
							}
							pMVar6 = (MethodInfo)(uVar18 & 0xffffffff);
							pMVar16 = pMVar23;
							do {
								pMVar15 = pMVar6;
								pMVar16 = (MethodInfo)&pMVar16[-1].field_0x57;
								iVar9 = (int)pMVar15;
								if (iVar9 < 2) {
									if ((int)uVar26 < 1) goto label_0579a700;
									goto label_0579a6a5;
								}
								if (pMVar23 <= pMVar16) goto label_0579abfb;
								pMVar6 = (MethodInfo)(ulong)(iVar9 - 1);
							} while (pSVar14[(long)pMVar16] == 0);
							pMVar25 = pMVar15;
	label_0579a6a5: ;
							uVar24 = (uint)pMVar25;
							pMVar16 = null;
							uVar22 = 0;
							do {
								if (pMVar23 == pMVar16) goto label_0579abfb;
								uVar2 = pSVar14[(long)pMVar16];
								pSVar14[(long)pMVar16] = uVar22 | uVar2 * 2;
								uVar22 = uVar2 >> 0x1f;
								pMVar16 = (MethodInfo)((long)&pMVar16.methodPointer + 1);
							} while (pMVar25 != pMVar16);
							if (((int)uVar2 < 0) && ((int)(uVar24 + 1) <= (int)uVar26)) {
								if (uVar26 <= uVar24) goto label_0579abfb;
								pSVar14[(int)uVar24] = uVar22;
								pMVar25 = (MethodInfo)(ulong)(uVar24 + 1);
							}
	label_0579a700: ;
							bi2.dataLength = (int32_t)pMVar25;
							pPVar12 = (pPVar12 - bi2);
							local_68 = (pPVar12 % n);
							if (bVar5) {
								bVar5 = false;
								pMVar23 = extraout_RDX_03;
							}
							else {
								pMVar23 = extraout_RDX_03;
								if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
									pMVar23 = extraout_RDX_04;
								}
								pPVar12 = (local_98 * local_98);
								local_98 = local_98.BarrettReduction(pPVar12, n, constant);
								pMVar23 = extraout_RDX_05;
							}
							if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
								pMVar23 = extraout_RDX_06;
							}
							pPVar12 = (local_98 * Q);
							local_98 = (pPVar12 % n);
							pMVar23 = extraout_RDX_00;
						}
						bVar4 = 1 < uVar8;
						uVar8 = uVar8 >> 1;
					} while (bVar4);
					uVar20 = uVar20 - 1;
					uVar21 = uVar21 - 1;
					uVar8 = 0x80000000;
				} while (-1 < (int)uVar21);
			}
			if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				pMVar23 = extraout_RDX_12;
			}
			pPVar11 = (pPVar11 * local_60);
			pPVar11 = (pPVar11 - local_98);
			local_90 = (pPVar11 % n);
			pPVar11 = (local_60 * local_68);
			pPVar12 = (P * local_98);
			pPVar11 = (pPVar11 - pPVar12);
			pPVar11 = (pPVar11 % n);
			if (bVar5) {
				uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				pMVar23 = extraout_RDX_13;
			}
			else {
				pMVar23 = extraout_RDX_13;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					pMVar23 = extraout_RDX_14;
				}
				pPVar12 = (local_98 * local_98);
				if (n == null) goto label_0579ac00;
				local_98 = local_98.BarrettReduction(pPVar12, n, constant) ;
				uVar1 = (typeof(BigInteger)._2).cctor_finished_or_no_cctor;
				pMVar23 = extraout_RDX_15;
			}
			if (uVar1 == 0) {
				pMVar23 = extraout_RDX_16;
			}
			pPVar12 = (local_98 * Q);
			pPVar12 = (pPVar12 % n);
			pMVar23 = extraout_RDX_17;
			if (0 < s) {
				do {
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pMVar23 = extraout_RDX_18;
					}
					pPVar13 = (local_90 * pPVar11);
					local_90 = (pPVar13 % n);
					pPVar11 = (pPVar11 * pPVar11);
					pPVar13 = new BigInteger(pPVar12);
					if (pPVar13 == null) goto label_0579ac00;
					pSVar14 = pPVar13.data;
					pMVar23 = extraout_RDX_19;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pMVar23 = extraout_RDX_20;
					}
					iVar7 = BigInteger.shiftLeft(pSVar14, 1);
					pPVar13.dataLength = iVar7;
					pPVar11 = (pPVar11 - pPVar13);
					pPVar11 = (pPVar11 % n);
					pMVar23 = extraout_RDX_21;
					if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
						pMVar23 = extraout_RDX_22;
					}
					pPVar13 = (pPVar12 * pPVar12);
					if (n == null) goto label_0579ac00;
					pPVar12 = pPVar12.BarrettReduction(pPVar13, n, constant) ;
					s = s + -1;
					pMVar23 = extraout_RDX_23;
				} while (s != 0);
			}
			if (pPVar10 != null) {
				if ((local_90 != null) &&(pIVar17 = il2cpp_vm_Object_IsInst((object)local_90, (((pPVar10.obj).klass)._1).element_class), pIVar17 == null)) {
	label_0579ac05: ;
					pIVar17 = new ArrayTypeMismatchException();
					throw pIVar17;
				}
				if ((int)pPVar10.Length != 0) {
					pPVar10[0] = local_90;
					if ((pPVar11 != null) &&(pIVar17 = il2cpp_vm_Object_IsInst((object)pPVar11, (((pPVar10.obj).klass)._1).element_class), pIVar17 == null)) goto label_0579ac05;
					if ((pPVar10.Length & 0xfffffffe) != 0) {
						pPVar10[1] = pPVar11;
						if ((pPVar12 != null) &&(pIVar17 = il2cpp_vm_Object_IsInst((object)pPVar12, (((pPVar10.obj).klass)._1).element_class), pIVar17 == null)) goto label_0579ac05;
						if (2 < (uint)pPVar10.Length) {
							pPVar10[2] = pPVar12;
							return pPVar10;
						}
					}
				}
	label_0579abfb: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_0579ac00: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000443")]
	[Address(RVA = "0x569CBA0", Offset = "0x569BBA0", VA = "0x569CBA0")]
	public static void MulDivTest(int rounds)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$MulDivTest): 6 lines keep C-only constructs
		int value;
		byte uVar1;
		bool bVar2;
		Random __this;
		Byte[] inData;
		Byte[] inData_00;
		ulong uVar3;
		BigInteger pPVar4;
		BigInteger __this_00;
		BigInteger pPVar5;
		String pSVar6;
		String pSVar7;
		MethodInfo pMVar8;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		int iVar9;
		ulong uVar10;
		long lVar11;
		double dVar12;
		int iStack_5c;
		BigInteger pPStack_58;
		int iStack_4c;
		BigInteger pPStack_48;
		int iStack_3c;
		BigInteger pPStack_38;

		iStack_4c = rounds;
		__this = new Random();
		inData = (Byte[])new byte[0x40];
		inData_00 = (Byte[])new byte[0x40];
		iStack_5c = 0;
		if (0 < iStack_4c) {
			if (__this == null) {
	label_0579d1cf: ;
				throw new NullReferenceException();
			}
			do {
				do {
					dVar12 = __this.NextDouble();
					iVar9 = (int)(dVar12 * 65.0);
				} while (iVar9 == 0);
				do {
					dVar12 = __this.NextDouble();
				} while ((int)(dVar12 * 65.0) == 0);
				pPStack_58 = (BigInteger)CONCAT44(pPStack_58._4_4_, (int)(dVar12 * 65.0)) ;
				if (inData == null) {
	joined_r0x0579d1ae: ;
					if (0 < iVar9) {
						__this.NextDouble();
						throw new NullReferenceException();
					}
					goto label_0579d1cf;
				}
				pPStack_48 = (BigInteger)CONCAT44(pPStack_48._4_4_, iVar9);
				uVar10 = 0;
				bVar2 = false;
				do {
					if ((long)uVar10 < (long)iVar9) {
						dVar12 = __this.NextDouble();
						uVar3 = (ulong)(uint)inData.Length;
						if (uVar3 <= uVar10) goto label_0579d1a7;
						uVar1 = (uint8_t)(int)(dVar12 * 256.0);
					}
					else {
						uVar3 = (ulong)(uint)inData.Length;
						if (uVar3 <= uVar10) goto label_0579d1a7;
						uVar1 = 0;
					}
					inData[uVar10] = uVar1;
					if (uVar3 <= uVar10) goto label_0579d1a7;
					if (uVar1 != 0) {
						bVar2 = true;
					}
					uVar10 = uVar10 + 1;
				} while ((uVar10 != 0x40) || (uVar10 = 0, !bVar2));
				iVar9 = (int)pPStack_58;
				if (inData_00 == null) goto joined_r0x0579d1ae;
				lVar11 = (long)(int)pPStack_58;
				uVar10 = 0;
				bVar2 = false;
				do {
					if ((long)uVar10 < lVar11) {
						dVar12 = __this.NextDouble();
						uVar3 = (ulong)(uint)inData_00.Length;
						if (uVar3 <= uVar10) goto label_0579d1a7;
						pMVar8 = (MethodInfo)(ulong)(uint)(int)(dVar12 * 256.0);
					}
					else {
						uVar3 = (ulong)(uint)inData_00.Length;
						if (uVar3 <= uVar10) goto label_0579d1a7;
						pMVar8 = null;
					}
					inData_00[uVar10] = (uint8_t)pMVar8;
					if (uVar3 <= uVar10) goto label_0579d1a7;
					if ((uint8_t)pMVar8 != 0) {
						bVar2 = true;
					}
					uVar10 = uVar10 + 1;
				} while ((uVar10 != 0x40) || (uVar10 = 0, !bVar2));
				if ((int)inData.Length == 0) {
	label_0579d1a7: ;
					throw new IndexOutOfRangeException();
				}
				uVar1 = inData[0];
				while (uVar1 == 0) {
					dVar12 = __this.NextDouble();
					if ((int)inData.Length == 0) goto label_0579d1a7;
					uVar1 = (uint8_t)(int)(dVar12 * 256.0);
					inData[0] = uVar1;
				}
				if ((int)inData_00.Length == 0) goto label_0579d1a7;
				uVar1 = inData_00[0];
				value = iStack_5c;
				while (true) {
					iStack_5c = value;
					if (!(uVar1 == 0)) break;
					dVar12 = __this.NextDouble();
					if ((int)inData_00.Length == 0) goto label_0579d1a7;
					uVar1 = (uint8_t)(int)(dVar12 * 256.0);
					inData_00[0] = uVar1;
					value = iStack_5c;
				}
				if (((typeof(Console))._2).cctor_finished_or_no_cctor == 0) {
				}
				iStack_3c = value;
				Console.WriteLine(value);
				pPVar4 = new BigInteger(inData, (int32_t)pPStack_48);
				__this_00 = new BigInteger(inData_00, (int)pPStack_58);
				pMVar8 = extraout_RDX;
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
					pMVar8 = extraout_RDX_00;
				}
				pPVar5 = (pPVar4 / __this_00);
				pPStack_58 = pPVar4;
				pPVar4 = (pPVar4 % __this_00);
				pPStack_38 = pPVar5;
				pPVar5 = (pPVar5 * __this_00);
				pPStack_48 = pPVar4;
				pPVar5 = (pPVar5 + pPVar4);
				pPVar4 = pPStack_58;
				if (pPVar5 == null) goto label_0579d1cf;
				bVar2 = pPVar5.Equals((object)pPStack_58);
				if (!bVar2) {
					pSVar6 = iStack_5c.ToString();
					pSVar6 = String.Concat("Error at ", pSVar6);
					pSVar7 = null;
					Console.WriteLine(pSVar6);
					if (pPVar4 != null) {
						pSVar7 = pPVar4.ToString();
					}
					pSVar6 = String.Concat(pSVar7, "\n");
					pSVar7 = null;
					Console.WriteLine(pSVar6);
					if (__this_00 != null) {
						pSVar7 = __this_00.ToString();
					}
					pSVar6 = String.Concat(pSVar7, "\n");
					pSVar7 = null;
					Console.WriteLine(pSVar6);
					if (pPStack_38 != null) {
						pSVar7 = pPStack_38.ToString();
					}
					pSVar6 = String.Concat(pSVar7, "\n");
					pSVar7 = null;
					Console.WriteLine(pSVar6);
					if (pPStack_48 != null) {
						pSVar7 = pPStack_48.ToString();
					}
					pSVar6 = String.Concat(pSVar7, "\n");
					Console.WriteLine(pSVar6);
					pSVar6 = pPVar5.ToString();
					pSVar6 = String.Concat(pSVar6, "\n");
					Console.WriteLine(pSVar6);
					return;
				}
				iStack_5c = iStack_3c + 1;
			} while (iStack_5c < iStack_4c);
		}
		return;
	}

	[Token(Token = "0x6000444")]
	[Address(RVA = "0x569D1E0", Offset = "0x569C1E0", VA = "0x569D1E0")]
	public static void RSATest(int rounds)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$RSATest): 1 lines keep C-only constructs
		byte uVar1;
		bool bVar2;
		int iVar3;
		Random __this;
		Byte[] inData;
		BigInteger pPVar4;
		String pSVar5;
		ulong uVar6;
		BigInteger __this_00;
		BigInteger pPVar7;
		String* method_00;
		ulong uVar8;
		double dVar9;
		int iStack_54;
		int iStack_50;
		int iStack_4c;
		BigInteger pPStack_48;
		BigInteger pPStack_40;
		BigInteger pPStack_38;

		iStack_50 = rounds;
		__this = new Random(1);
		inData = (Byte[])new byte[0x40];
		pPVar4 = new BigInteger("a932b948feed4fb2b692609bd22164fc9edb59fae7880cc1eaff7b3c9626b7e5b241c27a974833b2622ebe09beb451917663d47232488f23a117fc97720f1e7", 0x10);
		pPStack_48 = new BigInteger("4adf2f7a89da93248509347d2ae506d683dd3a16357e859a980c4f77a4e2f7a01fae289f13a851df6e9db5adaa60bfd2b162bbbe31f7c8f828261a6839311929d2cef4f864dde65e556ce43c89bbbf9f1ac5511315847ce9cc8dc92470a747b8792d6a83b0092d2e5ebaf852c85cacf34278efa99160f2f8aa7ee7214de07b7", 0x10);
		pPStack_40 = new BigInteger("e8e77781f36a7b3188d711c2190b560f205a52391b3479cdb99fa010745cbeba5f2adc08e1de6bf38398a0487c4a73610d94ec36f17f3f46ad75e17bc1adfec99839589f45f95ccc94cb2a5c500b477eb3323d8cfab0c8458c96f0147a45d27e45a4d11d54d77684f65d48f15fafcc1ba208e71e921b9bd9017c16a5231af7f", 0x10);
		if (pPVar4 != null) {
			pSVar5 = pPVar4.ToString(10);
			pSVar5 = String.Concat("e =\n", pSVar5);
			Console.WriteLine(pSVar5);
			if (pPStack_48 != null) {
				pSVar5 = pPStack_48.ToString(10);
				pSVar5 = String.Concat("\nd =\n", pSVar5);
				Console.WriteLine(pSVar5);
				if (pPStack_40 != null) {
					pSVar5 = pPStack_40.ToString(10);
					pSVar5 = String.Concat("\nn =\n", pSVar5, "\n");
					Console.WriteLine(pSVar5);
					iStack_54 = 0;
					if (0 < iStack_50) {
						if (__this == null) goto label_0579d769;
						pPStack_38 = pPVar4;
						do {
							do {
								dVar9 = __this.NextDouble();
								iVar3 = (int)(dVar9 * 65.0);
							} while (iVar3 == 0);
							if (inData == null) {
								if (0 < iVar3) {
									__this.NextDouble();
								}
								goto label_0579d769;
							}
							uVar8 = 0;
							bVar2 = false;
							iStack_4c = iVar3;
							do {
								if ((long)uVar8 < (long)iVar3) {
									dVar9 = __this.NextDouble();
									uVar6 = (ulong)(uint)inData.Length;
									if (uVar6 <= uVar8) goto label_0579d74c;
									uVar1 = (uint8_t)(int)(dVar9 * 256.0);
								}
								else {
									uVar6 = (ulong)(uint)inData.Length;
									if (uVar6 <= uVar8) goto label_0579d74c;
									uVar1 = 0;
								}
								pPVar7 = pPStack_38;
								pPVar4 = pPStack_40;
								inData[uVar8] = uVar1;
								if (uVar6 <= uVar8) goto label_0579d74c;
								if (uVar1 != 0) {
									bVar2 = true;
								}
								uVar8 = uVar8 + 1;
							} while ((uVar8 != 0x40) || (uVar8 = 0, !bVar2));
							if (uVar6 == 0) {
	label_0579d74c: ;
								throw new IndexOutOfRangeException();
							}
							uVar1 = inData[0];
							while (uVar1 == 0) {
								dVar9 = __this.NextDouble();
								if ((int)inData.Length == 0) goto label_0579d74c;
								uVar1 = (uint8_t)(int)(dVar9 * 256.0);
								inData[0] = uVar1;
							}
							pSVar5 = iStack_54.ToString();
							method_00 = &"Round = ";
							pSVar5 = String.Concat("Round = ", pSVar5);
							Console.Write(pSVar5);
							__this_00 = new BigInteger(inData, iStack_4c);
							if ((__this_00 == null) ||(pPVar7 = __this_00.ModPow(pPVar7, pPVar4), pPVar7 == null)) goto label_0579d769;
							pPVar4 = pPVar7.ModPow(pPStack_48, pPVar4);
							if (pPVar4 == null) goto label_0579d769;
							bVar2 = pPVar4.Equals((object)__this_00);
							if (!bVar2) {
								pSVar5 = iStack_54.ToString();
								pSVar5 = String.Concat("\nError at round ", pSVar5);
								Console.WriteLine(pSVar5);
								pSVar5 = __this_00.ToString();
								pSVar5 = String.Concat(pSVar5, "\n");
								Console.WriteLine(pSVar5);
								return;
							}
							Console.WriteLine(" _PASSED_.");
							iStack_54 = iStack_54 + 1;
						} while (iStack_54 < iStack_50);
					}
					return;
				}
			}
		}
	label_0579d769: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000445")]
	[Address(RVA = "0x569D770", Offset = "0x569C770", VA = "0x569D770")]
	public static void RSATest2(int rounds)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$RSATest2): 2 lines keep C-only constructs
		byte uVar1;
		bool bVar2;
		Random __this;
		Byte[] inData;
		Byte[] inData_00;
		Byte[] inData_01;
		BigInteger pPVar3;
		BigInteger pPVar4;
		BigInteger pPVar5;
		BigInteger pPVar6;
		String pSVar7;
		ulong uVar8;
		String* in_RCX;
		ulong uVar9;
		int inLen;
		double dVar10;
		int iStack_58;
		int iStack_54;
		BigInteger pPStack_50;
		BigInteger pPStack_48;
		BigInteger pPStack_40;
		BigInteger pPStack_38;

		iStack_54 = rounds;
		iStack_58 = 0;
		__this = new Random();
		inData = (Byte[])new byte[0x40];
		inData_00 = (Byte[])new byte[0x40];
		RuntimeHelpers.InitializeArray((Array)inData_00, FieldRva_PrivateImplementationDetails_364BB9909344098EBFEC9D6590CE0E1C0DA480431594FDA19BF8DA05C37A8BFE);
		inData_01 = (Byte[])new byte[0x40];
		RuntimeHelpers.InitializeArray((Array)inData_01, FieldRva_PrivateImplementationDetails_1C59D529081415FBF853112CA22696E6E2909DC7131A9778E6D29D65EF51B9BB);
		pPVar3 = new BigInteger(inData_00);
		pPVar4 = new BigInteger(inData_01);
		pPVar5 = new BigInteger(1);
		pPVar5 = (pPVar3 - pPVar5);
		pPVar6 = new BigInteger(1);
		pPVar6 = (pPVar4 - pPVar6);
		pPVar5 = (pPVar5 * pPVar6);
		pPVar3 = (pPVar3 * pPVar4);
		iStack_58 = 0;
		if (iStack_54 < 1) {
			return;
		}
		if (pPVar5 != null) {
			if (pPVar3 == null) {
				pPVar3 = pPVar5.genCoPrime(0x200, __this);
				if (pPVar3 != null) {
					pPVar4 = pPVar3.modInverse(pPVar5);
					pSVar7 = pPVar3.ToString(10);
					pSVar7 = String.Concat("\ne =\n", pSVar7);
					Console.WriteLine(pSVar7);
					if (pPVar4 != null) {
						pSVar7 = pPVar4.ToString(10);
						pSVar7 = String.Concat("\nd =\n", pSVar7);
						Console.WriteLine(pSVar7);
						throw new NullReferenceException();
					}
				}
			}
			else {
				pPStack_50 = pPVar3;
				pPStack_48 = pPVar5;
				while (true) {
					pPVar4 = pPStack_48;
					pPVar3 = pPStack_50;
					pPVar5 = pPStack_48.genCoPrime(0x200, __this);
					if (!(pPVar5 != null)) break;
					pPVar4 = pPVar5.modInverse(pPVar4);
					pPStack_38 = pPVar5;
					pSVar7 = pPVar5.ToString(10);
					pSVar7 = String.Concat("\ne =\n", pSVar7);
					Console.WriteLine(pSVar7);
					if (pPVar4 == null) break;
					pSVar7 = pPVar4.ToString(10);
					pSVar7 = String.Concat("\nd =\n", pSVar7);
					Console.WriteLine(pSVar7);
					pSVar7 = pPVar3.ToString(10);
					pSVar7 = String.Concat("\nn =\n", pSVar7, "\n");
					Console.WriteLine(pSVar7);
					if (__this == null) break;
					do {
						dVar10 = __this.NextDouble();
						inLen = (int)(dVar10 * 65.0);
					} while (inLen == 0);
					pPStack_40 = pPVar4;
					if (inData == null) {
						if (0 < inLen) {
							__this.NextDouble();
							throw new NullReferenceException();
						}
						break;
					}
					uVar9 = 0;
					bVar2 = false;
					do {
						if ((long)uVar9 < (long)inLen) {
							dVar10 = __this.NextDouble();
							uVar8 = (ulong)(uint)inData.Length;
							if (uVar8 <= uVar9) goto label_0579ddc2;
							uVar1 = (uint8_t)(int)(dVar10 * 256.0);
						}
						else {
							uVar8 = (ulong)(uint)inData.Length;
							if (uVar8 <= uVar9) goto label_0579ddc2;
							uVar1 = 0;
						}
						pPVar3 = pPStack_50;
						inData[uVar9] = uVar1;
						if (uVar8 <= uVar9) goto label_0579ddc2;
						if (uVar1 != 0) {
							bVar2 = true;
						}
						uVar9 = uVar9 + 1;
					} while ((uVar9 != 0x40) || (uVar9 = 0, !bVar2));
					if (uVar8 == 0) {
	label_0579ddc2: ;
						throw new IndexOutOfRangeException();
					}
					uVar1 = inData[0];
					while (uVar1 == 0) {
						dVar10 = __this.NextDouble();
						if ((int)inData.Length == 0) goto label_0579ddc2;
						uVar1 = (uint8_t)(int)(dVar10 * 256.0);
						inData[0] = uVar1;
					}
					pSVar7 = iStack_58.ToString();
					in_RCX = &"Round = ";
					pSVar7 = String.Concat("Round = ", pSVar7);
					Console.Write(pSVar7);
					pPVar4 = new BigInteger(inData, inLen);
					if ((pPVar4 == null) ||(pPVar5 = pPVar4.ModPow(pPStack_38, pPVar3), pPVar5 == null)) break;
					pPVar3 = pPVar5.ModPow(pPStack_40, pPVar3) ;
					if (pPVar3 == null) break;
					bVar2 = pPVar3.Equals((object)pPVar4);
					if (!bVar2) {
						pSVar7 = iStack_58.ToString();
						pSVar7 = String.Concat("\nError at round ", pSVar7);
						Console.WriteLine(pSVar7);
						pSVar7 = pPVar4.ToString();
						pSVar7 = String.Concat(pSVar7, "\n");
						Console.WriteLine(pSVar7);
						return;
					}
					Console.WriteLine(" _PASSED_.");
					iStack_58 = iStack_58 + 1;
					if (iStack_54 <= iStack_58) {
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000446")]
	[Address(RVA = "0x569DE90", Offset = "0x569CE90", VA = "0x569DE90")]
	public static void SqrtTest(int rounds)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$SqrtTest): 1 lines keep C-only constructs
		bool bVar1;
		Random __this;
		String pSVar2;
		BigInteger __this_00;
		UInt32[] pSVar3;
		BigInteger pPVar4;
		BigInteger pPVar5;
		BigInteger __this_01;
		String* method_00;
		uint bits;
		double dVar7;
		int iStack_40;
		int iStack_3c;
		Random pSStack_38;

		iStack_3c = rounds;
		__this = new Random();
		iStack_40 = 0;
		if (0 < iStack_3c) {
			if (__this == null) {
	label_0579e25a: ;
				throw new NullReferenceException();
			}
			pSStack_38 = __this;
			do {
				do {
					dVar7 = __this.NextDouble();
					bits = (uint)(dVar7 * 1024.0);
				} while (bits == 0);
				pSVar2 = iStack_40.ToString();
				method_00 = &"Round = ";
				pSVar2 = String.Concat("Round = ", pSVar2);
				Console.Write(pSVar2);
				__this_00.data = null;
				__this_00 = new BigInteger();
				pSVar3 = (UInt32[])new uint[0x46];
				__this_00.data = pSVar3;
				__this_00.dataLength = 1;
				__this_00.genRandomBits(bits, __this);
				pPVar4 = __this_00.sqrt();
				pPVar5 = new BigInteger(1);
				pPVar5 = (pPVar4 + pPVar5);
				__this_01 = new BigInteger(1);
				pPVar4 = (pPVar4 + __this_01);
				pPVar4 = (pPVar5 * pPVar4);
				__this = pSStack_38;
				if (pPVar4 == null) goto label_0579e25a;
				bVar1 = pPVar4.Equals((object)__this_00);
				if (bVar1) {
	label_0579e1c7: ;
					pSVar2 = iStack_40.ToString();
					pSVar2 = String.Concat("\nError at round ", pSVar2);
					Console.WriteLine(pSVar2);
					pSVar2 = __this_00.ToString();
					pSVar2 = String.Concat(pSVar2, "\n");
					Console.WriteLine(pSVar2);
					return;
				}
				if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
				}
				bVar1 = (pPVar4 < __this_00);
				if (bVar1) goto label_0579e1c7;
				Console.WriteLine(" _PASSED_.");
				iStack_40 = iStack_40 + 1;
			} while (iStack_40 < iStack_3c);
		}
		return;
	}

	[Token(Token = "0x6000447")]
	[Address(RVA = "0x569E260", Offset = "0x569D260", VA = "0x569E260")]
	public static void Main(string[] args)
	{
		// Lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c (Photon.SocketServer.Numeric.BigInteger$$Main): 1 lines keep C-only constructs
		int iVar1;
		bool bVar2;
		object array;
		BigInteger pPVar3;
		String pSVar4;
		Random __this;
		String str1;
		String* method_00;
		int iVar5;
		MethodInfo pMVar6;
		int iVar7;
		bool bStack_41;
		int iStack_40;
		int iStack_3c;
		Byte[] pSStack_38;

		bStack_41 = false;
		pSStack_38 = (Byte[])new byte[0x41];
		iVar5 = 0;
		RuntimeHelpers.InitializeArray((Array)pSStack_38, FieldRva_PrivateImplementationDetails_C06E2A4B592787D6DD076FCE44AD1518B3E742726EE0690FA60EE59E1BD25823);
		array = new byte[0x41];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_573EAD3B1C3E9D9EAE4FEA52F2F4B4FF4E05C3A47F126655D66867547AAD96D6);
		Console.WriteLine("List of primes < 2000\n---------------------");
		iStack_3c = 0;
		iStack_40 = 0;
		iVar7 = 100;
		do {
			if (iVar7 <= iStack_40) {
				Console.WriteLine();
				iVar7 = iVar7 + 100;
			}
			iVar1 = iStack_40;
			pMVar6 = (MethodInfo)(long)-iVar1;
			pPVar3 = new BigInteger((int64_t)pMVar6);
			if (pPVar3 == null) goto label_0579e714;
			bVar2 = pPVar3.isProbablePrime();
			if (bVar2) {
				pSVar4 = iStack_40.ToString();
				pSVar4 = String.Concat(pSVar4, ", ");
				Console.Write(pSVar4);
				iVar5 = iVar5 + 1;
				iStack_3c = iVar5;
			}
			iStack_40 = iStack_40 + 1;
		} while (iStack_40 < 2000);
		pSVar4 = iStack_3c.ToString();
		pSVar4 = String.Concat("\nCount = ", pSVar4);
		Console.WriteLine(pSVar4);
		pPVar3 = new BigInteger(pSStack_38);
		if (pPVar3 != null) {
			pSVar4 = pPVar3.ToString();
			pSVar4 = String.Concat("\n\nPrimality testing for\n", pSVar4, "\n");
			Console.WriteLine(pSVar4);
			bStack_41 = pPVar3.SolovayStrassenTest(5);
			pSVar4 = bStack_41.ToString();
			pSVar4 = String.Concat("SolovayStrassenTest(5) = ", pSVar4);
			Console.WriteLine(pSVar4);
			bStack_41 = pPVar3.RabinMillerTest(5);
			pSVar4 = bStack_41.ToString();
			pSVar4 = String.Concat("RabinMillerTest(5) = ", pSVar4);
			Console.WriteLine(pSVar4);
			bStack_41 = pPVar3.FermatLittleTest(5);
			pSVar4 = bStack_41.ToString();
			pSVar4 = String.Concat("FermatLittleTest(5) = ", pSVar4);
			pMVar6 = null;
			Console.WriteLine(pSVar4);
			bStack_41 = pPVar3.isProbablePrime();
			pSVar4 = bStack_41.ToString();
			method_00 = &"isProbablePrime() = ";
			pSVar4 = String.Concat("isProbablePrime() = ", pSVar4);
			Console.WriteLine(pSVar4);
			Console.Write("\nGenerating 512-bits random pseudoprime. . .");
			__this = new Random();
			pPVar3 = BigInteger.genPseudoPrime(0x200, 5, __this);
			pSVar4 = "\n";
			if (pPVar3 == null) {
				str1 = null;
			}
			else {
				str1 = pPVar3.ToString();
			}
			pSVar4 = String.Concat(pSVar4, str1);
			Console.WriteLine(pSVar4);
			return;
		}
	label_0579e714: ;
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/SocketServer/Numeric/BigInteger.c.

	// Photon.SocketServer.Numeric.BigInteger$$.cctor: clean
	static BigInteger()
	{
		Int32[] array;

		array = (Int32[])new int[0x12f];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_AE7403CB8E1F18EE4BC7F393E29CEC17BD61C7113E81F786B632AF02ED952080);
		BigInteger.primesBelow2000 = array;
		return;
	}
}
