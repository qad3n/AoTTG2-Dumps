// ==================== AoTTG2 cross-reference ====================
// Type: Photon.SocketServer.Security.DiffieHellmanCryptoProvider
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Numerics;
using System.Security.Cryptography;
using Il2CppDummyDll;

namespace Photon.SocketServer.Security;

[Token(Token = "0x200005A")]
internal class DiffieHellmanCryptoProvider : ICryptoProvider, IDisposable
{
	[Token(Token = "0x400025E")]
	[FieldOffset(Offset = "0x0")]
	private static readonly BigInteger primeRoot;

	[Token(Token = "0x400025F")]
	[FieldOffset(Offset = "0x10")]
	private readonly BigInteger prime;

	[Token(Token = "0x4000260")]
	[FieldOffset(Offset = "0x20")]
	private readonly BigInteger secret;

	[Token(Token = "0x4000261")]
	[FieldOffset(Offset = "0x30")]
	private readonly BigInteger publicKey;

	[Token(Token = "0x4000262")]
	[FieldOffset(Offset = "0x40")]
	private Rijndael crypto;

	[Token(Token = "0x4000263")]
	[FieldOffset(Offset = "0x48")]
	private byte[] sharedKey;

	[Token(Token = "0x170000CA")]
	public bool IsInitialized
	{
		[Token(Token = "0x60003E7")]
		[Address(RVA = "0x5691520", Offset = "0x5690520", VA = "0x5691520", Slot = "4")]
		get
		{
			// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$get_IsInitialized): clean
			return this.crypto != null;
		}
	}

	[Token(Token = "0x170000CB")]
	public byte[] PublicKey
	{
		[Token(Token = "0x60003E8")]
		[Address(RVA = "0x5691530", Offset = "0x5690530", VA = "0x5691530", Slot = "5")]
		get
		{
			// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$get_PublicKey): 2 lines keep C-only constructs
			Byte[] pSVar1;
			DiffieHellmanCryptoProvider __this_00;
			BigInteger local_18;

			local_18._0_8_ = *(ulong)&this.publicKey;
			local_18._bits = this.publicKey._bits;
			__this_00 = (DiffieHellmanCryptoProvider)&local_18;
			pSVar1 = local_18.ToByteArray();
			pSVar1 = __this_00.MsBigIntArrayToPhotonBigIntArray(pSVar1);
			return pSVar1;
		}
	}

	[Token(Token = "0x60003E5")]
	[Address(RVA = "0x5691110", Offset = "0x5690110", VA = "0x5691110")]
	public DiffieHellmanCryptoProvider()
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$.ctor): 2 lines keep C-only constructs
		BigInteger SVar1;
		BigInteger local_28;

		base();
		local_28._sign = 0;
		local_28._4_4_ = 0;
		local_28._bits = null;
		local_28 = new BigInteger(OakleyGroups.OakleyPrime768);
		this.prime._sign = local_28._sign;
		*(uint)&this.prime.field_0x4 = local_28._4_4_;
		this.prime._bits = local_28._bits;
		SVar1 = this.GenerateRandomSecret(0xa0);
		this.secret._sign = SVar1._sign;
		this.secret._bits = SVar1._bits;
		SVar1 = this.CalculatePublicKey();
		this.publicKey._sign = SVar1._sign;
		this.publicKey._bits = SVar1._bits;
		return;
	}

	[Token(Token = "0x60003E6")]
	[Address(RVA = "0x5691430", Offset = "0x5690430", VA = "0x5691430")]
	public DiffieHellmanCryptoProvider(byte[] cryptoKey)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$.ctor): 4 lines keep C-only constructs
		Rijndael* targetAddress;
		Rijndael pSVar1;
		Byte[] pSVar2;

		base();
		pSVar1 = new RijndaelManaged();
		targetAddress = &this.crypto;
		this.crypto = pSVar1;
		pSVar1 = this.crypto;
		if (pSVar1 != null) {
			pSVar1.set_Key(cryptoKey);
			pSVar1 = *targetAddress;
			pSVar2 = (Byte[])new byte[0x10];
			if (pSVar1 != null) {
				pSVar1.set_IV(pSVar2) ;
				pSVar1 = *targetAddress;
				if (pSVar1 != null) {
					pSVar1.set_Padding(2);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003E9")]
	[Address(RVA = "0x5691620", Offset = "0x5690620", VA = "0x5691620", Slot = "6")]
	public void DeriveSharedKey(byte[] otherPartyPublicKey)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$DeriveSharedKey): 17 lines keep C-only constructs
		Byte[]* targetAddress;
		Rijndael* targetAddress_00;
		uint uVar1;
		uint uVar2;
		UInt32[] pSVar3;
		UInt32[] pSVar4;
		ulong uVar7;
		Byte[] pSVar8;
		SHA256Managed pSVar9;
		Rijndael pSVar11;
		UInt32[] pSVar13;
		SHA256Managed* __this_00;
		DiffieHellmanCryptoProvider __this_01;
		BigInteger SVar15;
		BigInteger modulus;
		BigInteger value;
		SHA256Managed pSStack_70;
		BigInteger SStack_68;
		UInt32[] pSStack_58;
		SHA256Managed* ppSStack_48;
		DiffieHellmanCryptoProvider pPStack_40;

		__this_00 = (SHA256Managed*)this;
		if (Il2CppMethodInitialized_07544a2a == false) {
			__this_00 = &typeof(SHA256Managed);
			Il2CppMethodInitialized_07544a2a = true;
		}
		SStack_68._0_8_ = 0;
		SStack_68._bits = null;
		pPStack_40 = null;
		pSVar8 = __this_00.PhotonBigIntArrayToMsBigIntArray(otherPartyPublicKey);
		SStack_68 = new BigInteger(pSVar8);
		pSVar13 = SStack_68._bits;
		uVar7 = SStack_68._0_8_;
		uVar1 = this.secret._sign;
		pSVar3 = this.secret._bits;
		uVar2 = this.prime._sign;
		pSVar4 = this.prime._bits;
		if ((typeof(BigInteger)._2).cctor_finished_or_no_cctor == 0) {
			pSStack_58 = pSVar13;
			pSVar13 = pSStack_58;
		}
		value._sign = (int32_t)uVar7;
		value._4_4_ = 0;
		SVar15._4_4_ = 0;
		SVar15._sign = uVar1;
		modulus._4_4_ = 0;
		modulus._sign = uVar2;
		SVar15._bits = pSVar3;
		modulus._bits = pSVar4;
		value._bits = pSVar13;
		SVar15 = BigInteger.ModPow(value, SVar15, modulus);
		pPStack_40 = (DiffieHellmanCryptoProvider)CONCAT44(pPStack_40._4_4_, SVar15._sign);
		__this_01 = (DiffieHellmanCryptoProvider)&pPStack_40;
		pSVar8 = __this_01.ToByteArray();
		pSVar8 = __this_01.MsBigIntArrayToPhotonBigIntArray(pSVar8);
		targetAddress = &this.sharedKey;
		this.sharedKey = pSVar8;
		pSVar9 = new SHA256Managed();
		ppSStack_48 = &pSStack_70;
		pSStack_70 = pSVar9;
		if (pSVar9 == null) {
			throw new NullReferenceException();
		}
		pSVar8 = pSVar9.ComputeHash(*targetAddress) ;
		pSVar9 = pSStack_70;
		if (pSStack_70 != null) {
			pSVar9.Dispose();
		}
		pSVar11 = new RijndaelManaged();
		targetAddress_00 = &this.crypto;
		this.crypto = pSVar11;
		pSVar11 = this.crypto;
		if (pSVar11 != null) {
			pSVar11.set_Key(pSVar8);
			pSVar11 = *targetAddress_00;
			pSVar8 = (Byte[])new byte[0x10];
			if (pSVar11 != null) {
				pSVar11.set_IV(pSVar8);
				pSVar11 = *targetAddress_00;
				if (pSVar11 != null) {
					pSVar11.set_Padding(2);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003EA")]
	[Address(RVA = "0x5691940", Offset = "0x5690940", VA = "0x5691940")]
	private byte[] PhotonBigIntArrayToMsBigIntArray(byte[] array)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$PhotonBigIntArrayToMsBigIntArray): clean
		int iVar1;
		Byte[] dst;

		Array.Reverse((Array)array);
		if (array == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)array.Length;
		if (iVar1 == 0) {
			throw new IndexOutOfRangeException();
		}
		dst = array;
		if ((char)array[iVar1 + -1] < false) {
			dst = (Byte[])new byte[iVar1 + 1];
			Buffer.BlockCopy((Array)array, 0, (Array)dst, 0, (int32_t)array.Length) ;
		}
		return dst;
	}

	[Token(Token = "0x60003EB")]
	[Address(RVA = "0x5691590", Offset = "0x5690590", VA = "0x5691590")]
	private byte[] MsBigIntArrayToPhotonBigIntArray(byte[] array)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$MsBigIntArrayToPhotonBigIntArray): clean
		int iVar1;
		Byte[] dst;

		Array.Reverse((Array)array);
		if (array == null) {
			throw new NullReferenceException();
		}
		iVar1 = (int)array.Length;
		if (iVar1 == 0) {
			throw new IndexOutOfRangeException();
		}
		dst = array;
		if (array[0] == 0) {
			dst = (Byte[])new byte[iVar1 - 1];
			Buffer.BlockCopy((Array)array, 1, (Array)dst, 0, (int)array.Length + -1);
		}
		return dst;
	}

	[Token(Token = "0x60003EC")]
	[Address(RVA = "0x5691A60", Offset = "0x5690A60", VA = "0x5691A60", Slot = "7")]
	public byte[] Encrypt(byte[] data)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Encrypt): clean
		Byte[] pSVar1;

		if (data == null) {
			throw new NullReferenceException();
		}
		pSVar1 = this.Encrypt(data, 0, (int32_t)data.Length);
		return pSVar1;
	}

	[Token(Token = "0x60003ED")]
	[Address(RVA = "0x5691A80", Offset = "0x5690A80", VA = "0x5691A80", Slot = "8")]
	public byte[] Encrypt(byte[] data, int offset, int count)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Encrypt): 2 lines keep C-only constructs
		Rijndael pSVar1;
		object pIVar4;
		Byte[] pSVar6;
		object pIStack_40;
		object* ppIStack_30;

		pSVar1 = this.crypto;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		pIVar4 = (object)pSVar1.CreateEncryptor();
		ppIStack_30 = &pIStack_40;
		pIStack_40 = pIVar4;
		if (pIVar4 == null) {
			throw new NullReferenceException();
		}
		pSVar6 = pIVar4.Dispose(data, offset, count);
		pIVar4 = pIStack_40;
		if (pIStack_40 != null) {
			pIVar4.Dispose();
		}
		return pSVar6;
	}

	[Token(Token = "0x60003EE")]
	[Address(RVA = "0x5691C70", Offset = "0x5690C70", VA = "0x5691C70", Slot = "9")]
	public byte[] Decrypt(byte[] data)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Decrypt): clean
		Byte[] pSVar1;

		if (data == null) {
			throw new NullReferenceException();
		}
		pSVar1 = this.Decrypt(data, 0, (int32_t)data.Length);
		return pSVar1;
	}

	[Token(Token = "0x60003EF")]
	[Address(RVA = "0x5691C90", Offset = "0x5690C90", VA = "0x5691C90", Slot = "10")]
	public byte[] Decrypt(byte[] data, int offset, int count)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Decrypt): 2 lines keep C-only constructs
		Rijndael pSVar1;
		object pIVar4;
		Byte[] pSVar6;
		object pIStack_40;
		object* ppIStack_30;

		pSVar1 = this.crypto;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		pIVar4 = (object)pSVar1.CreateDecryptor();
		ppIStack_30 = &pIStack_40;
		pIStack_40 = pIVar4;
		if (pIVar4 == null) {
			throw new NullReferenceException();
		}
		pSVar6 = pIVar4.Dispose(data, offset, count);
		pIVar4 = pIStack_40;
		if (pIStack_40 != null) {
			pIVar4.Dispose();
		}
		return pSVar6;
	}

	[Token(Token = "0x60003F0")]
	[Address(RVA = "0x5691E80", Offset = "0x5690E80", VA = "0x5691E80", Slot = "11")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Dispose): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544a2f == false) {
			Il2CppMethodInitialized_07544a2f = true;
			uVar1 = (typeof(GC)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(GC)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			GC.SuppressFinalize((object)this);
			return;
		}
		GC.SuppressFinalize((object)this);
		return;
	}

	[Token(Token = "0x60003F1")]
	[Address(RVA = "0x5691EF0", Offset = "0x5690EF0", VA = "0x5691EF0")]
	protected void Dispose(bool disposing)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Dispose): clean
		return;
	}

	[Token(Token = "0x60003F2")]
	[Address(RVA = "0x5691370", Offset = "0x5690370", VA = "0x5691370")]
	private BigInteger CalculatePublicKey()
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$CalculatePublicKey): 3 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		UInt32[] pSVar4;
		UInt32[] pSVar5;
		UInt32[] pSVar6;
		BigInteger SVar7;
		BigInteger exponent;
		BigInteger modulus;
		BigInteger value;

		uVar1 = (DiffieHellmanCryptoProvider.primeRoot) ._sign;
		pSVar4 = (DiffieHellmanCryptoProvider.primeRoot). fields._bits;
		uVar2 = this.secret._sign;
		pSVar5 = this.secret._bits;
		uVar3 = this.prime._sign;
		pSVar6 = this.prime._bits;
		value._4_4_ = 0;
		value._sign = uVar1;
		exponent._4_4_ = 0;
		exponent._sign = uVar2;
		modulus._4_4_ = 0;
		modulus._sign = uVar3;
		exponent._bits = pSVar5;
		modulus._bits = pSVar6;
		value._bits = pSVar4;
		SVar7 = (BigInteger)BigInteger.ModPow(value, exponent, modulus);
		return (BigInteger)SVar7;
	}

	[Token(Token = "0x60003F3")]
	[Address(RVA = "0x56919D0", Offset = "0x56909D0", VA = "0x56919D0")]
	private BigInteger CalculateSharedKey(BigInteger otherPartyPublicKey)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$CalculateSharedKey): 3 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		UInt32[] pSVar3;
		UInt32[] pSVar4;
		BigInteger SVar5;
		BigInteger exponent;
		BigInteger modulus;
		BigInteger value;

		uVar1 = this.secret._sign;
		pSVar3 = this.secret._bits;
		uVar2 = this.prime._sign;
		pSVar4 = this.prime._bits;
		value._4_4_ = 0;
		value._sign = otherPartyPublicKey._sign;
		exponent._4_4_ = 0;
		exponent._sign = uVar1;
		modulus._4_4_ = 0;
		modulus._sign = uVar2;
		exponent._bits = pSVar3;
		modulus._bits = pSVar4;
		value._bits = otherPartyPublicKey._bits;
		SVar5 = (BigInteger)BigInteger.ModPow(value, exponent, modulus);
		return (BigInteger)SVar5;
	}

	[Token(Token = "0x60003F4")]
	[Address(RVA = "0x56911D0", Offset = "0x56901D0", VA = "0x56911D0")]
	private BigInteger GenerateRandomSecret(int secretLength)
	{
		// Lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c (Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$GenerateRandomSecret): 8 lines keep C-only constructs
		uint uVar1;
		UInt32[] pSVar2;
		ulong uVar3;
		UInt32[] pSVar4;
		bool bVar5;
		bool bVar6;
		RNGCryptoServiceProvider __this_00;
		Byte[] value;
		int iVar7;
		int iVar8;
		BigInteger SVar9;
		BigInteger SVar10;
		BigInteger right;
		BigInteger right_00;
		BigInteger left;
		BigInteger left_00;
		BigInteger local_58;
		RNGCryptoServiceProvider local_40;
		DiffieHellmanCryptoProvider local_38;

		local_38 = this;
		local_58._0_8_ = 0;
		local_58._bits = null;
		__this_00 = new RNGCryptoServiceProvider();
		iVar8 = secretLength + 7;
		if (-1 < secretLength) {
			iVar8 = secretLength;
		}
		value = (Byte[])new byte[iVar8 >> 3];
		local_40 = __this_00;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		do {
			local_40.GetBytes(value);
			local_58 = new BigInteger(value);
			pSVar4 = local_58._bits;
			uVar3 = local_58._0_8_;
			uVar1 = local_38.prime._sign;
			pSVar2 = local_38.prime._bits;
			bVar5 = true;
			SVar9 = ((BigInteger)1);
			left._4_4_ = 0;
			left._sign = uVar1;
			right._4_4_ = 0;
			right._sign = SVar9._sign;
			right._bits = SVar9._bits;
			left._bits = pSVar2;
			SVar9 = (left - right);
			left_00._sign = (int32_t)uVar3;
			left_00._4_4_ = 0;
			right_00._4_4_ = 0;
			right_00._sign = SVar9._sign;
			right_00._bits = SVar9._bits;
			left_00._bits = pSVar4;
			bVar6 = (left_00 >= right_00);
			pSVar2 = local_58._bits;
			if (!bVar6) {
				iVar7 = local_58._sign;
				SVar9._bits = pSVar2;
				SVar9._0_8_ = (ulong)(uint)iVar7;
				bVar5 = (SVar9 < 2);
			}
		} while (bVar5 != false);
		SVar10._sign = local_58._sign;
		SVar10._4_4_ = 0;
		SVar10._bits = local_58._bits;
		return (BigInteger)SVar10;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/SocketServer/Security/DiffieHellmanCryptoProvider.c.

	// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$.cctor: 2 lines keep C-only constructs
	static DiffieHellmanCryptoProvider()
	{
		BigInteger local_18;

		local_18._sign = 0;
		local_18._4_4_ = 0;
		local_18._bits = null;
		local_18 = new BigInteger(OakleyGroups.Generator);
		(DiffieHellmanCryptoProvider.primeRoot)._sign = local_18._sign;
		*(uint)&(DiffieHellmanCryptoProvider.primeRoot).field_0x4 = local_18._4_4_;
		(DiffieHellmanCryptoProvider.primeRoot)._bits = local_18._bits;
		return;
	}
}
