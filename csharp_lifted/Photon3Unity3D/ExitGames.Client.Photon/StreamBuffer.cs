// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.StreamBuffer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/StreamBuffer.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.IO;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000044")]
public class StreamBuffer
{
	[Token(Token = "0x4000202")]
	private const int DefaultInitialSize = 0;

	[Token(Token = "0x4000203")]
	[FieldOffset(Offset = "0x10")]
	private int pos;

	[Token(Token = "0x4000204")]
	[FieldOffset(Offset = "0x14")]
	private int len;

	[Token(Token = "0x4000205")]
	[FieldOffset(Offset = "0x18")]
	private byte[] buf;

	[Token(Token = "0x17000098")]
	public bool CanRead
	{
		[Token(Token = "0x60002E9")]
		[Address(RVA = "0x5682FB0", Offset = "0x5681FB0", VA = "0x5682FB0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$get_CanRead): clean
			return true;
		}
	}

	[Token(Token = "0x17000099")]
	public bool CanSeek
	{
		[Token(Token = "0x60002EA")]
		[Address(RVA = "0x5682FC0", Offset = "0x5681FC0", VA = "0x5682FC0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$get_CanSeek): clean
			return true;
		}
	}

	[Token(Token = "0x1700009A")]
	public bool CanWrite
	{
		[Token(Token = "0x60002EB")]
		[Address(RVA = "0x5682FD0", Offset = "0x5681FD0", VA = "0x5682FD0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$get_CanWrite): clean
			return true;
		}
	}

	[Token(Token = "0x1700009B")]
	public int Length
	{
		[Token(Token = "0x60002EC")]
		[Address(RVA = "0x567C310", Offset = "0x567B310", VA = "0x567C310")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$get_Length): clean
			return this.len;
		}
	}

	[Token(Token = "0x1700009C")]
	public int Position
	{
		[Token(Token = "0x60002ED")]
		[Address(RVA = "0x567C280", Offset = "0x567B280", VA = "0x567C280")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$get_Position): clean
			return this.pos;
		}
		[Token(Token = "0x60002EE")]
		[Address(RVA = "0x567C290", Offset = "0x567B290", VA = "0x567C290")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$set_Position): clean
			this.pos = value;
			if (this.len < value) {
				this.len = value;
				this.CheckSize(value);
				return;
			}
			return;
		}
	}

	[Token(Token = "0x1700009D")]
	public int Available
	{
		[Token(Token = "0x60002EF")]
		[Address(RVA = "0x5683090", Offset = "0x5682090", VA = "0x5683090")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$get_Available): clean
			int iVar1;
			int iVar2;

			iVar2 = this.len - this.pos;
			if (0 < iVar2) {
			}
			return iVar1;
		}
	}

	[Token(Token = "0x60002E2")]
	[Address(RVA = "0x567C170", Offset = "0x567B170", VA = "0x567C170")]
	public StreamBuffer(int size = 0)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$.ctor): clean
		Byte[] pSVar1;

		base();
		pSVar1 = (Byte[])new byte[size];
		this.buf = pSVar1;
		return;
	}

	[Token(Token = "0x60002E3")]
	[Address(RVA = "0x5682E60", Offset = "0x5681E60", VA = "0x5682E60")]
	public StreamBuffer(byte[] buf)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$.ctor): clean
		base();
		this.buf = buf;
		if (buf == null) {
			throw new NullReferenceException();
		}
		this.len = (int32_t)buf.Length;
		return;
	}

	[Token(Token = "0x60002E4")]
	[Address(RVA = "0x567C2B0", Offset = "0x567B2B0", VA = "0x567C2B0")]
	public byte[] ToArray()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$ToArray): clean
		Byte[] dst;

		dst = (Byte[])new byte[this.len];
		Buffer.BlockCopy((Array)this.buf, 0, (Array)dst, 0, this.len);
		return dst;
	}

	[Token(Token = "0x60002E5")]
	[Address(RVA = "0x5682EA0", Offset = "0x5681EA0", VA = "0x5682EA0")]
	public byte[] ToArrayFromPos()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$ToArrayFromPos): clean
		Byte[] pSVar1;
		uint length;

		length = this.len - this.pos;
		if ((int)length < 1) {
			pSVar1 = (Byte[])new byte[0];
			return pSVar1;
		}
		pSVar1 = (Byte[])new byte[length];
		Buffer.BlockCopy((Array)this.buf, this.pos, (Array)pSVar1, 0, length);
		return pSVar1;
	}

	[Token(Token = "0x60002E6")]
	[Address(RVA = "0x5682F10", Offset = "0x5681F10", VA = "0x5682F10")]
	public void Compact()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$Compact): clean
		int iVar1;
		Byte[] src;
		int iVar2;
		int count;

		iVar1 = this.pos;
		iVar2 = this.len;
		count = iVar2 - iVar1;
		if (0 < count) {
			src = this.buf;
			Buffer.BlockCopy((Array)src, iVar1, (Array)src, 0, count);
			iVar2 = this.len;
		}
		this.pos = 0;
		if (iVar2 < 0) {
			this.len = 0;
			this.CheckSize(0);
		}
		this.len = count;
		this.CheckSize(count);
		iVar1 = this.len;
		if (iVar1 < this.pos) {
			this.pos = iVar1;
		}
		return;
	}

	[Token(Token = "0x60002E7")]
	[Address(RVA = "0x567C270", Offset = "0x567B270", VA = "0x567C270")]
	public byte[] GetBuffer()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$GetBuffer): clean
		return this.buf;
	}

	[Token(Token = "0x60002E8")]
	[Address(RVA = "0x5682F80", Offset = "0x5681F80", VA = "0x5682F80")]
	public byte[] GetBufferAndAdvance(int length, out int offset)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$GetBufferAndAdvance): clean
		int size;

		*offset = this.pos;
		size = length + this.pos;
		this.pos = size;
		if (this.len < size) {
			this.len = size;
			this.CheckSize(size);
		}
		return this.buf;
	}

	[Token(Token = "0x60002F0")]
	[Address(RVA = "0x56830A0", Offset = "0x56820A0", VA = "0x56830A0")]
	public void Flush()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$Flush): clean
		return;
	}

	[Token(Token = "0x60002F1")]
	[Address(RVA = "0x56830B0", Offset = "0x56820B0", VA = "0x56830B0")]
	public long Seek(long offset, SeekOrigin origin)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$Seek): 9 lines keep C-only constructs
		Il2CppClass pIVar1;
		ArgumentException __this_00;
		String message;
		MethodInfo lastManagedFrame;
		uint uVar2;
		String* metadataPointer;

		uVar2 = (uint)offset;
		if (origin == 2) {
			uVar2 = uVar2 + this.len;
		}
		else if (origin == 1) {
			uVar2 = uVar2 + this.pos;
		}
		else if (origin != 0) {
			pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
			__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar1);
			metadataPointer = &"Invalid seek origin";
			goto label_05783135;
		}
		if ((int)uVar2 < 0) {
			pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
			__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar1);
			metadataPointer = &"Seek before begin";
		}
		else {
			if ((int)uVar2 <= this.len) {
				this.pos = uVar2;
				return (ulong)uVar2;
			}
			pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
			__this_00 = (ArgumentException)il2cpp_codegen_object_new(pIVar1);
			metadataPointer = &"Seek after end";
		}
	label_05783135: ;
		message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
		__this_00 = new ArgumentException(message);
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_StreamBuffer_Seek);
		throw (object)__this_00;
	}

	[Token(Token = "0x60002F2")]
	[Address(RVA = "0x567C1D0", Offset = "0x567B1D0", VA = "0x567C1D0")]
	public void SetLength(long value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$SetLength): clean
		int iVar1;

		this.len = (int32_t)value;
		this.CheckSize((int32_t)value);
		iVar1 = this.len;
		if (iVar1 < this.pos) {
			this.pos = iVar1;
		}
		return;
	}

	[Token(Token = "0x60002F3")]
	[Address(RVA = "0x567C210", Offset = "0x567B210", VA = "0x567C210")]
	public void SetCapacityMinimum(int neededSize)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$SetCapacityMinimum): clean
		this.CheckSize(neededSize);
		return;
	}

	[Token(Token = "0x60002F4")]
	[Address(RVA = "0x5683160", Offset = "0x5682160", VA = "0x5683160")]
	public int Read(byte[] buffer, int dstOffset, int count)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$Read): clean
		int srcOffset;
		int iVar1;

		srcOffset = this.pos;
		iVar1 = this.len - srcOffset;
		if (iVar1 < 1) {
			count = 0;
		}
		else {
			if (iVar1 < count) {
				count = iVar1;
			}
			Buffer.BlockCopy((Array)this.buf, srcOffset, (Array)buffer, dstOffset, count);
			this.pos = this.pos + count;
		}
		return count;
	}

	[Token(Token = "0x60002F5")]
	[Address(RVA = "0x567C220", Offset = "0x567B220", VA = "0x567C220")]
	public void Write(byte[] buffer, int srcOffset, int count)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$Write): clean
		int size;

		size = this.pos + count;
		this.CheckSize(size);
		if (this.len < size) {
			this.len = size;
		}
		Buffer.BlockCopy((Array)buffer, srcOffset, (Array)this.buf, this.pos, count);
		this.pos = size;
		return;
	}

	[Token(Token = "0x60002F6")]
	[Address(RVA = "0x56831A0", Offset = "0x56821A0", VA = "0x56831A0")]
	public byte ReadByte()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$ReadByte): 6 lines keep C-only constructs
		uint uVar1;
		Byte[] pSVar2;
		String pSVar3;
		String str3;
		String str0;
		String str2;
		Il2CppClass klass;
		EndOfStreamException __this_00;
		MethodInfo lastManagedFrame;

		uVar1 = this.pos;
		if (this.len <= (int)uVar1) {
			pSVar3 = (this.pos).ToString();
			str3 = (this.len).ToString();
			str0 = il2cpp_codegen_get_runtime_metadata(&"SteamBuffer.ReadByte() failed. pos:");
			str2 = il2cpp_codegen_get_runtime_metadata(&" len:");
			pSVar3 = String.Concat(str0, pSVar3, str2, str3);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(EndOfStreamException));
			__this_00 = (EndOfStreamException)il2cpp_codegen_object_new(klass);
			__this_00 = new EndOfStreamException(pSVar3);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_StreamBuffer_ReadByte);
			throw (object)__this_00;
		}
		pSVar2 = this.buf;
		this.pos = uVar1 + 1;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar2.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return pSVar2[(int)uVar1];
	}

	[Token(Token = "0x60002F7")]
	[Address(RVA = "0x5683270", Offset = "0x5682270", VA = "0x5683270")]
	public void WriteByte(byte value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$WriteByte): clean
		Byte[] pSVar1;
		uint uVar2;

		uVar2 = this.pos;
		if (this.len <= (int)uVar2) {
			this.len = uVar2 + 1;
			this.CheckSize(uVar2 + 1);
			uVar2 = this.pos;
		}
		pSVar1 = this.buf;
		this.pos = uVar2 + 1;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar1.Length <= uVar2) {
			throw new IndexOutOfRangeException();
		}
		pSVar1[(int)uVar2] = value;
		return;
	}

	[Token(Token = "0x60002F8")]
	[Address(RVA = "0x56832C0", Offset = "0x56822C0", VA = "0x56832C0")]
	public void WriteBytes(byte v0, byte v1)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$WriteBytes): clean
		int size;
		Byte[] pSVar1;
		uint uVar2;

		uVar2 = this.pos;
		size = uVar2 + 2;
		if (this.len < size) {
			this.len = size;
			this.CheckSize(size);
			uVar2 = this.pos;
		}
		pSVar1 = this.buf;
		this.pos = uVar2 + 1;
		if (pSVar1 == null) {
	label_05783322: ;
			throw new NullReferenceException();
		}
		if (uVar2 < (uint)pSVar1.Length) {
			pSVar1[(int)uVar2] = v0;
			pSVar1 = this.buf;
			uVar2 = this.pos;
			this.pos = uVar2 + 1;
			if (pSVar1 == null) goto label_05783322;
			if (uVar2 < (uint)pSVar1.Length) {
				pSVar1[(int)uVar2] = v1;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60002F9")]
	[Address(RVA = "0x5683330", Offset = "0x5682330", VA = "0x5683330")]
	public void WriteBytes(byte v0, byte v1, byte v2)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$WriteBytes): clean
		int size;
		Byte[] pSVar1;
		uint uVar2;

		uVar2 = this.pos;
		size = uVar2 + 3;
		if (this.len < size) {
			this.len = size;
			this.CheckSize(size);
			uVar2 = this.pos;
		}
		pSVar1 = this.buf;
		this.pos = uVar2 + 1;
		if (pSVar1 == null) {
	label_057833bb: ;
			throw new NullReferenceException();
		}
		if (uVar2 < (uint)pSVar1.Length) {
			pSVar1[(int)uVar2] = v0;
			pSVar1 = this.buf;
			uVar2 = this.pos;
			this.pos = uVar2 + 1;
			if (pSVar1 == null) goto label_057833bb;
			if (uVar2 < (uint)pSVar1.Length) {
				pSVar1[(int)uVar2] = v1;
				pSVar1 = this.buf;
				uVar2 = this.pos;
				this.pos = uVar2 + 1;
				if (pSVar1 == null) goto label_057833bb;
				if (uVar2 < (uint)pSVar1.Length) {
					pSVar1[(int)uVar2] = v2;
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60002FA")]
	[Address(RVA = "0x56833D0", Offset = "0x56823D0", VA = "0x56833D0")]
	public void WriteBytes(byte v0, byte v1, byte v2, byte v3)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$WriteBytes): clean
		int size;
		Byte[] pSVar1;
		uint uVar2;

		uVar2 = this.pos;
		size = uVar2 + 4;
		if (this.len < size) {
			this.len = size;
			this.CheckSize(size);
			uVar2 = this.pos;
		}
		pSVar1 = this.buf;
		this.pos = uVar2 + 1;
		if (pSVar1 == null) {
	label_0578347a: ;
			throw new NullReferenceException();
		}
		if (uVar2 < (uint)pSVar1.Length) {
			pSVar1[(int)uVar2] = v0;
			pSVar1 = this.buf;
			uVar2 = this.pos;
			this.pos = uVar2 + 1;
			if (pSVar1 == null) goto label_0578347a;
			if (uVar2 < (uint)pSVar1.Length) {
				pSVar1[(int)uVar2] = v1;
				pSVar1 = this.buf;
				uVar2 = this.pos;
				this.pos = uVar2 + 1;
				if (pSVar1 == null) goto label_0578347a;
				if (uVar2 < (uint)pSVar1.Length) {
					pSVar1[(int)uVar2] = v2;
					pSVar1 = this.buf;
					uVar2 = this.pos;
					this.pos = uVar2 + 1;
					if (pSVar1 == null) goto label_0578347a;
					if (uVar2 < (uint)pSVar1.Length) {
						pSVar1[(int)uVar2] = v3;
						return;
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60002FB")]
	[Address(RVA = "0x5683490", Offset = "0x5682490", VA = "0x5683490")]
	public void WriteBytes(byte v0, byte v1, byte v2, byte v3, byte v4, byte v5, byte v6, byte v7)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$WriteBytes): clean
		int size;
		Byte[] pSVar1;
		uint uVar2;

		uVar2 = this.pos;
		size = uVar2 + 8;
		if (this.len < size) {
			this.len = size;
			this.CheckSize(size);
			uVar2 = this.pos;
		}
		pSVar1 = this.buf;
		this.pos = uVar2 + 1;
		if (pSVar1 == null) {
	label_057835e6: ;
			throw new NullReferenceException();
		}
		if (uVar2 < (uint)pSVar1.Length) {
			pSVar1[(int)uVar2] = v0;
			pSVar1 = this.buf;
			uVar2 = this.pos;
			this.pos = uVar2 + 1;
			if (pSVar1 == null) goto label_057835e6;
			if (uVar2 < (uint)pSVar1.Length) {
				pSVar1[(int)uVar2] = v1;
				pSVar1 = this.buf;
				uVar2 = this.pos;
				this.pos = uVar2 + 1;
				if (pSVar1 == null) goto label_057835e6;
				if (uVar2 < (uint)pSVar1.Length) {
					pSVar1[(int)uVar2] = v2;
					pSVar1 = this.buf;
					uVar2 = this.pos;
					this.pos = uVar2 + 1;
					if (pSVar1 == null) goto label_057835e6;
					if (uVar2 < (uint)pSVar1.Length) {
						pSVar1[(int)uVar2] = v3;
						pSVar1 = this.buf;
						uVar2 = this.pos;
						this.pos = uVar2 + 1;
						if (pSVar1 == null) goto label_057835e6;
						if (uVar2 < (uint)pSVar1.Length) {
							pSVar1[(int)uVar2] = v4;
							pSVar1 = this.buf;
							uVar2 = this.pos;
							this.pos = uVar2 + 1;
							if (pSVar1 == null) goto label_057835e6;
							if (uVar2 < (uint)pSVar1.Length) {
								pSVar1[(int)uVar2] = v5;
								pSVar1 = this.buf;
								uVar2 = this.pos;
								this.pos = uVar2 + 1;
								if (pSVar1 == null) goto label_057835e6;
								if (uVar2 < (uint)pSVar1.Length) {
									pSVar1[(int)uVar2] = v6;
									pSVar1 = this.buf;
									uVar2 = this.pos;
									this.pos = uVar2 + 1;
									if (pSVar1 == null) goto label_057835e6;
									if (uVar2 < (uint)pSVar1.Length) {
										pSVar1[(int)uVar2] = v7;
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60002FC")]
	[Address(RVA = "0x5682FE0", Offset = "0x5681FE0", VA = "0x5682FE0")]
	private bool CheckSize(int size)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/StreamBuffer.c (ExitGames.Client.Photon.StreamBuffer$$CheckSize): 2 lines keep C-only constructs
		uint uVar1;
		Byte[] pSVar2;
		uint uVar3;
		uint length;
		Byte[] dst;
		Byte[]* targetAddress;

		pSVar2 = this.buf;
		if (pSVar2 == null) {
	label_05783084: ;
			throw new NullReferenceException();
		}
		uVar1 = (uint32_t)pSVar2.Length;
		if ((int)uVar1 < size) {
			targetAddress = &this.buf;
			uVar3 = 1;
			if (uVar1 != 0) {
				uVar3 = uVar1;
			}
			do {
				length = uVar3;
				uVar3 = length * 2;
			} while ((int)length < size);
			dst = (Byte[])new byte[length];
			pSVar2 = *targetAddress;
			if (pSVar2 == null) goto label_05783084;
			Buffer.BlockCopy((Array)pSVar2, 0, (Array)dst, 0, (int32_t)pSVar2.Length);
			*targetAddress = dst;
		}
		return (int)uVar1 < size;
	}
}
