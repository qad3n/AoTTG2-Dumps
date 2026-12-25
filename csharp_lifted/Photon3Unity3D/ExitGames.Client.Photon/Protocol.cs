// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.Protocol
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/Protocol.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000036")]
public class Protocol
{
	[Token(Token = "0x400018B")]
	[FieldOffset(Offset = "0x0")]
	internal static readonly Dictionary<Type, CustomType> TypeDict;

	[Token(Token = "0x400018C")]
	[FieldOffset(Offset = "0x8")]
	internal static readonly Dictionary<byte, CustomType> CodeDict;

	[Token(Token = "0x400018D")]
	[FieldOffset(Offset = "0x10")]
	private static IProtocol ProtocolDefault;

	[Token(Token = "0x400018E")]
	[FieldOffset(Offset = "0x18")]
	private static readonly float[] memFloatBlock;

	[Token(Token = "0x400018F")]
	[FieldOffset(Offset = "0x20")]
	private static readonly byte[] memDeserialize;

	[Token(Token = "0x60001F0")]
	[Address(RVA = "0x5668080", Offset = "0x5667080", VA = "0x5668080")]
	public static bool TryRegisterType(Type type, byte typeCode, SerializeMethod serializeFunction, DeserializeMethod deserializeFunction)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$TryRegisterType): clean
		uint uVar1;
		Dictionary<byte, object> pSVar2;
		Dictionary<object, object> pSVar3;
		bool bVar4;
		CustomType __this;

		if (Il2CppMethodInitialized_0754496a == false) {
			Il2CppMethodInitialized_0754496a = true;
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = (Dictionary<byte, object>)Protocol.CodeDict;
		}
		else {
			pSVar2 = *(Dictionary<byte, object>*)((long)(typeof(Protocol)).static_fields + 8);
		}
		if (pSVar2 != null) {
			bVar4 = pSVar2.ContainsKey(typeCode);
			if (bVar4) {
				return false;
			}
			pSVar3 = (Dictionary<object, object>)Protocol.TypeDict;
			if (pSVar3 != null) {
				bVar4 = pSVar3.ContainsKey((object)type);
				if (bVar4) {
					return false;
				}
				__this = new CustomType();
				__this.Type = type;
				__this.Code = typeCode;
				__this.SerializeFunction = serializeFunction;
				__this.DeserializeFunction = deserializeFunction;
				pSVar2 = (Dictionary<byte, object>)Protocol.CodeDict;
				if (pSVar2 != null) {
					pSVar2.Add(typeCode, (object)__this) ;
					pSVar3 = (Dictionary<object, object>)Protocol.TypeDict;
					if (pSVar3 != null) {
						pSVar3.Add((object)type, (object)__this);
						return true;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001F1")]
	[Address(RVA = "0x56682F0", Offset = "0x56672F0", VA = "0x56682F0")]
	public static bool TryRegisterType(Type type, byte typeCode, SerializeStreamMethod serializeFunction, DeserializeStreamMethod deserializeFunction)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$TryRegisterType): clean
		uint uVar1;
		Dictionary<byte, object> pSVar2;
		Dictionary<object, object> pSVar3;
		bool bVar4;
		CustomType __this;

		if (Il2CppMethodInitialized_0754496b == false) {
			Il2CppMethodInitialized_0754496b = true;
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = (Dictionary<byte, object>)Protocol.CodeDict;
		}
		else {
			pSVar2 = *(Dictionary<byte, object>*)((long)(typeof(Protocol)).static_fields + 8);
		}
		if (pSVar2 != null) {
			bVar4 = pSVar2.ContainsKey(typeCode);
			if (bVar4) {
				return false;
			}
			pSVar3 = (Dictionary<object, object>)Protocol.TypeDict;
			if (pSVar3 != null) {
				bVar4 = pSVar3.ContainsKey((object)type);
				if (bVar4) {
					return false;
				}
				__this = new CustomType();
				__this.Type = type;
				__this.Code = typeCode;
				__this.SerializeStreamFunction = serializeFunction;
				__this.DeserializeStreamFunction = deserializeFunction;
				pSVar2 = (Dictionary<byte, object>)Protocol.CodeDict;
				if (pSVar2 != null) {
					pSVar2.Add(typeCode, (object)__this) ;
					pSVar3 = (Dictionary<object, object>)Protocol.TypeDict;
					if (pSVar3 != null) {
						pSVar3.Add((object)type, (object)__this);
						return true;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001F2")]
	[Address(RVA = "0x5669190", Offset = "0x5668190", VA = "0x5669190")]
	[Obsolete]
	public static byte[] Serialize(object obj)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Serialize): 3 lines keep C-only constructs
		uint uVar1;
		IProtocol pEVar2;
		Byte[] pSVar4;
		Protocol16 __this;
		bool local_39;
		IProtocol local_38;
		bool local_28;
		IProtocol* local_20;

		if (Il2CppMethodInitialized_0754496c == false) {
			Il2CppMethodInitialized_0754496c = true;
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pEVar2 = Protocol.ProtocolDefault;
		}
		else {
			pEVar2 = *(IProtocol*)((long)(typeof(Protocol)).static_fields + 0x10);
		}
		if (pEVar2 == null) {
			__this = new Protocol16();
			Protocol.ProtocolDefault = (IProtocol)__this;
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(Protocol))._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		local_38 = Protocol.ProtocolDefault;
		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		Monitor.Enter((object)local_38, local_28);
		pEVar2 = Protocol.ProtocolDefault;
		if (pEVar2 == null) {
			throw new NullReferenceException();
		}
		if (local_39 != false) {
			Monitor.Exit((object)local_38);
		}
		return pSVar4;
	}

	[Token(Token = "0x60001F3")]
	[Address(RVA = "0x5669550", Offset = "0x5668550", VA = "0x5669550")]
	[Obsolete]
	public static object Deserialize(byte[] serializedData)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Deserialize): 3 lines keep C-only constructs
		uint uVar1;
		IProtocol pEVar2;
		object pIVar4;
		Protocol16 __this;
		bool bStack_39;
		IProtocol pEStack_38;
		bool pbStack_28;
		IProtocol* ppEStack_20;

		if (Il2CppMethodInitialized_0754496d == false) {
			Il2CppMethodInitialized_0754496d = true;
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pEVar2 = Protocol.ProtocolDefault;
		}
		else {
			pEVar2 = *(IProtocol*)((long)(typeof(Protocol)).static_fields + 0x10);
		}
		if (pEVar2 == null) {
			__this = new Protocol16();
			Protocol.ProtocolDefault = (IProtocol)__this;
			uVar1 = (typeof(Protocol)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(Protocol))._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		pEStack_38 = Protocol.ProtocolDefault;
		bStack_39 = false;
		pbStack_28 = &bStack_39;
		ppEStack_20 = &pEStack_38;
		Monitor.Enter((object)pEStack_38, pbStack_28);
		pEVar2 = Protocol.ProtocolDefault;
		if (pEVar2 == null) {
			throw new NullReferenceException();
		}
		if (bStack_39 != false) {
			Monitor.Exit((object)pEStack_38);
		}
		return pIVar4;
	}

	[Token(Token = "0x60001F4")]
	[Address(RVA = "0x5669750", Offset = "0x5668750", VA = "0x5669750")]
	public static void Serialize(short value, byte[] target, ref int targetOffset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Serialize): 2 lines keep C-only constructs
		uint uVar1;

		uVar1 = *targetOffset;
		*targetOffset = uVar1 + 1;
		if (target == null) {
			throw new NullReferenceException();
		}
		if (uVar1 < (uint)target.Length) {
			target[(int)uVar1] = (uint8_t)((ushort)value >> 8);
			uVar1 = *targetOffset;
			*targetOffset = uVar1 + 1;
			if (uVar1 < (uint)target.Length) {
				target[(int)uVar1] = (uint8_t)value;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001F5")]
	[Address(RVA = "0x5669790", Offset = "0x5668790", VA = "0x5669790")]
	public static void Serialize(int value, byte[] target, ref int targetOffset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Serialize): 4 lines keep C-only constructs
		uint uVar1;

		uVar1 = *targetOffset;
		*targetOffset = uVar1 + 1;
		if (target == null) {
			throw new NullReferenceException();
		}
		if (uVar1 < (uint)target.Length) {
			target[(int)uVar1] = (uint8_t)((uint)value >> 0x18);
			uVar1 = *targetOffset;
			*targetOffset = uVar1 + 1;
			if (uVar1 < (uint)target.Length) {
				target[(int)uVar1] = (uint8_t)((uint)value >> 0x10);
				uVar1 = *targetOffset;
				*targetOffset = uVar1 + 1;
				if (uVar1 < (uint)target.Length) {
					target[(int)uVar1] = (uint8_t)((uint)value >> 8);
					uVar1 = *targetOffset;
					*targetOffset = uVar1 + 1;
					if (uVar1 < (uint)target.Length) {
						target[(int)uVar1] = (uint8_t)value;
						return;
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001F6")]
	[Address(RVA = "0x5669800", Offset = "0x5668800", VA = "0x5669800")]
	public static void Serialize(float value, byte[] target, ref int targetOffset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Serialize): 11 lines keep C-only constructs
		byte uVar1;
		byte uVar2;
		uint uVar3;
		uint uVar4;
		Single[] src;
		uint uVar5;
		bool local_3d;
		float local_3c;
		Single[] local_38;
		bool local_28;
		Single[]* local_20;

		local_3c = value;
		local_38 = Protocol.memFloatBlock;
		local_3d = false;
		local_28 = &local_3d;
		local_20 = &local_38;
		Monitor.Enter(ref local_38.obj, local_28);
		src = Protocol.memFloatBlock;
		if (src == null) {
			throw new NullReferenceException();
		}
		if ((int)src.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		src[0] = local_3c;
		Buffer.BlockCopy((Array)src, 0, (Array)target, *targetOffset, 4) ;
		if (local_3d != false) {
			Monitor.Exit(ref local_38.obj);
		}
		if (target == null) {
			throw new NullReferenceException();
		}
		uVar3 = *targetOffset;
		uVar4 = (uint)target.Length;
		if (((uVar3 < uVar4) && (uVar3 + 1 < uVar4)) && (uVar3 + 3 < uVar4)) {
			uVar1 = target[(int)uVar3];
			uVar2 = target[(int)(uVar3 + 1)];
			target[(int)uVar3] = target[(int)(uVar3 + 3)];
			uVar3 = *targetOffset + 2;
			uVar4 = (uint)target.Length;
			if ((uVar3 < uVar4) && (uVar5 = *targetOffset + 1, uVar5 < uVar4)) {
				target[(int)uVar5] = target[(int)uVar3];
				if (*targetOffset + 2U < (uint)target.Length) {
					target[(int)(*targetOffset + 2U)] = uVar2;
					if (*targetOffset + 3U < (uint)target.Length) {
						target[(int)(*targetOffset + 3U)] = uVar1;
						*targetOffset = *targetOffset + 4;
						return;
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001F7")]
	[Address(RVA = "0x56699F0", Offset = "0x56689F0", VA = "0x56699F0")]
	public static void Deserialize(out int value, byte[] source, ref int offset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Deserialize): 1 lines keep C-only constructs
		byte bVar1;
		byte bVar2;
		byte bVar3;
		uint uVar4;
		uint uVar5;
		uint uVar6;
		uint uVar7;

		uVar4 = *offset;
		uVar7 = uVar4 + 1;
		*offset = uVar7;
		if (source == null) {
			throw new NullReferenceException();
		}
		uVar5 = (uint)source.Length;
		if (uVar4 < uVar5) {
			bVar1 = source[(int)uVar4];
			uVar6 = uVar4 + 2;
			*offset = uVar6;
			if (uVar7 < uVar5) {
				bVar2 = source[(int)uVar7];
				uVar7 = uVar4 + 3;
				*offset = uVar7;
				if (uVar6 < uVar5) {
					bVar3 = source[(int)uVar6];
					*offset = uVar4 + 4;
					if (uVar7 < uVar5) {
						*value = (uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 |(uint)source[(int)uVar7];
						return;
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001F8")]
	[Address(RVA = "0x5669A70", Offset = "0x5668A70", VA = "0x5669A70")]
	public static void Deserialize(out short value, byte[] source, ref int offset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Deserialize): 2 lines keep C-only constructs
		byte uVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;

		uVar2 = *offset;
		uVar4 = uVar2 + 1;
		*offset = uVar4;
		if (source == null) {
			throw new NullReferenceException();
		}
		uVar3 = (uint)source.Length;
		if (uVar2 < uVar3) {
			uVar1 = source[(int)uVar2];
			*offset = uVar2 + 2;
			if (uVar4 < uVar3) {
				*value = CONCAT11(uVar1, source[(int)uVar4]);
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001F9")]
	[Address(RVA = "0x5669AC0", Offset = "0x5668AC0", VA = "0x5669AC0")]
	public static void Deserialize(out float value, byte[] source, ref int offset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$Deserialize): 6 lines keep C-only constructs
		uint uVar1;
		Byte[] value_00;
		float fVar2;
		bool local_41;
		Byte[] local_40;
		bool local_30;
		Byte[]* local_28;

		local_40 = Protocol.memDeserialize;
		local_41 = false;
		local_30 = &local_41;
		local_28 = &local_40;
		Monitor.Enter(ref local_40.obj, local_30);
		value_00 = Protocol.memDeserialize;
		uVar1 = *offset;
		*offset = uVar1 + 1;
		if (source == null) {
			throw new NullReferenceException();
		}
		if (uVar1 < (uint)source.Length) {
			if (value_00 == null) {
				throw new NullReferenceException();
			}
			if ((value_00.Length & 0xfffffffc) != 0) {
				value_00[3] = source[(int)uVar1];
				uVar1 = *offset;
				*offset = uVar1 + 1;
				if ((uint)source.Length <= uVar1) {
					throw new IndexOutOfRangeException();
				}
				value_00[2] = source[(int)uVar1];
				uVar1 = *offset;
				*offset = uVar1 + 1;
				if ((uint)source.Length <= uVar1) {
					throw new IndexOutOfRangeException();
				}
				value_00[1] = source[(int)uVar1];
				uVar1 = *offset;
				*offset = uVar1 + 1;
				if ((uint)source.Length <= uVar1) {
					throw new IndexOutOfRangeException();
				}
				value_00[0] = source[(int)uVar1];
				fVar2 = BitConverter.ToSingle(value_00, 0);
				*value = fVar2;
				if (local_41 != false) {
					Monitor.Exit(ref local_40.obj);
				}
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001FA")]
	[Address(RVA = "0x5669C80", Offset = "0x5668C80", VA = "0x5669C80")]
	public Protocol()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Protocol.c (ExitGames.Client.Photon.Protocol$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/Protocol.c.

	// ExitGames.Client.Photon.Protocol$$.cctor: clean
	static Protocol()
	{
		ExitGames_Client_Photon_Protocol_StaticFields pEVar1;
		Dictionary<Type, CustomType> __this;
		Dictionary<byte, CustomType> __this_00;
		Single[] pSVar2;
		Byte[] pSVar3;

		__this = new Dictionary<Type, CustomType>();
		Protocol.TypeDict = __this;
		__this_00 = new Dictionary<byte, CustomType>();
		pEVar1 = typeof(Protocol).static_fields;
		pEVar1.CodeDict = __this_00;
		pSVar2 = (Single[])new float[1];
		pEVar1 = typeof(Protocol).static_fields;
		pEVar1.memFloatBlock = pSVar2;
		pSVar3 = (Byte[])new byte[4];
		pEVar1 = typeof(Protocol).static_fields;
		pEVar1.memDeserialize = pSVar3;
		return;
	}
}
