// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.PingMono
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/PingMono.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/PhotonPing.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Net.Sockets;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200003B")]
public class PingMono : PhotonPing
{
	[Token(Token = "0x40001DB")]
	[FieldOffset(Offset = "0x30")]
	private Socket sock;

	[Token(Token = "0x6000155")]
	[Address(RVA = "0x56BC300", Offset = "0x56BB300", VA = "0x56BC300", Slot = "5")]
	public override bool StartPing(string ip)
	{
		// Lifted from source/cpp/Photon/Realtime/PingMono.c (Photon.Realtime.PingMono$$StartPing): 7 lines keep C-only constructs
		Socket* targetAddress;
		uint uVar1;
		int iVar2;
		Random pSVar3;
		Byte[] pSVar4;
		bool bVar5;
		int iVar6;
		Socket pSVar7;
		uint uVar8;

		this.Successful = false;
		this.GotResult = false;
		pSVar3 = PhotonPing.RandomIdProvider;
		if (pSVar3 == null) {
			throw new NullReferenceException();
		}
		iVar6 = pSVar3.Next(0xff);
		this.PingId = (uint8_t)iVar6;
		targetAddress = &this.sock;
		if (this.sock == null) {
			if (ip == null) {
				throw new NullReferenceException();
			}
			bVar5 = ip.Contains(".");
			if (bVar5) {
				pSVar7 = new Socket(2, 2, 0x11);
				*targetAddress = pSVar7;
			}
			else {
				pSVar7 = new Socket(0x17, 2, 0x11);
				*targetAddress = pSVar7;
			}
			if (*targetAddress == null) {
				throw new NullReferenceException();
			}
			(*targetAddress).ReceiveTimeout = 5000;
			if (*targetAddress == null) {
				throw new NullReferenceException();
			}
			uVar1 = *(uint)&RegionHandler.PortToPingOverride;
			uVar8 = 0x13bf;
			if ((short)uVar1 != 0) {
				uVar8 = uVar1;
			}
			(*targetAddress).Connect(ip, uVar8 & 0xffff);
		}
		pSVar4 = this.PingBytes;
		if (pSVar4 == null) {
			throw new NullReferenceException();
		}
		iVar2 = (int)pSVar4.Length;
		if (iVar2 == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar4[iVar2 + -1] = this.PingId;
		pSVar7 = this.sock;
		if (pSVar7 == null) {
			throw new NullReferenceException();
		}
		pSVar7.Send(this.PingBytes);
		pSVar4 = this.PingBytes;
		if (pSVar4 == null) {
			throw new NullReferenceException();
		}
		uVar1 = (uint)pSVar4.Length;
		if (uVar1 == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar4[(long)(((ulong)uVar1 << 0x20) + -0x100000000) >> 0x20] = this.PingId + 1;
		return false;
	}

	[Token(Token = "0x6000156")]
	[Address(RVA = "0x56BC5E0", Offset = "0x56BB5E0", VA = "0x56BC5E0", Slot = "6")]
	public override bool Done()
	{
		// Lifted from source/cpp/Photon/Realtime/PingMono.c (Photon.Realtime.PingMono$$Done): clean
		int iVar1;
		Socket pSVar2;
		Byte[] pSVar3;
		bool bVar4;
		int iVar5;
		String pSVar6;
		bool bVar7;

		if ((this.GotResult == false) &&(pSVar2 = this.sock, pSVar2 != null)) {
			bVar4 = pSVar2.Poll(0, 0);
			if (bVar4) {
				pSVar2 = this.sock;
				if (pSVar2 == null) {
					throw new NullReferenceException();
				}
				iVar5 = pSVar2.Receive(this.PingBytes, 0);
				pSVar3 = this.PingBytes;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				iVar1 = (int)pSVar3.Length;
				if (iVar1 == 0) {
					throw new IndexOutOfRangeException();
				}
				if ((pSVar3[iVar1 + -1] != this.PingId) ||(bVar4 = true, iVar5 != this.PingLength)) {
					bVar4 = false;
					pSVar6 = String.Concat(this.DebugString, " ReplyMatch is false! ");
					this.DebugString = pSVar6;
				}
				this.Successful = bVar4;
				this.GotResult = true;
			}
			else {
			}
		}
		return bVar7;
	}

	[Token(Token = "0x6000157")]
	[Address(RVA = "0x56BC7F0", Offset = "0x56BB7F0", VA = "0x56BC7F0", Slot = "7")]
	public override void Dispose()
	{
		// Lifted from source/cpp/Photon/Realtime/PingMono.c (Photon.Realtime.PingMono$$Dispose): 2 lines keep C-only constructs
		Socket __this_00;
		Socket* targetAddress;

		__this_00 = this.sock;
		if (__this_00 == null) {
			return;
		}
		__this_00.Close();
		targetAddress = &this.sock;
		*targetAddress = null;
		return;
	}

	[Token(Token = "0x6000158")]
	[Address(RVA = "0x56BC8A0", Offset = "0x56BB8A0", VA = "0x56BC8A0")]
	public PingMono()
	{
		// Lifted from source/cpp/Photon/Realtime/PingMono.c (Photon.Realtime.PingMono$$.ctor): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544b50 == false) {
			Il2CppMethodInitialized_07544b50 = true;
			uVar1 = (typeof(PhotonPing)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonPing)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			base();
			return;
		}
		base();
		return;
	}
}
