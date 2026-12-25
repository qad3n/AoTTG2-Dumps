// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.IProtocol
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/IProtocol.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000016")]
public abstract class IProtocol
{
	[Token(Token = "0x2000017")]
	public enum DeserializationFlags
	{
		[Token(Token = "0x4000082")]
		None,
		[Token(Token = "0x4000083")]
		AllowPooledByteArray,
		[Token(Token = "0x4000084")]
		WrapIncomingStructs
	}

	[Token(Token = "0x4000080")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	public readonly ByteArraySlicePool ByteArraySlicePool;

	[Token(Token = "0x17000027")]
	public abstract string ProtocolType
	{
		[Token(Token = "0x60000B5")]
		get;
	}

	[Token(Token = "0x17000028")]
	public abstract byte[] VersionBytes
	{
		[Token(Token = "0x60000B6")]
		get;
	}

	[Token(Token = "0x60000B7")]
	public abstract void Serialize(StreamBuffer dout, object serObject, bool setType);

	[Token(Token = "0x60000B8")]
	public abstract void SerializeShort(StreamBuffer dout, short serObject, bool setType);

	[Token(Token = "0x60000B9")]
	public abstract void SerializeString(StreamBuffer dout, string serObject, bool setType);

	[Token(Token = "0x60000BA")]
	public abstract void SerializeEventData(StreamBuffer stream, EventData serObject, bool setType);

	[Token(Token = "0x60000BB")]
	[Obsolete("Use ParameterDictionary instead.")]
	public abstract void SerializeOperationRequest(StreamBuffer stream, byte operationCode, Dictionary<byte, object> parameters, bool setType);

	[Token(Token = "0x60000BC")]
	public abstract void SerializeOperationRequest(StreamBuffer stream, byte operationCode, ParameterDictionary parameters, bool setType);

	[Token(Token = "0x60000BD")]
	public abstract void SerializeOperationResponse(StreamBuffer stream, OperationResponse serObject, bool setType);

	[Token(Token = "0x60000BE")]
	public abstract object Deserialize(StreamBuffer din, byte type, DeserializationFlags flags = DeserializationFlags.None);

	[Token(Token = "0x60000BF")]
	public abstract short DeserializeShort(StreamBuffer din);

	[Token(Token = "0x60000C0")]
	public abstract byte DeserializeByte(StreamBuffer din);

	[Token(Token = "0x60000C1")]
	public abstract EventData DeserializeEventData(StreamBuffer din, [Optional] EventData target, DeserializationFlags flags = DeserializationFlags.None);

	[Token(Token = "0x60000C2")]
	public abstract OperationRequest DeserializeOperationRequest(StreamBuffer din, DeserializationFlags flags = DeserializationFlags.None);

	[Token(Token = "0x60000C3")]
	public abstract OperationResponse DeserializeOperationResponse(StreamBuffer stream, DeserializationFlags flags = DeserializationFlags.None);

	[Token(Token = "0x60000C4")]
	public abstract DisconnectMessage DeserializeDisconnectMessage(StreamBuffer stream);

	[Token(Token = "0x60000C5")]
	[Address(RVA = "0x565C650", Offset = "0x565B650", VA = "0x565C650")]
	public byte[] Serialize(object obj)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IProtocol.c (ExitGames.Client.Photon.IProtocol$$Serialize): clean
		StreamBuffer __this_00;
		Byte[] pSVar1;

		__this_00 = new StreamBuffer(0x40);
		this.Serialize(__this_00, obj, true);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return pSVar1;
	}

	[Token(Token = "0x60000C6")]
	[Address(RVA = "0x565C6D0", Offset = "0x565B6D0", VA = "0x565C6D0")]
	public object Deserialize(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IProtocol.c (ExitGames.Client.Photon.IProtocol$$Deserialize): clean
		object pIVar1;
		byte uVar2;

		if (stream == null) {
			throw new NullReferenceException();
		}
		uVar2 = stream.ReadByte();
		pIVar1 = this.Deserialize(stream, uVar2, 0);
		return pIVar1;
	}

	[Token(Token = "0x60000C7")]
	[Address(RVA = "0x565C720", Offset = "0x565B720", VA = "0x565C720")]
	public object Deserialize(byte[] serializedData)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IProtocol.c (ExitGames.Client.Photon.IProtocol$$Deserialize): clean
		byte uVar1;
		StreamBuffer __this_00;
		object pIVar2;

		__this_00 = new StreamBuffer(serializedData);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		uVar1 = __this_00.ReadByte();
		pIVar2 = this.Deserialize(__this_00, uVar1, 0);
		return pIVar2;
	}

	[Token(Token = "0x60000C8")]
	[Address(RVA = "0x565C7A0", Offset = "0x565B7A0", VA = "0x565C7A0")]
	public object DeserializeMessage(StreamBuffer stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IProtocol.c (ExitGames.Client.Photon.IProtocol$$DeserializeMessage): clean
		object pIVar1;
		byte uVar2;

		if (stream == null) {
			throw new NullReferenceException();
		}
		uVar2 = stream.ReadByte();
		pIVar1 = this.Deserialize(stream, uVar2, 0);
		return pIVar1;
	}

	[Token(Token = "0x60000C9")]
	[Address(RVA = "0x565C7F0", Offset = "0x565B7F0", VA = "0x565C7F0")]
	internal void SerializeMessage(StreamBuffer ms, object msg)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IProtocol.c (ExitGames.Client.Photon.IProtocol$$SerializeMessage): clean
		this.Serialize(ms, msg, true);
		return;
	}

	[Token(Token = "0x60000CA")]
	[Address(RVA = "0x565C810", Offset = "0x565B810", VA = "0x565C810")]
	protected IProtocol()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/IProtocol.c (ExitGames.Client.Photon.IProtocol$$.ctor): clean
		ByteArraySlicePool __this_00;

		__this_00 = new ByteArraySlicePool();
		this.ByteArraySlicePool = __this_00;
		base();
		return;
	}
}
