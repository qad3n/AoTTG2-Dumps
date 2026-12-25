// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.Protocol18
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/Protocol18.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon.StructWrapping;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200003A")]
public class Protocol18 : IProtocol
{
	[Token(Token = "0x200003B")]
	public enum GpType : byte
	{
		[Token(Token = "0x40001BA")]
		Unknown = 0,
		[Token(Token = "0x40001BB")]
		Boolean = 2,
		[Token(Token = "0x40001BC")]
		Byte = 3,
		[Token(Token = "0x40001BD")]
		Short = 4,
		[Token(Token = "0x40001BE")]
		Float = 5,
		[Token(Token = "0x40001BF")]
		Double = 6,
		[Token(Token = "0x40001C0")]
		String = 7,
		[Token(Token = "0x40001C1")]
		Null = 8,
		[Token(Token = "0x40001C2")]
		CompressedInt = 9,
		[Token(Token = "0x40001C3")]
		CompressedLong = 10,
		[Token(Token = "0x40001C4")]
		Int1 = 11,
		[Token(Token = "0x40001C5")]
		Int1_ = 12,
		[Token(Token = "0x40001C6")]
		Int2 = 13,
		[Token(Token = "0x40001C7")]
		Int2_ = 14,
		[Token(Token = "0x40001C8")]
		L1 = 15,
		[Token(Token = "0x40001C9")]
		L1_ = 16,
		[Token(Token = "0x40001CA")]
		L2 = 17,
		[Token(Token = "0x40001CB")]
		L2_ = 18,
		[Token(Token = "0x40001CC")]
		Custom = 19,
		[Token(Token = "0x40001CD")]
		CustomTypeSlim = 128,
		[Token(Token = "0x40001CE")]
		Dictionary = 20,
		[Token(Token = "0x40001CF")]
		Hashtable = 21,
		[Token(Token = "0x40001D0")]
		ObjectArray = 23,
		[Token(Token = "0x40001D1")]
		OperationRequest = 24,
		[Token(Token = "0x40001D2")]
		OperationResponse = 25,
		[Token(Token = "0x40001D3")]
		EventData = 26,
		[Token(Token = "0x40001D4")]
		BooleanFalse = 27,
		[Token(Token = "0x40001D5")]
		BooleanTrue = 28,
		[Token(Token = "0x40001D6")]
		ShortZero = 29,
		[Token(Token = "0x40001D7")]
		IntZero = 30,
		[Token(Token = "0x40001D8")]
		LongZero = 31,
		[Token(Token = "0x40001D9")]
		FloatZero = 32,
		[Token(Token = "0x40001DA")]
		DoubleZero = 33,
		[Token(Token = "0x40001DB")]
		ByteZero = 34,
		[Token(Token = "0x40001DC")]
		Array = 64,
		[Token(Token = "0x40001DD")]
		BooleanArray = 66,
		[Token(Token = "0x40001DE")]
		ByteArray = 67,
		[Token(Token = "0x40001DF")]
		ShortArray = 68,
		[Token(Token = "0x40001E0")]
		DoubleArray = 70,
		[Token(Token = "0x40001E1")]
		FloatArray = 69,
		[Token(Token = "0x40001E2")]
		StringArray = 71,
		[Token(Token = "0x40001E3")]
		HashtableArray = 85,
		[Token(Token = "0x40001E4")]
		DictionaryArray = 84,
		[Token(Token = "0x40001E5")]
		CustomTypeArray = 83,
		[Token(Token = "0x40001E6")]
		CompressedIntArray = 73,
		[Token(Token = "0x40001E7")]
		CompressedLongArray = 74
	}

	[Token(Token = "0x40001B2")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	private readonly byte[] versionBytes;

	[Token(Token = "0x40001B3")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	private static readonly byte[] boolMasks;

	[Token(Token = "0x40001B4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	private readonly double[] memDoubleBlock;

	[Token(Token = "0x40001B5")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
	private readonly float[] memFloatBlock;

	[Token(Token = "0x40001B6")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	private readonly byte[] memCustomTypeBodyLengthSerialized;

	[Token(Token = "0x40001B7")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x38")]
	private readonly byte[] memCompressedUInt32;

	[Token(Token = "0x40001B8")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	private byte[] memCompressedUInt64;

	[Token(Token = "0x17000090")]
	public override string ProtocolType
	{
		[Token(Token = "0x600023A")]
		[Address(RVA = "0x56705A0", Offset = "0x566F5A0", VA = "0x56705A0", Slot = "4")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$get_ProtocolType): clean
			return "GpBinaryV18";
		}
	}

	[Token(Token = "0x17000091")]
	public override byte[] VersionBytes
	{
		[Token(Token = "0x600023B")]
		[Address(RVA = "0x56705D0", Offset = "0x566F5D0", VA = "0x56705D0", Slot = "5")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$get_VersionBytes): clean
			return this.versionBytes;
		}
	}

	[Token(Token = "0x600023C")]
	[Address(RVA = "0x56705E0", Offset = "0x566F5E0", VA = "0x56705E0", Slot = "6")]
	public override void Serialize(StreamBuffer dout, object serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$Serialize): clean
		byte gpType;
		Type type;

		if (serObject == null) {
			serObject = null;
			gpType = 8;
		}
		else {
			type = serObject.GetType();
			gpType = this.GetCodeOfType(type);
		}
		this.Write(dout, serObject, gpType, setType);
		return;
	}

	[Token(Token = "0x600023D")]
	[Address(RVA = "0x56706A0", Offset = "0x566F6A0", VA = "0x56706A0", Slot = "7")]
	public override void SerializeShort(StreamBuffer dout, short serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$SerializeShort): 2 lines keep C-only constructs
		undefined7 in_register_00000009;

		if ((int)CONCAT71(in_register_00000009, setType) == 0) {
			if (dout != null) {
	label_057706cc: ;
				dout.WriteBytes((uint8_t)serObject, (uint8_t)((ushort)serObject >> 8));
				return;
			}
		}
		else if (serObject == 0) {
			if (dout != null) {
				dout.WriteByte(0x1d);
				return;
			}
		}
		else if (dout != null) {
			dout.WriteByte(4);
			goto label_057706cc;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600023E")]
	[Address(RVA = "0x5670780", Offset = "0x566F780", VA = "0x5670780", Slot = "8")]
	public override void SerializeString(StreamBuffer dout, string serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$SerializeString): clean
		this.WriteString(dout, serObject, setType);
		return;
	}

	[Token(Token = "0x600023F")]
	[Address(RVA = "0x56708D0", Offset = "0x566F8D0", VA = "0x56708D0", Slot = "13")]
	public override object Deserialize(StreamBuffer din, byte type, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$Deserialize): clean
		object pIVar1;

		pIVar1 = this.Read(din, type, 0, null);
		return pIVar1;
	}

	[Token(Token = "0x6000240")]
	[Address(RVA = "0x56711B0", Offset = "0x56701B0", VA = "0x56711B0", Slot = "14")]
	public override short DeserializeShort(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DeserializeShort): 8 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint in_EAX;
		Byte[] pSVar3;
		long lVar4;
		uint uVar5;
		ulong uStack_8;

		uStack_8 = (ulong)in_EAX;
		if (din != null) {
			pSVar3 = din.GetBufferAndAdvance(2, (int)((long)&uStack_8 + 4));
			uVar2 = uStack_8._4_4_;
			lVar4 = (long)(int)uStack_8._4_4_;
			uVar5 = uStack_8._4_4_ + 1;
			uStack_8 = CONCAT44(uVar5, (undefined4)uStack_8);
			if (pSVar3 != null) {
				uVar1 = (uint)pSVar3.Length;
				if ((uVar1 <= uVar2) || (uVar1 <= uVar5)) {
					throw new IndexOutOfRangeException();
				}
				return CONCAT11(pSVar3[(int)uVar5], pSVar3[lVar4]);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000241")]
	[Address(RVA = "0x5671270", Offset = "0x5670270", VA = "0x5671270", Slot = "15")]
	public override byte DeserializeByte(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DeserializeByte): clean
		byte uVar1;

		if (din == null) {
			throw new NullReferenceException();
		}
		return uVar1;
	}

	[Token(Token = "0x6000242")]
	[Address(RVA = "0x56712B0", Offset = "0x56702B0", VA = "0x56712B0")]
	private static Type GetAllowedDictionaryKeyTypes(GpType gpType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$GetAllowedDictionaryKeyTypes): 7 lines keep C-only constructs
		uint uVar1;
		long lVar2;
		Type pSVar3;
		Il2CppClass pIVar4;
		object arg0;
		String pSVar5;
		Exception __this;
		MethodInfo lastManagedFrame;
		RuntimeTypeHandle handle;
		undefined7 in_register_00000039;
		byte local_11;

		switch((int)CONCAT71(in_register_00000039, gpType)) {
		case 3:
		case 0x22:
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			lVar2 = g_data_075566e0;
			break;
		case 4:
		case 0x1d:
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			lVar2 = g_data_07556700;
			goto joined_r0x0577137f;
		case 5:
		case 0x20:
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			lVar2 = g_data_07556740;
	joined_r0x0577137f: ;
			handle.value = (RuntimeTypeHandle)(lVar2 + 0x20);
			if (uVar1 != 0) goto label_057713aa;
			goto label_057713a5;
		case 6:
		case 0x21:
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			lVar2 = g_data_07556748;
			break;
		case 7:
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			lVar2 = g_data_07556758;
			break;
		default: ;
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(Protocol18.GpType));
			arg0 = (object)local_11;
			pSVar5 = il2cpp_codegen_get_runtime_metadata(&"{0} is not a valid Type as Dictionary key.");
			pSVar5 = String.Format(pSVar5, arg0);
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this = (Exception)il2cpp_codegen_object_new(pIVar4);
			__this = new Exception(pSVar5);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_GetAllowedDictionaryKeyTypes);
			throw (object)__this;
		case 9:
		case 0xb:
		case 0xc:
		case 0xd:
		case 0xe:
		case 0x1e:
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			lVar2 = g_data_07556710;
			break;
		case 10:
		case 0xf:
		case 0x10:
		case 0x11:
		case 0x12:
		case 0x1f:
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			lVar2 = g_data_07556730;
		}
		handle.value = (RuntimeTypeHandle)(lVar2 + 0x20);
		if (uVar1 == 0) {
	label_057713a5: ;
		}
	label_057713aa: ;
		return pSVar3;
	}

	[Token(Token = "0x6000243")]
	[Address(RVA = "0x5671460", Offset = "0x5670460", VA = "0x5671460")]
	private static Type GetClrArrayType(GpType gpType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$GetClrArrayType): 14 lines keep C-only constructs
		uint uVar1;
		Il2CppType* ppIVar2;
		Type pSVar3;
		long lVar4;
		RuntimeTypeHandle handle;

		switch(gpType) {
		case 2:
		case 0x1b:
		case 0x1c:
			lVar4 = g_data_075566f0;
			goto label_057715a2;
		case 3:
		case 0x22:
			lVar4 = g_data_075566e0;
			goto label_057715a2;
		case 4:
		case 0x1d:
			lVar4 = g_data_07556700;
			goto label_057715a2;
		case 5:
		case 0x20:
			lVar4 = g_data_07556740;
			goto label_057715a2;
		case 6:
		case 0x21:
			lVar4 = g_data_07556748;
			goto label_057715a2;
		case 7:
			lVar4 = g_data_07556758;
			goto label_057715a2;
		case 8:
		case 0x13:
		case 0x14:
		case 0x16:
		case 0x17:
		case 0x48:
			return null;
		case 9:
		case 0xb:
		case 0xc:
		case 0xd:
		case 0xe:
		case 0x1e:
			lVar4 = g_data_07556710;
			goto label_057715a2;
		case 10:
		case 0xf:
		case 0x10:
		case 0x11:
		case 0x12:
		case 0x1f:
			lVar4 = g_data_07556730;
	label_057715a2: ;
			handle.value = (RuntimeTypeHandle)(lVar4 + 0x20);
			uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
			goto joined_r0x05771659;
		case 0x15:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_Hashtable;
			break;
		case 0x18:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationRequest;
			break;
		case 0x19:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationResponse;
			break;
		case 0x1a:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_EventData;
			break;
		default: ;
			if (gpType != 0x55) {
				return null;
			}
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_Hashtable_array;
			break;
		case 0x42:
			ppIVar2 = &TypeRef_bool_array;
			break;
		case 0x43:
			ppIVar2 = &TypeRef_byte_array;
			break;
		case 0x44:
			ppIVar2 = &TypeRef_short_array;
			break;
		case 0x45:
			ppIVar2 = &TypeRef_float_array;
			break;
		case 0x46:
			ppIVar2 = &TypeRef_double_array;
			break;
		case 0x47:
			ppIVar2 = &TypeRef_string_array;
			break;
		case 0x49:
			ppIVar2 = &TypeRef_int_array;
			break;
		case 0x4a:
			ppIVar2 = &TypeRef_long_array;
		}
		handle.value = (RuntimeTypeHandle)((RuntimeTypeHandle)ppIVar2).value;
		uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
	joined_r0x05771659: ;
		if (uVar1 == 0) {
			return pSVar3;
		}
		return pSVar3;
	}

	[Token(Token = "0x6000244")]
	[Address(RVA = "0x5671670", Offset = "0x5670670", VA = "0x5671670")]
	private GpType GetCodeOfType(Type type)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$GetCodeOfType): 7 lines keep C-only constructs
		Il2CppType pIVar1;
		bool bVar2;
		int iVar3;
		uint uVar4;
		Type pSVar5;
		Type pSVar6;
		String pSVar7;
		Il2CppClass klass;
		InvalidDataException __this_00;
		MethodInfo lastManagedFrame;
		byte puVar8;
		RuntimeTypeHandle SVar9;
		byte uVar10;

		bVar2 = (type == null);
		pIVar1 = TypeRef_ExitGames_Client_Photon_StructWrapping_StructWrapper_T;
		if (bVar2) {
			return 8;
		}
		pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
		bVar2 = (type == pSVar5);
		if (bVar2) {
			return 0;
		}
		if (type == null) {
	label_05771c05: ;
			throw new NullReferenceException();
		}
		bVar2 = type.IsPrimitive;
		if ((bVar2) ||(bVar2 = type.get_IsEnum())) {
			iVar3 = Type.GetTypeCode(type);
			uVar4 = iVar3 - 3;
			if (0xf < uVar4) {
				return 0;
			}
			puVar8 = &g_data_010073e0;
	label_057717c1: ;
		}
		else {
			SVar9.value = (RuntimeTypeHandle)(g_data_07556758 + 0x20);
			pSVar5 = Type.GetTypeFromHandle(SVar9);
			bVar2 = (type == pSVar5);
			if (bVar2) {
				return 7;
			}
			bVar2 = type.IsArray;
			pIVar1 = TypeRef_ExitGames_Client_Photon_Hashtable;
			if (!bVar2) {
				pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
				bVar2 = (type == pSVar5);
				pIVar1 = TypeRef_System_Collections_Generic_List_object;
				if (bVar2) {
					return 0x15;
				}
				pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
				bVar2 = (type == pSVar5);
				if (bVar2) {
					return 0x17;
				}
				bVar2 = type.get_IsGenericType();
				pIVar1 = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
				if (bVar2) {
					pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
					pSVar6 = type.GetGenericTypeDefinition();
					bVar2 = (pSVar5 == pSVar6);
					if (bVar2) {
						return 0x14;
					}
				}
				pIVar1 = TypeRef_ExitGames_Client_Photon_EventData;
				pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
				bVar2 = (type == pSVar5);
				pIVar1 = TypeRef_ExitGames_Client_Photon_OperationRequest;
				if (bVar2) {
					return 0x1a;
				}
				pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
				bVar2 = (type == pSVar5);
				pIVar1 = TypeRef_ExitGames_Client_Photon_OperationResponse;
				if (bVar2) {
					return 0x18;
				}
				pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
				bVar2 = (type == pSVar5);
				if (bVar2) {
					return 0x19;
				}
				return 0;
			}
			pSVar5 = (Type)type.unknown();
			bVar2 = (pSVar5 == null);
			if (bVar2) {
				pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Arrays of type {0} are not supported");
				pSVar7 = String.Format(pSVar7, (object)type);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
				__this_00 = (InvalidDataException)il2cpp_codegen_object_new(klass);
				__this_00 = new InvalidDataException(pSVar7);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_GetCodeOfType);
				throw (object)__this_00;
			}
			if (pSVar5 == null) goto label_05771c05;
			bVar2 = pSVar5.IsPrimitive;
			if (bVar2) {
				iVar3 = Type.GetTypeCode(pSVar5);
				uVar4 = iVar3 - 3;
				if ((uVar4 < 0xc) && ((0xd59U >> (uVar4 & 0x1f) & 1) != 0)) {
					puVar8 = &g_data_010a4a64;
					goto label_057717c1;
				}
			}
			bVar2 = pSVar5.IsArray;
			if (!bVar2) {
				SVar9.value = (RuntimeTypeHandle)(g_data_07556758 + 0x20);
				pSVar6 = Type.GetTypeFromHandle(SVar9);
				bVar2 = (pSVar5 == pSVar6);
				if (!bVar2) {
					SVar9.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
					pSVar6 = Type.GetTypeFromHandle(SVar9);
					bVar2 = (pSVar5 == pSVar6);
					pIVar1 = TypeRef_ExitGames_Client_Photon_StructWrapping_StructWrapper;
					if (!bVar2) {
						pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
						bVar2 = (pSVar5 == pSVar6);
						pIVar1 = TypeRef_ExitGames_Client_Photon_Hashtable;
						if (!bVar2) {
							pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
							bVar2 = (pSVar5 == pSVar6);
							if (!bVar2) {
								bVar2 = pSVar5.get_IsGenericType();
								pIVar1 = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
								if (bVar2) {
									pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
									pSVar5 = pSVar5.GetGenericTypeDefinition();
									bVar2 = (pSVar6 == pSVar5);
									if (bVar2) {
										return 0x54;
									}
								}
							}
						}
					}
				}
			}
		}
		return uVar10;
	}

	[Token(Token = "0x6000245")]
	[Address(RVA = "0x5671C60", Offset = "0x5670C60", VA = "0x5671C60")]
	private GpType GetCodeOfTypeCode(TypeCode type)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$GetCodeOfTypeCode): 1 lines keep C-only constructs
		if (type - 3U < 0x10) {
			return (&g_data_010073e0)[(int)(type - 3U)];
		}
		return 0;
	}

	[Token(Token = "0x6000246")]
	[Address(RVA = "0x5671C80", Offset = "0x5670C80", VA = "0x5671C80")]
	private object Read(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$Read): clean
		byte gpType;
		object pIVar1;

		if (stream == null) {
			throw new NullReferenceException();
		}
		gpType = stream.ReadByte();
		pIVar1 = this.Read(stream, gpType, flags, parameters);
		return pIVar1;
	}

	[Token(Token = "0x6000247")]
	[Address(RVA = "0x56708E0", Offset = "0x566F8E0", VA = "0x56708E0")]
	private object Read(StreamBuffer stream, byte gpType, [Optional][DefaultParameterValue(0)] DeserializationFlags flags, [Optional] ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$Read): 35 lines keep C-only constructs
		byte uVar1;
		short value;
		uint uVar2;
		int iVar3;
		ulong uVar4;
		Hashtable pEVar5;
		Object[] pSVar6;
		OperationResponse pEVar7;
		EventData pEVar8;
		Boolean[] pSVar9;
		Byte[] pSVar10;
		Int16[] pSVar11;
		Single[] pSVar12;
		Double[] pSVar13;
		String[] pSVar14;
		Int32[] pSVar15;
		Int64[] pSVar16;
		IDictionary[] pSVar17;
		Hashtable[] pEVar18;
		StructWrapper<T> pEVar19;
		StructWrapper<bool> pEVar20;
		StructWrapper<byte> pEVar21;
		object pIVar22;
		object arg1;
		object arg2;
		String pSVar23;
		Il2CppClass pIVar24;
		InvalidDataException __this_00;
		MethodInfo pMVar25;
		uint uVar26;
		uint in_register_0000000c;
		MethodInfo method_00;
		MethodInfo* __this_01;
		StructWrapperPools pEVar27;
		_func_2978 vtableDispatch;
		bool bVar28;
		float value_00;
		ulong local_38;
		byte local_2d;
		int local_2c;

		method_00 = (MethodInfo)CONCAT44(in_register_0000000c, flags);
		__this_01 = (MethodInfo*)this;
		pMVar25 = (MethodInfo)parameters;
		if (Il2CppMethodInitialized_07544996 == false) {
			__this_01 = &MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_float;
			Il2CppMethodInitialized_07544996 = true;
		}
		if ((char)gpType < -0x1b) {
	label_0577099d: ;
			pIVar22 = this.ReadCustomType(stream, gpType);
			return pIVar22;
		}
		uVar26 = gpType - 2;
		if (0x53 < uVar26) {
	switchD_0577096a_caseD_16: ;
			local_2d = gpType;
			pIVar22 = (object)local_2d;
			iVar3 = stream.Position;
			local_38 = (double)CONCAT44(local_38._4_4_, iVar3);
			arg1 = (object)local_38;
			local_2c = stream.Available;
			arg2 = (object)local_2c;
			pSVar23 = il2cpp_codegen_get_runtime_metadata(&"GpTypeCode not found: {0}(0x{0:X}). Is not a CustomType either. Pos: {1} Available: {2}");
			pSVar23 = String.Format(pSVar23, pIVar22, arg1, arg2);
			pIVar24 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
			__this_00 = (InvalidDataException)il2cpp_codegen_object_new(pIVar24);
			__this_00 = new InvalidDataException(pSVar23);
			pMVar25 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_Read);
			throw (object)__this_00;
		}
		pIVar22 = null;
		method_00 = (MethodInfo)((long)&switchD_0577096a::switchdataD_010a45a4 +(long)(int)(&switchD_0577096a::switchdataD_010a45a4)[uVar26]);
		uVar26 = local_38._4_4_;
		switch((uint)gpType) {
		case 2:
			if (stream == null) goto label_057710dd;
			uVar1 = stream.ReadByte();
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					bVar28 = uVar1 != 0;
					goto label_057710a6;
				}
				goto label_057710dd;
			}
			local_38 = (double)CONCAT71(local_38._1_7_, uVar1 != 0);
			break;
		case 3:
			if (stream == null) goto label_057710dd;
			uVar1 = stream.ReadByte();
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) goto label_057710ca;
				goto label_057710dd;
			}
			local_38 = (double)CONCAT71(local_38._1_7_, uVar1);
			goto label_05770d3d;
		case 4:
			value = __this_01.ReadInt16(stream);
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
	label_05770fa3: ;
					pEVar19 = pEVar27.Acquire<short>(value);
					return (object)pEVar19;
				}
				goto label_057710dd;
			}
			local_38 = (double)CONCAT62(local_38._2_6_, value);
			goto label_05770ca2;
		case 5:
			value_00 = __this_01.ReadSingle(stream);
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
	label_0577103d: ;
					pEVar19 = pEVar27.Acquire<float>(value_00);
					return (object)pEVar19;
				}
				goto label_057710dd;
			}
			local_38 = (double)CONCAT44(local_38._4_4_, value_00);
			goto label_05770d00;
		case 6:
			local_38 = __this_01.ReadDouble(stream);
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
	label_0577106d: ;
					pEVar19 = pEVar27.Acquire<double>(local_38);
					return (object)pEVar19;
				}
				goto label_057710dd;
			}
			goto label_05770d1f;
		case 7:
			pSVar23 = this.ReadString(stream);
			return (object)pSVar23;
		case 8:
			goto switchD_0577096a_caseD_8;
		case 9:
			uVar2 = __this_01.ReadCompressedUInt32(stream);
			uVar26 = -(uVar2 & 1) ^ uVar2 >> 1;
			goto label_05770aac;
		case 10:
			uVar4 = __this_01.ReadCompressedUInt64(stream);
			local_38 = (double)(-(ulong)((uint)uVar4 & 1) ^ uVar4 >> 1);
			if ((flags & 2U) != 0) {
				if ((parameters == null) ||(pEVar27 = parameters.wrapperPools, pEVar27 == null)) goto label_057710dd;
				goto label_05771009;
			}
			goto label_05770ce2;
		case 0xb:
			if (stream == null) goto label_057710dd;
			uVar1 = stream.ReadByte();
			uVar26 = (uint)uVar1;
			goto label_05770aac;
		case 0xc:
			if (stream == null) goto label_057710dd;
			uVar1 = stream.ReadByte();
			uVar26 = -(uint)uVar1;
	label_05770aac: ;
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
	label_05770fd6: ;
					pEVar19 = pEVar27.Acquire<int>(uVar26) ;
					return (object)pEVar19;
				}
	label_057710dd: ;
				throw new NullReferenceException();
			}
			local_38 = (double)CONCAT44(local_38._4_4_, uVar26);
	label_05770cc3: ;
			pIVar24 = g_data_07556710;
			goto label_05770d48;
		case 0xd:
			bVar28 = false;
			goto label_05770af4;
		case 0xe:
			bVar28 = true;
	label_05770af4: ;
			uVar26 = this.ReadInt2(stream, bVar28);
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) goto label_05770fd6;
				goto label_057710dd;
			}
			local_38 = (double)CONCAT44(local_38._4_4_, uVar26);
			goto label_05770cc3;
		case 0xf:
			if (stream == null) goto label_057710dd;
			uVar1 = stream.ReadByte();
			local_38 = (double)(ulong)uVar1;
			goto label_05770b5b;
		case 0x10:
			if (stream == null) goto label_057710dd;
			uVar1 = stream.ReadByte();
			local_38 = (double)-(ulong)uVar1;
			goto label_05770b5b;
		case 0x11:
			bVar28 = false;
			goto label_05770b53;
		case 0x12:
			bVar28 = true;
	label_05770b53: ;
			iVar3 = this.ReadInt2(stream, bVar28);
			local_38 = (double)(long)iVar3;
	label_05770b5b: ;
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
	label_05771009: ;
					pEVar19 = pEVar27.Acquire<long>((int64_t)local_38);
					return (object)pEVar19;
				}
				goto label_057710dd;
			}
	label_05770ce2: ;
			pIVar24 = g_data_07556730;
			goto label_05770d48;
		case 0x13:
			gpType = 0;
			goto label_0577099d;
		case 0x14:
			pIVar22 = (object)this.ReadDictionary(stream, flags, parameters);
			return pIVar22;
		case 0x15:
			pEVar5 = this.ReadHashtable(stream, flags, parameters);
			return (object)pEVar5;
		default: ;
			goto switchD_0577096a_caseD_16;
		case 0x17:
			pSVar6 = this.ReadObjectArray(stream, flags, parameters);
			return &pSVar6.obj;
		case 0x18:
			vtableDispatch = (_func_2978)(this.klass.vtable)._17_DeserializeOperationRequest.methodPtr;
			pMVar25 = (this.klass.vtable)._17_DeserializeOperationRequest.method;
			flags = 0;
			goto label_05770c2a;
		case 0x19:
			vtableDispatch = (this.klass.vtable)._18_DeserializeOperationResponse.methodPtr;
			pMVar25 = (this.klass.vtable)._18_DeserializeOperationResponse.method;
	label_05770c2a: ;
			pEVar7 = (*vtableDispatch)(this,stream,flags,pMVar25);
			return (object)pEVar7;
		case 0x1a:
			pEVar8 = this.DeserializeEventData(stream, null, 0);
			return (object)pEVar8;
		case 0x1b:
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					bVar28 = false;
	label_057710a6: ;
					pEVar20 = pEVar27.Acquire(bVar28);
					return (object)pEVar20;
				}
				goto label_057710dd;
			}
			local_38 = (double)((ulong)local_38 & 0xffffffffffffff00);
			break;
		case 0x1c:
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					bVar28 = true;
					goto label_057710a6;
				}
				goto label_057710dd;
			}
			local_38 = (double)CONCAT71(local_38._1_7_, 1);
			break;
		case 0x1d:
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					value = 0;
					goto label_05770fa3;
				}
				goto label_057710dd;
			}
			local_38 = (double)((ulong)local_38 & 0xffffffffffff0000);
	label_05770ca2: ;
			pIVar24 = g_data_07556700;
			goto label_05770d48;
		case 0x1e:
			if ((flags & 2U) != 0) {
				if ((parameters == null) ||(pEVar27 = parameters.wrapperPools, pEVar27 == null)) goto label_057710dd;
				uVar26 = 0;
				goto label_05770fd6;
			}
			local_38 = (double)((ulong)uVar26 << 0x20);
			goto label_05770cc3;
		case 0x1f:
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					local_38 = 0.0;
					goto label_05771009;
				}
				goto label_057710dd;
			}
			local_38 = 0.0;
			goto label_05770ce2;
		case 0x20:
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					value_00 = 0.0;
					goto label_0577103d;
				}
				goto label_057710dd;
			}
			local_38 = (double)((ulong)uVar26 << 0x20);
	label_05770d00: ;
			pIVar24 = g_data_07556740;
			goto label_05770d48;
		case 0x21:
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					local_38 = 0.0;
					goto label_0577106d;
				}
				goto label_057710dd;
			}
			local_38 = 0.0;
	label_05770d1f: ;
			pIVar24 = g_data_07556748;
			goto label_05770d48;
		case 0x22:
			if ((flags & 2U) != 0) {
				if ((parameters != null) &&(pEVar27 = parameters.wrapperPools, pEVar27 != null)) {
					uVar1 = 0;
	label_057710ca: ;
					pEVar21 = pEVar27.Acquire(uVar1);
					return (object)pEVar21;
				}
				goto label_057710dd;
			}
			local_38 = (double)((ulong)local_38._1_7_ << 8);
	label_05770d3d: ;
			pIVar24 = g_data_075566e0;
			goto label_05770d48;
		case 0x40:
			pIVar22 = (object)this.ReadArrayInArray(stream, flags, parameters);
			return pIVar22;
		case 0x42:
			pSVar9 = this.ReadBooleanArray(stream);
			return &pSVar9.obj;
		case 0x43:
			pSVar10 = this.ReadByteArray(stream);
			return &pSVar10.obj;
		case 0x44:
			pSVar11 = this.ReadInt16Array(stream);
			return &pSVar11.obj;
		case 0x45:
			pSVar12 = this.ReadSingleArray(stream);
			return &pSVar12.obj;
		case 0x46:
			pSVar13 = this.ReadDoubleArray(stream);
			return &pSVar13.obj;
		case 0x47:
			pSVar14 = this.ReadStringArray(stream);
			return &pSVar14.obj;
		case 0x49:
			pSVar15 = this.ReadCompressedInt32Array(stream);
			return &pSVar15.obj;
		case 0x4a:
			pSVar16 = this.ReadCompressedInt64Array(stream);
			return &pSVar16.obj;
		case 0x53:
			pIVar22 = this.ReadCustomTypeArray(stream);
			return pIVar22;
		case 0x54:
			pSVar17 = this.ReadDictionaryArray(stream, flags, parameters);
			return &pSVar17.obj;
		case 0x55:
			pEVar18 = this.ReadHashtableArray(stream, flags, parameters);
			return &pEVar18.obj;
		}
		pIVar24 = g_data_075566f0;
	label_05770d48: ;
		pIVar22 = (object)local_38;
	switchD_0577096a_caseD_8: ;
		return pIVar22;
	}

	[Token(Token = "0x6000248")]
	[Address(RVA = "0x5671FE0", Offset = "0x5670FE0", VA = "0x5671FE0")]
	internal bool ReadBoolean(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadBoolean): clean
		byte uVar1;

		if (stream == null) {
			throw new NullReferenceException();
		}
		uVar1 = stream.ReadByte();
		return uVar1 != 0;
	}

	[Token(Token = "0x6000249")]
	[Address(RVA = "0x5671290", Offset = "0x5670290", VA = "0x5671290")]
	internal byte ReadByte(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadByte): clean
		byte uVar1;

		if (stream == null) {
			throw new NullReferenceException();
		}
		return uVar1;
	}

	[Token(Token = "0x600024A")]
	[Address(RVA = "0x5671210", Offset = "0x5670210", VA = "0x5671210")]
	internal short ReadInt16(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadInt16): 8 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint in_EAX;
		Byte[] pSVar3;
		long lVar4;
		uint uVar5;
		ulong uStack_8;

		uStack_8 = (ulong)in_EAX;
		if (stream != null) {
			pSVar3 = stream.GetBufferAndAdvance(2, (int)((long)&uStack_8 + 4));
			uVar2 = uStack_8._4_4_;
			lVar4 = (long)(int)uStack_8._4_4_;
			uVar5 = uStack_8._4_4_ + 1;
			uStack_8 = CONCAT44(uVar5, (undefined4)uStack_8);
			if (pSVar3 != null) {
				uVar1 = (uint)pSVar3.Length;
				if ((uVar1 <= uVar2) || (uVar1 <= uVar5)) {
					throw new IndexOutOfRangeException();
				}
				return CONCAT11(pSVar3[(int)uVar5], pSVar3[lVar4]);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600024B")]
	[Address(RVA = "0x5673720", Offset = "0x5672720", VA = "0x5673720")]
	internal ushort ReadUShort(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadUShort): 8 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint in_EAX;
		Byte[] pSVar3;
		long lVar4;
		uint uVar5;
		ulong uStack_8;

		uStack_8 = (ulong)in_EAX;
		if (stream != null) {
			pSVar3 = stream.GetBufferAndAdvance(2, (int)((long)&uStack_8 + 4));
			uVar2 = uStack_8._4_4_;
			lVar4 = (long)(int)uStack_8._4_4_;
			uVar5 = uStack_8._4_4_ + 1;
			uStack_8 = CONCAT44(uVar5, (undefined4)uStack_8);
			if (pSVar3 != null) {
				uVar1 = (uint)pSVar3.Length;
				if ((uVar1 <= uVar2) || (uVar1 <= uVar5)) {
					throw new IndexOutOfRangeException();
				}
				return CONCAT11(pSVar3[(int)uVar5], pSVar3[lVar4]);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600024C")]
	[Address(RVA = "0x5673780", Offset = "0x5672780", VA = "0x5673780")]
	internal int ReadInt32(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadInt32): 9 lines keep C-only constructs
		uint uVar1;
		uint in_EAX;
		Byte[] pSVar2;
		uint uVar3;
		long lVar4;
		uint uVar5;
		uint uVar6;
		ulong uStack_8;

		uStack_8 = (ulong)in_EAX;
		if (stream != null) {
			pSVar2 = stream.GetBufferAndAdvance(4, (int)((long)&uStack_8 + 4));
			uVar3 = uStack_8._4_4_;
			lVar4 = (long)(int)uStack_8._4_4_;
			uVar6 = uStack_8._4_4_ + 1;
			uStack_8 = CONCAT44(uVar6, (undefined4)uStack_8);
			if (pSVar2 != null) {
				uVar1 = (uint)pSVar2.Length;
				if (uVar3 < uVar1) {
					uVar5 = uVar3 + 2;
					uStack_8 = CONCAT44(uVar5, (undefined4)uStack_8);
					if (uVar6 < uVar1) {
						uVar3 = uVar3 + 3;
						uStack_8 = CONCAT44(uVar3, (undefined4)uStack_8);
						if ((uVar5 < uVar1) && (uVar3 < uVar1)) {
							return (uint)pSVar2[(int)uVar5] << 8 |(uint)pSVar2[(int)uVar6] << 0x10 | (uint)pSVar2[lVar4] << 0x18 |(uint)pSVar2[(int)uVar3];
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600024D")]
	[Address(RVA = "0x5673820", Offset = "0x5672820", VA = "0x5673820")]
	internal long ReadInt64(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadInt64): clean
		uint uVar1;
		Byte[] pSVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		uint uVar6;
		uint uVar7;
		uint uVar8;
		uint uVar9;
		uint local_c;

		local_c = 0;
		uVar5 = local_c;
		if (stream != null) {
			pSVar2 = stream.GetBufferAndAdvance(4, ref local_c);
			uVar5 = local_c + 1;
			if (pSVar2 != null) {
				uVar1 = (uint)pSVar2.Length;
				uVar3 = uVar5;
				if (local_c < uVar1) {
					uVar8 = local_c + 2;
					uVar3 = uVar8;
					if (uVar5 < uVar1) {
						uVar6 = local_c + 3;
						uVar3 = uVar6;
						if (uVar8 < uVar1) {
							uVar9 = local_c + 4;
							uVar3 = uVar9;
							if (uVar6 < uVar1) {
								uVar7 = local_c + 5;
								uVar3 = uVar7;
								if (uVar9 < uVar1) {
									uVar4 = local_c + 6;
									uVar3 = uVar4;
									if (uVar7 < uVar1) {
										uVar3 = local_c + 7;
										if ((uVar4 < uVar1) && (uVar3 < uVar1)) {
											return (ulong)pSVar2[(int)uVar4] << 8 |(ulong)pSVar2[(int)uVar7] << 0x10 |(ulong)pSVar2[(int)uVar9] << 0x18 |(ulong)pSVar2[(int)uVar6] << 0x20 |(ulong)pSVar2[(int)uVar8] << 0x28 |(ulong)pSVar2[(int)uVar5] << 0x30 |(ulong)pSVar2[(int)local_c] << 0x38 | (ulong)pSVar2[(int)uVar3];
										}
									}
								}
							}
						}
					}
				}
				local_c = uVar3;
				throw new IndexOutOfRangeException();
			}
		}
		local_c = uVar5;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600024E")]
	[Address(RVA = "0x5672000", Offset = "0x5671000", VA = "0x5672000")]
	internal float ReadSingle(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadSingle): 4 lines keep C-only constructs
		uint in_EAX;
		Byte[] value;
		float fVar1;
		ulong uStack_8;

		uStack_8 = (ulong)in_EAX;
		if (stream == null) {
			throw new NullReferenceException();
		}
		value = stream.GetBufferAndAdvance(4, (int)((long)&uStack_8 + 4));
		fVar1 = BitConverter.ToSingle(value, uStack_8._4_4_);
		return fVar1;
	}

	[Token(Token = "0x600024F")]
	[Address(RVA = "0x5672040", Offset = "0x5671040", VA = "0x5672040")]
	internal double ReadDouble(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadDouble): 4 lines keep C-only constructs
		uint in_EAX;
		Byte[] value;
		double dVar1;
		ulong uStack_8;

		uStack_8 = (ulong)in_EAX;
		if (stream == null) {
			throw new NullReferenceException();
		}
		value = stream.GetBufferAndAdvance(8, (int)((long)&uStack_8 + 4));
		dVar1 = BitConverter.ToDouble(value, uStack_8._4_4_);
		return dVar1;
	}

	[Token(Token = "0x6000250")]
	[Address(RVA = "0x5673950", Offset = "0x5672950", VA = "0x5673950")]
	internal ByteArraySlice ReadNonAllocByteArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadNonAllocByteArray): clean
		ByteArraySlicePool __this_00;
		uint minByteCount;
		ByteArraySlice pEVar1;

		minByteCount = this.ReadCompressedUInt32(stream);
		__this_00 = this.ByteArraySlicePool;
		if (__this_00 != null) {
			pEVar1 = __this_00.Acquire(minByteCount);
			if ((pEVar1 != null) &&(stream != null)) {
				stream.Read(pEVar1.Buffer, 0, minByteCount);
				pEVar1.Count = minByteCount;
				return pEVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000251")]
	[Address(RVA = "0x5672980", Offset = "0x5671980", VA = "0x5672980")]
	internal byte[] ReadByteArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadByteArray): 2 lines keep C-only constructs
		uint length;
		Byte[] buffer;
		Il2CppClass* ppIVar1;

		if (g_data_07544997 == false) {
			ppIVar1 = &typeof(byte[]);
			g_data_07544997 = true;
			this = (Protocol18)ppIVar1;
		}
		length = this.ReadCompressedUInt32(stream);
		buffer = (Byte[])new byte[length];
		if (stream == null) {
			throw new NullReferenceException();
		}
		stream.Read(buffer, 0, length);
		return buffer;
	}

	[Token(Token = "0x6000252")]
	[Address(RVA = "0x5671CD0", Offset = "0x5670CD0", VA = "0x5671CD0")]
	public object ReadCustomType(StreamBuffer stream, byte gpType = 0)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCustomType): 10 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		IntPtr pvVar1;
		bool bVar2;
		uint length;
		int iVar3;
		int iVar4;
		object pIVar5;
		UnknownType __this_01;
		Byte[] pSVar6;
		String pSVar7;
		String str3;
		String str0;
		String str2;
		Il2CppClass klass;
		InvalidDataException __this_02;
		MethodInfo pMVar8;
		undefined7 in_register_00000011;
		UnknownType* ppEVar9;
		byte key;
		object local_40;
		int local_38;
		uint local_34;

		pMVar8 = (MethodInfo)CONCAT71(in_register_00000011, gpType);
		if (Il2CppMethodInitialized_07544998 == false) {
			ppEVar9 = &typeof(UnknownType);
			Il2CppMethodInitialized_07544998 = true;
			this = (Protocol18)ppEVar9;
		}
		local_40 = null;
		if (gpType == 0) {
			if (stream == null) goto label_05771f39;
			this = (Protocol18)stream;
			key = stream.ReadByte();
		}
		else {
			key = gpType + 0x80;
		}
		length = this.ReadCompressedUInt32(stream);
		local_34 = length;
		if ((int)length < 0) {
			pSVar7 = local_34.ToString();
			local_38 = stream.Position;
			str3 = local_38.ToString();
			str0 = il2cpp_codegen_get_runtime_metadata(&"ReadCustomType read negative size value: ");
			str2 = il2cpp_codegen_get_runtime_metadata(&" before position: ");
			pSVar7 = String.Concat(str0, pSVar7, str2, str3);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
			__this_02 = (InvalidDataException)il2cpp_codegen_object_new(klass);
			__this_02 = new InvalidDataException(pSVar7);
			pMVar8 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCustomType);
			throw (object)__this_02;
		}
		if (stream == null) goto label_05771f39;
		iVar3 = stream.Available;
		if (((int)length <= iVar3) && (length < 0x8000)) {
			__this_00 = (Dictionary<byte, object>)Protocol.CodeDict;
			if (__this_00 == null) goto label_05771f39;
			bVar2 = __this_00.TryGetValue(key, ref local_40);
			if (bVar2) {
				if (local_40 != null) {
					if (local_40[3].monitor == null) {
						pSVar6 = (Byte[])new byte[length];
						stream.Read(pSVar6, 0, length);
						if ((local_40 != null) && (pvVar1 = local_40[2].monitor, pvVar1 != null)) {
							pIVar5 = (object)(**(code*)((long)pvVar1 + 0x18))(*(ulong)((long)pvVar1 + 0x40),pSVar6, *(ulong)((long)pvVar1 + 0x28));
							return pIVar5;
						}
					}
					else {
						iVar3 = stream.Position;
						if ((local_40 != null) && (pvVar1 = local_40[3].monitor, pvVar1 != null)) {
							pIVar5 = (object)(**(code*)((long)pvVar1 + 0x18))(*(ulong)((long)pvVar1 + 0x40),stream,(int)(short)length, *(ulong)((long)pvVar1 + 0x28));
							iVar4 = stream.Position;
							if (iVar4 - iVar3 == length) {
								return pIVar5;
							}
							stream.Position = length + iVar3;
							return pIVar5;
						}
					}
				}
				goto label_05771f39;
			}
		}
		__this_01 = new UnknownType();
		if (__this_01 != null) {
			__this_01.TypeCode = key;
			__this_01.Size = length;
			if (iVar3 < (int)length) {
				length = stream.Available;
			}
			if (0 < (int)length) {
				pSVar6 = (Byte[])new byte[length];
				stream.Read(pSVar6, 0, length);
				__this_01.Data = pSVar6;
			}
			return (object)__this_01;
		}
	label_05771f39: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000253")]
	[Address(RVA = "0x5673CE0", Offset = "0x5672CE0", VA = "0x5673CE0", Slot = "16")]
	public override EventData DeserializeEventData(StreamBuffer din, [Optional] EventData target, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DeserializeEventData): 2 lines keep C-only constructs
		ByteArraySlicePool __this_00;
		byte uVar1;
		byte uVar2;
		uint uVar3;
		ParameterDictionary pEVar4;
		object value;
		ByteArraySlice value_00;
		Byte[] pSVar5;
		long lVar6;
		uint uVar7;
		uint uVar8;
		Protocol18 __this_01;
		uint uVar9;
		bool bVar10;
		uint uStack_40;
		uint uStack_3c;
		Protocol18 pEStack_38;

		pEStack_38 = this;
		if (target == null) {
			target.SenderKey = 0xfe;
			target.sender = -1;
			target.CustomDataKey = 0xf5;
			target = new EventData();
			pEVar4 = new ParameterDictionary();
			target.Parameters = pEVar4;
		}
		else {
			target.Code = 0;
			pEVar4 = target.Parameters;
			uVar7 = uStack_40;
			uVar8 = uStack_3c;
			if (pEVar4 == null) goto label_05774096;
			pEVar4.Clear();
			target.sender = -1;
			target.customData = null;
		}
		uVar7 = uStack_40;
		uVar8 = uStack_3c;
		if (din != null) {
			uVar1 = din.ReadByte();
			target.Code = uVar1;
			uVar1 = din.ReadByte();
			if (uVar1 != 0) {
				uVar9 = (uint)uVar1;
				if ((flags & 1U) == 0) {
					do {
						uVar1 = din.ReadByte();
						uVar2 = din.ReadByte();
						value = pEStack_38.Read(din, uVar2, flags, target.Parameters);
						pEVar4 = target.Parameters;
						uVar7 = uStack_40;
						uVar8 = uStack_3c;
						if (pEVar4 == null) goto label_05774096;
						pEVar4.Add(uVar1, value);
						uVar9 = uVar9 - 1;
					} while (uVar9 != 0);
				}
				else {
					do {
						uVar1 = din.ReadByte();
						__this_01 = (Protocol18)din;
						uVar2 = din.ReadByte();
						if (uVar2 == 0x43) {
							uVar3 = __this_01.ReadCompressedUInt32(din);
							__this_00 = pEStack_38.ByteArraySlicePool;
							uVar7 = uStack_40;
							uVar8 = uStack_3c;
							if ((__this_00 != null) &&(value_00 = __this_00.Acquire(uVar3), uVar7 = uStack_40, uVar8 = uStack_3c , value_00 != null)) {
								din.Read(value_00.Buffer, 0, uVar3);
								value_00.Count = uVar3;
								pEVar4 = target.Parameters;
	joined_r0x05773f1c: ;
								uVar7 = uStack_40;
								uVar8 = uStack_3c;
								if (pEVar4 != null) {
									pEVar4.Add(uVar1, (object)value_00);
									goto switchD_05773f57_caseD_a;
								}
							}
							goto label_05774096;
						}
						if (uVar1 != target.SenderKey) {
							value_00 = (ByteArraySlice)pEStack_38.Read(din, uVar2, flags, target.Parameters);
							pEVar4 = target.Parameters;
							goto joined_r0x05773f1c;
						}
						switch(uVar2) {
						case 9:
							uVar3 = __this_01.ReadCompressedUInt32(din);
							target.sender = -(uVar3 & 1) ^ uVar3 >> 1;
							break;
						case 0xb:
							uVar1 = din.ReadByte();
							uVar7 = (uint)uVar1;
							goto label_05773fd8;
						case 0xc:
							uVar1 = din.ReadByte();
							uVar7 = -(uint)uVar1;
	label_05773fd8: ;
							target.sender = uVar7;
							break;
						case 0xd:
							uStack_40 = 0;
							pSVar5 = din.GetBufferAndAdvance(2, ref uStack_40);
							lVar6 = (long)(int)uStack_40;
							uVar7 = uStack_40 + 1;
							uVar8 = uStack_3c;
							if (pSVar5 == null) goto label_05774096;
							uVar8 = (uint)pSVar5.Length;
							bVar10 = uVar8 <= uStack_40;
							uStack_40 = uVar7;
							if ((bVar10) || (uVar8 <= uVar7)) {
	label_0577409b: ;
								throw new IndexOutOfRangeException();
							}
							target.sender = (uint)CONCAT11(pSVar5[(int)uVar7], pSVar5[lVar6]);
							break;
						case 0xe:
							uStack_3c = 0;
							pSVar5 = din.GetBufferAndAdvance(2, ref uStack_3c);
							lVar6 = (long)(int)uStack_3c;
							uVar8 = uStack_3c + 1;
							uVar7 = uStack_40;
							if (pSVar5 == null) goto label_05774096;
							uVar7 = (uint)pSVar5.Length;
							bVar10 = uVar7 <= uStack_3c;
							uStack_3c = uVar8;
							if ((bVar10) || (uVar7 <= uVar8)) goto label_0577409b;
							target.sender = -(uint)CONCAT11(pSVar5[(int)uVar8], pSVar5[lVar6]);
							break;
						case 0x1e:
							target.sender = 0;
						}
	switchD_05773f57_caseD_a: ;
						uVar9 = uVar9 - 1;
					} while (uVar9 != 0);
				}
			}
			return target;
		}
	label_05774096: ;
		uStack_3c = uVar8;
		uStack_40 = uVar7;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000254")]
	[Address(RVA = "0x56740A0", Offset = "0x56730A0", VA = "0x56740A0")]
	[Obsolete("Use ParameterDictionary instead.")]
	private Dictionary<byte, object> ReadParameterTable(StreamBuffer stream, [Optional] Dictionary<byte, object> target, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadParameterTable): clean
		ByteArraySlicePool pEVar1;
		byte uVar2;
		byte uVar3;
		uint uVar4;
		object value;
		ByteArraySlice pEVar5;
		uint uVar6;
		Protocol18 pEVar7;

		if (stream == null) {
	label_057742e0: ;
			throw new NullReferenceException();
		}
		uVar2 = stream.ReadByte();
		if (target == null) {
			target = new Dictionary<byte, object>((uint)uVar2);
		}
		if (uVar2 != 0) {
			uVar6 = (uint)uVar2;
			if ((flags & 1U) == 0) {
				if (target == null) {
					stream.ReadByte();
					uVar2 = stream.ReadByte();
					goto label_057742ed;
				}
				do {
					uVar2 = stream.ReadByte();
					uVar3 = stream.ReadByte();
					value = this.Read(stream, uVar3, flags, null);
					target.set_Item(uVar2, value);
					uVar6 = uVar6 - 1;
				} while (uVar6 != 0);
			}
			else {
				if (target == null) {
					stream.ReadByte();
					pEVar7 = (Protocol18)stream;
					uVar2 = stream.ReadByte();
					if (uVar2 == 0x43) {
						uVar4 = pEVar7.ReadCompressedUInt32(stream);
						pEVar1 = this.ByteArraySlicePool;
						if ((pEVar1 != null) &&(pEVar5 = pEVar1.Acquire(uVar4), pEVar5 != null)) {
							stream.Read(pEVar5.Buffer, 0, uVar4);
							pEVar5.Count = uVar4;
						}
						goto label_057742e0;
					}
	label_057742ed: ;
					this.Read(stream, uVar2, flags, null);
					throw new NullReferenceException();
				}
				do {
					uVar2 = stream.ReadByte();
					pEVar7 = (Protocol18)stream;
					uVar3 = stream.ReadByte();
					if (uVar3 == 0x43) {
						uVar4 = pEVar7.ReadCompressedUInt32(stream);
						pEVar1 = this.ByteArraySlicePool;
						if ((pEVar1 == null) ||(pEVar5 = pEVar1.Acquire(uVar4), pEVar5 == null)) goto label_057742e0;
						stream.Read(pEVar5.Buffer, 0, uVar4) ;
						pEVar5.Count = uVar4;
					}
					else {
						pEVar5 = (ByteArraySlice)this.Read(stream, uVar3, flags, null);
					}
					target.set_Item(uVar2, (object)pEVar5);
					uVar6 = uVar6 - 1;
				} while (uVar6 != 0);
			}
		}
		return target;
	}

	[Token(Token = "0x6000255")]
	[Address(RVA = "0x5674310", Offset = "0x5673310", VA = "0x5674310")]
	private ParameterDictionary ReadParameterDictionary(StreamBuffer stream, [Optional] ParameterDictionary target, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadParameterDictionary): clean
		ByteArraySlicePool pEVar1;
		byte uVar2;
		byte uVar3;
		uint uVar4;
		object value;
		ByteArraySlice pEVar5;
		uint uVar6;
		Protocol18 pEVar7;

		if (stream == null) {
	label_0577447f: ;
			throw new NullReferenceException();
		}
		uVar2 = stream.ReadByte();
		if (target == null) {
			target = new ParameterDictionary((uint)uVar2);
		}
		if (uVar2 != 0) {
			uVar6 = (uint)uVar2;
			if ((flags & 1U) == 0) {
				if (target == null) {
					stream.ReadByte();
					uVar2 = stream.ReadByte();
					goto label_0577455a;
				}
				do {
					uVar2 = stream.ReadByte();
					uVar3 = stream.ReadByte();
					value = this.Read(stream, uVar3, flags, target);
					target.Add(uVar2, value);
					uVar6 = uVar6 - 1;
				} while (uVar6 != 0);
			}
			else {
				if (target == null) {
					stream.ReadByte();
					pEVar7 = (Protocol18)stream;
					uVar2 = stream.ReadByte();
					if (uVar2 == 0x43) {
						uVar4 = pEVar7.ReadCompressedUInt32(stream);
						pEVar1 = this.ByteArraySlicePool;
						if ((pEVar1 != null) &&(pEVar5 = pEVar1.Acquire(uVar4), pEVar5 != null)) {
							stream.Read(pEVar5.Buffer, 0, uVar4);
							pEVar5.Count = uVar4;
						}
						goto label_0577447f;
					}
	label_0577455a: ;
					this.Read(stream, uVar2, flags, null);
					throw new NullReferenceException();
				}
				do {
					uVar2 = stream.ReadByte();
					pEVar7 = (Protocol18)stream;
					uVar3 = stream.ReadByte();
					if (uVar3 == 0x43) {
						uVar4 = pEVar7.ReadCompressedUInt32(stream);
						pEVar1 = this.ByteArraySlicePool;
						if ((pEVar1 == null) ||(pEVar5 = pEVar1.Acquire(uVar4), pEVar5 == null)) goto label_0577447f;
						stream.Read(pEVar5.Buffer, 0, uVar4) ;
						pEVar5.Count = uVar4;
					}
					else {
						pEVar5 = (ByteArraySlice)this.Read(stream, uVar3, flags, target);
					}
					target.Add(uVar2, (object)pEVar5);
					uVar6 = uVar6 - 1;
				} while (uVar6 != 0);
			}
		}
		return target;
	}

	[Token(Token = "0x6000256")]
	[Address(RVA = "0x5672250", Offset = "0x5671250", VA = "0x5672250")]
	public Hashtable ReadHashtable(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadHashtable): 5 lines keep C-only constructs
		byte bVar1;
		byte uVar2;
		uint x;
		Hashtable __this_00;
		object pIVar3;
		object value;
		uint in_register_00000014;
		MethodInfo method_00;
		StructWrapper<byte>* __this_01;
		long lVar4;

		method_00 = (MethodInfo)CONCAT44(in_register_00000014, flags);
		__this_01 = (StructWrapper<byte>*)this;
		if (Il2CppMethodInitialized_0754499c == false) {
			__this_01 = &typeof(StructWrapper<byte>);
			Il2CppMethodInitialized_0754499c = true;
		}
		x = __this_01.ReadCompressedUInt32(stream);
		__this_00 = new Hashtable(x);
		if (0 < (int)x) {
			if (stream == null) {
	label_05772468: ;
				throw new NullReferenceException();
			}
			lVar4 = (long)(int)x;
			if (__this_00 == null) {
				do {
					uVar2 = stream.ReadByte();
					pIVar3 = this.Read(stream, uVar2, flags, parameters);
					uVar2 = stream.ReadByte();
					this.Read(stream, uVar2, flags, parameters);
					if (pIVar3 != null) {
						bVar1 = (typeof(StructWrapper<byte>)._2).typeHierarchyDepth;
						if ((bVar1 <= (pIVar3.klass._2).typeHierarchyDepth) &&((pIVar3.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<byte>))) {
							StructWrapperUtility.Unwrap<byte>(pIVar3);
						}
						goto label_05772468;
					}
					lVar4 = lVar4 + -1;
				} while (lVar4 != 0);
			}
			else {
				do {
					uVar2 = stream.ReadByte();
					pIVar3 = this.Read(stream, uVar2, flags, parameters);
					uVar2 = stream.ReadByte();
					value = this.Read(stream, uVar2, flags, parameters);
					if (pIVar3 != null) {
						bVar1 = (typeof(StructWrapper<byte>)._2).typeHierarchyDepth;
						if (((pIVar3.klass._2).typeHierarchyDepth < bVar1) ||((pIVar3.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(StructWrapper<byte>))) {
							__this_00.set_Item(pIVar3, value);
						}
						else {
							uVar2 = StructWrapperUtility.Unwrap<byte>(pIVar3);
							__this_00.set_Item(uVar2, value);
						}
					}
					lVar4 = lVar4 + -1;
				} while (lVar4 != 0);
			}
		}
		return __this_00;
	}

	[Token(Token = "0x6000257")]
	[Address(RVA = "0x5674570", Offset = "0x5673570", VA = "0x5674570")]
	public int[] ReadIntArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadIntArray): 2 lines keep C-only constructs
		uint length;
		int iVar1;
		Int32[] pSVar2;
		ulong uVar3;
		Il2CppClass* ppIVar4;
		Il2CppClass __this_00;

		if (g_data_0754499d == false) {
			ppIVar4 = &typeof(int[]);
			g_data_0754499d = true;
			this = (Protocol18)ppIVar4;
		}
		length = this.ReadInt32(stream);
		__this_00 = typeof(int[]);
		pSVar2 = (Int32[])new int[length];
		if (0 < (int)length) {
			if (pSVar2 == null) {
				__this_00.ReadInt32(stream);
				throw new NullReferenceException();
			}
			uVar3 = 0;
			do {
				iVar1 = __this_00.ReadInt32(stream);
				if ((uint)pSVar2.Length <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				pSVar2[uVar3] = iVar1;
				uVar3 = uVar3 + 1;
			} while ((long)(int)length != uVar3);
		}
		return pSVar2;
	}

	[Token(Token = "0x6000258")]
	[Address(RVA = "0x5674610", Offset = "0x5673610", VA = "0x5674610", Slot = "17")]
	public override OperationRequest DeserializeOperationRequest(StreamBuffer din, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DeserializeOperationRequest): clean
		byte uVar1;
		OperationRequest __this_00;
		ParameterDictionary pEVar2;

		__this_00 = new OperationRequest();
		if (din != null) {
			uVar1 = din.ReadByte();
			if (__this_00 != null) {
				__this_00.OperationCode = uVar1;
				pEVar2 = this.ReadParameterDictionary(din, __this_00.Parameters, flags);
				__this_00.Parameters = pEVar2;
				return __this_00;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000259")]
	[Address(RVA = "0x56746B0", Offset = "0x56736B0", VA = "0x56746B0", Slot = "18")]
	public override OperationResponse DeserializeOperationResponse(StreamBuffer stream, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DeserializeOperationResponse): 2 lines keep C-only constructs
		uint uVar1;
		byte uVar2;
		OperationResponse __this_00;
		Byte[] pSVar3;
		String pSVar4;
		ParameterDictionary pEVar5;
		uint uVar6;
		String pSVar7;
		MethodInfo method_00;
		uint uStack_2c;

		__this_00 = new OperationResponse();
		uVar6 = uStack_2c;
		if ((stream != null) &&(uVar2 = stream.ReadByte(), uVar6 = uStack_2c, __this_00 != null)) {
			__this_00.OperationCode = uVar2;
			uStack_2c = 0;
			pSVar3 = stream.GetBufferAndAdvance(2, ref uStack_2c);
			uVar6 = uStack_2c + 1;
			if (pSVar3 != null) {
				uVar1 = (uint)pSVar3.Length;
				if ((uVar1 <= uStack_2c) || (uVar1 <= uVar6)) {
					uStack_2c = uVar6;
					throw new IndexOutOfRangeException();
				}
				__this_00.ReturnCode = CONCAT11(pSVar3[(int)uVar6], pSVar3[(int)uStack_2c]);
				uStack_2c = uVar6;
				uVar2 = stream.ReadByte();
				method_00 = (MethodInfo)__this_00.Parameters;
				pSVar4 = (String)this.Read(stream, uVar2, flags, (ParameterDictionary)method_00);
				if (pSVar4 == null) {
					__this_00.DebugMessage = null;
				}
				else {
					pSVar7 = null;
					if (pSVar4.klass == g_data_07556758) {
						pSVar7 = pSVar4;
					}
					__this_00.DebugMessage = pSVar7;
				}
				pEVar5 = this.ReadParameterDictionary(stream, __this_00.Parameters, flags);
				__this_00.Parameters = pEVar5;
				return __this_00;
			}
		}
		uStack_2c = uVar6;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600025A")]
	[Address(RVA = "0x5674820", Offset = "0x5673820", VA = "0x5674820", Slot = "19")]
	public override DisconnectMessage DeserializeDisconnectMessage(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DeserializeDisconnectMessage): 2 lines keep C-only constructs
		uint uVar1;
		byte gpType;
		DisconnectMessage __this_00;
		Byte[] pSVar2;
		String pSVar3;
		Dictionary<byte, object> pSVar4;
		uint uVar5;
		String pSVar6;
		uint uStack_1c;

		__this_00 = new DisconnectMessage();
		uStack_1c = 0;
		uVar5 = uStack_1c;
		if (stream != null) {
			pSVar2 = stream.GetBufferAndAdvance(2, ref uStack_1c);
			uVar5 = uStack_1c + 1;
			if (pSVar2 != null) {
				uVar1 = (uint)pSVar2.Length;
				if ((uVar1 <= uStack_1c) || (uVar1 <= uVar5)) {
					uStack_1c = uVar5;
					throw new IndexOutOfRangeException();
				}
				if (__this_00 != null) {
					__this_00.Code = CONCAT11(pSVar2[(int)uVar5], pSVar2[(int)uStack_1c]);
					uStack_1c = uVar5;
					gpType = stream.ReadByte();
					pSVar3 = (String)this.Read(stream, gpType, 0, null) ;
					if (pSVar3 == null) {
						__this_00.DebugMessage = null;
					}
					else {
						pSVar6 = null;
						if (pSVar3.klass == g_data_07556758) {
							pSVar6 = pSVar3;
						}
						__this_00.DebugMessage = pSVar6;
					}
					pSVar4 = this.ReadParameterTable(stream, null, 0);
					__this_00.Parameters = pSVar4;
					return __this_00;
				}
			}
		}
		uStack_1c = uVar5;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600025B")]
	[Address(RVA = "0x5672080", Offset = "0x5671080", VA = "0x5672080")]
	internal string ReadString(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadString): clean
		uint length;
		Byte[] pSVar1;
		Encoding pSVar2;
		String pSVar3;
		int local_1c;

		length = this.ReadCompressedUInt32(stream);
		if (length == 0) {
			return (String)**(ulong*)(g_data_07556758 + 0xb8);
		}
		local_1c = 0;
		if (stream != null) {
			pSVar1 = stream.GetBufferAndAdvance(length, ref local_1c);
			pSVar2 = Encoding.UTF8;
			if (pSVar2 != null) {
				pSVar3 = pSVar2.GetString(pSVar1, local_1c, length);
				return pSVar3;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600025C")]
	[Address(RVA = "0x5672FE0", Offset = "0x5671FE0", VA = "0x5672FE0")]
	private object ReadCustomTypeArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCustomTypeArray): 26 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		IntPtr pvVar1;
		byte key;
		bool bVar2;
		sbyte cVar3;
		uint length;
		uint uVar4;
		int iVar5;
		int iVar6;
		long lVar7;
		Byte[] buffer;
		Type pSVar8;
		object pIVar9;
		object pIVar10;
		String pSVar11;
		String str3;
		String str0;
		String str2;
		Il2CppClass pIVar12;
		InvalidDataException __this_01;
		MethodInfo pMVar13;
		MethodInfo extraout_RDX;
		ulong extraout_RDX_01;
		ulong extraout_RDX_02;
		ulong uVar14;
		UnknownType* ppEVar15;
		Protocol18 pEVar16;
		String* metadataPointer;
		uint uVar17;
		byte[] auVar18 = new byte[16];
		int iStack_50;
		uint uStack_4c;
		object pIStack_48;
		uint uStack_3c;
		Protocol18 pEStack_38;

		if (Il2CppMethodInitialized_075449a1 == false) {
			ppEVar15 = &typeof(UnknownType);
			Il2CppMethodInitialized_075449a1 = true;
			method = extraout_RDX;
			this = (Protocol18)ppEVar15;
		}
		pIStack_48 = null;
		uStack_4c = 0;
		iStack_50 = 0;
		length = this.ReadCompressedUInt32(stream);
		if (stream != null) {
			key = stream.ReadByte();
			__this_00 = (Dictionary<byte, object>)Protocol.CodeDict;
			if (__this_00 != null) {
				bVar2 = __this_00.TryGetValue(key, ref pIStack_48);
				if (bVar2) {
					if (pIStack_48 != null) {
						pEVar16 = pIStack_48[1].monitor;
						uVar17 = 0;
						pEStack_38 = (Protocol18)Array.CreateInstance((Type)pEVar16, length) ;
						if (length != 0) {
							uStack_3c = length;
							do {
								uVar4 = pEVar16.ReadCompressedUInt32(stream);
								uStack_4c = uVar4;
								if ((int)uVar4 < 0) {
									pSVar11 = uStack_4c.ToString();
									iStack_50 = stream.Position;
									str3 = iStack_50.ToString();
									str0 = il2cpp_codegen_get_runtime_metadata(&"ReadCustomTypeArray read negative size value: ");
									metadataPointer = &" before position: ";
	label_0577343e: ;
									str2 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
									pSVar11 = String.Concat(str0, pSVar11, str2, str3);
									pIVar12 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
									__this_01 = (InvalidDataException)il2cpp_codegen_object_new(pIVar12);
									__this_01 = new InvalidDataException(pSVar11);
									pMVar13 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCustomTypeArray);
									throw (object)__this_01;
								}
								iVar5 = stream.Available;
								if ((iVar5 < (int)uVar4) || (0x7fff < uVar4)) {
									iVar5 = stream.Length;
									stream.Position = iVar5;
									pSVar11 = uStack_4c.ToString();
									iStack_50 = stream.Available;
									str3 = iStack_50.ToString();
									str0 = il2cpp_codegen_get_runtime_metadata(&"ReadCustomTypeArray read size value: ");
									metadataPointer = &" larger than short.MaxValue or available data: ";
									goto label_0577343e;
								}
								if (pIStack_48 == null) goto label_05773375;
								if (pIStack_48[3].monitor == null) {
									buffer = (Byte[])new byte[uVar4];
									stream.Read(buffer, 0, uVar4);
									if ((pIStack_48 == null) ||(pvVar1 = pIStack_48[2].monitor, pvVar1 == null)) goto label_05773375;
									pEVar16 = *(Protocol18*)((long)pvVar1 + 0x40);
									auVar18 = (**(code*)((long)pvVar1 + 0x18))(pEVar16,buffer,*(ulong)((long)pvVar1 + 0x28));
									lVar7 = auVar18._0_8_;
								}
								else {
									iVar5 = stream.Position;
									if ((pIStack_48 == null) ||(pvVar1 = pIStack_48[3].monitor, pvVar1 == null)) goto label_05773375;
									lVar7 = (**(code*)((long)pvVar1 + 0x18))(*(ulong)((long)pvVar1 + 0x40),stream,(int)(short)uVar4, *(ulong)((long)pvVar1 + 0x28));
									pEVar16 = (Protocol18)stream;
									iVar6 = stream.Position;
									uVar14 = extraout_RDX_01;
									if (iVar6 - iVar5 != uVar4) {
										pEVar16 = (Protocol18)stream;
										stream.Position = uVar4 + iVar5;
										uVar14 = extraout_RDX_02;
									}
									auVar18._8_8_ = uVar14;
									auVar18._0_8_ = lVar7;
									length = uStack_3c;
								}
								if (lVar7 != 0) {
									if (pIStack_48 == null) goto label_05773375;
									pEVar16 = pIStack_48[1].monitor;
									pSVar8 = auVar18._0_8_.GetType();
									if (pEVar16 == null) goto label_05773375;
									cVar3 = (*((Il2CppClass)pEVar16.klass).vtable[0x16].methodPtr)(pEVar16,pSVar8,((Il2CppClass)pEVar16.klass).vtable[0x16].method);
									if (cVar3 != false) {
										if (pEStack_38 == null) goto label_05773375;
										pEVar16 = pEStack_38;
										pEStack_38.SetValue(auVar18._0_8_, uVar17);
									}
								}
								uVar17 = uVar17 + 1;
							} while (length != uVar17);
						}
						return (object)pEStack_38;
					}
				}
				else {
					pEVar16 = (Protocol18)stream;
					iVar5 = stream.Position;
					for (; length != 0; length = length - 1) {
						uVar17 = pEVar16.ReadCompressedUInt32(stream);
						uVar4 = stream.Available;
						if ((int)uVar4 <= (int)uVar17) {
							uVar17 = uVar4;
						}
						iVar6 = stream.Position;
						pEVar16 = (Protocol18)stream;
						stream.Position = uVar17 + iVar6;
					}
					pIVar9 = new UnknownType[1];
					pIVar12 = new UnknownType();
					if (pIVar12 != null) {
						*(byte)&(pIVar12._1).name = key;
						iVar6 = stream.Position;
						*(int)((long)&(pIVar12._1).name + 4) = iVar6 - iVar5;
						if (pIVar9 != null) {
							pIVar10 = il2cpp_vm_Object_IsInst((object)pIVar12, (pIVar9.klass._1).element_class);
							if (pIVar10 == null) {
								pIVar9 = new ArrayTypeMismatchException();
								throw pIVar9;
							}
							if (*(int)&pIVar9[1].monitor == 0) {
								throw new IndexOutOfRangeException();
							}
							pIVar9[2].klass = pIVar12;
							return pIVar9;
						}
					}
				}
			}
		}
	label_05773375: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600025D")]
	[Address(RVA = "0x5674980", Offset = "0x5673980", VA = "0x5674980")]
	private Type ReadDictionaryType(StreamBuffer stream, out GpType keyReadType, out GpType valueReadType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadDictionaryType): 8 lines keep C-only constructs
		byte gpType;
		uint uVar1;
		Il2CppType handle;
		byte uVar2;
		Type pSVar3;
		Il2CppType* ppIVar4;
		Type obj;
		Type pSVar5;
		Type[] pSVar6;
		object pIVar7;
		RuntimeTypeHandle SVar9;

		if (stream == null) goto label_05774c1a;
		uVar2 = stream.ReadByte();
		*keyReadType = uVar2;
		uVar2 = stream.ReadByte();
		*valueReadType = uVar2;
		gpType = *keyReadType;
		if (gpType == 0) {
			SVar9.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
			pSVar3 = Type.GetTypeFromHandle(SVar9);
			if (0x16 < uVar2) goto label_05774a3a;
	label_05774a94: ;
			if (uVar2 == 0) {
				SVar9.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
				uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
	joined_r0x05774acc: ;
				if (uVar1 == 0) {
				}
				obj = Type.GetTypeFromHandle(SVar9);
			}
			else if (uVar2 == 0x14) {
				obj = this.ReadDictionaryType(stream);
			}
			else {
	label_05774b11: ;
				obj = Protocol18.GetClrArrayType(uVar2);
			}
		}
		else {
			SVar9.value._1_7_ = 0;
			SVar9.value._0_1_ = gpType;
			pSVar3 = Protocol18.GetAllowedDictionaryKeyTypes(gpType);
			if (uVar2 < 0x17) goto label_05774a94;
	label_05774a3a: ;
			if (uVar2 == 0x17) {
				ppIVar4 = &TypeRef_object_array;
	label_05774ab4: ;
				SVar9.value =(RuntimeTypeHandle)((RuntimeTypeHandle)ppIVar4).value;
				uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
				goto joined_r0x05774acc;
			}
			if (uVar2 != 0x40) {
				if (uVar2 == 0x55) {
					ppIVar4 = &TypeRef_ExitGames_Client_Photon_Hashtable_array;
					goto label_05774ab4;
				}
				goto label_05774b11;
			}
			obj = SVar9.value.GetDictArrayType(stream);
			*valueReadType = 0;
		}
		handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
		pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		pSVar6 = (Type[])new Type[2];
		if (pSVar6 == null) {
	label_05774c1a: ;
			throw new NullReferenceException();
		}
		if ((pSVar3 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar6.obj).klass)._1).element_class), pIVar7 == null)) {
	label_05774c24: ;
			pIVar7 = new ArrayTypeMismatchException();
			throw pIVar7;
		}
		if ((int)pSVar6.Length != 0) {
			pSVar6[0] = pSVar3;
			if ((obj != null) &&(pIVar7 = il2cpp_vm_Object_IsInst((object)obj, (((pSVar6.obj).klass)._1).element_class), pIVar7 == null)) goto label_05774c24;
			if ((pSVar6.Length & 0xfffffffe) != 0) {
				pSVar6[1] = obj;
				if (pSVar5 != null) {
					pSVar3 = pSVar5.MakeGenericType(pSVar6);
					return pSVar3;
				}
				goto label_05774c1a;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600025E")]
	[Address(RVA = "0x5674C40", Offset = "0x5673C40", VA = "0x5674C40")]
	private Type ReadDictionaryType(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadDictionaryType): 4 lines keep C-only constructs
		Il2CppType handle;
		byte gpType;
		byte gpType_00;
		Type pSVar1;
		Type obj;
		Type pSVar2;
		Type[] pSVar3;
		object pIVar4;
		RuntimeTypeHandle SVar6;

		if (stream == null) goto label_05774e5c;
		gpType = stream.ReadByte();
		gpType_00 = stream.ReadByte();
		if (gpType == 0) {
			SVar6.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
			pSVar1 = Type.GetTypeFromHandle(SVar6);
			if (gpType_00 == 0x40) goto label_05774d45;
	label_05774cd1: ;
			if (gpType_00 == 0x14) {
				obj = this.ReadDictionaryType(stream);
			}
			else if (gpType_00 == 0) {
				SVar6.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
				obj = Type.GetTypeFromHandle(SVar6);
			}
			else {
				obj = Protocol18.GetClrArrayType(gpType_00);
			}
		}
		else {
			SVar6.value._1_7_ = 0;
			SVar6.value._0_1_ = gpType;
			pSVar1 = Protocol18.GetAllowedDictionaryKeyTypes(gpType);
			if (gpType_00 != 0x40) goto label_05774cd1;
	label_05774d45: ;
			obj = SVar6.value.GetDictArrayType(stream);
		}
		handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
		pSVar2 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		pSVar3 = (Type[])new Type[2];
		if (pSVar3 == null) {
	label_05774e5c: ;
			throw new NullReferenceException();
		}
		if (pSVar1 != null) {
			pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar1, (((pSVar3.obj).klass)._1).element_class);
			if (pIVar4 == null) goto label_05774e66;
		}
		if ((int)pSVar3.Length != 0) {
			pSVar3[0] = pSVar1;
			if (obj != null) {
				pIVar4 = il2cpp_vm_Object_IsInst((object)obj, (((pSVar3.obj).klass)._1).element_class);
				if (pIVar4 == null) {
	label_05774e66: ;
					pIVar4 = new ArrayTypeMismatchException();
					throw pIVar4;
				}
			}
			if ((pSVar3.Length & 0xfffffffe) != 0) {
				pSVar3[1] = obj;
				if (pSVar2 != null) {
					pSVar1 = pSVar2.MakeGenericType(pSVar3);
					return pSVar1;
				}
				goto label_05774e5c;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600025F")]
	[Address(RVA = "0x5674E80", Offset = "0x5673E80", VA = "0x5674E80")]
	private Type GetDictArrayType(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$GetDictArrayType): clean
		uint uVar1;
		byte gpType;
		Type pSVar2;
		long lVar3;
		int iVar4;

		if (stream != null) {
			iVar4 = 0;
			gpType = stream.ReadByte();
			if (gpType == 0x40) {
				iVar4 = 0;
				do {
					iVar4 = iVar4 + 1;
					gpType = stream.ReadByte();
				} while (gpType == 0x40);
				uVar1 = (typeof(Protocol18)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(Protocol18)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pSVar2 = Protocol18.GetClrArrayType(gpType);
			}
			else {
				pSVar2 = Protocol18.GetClrArrayType(gpType);
			}
			if (pSVar2 != null) {
				pSVar2 = pSVar2.MakeArrayType();
				if (0 < iVar4) {
					lVar3 = (long)iVar4;
					do {
						if (pSVar2 == null) goto label_05774f73;
						pSVar2 = pSVar2.MakeArrayType();
						lVar3 = lVar3 + -1;
					} while (lVar3 != 0);
				}
				return pSVar2;
			}
		}
	label_05774f73: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000260")]
	[Address(RVA = "0x5672470", Offset = "0x5671470", VA = "0x5672470")]
	private IDictionary ReadDictionary(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadDictionary): clean
		bool bVar1;
		Type left;
		object pIVar2;
		object dictionary;
		byte uStack_32;
		byte uStack_31;

		uStack_31 = 0;
		uStack_32 = 0;
		left = this.ReadDictionaryType(stream, ref uStack_31, ref uStack_32);
		bVar1 = (left == null);
		pIVar2 = null;
		if (!bVar1) {
			pIVar2 = Activator.CreateInstance(left);
			dictionary = (pIVar2 as IDictionary);
			pIVar2 = null;
			if (dictionary != null) {
				this.ReadDictionaryElements(stream, uStack_31, uStack_32, (IDictionary)dictionary, flags, parameters);
				pIVar2 = dictionary;
			}
		}
		return (IDictionary)pIVar2;
	}

	[Token(Token = "0x6000261")]
	[Address(RVA = "0x5674F80", Offset = "0x5673F80", VA = "0x5674F80")]
	private bool ReadDictionaryElements(StreamBuffer stream, GpType keyReadType, GpType valueReadType, IDictionary dictionary, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadDictionaryElements): 4 lines keep C-only constructs
		byte uVar3;
		uint uVar4;
		object pIVar6;
		object value;
		int flags_00;
		undefined7 in_register_00000011;
		MethodInfo method_00;
		uint uVar8;
		IDictionary* __this_00;
		ParameterDictionary parameters_00;

		method_00 = (MethodInfo)CONCAT71(in_register_00000011, keyReadType);
		__this_00 = (IDictionary*)this;
		if (g_data_075449a6 == false) {
			__this_00 = &typeof(IDictionary);
			g_data_075449a6 = true;
		}
		uVar4 = __this_00.ReadCompressedUInt32(stream);
		if (uVar4 != 0) {
			if (dictionary == null) {
				if (keyReadType == 0) {
					if (stream == null) {
	label_057752dd: ;
						throw new NullReferenceException();
					}
					if (valueReadType == 0) {
						do {
							uVar3 = stream.ReadByte();
							pIVar6 = this.Read(stream, uVar3, flags, parameters);
							uVar3 = stream.ReadByte();
							this.Read(stream, uVar3, flags, parameters);
							if (pIVar6 != null) goto label_057752dd;
							uVar4 = uVar4 - 1;
						} while (uVar4 != 0);
					}
					else {
						do {
							uVar3 = stream.ReadByte();
							pIVar6 = this.Read(stream, uVar3, flags, parameters);
							this.Read(stream, valueReadType, 0, null);
							if (pIVar6 != null) goto label_057752dd;
							uVar4 = uVar4 - 1;
						} while (uVar4 != 0);
					}
				}
				else if (valueReadType == 0) {
					if (stream == null) {
						this.Read(null, keyReadType, 0, null);
						throw new NullReferenceException();
					}
					do {
						pIVar6 = this.Read(stream, keyReadType, 0, null);
						uVar3 = stream.ReadByte();
						this.Read(stream, uVar3, flags, parameters) ;
						if (pIVar6 != null) goto label_057752dd;
						uVar4 = uVar4 - 1;
					} while (uVar4 != 0);
				}
				else {
					do {
						pIVar6 = this.Read(stream, keyReadType, 0, null);
						this.Read(stream, valueReadType, 0, null);
						if (pIVar6 != null) goto label_057752dd;
						uVar4 = uVar4 - 1;
					} while (uVar4 != 0);
				}
			}
			else {
				uVar8 = 0;
				do {
					if (keyReadType == 0) {
						if (stream == null) goto label_057752dd;
						uVar3 = stream.ReadByte();
						pIVar6 = this.Read(stream, uVar3, flags, parameters);
						if (valueReadType == 0) goto label_057750c0;
	label_057750a7: ;
						flags_00 = 0;
						parameters_00 = null;
						uVar3 = valueReadType;
					}
					else {
						pIVar6 = this.Read(stream, keyReadType, 0, null);
						if (valueReadType != 0) goto label_057750a7;
						if (stream == null) goto label_057752dd;
	label_057750c0: ;
						uVar3 = stream.ReadByte();
						parameters_00 = parameters;
						flags_00 = flags;
					}
					value = this.Read(stream, uVar3, flags_00, parameters_00);
					if (pIVar6 != null) {
						dictionary.Add(pIVar6, value);
					}
					uVar8 = uVar8 + 1;
				} while (uVar8 != uVar4);
			}
		}
		return true;
	}

	[Token(Token = "0x6000262")]
	[Address(RVA = "0x5672550", Offset = "0x5671550", VA = "0x5672550")]
	private object[] ReadObjectArray(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadObjectArray): 6 lines keep C-only constructs
		byte uVar1;
		uint length;
		Object[] pSVar2;
		object pIVar3;
		object pIVar4;
		uint in_register_00000014;
		MethodInfo method_00;
		object* targetAddress;
		Il2CppClass* __this_00;
		ulong uVar5;

		method_00 = (MethodInfo)CONCAT44(in_register_00000014, flags);
		__this_00 = (Il2CppClass*)this;
		if (g_data_075449a7 == false) {
			__this_00 = &typeof(object[]);
			g_data_075449a7 = true;
		}
		length = __this_00.ReadCompressedUInt32(stream);
		pSVar2 = (Object[])new object[length];
		if (length == 0) {
			return pSVar2;
		}
		if (stream != null) {
			if (pSVar2 != null) {
				targetAddress = pSVar2.m_Items;
				uVar5 = 0;
				do {
					uVar1 = stream.ReadByte();
					pIVar3 = this.Read(stream, uVar1, flags, parameters);
					if ((pIVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((pSVar2.obj).klass)._1).element_class), pIVar4 == null)) {
						pIVar3 = new ArrayTypeMismatchException();
						throw pIVar3;
					}
					if ((uint)pSVar2.Length <= uVar5) {
						throw new IndexOutOfRangeException();
					}
					*targetAddress = pIVar3;
					uVar5 = uVar5 + 1;
					targetAddress = targetAddress + 1;
				} while (length != uVar5);
				return pSVar2;
			}
			uVar1 = stream.ReadByte();
			this.Read(stream, uVar1, flags, parameters);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000263")]
	[Address(RVA = "0x5675300", Offset = "0x5674300", VA = "0x5675300")]
	private StructWrapper[] ReadWrapperArray(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadWrapperArray): 9 lines keep C-only constructs
		byte bVar1;
		byte uVar2;
		uint length;
		StructWrapper[] pEVar3;
		StructWrapper obj;
		object pIVar4;
		Il2CppClass pIVar5;
		byte bVar6;
		uint in_register_00000014;
		MethodInfo method_00;
		StructWrapper* targetAddress;
		StructWrapper pEVar7;
		String* __this_00;
		ulong uVar8;

		method_00 = (MethodInfo)CONCAT44(in_register_00000014, flags);
		__this_00 = (String*)this;
		if (Il2CppMethodInitialized_075449a8 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			__this_00 = &"Error: ReadWrapperArray null wrapper";
			Il2CppMethodInitialized_075449a8 = true;
		}
		length = __this_00.ReadCompressedUInt32(stream);
		pEVar3 = (StructWrapper[])new StructWrapper[length];
		if (length == 0) {
			return pEVar3;
		}
		if (stream != null) {
			if (pEVar3 != null) {
				targetAddress = pEVar3.m_Items;
				uVar8 = 0;
				do {
					uVar2 = stream.ReadByte();
					obj = (StructWrapper)this.Read(stream, uVar2, flags, parameters);
					pEVar7 = null;
					if (obj != null) {
						pIVar5 = (Il2CppClass)obj.klass;
						bVar1 = (pIVar5._2).typeHierarchyDepth;
						bVar6 = (typeof(StructWrapper)._2).typeHierarchyDepth;
						if ((bVar1 < bVar6) ||((pIVar5._2).typeHierarchy[(ulong)bVar6 - 1] !=typeof(StructWrapper))) {
							if (bVar6 <= bVar1) goto label_0577542a;
						}
						else {
							pIVar4 = il2cpp_vm_Object_IsInst((object)obj, (((pEVar3.obj).klass)._1).element_class);
							if (pIVar4 == null) {
								pIVar4 = new ArrayTypeMismatchException();
								throw pIVar4;
							}
							pIVar5 = (Il2CppClass)obj.klass;
							bVar6 = (typeof(StructWrapper)._2).typeHierarchyDepth;
							if (bVar6 <= (pIVar5._2).typeHierarchyDepth) {
	label_0577542a: ;
								pEVar7 = obj;
								if ((pIVar5._2).typeHierarchy[(ulong)bVar6 - 1] ==typeof(StructWrapper)) goto label_05775482;
							}
						}
						pEVar7 = null;
					}
	label_05775482: ;
					if ((uint)pEVar3.Length <= uVar8) {
	label_057754e9: ;
						throw new IndexOutOfRangeException();
					}
					*targetAddress = pEVar7;
					if (obj == null) {
						Debug.WriteLine("Error: ReadWrapperArray hit null");
					}
					if ((uint)pEVar3.Length <= uVar8) goto label_057754e9;
					if (*targetAddress == null) {
						Debug.WriteLine("Error: ReadWrapperArray null wrapper");
					}
					uVar8 = uVar8 + 1;
					targetAddress = targetAddress + 1;
					if (length == uVar8) {
						return pEVar3;
					}
				} while(true);
			}
			uVar2 = stream.ReadByte();
			this.Read(stream, uVar2, flags, parameters);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000264")]
	[Address(RVA = "0x5672690", Offset = "0x5671690", VA = "0x5672690")]
	private bool[] ReadBooleanArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadBooleanArray): 8 lines keep C-only constructs
		Byte[] pSVar1;
		il2cpp_array_size_t iVar2;
		byte uVar3;
		uint length;
		Boolean[] pSVar4;
		ulong uVar5;
		ulong uVar6;
		uint uVar7;
		long lVar8;
		Protocol18* ppEVar9;
		Il2CppClass klass;
		uint uVar10;
		int iVar11;

		if (Il2CppMethodInitialized_075449a9 == false) {
			ppEVar9 = &typeof(Protocol18);
			Il2CppMethodInitialized_075449a9 = true;
			this = (Protocol18)ppEVar9;
		}
		length = this.ReadCompressedUInt32(stream);
		pSVar4 = (Boolean[])new bool[length];
		uVar10 = length + 7;
		if (-1 < (int)length) {
			uVar10 = length;
		}
		if ((int)length < 8) {
			lVar8 = 0;
			if (length == 0) {
				return pSVar4;
			}
		}
		else {
			if (stream == null) goto label_05772974;
			if (pSVar4 == null) {
				stream.ReadByte();
				throw new NullReferenceException();
			}
			iVar11 = ((int)uVar10 >> 3) + 1;
			uVar6 = 0;
			do {
				uVar5 = uVar6;
				uVar3 = stream.ReadByte();
				uVar6 = (ulong)(uint)pSVar4.Length;
				if (((((uVar6 <= uVar5) || (pSVar4[uVar5] = (bool)(uVar3 & 1), uVar6 <= uVar5 + 1)) ||(pSVar4[uVar5 + 1] = (bool)(uVar3 >> 1 & 1), uVar6 <= uVar5 + 2)) ||((pSVar4[uVar5 + 2] = (bool)(uVar3 >> 2 & 1), uVar6 <= uVar5 + 3 ||(pSVar4[uVar5 + 3] = (bool)(uVar3 >> 3 & 1), uVar6 <= uVar5 + 4)))) ||((pSVar4[uVar5 + 4] = (bool)(uVar3 >> 4 & 1), uVar6 <= uVar5 + 5 ||((pSVar4[uVar5 + 5] = (bool)(uVar3 >> 5 & 1), uVar6 <= uVar5 + 6 ||(pSVar4[uVar5 + 6] = (bool)(uVar3 >> 6 & 1), uVar6 <= uVar5 + 7)))))) goto label_0577296f;
				pSVar4[uVar5 + 7] = (bool)(uVar3 >> 7);
				iVar11 = iVar11 + -1;
				uVar6 = uVar5 + 8;
			} while (1 < iVar11);
			lVar8 = uVar5 + 8;
			if ((long)(ulong)length <= lVar8) {
				return pSVar4;
			}
		}
		if (stream != null) {
			uVar3 = stream.ReadByte();
			uVar10 = (typeof(Protocol18)._2).cctor_finished_or_no_cctor;
			if (pSVar4 != null) {
				if (uVar10 == 0) {
					uVar7 = 0;
					klass = typeof(Protocol18);
					do {
						if ((klass._2).cctor_finished_or_no_cctor == 0) {
							klass = typeof(Protocol18);
						}
						pSVar1 = klass.static_fields.boolMasks;
						if (pSVar1 == null) goto label_05772974;
						if (((uint)pSVar1.Length <= uVar7) || ((uint)pSVar4.Length <= (uint)lVar8)) goto label_0577296f;
						pSVar4[lVar8] = (pSVar1[(int)uVar7] & ~uVar3) == 0;
						uVar7 = uVar7 + 1;
						lVar8 = (lVar8 << 0x20) + 0x100000000 >> 0x20;
					} while (lVar8 < (long)(ulong)length);
				}
				else {
					pSVar1 = Protocol18.boolMasks;
					if (pSVar1 == null) goto label_05772974;
					iVar2 = pSVar1.Length;
					iVar11 = 0;
					do {
						if (((int)iVar2 == iVar11) || ((uint)pSVar4.Length <= (uint)lVar8)) goto label_0577296f;
						pSVar4[lVar8] = (pSVar1[iVar11] & ~uVar3) == 0;
						iVar11 = iVar11 + 1;
						lVar8 = (lVar8 << 0x20) + 0x100000000 >> 0x20;
					} while (lVar8 < (long)(ulong)length);
				}
				return pSVar4;
			}
			if (uVar10 == 0) {
			}
			pSVar1 = Protocol18.boolMasks;
			if ((pSVar1 != null) && ((int)pSVar1.Length == 0)) {
	label_0577296f: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_05772974: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000265")]
	[Address(RVA = "0x56729F0", Offset = "0x56719F0", VA = "0x56729F0")]
	internal short[] ReadInt16Array(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadInt16Array): 10 lines keep C-only constructs
		int iVar1;
		uint uVar2;
		uint uVar3;
		uint length;
		ulong in_RAX;
		Int16[] pSVar4;
		Byte[] pSVar5;
		long lVar6;
		uint uVar7;
		ulong uVar8;
		Il2CppClass* ppIVar9;
		ulong uStack_28;

		uStack_28 = in_RAX;
		if (g_data_075449aa == false) {
			ppIVar9 = &typeof(short[]);
			g_data_075449aa = true;
			this = (Protocol18)ppIVar9;
		}
		length = this.ReadCompressedUInt32(stream);
		pSVar4 = (Int16[])new short[length];
		if (pSVar4 == null) {
	label_05772ad3: ;
			throw new NullReferenceException();
		}
		iVar1 = (int)pSVar4.Length;
		if (stream == null) {
			if (0 < iVar1) goto label_05772ad3;
		}
		else if (0 < iVar1) {
			uVar8 = 0;
			do {
				uStack_28 = uStack_28 & 0xffffffff;
				pSVar5 = stream.GetBufferAndAdvance(2, (int)((long)&uStack_28 + 4));
				uVar3 = uStack_28._4_4_;
				lVar6 = (long)(int)uStack_28._4_4_;
				uVar7 = uStack_28._4_4_ + 1;
				uStack_28 = CONCAT44(uVar7, (undefined4)uStack_28);
				if (pSVar5 == null) goto label_05772ad3;
				uVar2 = (uint)pSVar5.Length;
				if (((uVar2 <= uVar3) || (uVar2 <= uVar7)) || (uVar3 = (uint)pSVar4.Length, uVar3 <= uVar8)) {
					throw new IndexOutOfRangeException();
				}
				pSVar4[uVar8] = CONCAT11(pSVar5[(int)uVar7], pSVar5[lVar6]);
				uVar8 = uVar8 + 1;
			} while ((long)uVar8 < (long)(int)uVar3);
		}
		return pSVar4;
	}

	[Token(Token = "0x6000266")]
	[Address(RVA = "0x5672B70", Offset = "0x5671B70", VA = "0x5672B70")]
	private float[] ReadSingleArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadSingleArray): 2 lines keep C-only constructs
		uint length;
		Single[] dst;
		Byte[] src;
		Il2CppClass* ppIVar1;
		int iStack_1c;

		if (g_data_075449ab == false) {
			ppIVar1 = &typeof(float[]);
			g_data_075449ab = true;
			this = (Protocol18)ppIVar1;
		}
		iStack_1c = 0;
		length = this.ReadCompressedUInt32(stream);
		dst = (Single[])new float[length];
		if (stream == null) {
			throw new NullReferenceException();
		}
		src = stream.GetBufferAndAdvance(length << 2, ref iStack_1c);
		Buffer.BlockCopy((Array)src, iStack_1c, (Array)dst, 0, length << 2);
		return dst;
	}

	[Token(Token = "0x6000267")]
	[Address(RVA = "0x5672AE0", Offset = "0x5671AE0", VA = "0x5672AE0")]
	private double[] ReadDoubleArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadDoubleArray): 2 lines keep C-only constructs
		uint length;
		Double[] dst;
		Byte[] src;
		Il2CppClass* ppIVar1;
		int iStack_1c;

		if (g_data_075449ac == false) {
			ppIVar1 = &typeof(double[]);
			g_data_075449ac = true;
			this = (Protocol18)ppIVar1;
		}
		iStack_1c = 0;
		length = this.ReadCompressedUInt32(stream);
		dst = (Double[])new double[length];
		if (stream == null) {
			throw new NullReferenceException();
		}
		src = stream.GetBufferAndAdvance(length << 3, ref iStack_1c);
		Buffer.BlockCopy((Array)src, iStack_1c, (Array)dst, 0, length << 3);
		return dst;
	}

	[Token(Token = "0x6000268")]
	[Address(RVA = "0x5672C00", Offset = "0x5671C00", VA = "0x5672C00")]
	internal string[] ReadStringArray(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadStringArray): 3 lines keep C-only constructs
		uint length;
		String[] pSVar1;
		String pSVar2;
		ulong uVar3;
		Il2CppClass* __this_00;
		String* targetAddress;

		__this_00 = (Il2CppClass*)this;
		if (g_data_075449ad == false) {
			__this_00 = &typeof(string[]);
			g_data_075449ad = true;
		}
		length = __this_00.ReadCompressedUInt32(stream);
		pSVar1 = (String[])new string[length];
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)pSVar1.Length) {
			targetAddress = pSVar1.m_Items;
			uVar3 = 0;
			do {
				pSVar2 = this.ReadString(stream);
				if ((uint)pSVar1.Length <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				*targetAddress = pSVar2;
				uVar3 = uVar3 + 1;
				targetAddress = targetAddress + 1;
			} while ((long)uVar3 < (long)(int)pSVar1.Length);
		}
		return pSVar1;
	}

	[Token(Token = "0x6000269")]
	[Address(RVA = "0x5672CB0", Offset = "0x5671CB0", VA = "0x5672CB0")]
	private Hashtable[] ReadHashtableArray(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadHashtableArray): 6 lines keep C-only constructs
		uint length;
		Hashtable[] pEVar1;
		Hashtable obj;
		object pIVar2;
		uint in_register_00000014;
		MethodInfo method_00;
		Hashtable* targetAddress;
		Il2CppClass* __this_00;
		ulong uVar3;

		method_00 = (MethodInfo)CONCAT44(in_register_00000014, flags);
		__this_00 = (Il2CppClass*)this;
		if (g_data_075449ae == false) {
			__this_00 = &typeof(Hashtable[]);
			g_data_075449ae = true;
		}
		length = __this_00.ReadCompressedUInt32(stream);
		pEVar1 = (Hashtable[])new Hashtable[length];
		if (length != 0) {
			if (pEVar1 == null) {
				this.ReadHashtable(stream, flags, parameters);
				throw new NullReferenceException();
			}
			targetAddress = pEVar1.m_Items;
			uVar3 = 0;
			do {
				obj = this.ReadHashtable(stream, flags, parameters);
				if (obj != null) {
					pIVar2 = il2cpp_vm_Object_IsInst((object)obj, (((pEVar1.obj).klass)._1).element_class);
					if (pIVar2 == null) {
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
				}
				if ((uint)pEVar1.Length <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				*targetAddress = obj;
				uVar3 = uVar3 + 1;
				targetAddress = targetAddress + 1;
			} while (length != uVar3);
		}
		return pEVar1;
	}

	[Token(Token = "0x600026A")]
	[Address(RVA = "0x5672DD0", Offset = "0x5671DD0", VA = "0x5672DD0")]
	private IDictionary[] ReadDictionaryArray(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadDictionaryArray): 3 lines keep C-only constructs
		byte valueReadType;
		StreamBuffer stream_00;
		uint length;
		Type elementType;
		object pIVar2;
		IDictionary[] pSVar3;
		object pIVar4;
		IDictionary* targetAddress;
		Protocol18 __this_00;
		ulong uVar6;
		byte uStack_62;
		byte uStack_61;
		uint uStack_60;
		int iStack_5c;
		Type pSStack_58;
		Protocol18 pEStack_50;
		StreamBuffer pEStack_48;
		ulong uStack_40;
		ParameterDictionary pEStack_38;

		iStack_5c = flags;
		pEStack_50 = this;
		pEStack_48 = stream;
		pEStack_38 = parameters;
		stream_00 = pEStack_48;
		uStack_61 = 0;
		uStack_62 = 0;
		__this_00 = pEStack_50;
		elementType = pEStack_50.ReadDictionaryType(pEStack_48, ref uStack_61, ref uStack_62);
		length = __this_00.ReadCompressedUInt32(stream_00);
		pSStack_58 = elementType;
		pIVar2 = (object)Array.CreateInstance(elementType, length);
		if (pIVar2 == null) {
			if (length != 0) {
				Activator.CreateInstance(pSStack_58);
				throw new NullReferenceException();
			}
			pSVar3 = null;
		}
		else {
			pSVar3 = (IDictionary[])(pIVar2 as IDictionary[]);
			valueReadType = uStack_62;
			if (pSVar3 == null) {
				throw new InvalidCastException();
			}
			if (length != 0) {
				targetAddress = pSVar3.m_Items;
				uStack_40 = (ulong)length;
				uVar6 = 0;
				uStack_60 = (uint)uStack_61;
				do {
					pIVar2 = Activator.CreateInstance(pSStack_58);
					pIVar4 = null;
					if (pIVar2 != null) {
						pIVar4 = (pIVar2 as IDictionary);
						if (pIVar4 == null) {
	label_05772fa3: ;
							throw new InvalidCastException();
						}
						pIVar4 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class);
						if (pIVar4 == null) {
							pIVar2 = new ArrayTypeMismatchException();
							throw pIVar2;
						}
						pIVar4 = (pIVar2 as IDictionary);
						if (pIVar4 == null) goto label_05772fa3;
					}
					if ((uint)pSVar3.Length <= uVar6) {
	label_05772f9e: ;
						throw new IndexOutOfRangeException();
					}
					*targetAddress = (IDictionary)pIVar4;
					if ((uint)pSVar3.Length <= uVar6) goto label_05772f9e;
					pEStack_50.ReadDictionaryElements(pEStack_48, (uint8_t)uStack_60, valueReadType, *targetAddress, iStack_5c, pEStack_38);
					uVar6 = uVar6 + 1;
					targetAddress = targetAddress + 1;
				} while (uStack_40 != uVar6);
			}
		}
		return pSVar3;
	}

	[Token(Token = "0x600026B")]
	[Address(RVA = "0x56735E0", Offset = "0x56725E0", VA = "0x56735E0")]
	private Array ReadArrayInArray(StreamBuffer stream, DeserializationFlags flags, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadArrayInArray): 1 lines keep C-only constructs
		byte bVar1;
		byte gpType;
		bool bVar2;
		uint length;
		object __this_00;
		Array __this_01;
		Type pSVar3;
		uint index;
		Type pSStack_40;

		length = this.ReadCompressedUInt32(stream);
		if (length == 0) {
			__this_01 = null;
		}
		else {
			if (stream == null) {
	label_057736fe: ;
				throw new NullReferenceException();
			}
			__this_01 = null;
			pSStack_40 = null;
			index = 0;
			do {
				gpType = stream.ReadByte();
				__this_00 = this.Read(stream, gpType, flags, parameters);
				if (__this_00 != null) {
					bVar1 = (g_data_07556768._2).typeHierarchyDepth;
					if ((bVar1 <= (__this_00.klass._2).typeHierarchyDepth) &&((__this_00.klass._2).typeHierarchy[(ulong)bVar1 - 1] == g_data_07556768)) {
						if (__this_01 == null) {
							pSStack_40 = __this_00.GetType();
							__this_01 = Array.CreateInstance(pSStack_40, length);
						}
						pSVar3 = __this_00.GetType();
						if (pSStack_40 == null) goto label_057736fe;
						bVar2 = pSStack_40.IsAssignableFrom(pSVar3);
						if (bVar2) {
							if (__this_01 == null) goto label_057736fe;
							__this_01.SetValue(__this_00, index);
						}
					}
				}
				index = index + 1;
			} while (length != index);
		}
		return __this_01;
	}

	[Token(Token = "0x600026C")]
	[Address(RVA = "0x5672110", Offset = "0x5671110", VA = "0x5672110")]
	internal int ReadInt1(StreamBuffer stream, bool signNegative)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadInt1): 2 lines keep C-only constructs
		byte uVar1;
		undefined3 in_register_00000011;

		if (CONCAT31(in_register_00000011, signNegative) == 0) {
			if (stream != null) {
				uVar1 = stream.ReadByte();
				return (int32_t)uVar1;
			}
		}
		else if (stream != null) {
			uVar1 = stream.ReadByte();
			return -(uint)uVar1;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600026D")]
	[Address(RVA = "0x5672150", Offset = "0x5671150", VA = "0x5672150")]
	internal int ReadInt2(StreamBuffer stream, bool signNegative)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadInt2): 13 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		ulong in_RAX;
		Byte[] pSVar3;
		long lVar4;
		uint uVar5;
		undefined7 in_register_00000011;
		ulong local_8;

		if ((int)CONCAT71(in_register_00000011, signNegative) == 0) {
			local_8 = in_RAX & 0xffffffff;
			if (stream != null) {
				pSVar3 = stream.GetBufferAndAdvance(2, (int)((long)&local_8 + 4));
				uVar2 = local_8._4_4_;
				lVar4 = (long)(int)local_8._4_4_;
				uVar5 = local_8._4_4_ + 1;
				local_8 = CONCAT44(uVar5, (uint)local_8);
				if (pSVar3 != null) {
					uVar1 = (uint)pSVar3.Length;
					if ((uVar2 < uVar1) && (uVar5 < uVar1)) {
						return (uint)CONCAT11(pSVar3[(int)uVar5], pSVar3[lVar4]);
					}
					goto label_057721fd;
				}
			}
		}
		else {
			local_8 = in_RAX & 0xffffffff00000000;
			if (stream != null) {
				pSVar3 = stream.GetBufferAndAdvance(2, ref local_8);
				uVar2 = (uint)local_8;
				lVar4 = (long)(int)(uint)local_8;
				uVar5 = (uint)local_8 + 1;
				local_8 = CONCAT44(local_8._4_4_, uVar5);
				if (pSVar3 != null) {
					uVar1 = (uint)pSVar3.Length;
					if ((uVar2 < uVar1) && (uVar5 < uVar1)) {
						return -(uint)CONCAT11(pSVar3[(int)uVar5], pSVar3[lVar4]);
					}
	label_057721fd: ;
					throw new IndexOutOfRangeException();
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600026E")]
	[Address(RVA = "0x5672210", Offset = "0x5671210", VA = "0x5672210")]
	internal int ReadCompressedInt32(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCompressedInt32): clean
		uint uVar1;

		uVar1 = this.ReadCompressedUInt32(stream);
		return uVar1 >> 1 ^ -(uVar1 & 1);
	}

	[Token(Token = "0x600026F")]
	[Address(RVA = "0x56739B0", Offset = "0x56729B0", VA = "0x56739B0")]
	private uint ReadCompressedUInt32(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCompressedUInt32): 16 lines keep C-only constructs
		uint uVar1;
		int iVar2;
		Byte[] p;
		long lVar3;
		Il2CppClass pIVar4;
		String[] values;
		object pIVar5;
		String pSVar6;
		EndOfStreamException __this_00;
		MethodInfo lastManagedFrame;
		uint value;
		uint uVar7;
		uint local_30;
		int local_2c;

		local_2c = 0;
		if (stream == null) {
	label_05773b2b: ;
			throw new NullReferenceException();
		}
		p = stream.GetBuffer();
		uVar1 = stream.Position;
		local_30 = uVar1;
		iVar2 = stream.Length;
		if (p == null) {
			if ((int)uVar1 < iVar2) goto label_05773b2b;
		}
		else if ((int)uVar1 < iVar2) {
			if ((uint)p.Length <= uVar1) {
	label_05773b22: ;
				throw new IndexOutOfRangeException();
			}
			value = uVar1 + 1;
			uVar7 = p[(int)uVar1] & 0x7f;
			local_30 = value;
			if ((char)p[(int)uVar1] < false) {
				iVar2 = stream.Length;
				if (iVar2 <= (int)value) goto label_05773b30;
				if ((uint)p.Length <= value) goto label_05773b22;
				lVar3 = (long)(int)value;
				value = uVar1 + 2;
				uVar7 = uVar7 | (p[lVar3] & 0x7f) << 7;
				local_30 = value;
				if ((char)p[lVar3] < false) {
					iVar2 = stream.Length;
					if (iVar2 <= (int)value) goto label_05773b30;
					if ((uint)p.Length <= value) goto label_05773b22;
					lVar3 = (long)(int)value;
					value = uVar1 + 3;
					uVar7 = uVar7 | (p[lVar3] & 0x7f) << 0xe;
					local_30 = value;
					if ((char)p[lVar3] < false) {
						iVar2 = stream.Length;
						if (iVar2 <= (int)value) goto label_05773b30;
						if ((uint)p.Length <= value) goto label_05773b22;
						lVar3 = (long)(int)value;
						value = uVar1 + 4;
						uVar7 = uVar7 | (p[lVar3] & 0x7f) << 0x15;
						local_30 = value;
						if ((char)p[lVar3] < false) {
							iVar2 = stream.Length;
							if (iVar2 <= (int)value) goto label_05773b30;
							if ((uint)p.Length <= value) goto label_05773b22;
							lVar3 = (long)(int)value;
							value = uVar1 + 5;
							uVar7 = uVar7 | (uint)p[lVar3] << 0x1c;
						}
					}
				}
			}
			stream.Position = value;
			return uVar7;
		}
	label_05773b30: ;
		iVar2 = stream.Length;
		stream.Position = iVar2;
		pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(string[]));
		values = (String[])new pIVar4[8];
		pIVar5 = il2cpp_codegen_get_runtime_metadata(&"Failed to read full uint. offset: ");
		il2cpp_codegen_array_set_ref((Array)values, 0, pIVar5);
		pSVar6 = local_30.ToString();
		il2cpp_codegen_array_set_ref((Array)values, 1, (object)pSVar6);
		pIVar5 = il2cpp_codegen_get_runtime_metadata(&" stream.Length: ");
		il2cpp_codegen_array_set_ref((Array)values, 2, pIVar5);
		local_2c = stream.Length;
		pSVar6 = local_2c.ToString();
		il2cpp_codegen_array_set_ref((Array)values, 3, (object)pSVar6);
		pIVar5 = il2cpp_codegen_get_runtime_metadata(&" data.Length: ");
		il2cpp_codegen_array_set_ref((Array)values, 4, pIVar5);
		local_2c = (int32_t)p.Length;
		pSVar6 = local_2c.ToString();
		il2cpp_codegen_array_set_ref((Array)values, 5, (object)pSVar6);
		pIVar5 = il2cpp_codegen_get_runtime_metadata(&" stream.Available: ");
		il2cpp_codegen_array_set_ref((Array)values, 6, pIVar5);
		local_2c = stream.Available;
		pSVar6 = local_2c.ToString();
		il2cpp_codegen_array_set_ref((Array)values, 7, (object)pSVar6);
		pSVar6 = String.Concat(values);
		pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(EndOfStreamException));
		__this_00 = (EndOfStreamException)il2cpp_codegen_object_new(pIVar4);
		__this_00 = new EndOfStreamException(pSVar6);
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCompressedUInt32);
		throw (object)__this_00;
	}

	[Token(Token = "0x6000270")]
	[Address(RVA = "0x5672230", Offset = "0x5671230", VA = "0x5672230")]
	internal long ReadCompressedInt64(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCompressedInt64): clean
		ulong uVar1;

		uVar1 = this.ReadCompressedUInt64(stream);
		return -(ulong)((uint)uVar1 & 1) ^ uVar1 >> 1;
	}

	[Token(Token = "0x6000271")]
	[Address(RVA = "0x5675540", Offset = "0x5674540", VA = "0x5675540")]
	private ulong ReadCompressedUInt64(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCompressedUInt64): 5 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint value;
		Byte[] pSVar3;
		Il2CppClass klass;
		EndOfStreamException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		long lVar4;
		ulong uVar5;

		if (stream != null) {
			pSVar3 = stream.GetBuffer();
			uVar2 = stream.Position;
			if (pSVar3 != null) {
				uVar1 = (uint)pSVar3.Length;
				if ((int)uVar1 <= (int)uVar2) {
	label_0577572b: ;
					klass = il2cpp_codegen_get_runtime_metadata(&typeof(EndOfStreamException));
					__this_00 = (EndOfStreamException)il2cpp_codegen_object_new(klass);
					message = il2cpp_codegen_get_runtime_metadata(&"Failed to read full ulong.");
					__this_00 = new EndOfStreamException(message);
					lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCompressedUInt64);
					throw (object)__this_00;
				}
				if (uVar1 <= uVar2) {
	label_05775772: ;
					throw new IndexOutOfRangeException();
				}
				value = uVar2 + 1;
				uVar5 = (uint64_t)(pSVar3[(int)uVar2] & 0x7f);
				if ((char)pSVar3[(int)uVar2] < false) {
					if ((int)uVar1 <= (int)value) goto label_0577572b;
					if (uVar1 <= value) goto label_05775772;
					lVar4 = (long)(int)value;
					value = uVar2 + 2;
					uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 7;
					if ((char)pSVar3[lVar4] < false) {
						if ((int)uVar1 <= (int)value) goto label_0577572b;
						if (uVar1 <= value) goto label_05775772;
						lVar4 = (long)(int)value;
						value = uVar2 + 3;
						uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 0xe;
						if ((char)pSVar3[lVar4] < false) {
							if ((int)uVar1 <= (int)value) goto label_0577572b;
							if (uVar1 <= value) goto label_05775772;
							lVar4 = (long)(int)value;
							value = uVar2 + 4;
							uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 0x15;
							if ((char)pSVar3[lVar4] < false) {
								if ((int)uVar1 <= (int)value) goto label_0577572b;
								if (uVar1 <= value) goto label_05775772;
								lVar4 = (long)(int)value;
								value = uVar2 + 5;
								uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 0x1c;
								if ((char)pSVar3[lVar4] < false) {
									if ((int)uVar1 <= (int)value) goto label_0577572b;
									if (uVar1 <= value) goto label_05775772;
									lVar4 = (long)(int)value;
									value = uVar2 + 6;
									uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 0x23;
									if ((char)pSVar3[lVar4] < false) {
										if ((int)uVar1 <= (int)value) goto label_0577572b;
										if (uVar1 <= value) goto label_05775772;
										lVar4 = (long)(int)value;
										value = uVar2 + 7;
										uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 0x2a;
										if ((char)pSVar3[lVar4] < false) {
											if ((int)uVar1 <= (int)value) goto label_0577572b;
											if (uVar1 <= value) goto label_05775772;
											lVar4 = (long)(int)value;
											value = uVar2 + 8;
											uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 0x31;
											if ((char)pSVar3[lVar4] < false) {
												if ((int)uVar1 <= (int)value) goto label_0577572b;
												if (uVar1 <= value) goto label_05775772;
												lVar4 = (long)(int)value;
												value = uVar2 + 9;
												uVar5 = uVar5 | (ulong)(pSVar3[lVar4] & 0x7f) << 0x38;
												if ((char)pSVar3[lVar4] < false) {
													if ((int)uVar1 <= (int)value) goto label_0577572b;
													if (uVar1 <= value) goto label_05775772;
													uVar5 = uVar5 | (ulong)pSVar3[(int)value] << 0x3f;
													value = uVar2 + 10;
												}
											}
										}
									}
								}
							}
						}
					}
				}
				stream.Position = value;
				return uVar5;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000272")]
	[Address(RVA = "0x56734B0", Offset = "0x56724B0", VA = "0x56734B0")]
	internal int[] ReadCompressedInt32Array(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCompressedInt32Array): 2 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		Int32[] pSVar3;
		MethodInfo method_00;
		ulong uVar4;
		Il2CppClass* ppIVar5;
		Il2CppClass __this_00;

		if (g_data_075449b0 == false) {
			ppIVar5 = &typeof(int[]);
			g_data_075449b0 = true;
			this = (Protocol18)ppIVar5;
		}
		uVar2 = this.ReadCompressedUInt32(stream);
		__this_00 = typeof(int[]);
		pSVar3 = (Int32[])new int[uVar2];
		if (pSVar3 == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)pSVar3.Length) {
			uVar4 = 0;
			do {
				uVar2 = __this_00.ReadCompressedUInt32(stream);
				uVar1 = (uint)pSVar3.Length;
				if (uVar1 <= uVar4) {
					throw new IndexOutOfRangeException();
				}
				method_00 = (MethodInfo)(ulong)(uVar2 >> 1);
				pSVar3[uVar4] = -(uVar2 & 1) ^ uVar2 >> 1;
				uVar4 = uVar4 + 1;
			} while ((long)uVar4 < (long)(int)uVar1);
		}
		return pSVar3;
	}

	[Token(Token = "0x6000273")]
	[Address(RVA = "0x5673540", Offset = "0x5672540", VA = "0x5673540")]
	internal long[] ReadCompressedInt64Array(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$ReadCompressedInt64Array): 2 lines keep C-only constructs
		uint length;
		Int64[] pSVar1;
		ulong uVar2;
		ulong uVar3;
		Il2CppClass* ppIVar4;
		Il2CppClass __this_00;

		if (g_data_075449b1 == false) {
			ppIVar4 = &typeof(long[]);
			g_data_075449b1 = true;
			this = (Protocol18)ppIVar4;
		}
		length = this.ReadCompressedUInt32(stream);
		__this_00 = typeof(long[]);
		pSVar1 = (Int64[])new long[length];
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if (0 < (int)pSVar1.Length) {
			uVar3 = 0;
			do {
				uVar2 = __this_00.ReadCompressedUInt64(stream);
				if ((uint)pSVar1.Length <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				pSVar1[uVar3] = -(ulong)((uint)uVar2 & 1) ^ uVar2 >> 1;
				uVar3 = uVar3 + 1;
			} while ((long)uVar3 < (long)(int)pSVar1.Length);
		}
		return pSVar1;
	}

	[Token(Token = "0x6000274")]
	[Address(RVA = "0x5675530", Offset = "0x5674530", VA = "0x5675530")]
	private int DecodeZigZag32(uint value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DecodeZigZag32): clean
		return -(value & 1) ^ value >> 1;
	}

	[Token(Token = "0x6000275")]
	[Address(RVA = "0x5675780", Offset = "0x5674780", VA = "0x5675780")]
	private long DecodeZigZag64(ulong value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$DecodeZigZag64): clean
		return value >> 1 ^ -(ulong)((uint)value & 1);
	}

	[Token(Token = "0x6000276")]
	[Address(RVA = "0x5670640", Offset = "0x566F640", VA = "0x5670640")]
	internal void Write(StreamBuffer stream, object value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$Write): clean
		byte gpType;
		Type type;

		if (value == null) {
			value = null;
			gpType = 8;
		}
		else {
			type = value.GetType();
			gpType = this.GetCodeOfType(type);
		}
		this.Write(stream, value, gpType, writeType);
		return;
	}

	[Token(Token = "0x6000277")]
	[Address(RVA = "0x5675790", Offset = "0x5674790", VA = "0x5675790")]
	private void Write(StreamBuffer stream, object value, GpType gpType, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$Write): 41 lines keep C-only constructs
		byte bVar1;
		byte bVar2;
		short sVar3;
		Il2CppClass pIVar4;
		bool value_00;
		byte uVar13;
		short value_01;
		int value_02;
		byte puVar14;
		short psVar15;
		float pfVar16;
		double pdVar17;
		int piVar18;
		long piVar19;
		object pIVar20;
		Boolean[] value_03;
		Byte[] buffer;
		Int16[] value_04;
		Single[] values;
		Double[] values_00;
		Int32[] value_05;
		Int64[] values_01;
		IDictionary[] dictArray;
		ArraySegment<byte> pSVar21;
		long value_06;
		uint method_00;
		undefined7 in_register_00000081;
		MethodInfo pMVar23;
		_func_2969 vtableDispatch;
		float value_07;
		double value_08;

		pMVar23 = (MethodInfo)CONCAT71(in_register_00000081, writeType);
		if (Il2CppMethodInitialized_075449b2 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_075449b2 = true;
		}
		pIVar4 = typeof(bool[]);
		method_00 = &switchD_057758f7::switchdataD_010a48f0;
		switch(gpType) {
		case 0:
			if (value != null) {
				pIVar4 = value.klass;
				bVar2 = (pIVar4._2).typeHierarchyDepth;
				bVar1 = (typeof(ByteArraySlice)._2).typeHierarchyDepth;
				if ((bVar1 <= bVar2) &&((pIVar4._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(ByteArraySlice))) {
					this.WriteByteArraySlice(stream, (ByteArraySlice)value, writeType);
					return;
				}
				if (pIVar4 == typeof(ArraySegment<byte>)) {
					pSVar21 = (ArraySegment<byte>)il2cpp_runtime_helper_02abd3a0(value);
					this.WriteArraySegmentByte(stream, (System_ArraySegment_byte__o)*pSVar21, writeType);
					return;
				}
				bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
				if ((bVar1 <= bVar2) &&((pIVar4._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper))) {
					method_00 = &switchD_0577625c::switchdataD_010a4a48;
					switch(*(uint)&value[1].klass) {
					case 1:
						value_00 = StructWrapperUtility.Get<bool>(value);
						value.WriteBoolean(stream, value_00, writeType);
						return;
					case 2:
						uVar13 = StructWrapperUtility.Get<byte>(value);
						value.WriteByte(stream, uVar13, writeType);
						return;
					case 3:
						value_01 = StructWrapperUtility.Get<short>(value);
						value.WriteInt16(stream, value_01, writeType);
						return;
					case 4:
						value_02 = StructWrapperUtility.Get<int>(value);
						goto label_05775bd1;
					case 5:
						value_06 = StructWrapperUtility.Get<long>(value);
						goto label_05775c1f;
					case 6:
						value_07 = StructWrapperUtility.Get<float>(value);
						goto label_05775ac1;
					case 7:
						value_08 = StructWrapperUtility.Get<double>(value);
						goto label_05775b13;
					}
				}
			}
		case 0x13:
			this.WriteCustomType(stream, value, writeType);
			return;
		default: ;
			return;
		case 2:
			if (value == null) break;
			if ((value.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) goto label_05776365;
			puVar14 = il2cpp_vm_Object_Unbox(value);
			uVar13 = *puVar14;
			if (writeType) {
				if (uVar13 == 0) {
					uVar13 = 0x1b;
				}
				else {
					uVar13 = 0x1c;
				}
			}
			goto joined_r0x057761ec;
		case 3:
			if (value == null) break;
			if ((value.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) goto label_05776365;
			puVar14 = il2cpp_vm_Object_Unbox(value);
			uVar13 = *puVar14;
			if (writeType) {
				if (uVar13 != 0) {
					if (stream != null) {
						stream.WriteByte(3);
						goto label_057761f8;
					}
					break;
				}
				uVar13 = 0x22;
			}
	joined_r0x057761ec: ;
			if (stream != null) {
	label_057761f8: ;
				stream.WriteByte(uVar13);
				return;
			}
			break;
		case 4:
			if (value != null) {
				if ((value.klass._1).element_class != *(Il2CppClass*)(g_data_07556700 + 0x40)) goto label_05776365;
				psVar15 = il2cpp_vm_Object_Unbox(value);
				sVar3 = *psVar15;
				if (writeType) {
					if (sVar3 == 0) {
						if (stream != null) {
							uVar13 = 0x1d;
							goto label_057761f8;
						}
					}
					else if (stream != null) {
						stream.WriteByte(4);
						goto label_05776015;
					}
				}
				else if (stream != null) {
	label_05776015: ;
					stream.WriteBytes((uint8_t)sVar3, (uint8_t)((ushort)sVar3 >> 8));
					return;
				}
			}
			break;
		case 5:
			if (value != null) {
				if ((value.klass._1).element_class == *(Il2CppClass*)(g_data_07556740 + 0x40)) {
					pfVar16 = il2cpp_vm_Object_Unbox(value);
					value_07 = *pfVar16;
	label_05775ac1: ;
					this.WriteSingle(stream, value_07, writeType);
					return;
				}
				goto label_05776365;
			}
			break;
		case 6:
			if (value != null) {
				if ((value.klass._1).element_class == *(Il2CppClass*)(g_data_07556748 + 0x40)) {
					pdVar17 = il2cpp_vm_Object_Unbox(value);
					value_08 = *pdVar17;
	label_05775b13: ;
					this.WriteDouble(stream, value_08, writeType);
					return;
				}
				goto label_05776365;
			}
			break;
		case 7:
			if ((value == null) || (value.klass == g_data_07556758)) {
				this.WriteString(stream, (String)value, writeType);
				return;
			}
	label_05776365: ;
			throw new InvalidCastException();
		case 8:
			if (!writeType) {
				return;
			}
			if (stream == null) break;
			uVar13 = 8;
			goto label_057761f8;
		case 9:
			if (value != null) {
				if ((value.klass._1).element_class == *(Il2CppClass*)(g_data_07556710 + 0x40)) {
					piVar18 = il2cpp_vm_Object_Unbox(value);
					value_02 = *piVar18;
	label_05775bd1: ;
					this.WriteCompressedInt32(stream, value_02, writeType);
					return;
				}
				goto label_05776365;
			}
			break;
		case 10:
			if (value != null) {
				if ((value.klass._1).element_class == *(Il2CppClass*)(g_data_07556730 + 0x40)) {
					piVar19 = il2cpp_vm_Object_Unbox(value);
					value_06 = *piVar19;
	label_05775c1f: ;
					this.WriteCompressedInt64(stream, value_06, writeType);
					return;
				}
				goto label_05776365;
			}
			break;
		case 0x14:
			if (value == null) {
				pIVar20 = null;
			}
			else {
				pIVar20 = (value as IDictionary);
				if (pIVar20 == null) {
	label_05775fe1: ;
					throw new InvalidCastException();
				}
			}
			this.WriteDictionary(stream, pIVar20, writeType);
			return;
		case 0x15:
			if (value != null) {
				bVar2 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if (((value.klass._2).typeHierarchyDepth < bVar2) ||((value.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(Hashtable))) goto label_05776365;
			}
			this.WriteHashtable(stream, value, writeType);
			return;
		case 0x17:
			if (value == null) {
				pIVar20 = null;
			}
			else {
				pIVar20 = (value as IList);
				if (pIVar20 == null) goto label_05775fe1;
			}
			this.WriteObjectArray(stream, (IList)pIVar20, writeType);
			return;
		case 0x18:
			if (value != null) {
				bVar2 = (typeof(OperationRequest)._2).typeHierarchyDepth;
				if ((bVar2 <= (value.klass._2).typeHierarchyDepth) &&((value.klass._2).typeHierarchy[(ulong)bVar2 - 1] ==typeof(OperationRequest))) {
					this.SerializeOperationRequest(stream, *(byte)&value[1].klass, value[1].monitor, writeType);
					return;
				}
				goto label_05776365;
			}
			break;
		case 0x19:
			if (value != null) {
				bVar2 = (typeof(OperationResponse)._2).typeHierarchyDepth;
				if (((value.klass._2).typeHierarchyDepth < bVar2) ||((value.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(OperationResponse))) goto label_05776365;
			}
			vtableDispatch = (_func_2969)(this.klass.vtable)._12_SerializeOperationResponse.methodPtr;
			pMVar23 = (this.klass.vtable)._12_SerializeOperationResponse.method;
			goto label_05775def;
		case 0x1a:
			if (value != null) {
				bVar2 = (typeof(EventData)._2).typeHierarchyDepth;
				if (((value.klass._2).typeHierarchyDepth < bVar2) ||((value.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(EventData))) goto label_05776365;
			}
			vtableDispatch = (this.klass.vtable)._9_SerializeEventData.methodPtr;
			pMVar23 = (this.klass.vtable)._9_SerializeEventData.method;
	label_05775def: ;
			(*vtableDispatch)(this,stream,(EventData)value,writeType,pMVar23);
			return;
		case 0x40:
			this.WriteArrayInArray(stream, value, false);
			return;
		case 0x42:
			if (value == null) {
				value_03 = null;
			}
			else {
				value_03 = (Boolean[])(value as bool[]);
				if (value_03 == null) goto label_05775fe1;
			}
			this.WriteBoolArray(stream, value_03, writeType);
			return;
		case 0x43:
			if (value == null) {
				buffer = null;
			}
			else {
				buffer = (Byte[])(value as byte[]);
				if (buffer == null) {
					throw new InvalidCastException();
				}
			}
			if (writeType) {
				if (stream == null) break;
				stream.WriteByte(0x43);
			}
			if ((buffer != null) &&(this.WriteCompressedUInt32(stream, (uint32_t)buffer.Length), stream != null)) {
				stream.Write(buffer, 0, (int32_t)buffer.Length);
				return;
			}
			break;
		case 0x44:
			if (value == null) {
				value_04 = null;
			}
			else {
				value_04 = (Int16[])(value as short[]);
				if (value_04 == null) goto label_05775fe1;
			}
			this.WriteInt16Array(stream, value_04, writeType);
			return;
		case 0x45:
			if (value == null) {
				values = null;
			}
			else {
				values = (Single[])(value as float[]);
				if (values == null) goto label_05775fe1;
			}
			this.WriteSingleArray(stream, values, writeType);
			return;
		case 0x46:
			if (value == null) {
				values_00 = null;
			}
			else {
				values_00 = (Double[])(value as double[]);
				if (values_00 == null) goto label_05775fe1;
			}
			this.WriteDoubleArray(stream, values_00, writeType);
			return;
		case 0x47:
			this.WriteStringArray(stream, value, writeType);
			return;
		case 0x49:
			if (value == null) {
				value_05 = null;
			}
			else {
				value_05 = (Int32[])(value as int[]);
				if (value_05 == null) goto label_05775fe1;
			}
			this.WriteInt32ArrayCompressed(stream, value_05, writeType);
			return;
		case 0x4a:
			if (value == null) {
				values_01 = null;
			}
			else {
				values_01 = (Int64[])(value as long[]);
				if (values_01 == null) goto label_05775fe1;
			}
			this.WriteInt64ArrayCompressed(stream, values_01, writeType);
			return;
		case 0x53:
			this.WriteCustomTypeArray(stream, value, writeType);
			return;
		case 0x54:
			if (value == null) {
				dictArray = null;
			}
			else {
				dictArray = (IDictionary[])(value as IDictionary[]);
				if (dictArray == null) goto label_05775fe1;
			}
			this.WriteDictionaryArray(stream, dictArray, false);
			return;
		case 0x55:
			this.WriteHashtableArray(stream, value, writeType);
			return;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000278")]
	[Address(RVA = "0x5678660", Offset = "0x5677660", VA = "0x5678660", Slot = "9")]
	public override void SerializeEventData(StreamBuffer stream, EventData serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$SerializeEventData): 2 lines keep C-only constructs
		undefined3 in_register_00000009;
		int iVar1;

		iVar1 = CONCAT31(in_register_00000009, setType);
		if (iVar1 != 0) {
			if (stream == null) goto label_057786b3;
			stream.WriteByte(0x1a);
		}
		if ((serObject != null) &&(stream != null)) {
			stream.WriteByte(serObject.Code);
			this.WriteParameterTable(stream, serObject.Parameters);
			return;
		}
	label_057786b3: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000279")]
	[Address(RVA = "0x56788C0", Offset = "0x56778C0", VA = "0x56788C0")]
	private void WriteParameterTable(StreamBuffer stream, Dictionary<byte, object> parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteParameterTable): 2 lines keep C-only constructs
		object __this_00;
		bool bVar1;
		byte gpType;
		int iVar2;
		Type type;
		System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_58;

		SStack_58._current.key = null;
		SStack_58._current.value = null;
		SStack_58._dictionary = null;
		SStack_58._version = 0;
		SStack_58._index = 0;
		SStack_58._getEnumeratorRetType = 0;
		SStack_58._36_4_ = 0;
		if (parameters != null) {
			iVar2 = parameters.Count;
			if (iVar2 != 0) {
				iVar2 = parameters.Count;
				if (stream != null) {
					stream.WriteByte((uint8_t)iVar2);
					SStack_58 = parameters.GetEnumerator();
					while(true) {
						bVar1 = SStack_58.MoveNext() ;
						__this_00 = SStack_58._current.value;
						if (!bVar1) break;
						stream.WriteByte((uint8_t)SStack_58._current.key);
						if (__this_00 == null) {
							this.Write(stream, null, 8, true);
						}
						else {
							type = __this_00.GetType();
							gpType = this.GetCodeOfType(type);
							this.Write(stream, __this_00, gpType, true);
						}
					}
					SStack_58.Dispose();
					return;
				}
				goto label_05778a7f;
			}
		}
		if (stream != null) {
			stream.WriteByte(0);
			return;
		}
	label_05778a7f: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600027A")]
	[Address(RVA = "0x56786C0", Offset = "0x56776C0", VA = "0x56786C0")]
	private void WriteParameterTable(StreamBuffer stream, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteParameterTable): 4 lines keep C-only constructs
		bool bVar1;
		byte gpType;
		int iVar2;
		Type type;
		object __this_00;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o EVar3;
		System_Collections_Generic_KeyValuePair_K__V__o SVar4;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields EStack_50;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields pEStack_38;

		EStack_50._index = 0;
		EStack_50._4_4_ = 0;
		if (parameters != null) {
			iVar2 = parameters.Count;
			if (iVar2 != 0) {
				iVar2 = parameters.Count;
				if (stream != null) {
					stream.WriteByte((uint8_t)iVar2);
					EVar3 = parameters.GetEnumerator();
					EStack_50._dict = EVar3._dict;
					EStack_50._index = EVar3._index;
					pEStack_38 = &EStack_50;
					while(true) {
						bVar1 = EStack_50.MoveNext();
						if (!bVar1) break;
						SVar4 = EStack_50.Current;
						__this_00 = SVar4.value;
						stream.WriteByte((uint8_t)SVar4.key);
						if (__this_00 == null) {
							this.Write(stream, null, 8, true);
						}
						else {
							type = __this_00.GetType();
							gpType = this.GetCodeOfType(type);
							this.Write(stream, __this_00, gpType, true);
						}
					}
					EStack_50.Dispose();
					return;
				}
				goto label_05778859;
			}
		}
		if (stream != null) {
			stream.WriteByte(0);
			return;
		}
	label_05778859: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600027B")]
	[Address(RVA = "0x5677770", Offset = "0x5676770", VA = "0x5677770")]
	private void SerializeOperationRequest(StreamBuffer stream, OperationRequest operation, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$SerializeOperationRequest): clean
		if (operation == null) {
			throw new NullReferenceException();
		}
		this.SerializeOperationRequest(stream, operation.OperationCode, operation.Parameters, setType);
		return;
	}

	[Token(Token = "0x600027C")]
	[Address(RVA = "0x5678AE0", Offset = "0x5677AE0", VA = "0x5678AE0", Slot = "10")]
	[Obsolete("Use ParameterDictionary instead.")]
	public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, Dictionary<byte, object> parameters, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$SerializeOperationRequest): 2 lines keep C-only constructs
		undefined3 in_register_00000081;

		if (CONCAT31(in_register_00000081, setType) == 0) {
			if (stream == null) goto label_05778b38;
		}
		else {
			if (stream == null) {
	label_05778b38: ;
				throw new NullReferenceException();
			}
			stream.WriteByte(0x18);
		}
		stream.WriteByte(operationCode);
		this.WriteParameterTable(stream, parameters);
		return;
	}

	[Token(Token = "0x600027D")]
	[Address(RVA = "0x5678B40", Offset = "0x5677B40", VA = "0x5678B40", Slot = "11")]
	public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, ParameterDictionary parameters, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$SerializeOperationRequest): 2 lines keep C-only constructs
		undefined3 in_register_00000081;

		if (CONCAT31(in_register_00000081, setType) == 0) {
			if (stream == null) goto label_05778b98;
		}
		else {
			if (stream == null) {
	label_05778b98: ;
				throw new NullReferenceException();
			}
			stream.WriteByte(0x18);
		}
		stream.WriteByte(operationCode);
		this.WriteParameterTable(stream, parameters);
		return;
	}

	[Token(Token = "0x600027E")]
	[Address(RVA = "0x5678BA0", Offset = "0x5677BA0", VA = "0x5678BA0", Slot = "12")]
	public override void SerializeOperationResponse(StreamBuffer stream, OperationResponse serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$SerializeOperationResponse): 2 lines keep C-only constructs
		short iVar1;
		bool bVar2;
		undefined7 in_register_00000009;

		if ((int)CONCAT71(in_register_00000009, setType) != 0) {
			if (stream == null) goto label_05778c4b;
			stream.WriteByte(0x19);
		}
		if ((serObject != null) &&(stream != null)) {
			stream.WriteByte(serObject.OperationCode);
			iVar1 = serObject.ReturnCode;
			stream.WriteBytes((uint8_t)iVar1, (uint8_t)((ushort)iVar1 >> 8));
			bVar2 = String.IsNullOrEmpty(serObject.DebugMessage);
			if (bVar2) {
				stream.WriteByte(8);
			}
			else {
				stream.WriteByte(7);
				this.WriteString(stream, serObject.DebugMessage, false);
			}
			this.WriteParameterTable(stream, serObject.Parameters);
			return;
		}
	label_05778c4b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600027F")]
	[Address(RVA = "0x5676520", Offset = "0x5675520", VA = "0x5676520")]
	internal void WriteByte(StreamBuffer stream, byte value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteByte): 2 lines keep C-only constructs
		undefined3 in_register_00000009;

		if (CONCAT31(in_register_00000009, writeType) != 0) {
			if (value != 0) {
				if (stream == null) goto label_05776563;
				stream.WriteByte(3);
				goto label_0577654f;
			}
			value = 0x22;
		}
		if (stream == null) {
	label_05776563: ;
			throw new NullReferenceException();
		}
	label_0577654f: ;
		stream.WriteByte(value);
		return;
	}

	[Token(Token = "0x6000280")]
	[Address(RVA = "0x56764F0", Offset = "0x56754F0", VA = "0x56764F0")]
	internal void WriteBoolean(StreamBuffer stream, bool value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteBoolean): 2 lines keep C-only constructs
		undefined3 in_register_00000009;

		if (CONCAT31(in_register_00000009, writeType) != 0) {
			if (value) {
				value = true;
			}
			else {
				value = true;
			}
		}
		if (stream == null) {
			throw new NullReferenceException();
		}
		stream.WriteByte(value);
		return;
	}

	[Token(Token = "0x6000281")]
	[Address(RVA = "0x5678C50", Offset = "0x5677C50", VA = "0x5678C50")]
	internal void WriteUShort(StreamBuffer stream, ushort value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteUShort): clean
		if (stream == null) {
			throw new NullReferenceException();
		}
		stream.WriteBytes((uint8_t)value, (uint8_t)(value >> 8));
		return;
	}

	[Token(Token = "0x6000282")]
	[Address(RVA = "0x5670710", Offset = "0x566F710", VA = "0x5670710")]
	internal void WriteInt16(StreamBuffer stream, short value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteInt16): 2 lines keep C-only constructs
		undefined7 in_register_00000009;

		if ((int)CONCAT71(in_register_00000009, writeType) == 0) {
			if (stream != null) {
	label_0577073c: ;
				stream.WriteBytes((uint8_t)value, (uint8_t)((ushort)value >> 8));
				return;
			}
		}
		else if (value == 0) {
			if (stream != null) {
				stream.WriteByte(0x1d);
				return;
			}
		}
		else if (stream != null) {
			stream.WriteByte(4);
			goto label_0577073c;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000283")]
	[Address(RVA = "0x5676900", Offset = "0x5675900", VA = "0x5676900")]
	internal void WriteDouble(StreamBuffer stream, double value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteDouble): 4 lines keep C-only constructs
		Double[] src;
		Byte[] dst;
		undefined7 in_register_00000011;
		bool bStack_45;
		int iStack_44;
		Double[] pSStack_40;
		double dStack_38;
		bool pbStack_28;
		Double[]* ppSStack_20;

		iStack_44 = 0;
		dStack_38 = value;
		if ((int)CONCAT71(in_register_00000011, writeType) == 0) {
			if (stream == null) goto label_057769e2;
		}
		else {
			if (stream == null) {
	label_057769e2: ;
				throw new NullReferenceException();
			}
			stream.WriteByte(6);
		}
		dst = stream.GetBufferAndAdvance(8, ref iStack_44);
		pSStack_40 = this.memDoubleBlock;
		bStack_45 = false;
		pbStack_28 = &bStack_45;
		ppSStack_20 = &pSStack_40;
		Monitor.Enter(ref pSStack_40.obj, pbStack_28);
		src = this.memDoubleBlock;
		if (src == null) {
			throw new NullReferenceException();
		}
		if ((int)src.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		src[0] = dStack_38;
		Buffer.BlockCopy((Array)src, 0, (Array)dst, iStack_44, 8);
		if (bStack_45 != false) {
			Monitor.Exit(ref pSStack_40.obj);
		}
		return;
	}

	[Token(Token = "0x6000284")]
	[Address(RVA = "0x56767C0", Offset = "0x56757C0", VA = "0x56767C0")]
	internal void WriteSingle(StreamBuffer stream, float value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteSingle): 4 lines keep C-only constructs
		Single[] src;
		Byte[] dst;
		undefined7 in_register_00000011;
		bool bStack_41;
		int iStack_40;
		float fStack_3c;
		Single[] pSStack_38;
		bool pbStack_28;
		Single[]* ppSStack_20;

		iStack_40 = 0;
		fStack_3c = value;
		if ((int)CONCAT71(in_register_00000011, writeType) == 0) {
			if (stream == null) goto label_057768a2;
		}
		else {
			if (stream == null) {
	label_057768a2: ;
				throw new NullReferenceException();
			}
			stream.WriteByte(5);
		}
		dst = stream.GetBufferAndAdvance(4, ref iStack_40);
		pSStack_38 = this.memFloatBlock;
		bStack_41 = false;
		pbStack_28 = &bStack_41;
		ppSStack_20 = &pSStack_38;
		Monitor.Enter(ref pSStack_38.obj, pbStack_28);
		src = this.memFloatBlock;
		if (src == null) {
			throw new NullReferenceException();
		}
		if ((int)src.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		src[0] = fStack_3c;
		Buffer.BlockCopy((Array)src, 0, (Array)dst, iStack_40, 4);
		if (bStack_41 != false) {
			Monitor.Exit(ref pSStack_38.obj);
		}
		return;
	}

	[Token(Token = "0x6000285")]
	[Address(RVA = "0x5670790", Offset = "0x566F790", VA = "0x5670790")]
	internal void WriteString(StreamBuffer stream, string value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteString): 7 lines keep C-only constructs
		uint value_00;
		Encoding pSVar1;
		Byte[] pSVar2;
		String pSVar3;
		String str0;
		Il2CppClass klass;
		NotSupportedException __this_00;
		MethodInfo lastManagedFrame;
		undefined7 in_register_00000009;
		int local_28;
		uint local_24;

		if ((int)CONCAT71(in_register_00000009, writeType) != 0) {
			if (stream == null) goto label_05770864;
			stream.WriteByte(7);
		}
		pSVar1 = Encoding.UTF8;
		if (pSVar1 != null) {
			value_00 = pSVar1.GetByteCount(value);
			local_24 = value_00;
			if (0x7fff < (int)value_00) {
				pSVar3 = local_24.ToString();
				str0 = il2cpp_codegen_get_runtime_metadata(&"Strings that exceed a UTF8-encoded byte-length of 32767 (short.MaxValue) are not supported. Yours is: ");
				pSVar3 = String.Concat(str0, pSVar3);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
				__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
				__this_00 = new NotSupportedException(pSVar3);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteString);
				throw (object)__this_00;
			}
			this.WriteCompressedUInt32(stream, value_00);
			local_28 = 0;
			if (stream != null) {
				pSVar2 = stream.GetBufferAndAdvance(value_00, ref local_28);
				pSVar1 = Encoding.UTF8;
				if ((value != null) && (pSVar1 != null)) {
					pSVar1.GetBytes(value, 0, value._stringLength, pSVar2, local_28);
					return;
				}
			}
		}
	label_05770864: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000286")]
	[Address(RVA = "0x5677370", Offset = "0x5676370", VA = "0x5677370")]
	private void WriteHashtable(StreamBuffer stream, object value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteHashtable): 6 lines keep C-only constructs
		byte bVar1;
		bool bVar2;
		byte uVar3;
		uint value_00;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_00;
		Type pSVar4;
		object pIVar5;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_58;
		byte local_38;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		local_58._dictionary = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._currentKey = null;
		if (value != null) {
			bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
			method_00 = (MethodInfo)(ulong)bVar1;
			if (((value.klass._2).typeHierarchyDepth < bVar1) ||((value.klass._2).typeHierarchy[(long)&method_00[-1].field_0x57] !=typeof(Hashtable))) {
				throw new InvalidCastException();
			}
		}
		if (writeType) {
			if (stream == null) goto label_057775c3;
			stream.WriteByte(0x15);
		}
		if (value != null) {
			value_00 = value.Count;
			this.WriteCompressedUInt32(stream, value_00);
			__this_00 = value.Keys;
			if (__this_00 != null) {
				local_58 = __this_00.GetEnumerator();
				local_38 = (byte)&local_58;
				while(true) {
					bVar2 = local_58.MoveNext();
					pIVar5 = local_58._currentKey;
					if (!bVar2) break;
					if (local_58._currentKey == null) {
						this.Write(stream, null, 8, true);
					}
					else {
						pSVar4 = local_58._currentKey.GetType();
						uVar3 = this.GetCodeOfType(pSVar4);
						this.Write(stream, pIVar5, uVar3, true);
					}
					pIVar5 = value.get_Item(pIVar5);
					if (pIVar5 == null) {
						this.Write(stream, null, 8, true);
					}
					else {
						pSVar4 = pIVar5.GetType();
						uVar3 = this.GetCodeOfType(pSVar4);
						this.Write(stream, pIVar5, uVar3, true);
					}
				}
				local_58.Dispose();
				return;
			}
		}
	label_057775c3: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000287")]
	[Address(RVA = "0x56777B0", Offset = "0x56767B0", VA = "0x56777B0")]
	internal void WriteByteArray(StreamBuffer stream, byte[] value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteByteArray): 2 lines keep C-only constructs
		undefined7 in_register_00000009;
		MethodInfo method_00;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if ((int)method_00 != 0) {
			if (stream == null) goto label_05777808;
			stream.WriteByte(0x43);
		}
		if (value != null) {
			this.WriteCompressedUInt32(stream, (uint32_t)value.Length);
			if (stream != null) {
				stream.Write(value, 0, (int32_t)value.Length) ;
				return;
			}
		}
	label_05777808: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000288")]
	[Address(RVA = "0x56763F0", Offset = "0x56753F0", VA = "0x56763F0")]
	private void WriteArraySegmentByte(StreamBuffer stream, ArraySegment<byte> seg, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteArraySegmentByte): clean
		uint value;

		if (writeType) {
			if (stream == null) goto label_057764de;
			stream.WriteByte(0x43);
		}
		value = seg._count;
		this.WriteCompressedUInt32(stream, value);
		if ((int)value < 1) {
			return;
		}
		if (stream != null) {
			stream.Write(seg._array, seg._offset, value);
			return;
		}
	label_057764de: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000289")]
	[Address(RVA = "0x5676380", Offset = "0x5675380", VA = "0x5676380")]
	private void WriteByteArraySlice(StreamBuffer stream, ByteArraySlice buffer, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteByteArraySlice): 2 lines keep C-only constructs
		uint value;
		undefined7 in_register_00000009;
		MethodInfo method_00;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if ((int)method_00 != 0) {
			if (stream == null) goto label_057763ea;
			stream.WriteByte(0x43);
		}
		if (buffer != null) {
			value = buffer.Count;
			this.WriteCompressedUInt32(stream, value);
			if (stream != null) {
				stream.Write(buffer.Buffer, buffer.Offset, value);
				buffer.Release();
				return;
			}
		}
	label_057763ea: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028A")]
	[Address(RVA = "0x5677630", Offset = "0x5676630", VA = "0x5677630")]
	internal void WriteInt32ArrayCompressed(StreamBuffer stream, int[] value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteInt32ArrayCompressed): 2 lines keep C-only constructs
		uint uVar1;
		ulong uVar2;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		ulong uVar3;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if ((int)method_00 != 0) {
			if (stream == null) goto label_057776c0;
			stream.WriteByte(0x49);
		}
		if (value != null) {
			this.WriteCompressedUInt32(stream, (uint32_t)value.Length);
			if (0 < (int)value.Length) {
				uVar2 = value.Length & 0xffffffff;
				uVar3 = 0;
				do {
					if (uVar2 <= uVar3) {
						throw new IndexOutOfRangeException();
					}
					this.WriteCompressedUInt32(stream, value[uVar3] >> 0x1f ^ value[uVar3] * 2);
					uVar3 = uVar3 + 1;
					uVar1 = (uint)value.Length;
					uVar2 = (ulong)uVar1;
					method_00 = (MethodInfo)(long)(int)uVar1;
				} while ((long)uVar3 < (long)method_00);
			}
			return;
		}
	label_057776c0: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028B")]
	[Address(RVA = "0x56776D0", Offset = "0x56766D0", VA = "0x56776D0")]
	private void WriteInt64ArrayCompressed(StreamBuffer stream, long[] values, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteInt64ArrayCompressed): 2 lines keep C-only constructs
		uint uVar1;
		ulong uVar2;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		ulong uVar3;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, setType);
		if ((int)method_00 != 0) {
			if (stream == null) goto label_05777763;
			stream.WriteByte(0x4a);
		}
		if (values != null) {
			this.WriteCompressedUInt32(stream, (uint32_t)values.Length);
			if (0 < (int)values.Length) {
				uVar2 = values.Length & 0xffffffff;
				uVar3 = 0;
				do {
					if (uVar2 <= uVar3) {
						throw new IndexOutOfRangeException();
					}
					this.WriteCompressedUInt64(stream, values[uVar3] >> 0x3f ^ values[uVar3] * 2);
					uVar3 = uVar3 + 1;
					uVar1 = (uint)values.Length;
					uVar2 = (ulong)uVar1;
					method_00 = (MethodInfo)(long)(int)uVar1;
				} while ((long)uVar3 < (long)method_00);
			}
			return;
		}
	label_05777763: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028C")]
	[Address(RVA = "0x5677E00", Offset = "0x5676E00", VA = "0x5677E00")]
	internal void WriteBoolArray(StreamBuffer stream, bool[] value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteBoolArray): 579 lines keep C-only constructs
		int iVar1;
		short sVar2;
		sbyte cVar5;
		sbyte cVar4;
		sbyte cVar3;
		sbyte cVar13;
		sbyte cVar12;
		sbyte cVar11;
		sbyte cVar10;
		sbyte cVar9;
		sbyte cVar8;
		sbyte cVar7;
		sbyte cVar6;
		byte[] auVar14 = new byte[14];
		byte[] auVar15 = new byte[12];
		unkbyte10 Var16;
		undefined3 uVar17;
		undefined5 uVar18;
		undefined7 uVar19;
		unkbyte9 Var20;
		byte[] auVar21 = new byte[11];
		byte[] auVar22 = new byte[13];
		byte[] auVar23 = new byte[15];
		Byte[] buffer;
		byte bVar24;
		uint uVar25;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		byte uVar26;
		uint uVar27;
		uint uVar28;
		ulong uVar29;
		bool pbVar30;
		byte bVar31;
		ulong uVar32;
		ulong uVar33;
		ulong uVar34;
		long lVar35;
		ulong uVar36;
		ulong uVar37;
		uint uVar38;
		uint uVar39;
		uint uVar48;
		uint uVar50;
		byte[] auVar40 = new byte[16];
		byte[] auVar41 = new byte[16];
		byte[] auVar42 = new byte[16];
		byte[] auVar43 = new byte[16];
		uint uVar51;
		byte[] auVar44 = new byte[16];
		byte[] auVar45 = new byte[16];
		byte[] auVar46 = new byte[16];
		uint uVar49;
		byte[] auVar47 = new byte[16];
		sbyte cVar52;
		ushort uVar53;
		uint uVar54;
		undefined6 uVar55;
		ulong uVar56;
		byte[] auVar57 = new byte[11];
		byte[] auVar59 = new byte[12];
		byte[] auVar58 = new byte[12];
		sbyte cVar81;
		sbyte cVar82;
		sbyte cVar83;
		byte[] auVar60 = new byte[13];
		byte[] auVar61 = new byte[14];
		byte[] auVar68 = new byte[16];
		byte[] auVar67 = new byte[16];
		byte[] auVar66 = new byte[16];
		byte[] auVar65 = new byte[16];
		byte[] auVar64 = new byte[16];
		byte[] auVar63 = new byte[16];
		byte[] auVar62 = new byte[16];
		ushort uVar85;
		byte[] auVar72 = new byte[16];
		byte[] auVar71 = new byte[16];
		byte[] auVar70 = new byte[16];
		byte[] auVar69 = new byte[16];
		byte[] auVar73 = new byte[16];
		byte[] auVar74 = new byte[16];
		byte[] auVar75 = new byte[16];
		uint uVar84;
		uint uVar86;
		uint uVar87;
		byte[] auVar76 = new byte[16];
		byte[] auVar77 = new byte[16];
		byte[] auVar78 = new byte[16];
		byte[] auVar79 = new byte[16];
		byte[] auVar80 = new byte[16];
		short sVar88;
		uint uVar89;
		uint uVar90;
		undefined6 uVar91;
		ulong uVar92;
		byte[] auVar93 = new byte[12];
		byte[] auVar94 = new byte[14];
		uint uVar98;
		uint uVar99;
		uint uVar100;
		byte[] auVar95 = new byte[16];
		byte[] auVar96 = new byte[16];
		byte[] auVar97 = new byte[16];
		byte[] auVar101 = new byte[16];
		byte[] auVar102 = new byte[16];
		byte[] auVar103 = new byte[16];
		byte[] auVar104 = new byte[16];
		uint uVar107;
		uint uVar108;
		byte[] auVar105 = new byte[16];
		byte[] auVar106 = new byte[16];
		int iVar109;
		byte[] auVar110 = new byte[12];
		byte[] auVar112 = new byte[14];
		int iVar121;
		byte[] auVar114 = new byte[16];
		byte[] auVar115 = new byte[16];
		byte[] auVar116 = new byte[16];
		byte[] auVar117 = new byte[16];
		byte[] auVar118 = new byte[16];
		byte[] auVar111 = new byte[12];
		byte[] auVar113 = new byte[14];
		byte[] auVar119 = new byte[16];
		byte[] auVar120 = new byte[16];
		byte[] auVar122 = new byte[12];
		byte[] auVar123 = new byte[14];
		byte[] auVar124 = new byte[16];
		byte[] auVar125 = new byte[16];
		byte[] auVar126 = new byte[16];
		byte[] auVar127 = new byte[16];
		uint uVar130;
		uint uVar131;
		byte[] auVar128 = new byte[16];
		byte[] auVar129 = new byte[16];
		uint uVar132;
		byte[] auVar133 = new byte[16];
		uint uVar134;
		uint uVar135;
		uint uVar136;
		uint uVar137;
		uint uVar138;
		uint uVar139;
		uint uVar140;
		uint uVar141;
		uint uVar142;
		uint uVar143;
		uint uVar144;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if (writeType) {
			if (stream == null) goto label_057784f3;
			stream.WriteByte(0x42);
		}
		if (value == null) goto label_057784f3;
		this.WriteCompressedUInt32(stream, (uint32_t)value.Length);
		iVar1 = (int)value.Length;
		uVar38 = iVar1 >> 3;
		buffer = (Byte[])new byte[uVar38 + 1];
		uVar29 = 0;
		uVar34 = 0;
		if (7 < iVar1) {
			uVar34 = 1;
			if (1 < (int)uVar38) {
				uVar34 = (ulong)uVar38;
			}
			lVar35 = 0x20;
			uVar32 = 0;
			do {
				uVar29 = (ulong)(uint)value.Length;
				if (((((uVar29 <= uVar32) || (uVar29 <= uVar32 + 1)) || (uVar29 <= uVar32 + 2)) ||((uVar29 <= uVar32 + 3 || (uVar29 <= uVar32 + 4)))) ||((uVar29 <= uVar32 + 5 || ((uVar29 <= uVar32 + 6 || (uVar29 <= uVar32 + 7)))))) goto label_057784ee;
				uVar49 = *(uint)(value.m_Items + uVar32 + 3);
				cVar52 = -((char)uVar49 == false);
				cVar81 = -((char)((uint)uVar49 >> 8) == false);
				cVar82 = -((char)((uint)uVar49 >> 0x10) == false);
				cVar83 = -((char)((uint)uVar49 >> 0x18) == false);
				auVar64._0_9_ = CONCAT18(0xff, 0xff00000000000000);
				auVar57._0_10_ = CONCAT19(0xff, auVar64._0_9_);
				auVar57[10] = 0xff;
				auVar58[0xb] = 0xff;
				auVar58._0_11_ = auVar57;
				auVar60[0xc] = 0xff;
				auVar60._0_12_ = auVar58;
				auVar101[0xd] = 0xff;
				auVar101._0_13_ = auVar60;
				auVar101[0xe] = 0xff;
				auVar101[0xf] = 0xff;
				auVar68._14_2_ = auVar101._14_2_;
				auVar68[0xd] = 0xff;
				auVar68._0_13_ = auVar60;
				auVar67._13_3_ = auVar68._13_3_;
				auVar67[0xc] = 0xff;
				auVar67._0_12_ = auVar58;
				auVar66._12_4_ = auVar67._12_4_;
				auVar66[0xb] = 0xff;
				auVar66._0_11_ = auVar57;
				auVar65._11_5_ = auVar66._11_5_;
				auVar65[10] = 0xff;
				auVar65._0_10_ = auVar57._0_10_;
				auVar64._10_6_ = auVar65._10_6_;
				auVar64[9] = 0xff;
				auVar63._9_7_ = auVar64._9_7_;
				auVar63[8] = 0xff;
				auVar63._0_8_ = 0xff00000000000000;
				Var16 = CONCAT91(CONCAT81(auVar63._8_8_, cVar83), cVar83);
				auVar15._2_10_ = Var16;
				auVar15[1] = cVar82;
				auVar15[0] = cVar82;
				auVar14._2_12_ = auVar15;
				auVar14[1] = cVar81;
				auVar14[0] = cVar81;
				auVar62._0_2_ = CONCAT11(cVar52, cVar52);
				auVar62._2_14_ = auVar14;
				uVar28 = value[uVar32] | 2;
				uVar85 = (undefined2)Var16;
				auVar72._0_12_ = auVar62._0_12_;
				auVar72._12_2_ = uVar85;
				auVar72._14_2_ = uVar85;
				auVar71._12_4_ = auVar72._12_4_;
				auVar71._0_10_ = auVar62._0_10_;
				auVar71._10_2_ = auVar15._0_2_;
				auVar70._10_6_ = auVar71._10_6_;
				auVar70._0_8_ = auVar62._0_8_;
				auVar70._8_2_ = auVar15._0_2_;
				auVar69._8_8_ = auVar70._8_8_;
				auVar69._6_2_ = auVar14._0_2_;
				auVar69._4_2_ = auVar14._0_2_;
				auVar69._2_2_ = auVar62._0_2_;
				auVar69._0_2_ = auVar62._0_2_;
				uVar38 = uVar28;
				if (value[uVar32 + 1] == false) {
					uVar38 = (uint)value[uVar32];
				}
				uVar28 = movmskps(uVar28, auVar69);
				bVar31 = (byte)uVar38 | 4;
				if (value[uVar32 + 2] == false) {
					bVar31 = (byte)uVar38;
				}
				bVar24 = bVar31 | 8;
				if ((uVar28 & 1) != 0) {
					bVar24 = bVar31;
				}
				bVar31 = bVar24 | 0x10;
				if ((uVar28 & 2) != 0) {
					bVar31 = bVar24;
				}
				bVar24 = bVar31 | 0x20;
				if ((uVar28 & 4) != 0) {
					bVar24 = bVar31;
				}
				bVar31 = bVar24 | 0x40;
				if ((uVar28 & 8) != 0) {
					bVar31 = bVar24;
				}
				bVar24 = bVar31 | 0x80;
				if (value[uVar32 + 7] == false) {
					bVar24 = bVar31;
				}
				if (buffer == null) goto label_057784f3;
				if ((ulong)(uint)buffer.Length <= lVar35 - 0x20U) goto label_057784ee;
				uVar29 = uVar32 + 8;
				buffer[lVar35 + -0x20] = bVar24;
				lVar35 = lVar35 + 1;
				uVar32 = uVar32 + 8;
			} while (uVar34 * 8 != uVar29);
		}
		uVar28 = (uint)uVar34;
		iVar1 = (int)value.Length;
		uVar38 = (uint)uVar29;
		if ((int)uVar38 < iVar1) {
			uVar29 = uVar29 & 0xffffffff;
			if (~uVar38 + iVar1 < 0xf) {
				uVar27 = 0;
				uVar32 = 0;
	label_05778455: ;
				pbVar30 = value.m_Items + uVar29;
				do {
					bVar31 = (byte)(1 << ((byte)uVar32 & 0x1f));
					if (*pbVar30 == false) {
						bVar31 = 0;
					}
					uVar26 = (byte)uVar27 | bVar31;
					uVar27 = (uint)uVar26;
					uVar25 = (int)uVar32 + 1;
					uVar32 = (ulong)uVar25;
					pbVar30 = pbVar30 + 1;
				} while (iVar1 - uVar38 != uVar25);
			}
			else {
				uVar37 = (ulong)(~uVar38 + iVar1) + 1;
				uVar32 = uVar37 & 0xfffffffffffffff0;
				uVar36 = (uVar32 - 0x10 >> 4) + 1;
				if (uVar32 - 0x10 == 0) {
					uVar27 = 0xc;
					uVar25 = 0xd;
					uVar107 = 0xe;
					uVar108 = 0xf;
					uVar138 = 8;
					uVar139 = 9;
					uVar140 = 10;
					uVar141 = 0xb;
					uVar134 = 4;
					uVar135 = 5;
					uVar136 = 6;
					uVar137 = 7;
					uVar142 = 1;
					uVar143 = 2;
					uVar144 = 3;
					auVar101 = (byte[])0x0;
					lVar35 = 0;
	label_05778326: ;
					pbVar30 = value.m_Items + lVar35 + uVar29;
					auVar120[0] = -(*pbVar30 == false);
					auVar120[1] = -(pbVar30[1] == false);
					auVar120[2] = -(pbVar30[2] == false);
					auVar120[3] = -(pbVar30[3] == false);
					auVar120[4] = -(pbVar30[4] == false);
					auVar120[5] = -(pbVar30[5] == false);
					auVar120[6] = -(pbVar30[6] == false);
					auVar120[7] = -(pbVar30[7] == false);
					auVar120[8] = -(pbVar30[8] == false);
					auVar120[9] = -((bool)SUB161((byte[])0x0, 9) == pbVar30[9]);
					auVar120[10] = -((bool)SUB161((byte[])0x0, 10) == pbVar30[10]);
					auVar120[0xb] = -((bool)SUB161((byte[])0x0, 0xb) == pbVar30[0xb]);
					auVar120[0xc] = -((bool)SUB161((byte[])0x0, 0xc) == pbVar30[0xc]);
					auVar120[0xd] = -((bool)SUB161((byte[])0x0, 0xd) == pbVar30[0xd]);
					auVar120[0xe] = -((bool)SUB161((byte[])0x0, 0xe) == pbVar30[0xe]);
					auVar120[0xf] = -((bool)SUB161((byte[])0x0, 0xf) == pbVar30[0xf]);
					iVar109 = (int)(float)(uVar27 * 0x800000 + 0x3f800000);
					iVar121 = (int)(float)(uVar107 * 0x800000 + 0x3f800000);
					auVar105._4_4_ = iVar121;
					auVar105._0_4_ = iVar109;
					auVar105._8_4_ = iVar121;
					auVar105._12_4_ = (int)(float)(uVar108 * 0x800000 + 0x3f800000);
					auVar106._8_8_ = auVar105._8_8_;
					auVar106._4_4_ = (int)(float)(uVar25 * 0x800000 + 0x3f800000);
					auVar106._0_4_ = iVar109;
					iVar109 = (int)(float)(uVar138 * 0x800000 + 0x3f800000);
					iVar121 = (int)(float)(uVar140 * 0x800000 + 0x3f800000);
					auVar95._4_4_ = iVar121;
					auVar95._0_4_ = iVar109;
					auVar95._8_4_ = iVar121;
					auVar95._12_4_ = (int)(float)(uVar141 * 0x800000 + 0x3f800000);
					auVar96._8_8_ = auVar95._8_8_;
					auVar96._4_4_ = (int)(float)(uVar139 * 0x800000 + 0x3f800000);
					auVar96._0_4_ = iVar109;
					auVar45._0_4_ = (int)(float)(uVar134 * 0x800000 + 0x3f800000);
					auVar45._4_4_ = (int)(float)(uVar135 * 0x800000 + 0x3f800000);
					auVar44._8_4_ = (int)(float)(uVar136 * 0x800000 + 0x3f800000);
					auVar44._12_4_ = (int)(float)(uVar137 * 0x800000 + 0x3f800000);
					auVar44._4_4_ = auVar44._8_4_;
					auVar44._0_4_ = auVar45._0_4_;
					auVar45._8_8_ = auVar44._8_8_;
					auVar77._4_4_ = (int)(float)(uVar142 * 0x800000 + 0x3f800000);
					auVar76._8_4_ = (int)(float)(uVar143 * 0x800000 + 0x3f800000);
					auVar76._12_4_ = (int)(float)(uVar144 * 0x800000 + 0x3f800000);
					auVar76._4_4_ = auVar76._8_4_;
					auVar76._0_4_ = 1;
					auVar77._8_8_ = auVar76._8_8_;
					auVar77._0_4_ = 1;
					auVar77 = auVar77 & _DAT_01005ba0;
					auVar45 = auVar45 & _DAT_01005ba0;
					uVar53 = auVar77._0_2_;
					bVar31 = (uVar53 != 0) * (uVar53 < 0x100) * auVar77[0] - (0xff < uVar53);
					uVar53 = (ushort)bVar31;
					sVar2 = auVar77._4_2_;
					cVar52 = (0 < sVar2) * (sVar2 < 0x100) * auVar77[4] - (0xff < sVar2);
					sVar2 = auVar77._6_2_;
					uVar49 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar77[6] - (0xff < sVar2), CONCAT12(cVar52, uVar53)) ;
					sVar2 = auVar77._8_2_;
					cVar5 = (0 < sVar2) * (sVar2 < 0x100) * auVar77[8] - (0xff < sVar2);
					sVar2 = auVar77._10_2_;
					uVar55 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar77[10] - (0xff < sVar2), CONCAT14(cVar5, uVar49)) ;
					sVar2 = auVar77._12_2_;
					cVar4 = (0 < sVar2) * (sVar2 < 0x100) * auVar77[0xc] - (0xff < sVar2);
					sVar2 = auVar77._14_2_;
					uVar56 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar77[0xe] - (0xff < sVar2), CONCAT16(cVar4, uVar55));
					sVar2 = auVar45._0_2_;
					cVar3 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[0] - (0xff < sVar2);
					sVar2 = auVar45._2_2_;
					auVar59._0_10_ = CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar45[2] - (0xff < sVar2), CONCAT18(cVar3, uVar56));
					sVar2 = auVar45._4_2_;
					cVar83 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[4] - (0xff < sVar2);
					auVar59[10] = cVar83;
					sVar2 = auVar45._6_2_;
					auVar59[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar45[6] - (0xff < sVar2);
					sVar2 = auVar45._8_2_;
					cVar82 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[8] - (0xff < sVar2);
					auVar61[0xc] = cVar82;
					auVar61._0_12_ = auVar59;
					sVar2 = auVar45._10_2_;
					auVar61[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar45[10] - (0xff < sVar2);
					sVar2 = auVar45._12_2_;
					cVar81 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[0xc] - (0xff < sVar2);
					auVar78[0xe] = cVar81;
					auVar78._0_14_ = auVar61;
					sVar2 = auVar45._14_2_;
					auVar78[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar45[0xe] - (0xff < sVar2);
					auVar96 = auVar96 & _DAT_01005ba0;
					auVar106 = auVar106 & _DAT_01005ba0;
					sVar2 = auVar96._0_2_;
					cVar6 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[0] - (0xff < sVar2);
					sVar2 = auVar96._2_2_;
					sVar88 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar96[2] - (0xff < sVar2), cVar6);
					sVar2 = auVar96._4_2_;
					cVar13 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[4] - (0xff < sVar2);
					sVar2 = auVar96._6_2_;
					uVar90 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar96[6] - (0xff < sVar2), CONCAT12(cVar13, sVar88)) ;
					sVar2 = auVar96._8_2_;
					cVar12 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[8] - (0xff < sVar2);
					sVar2 = auVar96._10_2_;
					uVar91 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar96[10] - (0xff < sVar2), CONCAT14(cVar12, uVar90));
					sVar2 = auVar96._12_2_;
					cVar7 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[0xc] - (0xff < sVar2);
					sVar2 = auVar96._14_2_;
					uVar92 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar96[0xe] - (0xff < sVar2), CONCAT16(cVar7, uVar91));
					sVar2 = auVar106._0_2_;
					cVar8 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[0] - (0xff < sVar2);
					sVar2 = auVar106._2_2_;
					auVar93._0_10_ = CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar106[2] - (0xff < sVar2), CONCAT18(cVar8, uVar92));
					sVar2 = auVar106._4_2_;
					cVar9 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[4] - (0xff < sVar2);
					auVar93[10] = cVar9;
					sVar2 = auVar106._6_2_;
					auVar93[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar106[6] - (0xff < sVar2);
					sVar2 = auVar106._8_2_;
					cVar10 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[8] - (0xff < sVar2);
					auVar94[0xc] = cVar10;
					auVar94._0_12_ = auVar93;
					sVar2 = auVar106._10_2_;
					auVar94[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar106[10] - (0xff < sVar2);
					sVar2 = auVar106._12_2_;
					cVar11 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[0xc] - (0xff < sVar2);
					auVar97[0xe] = cVar11;
					auVar97._0_14_ = auVar94;
					sVar2 = auVar106._14_2_;
					auVar97[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar106[0xe] - (0xff < sVar2);
					sVar2 = (short)((uint)uVar49 >> 0x10);
					auVar79[1] = (0 < sVar2) * (sVar2 < 0x100) * cVar52 - (0xff < sVar2);
					auVar79[0] = (bVar31 != 0) * (uVar53 < 0x100) * bVar31 - (0xff < uVar53);
					sVar2 = (short)((uint6)uVar55 >> 0x20);
					auVar79[2] = (0 < sVar2) * (sVar2 < 0x100) * cVar5 - (0xff < sVar2);
					sVar2 = (short)((ulong)uVar56 >> 0x30);
					auVar79[3] = (0 < sVar2) * (sVar2 < 0x100) * cVar4 - (0xff < sVar2);
					sVar2 = (short)((unkuint10)auVar59._0_10_ >> 0x40);
					auVar79[4] = (0 < sVar2) * (sVar2 < 0x100) * cVar3 - (0xff < sVar2);
					sVar2 = auVar59._10_2_;
					auVar79[5] = (0 < sVar2) * (sVar2 < 0x100) * cVar83 - (0xff < sVar2);
					sVar2 = auVar61._12_2_;
					auVar79[6] = (0 < sVar2) * (sVar2 < 0x100) * cVar82 - (0xff < sVar2);
					sVar2 = auVar78._14_2_;
					auVar79[7] = (0 < sVar2) * (sVar2 < 0x100) * cVar81 - (0xff < sVar2);
					auVar79[8] = (0 < sVar88) * (sVar88 < 0x100) * cVar6 - (0xff < sVar88);
					sVar2 = (short)((uint)uVar90 >> 0x10);
					auVar79[9] = (0 < sVar2) * (sVar2 < 0x100) * cVar13 - (0xff < sVar2);
					sVar2 = (short)((uint6)uVar91 >> 0x20);
					auVar79[10] = (0 < sVar2) * (sVar2 < 0x100) * cVar12 - (0xff < sVar2);
					sVar2 = (short)((ulong)uVar92 >> 0x30);
					auVar79[0xb] = (0 < sVar2) * (sVar2 < 0x100) * cVar7 - (0xff < sVar2);
					sVar2 = (short)((unkuint10)auVar93._0_10_ >> 0x40);
					auVar79[0xc] = (0 < sVar2) * (sVar2 < 0x100) * cVar8 - (0xff < sVar2);
					sVar2 = auVar93._10_2_;
					auVar79[0xd] = (0 < sVar2) * (sVar2 < 0x100) * cVar9 - (0xff < sVar2);
					sVar2 = auVar94._12_2_;
					auVar79[0xe] = (0 < sVar2) * (sVar2 < 0x100) * cVar10 - (0xff < sVar2);
					sVar2 = auVar97._14_2_;
					auVar79[0xf] = (0 < sVar2) * (sVar2 < 0x100) * cVar11 - (0xff < sVar2);
					auVar101 = auVar101 | ~auVar120 & auVar79;
				}
				else {
					uVar33 = uVar36 & 0xfffffffffffffffe;
					uVar39 = 0xc;
					uVar48 = 0xd;
					uVar50 = 0xe;
					uVar51 = 0xf;
					uVar54 = 8;
					uVar84 = 9;
					uVar86 = 10;
					uVar87 = 0xb;
					uVar89 = 4;
					uVar98 = 5;
					uVar99 = 6;
					uVar100 = 7;
					uVar130 = 1;
					uVar131 = 2;
					uVar132 = 3;
					lVar35 = 0;
					auVar101 = (byte[])0x0;
					do {
						uVar142 = uVar130 & 0x1f;
						uVar143 = uVar131 & 0x1f;
						uVar144 = uVar132 & 0x1f;
						uVar134 = uVar89 & 0x1f;
						uVar135 = uVar98 & 0x1f;
						uVar136 = uVar99 & 0x1f;
						uVar137 = uVar100 & 0x1f;
						uVar138 = uVar54 & 0x1f;
						uVar139 = uVar84 & 0x1f;
						uVar140 = uVar86 & 0x1f;
						uVar141 = uVar87 & 0x1f;
						uVar27 = uVar39 & 0x1f;
						uVar25 = uVar48 & 0x1f;
						uVar107 = uVar50 & 0x1f;
						uVar108 = uVar51 & 0x1f;
						iVar109 = (int)(float)(uVar27 * 0x800000 + 0x3f800000);
						iVar121 = (int)(float)(uVar107 * 0x800000 + 0x3f800000);
						auVar128._4_4_ = iVar121;
						auVar128._0_4_ = iVar109;
						auVar128._8_4_ = iVar121;
						auVar128._12_4_ = (int)(float)(uVar108 * 0x800000 + 0x3f800000);
						auVar129._8_8_ = auVar128._8_8_;
						auVar129._4_4_ = (int)(float)(uVar25 * 0x800000 + 0x3f800000);
						auVar129._0_4_ = iVar109;
						iVar109 = (int)(float)(uVar138 * 0x800000 + 0x3f800000);
						iVar121 = (int)(float)(uVar140 * 0x800000 + 0x3f800000);
						auVar114._4_4_ = iVar121;
						auVar114._0_4_ = iVar109;
						auVar114._8_4_ = iVar121;
						auVar114._12_4_ = (int)(float)(uVar141 * 0x800000 + 0x3f800000);
						auVar115._8_8_ = auVar114._8_8_;
						auVar115._4_4_ = (int)(float)(uVar139 * 0x800000 + 0x3f800000);
						auVar115._0_4_ = iVar109;
						auVar41._0_4_ = (int)(float)(uVar134 * 0x800000 + 0x3f800000);
						auVar41._4_4_ = (int)(float)(uVar135 * 0x800000 + 0x3f800000);
						auVar40._8_4_ = (int)(float)(uVar136 * 0x800000 + 0x3f800000);
						auVar40._12_4_ = (int)(float)(uVar137 * 0x800000 + 0x3f800000);
						auVar40._4_4_ = auVar40._8_4_;
						auVar40._0_4_ = auVar41._0_4_;
						auVar41._8_8_ = auVar40._8_8_;
						auVar125._4_4_ = (int)(float)(uVar142 * 0x800000 + 0x3f800000);
						auVar124._8_4_ = (int)(float)(uVar143 * 0x800000 + 0x3f800000);
						auVar124._12_4_ = (int)(float)(uVar144 * 0x800000 + 0x3f800000);
						auVar124._4_4_ = auVar124._8_4_;
						auVar124._0_4_ = 1;
						auVar125._8_8_ = auVar124._8_8_;
						auVar125._0_4_ = 1;
						auVar125 = auVar125 & _DAT_01005ba0;
						auVar41 = auVar41 & _DAT_01005ba0;
						uVar53 = auVar125._0_2_;
						bVar31 = (uVar53 != 0) * (uVar53 < 0x100) * auVar125[0] - (0xff < uVar53);
						uVar53 = (ushort)bVar31;
						sVar2 = auVar125._4_2_;
						cVar82 = (0 < sVar2) * (sVar2 < 0x100) * auVar125[4] - (0xff < sVar2);
						sVar2 = auVar125._6_2_;
						uVar90 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar125[6] - (0xff < sVar2), CONCAT12(cVar82, uVar53));
						sVar2 = auVar125._8_2_;
						cVar52 = (0 < sVar2) * (sVar2 < 0x100) * auVar125[8] - (0xff < sVar2);
						sVar2 = auVar125._10_2_;
						uVar91 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar125[10] - (0xff < sVar2), CONCAT14(cVar52, uVar90));
						sVar2 = auVar125._12_2_;
						cVar83 = (0 < sVar2) * (sVar2 < 0x100) * auVar125[0xc] - (0xff < sVar2);
						sVar2 = auVar125._14_2_;
						uVar92 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar125[0xe] - (0xff < sVar2), CONCAT16(cVar83, uVar91));
						sVar2 = auVar41._0_2_;
						cVar3 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[0] - (0xff < sVar2);
						sVar2 = auVar41._2_2_;
						auVar122._0_10_ = CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar41[2] - (0xff < sVar2), CONCAT18(cVar3, uVar92));
						sVar2 = auVar41._4_2_;
						cVar4 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[4] - (0xff < sVar2);
						auVar122[10] = cVar4;
						sVar2 = auVar41._6_2_;
						auVar122[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar41[6] - (0xff < sVar2);
						sVar2 = auVar41._8_2_;
						cVar5 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[8] - (0xff < sVar2);
						auVar123[0xc] = cVar5;
						auVar123._0_12_ = auVar122;
						sVar2 = auVar41._10_2_;
						auVar123[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar41[10] - (0xff < sVar2);
						sVar2 = auVar41._12_2_;
						cVar81 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[0xc] - (0xff < sVar2);
						auVar126[0xe] = cVar81;
						auVar126._0_14_ = auVar123;
						sVar2 = auVar41._14_2_;
						auVar126[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar41[0xe] - (0xff < sVar2);
						auVar115 = auVar115 & _DAT_01005ba0;
						auVar129 = auVar129 & _DAT_01005ba0;
						sVar2 = auVar115._0_2_;
						cVar6 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[0] - (0xff < sVar2);
						sVar2 = auVar115._2_2_;
						sVar88 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar115[2] - (0xff < sVar2), cVar6);
						sVar2 = auVar115._4_2_;
						cVar7 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[4] - (0xff < sVar2);
						sVar2 = auVar115._6_2_;
						uVar49 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar115[6] - (0xff < sVar2), CONCAT12(cVar7, sVar88));
						sVar2 = auVar115._8_2_;
						cVar8 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[8] - (0xff < sVar2);
						sVar2 = auVar115._10_2_;
						uVar55 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar115[10] - (0xff < sVar2), CONCAT14(cVar8, uVar49));
						sVar2 = auVar115._12_2_;
						cVar9 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[0xc] - (0xff < sVar2);
						sVar2 = auVar115._14_2_;
						uVar56 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar115[0xe] - (0xff < sVar2), CONCAT16(cVar9, uVar55));
						sVar2 = auVar129._0_2_;
						cVar10 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[0] - (0xff < sVar2);
						sVar2 = auVar129._2_2_;
						auVar110._0_10_ = CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar129[2] - (0xff < sVar2), CONCAT18(cVar10, uVar56));
						sVar2 = auVar129._4_2_;
						cVar11 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[4] - (0xff < sVar2);
						auVar110[10] = cVar11;
						sVar2 = auVar129._6_2_;
						auVar110[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar129[6] - (0xff < sVar2);
						sVar2 = auVar129._8_2_;
						cVar12 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[8] - (0xff < sVar2);
						auVar112[0xc] = cVar12;
						auVar112._0_12_ = auVar110;
						sVar2 = auVar129._10_2_;
						auVar112[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar129[10] - (0xff < sVar2);
						sVar2 = auVar129._12_2_;
						cVar13 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[0xc] - (0xff < sVar2);
						auVar116[0xe] = cVar13;
						auVar116._0_14_ = auVar112;
						sVar2 = auVar129._14_2_;
						auVar116[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar129[0xe] - (0xff < sVar2);
						sVar2 = (short)((uint)uVar90 >> 0x10);
						auVar127[1] = (0 < sVar2) * (sVar2 < 0x100) * cVar82 - (0xff < sVar2);
						auVar127[0] = (bVar31 != 0) * (uVar53 < 0x100) * bVar31 - (0xff < uVar53);
						sVar2 = (short)((uint6)uVar91 >> 0x20);
						auVar127[2] = (0 < sVar2) * (sVar2 < 0x100) * cVar52 - (0xff < sVar2);
						sVar2 = (short)((ulong)uVar92 >> 0x30);
						auVar127[3] = (0 < sVar2) * (sVar2 < 0x100) * cVar83 - (0xff < sVar2);
						sVar2 = (short)((unkuint10)auVar122._0_10_ >> 0x40);
						auVar127[4] = (0 < sVar2) * (sVar2 < 0x100) * cVar3 - (0xff < sVar2);
						sVar2 = auVar122._10_2_;
						auVar127[5] = (0 < sVar2) * (sVar2 < 0x100) * cVar4 - (0xff < sVar2);
						sVar2 = auVar123._12_2_;
						auVar127[6] = (0 < sVar2) * (sVar2 < 0x100) * cVar5 - (0xff < sVar2);
						sVar2 = auVar126._14_2_;
						auVar127[7] = (0 < sVar2) * (sVar2 < 0x100) * cVar81 - (0xff < sVar2);
						auVar127[8] = (0 < sVar88) * (sVar88 < 0x100) * cVar6 - (0xff < sVar88);
						sVar2 = (short)((uint)uVar49 >> 0x10);
						auVar127[9] = (0 < sVar2) * (sVar2 < 0x100) * cVar7 - (0xff < sVar2);
						sVar2 = (short)((uint6)uVar55 >> 0x20);
						auVar127[10] = (0 < sVar2) * (sVar2 < 0x100) * cVar8 - (0xff < sVar2);
						sVar2 = (short)((ulong)uVar56 >> 0x30);
						auVar127[0xb] = (0 < sVar2) * (sVar2 < 0x100) * cVar9 - (0xff < sVar2);
						sVar2 = (short)((unkuint10)auVar110._0_10_ >> 0x40);
						auVar127[0xc] = (0 < sVar2) * (sVar2 < 0x100) * cVar10 - (0xff < sVar2);
						sVar2 = auVar110._10_2_;
						auVar127[0xd] = (0 < sVar2) * (sVar2 < 0x100) * cVar11 - (0xff < sVar2);
						sVar2 = auVar112._12_2_;
						auVar127[0xe] = (0 < sVar2) * (sVar2 < 0x100) * cVar12 - (0xff < sVar2);
						sVar2 = auVar116._14_2_;
						auVar127[0xf] = (0 < sVar2) * (sVar2 < 0x100) * cVar13 - (0xff < sVar2);
						pbVar30 = value.m_Items + lVar35 + uVar29;
						auVar133[0] = -(*pbVar30 == false);
						auVar133[1] = -(pbVar30[1] == false);
						auVar133[2] = -(pbVar30[2] == false);
						auVar133[3] = -(pbVar30[3] == false);
						auVar133[4] = -(pbVar30[4] == false);
						auVar133[5] = -(pbVar30[5] == false);
						auVar133[6] = -(pbVar30[6] == false);
						auVar133[7] = -(pbVar30[7] == false);
						auVar133[8] = -(pbVar30[8] == false);
						auVar133[9] = -(pbVar30[9] == false);
						auVar133[10] = -(pbVar30[10] == false);
						auVar133[0xb] = -(pbVar30[0xb] == false);
						auVar133[0xc] = -(pbVar30[0xc] == false);
						auVar133[0xd] = -(pbVar30[0xd] == false);
						auVar133[0xe] = -(pbVar30[0xe] == false);
						auVar133[0xf] = -(pbVar30[0xf] == false);
						iVar109 = (int)(float)((uVar39 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						iVar121 = (int)(float)((uVar50 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar102._4_4_ = iVar121;
						auVar102._0_4_ = iVar109;
						auVar102._8_4_ = iVar121;
						auVar102._12_4_ = (int)(float)((uVar51 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar103._8_8_ = auVar102._8_8_;
						auVar103._4_4_ = (int)(float)((uVar48 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar103._0_4_ = iVar109;
						iVar109 = (int)(float)((uVar54 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						iVar121 = (int)(float)((uVar86 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar117._4_4_ = iVar121;
						auVar117._0_4_ = iVar109;
						auVar117._8_4_ = iVar121;
						auVar117._12_4_ = (int)(float)((uVar87 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar118._8_8_ = auVar117._8_8_;
						auVar118._4_4_ = (int)(float)((uVar84 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar118._0_4_ = iVar109;
						auVar43._0_4_ = (int)(float)((uVar89 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar43._4_4_ = (int)(float)((uVar98 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar42._8_4_ = (int)(float)((uVar99 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar42._12_4_ = (int)(float)((uVar100 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar42._4_4_ = auVar42._8_4_;
						auVar42._0_4_ = auVar43._0_4_;
						auVar43._8_8_ = auVar42._8_8_;
						auVar74._4_4_ = (int)(float)((uVar130 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar73._8_4_ = (int)(float)((uVar131 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar73._12_4_ = (int)(float)((uVar132 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
						auVar73._4_4_ = auVar73._8_4_;
						auVar73._0_4_ = 0x10000;
						auVar74._8_8_ = auVar73._8_8_;
						auVar74._0_4_ = 0x10000;
						auVar74 = auVar74 & _DAT_01005ba0;
						auVar43 = auVar43 & _DAT_01005ba0;
						uVar53 = auVar74._2_2_;
						bVar31 = (uVar53 != 0) * (uVar53 < 0x100) * auVar74[2] - (0xff < uVar53);
						sVar2 = auVar74._4_2_;
						cVar52 = (0 < sVar2) * (sVar2 < 0x100) * auVar74[4] - (0xff < sVar2);
						sVar2 = auVar74._6_2_;
						uVar17 = CONCAT12((0 < sVar2) * (sVar2 < 0x100) * auVar74[6] - (0xff < sVar2), CONCAT11(cVar52, bVar31));
						sVar2 = auVar74._8_2_;
						cVar82 = (0 < sVar2) * (sVar2 < 0x100) * auVar74[8] - (0xff < sVar2);
						sVar2 = auVar74._10_2_;
						uVar18 = CONCAT14((0 < sVar2) * (sVar2 < 0x100) * auVar74[10] - (0xff < sVar2), CONCAT13(cVar82, uVar17));
						sVar2 = auVar74._12_2_;
						cVar83 = (0 < sVar2) * (sVar2 < 0x100) * auVar74[0xc] - (0xff < sVar2);
						sVar2 = auVar74._14_2_;
						uVar19 = CONCAT16((0 < sVar2) * (sVar2 < 0x100) * auVar74[0xe] - (0xff < sVar2), CONCAT15(cVar83, uVar18));
						sVar2 = auVar43._0_2_;
						cVar3 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[0] - (0xff < sVar2);
						sVar2 = auVar43._2_2_;
						Var20 = CONCAT18((0 < sVar2) * (sVar2 < 0x100) * auVar43[2] - (0xff < sVar2), CONCAT17(cVar3, uVar19)) ;
						sVar2 = auVar43._4_2_;
						cVar4 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[4] - (0xff < sVar2);
						auVar21[9] = cVar4;
						auVar21._0_9_ = Var20;
						sVar2 = auVar43._6_2_;
						auVar21[10] = (0 < sVar2) * (sVar2 < 0x100) * auVar43[6] - (0xff < sVar2);
						sVar2 = auVar43._8_2_;
						cVar5 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[8] - (0xff < sVar2);
						auVar22[0xb] = cVar5;
						auVar22._0_11_ = auVar21;
						sVar2 = auVar43._10_2_;
						auVar22[0xc] = (0 < sVar2) * (sVar2 < 0x100) * auVar43[10] - (0xff < sVar2);
						sVar2 = auVar43._12_2_;
						cVar81 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[0xc] - (0xff < sVar2);
						auVar23[0xd] = cVar81;
						auVar23._0_13_ = auVar22;
						sVar2 = auVar43._14_2_;
						auVar23[0xe] = (0 < sVar2) * (sVar2 < 0x100) * auVar43[0xe] - (0xff < sVar2);
						auVar118 = auVar118 & _DAT_01005ba0;
						auVar103 = auVar103 & _DAT_01005ba0;
						sVar2 = auVar118._0_2_;
						cVar6 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[0] - (0xff < sVar2);
						sVar2 = auVar118._2_2_;
						sVar88 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar118[2] - (0xff < sVar2), cVar6);
						sVar2 = auVar118._4_2_;
						cVar7 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[4] - (0xff < sVar2);
						sVar2 = auVar118._6_2_;
						uVar49 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar118[6] - (0xff < sVar2), CONCAT12(cVar7, sVar88));
						sVar2 = auVar118._8_2_;
						cVar8 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[8] - (0xff < sVar2);
						sVar2 = auVar118._10_2_;
						uVar55 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar118[10] - (0xff < sVar2), CONCAT14(cVar8, uVar49));
						sVar2 = auVar118._12_2_;
						cVar9 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[0xc] - (0xff < sVar2);
						sVar2 = auVar118._14_2_;
						uVar56 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar118[0xe] - (0xff < sVar2), CONCAT16(cVar9, uVar55));
						sVar2 = auVar103._0_2_;
						cVar10 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[0] - (0xff < sVar2);
						sVar2 = auVar103._2_2_;
						auVar111._0_10_ = CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar103[2] - (0xff < sVar2), CONCAT18(cVar10, uVar56));
						sVar2 = auVar103._4_2_;
						cVar11 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[4] - (0xff < sVar2);
						auVar111[10] = cVar11;
						sVar2 = auVar103._6_2_;
						auVar111[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar103[6] - (0xff < sVar2);
						sVar2 = auVar103._8_2_;
						cVar12 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[8] - (0xff < sVar2);
						auVar113[0xc] = cVar12;
						auVar113._0_12_ = auVar111;
						sVar2 = auVar103._10_2_;
						auVar113[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar103[10] - (0xff < sVar2);
						sVar2 = auVar103._12_2_;
						cVar13 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[0xc] - (0xff < sVar2);
						auVar119[0xe] = cVar13;
						auVar119._0_14_ = auVar113;
						sVar2 = auVar103._14_2_;
						auVar119[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar103[0xe] - (0xff < sVar2);
						sVar2 = (short)((uint3)uVar17 >> 8);
						auVar75[1] = (0 < sVar2) * (sVar2 < 0x100) * cVar52 - (0xff < sVar2);
						auVar75[0] = -(0xff < (short)((ushort)bVar31 << 8));
						sVar2 = (short)((uint5)uVar18 >> 0x18);
						auVar75[2] = (0 < sVar2) * (sVar2 < 0x100) * cVar82 - (0xff < sVar2);
						sVar2 = (short)((uint7)uVar19 >> 0x28);
						auVar75[3] = (0 < sVar2) * (sVar2 < 0x100) * cVar83 - (0xff < sVar2);
						sVar2 = (short)((unkuint9)Var20 >> 0x38);
						auVar75[4] = (0 < sVar2) * (sVar2 < 0x100) * cVar3 - (0xff < sVar2);
						sVar2 = auVar21._9_2_;
						auVar75[5] = (0 < sVar2) * (sVar2 < 0x100) * cVar4 - (0xff < sVar2);
						sVar2 = auVar22._11_2_;
						auVar75[6] = (0 < sVar2) * (sVar2 < 0x100) * cVar5 - (0xff < sVar2);
						sVar2 = auVar23._13_2_;
						auVar75[7] = (0 < sVar2) * (sVar2 < 0x100) * cVar81 - (0xff < sVar2);
						auVar75[8] = (0 < sVar88) * (sVar88 < 0x100) * cVar6 - (0xff < sVar88);
						sVar2 = (short)((uint)uVar49 >> 0x10);
						auVar75[9] = (0 < sVar2) * (sVar2 < 0x100) * cVar7 - (0xff < sVar2);
						sVar2 = (short)((uint6)uVar55 >> 0x20);
						auVar75[10] = (0 < sVar2) * (sVar2 < 0x100) * cVar8 - (0xff < sVar2);
						sVar2 = (short)((ulong)uVar56 >> 0x30);
						auVar75[0xb] = (0 < sVar2) * (sVar2 < 0x100) * cVar9 - (0xff < sVar2);
						sVar2 = (short)((unkuint10)auVar111._0_10_ >> 0x40);
						auVar75[0xc] = (0 < sVar2) * (sVar2 < 0x100) * cVar10 - (0xff < sVar2);
						sVar2 = auVar111._10_2_;
						auVar75[0xd] = (0 < sVar2) * (sVar2 < 0x100) * cVar11 - (0xff < sVar2);
						sVar2 = auVar113._12_2_;
						auVar75[0xe] = (0 < sVar2) * (sVar2 < 0x100) * cVar12 - (0xff < sVar2);
						sVar2 = auVar119._14_2_;
						auVar75[0xf] = (0 < sVar2) * (sVar2 < 0x100) * cVar13 - (0xff < sVar2);
						pbVar30 = value.m_Items + lVar35 + uVar29 + 0x10;
						auVar104[0] = -(*pbVar30 == false);
						auVar104[1] = -(pbVar30[1] == false);
						auVar104[2] = -(pbVar30[2] == false);
						auVar104[3] = -(pbVar30[3] == false);
						auVar104[4] = -(pbVar30[4] == false);
						auVar104[5] = -(pbVar30[5] == false);
						auVar104[6] = -(pbVar30[6] == false);
						auVar104[7] = -(pbVar30[7] == false);
						auVar104[8] = -(pbVar30[8] == false);
						auVar104[9] = -(pbVar30[9] == false);
						auVar104[10] = -(pbVar30[10] == false);
						auVar104[0xb] = -(pbVar30[0xb] == false);
						auVar104[0xc] = -(pbVar30[0xc] == false);
						auVar104[0xd] = -(pbVar30[0xd] == false);
						auVar104[0xe] = -(pbVar30[0xe] == false);
						auVar104[0xf] = -(pbVar30[0xf] == false);
						auVar101 = ~auVar104 & auVar75 | ~auVar133 & auVar127 | auVar101;
						lVar35 = lVar35 + 0x20;
						uVar130 = uVar130 + 0x20;
						uVar131 = uVar131 + 0x20;
						uVar132 = uVar132 + 0x20;
						uVar89 = uVar89 + 0x20;
						uVar98 = uVar98 + 0x20;
						uVar99 = uVar99 + 0x20;
						uVar100 = uVar100 + 0x20;
						uVar54 = uVar54 + 0x20;
						uVar84 = uVar84 + 0x20;
						uVar86 = uVar86 + 0x20;
						uVar87 = uVar87 + 0x20;
						uVar39 = uVar39 + 0x20;
						uVar48 = uVar48 + 0x20;
						uVar50 = uVar50 + 0x20;
						uVar51 = uVar51 + 0x20;
						uVar33 = uVar33 - 2;
					} while (uVar33 != 0);
					if ((uVar36 & 1) != 0) goto label_05778326;
				}
				auVar46._0_8_ = auVar101._8_8_;
				auVar46._8_4_ = auVar101._8_4_;
				auVar46._12_4_ = auVar101._12_4_;
				uVar49 = SUB164(auVar46 | auVar101, 4);
				auVar80._4_4_ = uVar49;
				auVar80._0_4_ = uVar49;
				auVar80._8_4_ = uVar49;
				auVar80._12_4_ = uVar49;
				auVar80 = auVar80 | auVar46 | auVar101;
				auVar47._0_4_ = auVar80._0_4_ >> 0x10;
				auVar47._4_4_ = 0;
				auVar47._8_4_ = auVar80._8_4_ >> 0x10;
				auVar47._12_4_ = auVar80._12_4_ >> 0x10;
				uVar27 = (uint)(ushort)(SUB162(auVar47 | auVar80, 0) >> 8) | SUB164(auVar47 | auVar80, 0);
				uVar26 = (uint8_t)uVar27;
				if (uVar37 != uVar32) {
					uVar29 = uVar29 + uVar32;
					goto label_05778455;
				}
			}
			if (buffer == null) goto label_057784f3;
			if ((uint)buffer.Length <= uVar28) {
	label_057784ee: ;
				throw new IndexOutOfRangeException();
			}
			buffer[uVar34] = uVar26;
			uVar28 = uVar28 + 1;
		}
		if (stream != null) {
			stream.Write(buffer, 0, uVar28);
			return;
		}
	label_057784f3: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028D")]
	[Address(RVA = "0x5677D60", Offset = "0x5676D60", VA = "0x5677D60")]
	internal void WriteInt16Array(StreamBuffer stream, short[] value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteInt16Array): 2 lines keep C-only constructs
		uint uVar1;
		ulong uVar2;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		ulong uVar3;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if ((int)method_00 != 0) {
			if (stream == null) goto label_05777dee;
			stream.WriteByte(0x44);
		}
		if (value == null) {
	label_05777dee: ;
			throw new NullReferenceException();
		}
		this.WriteCompressedUInt32(stream, (uint32_t)value.Length);
		if (0 < (int)value.Length) {
			if (stream == null) goto label_05777dee;
			uVar2 = value.Length & 0xffffffff;
			uVar3 = 0;
			do {
				if (uVar2 <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				stream.WriteBytes((uint8_t)value[uVar3], (uint8_t)((ushort)value[uVar3] >> 8));
				uVar3 = uVar3 + 1;
				uVar1 = (uint)value.Length;
				uVar2 = (ulong)uVar1;
			} while ((long)uVar3 < (long)(int)uVar1);
		}
		return;
	}

	[Token(Token = "0x600028E")]
	[Address(RVA = "0x5677BE0", Offset = "0x5676BE0", VA = "0x5677BE0")]
	internal void WriteSingleArray(StreamBuffer stream, float[] values, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteSingleArray): 6 lines keep C-only constructs
		uint in_EAX;
		Byte[] dst;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		int length;
		ulong uStack_28;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, setType);
		uStack_28 = (ulong)in_EAX;
		if ((int)method_00 != 0) {
			if (stream == null) goto label_05777c63;
			stream.WriteByte(0x45);
		}
		if (values != null) {
			this.WriteCompressedUInt32(stream, (uint32_t)values.Length);
			if (stream != null) {
				length = (int)values.Length << 2;
				dst = stream.GetBufferAndAdvance(length, (int)((long)&uStack_28 + 4));
				Buffer.BlockCopy((Array)values, 0, (Array)dst, uStack_28._4_4_, length);
				return;
			}
		}
	label_05777c63: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028F")]
	[Address(RVA = "0x5677B50", Offset = "0x5676B50", VA = "0x5677B50")]
	internal void WriteDoubleArray(StreamBuffer stream, double[] values, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteDoubleArray): 6 lines keep C-only constructs
		uint in_EAX;
		Byte[] dst;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		int length;
		ulong uStack_28;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, setType);
		uStack_28 = (ulong)in_EAX;
		if ((int)method_00 != 0) {
			if (stream == null) goto label_05777bd3;
			stream.WriteByte(0x46);
		}
		if (values != null) {
			this.WriteCompressedUInt32(stream, (uint32_t)values.Length);
			if (stream != null) {
				length = (int)values.Length << 3;
				dst = stream.GetBufferAndAdvance(length, (int)((long)&uStack_28 + 4));
				Buffer.BlockCopy((Array)values, 0, (Array)dst, uStack_28._4_4_, length);
				return;
			}
		}
	label_05777bd3: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000290")]
	[Address(RVA = "0x5678500", Offset = "0x5677500", VA = "0x5678500")]
	internal void WriteStringArray(StreamBuffer stream, object value0, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteStringArray): 15 lines keep C-only constructs
		uint uVar1;
		ulong in_RAX;
		object pIVar2;
		String pSVar3;
		String str0;
		Il2CppClass pIVar4;
		InvalidDataException __this_00;
		MethodInfo pMVar5;
		undefined7 in_register_00000009;
		long lVar6;
		ulong uStack_38;

		pMVar5 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		uStack_38 = in_RAX;
		pIVar4 = typeof(string[]);
		if (value0 == null) {
			pIVar2 = null;
		}
		else {
			pIVar2 = (value0 as string[]);
			if (pIVar2 == null) {
				throw new InvalidCastException();
			}
		}
		if (writeType) {
			if (stream == null) goto label_05778641;
			stream.WriteByte(0x47);
		}
		if (pIVar2 != null) {
			this.WriteCompressedUInt32(stream, *(uint)&pIVar2[1].monitor);
			uVar1 = *(uint)&pIVar2[1].monitor;
			if (0 < (int)uVar1) {
				lVar6 = 0;
				do {
					if (uVar1 <= (uint)lVar6) {
						throw new IndexOutOfRangeException();
					}
					if ((&pIVar2[2].klass)[lVar6] == null) {
						uStack_38 = CONCAT44((uint)lVar6, (undefined4)uStack_38);
						pSVar3 = (((long)&uStack_38 + 4)).ToString();
						str0 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize string array with null element ");
						pSVar3 = String.Concat(str0, pSVar3);
						pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException)) ;
						__this_00 = (InvalidDataException)il2cpp_codegen_object_new(pIVar4);
						__this_00 = new InvalidDataException(pSVar3);
						pMVar5 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteStringArray);
						throw (object)__this_00;
					}
					this.WriteString(stream, (String)(&pIVar2[2].klass)[lVar6], false);
					uVar1 = *(uint)&pIVar2[1].monitor;
					lVar6 = lVar6 + 1;
				} while ((int)lVar6 < (int)uVar1);
			}
			return;
		}
	label_05778641: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000291")]
	[Address(RVA = "0x5678C80", Offset = "0x5677C80", VA = "0x5678C80")]
	private void WriteObjectArray(StreamBuffer stream, object array, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteObjectArray): 6 lines keep C-only constructs
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		byte gpType;
		uint value;
		int iVar4;
		MethodInfo method_00;
		Type type;
		object __this_00;
		object obj;
		ulong uVar6;
		long lVar7;
		uint uVar8;

		if (array == null) {
			obj = null;
		}
		else {
			obj = (array as IList);
			if (obj == null) {
				throw new InvalidCastException();
			}
		}
		if (writeType) {
			if (stream == null) goto label_05777a49;
			stream.WriteByte(0x17);
		}
		if (obj != null) {
			pIVar1 = obj.klass;
			uVar6 = (ulong)(pIVar1._2).interface_offsets_count;
			if (uVar6 != 0) {
				pIVar2 = (pIVar1._1).interfaceOffsets;
				lVar7 = 0;
				do {
					if (*(ICollection*)((long)&pIVar2.interfaceType + lVar7) == typeof(ICollection)) {
						method_00 = (MethodInfo)(pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar7) + 1));
						goto label_057778d8;
					}
					lVar7 = lVar7 + 0x10;
				} while (uVar6 * 0x10 != lVar7);
			}
			method_00 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath(obj, typeof(ICollection), 1);
	label_057778d8: ;
			value = (*method_00.methodPointer)(obj,(MethodInfo)method_00.virtualMethodPointer);
			this.WriteCompressedUInt32(stream, value);
			uVar8 = 0;
			do {
				pIVar1 = obj.klass;
				uVar6 = (ulong)(pIVar1._2).interface_offsets_count;
				iVar4 = obj.get_Item();
				if (iVar4 <= (int)uVar8) {
					return;
				}
				pIVar1 = obj.klass;
				uVar6 = (ulong)(pIVar1._2).interface_offsets_count;
				__this_00 = (object)obj.get_Item((ulong)uVar8);
				if (__this_00 == null) {
					__this_00 = null;
					gpType = 8;
				}
				else {
					type = __this_00.GetType();
					gpType = this.GetCodeOfType(type);
				}
				this.Write(stream, __this_00, gpType, true);
				uVar8 = uVar8 + 1;
			} while(true);
		}
	label_05777a49: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000292")]
	[Address(RVA = "0x5677810", Offset = "0x5676810", VA = "0x5677810")]
	private void WriteObjectArray(StreamBuffer stream, IList array, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteObjectArray): 6 lines keep C-only constructs
		IList pSVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		byte gpType;
		uint value;
		int iVar3;
		MethodInfo method_00;
		Type type;
		object __this_00;
		ulong uVar5;
		long lVar6;
		int index;

		if (writeType) {
			if (stream == null) goto label_05777a49;
			stream.WriteByte(0x17);
		}
		if (array != null) {
			pSVar1 = array.klass;
			uVar5 = (ulong)(pSVar1._2).interface_offsets_count;
			if (uVar5 != 0) {
				pIVar2 = (pSVar1._1).interfaceOffsets;
				lVar6 = 0;
				do {
					if (*(ICollection*)((long)&pIVar2.interfaceType + lVar6) == typeof(ICollection)) {
						method_00 = (MethodInfo)(pSVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 1));
						goto label_057778d8;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			method_00 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath((object)array, typeof(ICollection), 1);
	label_057778d8: ;
			value = (*method_00.methodPointer)((object)array,(MethodInfo)method_00.virtualMethodPointer);
			this.WriteCompressedUInt32(stream, value);
			index = 0;
			do {
				pSVar1 = array.klass;
				uVar5 = (ulong)(pSVar1._2).interface_offsets_count;
				iVar3 = array.get_Item();
				if (iVar3 <= index) {
					return;
				}
				pSVar1 = array.klass;
				uVar5 = (ulong)(pSVar1._2).interface_offsets_count;
				__this_00 = array.get_Item(index);
				if (__this_00 == null) {
					__this_00 = null;
					gpType = 8;
				}
				else {
					type = __this_00.GetType();
					gpType = this.GetCodeOfType(type);
				}
				this.Write(stream, __this_00, gpType, true);
				index = index + 1;
			} while(true);
		}
	label_05777a49: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000293")]
	[Address(RVA = "0x5677170", Offset = "0x5676170", VA = "0x5677170")]
	private void WriteArrayInArray(StreamBuffer stream, object value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteArrayInArray): 6 lines keep C-only constructs
		byte gpType;
		object pIVar1;
		ulong uVar2;
		Type type;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		Il2CppClass pIVar3;
		ulong uVar4;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		pIVar3 = typeof(object[]);
		if (value == null) {
			if (stream != null) {
				stream.WriteByte(0x40);
				throw new NullReferenceException();
			}
		}
		else {
			pIVar1 = (value as object[]);
			if (pIVar1 == null) {
				throw new InvalidCastException();
			}
			if (stream != null) {
				stream.WriteByte(0x40);
				this.WriteCompressedUInt32(stream, *(uint)&pIVar1[1].monitor);
				if (0 < (int)pIVar1[1].monitor) {
					uVar2 = (ulong)pIVar1[1].monitor & 0xffffffff;
					uVar4 = 0;
					do {
						if (uVar2 <= uVar4) {
							throw new IndexOutOfRangeException();
						}
						pIVar3 = (&pIVar1[2].klass)[uVar4];
						if (pIVar3 == null) {
							pIVar3 = null;
							gpType = 8;
						}
						else {
							type = pIVar3.GetType();
							gpType = this.GetCodeOfType(type);
						}
						this.Write(stream, (object)pIVar3, gpType, true);
						uVar4 = uVar4 + 1;
						uVar2 = (ulong)*(uint)&pIVar1[1].monitor;
					} while ((long)uVar4 < (long)(int)*(uint)&pIVar1[1].monitor);
				}
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000294")]
	[Address(RVA = "0x5678D00", Offset = "0x5677D00", VA = "0x5678D00")]
	private void WriteCustomTypeBody(CustomType customType, StreamBuffer stream, object value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCustomTypeBody): 5 lines keep C-only constructs
		SerializeStreamMethod pEVar1;
		SerializeMethod pEVar2;
		bool bVar3;
		short sVar4;
		uint dstOffset;
		int iVar5;
		ulong in_RAX;
		String[] values;
		Type pSVar6;
		String pSVar7;
		Byte[] pSVar8;
		Byte[] pSVar9;
		uint uVar10;
		byte bVar11;
		int iVar12;
		ulong uVar13;
		ulong uVar14;
		ulong uVar15;
		ulong local_38;

		local_38 = in_RAX;
		if (customType != null) {
			if (customType.SerializeStreamFunction == null ) {
				pEVar2 = customType.SerializeFunction;
				if (((pEVar2 != null) &&(pSVar8 = (Byte[])(*(code)pEVar2.invoke_impl)(pEVar2.method_code,value,pEVar2.method), pSVar8 != null)) &&(this.WriteCompressedUInt32(stream, (uint32_t)pSVar8.Length), stream != null)) {
					stream.Write(pSVar8, 0, (int32_t)pSVar8.Length);
					return;
				}
				goto label_057790d7;
			}
			if (stream == null) goto label_057790d7;
			dstOffset = stream.Position;
			iVar5 = stream.Position;
			stream.Position = iVar5 + 1;
			pEVar1 = customType.SerializeStreamFunction;
			if (pEVar1 == null) goto label_057790d7;
			sVar4 = (*(code)pEVar1.invoke_impl)(pEVar1.method_code,stream,value,pEVar1.method);
			local_38._4_4_ = (int)sVar4;
			iVar5 = stream.Position;
			uVar10 = ~dstOffset + iVar5;
			local_38 = CONCAT44(local_38._4_4_, uVar10);
			if ((long)(int)uVar10 != (ulong)(uint)(int)sVar4) {
				values = (String[])new string[7];
				if (values == null) goto label_057790d7;
				if ((int)values.Length == 0) goto label_057790d2;
				values[0] = "Serialization for Custom Type '";
				if (value == null) goto label_057790d7;
				pSVar7 = null;
				pSVar6 = value.GetType();
				if (pSVar6 != null) {
					pSVar7 = pSVar6.ToString();
				}
				if ((values.Length & 0xfffffffe) == 0) goto label_057790d2;
				values[1] = pSVar7;
				if ((uint)values.Length < 3) goto label_057790d2;
				values[2] = "' returns size ";
				pSVar7 = (((long)&local_38 + 4)).ToString();
				if ((values.Length & 0xfffffffc) == 0) goto label_057790d2;
				values[3] = pSVar7;
				if ((uint)values.Length < 5) goto label_057790d2;
				values[4] = " bytes but wrote ";
				pSVar7 = local_38.ToString();
				if ((uint)values.Length < 6) goto label_057790d2;
				values[5] = pSVar7;
				if ((uint)values.Length < 7) goto label_057790d2;
				values[6] = " bytes. Sending the latter as size.";
				pSVar7 = String.Concat(values);
				Debug.WriteLine(pSVar7);
				uVar10 = (uint)local_38;
			}
			pSVar8 = this.memCustomTypeBodyLengthSerialized;
			if (pSVar8 != null) {
				uVar15 = (ulong)(uint)pSVar8.Length;
				if (uVar15 != 0) {
					bVar11 = (byte)uVar10 & 0x7f;
					pSVar8[0] = bVar11;
					if (0x7f < uVar10) {
						uVar14 = 0;
						do {
							uVar13 = uVar14;
							pSVar8[uVar13] = bVar11 | 0x80;
							if (uVar15 - 1 == uVar13) goto label_057790d2;
							bVar11 = (byte)(uVar10 >> 7) & 0x7f;
							pSVar8[uVar13 + 1] = bVar11;
							uVar14 = uVar13 + 1;
							bVar3 = 0x3fff < uVar10;
							uVar10 = uVar10 >> 7;
						} while (bVar3);
						iVar12 = (int)uVar14;
						if (iVar12 != 0) {
							if (0 < iVar12) {
								uVar14 = uVar14 & 0xffffffff;
								do {
									stream.WriteByte(0);
									uVar10 = (int)uVar14 - 1;
									uVar14 = (ulong)uVar10;
								} while (uVar10 != 0);
							}
							pSVar8 = stream.GetBuffer();
							pSVar9 = stream.GetBuffer();
							Buffer.BlockCopy((Array)pSVar8, dstOffset + 1, (Array)pSVar9, dstOffset + iVar12 + 1, (uint)local_38);
							pSVar8 = this.memCustomTypeBodyLengthSerialized;
							pSVar9 = stream.GetBuffer();
							Buffer.BlockCopy((Array)pSVar8, 0, (Array)pSVar9, dstOffset, (int)uVar13 + 2);
							stream.Position = iVar12 + dstOffset + (uint)local_38 + 1;
							return;
						}
					}
					pSVar9 = stream.GetBuffer();
					pSVar8 = this.memCustomTypeBodyLengthSerialized;
					if (pSVar8 == null) goto label_057790d7;
					if ((int)pSVar8.Length != 0) {
						if (pSVar9 == null) goto label_057790d7;
						if (dstOffset < (uint)pSVar9.Length) {
							pSVar9[(int)dstOffset] = pSVar8[0];
							return;
						}
					}
				}
	label_057790d2: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_057790d7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000295")]
	[Address(RVA = "0x5676A40", Offset = "0x5675A40", VA = "0x5676A40")]
	private void WriteCustomType(StreamBuffer stream, object value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCustomType): 9 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		Dictionary<object, object> __this_00;
		CustomType pEVar3;
		bool bVar4;
		byte value_00;
		Type key;
		String pSVar5;
		String str1;
		Il2CppClass klass;
		Exception __this_01;
		MethodInfo lastManagedFrame;
		CustomType pEStack_38;

		if (Il2CppMethodInitialized_075449bd == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_075449bd = true;
		}
		pEStack_38 = null;
		if (value != null) {
			bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
			if (((value.klass._2).typeHierarchyDepth < bVar1) ||((value.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(StructWrapper))) {
				key = value.GetType();
				uVar2 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
			}
			else {
				key = value[1].monitor;
				uVar2 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
			}
			__this_00 = (Dictionary<object, object>)Protocol.TypeDict;
			if (__this_00 == null) goto label_05776bc7;
			bVar4 = __this_00.TryGetValue((object)key, (object*)&pEStack_38);
			if (!bVar4) {
				pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Write failed. Custom type not found: ");
				if (key == null) {
					str1 = null;
				}
				else {
					str1 = (String)(*((Il2CppClass)key.klass).vtable[3].methodPtr)(key,((Il2CppClass)key.klass).vtable[3].method);
				}
				pSVar5 = String.Concat(pSVar5, str1);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				__this_01 = (Exception)il2cpp_codegen_object_new(klass);
				__this_01 = new Exception(pSVar5);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteCustomType) ;
				throw (object)__this_01;
			}
			if (writeType) {
				if (pEStack_38 == null) goto label_05776bc7;
				bVar1 = pEStack_38.Code;
				if (bVar1 < 100) {
					if (stream == null) goto label_05776bc7;
					value_00 = bVar1 + 0x80;
					goto label_05776b78;
				}
				if (stream == null) goto label_05776bc7;
				stream.WriteByte(0x13);
				pEVar3 = pEStack_38;
			}
			else {
				pEVar3 = (CustomType)stream;
				if (pEStack_38 == null) goto label_05776bc7;
			}
			if (pEVar3 != null) {
				value_00 = pEStack_38.Code;
	label_05776b78: ;
				stream.WriteByte(value_00);
				this.WriteCustomTypeBody(pEStack_38, stream, value);
				return;
			}
		}
	label_05776bc7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000296")]
	[Address(RVA = "0x5676C50", Offset = "0x5675C50", VA = "0x5676C50")]
	private void WriteCustomTypeArray(StreamBuffer stream, object value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCustomTypeArray): 20 lines keep C-only constructs
		Dictionary<object, object> __this_00;
		Il2CppRuntimeInterfaceOffsetPair pIVar1;
		bool bVar3;
		uint value_00;
		object pIVar4;
		Type pSVar5;
		object key;
		MethodInfo pMVar6;
		VirtualInvokeData pVVar7;
		String pSVar8;
		String str1;
		Il2CppClass pIVar9;
		Exception __this_01;
		ulong uVar10;
		long lVar11;
		object pIStack_60;
		CustomType pEStack_58;
		object pIStack_50;
		object* ppIStack_40;
		object* ppIStack_38;

		pEStack_58 = null;
		pIStack_60 = null;
		pIStack_50 = null;
		if (value != null) {
			pIVar4 = (value as IList);
			if (pIVar4 == null) {
				throw new InvalidCastException();
			}
			pSVar5 = value.GetType();
			if (pSVar5 != null) {
				key = (object)pSVar5.unknown();
				__this_00 = (Dictionary<object, object>)Protocol.TypeDict;
				if (__this_00 != null) {
					bVar3 = __this_00.TryGetValue(key, (object*)&pEStack_58);
					if (!bVar3) {
						pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Write failed. Custom type of element not found: ");
						if (key == null) {
							str1 = null;
						}
						else {
							str1 = (String)(*key.klass.vtable[3].methodPtr)(key,key.klass.vtable[3].method);
						}
						pSVar8 = String.Concat(pSVar8, str1);
						pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
						__this_01 = (Exception)il2cpp_codegen_object_new(pIVar9);
						__this_01 = new Exception(pSVar8);
						pMVar6 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteCustomTypeArray);
						throw (object)__this_01;
					}
					if (writeType) {
						if (stream == null) goto label_05777002;
						stream.WriteByte(0x53);
					}
					pIVar9 = pIVar4.klass;
					uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
					if (uVar10 != 0) {
						pIVar1 = (pIVar9._1).interfaceOffsets;
						lVar11 = 0;
						do {
							if (*(ICollection*)((long)&pIVar1.interfaceType + lVar11) == typeof(ICollection)) {
								pMVar6 = (MethodInfo)(pIVar9.vtable + (*(int)((long)&pIVar1.offset + lVar11) + 1));
								goto label_05776e08;
							}
							lVar11 = lVar11 + 0x10;
						} while (uVar10 * 0x10 != lVar11);
					}
					pMVar6 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath(pIVar4, typeof(ICollection), 1);
	label_05776e08: ;
					value_00 = (*pMVar6.methodPointer)(pIVar4,(MethodInfo)pMVar6.virtualMethodPointer);
					this.WriteCompressedUInt32(stream, value_00);
					if ((pEStack_58 != null) &&(stream != null)) {
						stream.WriteByte(pEStack_58.Code);
						pIVar9 = pIVar4.klass;
						uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
						pIStack_60 = (object)pIVar4.Dispose();
						ppIStack_40 = &pIStack_60;
						ppIStack_38 = &pIStack_50;
						do {
							pIVar4 = pIStack_60;
							if (pIStack_60 == null) {
								throw new NullReferenceException();
							}
							pIVar9 = pIStack_60.klass;
							uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
							bVar3 = pIVar4.Dispose();
							pIVar4 = pIStack_60;
							if (!bVar3) {
								pIVar4 = (pIStack_60 as IDisposable);
								if (pIVar4 == null) {
									return;
								}
								pIVar9 = pIVar4.klass;
								uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
								pIStack_50 = pIVar4;
								if (uVar10 == 0) goto label_0577710f;
								pIVar1 = (pIVar9._1).interfaceOffsets;
								lVar11 = 0;
								goto label_05777100;
							}
							if (pIStack_60 == null) {
								throw new NullReferenceException();
							}
							pIVar9 = pIStack_60.klass;
							uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
							pIVar4 = pIVar4.Dispose();
							this.WriteCustomTypeBody(pEStack_58, stream, pIVar4);
						} while(true);
					}
				}
			}
		}
	label_05777002: ;
		throw new NullReferenceException();
		while (true) {
			lVar11 = lVar11 + 0x10;
			if (!(uVar10 * 0x10 != lVar11)) break;
	label_05777100: ;
			if (*(IDisposable*)((long)&pIVar1.interfaceType + lVar11) == typeof(IDisposable)) {
				pVVar7 = pIVar9.vtable + *(int)((long)&pIVar1.offset + lVar11);
				goto label_0577712d;
			}
		}
	label_0577710f: ;
	label_0577712d: ;
		pIVar4.Dispose();
		return;
	}

	[Token(Token = "0x6000297")]
	[Address(RVA = "0x5679150", Offset = "0x5678150", VA = "0x5679150")]
	private bool WriteArrayHeader(StreamBuffer stream, Type type)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteArrayHeader): clean
		bool bVar1;
		byte uVar2;
		Type __this_00;

		if ((type != null) &&(__this_00 = (Type)type.unknown(), __this_00 != null)) {
			if (stream == null) {
				bVar1 = __this_00.IsArray;
				if ((!bVar1) &&(uVar2 = this.GetCodeOfType(__this_00), uVar2 == 0)) {
					return false;
				}
			}
			else {
				do {
					bVar1 = __this_00.IsArray;
					if (!bVar1) {
						uVar2 = this.GetCodeOfType(__this_00);
						if (uVar2 == 0) {
							return false;
						}
						if (stream != null) {
							stream.WriteByte(uVar2 | 0x80);
							return true;
						}
						break;
					}
					stream.WriteByte(0x40);
					__this_00 = (Type)__this_00.unknown();
				} while (__this_00 != null);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000298")]
	[Address(RVA = "0x5679210", Offset = "0x5678210", VA = "0x5679210")]
	private void WriteDictionaryElements(StreamBuffer stream, IDictionary dictionary, GpType keyWriteType, GpType valueWriteType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteDictionaryElements): 18 lines keep C-only constructs
		IDictionary pSVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		Il2CppClass pIVar3;
		object __this_00;
		sbyte cVar4;
		byte uVar5;
		uint value;
		MethodInfo method_00;
		VirtualInvokeData pVVar6;
		object pIVar7;
		ulong puVar8;
		Type pSVar9;
		ulong uVar10;
		long lVar11;
		undefined7 in_register_00000081;
		object local_60;
		uint local_54;
		object local_50;
		object* local_40;
		object* local_38;

		local_54 = (undefined4)CONCAT71(in_register_00000081, valueWriteType);
		local_60 = null;
		local_50 = null;
		if (dictionary == null) {
			throw new NullReferenceException();
		}
		pSVar1 = dictionary.klass;
		uVar10 = (ulong)(pSVar1._2).interface_offsets_count;
		if (uVar10 != 0) {
			pIVar2 = (pSVar1._1).interfaceOffsets;
			lVar11 = 0;
			do {
				if (*(ICollection*)((long)&pIVar2.interfaceType + lVar11) == typeof(ICollection)) {
					method_00 = (MethodInfo)(pSVar1.vtable + (*(int)((long)&pIVar2.offset + lVar11) + 1));
					goto label_057792f8;
				}
				lVar11 = lVar11 + 0x10;
			} while (uVar10 * 0x10 != lVar11);
		}
		method_00 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath((object)dictionary, typeof(ICollection), 1);
	label_057792f8: ;
		value = (*method_00.methodPointer)((object)dictionary,(MethodInfo)method_00.virtualMethodPointer);
		this.WriteCompressedUInt32(stream, value);
		pSVar1 = dictionary.klass;
		uVar10 = (ulong)(pSVar1._2).interface_offsets_count;
		pIVar7 = (object)dictionary.Dispose();
		local_40 = &local_60;
		local_38 = &local_50;
		do {
			local_60 = pIVar7;
			if (pIVar7 == null) {
				throw new NullReferenceException();
			}
			pIVar3 = pIVar7.klass;
			uVar10 = (ulong)(pIVar3._2).interface_offsets_count;
			cVar4 = pIVar7.Dispose();
			pIVar7 = local_60;
			if (cVar4 == false) {
				pIVar7 = (local_60 as IDisposable);
				if (pIVar7 == null) {
					return;
				}
				pIVar3 = pIVar7.klass;
				uVar10 = (ulong)(pIVar3._2).interface_offsets_count;
				local_50 = pIVar7;
				if (uVar10 == 0) goto label_0577960f;
				pIVar2 = (pIVar3._1).interfaceOffsets;
				lVar11 = 0;
				break;
			}
			if (local_60 == null) {
				throw new NullReferenceException();
			}
			pIVar3 = local_60.klass;
			uVar10 = (ulong)(pIVar3._2).interface_offsets_count;
			pIVar7 = pIVar7.Dispose();
			if (pIVar7 == null) {
				throw new NullReferenceException();
			}
			if ((pIVar7.klass._1).element_class != (typeof(DictionaryEntry)._1).element_class) {
				throw new InvalidCastException();
			}
			puVar8 = il2cpp_vm_Object_Unbox(pIVar7);
			pIVar7 = (object)*puVar8;
			__this_00 = (object)puVar8[1];
			if (pIVar7 == null) {
				this.Write(stream, null, 8, keyWriteType == 0);
			}
			else {
				pSVar9 = pIVar7.GetType();
				uVar5 = this.GetCodeOfType(pSVar9);
				this.Write(stream, pIVar7, uVar5, keyWriteType == 0);
			}
			if (__this_00 == null) {
				this.Write(stream, null, 8, (char)local_54 == false);
				pIVar7 = local_60;
			}
			else {
				pSVar9 = __this_00.GetType();
				uVar5 = this.GetCodeOfType(pSVar9);
				this.Write(stream, __this_00, uVar5, (char)local_54 == false);
				pIVar7 = local_60;
			}
		} while(true);
		while (true) {
			lVar11 = lVar11 + 0x10;
			if (!(uVar10 * 0x10 != lVar11)) break;
			if (*(IDisposable*)((long)&pIVar2.interfaceType + lVar11) == typeof(IDisposable)) {
				pVVar6 = pIVar3.vtable + *(int)((long)&pIVar2.offset + lVar11);
				goto label_0577962d;
			}
		}
	label_0577960f: ;
	label_0577962d: ;
		pIVar7.Dispose();
		return;
	}

	[Token(Token = "0x6000299")]
	[Address(RVA = "0x56772A0", Offset = "0x56762A0", VA = "0x56772A0")]
	private void WriteDictionary(StreamBuffer stream, object dict, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteDictionary): 4 lines keep C-only constructs
		ulong in_RAX;
		Type type;
		object dictionary;
		ulong uStack_28;

		uStack_28 = in_RAX;
		uStack_28 = uStack_28 & 0xffffffffffff;
		if (setType) {
			if (stream == null) goto label_05777355;
			stream.WriteByte(0x14);
		}
		if (dict != null) {
			type = dict.GetType();
			this.WriteDictionaryHeader(stream, type, (byte)((long)&uStack_28 + 7), (byte)((long)&uStack_28 + 6));
			dictionary = (dict as IDictionary);
			if (dictionary == null) {
				throw new InvalidCastException();
			}
			this.WriteDictionaryElements(stream, (IDictionary)dictionary, uStack_28._7_1_, uStack_28._6_1_);
			return;
		}
	label_05777355: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600029A")]
	[Address(RVA = "0x56796C0", Offset = "0x56786C0", VA = "0x56796C0")]
	private void WriteDictionaryHeader(StreamBuffer stream, Type type, out GpType keyWriteType, out GpType valueWriteType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteDictionaryHeader): 10 lines keep C-only constructs
		Type pSVar1;
		byte writeType;
		bool bVar2;
		byte uVar3;
		Type[] pSVar4;
		Type pSVar5;
		String pSVar6;
		String str1;
		Il2CppClass klass;
		InvalidDataException __this_00;
		MethodInfo pMVar7;
		MethodInfo pMVar8;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		RuntimeTypeHandle SVar9;
		byte local_42;
		byte local_41;
		Protocol18 local_40;
		byte local_38;

		local_41 = 0;
		local_42 = 0;
		local_40 = this;
		if ((type == null) ||(pMVar7 = (MethodInfo)valueWriteType, pSVar4 = type.GetGenericArguments(), pSVar4 == null)) goto label_05779992;
		local_38 = valueWriteType;
		if ((int)pSVar4.Length == 0) goto label_057799c4;
		pSVar1 = pSVar4[0];
		SVar9.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
		pSVar5 = Type.GetTypeFromHandle(SVar9);
		bVar2 = (pSVar1 == pSVar5);
		if (!bVar2) {
			if ((int)pSVar4.Length == 0) goto label_057799c4;
			if (pSVar4[0] == null) goto label_05779992;
			bVar2 = (pSVar4[0]).IsPrimitive;
			pMVar8 = extraout_RDX;
			if (bVar2) {
	label_057797ee: ;
				if ((int)pSVar4.Length == 0) goto label_057799c4;
				uVar3 = local_40.GetCodeOfType(pSVar4[0]);
				*keyWriteType = uVar3;
				if (uVar3 != 0) {
					if (stream == null) goto label_05779992;
					stream.WriteByte(uVar3);
					goto label_05779827;
				}
			}
			else {
				if ((int)pSVar4.Length == 0) goto label_057799c4;
				pSVar1 = pSVar4[0];
				SVar9.value = (RuntimeTypeHandle)(g_data_07556758 + 0x20);
				pSVar5 = Type.GetTypeFromHandle(SVar9);
				bVar2 = (pSVar1 != pSVar5);
				pMVar8 = extraout_RDX_00;
				if (!bVar2) goto label_057797ee;
			}
			if ((int)pSVar4.Length == 0) goto label_057799c4;
			pSVar1 = pSVar4[0];
			pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with key type: ");
	joined_r0x057799b4: ;
			if (pSVar1 == null) {
				str1 = null;
			}
			else {
				str1 = pSVar1.ToString();
			}
			pSVar6 = String.Concat(pSVar6, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
			__this_00 = (InvalidDataException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidDataException(pSVar6);
			pMVar7 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteDictionaryHeader);
			throw (object)__this_00;
		}
		if (stream == null) goto label_05779992;
		stream.WriteByte(0);
		*keyWriteType = 0;
	label_05779827: ;
		if ((pSVar4.Length & 0xfffffffe) != 0) {
			pSVar1 = pSVar4[1];
			SVar9.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
			pSVar5 = Type.GetTypeFromHandle(SVar9);
			bVar2 = (pSVar1 == pSVar5);
			writeType = local_38;
			if (bVar2) {
				stream.WriteByte(0);
				*local_38 = 0;
				return;
			}
			if ((pSVar4.Length & 0xfffffffe) != 0) {
				if (pSVar4[1] == null) {
	label_05779992: ;
					throw new NullReferenceException();
				}
				bVar2 = (pSVar4[1]).IsArray;
				pMVar8 = (MethodInfo)pSVar4.Length;
				if (bVar2) {
					if (((ulong)pMVar8 & 0xfffffffe) == 0) goto label_057799c4;
					bVar2 = local_40.WriteArrayType(stream, pSVar4[1], writeType);
					if (bVar2) {
						return;
					}
				}
				else {
					if (((ulong)pMVar8 & 0xfffffffe) == 0) goto label_057799c4;
					uVar3 = local_40.GetCodeOfType(pSVar4[1]);
					*writeType = uVar3;
					if (uVar3 == 0x14) {
						stream.WriteByte(0x14);
						if ((pSVar4.Length & 0xfffffffe) != 0) {
							local_40.WriteDictionaryHeader(stream, pSVar4[1], ref local_41, ref local_42);
							return;
						}
						goto label_057799c4;
					}
					if (uVar3 == 0x40) {
						if ((pSVar4.Length & 0xfffffffe) == 0) goto label_057799c4;
						bVar2 = local_40.WriteArrayHeader(stream, pSVar4[1]);
						if (bVar2) {
							return;
						}
					}
					else if (uVar3 != 0) {
						stream.WriteByte(uVar3);
						return;
					}
				}
				if ((pSVar4.Length & 0xfffffffe) != 0) {
					pSVar1 = pSVar4[1];
					pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with value type: ");
					goto joined_r0x057799b4;
				}
			}
		}
	label_057799c4: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600029B")]
	[Address(RVA = "0x5679A40", Offset = "0x5678A40", VA = "0x5679A40")]
	private bool WriteArrayType(StreamBuffer stream, Type type, out GpType writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteArrayType): 9 lines keep C-only constructs
		uint uVar1;
		Il2CppType pIVar2;
		bool bVar3;
		bool bVar4;
		byte uVar5;
		ulong in_RAX;
		Type pSVar6;
		object value;
		Type pSVar7;
		String pSVar8;
		String str1;
		Il2CppClass klass;
		InvalidDataException __this_00;
		MethodInfo pMVar9;
		byte value_00;
		RuntimeTypeHandle SVar10;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (type != null) {
			pSVar6 = (Type)type.unknown();
			bVar3 = (pSVar6 == null);
			if (bVar3) {
				pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize array with type: ");
				str1 = type.ToString();
				pSVar8 = String.Concat(pSVar8, str1);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
				__this_00 = (InvalidDataException)il2cpp_codegen_object_new(klass);
				__this_00 = new InvalidDataException(pSVar8);
				pMVar9 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteArrayType);
				throw (object)__this_00;
			}
			if (pSVar6 != null) {
				bVar3 = pSVar6.IsArray;
				if (!bVar3) {
					bVar3 = pSVar6.IsPrimitive;
					if (bVar3) {
						uVar5 = this.GetCodeOfType(pSVar6);
						if (stream == null) goto label_05779e26;
						value_00 = uVar5 | 0x40;
						stream.WriteByte(value_00);
						pIVar2 = TypeRef_ExitGames_Client_Photon_Protocol18_GpType;
						pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
						uStack_38 = CONCAT17(uVar5, (undefined7)uStack_38) | 0x4000000000000000;
						value = (object)(((long)&uStack_38 + 7));
						bVar4 = Enum.IsDefined(pSVar6, value);
						if (!bVar4) {
							value_00 = 0;
						}
					}
					else {
						SVar10.value = (RuntimeTypeHandle)(g_data_07556758 + 0x20);
						pSVar7 = Type.GetTypeFromHandle(SVar10);
						bVar3 = (pSVar6 == pSVar7);
						if (bVar3) {
							if (stream == null) goto label_05779e26;
							stream.WriteByte(0x47);
							bVar4 = true;
							value_00 = 0x47;
						}
						else {
							SVar10.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
							pSVar7 = Type.GetTypeFromHandle(SVar10);
							bVar3 = (pSVar6 == pSVar7);
							pIVar2 = TypeRef_ExitGames_Client_Photon_Hashtable;
							if (bVar3) {
								if (stream == null) goto label_05779e26;
								stream.WriteByte(0x17);
								bVar4 = true;
								value_00 = 0x17;
							}
							else {
								value_00 = 0;
								pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
								bVar3 = (pSVar6 == pSVar7);
								bVar4 = false;
								if (bVar3) {
									if (stream == null) goto label_05779e26;
									stream.WriteByte(0x55);
									bVar4 = true;
									value_00 = 0x55;
								}
							}
						}
					}
	label_05779d6a: ;
					*writeType = value_00;
					return bVar4;
				}
				if (stream == null) {
					bVar3 = (pSVar6 != null);
					if (bVar3) {
						bVar3 = pSVar6.IsArray;
						if (bVar3) goto label_05779e26;
					}
					this.GetCodeOfType(pSVar6);
				}
				else {
					uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
					while(true) {
						if (uVar1 == 0) {
						}
						bVar3 = (pSVar6 != null);
						if (!bVar3) break;
						if (pSVar6 == null) goto label_05779e26;
						bVar3 = pSVar6.IsArray;
						if (!bVar3) break;
						stream.WriteByte(0x40);
						pSVar6 = (Type)pSVar6.unknown();
						uVar1 = (g_data_075567a8._2).cctor_finished_or_no_cctor;
					}
					uVar5 = this.GetCodeOfType(pSVar6);
					if (stream != null) {
						stream.WriteByte(uVar5 | 0x40);
						bVar4 = true;
						value_00 = 0x40;
						goto label_05779d6a;
					}
				}
			}
		}
	label_05779e26: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600029C")]
	[Address(RVA = "0x5677C70", Offset = "0x5676C70", VA = "0x5677C70")]
	private void WriteHashtableArray(StreamBuffer stream, object value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteHashtableArray): 6 lines keep C-only constructs
		object pIVar2;
		ulong uVar3;
		undefined7 in_register_00000009;
		MethodInfo method_00;
		ulong uVar4;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if (value == null) {
			pIVar2 = null;
		}
		else {
			pIVar2 = (value as Hashtable[]);
			if (pIVar2 == null) {
				throw new InvalidCastException();
			}
		}
		if (writeType) {
			if (stream == null) goto label_05777d4b;
			stream.WriteByte(0x55);
		}
		if (pIVar2 != null) {
			this.WriteCompressedUInt32(stream, *(uint)&pIVar2[1].monitor);
			if (0 < (int)pIVar2[1].monitor) {
				uVar3 = (ulong)pIVar2[1].monitor & 0xffffffff;
				uVar4 = 0;
				do {
					if (uVar3 <= uVar4) {
						throw new IndexOutOfRangeException();
					}
					this.WriteHashtable(stream, (object)(&pIVar2[2].klass)[uVar4], false);
					uVar4 = uVar4 + 1;
					uVar3 = (ulong)*(uint)&pIVar2[1].monitor;
				} while ((long)uVar4 < (long)(int)*(uint)&pIVar2[1].monitor);
			}
			return;
		}
	label_05777d4b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600029D")]
	[Address(RVA = "0x5677A50", Offset = "0x5676A50", VA = "0x5677A50")]
	private void WriteDictionaryArray(StreamBuffer stream, IDictionary[] dictArray, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteDictionaryArray): 6 lines keep C-only constructs
		uint uVar1;
		byte valueWriteType;
		byte keyWriteType;
		ulong in_RAX;
		Type pSVar2;
		ulong uVar3;
		MethodInfo method_00;
		ulong uVar4;
		ulong uStack_38;

		uStack_38 = in_RAX & 0xffffffffffff;
		if (stream != null) {
			stream.WriteByte(0x54);
			if (dictArray != null) {
				pSVar2 = (dictArray.obj).GetType();
				if (pSVar2 != null) {
					pSVar2 = (Type)pSVar2.unknown();
					method_00 = (MethodInfo)((long)&uStack_38 + 7);
					this.WriteDictionaryHeader(stream, pSVar2, (byte)method_00, (byte)((long)&uStack_38 + 6));
					this.WriteCompressedUInt32(stream, (uint32_t)dictArray.Length);
					if (0 < (int)dictArray.Length) {
						uVar3 = dictArray.Length & 0xffffffff;
						uVar4 = 0;
						keyWriteType = uStack_38._7_1_;
						valueWriteType = uStack_38._6_1_;
						do {
							if (uVar3 <= uVar4) {
								throw new IndexOutOfRangeException();
							}
							this.WriteDictionaryElements(stream, dictArray[uVar4], keyWriteType, valueWriteType);
							uVar4 = uVar4 + 1;
							uVar1 = (uint)dictArray.Length;
							uVar3 = (ulong)uVar1;
						} while ((long)uVar4 < (long)(int)uVar1);
					}
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600029E")]
	[Address(RVA = "0x5678C70", Offset = "0x5677C70", VA = "0x5678C70")]
	private void WriteIntLength(StreamBuffer stream, int value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteIntLength): clean
		this.WriteCompressedUInt32(stream, value);
		return;
	}

	[Token(Token = "0x600029F")]
	[Address(RVA = "0x5679F60", Offset = "0x5678F60", VA = "0x5679F60")]
	private void WriteVarInt32(StreamBuffer stream, int value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteVarInt32): clean
		this.WriteCompressedInt32(stream, value, writeType);
		return;
	}

	[Token(Token = "0x60002A0")]
	[Address(RVA = "0x5676570", Offset = "0x5675570", VA = "0x5676570")]
	private void WriteCompressedInt32(StreamBuffer stream, int value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCompressedInt32): 2 lines keep C-only constructs
		undefined7 in_register_00000009;
		MethodInfo method_00;
		byte value_00;
		Protocol18 __this_00;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if ((int)method_00 == 0) goto label_05776645;
		if (value == 0) {
			if (stream == null) goto label_05776685;
			value_00 = 0x1e;
			goto label_057765f4;
		}
		if (value < 1) {
			if ((uint)value < 0xffff0001) goto label_05776631;
			if ((uint)value < 0xffffff01) {
				if (stream != null) {
					__this_00 = (Protocol18)stream;
					stream.WriteByte(0xe);
					__this_00.WriteUShort(stream, -(short)value);
					return;
				}
				goto label_05776685;
			}
			if (stream == null) goto label_05776685;
			stream.WriteByte(0xc);
			value = (int32_t)(byte)-(uint8_t)value;
		}
		else {
			if (0xff < (uint)value) {
				if ((uint)value < 0x10000) {
					if (stream != null) {
						stream.WriteByte(0xd);
						stream.WriteBytes((uint8_t)value, (uint8_t)((uint)value >> 8));
						return;
					}
					goto label_05776685;
				}
	label_05776631: ;
				if (stream == null) {
	label_05776685: ;
					throw new NullReferenceException();
				}
				stream.WriteByte(9);
	label_05776645: ;
				this.WriteCompressedUInt32(stream, value >> 0x1f ^ value * 2);
				return;
			}
			if (stream == null) goto label_05776685;
			stream.WriteByte(0xb);
		}
		value_00 = (uint8_t)value;
	label_057765f4: ;
		stream.WriteByte(value_00);
		return;
	}

	[Token(Token = "0x60002A1")]
	[Address(RVA = "0x5676690", Offset = "0x5675690", VA = "0x5676690")]
	private void WriteCompressedInt64(StreamBuffer stream, long value, bool writeType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCompressedInt64): 2 lines keep C-only constructs
		undefined7 in_register_00000009;
		MethodInfo method_00;
		byte value_00;
		Protocol18 __this_00;

		method_00 = (MethodInfo)CONCAT71(in_register_00000009, writeType);
		if ((int)method_00 == 0) goto label_0577676b;
		if (value == 0) {
			if (stream == null) goto label_057767af;
			value_00 = 0x1f;
			goto label_05776719;
		}
		if (value < 1) {
			if ((ulong)value < 0xffffffffffff0001) goto label_05776757;
			if ((ulong)value < 0xffffffffffffff01) {
				if (stream != null) {
					__this_00 = (Protocol18)stream;
					stream.WriteByte(0x12);
					__this_00.WriteUShort(stream, -(short)value);
					return;
				}
				goto label_057767af;
			}
			if (stream == null) goto label_057767af;
			stream.WriteByte(0x10);
			value = (int64_t)(byte)-(uint8_t)value;
		}
		else {
			if (0xff < (ulong)value) {
				if ((ulong)value < 0x10000) {
					if (stream != null) {
						stream.WriteByte(0x11);
						stream.WriteBytes((uint8_t)value, (uint8_t)((ulong)value >> 8));
						return;
					}
					goto label_057767af;
				}
	label_05776757: ;
				if (stream == null) {
	label_057767af: ;
					throw new NullReferenceException();
				}
				stream.WriteByte(10);
	label_0577676b: ;
				this.WriteCompressedUInt64(stream, value >> 0x3f ^ value * 2);
				return;
			}
			if (stream == null) goto label_057767af;
			stream.WriteByte(0xf);
		}
		value_00 = (uint8_t)value;
	label_05776719: ;
		stream.WriteByte(value_00);
		return;
	}

	[Token(Token = "0x60002A2")]
	[Address(RVA = "0x5679E30", Offset = "0x5678E30", VA = "0x5679E30")]
	private void WriteCompressedUInt32(StreamBuffer stream, uint value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCompressedUInt32): 2 lines keep C-only constructs
		Byte[] buffer;
		bool bVar1;
		ulong uVar2;
		int count;
		long lVar3;
		uint uVar4;
		bool local_39;
		Byte[] local_38;
		bool local_28;
		Byte[]* local_20;

		local_38 = this.memCompressedUInt32;
		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		buffer = this.memCompressedUInt32;
		if (buffer != null) {
			uVar2 = (ulong)(uint)buffer.Length;
			if (uVar2 == 0) {
	label_05779f0e: ;
				throw new IndexOutOfRangeException();
			}
			uVar4 = value & 0xffffff7f;
			buffer[0] = (uint8_t)uVar4;
			count = 1;
			if (0x7f < value) {
				lVar3 = 0;
				do {
					buffer[lVar3] = (byte)uVar4 | 0x80;
					if (uVar2 - 1 == lVar3) goto label_05779f0e;
					uVar4 = value >> 7 & 0x7f;
					buffer[lVar3 + 1] = (uint8_t)uVar4;
					lVar3 = lVar3 + 1;
					bVar1 = 0x3fff < value;
					value = value >> 7;
				} while (bVar1);
				count = (int)lVar3 + 1;
			}
			if (stream != null) {
				stream.Write(buffer, 0, count);
				if (local_39 != false) {
					Monitor.Exit(ref local_38.obj);
				}
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60002A3")]
	[Address(RVA = "0x56790E0", Offset = "0x56780E0", VA = "0x56790E0")]
	private int WriteCompressedUInt32(byte[] buffer, uint value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCompressedUInt32): clean
		ulong uVar1;
		bool bVar2;
		int iVar3;
		ulong uVar4;
		ulong uVar5;

		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar4 = (ulong)(uint)buffer.Length;
		if (uVar4 == 0) {
	label_05779144: ;
			throw new IndexOutOfRangeException();
		}
		buffer[0] = (byte)value & 0x7f;
		if (0x7f < value) {
			uVar5 = 0;
			do {
				if (uVar4 <= uVar5) goto label_05779144;
				buffer[uVar5] = buffer[uVar5] | 0x80;
				uVar1 = uVar5 + 1;
				if (uVar4 <= uVar1) goto label_05779144;
				buffer[uVar5 + 1] = (byte)(value >> 7) & 0x7f;
				bVar2 = 0x3fff < value;
				uVar5 = uVar1;
				value = value >> 7;
			} while (bVar2);
			iVar3 = (int)uVar1 + 1;
		}
		return iVar3;
	}

	[Token(Token = "0x60002A4")]
	[Address(RVA = "0x5679F90", Offset = "0x5678F90", VA = "0x5679F90")]
	private void WriteCompressedUInt64(StreamBuffer stream, ulong value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$WriteCompressedUInt64): 2 lines keep C-only constructs
		ulong uVar1;
		Byte[] pSVar2;
		bool bVar3;
		int count;
		ulong uVar4;
		bool local_41;
		Byte[] local_40;
		bool local_30;
		Byte[]* local_28;

		local_40 = this.memCompressedUInt64;
		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		Monitor.Enter(ref local_40.obj, local_30);
		pSVar2 = this.memCompressedUInt64;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar2.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar2[0] = (byte)value & 0x7f;
		count = 1;
		if (0x7f < value) {
			uVar4 = 0;
			do {
				pSVar2 = this.memCompressedUInt64;
				if (pSVar2 == null) {
					throw new NullReferenceException();
				}
				if ((uint)pSVar2.Length <= uVar4) {
					throw new IndexOutOfRangeException();
				}
				pSVar2[uVar4] = pSVar2[uVar4] | 0x80;
				pSVar2 = this.memCompressedUInt64;
				if (pSVar2 == null) {
					throw new NullReferenceException();
				}
				uVar1 = uVar4 + 1;
				if ((uint)pSVar2.Length <= uVar1) {
					throw new IndexOutOfRangeException();
				}
				pSVar2[uVar4 + 1] = (byte)(value >> 7) & 0x7f;
				bVar3 = 0x3fff < value;
				uVar4 = uVar1;
				value = value >> 7;
			} while (bVar3);
			count = (int)uVar1 + 1;
		}
		if (stream == null) {
			throw new NullReferenceException();
		}
		stream.Write(this.memCompressedUInt64, 0, count);
		if (local_41 != false) {
			Monitor.Exit(ref local_40.obj);
		}
		return;
	}

	[Token(Token = "0x60002A5")]
	[Address(RVA = "0x5679F70", Offset = "0x5678F70", VA = "0x5679F70")]
	private uint EncodeZigZag32(int value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$EncodeZigZag32): clean
		return value * 2 ^ value >> 0x1f;
	}

	[Token(Token = "0x60002A6")]
	[Address(RVA = "0x5679F80", Offset = "0x5678F80", VA = "0x5679F80")]
	private ulong EncodeZigZag64(long value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$EncodeZigZag64): clean
		return value * 2 ^ value >> 0x3f;
	}

	[Token(Token = "0x60002A7")]
	[Address(RVA = "0x567A120", Offset = "0x5679120", VA = "0x567A120")]
	public Protocol18()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c (ExitGames.Client.Photon.Protocol18$$.ctor): clean
		int iVar1;
		Byte[] pSVar2;
		Double[] pSVar3;
		Single[] pSVar4;

		pSVar2 = (Byte[])new byte[2];
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)pSVar2.Length;
		if ((iVar1 == 0) || (pSVar2[0] = 1, iVar1 == 1)) {
			throw new IndexOutOfRangeException();
		}
		pSVar2[1] = 8;
		this.versionBytes = pSVar2;
		pSVar3 = (Double[])new double[1];
		this.memDoubleBlock = pSVar3;
		pSVar4 = (Single[])new float[1];
		this.memFloatBlock = pSVar4;
		pSVar2 = (Byte[])new byte[5];
		this.memCustomTypeBodyLengthSerialized = pSVar2;
		pSVar2 = (Byte[])new byte[5];
		this.memCompressedUInt32 = pSVar2;
		pSVar2 = (Byte[])new byte[10];
		this.memCompressedUInt64 = pSVar2;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/Protocol18.c.

	// ExitGames.Client.Photon.Protocol18$$.cctor: clean
	static Protocol18()
	{
		Byte[] array;

		array = (Byte[])new byte[8];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_5AC9831B2E30EB285EF34F8501620F878432D5C04331AD1AE47F977A83BA41A5);
		Protocol18.boolMasks = array;
		return;
	}
}
