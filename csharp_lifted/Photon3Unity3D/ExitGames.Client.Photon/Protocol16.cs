// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.Protocol16
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/Protocol16.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000037")]
public class Protocol16 : IProtocol
{
	[Token(Token = "0x2000038")]
	public enum GpType : byte
	{
		[Token(Token = "0x400019D")]
		Unknown = 0,
		[Token(Token = "0x400019E")]
		Array = 121,
		[Token(Token = "0x400019F")]
		Boolean = 111,
		[Token(Token = "0x40001A0")]
		Byte = 98,
		[Token(Token = "0x40001A1")]
		ByteArray = 120,
		[Token(Token = "0x40001A2")]
		ObjectArray = 122,
		[Token(Token = "0x40001A3")]
		Short = 107,
		[Token(Token = "0x40001A4")]
		Float = 102,
		[Token(Token = "0x40001A5")]
		Dictionary = 68,
		[Token(Token = "0x40001A6")]
		Double = 100,
		[Token(Token = "0x40001A7")]
		Hashtable = 104,
		[Token(Token = "0x40001A8")]
		Integer = 105,
		[Token(Token = "0x40001A9")]
		IntegerArray = 110,
		[Token(Token = "0x40001AA")]
		Long = 108,
		[Token(Token = "0x40001AB")]
		String = 115,
		[Token(Token = "0x40001AC")]
		StringArray = 97,
		[Token(Token = "0x40001AD")]
		Custom = 99,
		[Token(Token = "0x40001AE")]
		Null = 42,
		[Token(Token = "0x40001AF")]
		EventData = 101,
		[Token(Token = "0x40001B0")]
		OperationRequest = 113,
		[Token(Token = "0x40001B1")]
		OperationResponse = 112
	}

	[Token(Token = "0x4000190")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	private readonly byte[] versionBytes;

	[Token(Token = "0x4000191")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	private readonly byte[] memShort;

	[Token(Token = "0x4000192")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
	private readonly long[] memLongBlock;

	[Token(Token = "0x4000193")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	private readonly byte[] memLongBlockBytes;

	[Token(Token = "0x4000194")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	private static readonly float[] memFloatBlock;

	[Token(Token = "0x4000195")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x8")]
	private static readonly byte[] memFloatBlockBytes;

	[Token(Token = "0x4000196")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x38")]
	private readonly double[] memDoubleBlock;

	[Token(Token = "0x4000197")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	private readonly byte[] memDoubleBlockBytes;

	[Token(Token = "0x4000198")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x48")]
	private readonly byte[] memInteger;

	[Token(Token = "0x4000199")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x50")]
	private readonly byte[] memLong;

	[Token(Token = "0x400019A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
	private readonly byte[] memFloat;

	[Token(Token = "0x400019B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x60")]
	private readonly byte[] memDouble;

	[Token(Token = "0x1700008E")]
	public override string ProtocolType
	{
		[Token(Token = "0x60001FC")]
		[Address(RVA = "0x5669DF0", Offset = "0x5668DF0", VA = "0x5669DF0", Slot = "4")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$get_ProtocolType): clean
			return "GpBinaryV16";
		}
	}

	[Token(Token = "0x1700008F")]
	public override byte[] VersionBytes
	{
		[Token(Token = "0x60001FD")]
		[Address(RVA = "0x5669E20", Offset = "0x5668E20", VA = "0x5669E20", Slot = "5")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$get_VersionBytes): clean
			return this.versionBytes;
		}
	}

	[Token(Token = "0x60001FE")]
	[Address(RVA = "0x5669E30", Offset = "0x5668E30", VA = "0x5669E30")]
	private bool SerializeCustom(StreamBuffer dout, object serObject)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeCustom): 22 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		Dictionary<object, object> __this_00;
		bool bVar3;
		short sVar4;
		int iVar5;
		int iVar6;
		Type key;
		String pSVar7;
		Il2CppClass pIVar8;
		String[] values;
		object pIVar9;
		Exception __this_01;
		MethodInfo lastManagedFrame;
		Byte[] buffer;
		byte local_51;
		object local_50;
		short local_46;
		int local_44;
		Protocol16 local_40;
		long local_38;

		if (Il2CppMethodInitialized_07544972 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_07544972 = true;
		}
		local_50 = null;
		local_51 = 0;
		local_44 = 0;
		if (serObject != null) {
			bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
			if (((serObject.klass._2).typeHierarchyDepth < bVar1) ||((serObject.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(StructWrapper))) {
				key = serObject.GetType();
				uVar2 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
			}
			else {
				key = serObject[1].monitor;
				uVar2 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
			}
			__this_00 = (Dictionary<object, object>)Protocol.TypeDict;
			if (__this_00 != null) {
				bVar3 = __this_00.TryGetValue((object)key, ref local_50);
				if (!bVar3) {
					return bVar3;
				}
				if (local_50 != null) {
					if (local_50[3].klass == null) {
						pIVar8 = local_50[2].klass;
						if ((((pIVar8 != null) &&(buffer = (Byte[])(*(code)(pIVar8._1).namespaze)((pIVar8._1).element_class,serObject, *(ulong)&(pIVar8._1).byval_arg.bits), dout != null)) &&(dout.WriteByte(99), local_50 != null)) &&((dout.WriteByte(*(byte)&local_50[1].klass), buffer != null && (local_50 != null)))) {
							local_51 = *(byte)&local_50[1].klass;
							pSVar7 = local_51.ToString();
							pSVar7 = String.Concat("Custom Type ", pSVar7);
							this.SerializeLengthAsShort(dout, (int32_t)buffer.Length, pSVar7);
							dout.Write(buffer, 0, (int32_t)buffer.Length);
							return bVar3;
						}
					}
					else if ((dout != null) &&(local_40 = this, dout.WriteByte(99) , local_50 != null)) {
						dout.WriteByte(*(byte)&local_50[1].klass);
						iVar5 = dout.Position;
						iVar6 = dout.Position;
						dout.Position = iVar6 + 2;
						if ((local_50 != null) && (pIVar8 = local_50[3].klass, pIVar8 != null)) {
							sVar4 = (*(code)(pIVar8._1).namespaze)((pIVar8._1).element_class,dout,serObject, *(ulong)&(pIVar8._1).byval_arg.bits);
							local_46 = sVar4;
							iVar6 = dout.Position;
							local_38 = (long)iVar6;
							dout.Position = iVar5;
							if (local_50 != null) {
								local_51 = *(byte)&local_50[1].klass;
								pSVar7 = local_51.ToString();
								pSVar7 = String.Concat("Custom Type ", pSVar7);
								local_40.SerializeLengthAsShort(dout, (int)sVar4, pSVar7);
								iVar5 = dout.Position;
								dout.Position = sVar4 + iVar5;
								iVar5 = dout.Position;
								if (iVar6 != iVar5) {
									pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(string[]));
									values = (String[])new pIVar8[6];
									pIVar9 = il2cpp_codegen_get_runtime_metadata(&"Serialization failed. Stream position corrupted. Should be ");
									il2cpp_codegen_array_set_ref((Array)values, 0, pIVar9);
									pSVar7 = local_38.ToString();
									il2cpp_codegen_array_set_ref((Array)values, 1, (object)pSVar7);
									pIVar9 = il2cpp_codegen_get_runtime_metadata(&" is now: ");
									il2cpp_codegen_array_set_ref((Array)values, 2, pIVar9);
									local_44 = dout.Position;
									pSVar7 = local_44.ToString();
									il2cpp_codegen_array_set_ref((Array)values, 3, (object)pSVar7);
									pIVar9 = il2cpp_codegen_get_runtime_metadata(&" serializedLength: ");
									il2cpp_codegen_array_set_ref((Array)values, 4, pIVar9);
									pSVar7 = local_46.ToString();
									il2cpp_codegen_array_set_ref((Array)values, 5, (object)pSVar7);
									pSVar7 = String.Concat(values);
									pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
									__this_01 = (Exception)il2cpp_codegen_object_new(pIVar8);
									__this_01 = new Exception(pSVar7);
									lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeCustom);
									throw (object)__this_01;
								}
								return bVar3;
							}
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001FF")]
	[Address(RVA = "0x566A420", Offset = "0x5669420", VA = "0x566A420")]
	private object DeserializeCustom(StreamBuffer din, byte customTypeCode, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeCustom): 7 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		IntPtr pvVar1;
		bool bVar2;
		ushort uVar3;
		int iVar4;
		int iVar5;
		object pIVar6;
		Byte[] pSVar7;
		String pSVar8;
		String str3;
		String str0;
		String str2;
		Il2CppClass klass;
		InvalidDataException __this_01;
		MethodInfo lastManagedFrame;
		uint length;
		ushort local_3a;
		object local_38;
		int local_2c;

		local_38 = null;
		uVar3 = this.DeserializeShort(din);
		local_3a = uVar3;
		if ((short)uVar3 < 0) {
			pSVar8 = local_3a.ToString();
			local_2c = din.Position;
			str3 = local_2c.ToString();
			str0 = il2cpp_codegen_get_runtime_metadata(&"DeserializeCustom read negative length value: ");
			str2 = il2cpp_codegen_get_runtime_metadata(&" before position: ");
			pSVar8 = String.Concat(str0, pSVar8, str2, str3);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
			__this_01 = (InvalidDataException)il2cpp_codegen_object_new(klass);
			__this_01 = new InvalidDataException(pSVar8);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeCustom) ;
			throw (object)__this_01;
		}
		if (din != null) {
			iVar4 = din.Available;
			length = (uint32_t)uVar3;
			if (iVar4 < (int)(uint)uVar3) {
	label_0576a57c: ;
				iVar4 = din.Available;
				if (iVar4 < (int)length) {
					iVar4 = din.Available;
					length = (uint32_t)(short)iVar4;
				}
				pSVar7 = (Byte[])new byte[length];
				din.Read(pSVar7, 0, length);
				return &pSVar7.obj;
			}
			__this_00 = (Dictionary<byte, object>)Protocol.CodeDict;
			if (__this_00 != null) {
				bVar2 = __this_00.TryGetValue(customTypeCode, ref local_38);
				if (!bVar2) goto label_0576a57c;
				if (local_38 != null) {
					if (local_38[3].monitor == null) {
						pSVar7 = (Byte[])new byte[length];
						din.Read(pSVar7, 0, length);
						if ((local_38 != null) && (pvVar1 = local_38[2].monitor, pvVar1 != null)) {
							pIVar6 = (object)(**(code*)((long)pvVar1 + 0x18))(*(ulong)((long)pvVar1 + 0x40),pSVar7, *(ulong)((long)pvVar1 + 0x28));
							return pIVar6;
						}
					}
					else {
						iVar4 = din.Position;
						if ((local_38 != null) && (pvVar1 = local_38[3].monitor, pvVar1 != null)) {
							pIVar6 = (object)(**(code*)((long)pvVar1 + 0x18))(*(ulong)((long)pvVar1 + 0x40),din,(int)(short)uVar3, *(ulong)((long)pvVar1 + 0x28));
							iVar5 = din.Position;
							if (iVar5 - iVar4 == length) {
								return pIVar6;
							}
							din.Position = iVar4 + length;
							return pIVar6;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000200")]
	[Address(RVA = "0x566A720", Offset = "0x5669720", VA = "0x566A720")]
	private Type GetTypeOfCode(byte typeCode)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$GetTypeOfCode): 17 lines keep C-only constructs
		Type pSVar1;
		Il2CppType* ppIVar2;
		String pSVar3;
		String pSVar4;
		Il2CppClass klass;
		Exception __this_00;
		MethodInfo lastManagedFrame;
		long lVar5;
		RuntimeTypeHandle handle;
		byte local_11;

		if (typeCode < 0x2b) {
			if ((typeCode != 0) && (typeCode != 0x2a)) goto switchD_0576a819_caseD_45;
			lVar5 = g_data_075566d8;
			goto label_0576a7d2;
		}
		switch(typeCode) {
		case 0x44:
			ppIVar2 = &TypeRef_System_Collections_IDictionary;
			break;
		default: ;
	switchD_0576a819_caseD_45: ;
			pSVar3 = local_11.ToString();
			pSVar4 = il2cpp_codegen_get_runtime_metadata(&"missing type: ");
			pSVar3 = String.Concat(pSVar4, pSVar3);
			Debug.WriteLine(pSVar3);
			pSVar3 = local_11.ToString();
			pSVar4 = il2cpp_codegen_get_runtime_metadata(&"deserialize(): ");
			pSVar3 = String.Concat(pSVar4, pSVar3);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(klass);
			__this_00 = new Exception(pSVar3);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_GetTypeOfCode);
			throw (object)__this_00;
		case 0x61:
			ppIVar2 = &TypeRef_string_array;
			break;
		case 0x62:
			lVar5 = g_data_075566e0;
			goto label_0576a7d2;
		case 99:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_CustomType;
			break;
		case 100:
			lVar5 = g_data_07556748;
			goto label_0576a7d2;
		case 0x65:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_EventData;
			break;
		case 0x66:
			lVar5 = g_data_07556740;
			goto label_0576a7d2;
		case 0x68:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_Hashtable;
			break;
		case 0x69:
			lVar5 = g_data_07556710;
			goto label_0576a7d2;
		case 0x6b:
			lVar5 = g_data_07556700;
			goto label_0576a7d2;
		case 0x6c:
			lVar5 = g_data_07556730;
			goto label_0576a7d2;
		case 0x6e:
			ppIVar2 = &TypeRef_int_array;
			break;
		case 0x6f:
			lVar5 = g_data_075566f0;
			goto label_0576a7d2;
		case 0x70:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationResponse;
			break;
		case 0x71:
			ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationRequest;
			break;
		case 0x73:
			lVar5 = g_data_07556758;
			goto label_0576a7d2;
		case 0x78:
			ppIVar2 = &TypeRef_byte_array;
			break;
		case 0x79:
			lVar5 = g_data_07556768;
	label_0576a7d2: ;
			handle.value = (RuntimeTypeHandle)(lVar5 + 0x20);
			if ((g_data_075567a8._2).cctor_finished_or_no_cctor != 0) goto label_0576a7eb;
			goto label_0576a7e6;
		case 0x7a:
			ppIVar2 = &TypeRef_object_array;
		}
		handle.value = (RuntimeTypeHandle)((RuntimeTypeHandle)ppIVar2).value;
		if ((g_data_075567a8._2).cctor_finished_or_no_cctor == 0) {
	label_0576a7e6: ;
		}
	label_0576a7eb: ;
		return pSVar1;
	}

	[Token(Token = "0x6000201")]
	[Address(RVA = "0x566A9E0", Offset = "0x56699E0", VA = "0x566A9E0")]
	private GpType GetCodeOfType(Type type)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$GetCodeOfType): clean
		Il2CppType pIVar1;
		Il2CppType handle;
		bool bVar2;
		byte bVar3;
		byte uVar4;
		int iVar5;
		uint uVar6;
		Type pSVar7;
		Type right;

		iVar5 = Type.GetTypeCode(type);
		uVar6 = iVar5 - 3;
		if ((uVar6 < 0x10) && ((0x8d59U >> (uVar6 & 0x1f) & 1) != 0)) {
			return "ooobkoiolofdooos"[(int)uVar6];
		}
		if (type == null) {
			throw new NullReferenceException();
		}
		bVar2 = type.IsArray;
		handle = TypeRef_ExitGames_Client_Photon_Hashtable;
		pIVar1 = TypeRef_byte_array;
		if (bVar2) {
			pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
			bVar2 = (type == pSVar7);
			bVar3 = bVar2 ^ 0x79;
		}
		else {
			pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
			bVar2 = (type == pSVar7);
			pIVar1 = TypeRef_System_Collections_Generic_List_object;
			if (!bVar2) {
				pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
				bVar2 = (type == pSVar7);
				if (!bVar2) {
					bVar2 = type.get_IsGenericType();
					pIVar1 = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
					if (bVar2) {
						pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
						right = type.GetGenericTypeDefinition();
						bVar2 = (pSVar7 == right);
						if (bVar2) {
							return 0x44;
						}
					}
					pIVar1 = TypeRef_ExitGames_Client_Photon_EventData;
					pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
					bVar2 = (type == pSVar7);
					pIVar1 = TypeRef_ExitGames_Client_Photon_OperationRequest;
					if (!bVar2) {
						pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
						bVar2 = (type == pSVar7);
						pIVar1 = TypeRef_ExitGames_Client_Photon_OperationResponse;
						if (!bVar2) {
							pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar1);
							bVar2 = (type == pSVar7);
							if (!bVar2) {
							}
							return uVar4;
						}
					}
				}
			}
		}
		return bVar3;
	}

	[Token(Token = "0x6000202")]
	[Address(RVA = "0x566ACC0", Offset = "0x5669CC0", VA = "0x566ACC0")]
	private Array CreateArrayByType(byte arrayType, short length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$CreateArrayByType): 2 lines keep C-only constructs
		Type elementType;
		Array pSVar1;
		undefined6 in_register_00000012;

		elementType = this.GetTypeOfCode(arrayType);
		pSVar1 = Array.CreateInstance(elementType, (int32_t)(MethodInfo)CONCAT62(in_register_00000012, length));
		return pSVar1;
	}

	[Token(Token = "0x6000203")]
	[Address(RVA = "0x566ACE0", Offset = "0x5669CE0", VA = "0x566ACE0")]
	public void SerializeOperationRequest(StreamBuffer stream, OperationRequest operation, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeOperationRequest): clean
		if (operation == null) {
			throw new NullReferenceException();
		}
		this.SerializeOperationRequest(stream, operation.OperationCode, operation.Parameters, setType);
		return;
	}

	[Token(Token = "0x6000204")]
	[Address(RVA = "0x566AD20", Offset = "0x5669D20", VA = "0x566AD20", Slot = "10")]
	[Obsolete("Use ParameterDictionary instead.")]
	public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, Dictionary<byte, object> parameters, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeOperationRequest): 2 lines keep C-only constructs
		undefined3 in_register_00000081;

		if (CONCAT31(in_register_00000081, setType) == 0) {
			if (stream == null) goto label_0576ad78;
		}
		else {
			if (stream == null) {
	label_0576ad78: ;
				throw new NullReferenceException();
			}
			stream.WriteByte(0x71);
		}
		stream.WriteByte(operationCode);
		this.SerializeParameterTable(stream, parameters);
		return;
	}

	[Token(Token = "0x6000205")]
	[Address(RVA = "0x566AFB0", Offset = "0x5669FB0", VA = "0x566AFB0", Slot = "11")]
	public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, ParameterDictionary parameters, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeOperationRequest): 2 lines keep C-only constructs
		undefined3 in_register_00000081;

		if (CONCAT31(in_register_00000081, setType) == 0) {
			if (stream == null) goto label_0576b008;
		}
		else {
			if (stream == null) {
	label_0576b008: ;
				throw new NullReferenceException();
			}
			stream.WriteByte(0x71);
		}
		stream.WriteByte(operationCode);
		this.SerializeParameterTable(stream, parameters);
		return;
	}

	[Token(Token = "0x6000206")]
	[Address(RVA = "0x566B250", Offset = "0x566A250", VA = "0x566B250", Slot = "17")]
	public override OperationRequest DeserializeOperationRequest(StreamBuffer din, DeserializationFlags flags)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeOperationRequest): clean
		byte uVar1;
		OperationRequest __this_00;
		ParameterDictionary pEVar2;

		__this_00 = new OperationRequest();
		uVar1 = this.DeserializeByte(din);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.OperationCode = uVar1;
		pEVar2 = this.DeserializeParameterDictionary(din, __this_00.Parameters, flags);
		__this_00.Parameters = pEVar2;
		return __this_00;
	}

	[Token(Token = "0x6000207")]
	[Address(RVA = "0x566B450", Offset = "0x566A450", VA = "0x566B450", Slot = "12")]
	public override void SerializeOperationResponse(StreamBuffer stream, OperationResponse serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeOperationResponse): 2 lines keep C-only constructs
		bool bVar1;
		undefined7 in_register_00000009;

		if ((int)CONCAT71(in_register_00000009, setType) != 0) {
			if (stream == null) goto label_0576b504;
			stream.WriteByte(0x70);
		}
		if ((serObject != null) &&(stream != null)) {
			stream.WriteByte(serObject.OperationCode);
			this.SerializeShort(stream, serObject.ReturnCode, false);
			bVar1 = String.IsNullOrEmpty(serObject.DebugMessage);
			if (bVar1) {
				stream.WriteByte(0x2a);
			}
			else {
				this.SerializeString(stream, serObject.DebugMessage, false);
			}
			this.SerializeParameterTable(stream, serObject.Parameters);
			return;
		}
	label_0576b504: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000208")]
	[Address(RVA = "0x566B510", Offset = "0x566A510", VA = "0x566B510", Slot = "19")]
	public override DisconnectMessage DeserializeDisconnectMessage(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeDisconnectMessage): 1 lines keep C-only constructs
		byte uVar1;
		short iVar2;
		DisconnectMessage __this_00;
		String pSVar3;
		Dictionary<byte, object> pSVar4;
		String pSVar6;

		__this_00 = new DisconnectMessage();
		iVar2 = this.DeserializeShort(stream);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Code = iVar2;
		uVar1 = this.DeserializeByte(stream);
		pSVar3 = (String)this.Deserialize(stream, uVar1, 0);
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
		pSVar4 = this.DeserializeParameterTable(stream, null);
		__this_00.Parameters = pSVar4;
		return __this_00;
	}

	[Token(Token = "0x6000209")]
	[Address(RVA = "0x566B790", Offset = "0x566A790", VA = "0x566B790", Slot = "18")]
	public override OperationResponse DeserializeOperationResponse(StreamBuffer stream, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeOperationResponse): 1 lines keep C-only constructs
		byte uVar1;
		short iVar2;
		OperationResponse __this_00;
		String pSVar3;
		ParameterDictionary pEVar4;
		String pSVar5;

		__this_00 = new OperationResponse();
		uVar1 = this.DeserializeByte(stream);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.OperationCode = uVar1;
		iVar2 = this.DeserializeShort(stream);
		__this_00.ReturnCode = iVar2;
		uVar1 = this.DeserializeByte(stream);
		pSVar3 = (String)this.Deserialize(stream, uVar1, 0);
		if (pSVar3 == null) {
			__this_00.DebugMessage = null;
		}
		else {
			pSVar5 = null;
			if (pSVar3.klass == g_data_07556758) {
				pSVar5 = pSVar3;
			}
			__this_00.DebugMessage = pSVar5;
		}
		pEVar4 = this.DeserializeParameterDictionary(stream, null, 0);
		__this_00.Parameters = pEVar4;
		return __this_00;
	}

	[Token(Token = "0x600020A")]
	[Address(RVA = "0x566B8D0", Offset = "0x566A8D0", VA = "0x566B8D0", Slot = "9")]
	public override void SerializeEventData(StreamBuffer stream, EventData serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeEventData): 2 lines keep C-only constructs
		undefined3 in_register_00000009;
		int iVar1;

		iVar1 = CONCAT31(in_register_00000009, setType);
		if (iVar1 != 0) {
			if (stream == null) goto label_0576b923;
			stream.WriteByte(0x65);
		}
		if ((serObject != null) &&(stream != null)) {
			stream.WriteByte(serObject.Code);
			this.SerializeParameterTable(stream, serObject.Parameters);
			return;
		}
	label_0576b923: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600020B")]
	[Address(RVA = "0x566B930", Offset = "0x566A930", VA = "0x566B930", Slot = "16")]
	public override EventData DeserializeEventData(StreamBuffer din, [Optional] EventData target, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeEventData): 3 lines keep C-only constructs
		byte uVar1;
		ParameterDictionary pEVar2;
		ParameterDictionary* targetAddress;

		if (target == null) {
			target.SenderKey = 0xfe;
			target.sender = -1;
			target.CustomDataKey = 0xf5;
			target = new EventData();
			pEVar2 = new ParameterDictionary();
			targetAddress = &target.Parameters;
			target.Parameters = pEVar2;
		}
		else {
			target.Code = 0;
			pEVar2 = target.Parameters;
			if (pEVar2 == null) {
				throw new NullReferenceException();
			}
			pEVar2.Clear();
			target.sender = -1;
			targetAddress = (ParameterDictionary*)&target.customData;
			target.customData = null;
		}
		uVar1 = this.DeserializeByte(din);
		target.Code = uVar1;
		this.DeserializeParameterDictionary(din, target.Parameters, 0);
		return target;
	}

	[Token(Token = "0x600020C")]
	[Address(RVA = "0x566AD80", Offset = "0x5669D80", VA = "0x566AD80")]
	[Obsolete("Use ParameterDictionary instead of Dictionary<byte, object>.")]
	private void SerializeParameterTable(StreamBuffer stream, Dictionary<byte, object> parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeParameterTable): 4 lines keep C-only constructs
		object pIVar1;
		bool bVar2;
		int iVar3;
		System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_68;
		byte local_30;

		local_68._current.key = null;
		local_68._current.value = null;
		local_68._dictionary = null;
		local_68._version = 0;
		local_68._index = 0;
		local_68._getEnumeratorRetType = 0;
		local_68._36_4_ = 0;
		if ((parameters == null) ||(iVar3 = parameters.Count, iVar3 == 0)) {
			this.SerializeShort(stream, 0, false);
			return;
		}
		iVar3 = parameters.Count;
		this.SerializeLengthAsShort(stream, iVar3, "ParameterTable");
		local_68 = parameters.GetEnumerator() ;
		local_30 = (byte)&local_68;
		if (stream == null) {
			local_30 = (byte)&local_68;
			bVar2 = local_68.MoveNext();
			if (bVar2) {
				throw new NullReferenceException();
			}
		}
		else {
			while (true) {
				bVar2 = local_68.MoveNext();
				pIVar1 = local_68._current.value;
				if (!(bVar2)) break;
				stream.WriteByte((uint8_t)local_68._current.key);
				this.Serialize(stream, pIVar1, true);
			}
		}
		local_68.Dispose();
		return;
	}

	[Token(Token = "0x600020D")]
	[Address(RVA = "0x566B010", Offset = "0x566A010", VA = "0x566B010")]
	private void SerializeParameterTable(StreamBuffer stream, ParameterDictionary parameters)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeParameterTable): 4 lines keep C-only constructs
		bool bVar1;
		int iVar2;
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
				this.SerializeLengthAsShort(stream, iVar2, "Array");
				EVar3 = parameters.GetEnumerator();
				EStack_50._dict = EVar3._dict;
				EStack_50._index = EVar3._index;
				pEStack_38 = &EStack_50;
				if (stream == null) {
					bVar1 = EStack_50.MoveNext();
					if (bVar1) {
						EStack_50.Current;
						throw new NullReferenceException();
					}
				}
				else {
					while(true) {
						bVar1 = EStack_50.MoveNext();
						if (!bVar1) break;
						SVar4 = EStack_50.Current;
						stream.WriteByte((uint8_t)SVar4.key);
						this.Serialize(stream, SVar4.value, true);
					}
				}
				EStack_50.Dispose();
				return;
			}
		}
		this.SerializeShort(stream, 0, false);
		return;
	}

	[Token(Token = "0x600020E")]
	[Address(RVA = "0x566B630", Offset = "0x566A630", VA = "0x566B630")]
	private Dictionary<byte, object> DeserializeParameterTable(StreamBuffer stream, [Optional] Dictionary<byte, object> target)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeParameterTable): clean
		byte uVar1;
		byte uVar2;
		short iVar3;
		object value;
		int iVar4;

		iVar3 = this.DeserializeShort(stream);
		if (target == null) {
			target = new Dictionary<byte, object>((int)iVar3);
		}
		if (iVar3 < 1) {
			return target;
		}
		iVar4 = (int)iVar3;
		if (stream != null) {
			if (target != null) {
				do {
					uVar1 = stream.ReadByte();
					uVar2 = stream.ReadByte();
					value = this.Deserialize(stream, uVar2, 0);
					target.set_Item(uVar1, value);
					iVar4 = iVar4 + -1;
				} while (iVar4 != 0);
				return target;
			}
			stream.ReadByte();
			uVar1 = stream.ReadByte();
			this.Deserialize(stream, uVar1, 0);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600020F")]
	[Address(RVA = "0x566B300", Offset = "0x566A300", VA = "0x566B300")]
	private ParameterDictionary DeserializeParameterDictionary(StreamBuffer stream, [Optional] ParameterDictionary target, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeParameterDictionary): clean
		byte uVar1;
		byte uVar2;
		short iVar3;
		object value;
		int iVar4;

		iVar3 = this.DeserializeShort(stream);
		if (target == null) {
			target = new ParameterDictionary((int)iVar3);
		}
		if (iVar3 < 1) {
			return target;
		}
		iVar4 = (int)iVar3;
		if (stream != null) {
			if (target != null) {
				do {
					uVar1 = stream.ReadByte();
					uVar2 = stream.ReadByte();
					value = this.Deserialize(stream, uVar2, flags);
					target.Add(uVar1, value);
					iVar4 = iVar4 + -1;
				} while (iVar4 != 0);
				return target;
			}
			stream.ReadByte();
			uVar1 = stream.ReadByte();
			this.Deserialize(stream, uVar1, flags);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000210")]
	[Address(RVA = "0x566BA50", Offset = "0x566AA50", VA = "0x566BA50", Slot = "6")]
	public override void Serialize(StreamBuffer dout, object serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$Serialize): 38 lines keep C-only constructs
		byte bVar1;
		int serObject_00;
		long p;
		byte uVar3;
		bool bVar4;
		short iVar5;
		int iVar6;
		Type pSVar7;
		Hashtable serObject_01;
		long serObject_02;
		OperationRequest operation;
		Byte[] serObject_03;
		Int32[] serObject_04;
		object pIVar8;
		Type right;
		ulong puVar9;
		Il2CppClass pIVar10;
		IntPtr pvVar11;
		long lVar12;
		String pSVar13;
		String pSVar14;
		String str2;
		Exception __this_00;
		MethodInfo pMVar15;
		uint method_00;
		MethodInfo extraout_RDX;
		RuntimeTypeHandle handle;
		StructWrapper* __this_01;
		_func_2969 vtableDispatch;
		float serObject_05;
		double serObject_06;
		bool bStack_3a;
		bool bStack_39;
		Byte[] pSStack_38;

		__this_01 = (StructWrapper*)this;
		if (Il2CppMethodInitialized_0754497e == false) {
			__this_01 = &typeof(StructWrapper);
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_0754497e = true;
		}
		if (serObject == null) {
			if (!setType) {
				return;
			}
			if (dout != null) {
				dout.WriteByte(0x2a);
				return;
			}
			goto label_0576c11d;
		}
		bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
		pMVar15 = (MethodInfo)(ulong)bVar1;
		if (((serObject.klass._2).typeHierarchyDepth < bVar1) ||((serObject.klass._2).typeHierarchy[(long)&pMVar15[-1].field_0x57] !=typeof(StructWrapper))) {
			__this_01 = (StructWrapper*)serObject;
			pSVar7 = serObject.GetType();
			pMVar15 = extraout_RDX;
		}
		else {
			pSVar7 = serObject[1].monitor;
		}
		uVar3 = __this_01.GetCodeOfType(pSVar7);
		method_00 = &switchD_0576bbe3::switchdataD_010a4314;
		switch(uVar3) {
		case 0x44:
			pIVar8 = (serObject as IDictionary);
			if (pIVar8 == null) {
				throw new InvalidCastException();
			}
			bStack_39 = false;
			bStack_3a = false;
			if (setType) {
				if (dout == null) goto label_0576c11d;
				dout.WriteByte(0x44);
			}
			this.SerializeDictionaryHeader(dout, pIVar8, ref bStack_39, ref bStack_3a);
			this.SerializeDictionaryElements(dout, pIVar8, bStack_39, bStack_3a);
			return;
		default: ;
			if (serObject.klass != typeof(ArraySegment<byte>)) {
				bVar4 = this.SerializeCustom(dout, serObject);
				if (!bVar4) {
					pIVar10 = il2cpp_codegen_get_runtime_metadata(&typeof(StructWrapper));
					bVar1 = (pIVar10._2).typeHierarchyDepth;
					if (((serObject.klass._2).typeHierarchyDepth < bVar1) ||((serObject.klass._2).typeHierarchy[(ulong)bVar1 - 1] != pIVar10)) {
						pSVar13 = il2cpp_codegen_get_runtime_metadata(&"cannot serialize(): ");
						if (pSVar7 == null) {
							pSVar14 = null;
						}
						else {
							pSVar14 = pSVar7.ToString();
						}
						pSVar13 = String.Concat(pSVar13, pSVar14);
					}
					else {
						pvVar11 = il2cpp_codegen_get_runtime_metadata(&typeof(StructWrapper));
						pvVar11 = (IntPtr)il2cpp_runtime_helper_02fc8a30(serObject, pvVar11);
						pvVar11 = il2cpp_codegen_get_runtime_metadata(&typeof(StructWrapper));
						lVar12 = il2cpp_runtime_helper_02fc8a30(serObject, pvVar11);
						p = *(long*)(lVar12 + 0x18);
						pSVar13 = (String)(**(code*)(*p + 0x1b8))(p,*(ulong)(*p + 0x1c0));
						pSVar14 = il2cpp_codegen_get_runtime_metadata(&"cannot serialize(): StructWrapper<");
						str2 = il2cpp_codegen_get_runtime_metadata(&">");
						pSVar13 = String.Concat(pSVar14, pSVar13, str2);
					}
					pIVar10 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
					__this_00 = (Exception)il2cpp_codegen_object_new(pIVar10);
					__this_00 = new Exception(pSVar13);
					pMVar15 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_Serialize);
					throw (object)__this_00;
				}
				return;
			}
			puVar9 = il2cpp_vm_Object_Unbox(serObject);
			pSStack_38 = (Byte[])*puVar9;
			iVar6 = *(int)(puVar9 + 1);
			serObject_00 = *(int)((long)puVar9 + 0xc);
			if (setType) {
				if (dout != null) {
					dout.WriteByte(0x78);
					this.SerializeInteger(dout, serObject_00, false);
					goto label_0576c0c5;
				}
			}
			else {
				this.SerializeInteger(dout, serObject_00, false);
				if (dout != null) {
	label_0576c0c5: ;
					dout.Write(pSStack_38, iVar6, serObject_00);
					return;
				}
			}
			goto label_0576c11d;
		case 0x62:
			uVar3 = StructWrapperUtility.Get<byte>(serObject);
			serObject.SerializeByte(dout, uVar3, setType);
			return;
		case 100:
			serObject_06 = StructWrapperUtility.Get<double>(serObject);
			this.SerializeDouble(dout, serObject_06, setType);
			return;
		case 0x65:
			serObject = il2cpp_codegen_is_inst_class(serObject, typeof(EventData));
			vtableDispatch = (this.klass.vtable)._9_SerializeEventData.methodPtr;
			pMVar15 = (this.klass.vtable)._9_SerializeEventData.method;
			break;
		case 0x66:
			serObject_05 = StructWrapperUtility.Get<float>(serObject);
			serObject.SerializeFloat(dout, serObject_05, setType);
			return;
		case 0x68:
			serObject_01 = (Hashtable)il2cpp_codegen_is_inst_class(serObject, typeof(Hashtable));
			this.SerializeHashTable(dout, serObject_01, setType);
			return;
		case 0x69:
			iVar6 = StructWrapperUtility.Get<int>(serObject);
			this.SerializeInteger(dout, iVar6, setType);
			return;
		case 0x6b:
			iVar5 = StructWrapperUtility.Get<short>(serObject);
			this.SerializeShort(dout, iVar5, setType);
			return;
		case 0x6c:
			serObject_02 = StructWrapperUtility.Get<long>(serObject) ;
			this.SerializeLong(dout, serObject_02, setType);
			return;
		case 0x6f:
			bVar4 = StructWrapperUtility.Get<bool>(serObject);
			serObject.SerializeBoolean(dout, bVar4, setType);
			return;
		case 0x70:
			serObject = il2cpp_codegen_is_inst_class(serObject, typeof(OperationResponse));
			vtableDispatch = (_func_2969)(this.klass.vtable)._12_SerializeOperationResponse.methodPtr;
			pMVar15 = (this.klass.vtable)._12_SerializeOperationResponse.method;
			break;
		case 0x71:
			operation = (OperationRequest)il2cpp_codegen_is_inst_class(serObject, typeof(OperationRequest));
			this.SerializeOperationRequest(dout, operation, setType);
			return;
		case 0x73:
			if (serObject.klass != g_data_07556758) {
				throw new InvalidCastException();
			}
			vtableDispatch = (_func_2969)(this.klass.vtable)._8_SerializeString.methodPtr;
			pMVar15 = (this.klass.vtable)._8_SerializeString.method;
			break;
		case 0x78:
			serObject_03 = (Byte[])il2cpp_runtime_helper_02abd4f0(serObject, typeof(byte[]));
			this.SerializeByteArray(dout, serObject_03, setType);
			return;
		case 0x79:
			pIVar8 = (serObject as int[]);
			if (pIVar8 != null) {
				serObject_04 = (Int32[])il2cpp_runtime_helper_02abd4f0(serObject, typeof(int[]));
				this.SerializeIntArrayOptimized(dout, serObject_04, setType);
				return;
			}
			if (pSVar7 != null) {
				pSVar7 = (Type)pSVar7.unknown();
				handle.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
				right = Type.GetTypeFromHandle(handle);
				bVar4 = (pSVar7 == right);
				if (!bVar4) {
					pIVar8 = il2cpp_codegen_is_inst_class(serObject, g_data_07556768);
					this.SerializeArray(dout, (Array)pIVar8, setType);
					return;
				}
				pIVar8 = (serObject as object[]);
				goto label_0576bf88;
			}
	label_0576c11d: ;
			throw new NullReferenceException();
		case 0x7a:
			pIVar8 = (object)il2cpp_runtime_helper_02abd4f0(serObject, typeof(IList));
	label_0576bf88: ;
			this.SerializeObjectArray(dout, (IList)pIVar8, setType);
			return;
		}
		(*vtableDispatch)(this,dout,(EventData)serObject,setType,pMVar15);
		return;
	}

	[Token(Token = "0x6000211")]
	[Address(RVA = "0x566C270", Offset = "0x566B270", VA = "0x566C270")]
	private void SerializeByte(StreamBuffer dout, byte serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeByte): 2 lines keep C-only constructs
		undefined3 in_register_00000009;

		if (CONCAT31(in_register_00000009, setType) == 0) {
			if (dout == null) goto label_0576c2ab;
		}
		else {
			if (dout == null) {
	label_0576c2ab: ;
				throw new NullReferenceException();
			}
			dout.WriteByte(0x62);
		}
		dout.WriteByte(serObject);
		return;
	}

	[Token(Token = "0x6000212")]
	[Address(RVA = "0x566C2B0", Offset = "0x566B2B0", VA = "0x566C2B0")]
	private void SerializeBoolean(StreamBuffer dout, bool serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeBoolean): 2 lines keep C-only constructs
		undefined3 in_register_00000009;

		if (CONCAT31(in_register_00000009, setType) == 0) {
			if (dout == null) goto label_0576c2eb;
		}
		else {
			if (dout == null) {
	label_0576c2eb: ;
				throw new NullReferenceException();
			}
			dout.WriteByte(0x6f);
		}
		dout.WriteByte(serObject);
		return;
	}

	[Token(Token = "0x6000213")]
	[Address(RVA = "0x566D800", Offset = "0x566C800", VA = "0x566D800", Slot = "7")]
	public override void SerializeShort(StreamBuffer dout, short serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeShort): 4 lines keep C-only constructs
		int iVar1;
		Byte[] buffer;
		undefined7 in_register_00000009;
		bool bStack_41;
		Byte[] pSStack_40;
		bool pbStack_30;
		Byte[]* ppSStack_28;

		if ((int)CONCAT71(in_register_00000009, setType) != 0) {
			if (dout == null) {
				throw new NullReferenceException();
			}
			dout.WriteByte(0x6b);
		}
		pSStack_40 = this.memShort;
		bStack_41 = false;
		pbStack_30 = &bStack_41;
		ppSStack_28 = &pSStack_40;
		Monitor.Enter(ref pSStack_40.obj, pbStack_30);
		buffer = this.memShort;
		if (buffer == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)buffer.Length;
		if (iVar1 == 0) {
			throw new IndexOutOfRangeException();
		}
		buffer[0] = (uint8_t)((ushort)serObject >> 8);
		if (iVar1 == 1) {
			throw new IndexOutOfRangeException();
		}
		buffer[1] = (uint8_t)serObject;
		if (dout == null) {
			throw new NullReferenceException();
		}
		dout.Write(buffer, 0, 2);
		if (bStack_41 != false) {
			Monitor.Exit(ref pSStack_40.obj);
		}
		return;
	}

	[Token(Token = "0x6000214")]
	[Address(RVA = "0x566A280", Offset = "0x5669280", VA = "0x566A280")]
	public void SerializeLengthAsShort(StreamBuffer dout, int serObject, string type)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeLengthAsShort): 7 lines keep C-only constructs
		int iVar1;
		Byte[] buffer;
		object arg1;
		String pSVar2;
		Il2CppClass klass;
		NotSupportedException __this_00;
		MethodInfo lastManagedFrame;
		bool local_41;
		Byte[] local_40;
		int[] local_38 = new int[2];
		bool local_30;
		Byte[]* local_28;

		if (0x7fff < (uint)serObject) {
			local_38[0] = serObject;
			arg1 = (object)local_38;
			pSVar2 = il2cpp_codegen_get_runtime_metadata(&"Exceeding 32767 (short.MaxValue) entries are not supported. Failed writing {0}. Length: {1}");
			pSVar2 = String.Format(pSVar2, (object)type, arg1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
			__this_00 = new NotSupportedException(pSVar2);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeLengthAsShort);
			throw (object)__this_00;
		}
		local_40 = this.memShort;
		local_41 = false;
		local_38[0] = 0;
		local_38[1] = 0;
		local_30 = &local_41;
		local_28 = &local_40;
		Monitor.Enter(ref local_40.obj, local_30);
		buffer = this.memShort;
		if (buffer == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)buffer.Length;
		if (iVar1 == 0) {
			throw new IndexOutOfRangeException();
		}
		buffer[0] = (uint8_t)((uint)serObject >> 8);
		if (iVar1 == 1) {
			throw new IndexOutOfRangeException();
		}
		buffer[1] = (uint8_t)serObject;
		if (dout == null) {
			throw new NullReferenceException();
		}
		dout.Write(buffer, 0, 2);
		if (local_41 != false) {
			Monitor.Exit(ref local_40.obj);
		}
		return;
	}

	[Token(Token = "0x6000215")]
	[Address(RVA = "0x566C2F0", Offset = "0x566B2F0", VA = "0x566C2F0")]
	private void SerializeInteger(StreamBuffer dout, int serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeInteger): 4 lines keep C-only constructs
		uint uVar1;
		Byte[] buffer;
		undefined7 in_register_00000009;
		bool local_39;
		Byte[] local_38;
		bool local_28;
		Byte[]* local_20;

		if ((int)CONCAT71(in_register_00000009, setType) != 0) {
			if (dout == null) {
				throw new NullReferenceException();
			}
			dout.WriteByte(0x69);
		}
		local_38 = this.memInteger;
		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		buffer = this.memInteger;
		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar1 = (uint)buffer.Length;
		if (uVar1 == 0) {
			throw new IndexOutOfRangeException();
		}
		buffer[0] = (uint8_t)((uint)serObject >> 0x18);
		if (uVar1 == 1) {
			throw new IndexOutOfRangeException();
		}
		buffer[1] = (uint8_t)((uint)serObject >> 0x10);
		if (uVar1 < 3) {
			throw new IndexOutOfRangeException();
		}
		buffer[2] = (uint8_t)((uint)serObject >> 8);
		if (uVar1 == 3) {
			throw new IndexOutOfRangeException();
		}
		buffer[3] = (uint8_t)serObject;
		if (dout == null) {
			throw new NullReferenceException();
		}
		dout.Write(buffer, 0, 4);
		if (local_39 != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return;
	}

	[Token(Token = "0x6000216")]
	[Address(RVA = "0x566C430", Offset = "0x566B430", VA = "0x566C430")]
	private void SerializeLong(StreamBuffer dout, long serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeLong): 13 lines keep C-only constructs
		byte uVar1;
		byte uVar2;
		byte uVar3;
		byte uVar4;
		uint uVar5;
		uint uVar6;
		Int64[] src;
		Byte[] buffer;
		short sVar7;
		short sVar8;
		short sVar9;
		short sVar10;
		undefined7 in_register_00000009;
		byte[] auVar11 = new byte[16];
		bool local_39;
		Int64[] local_38;
		bool local_28;
		Int64[]* local_20;

		if ((int)CONCAT71(in_register_00000009, setType) != 0) {
			if (dout == null) {
				throw new NullReferenceException();
			}
			dout.WriteByte(0x6c);
		}
		local_38 = this.memLongBlock;
		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		src = this.memLongBlock;
		if (src == null) {
			throw new NullReferenceException();
		}
		if ((int)src.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		src[0] = serObject;
		Buffer.BlockCopy((Array)src, 0, (Array)this.memLongBlockBytes, 0, 8);
		buffer = this.memLongBlockBytes;
		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar5 = (uint)buffer.Length;
		if (uVar5 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 < 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 < 8) {
			throw new IndexOutOfRangeException();
		}
		uVar1 = buffer[0];
		uVar2 = buffer[1];
		uVar3 = buffer[2];
		uVar4 = buffer[3];
		uVar6 = *(uint)(buffer.m_Items + 4);
		auVar11._8_8_ = 0;
		auVar11._0_8_ =(ulong)CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28), CONCAT14((char)((uint)uVar6 >> 0x10), uVar6)) >> 0x20), uVar6) >> 0x18 ), CONCAT12((char)((uint)uVar6 >> 8), (short)uVar6)) >> 0x10), (short)uVar6) & 0xffffffff00ff00ff;
		auVar11 = pshuflw(auVar11, auVar11, 0x1b);
		sVar7 = auVar11._0_2_;
		sVar8 = auVar11._2_2_;
		sVar9 = auVar11._4_2_;
		sVar10 = auVar11._6_2_;
		*(uint)buffer.m_Items = CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar11[6] - (0xff < sVar10), CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar11[4] - (0xff < sVar9), CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar11[2] - (0xff < sVar8), (0 < sVar7) * (sVar7 < 0x100) * auVar11[0] - (0xff < sVar7))));
		buffer[4] = uVar4;
		buffer[5] = uVar3;
		buffer[6] = uVar2;
		buffer[7] = uVar1;
		if (dout == null) {
			throw new NullReferenceException();
		}
		dout.Write(buffer, 0, 8);
		if (local_39 != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return;
	}

	[Token(Token = "0x6000217")]
	[Address(RVA = "0x566C600", Offset = "0x566B600", VA = "0x566C600")]
	private void SerializeFloat(StreamBuffer dout, float serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeFloat): 2 lines keep C-only constructs
		byte uVar1;
		byte uVar2;
		uint uVar3;
		Single[] src;
		Byte[] pSVar5;
		bool local_3d;
		float local_3c;
		Byte[] local_38;
		bool local_28;
		Byte[]* local_20;

		local_3c = serObject;
		if (setType) {
			if (dout == null) {
				throw new NullReferenceException();
			}
			dout.WriteByte(0x66);
		}
		local_38 = Protocol16.memFloatBlockBytes;
		local_3d = false;
		local_28 = &local_3d;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		src = Protocol16.memFloatBlock;
		if (src == null) {
			throw new NullReferenceException();
		}
		if ((int)src.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		src[0] = local_3c;
		Buffer.BlockCopy((Array)src, 0, (Array)Protocol16.memFloatBlockBytes, 0, 4);
		pSVar5 = Protocol16.memFloatBlockBytes;
		if (pSVar5 == null) {
			throw new NullReferenceException();
		}
		uVar3 = (uint)pSVar5.Length;
		if (uVar3 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (uVar3 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (uVar3 < 4) {
			throw new IndexOutOfRangeException();
		}
		uVar1 = pSVar5[0];
		uVar2 = pSVar5[1];
		pSVar5[0] = pSVar5[3];
		pSVar5 = Protocol16.memFloatBlockBytes;
		if (pSVar5 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar5.Length < 3) {
			throw new IndexOutOfRangeException();
		}
		pSVar5[1] = pSVar5[2];
		pSVar5 = Protocol16.memFloatBlockBytes;
		if (pSVar5 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar5.Length < 3) {
			throw new IndexOutOfRangeException();
		}
		pSVar5[2] = uVar2;
		pSVar5 = Protocol16.memFloatBlockBytes;
		if (pSVar5 == null) {
			throw new NullReferenceException();
		}
		if ((pSVar5.Length & 0xfffffffc) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar5[3] = uVar1;
		if (dout == null) {
			throw new NullReferenceException();
		}
		dout.Write(Protocol16.memFloatBlockBytes, 0, 4);
		if (local_3d != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return;
	}

	[Token(Token = "0x6000218")]
	[Address(RVA = "0x566C8C0", Offset = "0x566B8C0", VA = "0x566C8C0")]
	private void SerializeDouble(StreamBuffer dout, double serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeDouble): 13 lines keep C-only constructs
		byte uVar1;
		byte uVar2;
		byte uVar3;
		byte uVar4;
		uint uVar5;
		uint uVar6;
		Double[] src;
		Byte[] buffer;
		short sVar7;
		short sVar8;
		short sVar9;
		short sVar10;
		undefined7 in_register_00000011;
		byte[] auVar11 = new byte[16];
		bool local_39;
		Byte[] local_38;
		double local_30;
		bool local_20;
		Byte[]* local_18;

		local_30 = serObject;
		if ((int)CONCAT71(in_register_00000011, setType) != 0) {
			if (dout == null) {
				throw new NullReferenceException();
			}
			dout.WriteByte(100);
		}
		local_38 = this.memDoubleBlockBytes;
		local_39 = false;
		local_20 = &local_39;
		local_18 = &local_38;
		Monitor.Enter(ref local_38.obj, local_20);
		src = this.memDoubleBlock;
		if (src == null) {
			throw new NullReferenceException();
		}
		if ((int)src.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		src[0] = local_30;
		Buffer.BlockCopy((Array)src, 0, (Array)this.memDoubleBlockBytes, 0, 8);
		buffer = this.memDoubleBlockBytes;
		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar5 = (uint)buffer.Length;
		if (uVar5 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 < 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 < 8) {
			throw new IndexOutOfRangeException();
		}
		uVar1 = buffer[0];
		uVar2 = buffer[1];
		uVar3 = buffer[2];
		uVar4 = buffer[3];
		uVar6 = *(uint)(buffer.m_Items + 4);
		auVar11._8_8_ = 0;
		auVar11._0_8_ =(ulong)CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28), CONCAT14((char)((uint)uVar6 >> 0x10), uVar6)) >> 0x20), uVar6) >> 0x18 ), CONCAT12((char)((uint)uVar6 >> 8), (short)uVar6)) >> 0x10), (short)uVar6) & 0xffffffff00ff00ff;
		auVar11 = pshuflw(auVar11, auVar11, 0x1b);
		sVar7 = auVar11._0_2_;
		sVar8 = auVar11._2_2_;
		sVar9 = auVar11._4_2_;
		sVar10 = auVar11._6_2_;
		*(uint)buffer.m_Items = CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar11[6] - (0xff < sVar10), CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar11[4] - (0xff < sVar9), CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar11[2] - (0xff < sVar8), (0 < sVar7) * (sVar7 < 0x100) * auVar11[0] - (0xff < sVar7))));
		buffer[4] = uVar4;
		buffer[5] = uVar3;
		buffer[6] = uVar2;
		buffer[7] = uVar1;
		if (dout == null) {
			throw new NullReferenceException();
		}
		dout.Write(buffer, 0, 8);
		if (local_39 != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return;
	}

	[Token(Token = "0x6000219")]
	[Address(RVA = "0x566D920", Offset = "0x566C920", VA = "0x566D920", Slot = "8")]
	public override void SerializeString(StreamBuffer stream, string value, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeString): 5 lines keep C-only constructs
		int serObject;
		Encoding pSVar1;
		Byte[] pSVar2;
		String pSVar3;
		String str0;
		Il2CppClass klass;
		NotSupportedException __this_00;
		MethodInfo lastManagedFrame;
		int iStack_28;
		int iStack_24;

		if (setType) {
			if (stream == null) goto label_0576da21;
			stream.WriteByte(0x73);
		}
		pSVar1 = Encoding.UTF8;
		if (pSVar1 != null) {
			serObject = pSVar1.GetByteCount(value);
			iStack_24 = serObject;
			if (0x7fff < serObject) {
				pSVar3 = iStack_24.ToString();
				str0 = il2cpp_codegen_get_runtime_metadata(&"Strings that exceed a UTF8-encoded byte-length of 32767 (short.MaxValue) are not supported. Yours is: ");
				pSVar3 = String.Concat(str0, pSVar3);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
				__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
				__this_00 = new NotSupportedException(pSVar3);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeString) ;
				throw (object)__this_00;
			}
			this.SerializeLengthAsShort(stream, serObject, "String");
			iStack_28 = 0;
			if (stream != null) {
				pSVar2 = stream.GetBufferAndAdvance(serObject, ref iStack_28);
				pSVar1 = Encoding.UTF8;
				if ((value != null) && (pSVar1 != null)) {
					pSVar1.GetBytes(value, 0, value._stringLength, pSVar2, iStack_28);
					return;
				}
			}
		}
	label_0576da21: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021A")]
	[Address(RVA = "0x566D0E0", Offset = "0x566C0E0", VA = "0x566D0E0")]
	private void SerializeArray(StreamBuffer dout, Array serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeArray): 25 lines keep C-only constructs
		Dictionary<object, object> __this_00;
		bool bVar1;
		byte value;
		bool bVar2;
		short sVar3;
		int iVar4;
		int iVar5;
		Protocol16 __this_01;
		Type type;
		object pIVar6;
		String pSVar7;
		Byte[] buffer;
		Il2CppClass pIVar8;
		String[] values;
		Exception __this_02;
		MethodInfo lastManagedFrame;
		String str1;
		int iVar9;
		byte[] auVar10 = new byte[16];
		byte uStack_5d;
		bool bStack_5c;
		bool bStack_5b;
		short iStack_5a;
		Protocol16 pEStack_58;
		object pIStack_50;
		int iStack_44;
		Array pSStack_40;
		long iStack_38;

		pEStack_58 = this;
		bStack_5b = false;
		bStack_5c = false;
		pIStack_50 = null;
		uStack_5d = 0;
		iStack_5a = 0;
		iStack_38 = 0;
		iStack_44 = 0;
		if (setType) {
			if (dout == null) goto label_0576d568;
			dout.WriteByte(0x79);
		}
		if (serObject != null) {
			iVar4 = serObject.Length;
			pEStack_58.SerializeLengthAsShort(dout, iVar4, "Array");
			__this_01 = (Protocol16)serObject.GetType();
			if (__this_01 != null) {
				auVar10 = __this_01.unknown();
				type = auVar10._0_8_;
				value = __this_01.GetCodeOfType(type);
				pSStack_40 = serObject;
				if (value == 0) {
					__this_00 = (Dictionary<object, object>)Protocol.TypeDict;
					if (__this_00 != null) {
						bVar2 = __this_00.TryGetValue((object)type, ref pIStack_50);
						if (!bVar2) {
							pSVar7 = il2cpp_codegen_get_runtime_metadata(&"cannot serialize array of type ");
							if (type == null) {
								str1 = null;
							}
							else {
								str1 = type.ToString();
							}
							pSVar7 = String.Concat(pSVar7, str1);
							pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
							__this_02 = (Exception)il2cpp_codegen_object_new(pIVar8);
							__this_02 = new NotSupportedException(pSVar7);
	label_0576d67d: ;
							lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeArray);
							throw (object)__this_02;
						}
						if ((dout != null) &&(dout.WriteByte(99), pIStack_50 != null)) {
							iVar9 = 0;
							dout.WriteByte(*(byte)&pIStack_50[1].klass);
							iVar4 = serObject.Length;
							if (iVar4 < 1) {
								return;
							}
							while (true) {
								pIVar6 = serObject.GetValue(iVar9);
								if (!(pIStack_50 != null)) break;
								if (pIStack_50[3].klass == null) {
									pIVar8 = pIStack_50[2].klass;
									if (((pIVar8 == null) ||(buffer = (Byte[])(*(code)(pIVar8._1).namespaze)((pIVar8._1).element_class,pIVar6, *(ulong)&(pIVar8._1).byval_arg.bits), buffer == null)) || (pIStack_50 == null)) break;
									uStack_5d = *(byte)&pIStack_50[1].klass;
									pSVar7 = uStack_5d.ToString();
									pSVar7 = String.Concat("Custom Type ", pSVar7);
									pEStack_58.SerializeLengthAsShort(dout, (int32_t)buffer.Length, pSVar7);
									dout.Write(buffer, 0, (int32_t)buffer.Length);
								}
								else {
									iVar4 = dout.Position;
									iVar5 = dout.Position;
									dout.Position = iVar5 + 2;
									if ((pIStack_50 == null) ||(pIVar8 = pIStack_50[3].klass, pIVar8 == null)) break;
									sVar3 = (*(code)(pIVar8._1).namespaze)((pIVar8._1).element_class,dout,pIVar6, *(ulong)&(pIVar8._1).byval_arg.bits);
									iStack_5a = sVar3;
									iVar5 = dout.Position;
									iStack_38 = (int64_t)iVar5;
									dout.Position = iVar4;
									if (pIStack_50 == null) break;
									uStack_5d = *(byte)&pIStack_50[1].klass;
									pSVar7 = uStack_5d.ToString();
									pSVar7 = String.Concat("Custom Type ", pSVar7);
									pEStack_58.SerializeLengthAsShort(dout, (int)sVar3, pSVar7);
									iVar4 = dout.Position;
									dout.Position = sVar3 + iVar4;
									iVar4 = dout.Position;
									serObject = pSStack_40;
									if (iVar5 != iVar4) {
										pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(string[]));
										values = (String[])new pIVar8[6];
										pIVar6 = il2cpp_codegen_get_runtime_metadata(&"Serialization failed. Stream position corrupted. Should be ");
										il2cpp_codegen_array_set_ref((Array)values, 0, pIVar6);
										pSVar7 = iStack_38.ToString();
										il2cpp_codegen_array_set_ref((Array)values, 1, (object)pSVar7);
										pIVar6 = il2cpp_codegen_get_runtime_metadata(&" is now: ");
										il2cpp_codegen_array_set_ref((Array)values, 2, pIVar6);
										iStack_44 = dout.Position;
										pSVar7 = iStack_44.ToString();
										il2cpp_codegen_array_set_ref((Array)values, 3, (object)pSVar7);
										pIVar6 = il2cpp_codegen_get_runtime_metadata(&" serializedLength: ");
										il2cpp_codegen_array_set_ref((Array)values, 4, pIVar6);
										pSVar7 = iStack_5a.ToString();
										il2cpp_codegen_array_set_ref((Array)values, 5, (object)pSVar7);
										pSVar7 = String.Concat(values);
										pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
										__this_02 = (Exception)il2cpp_codegen_object_new(pIVar8);
										__this_02 = new Exception(pSVar7);
										goto label_0576d67d;
									}
								}
								iVar9 = iVar9 + 1;
								iVar4 = serObject.Length;
								if (iVar4 <= iVar9) {
									return;
								}
							}
						}
					}
				}
				else if (dout != null) {
					dout.WriteByte(value);
					if (value == 0x44) {
						pEStack_58.SerializeDictionaryHeader(dout, (object)serObject, ref bStack_5b, ref bStack_5c);
						iVar9 = 0;
						iVar4 = serObject.Length;
						bVar1 = bStack_5b;
						bVar2 = bStack_5c;
						if (0 < iVar4) {
							do {
								pIVar6 = pSStack_40.GetValue(iVar9);
								pEStack_58.SerializeDictionaryElements(dout, pIVar6, bVar1 != false, bVar2 != false);
								iVar9 = iVar9 + 1;
								iVar4 = pSStack_40.Length;
							} while (iVar9 < iVar4);
						}
					}
					else {
						iVar9 = 0;
						iVar4 = serObject.Length;
						if (0 < iVar4) {
							do {
								pIVar6 = serObject.GetValue(iVar9);
								pEStack_58.Serialize(dout, pIVar6, false);
								iVar9 = iVar9 + 1;
								iVar4 = serObject.Length;
							} while (iVar9 < iVar4);
						}
					}
					return;
				}
			}
		}
	label_0576d568: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021B")]
	[Address(RVA = "0x566CCB0", Offset = "0x566BCB0", VA = "0x566CCB0")]
	private void SerializeByteArray(StreamBuffer dout, byte[] serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeByteArray): 2 lines keep C-only constructs
		undefined7 in_register_00000009;

		if ((int)CONCAT71(in_register_00000009, setType) != 0) {
			if (dout == null) goto label_0576cd0a;
			dout.WriteByte(0x78);
		}
		if (serObject != null) {
			this.SerializeInteger(dout, (int32_t)serObject.Length, false);
			if (dout != null) {
				dout.Write(serObject, 0, (int32_t)serObject.Length);
				return;
			}
		}
	label_0576cd0a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021C")]
	[Address(RVA = "0x566D780", Offset = "0x566C780", VA = "0x566D780")]
	private void SerializeByteArraySegment(StreamBuffer dout, byte[] serObject, int offset, int count, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeByteArraySegment): 4 lines keep C-only constructs
		uint in_register_00000084;
		MethodInfo method_00;
		undefined3 in_register_00000089;

		method_00 = (MethodInfo)CONCAT44(in_register_00000084, count);
		if (CONCAT31(in_register_00000089, setType) == 0) {
			this.SerializeInteger(dout, count, false);
			if (dout == null) goto label_0576d7f3;
		}
		else {
			if (dout == null) {
	label_0576d7f3: ;
				throw new NullReferenceException();
			}
			dout.WriteByte(0x78);
			this.SerializeInteger(dout, count, false);
		}
		dout.Write(serObject, offset, count);
		return;
	}

	[Token(Token = "0x600021D")]
	[Address(RVA = "0x566CF50", Offset = "0x566BF50", VA = "0x566CF50")]
	private void SerializeIntArrayOptimized(StreamBuffer inWriter, int[] serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeIntArrayOptimized): clean
		Byte[] buffer;
		ulong uVar1;
		uint uVar2;
		long lVar3;
		ulong uVar4;

		if (setType) {
			if (inWriter == null) goto label_0576d0d6;
			inWriter.WriteByte(0x79);
		}
		if ((serObject != null) &&(this.SerializeLengthAsShort(inWriter, (int32_t)serObject.Length, "int[]"), inWriter != null)) {
			inWriter.WriteByte(0x69);
			buffer = (Byte[])new byte[(int)serObject.Length << 2];
			if ((int)serObject.Length < 1) {
				if (buffer != null) goto label_0576d0b4;
			}
			else if (buffer != null) {
				uVar4 = serObject.Length & 0xffffffff;
				lVar3 = 0;
				uVar1 = 0;
				do {
					if (((((uVar4 <= uVar1) || (uVar2 = (uint)lVar3, (uint)buffer.Length <= uVar2)) ||(buffer[(int)uVar2] = *(byte)((long)serObject.m_Items + lVar3 + 3),(uint)serObject.Length <= uVar1)) ||(((uint)buffer.Length <= uVar2 + 1 ||(buffer[(int)(uVar2 + 1)] = *(byte)((long)serObject.m_Items + lVar3 + 2),(uint)serObject.Length <= uVar1)))) ||(((uint)buffer.Length <= uVar2 + 2 ||((buffer[(int)(uVar2 + 2)] = *(byte)((long)serObject.m_Items + lVar3 + 1),(uint)serObject.Length <= uVar1 || ((uint)buffer.Length <= uVar2 + 3)))))) {
						throw new IndexOutOfRangeException();
					}
					buffer[(int)(uVar2 + 3)] = *(byte)((long)serObject.m_Items + lVar3);
					uVar1 = uVar1 + 1;
					uVar2 = (uint)serObject.Length;
					uVar4 = (ulong)uVar2;
					lVar3 = lVar3 + 4;
				} while ((long)uVar1 < (long)(int)uVar2);
	label_0576d0b4: ;
				inWriter.Write(buffer, 0, (int32_t)buffer.Length);
				return;
			}
		}
	label_0576d0d6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021E")]
	[Address(RVA = "0x566E240", Offset = "0x566D240", VA = "0x566E240")]
	private void SerializeStringArray(StreamBuffer dout, string[] serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeStringArray): clean
		uint uVar1;
		ulong uVar2;
		ulong uVar3;

		if (setType) {
			if (dout == null) goto label_0576e2f2;
			dout.WriteByte(0x61);
		}
		if (serObject != null) {
			this.SerializeLengthAsShort(dout, (int32_t)serObject.Length, "string[]");
			if (0 < (int)serObject.Length) {
				uVar2 = serObject.Length & 0xffffffff;
				uVar3 = 0;
				do {
					if (uVar2 <= uVar3) {
						throw new IndexOutOfRangeException();
					}
					this.SerializeString(dout, serObject[uVar3], false);
					uVar3 = uVar3 + 1;
					uVar1 = (uint)serObject.Length;
					uVar2 = (ulong)uVar1;
				} while ((long)uVar3 < (long)(int)uVar1);
			}
			return;
		}
	label_0576e2f2: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021F")]
	[Address(RVA = "0x566CD10", Offset = "0x566BD10", VA = "0x566CD10")]
	private void SerializeObjectArray(StreamBuffer dout, IList objects, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeObjectArray): clean
		int iVar3;
		int iVar4;
		object pIVar6;

		if (setType) {
			if (dout == null) goto label_0576cf47;
			dout.WriteByte(0x7a);
		}
		if (objects != null) {
			iVar3 = objects.get_Item();
			this.SerializeLengthAsShort(dout, iVar3, "object[]") ;
			iVar3 = 0;
			do {
				iVar4 = objects.get_Item();
				if (iVar4 <= iVar3) {
					return;
				}
				pIVar6 = objects.get_Item(iVar3);
				this.Serialize(dout, pIVar6, true);
				iVar3 = iVar3 + 1;
			} while(true);
		}
	label_0576cf47: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000220")]
	[Address(RVA = "0x566CA90", Offset = "0x566BA90", VA = "0x566CA90")]
	private void SerializeHashTable(StreamBuffer dout, Hashtable serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeHashTable): 3 lines keep C-only constructs
		bool bVar1;
		int serObject_00;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_00;
		object pIVar2;
		System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_58;
		byte local_38;

		local_58._dictionary = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._currentKey = null;
		if (setType) {
			if (dout == null) goto label_0576cc41;
			dout.WriteByte(0x68);
		}
		if (serObject != null) {
			serObject_00 = serObject.Count;
			this.SerializeLengthAsShort(dout, serObject_00, "Hashtable");
			__this_00 = serObject.Keys;
			if (__this_00 != null) {
				local_58 = __this_00.GetEnumerator();
				local_38 = (byte)&local_58;
				while(true) {
					bVar1 = local_58.MoveNext();
					pIVar2 = local_58._currentKey;
					if (!bVar1) break;
					this.Serialize(dout, local_58._currentKey, true);
					pIVar2 = serObject.get_Item(pIVar2);
					this.Serialize(dout, pIVar2, true);
				}
				local_58.Dispose();
				return;
			}
		}
	label_0576cc41: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000221")]
	[Address(RVA = "0x566D700", Offset = "0x566C700", VA = "0x566D700")]
	private void SerializeDictionary(StreamBuffer dout, IDictionary serObject, bool setType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeDictionary): 2 lines keep C-only constructs
		undefined7 in_register_00000009;
		bool local_1a;
		bool local_19;

		local_19 = false;
		local_1a = false;
		if ((int)CONCAT71(in_register_00000009, setType) != 0) {
			if (dout == null) {
				throw new NullReferenceException();
			}
			dout.WriteByte(0x44);
		}
		this.SerializeDictionaryHeader(dout, (object)serObject, ref local_19, ref local_1a);
		this.SerializeDictionaryElements(dout, (object)serObject, local_19, local_1a);
		return;
	}

	[Token(Token = "0x6000222")]
	[Address(RVA = "0x566E300", Offset = "0x566D300", VA = "0x566E300")]
	private void SerializeDictionaryHeader(StreamBuffer writer, Type dictType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeDictionaryHeader): 3 lines keep C-only constructs
		ulong in_RAX;
		ulong uStack_8;

		uStack_8 = in_RAX & 0xffffffffffff;
		this.SerializeDictionaryHeader(writer, (object)dictType, (bool)((long)&uStack_8 + 7), (bool)((long)&uStack_8 + 6));
		return;
	}

	[Token(Token = "0x6000223")]
	[Address(RVA = "0x566DA90", Offset = "0x566CA90", VA = "0x566DA90")]
	private void SerializeDictionaryHeader(StreamBuffer writer, object dict, out bool setKeyType, out bool setValueType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeDictionaryHeader): 8 lines keep C-only constructs
		Protocol16 __this_00;
		bool bVar1;
		byte uVar2;
		Type pSVar3;
		Type[] pSVar4;
		Type right;
		String pSVar5;
		String str1;
		Il2CppClass klass;
		Exception __this_01;
		MethodInfo lastManagedFrame;
		Protocol16 pEVar6;
		RuntimeTypeHandle handle;
		bool local_42;
		bool local_41;
		Protocol16 local_40;
		Protocol16 local_38;

		if (((dict == null) ||(pSVar3 = dict.GetType(), pSVar3 == null)) ||(pSVar4 = pSVar3.GetGenericArguments(), pSVar4 == null)) {
	label_0576dc58: ;
			throw new NullReferenceException();
		}
		local_40 = (Protocol16)writer;
		local_38 = this;
		if ((int)pSVar4.Length != 0) {
			pSVar3 = pSVar4[0];
			handle.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
			right = Type.GetTypeFromHandle(handle);
			bVar1 = (pSVar3 == right);
			*setKeyType = bVar1;
			if ((pSVar4.Length & 0xfffffffe) == 0) goto label_0576dc88;
			pEVar6 = (Protocol16)pSVar4[1];
			pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)(g_data_075566d8 + 0x20));
			bVar1 = ((Type)pEVar6 == pSVar3);
			__this_00 = local_40;
			*setValueType = bVar1;
			if (*setKeyType == false) {
				if ((int)pSVar4.Length == 0) goto label_0576dc88;
				uVar2 = pEVar6.GetCodeOfType(pSVar4[0]);
				if ((uVar2 == 0x44) || (uVar2 == 0)) {
					if ((int)pSVar4.Length == 0) goto label_0576dc88;
					pSVar3 = pSVar4[0];
					pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with key type: ");
					goto joined_r0x0576dc79;
				}
				if (__this_00 == null) goto label_0576dc58;
			}
			else {
				if (local_40 == null) goto label_0576dc58;
				uVar2 = 0;
			}
			pEVar6 = __this_00;
			__this_00.WriteByte(uVar2);
			if (*setValueType != false) {
				__this_00.WriteByte(0);
				return;
			}
			if ((pSVar4.Length & 0xfffffffe) != 0) {
				uVar2 = pEVar6.GetCodeOfType(pSVar4[1]);
				if (uVar2 != 0) {
					__this_00.WriteByte(uVar2);
					if (uVar2 == 0x44) {
						if ((pSVar4.Length & 0xfffffffe) == 0) goto label_0576dc88;
						local_41 = false;
						local_42 = false;
						local_38.SerializeDictionaryHeader((StreamBuffer)__this_00, (object)pSVar4[1], ref local_41, ref local_42);
					}
					return;
				}
				if ((pSVar4.Length & 0xfffffffe) != 0) {
					pSVar3 = pSVar4[1];
					pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with value type: ");
	joined_r0x0576dc79: ;
					if (pSVar3 == null) {
						str1 = null;
					}
					else {
						str1 = pSVar3.ToString();
					}
					pSVar5 = String.Concat(pSVar5, str1);
					klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
					__this_01 = (Exception)il2cpp_codegen_object_new(klass);
					__this_01 = new Exception(pSVar5);
					lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeDictionaryHeader);
					throw (object)__this_01;
				}
			}
		}
	label_0576dc88: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000224")]
	[Address(RVA = "0x566DD10", Offset = "0x566CD10", VA = "0x566DD10")]
	private void SerializeDictionaryElements(StreamBuffer writer, object dict, bool setKeyType, bool setValueType)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$SerializeDictionaryElements): 28 lines keep C-only constructs
		Il2CppRuntimeInterfaceOffsetPair pIVar1;
		byte bVar2;
		bool bVar4;
		int serObject;
		object pIVar5;
		VirtualInvokeData pVVar6;
		ulong puVar7;
		Il2CppClass pIVar8;
		Exception pSVar9;
		String pSVar10;
		MethodInfo pMVar11;
		undefined7 in_register_00000009;
		ulong uVar12;
		long lVar13;
		undefined7 in_register_00000081;
		byte bVar14;
		object local_60;
		uint local_58;
		uint local_54;
		object local_50;
		object* local_40;
		object* local_38;

		pMVar11 = (MethodInfo)CONCAT71(in_register_00000081, setValueType);
		local_58 = SUB84(pMVar11, 0);
		local_54 = (undefined4)CONCAT71(in_register_00000009, setKeyType);
		local_60 = null;
		local_50 = null;
		if (dict == null) {
			throw new NullReferenceException();
		}
		pIVar5 = (dict as IDictionary);
		if (pIVar5 == null) {
			throw new InvalidCastException();
		}
		pIVar8 = pIVar5.klass;
		uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
		serObject = pIVar5.Dispose();
		this.SerializeLengthAsShort(writer, serObject, "Dictionary elements");
		pIVar8 = pIVar5.klass;
		uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
		local_60 = (object)pIVar5.Dispose();
		local_40 = &local_60;
		local_38 = &local_50;
		bVar14 = (byte)local_58;
		bVar2 = (byte)local_54;
		do {
			pIVar5 = local_60;
			if (local_60 == null) {
				throw new NullReferenceException();
			}
			pIVar8 = local_60.klass;
			uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
			bVar4 = pIVar5.Dispose();
			pIVar5 = local_60;
			if (!bVar4) {
				pIVar5 = (local_60 as IDisposable);
				if (pIVar5 == null) {
					return;
				}
				pIVar8 = pIVar5.klass;
				uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
				local_50 = pIVar5;
				if (uVar12 == 0) goto label_0576e0ef;
				pIVar1 = (pIVar8._1).interfaceOffsets;
				lVar13 = 0;
				break;
			}
			if (local_60 == null) {
				throw new NullReferenceException();
			}
			pIVar8 = local_60.klass;
			uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
			pIVar5 = pIVar5.Dispose();
			if (pIVar5 == null) {
				throw new NullReferenceException();
			}
			if ((pIVar5.klass._1).element_class != (typeof(DictionaryEntry)._1).element_class) {
				throw new InvalidCastException();
			}
			puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
			pIVar5 = (object)puVar7[1];
			if (((bVar14 ^ 1) & pIVar5 == null) != 0) {
				pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				pSVar9 = (Exception)il2cpp_codegen_object_new(pIVar8);
				pSVar10 = il2cpp_codegen_get_runtime_metadata(&"Can't serialize null in Dictionary with specific value-type.");
				pSVar9 = new Exception(pSVar10);
				pMVar11 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeDictionaryElements);
				throw (object)pSVar9;
			}
			if (((object)*puVar7 == null & (bVar2 ^ 1)) == 1) {
				pIVar8 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
				pSVar9 = (Exception)il2cpp_codegen_object_new(pIVar8);
				pSVar10 = il2cpp_codegen_get_runtime_metadata(&"Can't serialize null in Dictionary with specific key-type.");
				pSVar9 = new Exception(pSVar10);
				pMVar11 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeDictionaryElements);
				throw (object)pSVar9;
			}
			this.Serialize(writer, (object)*puVar7, local_54._0_1_);
			this.Serialize(writer, pIVar5, local_58._0_1_);
		} while(true);
		while (true) {
			lVar13 = lVar13 + 0x10;
			if (!(uVar12 * 0x10 != lVar13)) break;
			if (*(IDisposable*)((long)&pIVar1.interfaceType + lVar13) == typeof(IDisposable)) {
				pVVar6 = pIVar8.vtable + *(int)((long)&pIVar1.offset + lVar13);
				goto label_0576e10d;
			}
		}
	label_0576e0ef: ;
	label_0576e10d: ;
		pIVar5.Dispose();
		return;
	}

	[Token(Token = "0x6000225")]
	[Address(RVA = "0x566E320", Offset = "0x566D320", VA = "0x566E320", Slot = "13")]
	public override object Deserialize(StreamBuffer din, byte type, DeserializationFlags flags = DeserializationFlags.None)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$Deserialize): 35 lines keep C-only constructs
		byte uVar1;
		short iVar2;
		int iVar3;
		Il2CppClass pIVar4;
		String[] pSVar5;
		object pIVar6;
		String pSVar7;
		Byte[] pSVar8;
		Exception __this_00;
		MethodInfo pMVar9;
		Int32[] pSVar10;
		OperationResponse pEVar11;
		EventData pEVar12;
		Hashtable pEVar13;
		Object[] pSVar14;
		uint in_register_0000000c;
		_func_2978 vtableDispatch;
		float fVar15;
		double local_28;
		byte local_19;

		pMVar9 = (MethodInfo)CONCAT44(in_register_0000000c, flags);
		local_19 = type;
		if (type < 0x2b) {
			if (type == 0) {
				return null;
			}
			if (type == 0x2a) {
				return null;
			}
	switchD_0576e50d_caseD_45: ;
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(string[]));
			pSVar5 = (String[])new pIVar4[8];
			pIVar6 = il2cpp_codegen_get_runtime_metadata(&"Deserialize(): ");
			il2cpp_codegen_array_set_ref((Array)pSVar5, 0, pIVar6);
			pSVar7 = local_19.ToString();
			il2cpp_codegen_array_set_ref((Array)pSVar5, 1, (object)pSVar7);
			pIVar6 = il2cpp_codegen_get_runtime_metadata(&" pos: ");
			il2cpp_codegen_array_set_ref((Array)pSVar5, 2, pIVar6);
			local_28._0_4_ = din.Position;
			pSVar7 = local_28.ToString();
			il2cpp_codegen_array_set_ref((Array)pSVar5, 3, (object)pSVar7);
			pIVar6 = il2cpp_codegen_get_runtime_metadata(&" bytes: ");
			il2cpp_codegen_array_set_ref((Array)pSVar5, 4, pIVar6);
			iVar3 = din.Length;
			local_28 = (double)CONCAT44(local_28._4_4_, iVar3);
			pSVar7 = local_28.ToString();
			il2cpp_codegen_array_set_ref((Array)pSVar5, 5, (object)pSVar7);
			pIVar6 = il2cpp_codegen_get_runtime_metadata(&". ");
			il2cpp_codegen_array_set_ref((Array)pSVar5, 6, pIVar6);
			pSVar8 = din.GetBuffer();
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(SupportClass));
			pSVar7 = SupportClass.ByteArrayToString(pSVar8, -1);
			il2cpp_codegen_array_set_ref((Array)pSVar5, 7, (object)pSVar7);
			pSVar7 = String.Concat(pSVar5);
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(pIVar4);
			__this_00 = new Exception(pSVar7);
			pMVar9 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_Deserialize);
			throw (object)__this_00;
		}
		switch(type) {
		case 0x44:
			pIVar6 = (object)this.DeserializeDictionary(din);
			return pIVar6;
		default: ;
			goto switchD_0576e50d_caseD_45;
		case 0x61:
			pSVar5 = this.DeserializeStringArray(din);
			return &pSVar5.obj;
		case 0x62:
			uVar1 = this.DeserializeByte(din);
			local_28 = (double)CONCAT71(local_28._1_7_, uVar1);
			pIVar4 = g_data_075566e0;
			break;
		case 99:
			if (din != null) {
				uVar1 = din.ReadByte();
				pIVar6 = this.DeserializeCustom(din, uVar1, (int32_t)pMVar9);
				return pIVar6;
			}
	label_0576e74b: ;
			throw new NullReferenceException();
		case 100:
			local_28 = this.DeserializeDouble(din);
			pIVar4 = g_data_07556748;
			break;
		case 0x65:
			pEVar12 = this.DeserializeEventData(din, null, 0);
			return (object)pEVar12;
		case 0x66:
			fVar15 = this.DeserializeFloat(din);
			local_28 = (double)CONCAT44(local_28._4_4_, fVar15);
			pIVar4 = g_data_07556740;
			break;
		case 0x68:
			pEVar13 = this.DeserializeHashTable(din);
			return (object)pEVar13;
		case 0x69:
			iVar3 = this.DeserializeInteger(din);
			local_28 = (double)CONCAT44(local_28._4_4_, iVar3);
			pIVar4 = g_data_07556710;
			break;
		case 0x6b:
			iVar2 = this.DeserializeShort(din);
			local_28 = (double)CONCAT62(local_28._2_6_, iVar2);
			pIVar4 = g_data_07556700;
			break;
		case 0x6c:
			local_28 = (double)this.DeserializeLong(din);
			pIVar4 = g_data_07556730;
			break;
		case 0x6e:
			pSVar10 = this.DeserializeIntArray(din, -1);
			return &pSVar10.obj;
		case 0x6f:
			if (din == null) goto label_0576e74b;
			uVar1 = din.ReadByte();
			local_28 = (double)CONCAT71(local_28._1_7_, uVar1 != 0);
			pIVar4 = g_data_075566f0;
			break;
		case 0x70:
			vtableDispatch = (this.klass.vtable)._18_DeserializeOperationResponse.methodPtr;
			pMVar9 = (this.klass.vtable)._18_DeserializeOperationResponse.method;
			goto label_0576e5f0;
		case 0x71:
			vtableDispatch = (_func_2978)(this.klass.vtable)._17_DeserializeOperationRequest.methodPtr;
			pMVar9 = (this.klass.vtable)._17_DeserializeOperationRequest.method;
	label_0576e5f0: ;
			pEVar11 = (*vtableDispatch)(this,din,flags,pMVar9);
			return (object)pEVar11;
		case 0x73:
			pSVar7 = this.DeserializeString(din);
			return (object)pSVar7;
		case 0x78:
			pSVar8 = this.DeserializeByteArray(din, -1);
			return &pSVar8.obj;
		case 0x79:
			pIVar6 = (object)this.DeserializeArray(din);
			return pIVar6;
		case 0x7a:
			pSVar14 = this.DeserializeObjectArray(din);
			return &pSVar14.obj;
		}
		pIVar6 = (object)local_28;
		return pIVar6;
	}

	[Token(Token = "0x6000226")]
	[Address(RVA = "0x566FE90", Offset = "0x566EE90", VA = "0x566FE90", Slot = "15")]
	public override byte DeserializeByte(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeByte): clean
		byte uVar1;

		if (din == null) {
			throw new NullReferenceException();
		}
		return uVar1;
	}

	[Token(Token = "0x6000227")]
	[Address(RVA = "0x566F1E0", Offset = "0x566E1E0", VA = "0x566F1E0")]
	private bool DeserializeBoolean(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeBoolean): clean
		byte uVar1;

		if (din == null) {
			throw new NullReferenceException();
		}
		uVar1 = din.ReadByte();
		return uVar1 != 0;
	}

	[Token(Token = "0x6000228")]
	[Address(RVA = "0x566FEB0", Offset = "0x566EEB0", VA = "0x566FEB0", Slot = "14")]
	public override short DeserializeShort(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeShort): 2 lines keep C-only constructs
		ushort uVar1;
		int iVar2;
		Byte[] buffer;
		bool bStack_31;
		Byte[] pSStack_30;
		bool pbStack_20;
		Byte[]* ppSStack_18;

		pSStack_30 = this.memShort;
		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppSStack_18 = &pSStack_30;
		Monitor.Enter(ref pSStack_30.obj, pbStack_20);
		if (din == null) {
			throw new NullReferenceException();
		}
		buffer = this.memShort;
		din.Read(buffer, 0, 2);
		if (buffer == null) {
			throw new NullReferenceException();
		}
		iVar2 = (int)buffer.Length;
		if (iVar2 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (iVar2 == 0) {
			throw new IndexOutOfRangeException();
		}
		uVar1 = *(ushort)buffer.m_Items;
		if (bStack_31 != false) {
			Monitor.Exit(ref pSStack_30.obj);
		}
		return uVar1 << 8 | uVar1 >> 8;
	}

	[Token(Token = "0x6000229")]
	[Address(RVA = "0x566E750", Offset = "0x566D750", VA = "0x566E750")]
	private int DeserializeInteger(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeInteger): 2 lines keep C-only constructs
		byte bVar1;
		byte bVar2;
		byte bVar3;
		byte bVar4;
		uint uVar5;
		Byte[] buffer;
		bool local_31;
		Byte[] local_30;
		bool local_20;
		Byte[]* local_18;

		local_30 = this.memInteger;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter(ref local_30.obj, local_20);
		if (din == null) {
			throw new NullReferenceException();
		}
		buffer = this.memInteger;
		din.Read(buffer, 0, 4);
		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar5 = (uint)buffer.Length;
		if (uVar5 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 < 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 3) {
			throw new IndexOutOfRangeException();
		}
		bVar1 = buffer[0];
		bVar2 = buffer[1];
		bVar3 = buffer[2];
		bVar4 = buffer[3];
		if (local_31 != false) {
			Monitor.Exit(ref local_30.obj);
		}
		return (uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar4;
	}

	[Token(Token = "0x600022A")]
	[Address(RVA = "0x566F200", Offset = "0x566E200", VA = "0x566F200")]
	private long DeserializeLong(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeLong): 2 lines keep C-only constructs
		byte bVar1;
		byte bVar2;
		byte bVar3;
		byte bVar4;
		byte bVar5;
		byte bVar6;
		byte bVar7;
		byte bVar8;
		uint uVar9;
		Byte[] buffer;
		bool local_31;
		Byte[] local_30;
		bool local_20;
		Byte[]* local_18;

		local_30 = this.memLong;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter(ref local_30.obj, local_20);
		if (din == null) {
			throw new NullReferenceException();
		}
		buffer = this.memLong;
		din.Read(buffer, 0, 8);
		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar9 = (uint)buffer.Length;
		if (uVar9 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (uVar9 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (uVar9 < 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar9 == 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar9 < 5) {
			throw new IndexOutOfRangeException();
		}
		if (uVar9 == 5) {
			throw new IndexOutOfRangeException();
		}
		if (uVar9 < 7) {
			throw new IndexOutOfRangeException();
		}
		if (uVar9 == 7) {
			throw new IndexOutOfRangeException();
		}
		bVar1 = buffer[0];
		bVar2 = buffer[1];
		bVar3 = buffer[2];
		bVar4 = buffer[3];
		bVar5 = buffer[4];
		bVar6 = buffer[5];
		bVar7 = buffer[6];
		bVar8 = buffer[7];
		if (local_31 != false) {
			Monitor.Exit(ref local_30.obj);
		}
		return (ulong)bVar7 << 8 |(ulong)bVar6 << 0x10 |(ulong)bVar5 << 0x18 |(ulong)bVar4 << 0x20 | (ulong)bVar3 << 0x28 | (ulong)bVar2 << 0x30 | (ulong)bVar1 << 0x38 |(ulong)bVar8;
	}

	[Token(Token = "0x600022B")]
	[Address(RVA = "0x566F3D0", Offset = "0x566E3D0", VA = "0x566F3D0")]
	private float DeserializeFloat(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeFloat): 2 lines keep C-only constructs
		byte puVar1;
		byte uVar2;
		uint uVar3;
		Byte[] buffer;
		bool local_35;
		float local_34;
		Byte[] local_30;
		bool local_20;
		Byte[]* local_18;

		local_30 = this.memFloat;
		local_35 = false;
		local_20 = &local_35;
		local_18 = &local_30;
		Monitor.Enter(ref local_30.obj, local_20);
		if (din == null) {
			throw new NullReferenceException();
		}
		buffer = this.memFloat;
		din.Read(buffer, 0, 4);
		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar3 = (uint)buffer.Length;
		if (uVar3 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (uVar3 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (uVar3 < 4) {
			throw new IndexOutOfRangeException();
		}
		uVar2 = buffer[0];
		buffer[0] = buffer[3];
		puVar1 = buffer.m_Items + 1;
		*(ushort)puVar1 = *(ushort)puVar1 << 8 | *(ushort)puVar1 >> 8;
		buffer[3] = uVar2;
		local_34 = BitConverter.ToSingle(buffer, 0);
		if (local_35 != false) {
			Monitor.Exit(ref local_30.obj);
		}
		return local_34;
	}

	[Token(Token = "0x600022C")]
	[Address(RVA = "0x566F510", Offset = "0x566E510", VA = "0x566F510")]
	private double DeserializeDouble(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeDouble): 11 lines keep C-only constructs
		byte uVar1;
		byte uVar2;
		byte uVar3;
		byte uVar4;
		uint uVar5;
		uint uVar6;
		Byte[] buffer;
		short sVar7;
		short sVar8;
		short sVar9;
		short sVar10;
		byte[] auVar11 = new byte[16];
		bool local_39;
		Byte[] local_38;
		double local_30;
		bool local_20;
		Byte[]* local_18;

		local_38 = this.memDouble;
		local_39 = false;
		local_20 = &local_39;
		local_18 = &local_38;
		Monitor.Enter(ref local_38.obj, local_20);
		if (din == null) {
			throw new NullReferenceException();
		}
		buffer = this.memDouble;
		din.Read(buffer, 0, 8);
		if (buffer == null) {
			throw new NullReferenceException();
		}
		uVar5 = (uint)buffer.Length;
		if (uVar5 == 0) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 1) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 < 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 == 3) {
			throw new IndexOutOfRangeException();
		}
		if (uVar5 < 8) {
			throw new IndexOutOfRangeException();
		}
		uVar1 = buffer[0];
		uVar2 = buffer[1];
		uVar3 = buffer[2];
		uVar4 = buffer[3];
		uVar6 = *(uint)(buffer.m_Items + 4);
		auVar11._8_8_ = 0;
		auVar11._0_8_ =(ulong)CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28), CONCAT14((char)((uint)uVar6 >> 0x10), uVar6)) >> 0x20), uVar6) >> 0x18 ), CONCAT12((char)((uint)uVar6 >> 8), (short)uVar6)) >> 0x10), (short)uVar6) & 0xffffffff00ff00ff;
		auVar11 = pshuflw(auVar11, auVar11, 0x1b);
		sVar7 = auVar11._0_2_;
		sVar8 = auVar11._2_2_;
		sVar9 = auVar11._4_2_;
		sVar10 = auVar11._6_2_;
		*(uint)buffer.m_Items = CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar11[6] - (0xff < sVar10), CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar11[4] - (0xff < sVar9), CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar11[2] - (0xff < sVar8), (0 < sVar7) * (sVar7 < 0x100) * auVar11[0] - (0xff < sVar7))));
		buffer[4] = uVar4;
		buffer[5] = uVar3;
		buffer[6] = uVar2;
		buffer[7] = uVar1;
		local_30 = BitConverter.ToDouble(buffer, 0);
		if (local_39 != false) {
			Monitor.Exit(ref local_38.obj);
		}
		return local_30;
	}

	[Token(Token = "0x600022D")]
	[Address(RVA = "0x566E880", Offset = "0x566D880", VA = "0x566E880")]
	private string DeserializeString(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeString): 5 lines keep C-only constructs
		Byte[] pSVar1;
		Encoding pSVar2;
		String pSVar3;
		String str0;
		Il2CppClass klass;
		NotSupportedException __this_00;
		MethodInfo lastManagedFrame;
		uint length;
		ushort local_1e;
		int local_1c;

		local_1e = this.DeserializeShort(din);
		if (local_1e == 0) {
			return (String)**(ulong*)(g_data_07556758 + 0xb8);
		}
		if ((short)local_1e < 0) {
			pSVar3 = local_1e.ToString();
			str0 = il2cpp_codegen_get_runtime_metadata(&"Received string type with unsupported length: ");
			pSVar3 = String.Concat(str0, pSVar3);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
			__this_00 = new NotSupportedException(pSVar3);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeString) ;
			throw (object)__this_00;
		}
		local_1c = 0;
		if (din != null) {
			length = (uint)local_1e;
			pSVar1 = din.GetBufferAndAdvance(length, ref local_1c) ;
			pSVar2 = Encoding.UTF8;
			if (pSVar2 != null) {
				pSVar3 = pSVar2.GetString(pSVar1, local_1c, length);
				return pSVar3;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600022E")]
	[Address(RVA = "0x566F6A0", Offset = "0x566E6A0", VA = "0x566F6A0")]
	private Array DeserializeArray(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeArray): 11 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		IntPtr pvVar1;
		Il2CppType handle;
		StreamBuffer pEVar2;
		byte uVar3;
		bool bVar4;
		short size;
		ushort uVar5;
		int iVar6;
		uint uVar7;
		Type pSVar8;
		Byte[] pSVar9;
		object pIVar10;
		Int32[] pSVar11;
		Byte[] buffer;
		Array __this_01;
		String pSVar12;
		String pSVar13;
		String str0;
		String str2;
		Il2CppClass pIVar14;
		Exception __this_02;
		MethodInfo pMVar15;
		int iVar16;
		Protocol16 __this_03;
		int index;
		byte local_69;
		StreamBuffer local_68;
		ushort local_5a;
		object local_58;
		Array local_50;
		Byte[] local_48;
		int local_3c;
		Protocol16 local_38;

		local_58 = null;
		size = this.DeserializeShort(din);
		if (din == null) goto label_0576fbc6;
		__this_03 = (Protocol16)din;
		uVar3 = din.ReadByte();
		handle = TypeRef_byte_array;
		local_38 = this;
		switch(uVar3) {
		case 0x44:
			local_48 = null;
			this.DeserializeDictionaryArray(din, size, (Array*)&local_48);
			pSVar9 = local_48;
			break;
		default: ;
			pSVar8 = __this_03.GetTypeOfCode(uVar3);
			pSVar9 = (Byte[])Array.CreateInstance(pSVar8, (int)size);
			if (0 < size) {
				if (pSVar9 == null) {
					this.Deserialize(din, uVar3, 0);
					throw new NullReferenceException();
				}
				iVar16 = 0;
				do {
					pIVar10 = this.Deserialize(din, uVar3, 0);
					pSVar9.SetValue(pIVar10, iVar16);
					iVar16 = (int32_t)(short)((short)iVar16 + 1);
				} while (iVar16 < size);
			}
			break;
		case 0x62:
			if (size == -1) {
				uVar7 = this.DeserializeInteger(din);
			}
			else {
				uVar7 = (uint32_t)size;
			}
			pSVar9 = (Byte[])new byte[uVar7];
			din.Read(pSVar9, 0, uVar7);
			break;
		case 99:
			uVar3 = din.ReadByte();
			local_69 = uVar3;
			__this_00 = (Dictionary<byte, object>)Protocol.CodeDict;
			if (__this_00 != null) {
				bVar4 = __this_00.TryGetValue(uVar3, ref local_58);
				if (bVar4) {
					local_68 = din;
					if (local_58 == null) goto label_0576fbc6;
					local_3c = (int)size;
					index = 0;
					local_50 = Array.CreateInstance(local_58[1].monitor, local_3c);
					if (size < 1) {
						return local_50;
					}
					while(true) {
						uVar5 = this.DeserializeShort(local_68);
						local_5a = uVar5;
						if ((short)uVar5 < 0) break;
						if (local_58 == null) goto label_0576fbc6;
						if (local_58[3].monitor == null) {
							pSVar9 = (Byte[])new byte[(uint)uVar5];
							local_68.Read(pSVar9, 0, (uint)uVar5);
							if (((local_58 == null) || (pvVar1 = local_58[2].monitor, pvVar1 == null)) || (pIVar10 = (object)(**(code*)((long)pvVar1 + 0x18))(*(ulong)((long)pvVar1 + 0x40),pSVar9, *(ulong)((long)pvVar1 + 0x28)), local_50 == null)) goto label_0576fbc6;
						}
						else {
							iVar16 = local_68.Position;
							pEVar2 = local_68;
							if ((local_58 == null) || (pvVar1 = local_58[3].monitor, pvVar1 == null)) goto label_0576fbc6;
							pIVar10 = (object)(**(code*)((long)pvVar1 + 0x18))(*(ulong)((long)pvVar1 + 0x40),local_68,(int)(short)uVar5, *(ulong)((long)pvVar1 + 0x28));
							iVar6 = pEVar2.Position;
							if (iVar6 - iVar16 != (uint)uVar5) {
								local_68.Position = iVar16 + (uint)uVar5;
							}
							this = local_38;
							if (local_50 == null) goto label_0576fbc6;
						}
						local_50.SetValue(pIVar10, index);
						index = index + 1;
						if (local_3c == index) {
							return local_50;
						}
					}
					pSVar12 = local_5a.ToString();
					pEVar2 = local_68;
					iVar16 = pEVar2.Position;
					local_48 = (Byte[])CONCAT44(local_48._4_4_, iVar16);
					pSVar13 = local_48.ToString();
					str0 = il2cpp_codegen_get_runtime_metadata(&"DeserializeArray read negative objLength value: ");
					str2 = il2cpp_codegen_get_runtime_metadata(&" before position: ");
					pSVar12 = String.Concat(str0, pSVar12, str2, pSVar13);
					pIVar14 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidDataException));
					__this_02 = (Exception)il2cpp_codegen_object_new(pIVar14);
					__this_02 = new InvalidDataException(pSVar12);
				}
				else {
					pSVar12 = local_69.ToString();
					pSVar13 = il2cpp_codegen_get_runtime_metadata(&"Cannot find deserializer for custom type: ");
					pSVar12 = String.Concat(pSVar13, pSVar12);
					pIVar14 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
					__this_02 = (Exception)il2cpp_codegen_object_new(pIVar14);
					__this_02 = new Exception(pSVar12);
				}
				pMVar15 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeArray);
				throw (object)__this_02;
			}
			goto label_0576fbc6;
		case 0x69:
			pSVar11 = this.DeserializeIntArray(din, (int)size);
			return (Array)pSVar11;
		case 0x78:
			pSVar8 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
			local_68 = (StreamBuffer)CONCAT44(local_68._4_4_, (int)size);
			pSVar9 = (Byte[])Array.CreateInstance(pSVar8, (int)size);
			if (0 < size) {
				if (pSVar9 == null) {
					uVar7 = local_38.DeserializeInteger(din);
					pSVar9 = (Byte[])new byte[uVar7];
					din.Read(pSVar9, 0, uVar7);
					throw new NullReferenceException();
				}
				iVar16 = 0;
				do {
					uVar7 = this.DeserializeInteger(din);
					buffer = (Byte[])new byte[uVar7];
					din.Read(buffer, 0, uVar7);
					pSVar9.SetValue((object)buffer, iVar16);
					iVar16 = (int32_t)(short)((short)iVar16 + 1);
				} while (iVar16 < (int)local_68);
			}
			break;
		case 0x79:
			pIVar10 = (object)this.DeserializeArray(din);
			if (pIVar10 != null) {
				pSVar8 = pIVar10.GetType();
				__this_01 = Array.CreateInstance(pSVar8, (int)size);
				if (__this_01 != null) {
					__this_01.SetValue(pIVar10, 0);
					if (size < 2) {
						return __this_01;
					}
					iVar16 = 1;
					do {
						pIVar10 = (object)this.DeserializeArray(din);
						__this_01.SetValue(pIVar10, iVar16);
						iVar16 = (int32_t)(short)((short)iVar16 + 1);
					} while (iVar16 < size);
					return __this_01;
				}
			}
	label_0576fbc6: ;
			throw new NullReferenceException();
		}
		return (Array)pSVar9;
	}

	[Token(Token = "0x600022F")]
	[Address(RVA = "0x566EA60", Offset = "0x566DA60", VA = "0x566EA60")]
	private byte[] DeserializeByteArray(StreamBuffer din, int size = -1)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeByteArray): 2 lines keep C-only constructs
		Byte[] buffer;
		uint in_register_00000014;
		MethodInfo method_00;

		method_00 = (MethodInfo)CONCAT44(in_register_00000014, size);
		if (size == -1) {
			size = this.DeserializeInteger(din);
		}
		buffer = (Byte[])new byte[size];
		if (din == null) {
			throw new NullReferenceException();
		}
		din.Read(buffer, 0, size);
		return buffer;
	}

	[Token(Token = "0x6000230")]
	[Address(RVA = "0x566EAE0", Offset = "0x566DAE0", VA = "0x566EAE0")]
	private int[] DeserializeIntArray(StreamBuffer din, int size = -1)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeIntArray): clean
		int iVar1;
		Int32[] pSVar2;
		ulong uVar5;

		iVar1 = size;
		if (size == -1) {
			size = this.DeserializeInteger(din);
		}
		pSVar2 = (Int32[])new int[size];
		if (0 < size) {
			if (pSVar2 == null) {
				this.DeserializeInteger(din);
				throw new NullReferenceException();
			}
			uVar5 = 0;
			do {
				iVar1 = this.DeserializeInteger(din);
				if ((uint)pSVar2.Length <= uVar5) {
					throw new IndexOutOfRangeException();
				}
				pSVar2[uVar5] = iVar1;
				uVar5 = uVar5 + 1;
			} while ((uint)size != uVar5);
		}
		return pSVar2;
	}

	[Token(Token = "0x6000231")]
	[Address(RVA = "0x566E990", Offset = "0x566D990", VA = "0x566E990")]
	private string[] DeserializeStringArray(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeStringArray): 1 lines keep C-only constructs
		short iVar1;
		String[] pSVar2;
		String pSVar3;
		String* targetAddress;
		ulong uVar4;

		iVar1 = this.DeserializeShort(din);
		pSVar2 = (String[])new string[(int)iVar1];
		if (0 < iVar1) {
			if (pSVar2 == null) {
				this.DeserializeString(din);
				throw new NullReferenceException();
			}
			targetAddress = pSVar2.m_Items;
			uVar4 = 0;
			do {
				pSVar3 = this.DeserializeString(din);
				if ((uint)pSVar2.Length <= uVar4) {
					throw new IndexOutOfRangeException();
				}
				*targetAddress = pSVar3;
				uVar4 = uVar4 + 1;
				targetAddress = targetAddress + 1;
			} while ((uint)(int)iVar1 != uVar4);
		}
		return pSVar2;
	}

	[Token(Token = "0x6000232")]
	[Address(RVA = "0x566FD40", Offset = "0x566ED40", VA = "0x566FD40")]
	private object[] DeserializeObjectArray(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeObjectArray): 2 lines keep C-only constructs
		byte uVar1;
		short iVar2;
		Object[] pSVar3;
		object pIVar4;
		object pIVar5;
		ulong uVar6;
		object* targetAddress;

		iVar2 = this.DeserializeShort(din);
		pSVar3 = (Object[])new object[(int)iVar2];
		if (iVar2 < 1) {
			return pSVar3;
		}
		if (din != null) {
			if (pSVar3 != null) {
				targetAddress = pSVar3.m_Items;
				uVar6 = 0;
				do {
					uVar1 = din.ReadByte();
					pIVar4 = this.Deserialize(din, uVar1, 0);
					if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) {
						pIVar4 = new ArrayTypeMismatchException();
						throw pIVar4;
					}
					if ((uint)pSVar3.Length <= uVar6) {
						throw new IndexOutOfRangeException();
					}
					*targetAddress = pIVar4;
					uVar6 = uVar6 + 1;
					targetAddress = targetAddress + 1;
				} while ((uint)(int)iVar2 != uVar6);
				return pSVar3;
			}
			uVar1 = din.ReadByte();
			this.Deserialize(din, uVar1, 0);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000233")]
	[Address(RVA = "0x566EB90", Offset = "0x566DB90", VA = "0x566EB90")]
	private Hashtable DeserializeHashTable(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeHashTable): clean
		byte uVar1;
		short iVar2;
		Hashtable __this_00;
		object pIVar3;
		object value;
		int x;

		iVar2 = this.DeserializeShort(din);
		x = (int)iVar2;
		__this_00 = new Hashtable(x);
		if (0 < iVar2) {
			if (din == null) {
	label_0576ecea: ;
				throw new NullReferenceException();
			}
			if (__this_00 == null) {
				do {
					uVar1 = din.ReadByte();
					pIVar3 = this.Deserialize(din, uVar1, 0);
					uVar1 = din.ReadByte();
					this.Deserialize(din, uVar1, 0);
					if (pIVar3 != null) goto label_0576ecea;
					x = x + -1;
				} while (x != 0);
			}
			else {
				do {
					uVar1 = din.ReadByte();
					pIVar3 = this.Deserialize(din, uVar1, 0);
					uVar1 = din.ReadByte();
					value = this.Deserialize(din, uVar1, 0);
					if (pIVar3 != null) {
						__this_00.set_Item(pIVar3, value);
					}
					x = x + -1;
				} while (x != 0);
			}
		}
		return __this_00;
	}

	[Token(Token = "0x6000234")]
	[Address(RVA = "0x566ECF0", Offset = "0x566DCF0", VA = "0x566ECF0")]
	private IDictionary DeserializeDictionary(StreamBuffer din)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeDictionary): 10 lines keep C-only constructs
		Il2CppType handle;
		byte uVar2;
		byte uVar3;
		byte uVar4;
		short iVar5;
		Type pSVar6;
		Type obj;
		Type pSVar7;
		Type[] pSVar8;
		object pIVar9;
		object pIVar11;
		object value;
		Il2CppClass pIVar12;
		NotSupportedException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		Protocol16 __this_01;
		String* metadataPointer;
		int iVar15;
		int iStack_44;

		if (din == null) {
	label_0576f15a: ;
			throw new NullReferenceException();
		}
		uVar2 = din.ReadByte();
		uVar3 = din.ReadByte();
		if ((uVar2 == 0x79) || (uVar2 == 0x44)) {
			pIVar12 = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(pIVar12);
			metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary keys.";
		}
		else {
			if ((uVar3 != 0x79) && (uVar3 != 0x44)) {
				__this_01 = this;
				iVar5 = this.DeserializeShort(din);
				pSVar6 = __this_01.GetTypeOfCode(uVar2);
				obj = __this_01.GetTypeOfCode(uVar3);
				handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
				pSVar7 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
				pSVar8 = (Type[])new Type[2];
				if (pSVar8 == null) goto label_0576f15a;
				if ((pSVar6 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pSVar6, (((pSVar8.obj).klass)._1).element_class), pIVar9 == null)) {
	label_0576f1cb: ;
					pIVar9 = new ArrayTypeMismatchException();
					throw pIVar9;
				}
				if ((int)pSVar8.Length != 0) {
					pSVar8[0] = pSVar6;
					if ((obj != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)obj, (((pSVar8.obj).klass)._1).element_class), pIVar9 == null)) goto label_0576f1cb;
					if ((pSVar8.Length & 0xfffffffe) != 0) {
						pSVar8[1] = obj;
						if (pSVar7 != null) {
							pSVar6 = pSVar7.MakeGenericType(pSVar8);
							pIVar9 = Activator.CreateInstance(pSVar6);
							pIVar9 = (pIVar9 as IDictionary);
							if (0 < iVar5) {
								iStack_44 = (int)iVar5;
								if (pIVar9 == null) {
									if ((uVar2 == 0x2a) || (uVar2 == 0)) {
										iVar15 = 1;
										if (1 < iStack_44) {
											iVar15 = iStack_44;
										}
										do {
											uVar2 = din.ReadByte();
											pIVar11 = this.Deserialize(din, uVar2, 0);
											if ((uVar3 == 0x2a) || (uVar2 = uVar3, uVar3 == 0)) {
												uVar2 = din.ReadByte();
											}
											this.Deserialize(din, uVar2, 0);
											if (pIVar11 != null) goto label_0576f15a;
											iVar15 = iVar15 + -1;
										} while (iVar15 != 0);
									}
									else if ((uVar3 == 0) || (uVar3 == 0x2a)) {
										iVar15 = 1;
										if (1 < iStack_44) {
											iVar15 = iStack_44;
										}
										do {
											pIVar11 = this.Deserialize(din, uVar2, 0);
											uVar3 = din.ReadByte();
											this.Deserialize(din, uVar3, 0);
											if (pIVar11 != null) goto label_0576f15a;
											iVar15 = iVar15 + -1;
										} while (iVar15 != 0);
									}
									else {
										do {
											pIVar11 = this.Deserialize(din, uVar2, 0);
											this.Deserialize(din, uVar3, 0);
											if (pIVar11 != null) goto label_0576f15a;
											iStack_44 = iStack_44 + -1;
										} while (iStack_44 != 0);
									}
								}
								else {
									iVar15 = 0;
									do {
										if ((uVar2 == 0x2a) || (uVar4 = uVar2, uVar2 == 0)) {
											uVar4 = din.ReadByte();
										}
										pIVar11 = this.Deserialize(din, uVar4, 0);
										if ((uVar3 == 0x2a) || (uVar4 = uVar3, uVar3 == 0)) {
											uVar4 = din.ReadByte();
										}
										value = this.Deserialize(din, uVar4, 0);
										if (pIVar11 != null) {
											pIVar12 = pIVar9.klass;
											pIVar9.Add(pIVar11, value);
										}
										iVar15 = iVar15 + 1;
									} while (iVar15 != iStack_44);
								}
							}
							return (IDictionary)pIVar9;
						}
						goto label_0576f15a;
					}
				}
				throw new IndexOutOfRangeException();
			}
			pIVar12 = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(pIVar12);
			metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary values.";
		}
		message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
		__this_00 = new NotSupportedException(message);
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeDictionary);
		throw (object)__this_00;
	}

	[Token(Token = "0x6000235")]
	[Address(RVA = "0x566FFC0", Offset = "0x566EFC0", VA = "0x566FFC0")]
	private bool DeserializeDictionaryArray(StreamBuffer din, short size, out Array arrayResult)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeDictionaryArray): 6 lines keep C-only constructs
		Il2CppClass pIVar1;
		byte uVar3;
		byte uVar4;
		byte uVar5;
		short iVar6;
		Array pSVar7;
		object pIVar8;
		object pIVar10;
		ulong uVar11;
		int iVar13;
		uint uVar14;
		IDictionary* __this_00;
		bool bVar15;
		byte local_62;
		byte local_61;
		object local_60;
		int local_58;
		int local_54;
		Array* local_50;
		Type local_48;
		ulong local_40;
		StreamBuffer local_38;

		__this_00 = (IDictionary*)this;
		local_50 = arrayResult;
		if (g_data_0754498e == false) {
			__this_00 = &typeof(IDictionary);
			g_data_0754498e = true;
		}
		local_61 = 0;
		local_62 = 0;
		local_48 = __this_00.DeserializeDictionaryType(din, ref local_61, ref local_62);
		uVar11 = 0;
		pSVar7 = Array.CreateInstance(local_48, (int)size);
		*local_50 = pSVar7;
		uVar4 = local_61;
		uVar3 = local_62;
		if (size < 1) {
		}
		else {
			local_58 = (int)size;
			local_38 = din;
			do {
				pIVar8 = Activator.CreateInstance(local_48);
				pIVar8 = (pIVar8 as IDictionary);
				if (pIVar8 == null) break;
				local_60 = pIVar8;
				local_40 = uVar11;
				iVar6 = this.DeserializeShort(din);
				if (0 < iVar6) {
					local_54 = (int)iVar6;
					iVar13 = 0;
					do {
						if (uVar4 == 0) {
							if (din == null) goto label_0577028b;
							uVar5 = din.ReadByte();
							pIVar8 = this.Deserialize(din, uVar5, 0);
							if (uVar3 != 0) goto label_0577016e;
	label_057701a0: ;
							uVar5 = din.ReadByte();
							pIVar10 = this.Deserialize(din, uVar5, 0);
						}
						else {
							pIVar8 = this.Deserialize(din, uVar4, 0);
							if (uVar3 == 0) {
								if (din != null) goto label_057701a0;
								goto label_0577028b;
							}
	label_0577016e: ;
							pIVar10 = this.Deserialize(din, uVar3, 0);
						}
						if (pIVar8 != null) {
							pIVar1 = local_60.klass;
							uVar11 = (ulong)(pIVar1._2).interface_offsets_count;
							local_60.Add(pIVar8);
						}
						iVar13 = iVar13 + 1;
						din = local_38;
					} while (iVar13 != local_54);
				}
				uVar11 = local_40;
				pIVar8 = local_60;
				if (*local_50 == null) {
	label_0577028b: ;
					throw new NullReferenceException();
				}
				(*local_50).SetValue(local_60, (int32_t)local_40);
				uVar14 = (uint)(short)((short)uVar11 + 1);
				uVar11 = (ulong)uVar14;
			} while ((int)uVar14 < local_58);
			bVar15 = pIVar8 != null;
		}
		return bVar15;
	}

	[Token(Token = "0x6000236")]
	[Address(RVA = "0x5670290", Offset = "0x566F290", VA = "0x5670290")]
	private Type DeserializeDictionaryType(StreamBuffer reader, out byte keyTypeCode, out byte valTypeCode)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$DeserializeDictionaryType): 11 lines keep C-only constructs
		Il2CppType handle;
		byte uVar1;
		byte uVar2;
		Type pSVar3;
		Type obj;
		Type pSVar4;
		Type[] pSVar5;
		object pIVar6;
		Il2CppClass pIVar7;
		NotSupportedException __this_00;
		String message;
		MethodInfo pMVar8;
		RuntimeTypeHandle handle_00;
		String* metadataPointer;

		if (reader == null) goto label_0577047c;
		uVar1 = reader.ReadByte();
		*keyTypeCode = uVar1;
		uVar2 = reader.ReadByte();
		*valTypeCode = uVar2;
		uVar1 = *keyTypeCode;
		if (uVar1 == 0) {
			reader = (StreamBuffer)(g_data_075566d8 + 0x20);
			pSVar3 = Type.GetTypeFromHandle((RuntimeTypeHandle)reader);
			if (uVar2 != 0) goto label_05770316;
	label_0577036d: ;
			handle_00.value = (RuntimeTypeHandle)(g_data_075566d8 + 0x20);
			obj = Type.GetTypeFromHandle(handle_00);
		}
		else {
			if ((uVar1 == 0x44) || (uVar1 == 0x79)) {
				pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
				__this_00 = (NotSupportedException)il2cpp_codegen_object_new(pIVar7);
				metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary keys.";
				goto label_057704d3;
			}
			pSVar3 = reader.GetTypeOfCode(uVar1);
			if (uVar2 == 0) goto label_0577036d;
	label_05770316: ;
			if ((uVar2 == 0x44) || (uVar2 == 0x79)) {
				pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
				__this_00 = (NotSupportedException)il2cpp_codegen_object_new(pIVar7);
				metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary values.";
	label_057704d3: ;
				message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
				__this_00 = new NotSupportedException(message);
				pMVar8 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeDictionaryType);
				throw (object)__this_00;
			}
			obj = reader.GetTypeOfCode(*valTypeCode);
		}
		handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
		pSVar4 = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		pSVar5 = (Type[])new Type[2];
		if (pSVar5 == null) {
	label_0577047c: ;
			throw new NullReferenceException();
		}
		if (pSVar3 != null) {
			pIVar6 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar5.obj).klass)._1).element_class);
			if (pIVar6 == null) goto label_05770486;
		}
		if ((int)pSVar5.Length != 0) {
			pSVar5[0] = pSVar3;
			if (obj != null) {
				pIVar6 = il2cpp_vm_Object_IsInst((object)obj, (((pSVar5.obj).klass)._1).element_class);
				if (pIVar6 == null) {
	label_05770486: ;
					pIVar6 = new ArrayTypeMismatchException();
					throw pIVar6;
				}
			}
			if ((pSVar5.Length & 0xfffffffe) != 0) {
				pSVar5[1] = obj;
				if (pSVar4 != null) {
					pSVar3 = pSVar4.MakeGenericType(pSVar5);
					return pSVar3;
				}
				goto label_0577047c;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000237")]
	[Address(RVA = "0x5669390", Offset = "0x5668390", VA = "0x5669390")]
	public Protocol16()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c (ExitGames.Client.Photon.Protocol16$$.ctor): clean
		int iVar1;
		Byte[] pSVar2;
		Int64[] pSVar3;
		Double[] pSVar4;

		pSVar2 = (Byte[])new byte[2];
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)pSVar2.Length;
		if ((iVar1 == 0) || (pSVar2[0] = 1, iVar1 == 1)) {
			throw new IndexOutOfRangeException();
		}
		pSVar2[1] = 6;
		this.versionBytes = pSVar2;
		pSVar2 = (Byte[])new byte[2];
		this.memShort = pSVar2;
		pSVar3 = (Int64[])new long[1];
		this.memLongBlock = pSVar3;
		pSVar2 = (Byte[])new byte[8];
		this.memLongBlockBytes = pSVar2;
		pSVar4 = (Double[])new double[1];
		this.memDoubleBlock = pSVar4;
		pSVar2 = (Byte[])new byte[8];
		this.memDoubleBlockBytes = pSVar2;
		pSVar2 = (Byte[])new byte[4];
		this.memInteger = pSVar2;
		pSVar2 = (Byte[])new byte[8];
		this.memLong = pSVar2;
		pSVar2 = (Byte[])new byte[4];
		this.memFloat = pSVar2;
		pSVar2 = (Byte[])new byte[8];
		this.memDouble = pSVar2;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/Protocol16.c.

	// ExitGames.Client.Photon.Protocol16$$.cctor: clean
	static Protocol16()
	{
		Single[] pSVar2;
		Byte[] pSVar3;

		pSVar2 = (Single[])new float[1];
		Protocol16.memFloatBlock = pSVar2;
		pSVar3 = (Byte[])new byte[4];
		Protocol16.memFloatBlockBytes = pSVar3;
		return;
	}
}
