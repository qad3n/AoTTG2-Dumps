// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.SystemConnectionSummary
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/SystemConnectionSummary.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/ConnectionHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000004")]
public class SystemConnectionSummary
{
	[Token(Token = "0x2000005")]
	private class SCSBitPos
	{
		[Token(Token = "0x400002A")]
		public const int Version = 28;

		[Token(Token = "0x400002B")]
		public const int UsedProtocol = 25;

		[Token(Token = "0x400002C")]
		public const int EmptyBit = 24;

		[Token(Token = "0x400002D")]
		public const int AppQuits = 23;

		[Token(Token = "0x400002E")]
		public const int AppPause = 22;

		[Token(Token = "0x400002F")]
		public const int AppPauseRecent = 21;

		[Token(Token = "0x4000030")]
		public const int AppOutOfFocus = 20;

		[Token(Token = "0x4000031")]
		public const int AppOutOfFocusRecent = 19;

		[Token(Token = "0x4000032")]
		public const int NetworkReachable = 18;

		[Token(Token = "0x4000033")]
		public const int ErrorCodeFits = 17;

		[Token(Token = "0x4000034")]
		public const int ErrorCodeWinSock = 16;

		[Token(Token = "0x6000025")]
		[Address(RVA = "0x56A7DE0", Offset = "0x56A6DE0", VA = "0x56A7DE0")]
		public SCSBitPos()
		{
			// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary.SCSBitPos$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x400001E")]
	[FieldOffset(Offset = "0x10")]
	public readonly byte Version;

	[Token(Token = "0x400001F")]
	[FieldOffset(Offset = "0x11")]
	public byte UsedProtocol;

	[Token(Token = "0x4000020")]
	[FieldOffset(Offset = "0x12")]
	public bool AppQuits;

	[Token(Token = "0x4000021")]
	[FieldOffset(Offset = "0x13")]
	public bool AppPause;

	[Token(Token = "0x4000022")]
	[FieldOffset(Offset = "0x14")]
	public bool AppPauseRecent;

	[Token(Token = "0x4000023")]
	[FieldOffset(Offset = "0x15")]
	public bool AppOutOfFocus;

	[Token(Token = "0x4000024")]
	[FieldOffset(Offset = "0x16")]
	public bool AppOutOfFocusRecent;

	[Token(Token = "0x4000025")]
	[FieldOffset(Offset = "0x17")]
	public bool NetworkReachable;

	[Token(Token = "0x4000026")]
	[FieldOffset(Offset = "0x18")]
	public bool ErrorCodeFits;

	[Token(Token = "0x4000027")]
	[FieldOffset(Offset = "0x19")]
	public bool ErrorCodeWinSock;

	[Token(Token = "0x4000028")]
	[FieldOffset(Offset = "0x1C")]
	public int SocketErrorCode;

	[Token(Token = "0x4000029")]
	[FieldOffset(Offset = "0x0")]
	private static readonly string[] ProtocolIdToName;

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x56A7690", Offset = "0x56A6690", VA = "0x56A7690")]
	public SystemConnectionSummary(LoadBalancingClient client)
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$.ctor): clean
		LoadBalancingPeer pPVar1;
		bool bVar3;
		bool bVar4;
		bool bVar5;
		byte uVar6;
		int iVar7;

		base();
		if (client == null) {
	label_057a76f1: ;
			bVar3 = ConnectionHandler.AppPause;
			bVar4 = ConnectionHandler.AppPauseRecent;
			bVar5 = ConnectionHandler.AppOutOfFocus;
			this.AppQuits = ConnectionHandler.AppQuits;
			this.AppPause = bVar3;
			this.AppPauseRecent = bVar4;
			this.AppOutOfFocus = bVar5;
			this.AppOutOfFocusRecent = ConnectionHandler.AppOutOfFocusRecent;
			iVar7 = Application.internetReachability;
			this.NetworkReachable = iVar7 != 0;
			this.ErrorCodeFits = this.SocketErrorCode < 0x8000;
			this.ErrorCodeWinSock = true;
			return;
		}
		pPVar1 = client._LoadBalancingPeer_k__BackingField;
		if (pPVar1 != null) {
			uVar6 = pPVar1.UsedProtocol;
			this.UsedProtocol = uVar6 & 7;
			pPVar1 = client._LoadBalancingPeer_k__BackingField;
			if (pPVar1 != null) {
				iVar7 = pPVar1.SocketErrorCode;
				this.SocketErrorCode = iVar7;
				goto label_057a76f1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001D")]
	[Address(RVA = "0x56A7770", Offset = "0x56A6770", VA = "0x56A7770")]
	public SystemConnectionSummary(int summary)
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$.ctor): clean
		byte bVar1;

		base();
		bVar1 = (byte)((uint)summary >> 0x18);
		this.Version = bVar1 >> 4;
		this.UsedProtocol = bVar1 >> 1 & 7;
		this.AppQuits = (bool)((byte)((uint)summary >> 0x17) & 1);
		this.AppPause = (bool)((byte)((uint)summary >> 0x16) & 1);
		this.AppPauseRecent = (bool)((byte)((uint)summary >> 0x15) & 1);
		this.AppOutOfFocus = (bool)((byte)((uint)summary >> 0x14) & 1);
		this.AppOutOfFocusRecent = (bool)((byte)((uint)summary >> 0x13) & 1);
		this.NetworkReachable = (bool)((byte)((uint)summary >> 0x12) & 1);
		this.ErrorCodeFits = (bool)((byte)((uint)summary >> 0x11) & 1);
		this.ErrorCodeWinSock = (bool)((byte)((uint)summary >> 0x10) & 1);
		this.SocketErrorCode = summary & 0xffff;
		return;
	}

	[Token(Token = "0x600001E")]
	[Address(RVA = "0x56A7850", Offset = "0x56A6850", VA = "0x56A7850")]
	public int ToInt()
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$ToInt): 63 lines keep C-only constructs
		byte bVar1;
		byte[] auVar2 = new byte[14];
		unkbyte10 Var3;
		byte[] auVar4 = new byte[12];
		uint uVar5;
		uint uVar6;
		ushort uVar19;
		byte[] auVar15 = new byte[16];
		byte[] auVar14 = new byte[16];
		byte[] auVar13 = new byte[16];
		byte[] auVar12 = new byte[16];
		byte[] auVar11 = new byte[16];
		byte[] auVar10 = new byte[16];
		byte[] auVar9 = new byte[16];
		byte[] auVar8 = new byte[16];
		byte[] auVar7 = new byte[16];
		byte[] auVar18 = new byte[16];
		byte[] auVar17 = new byte[16];
		byte[] auVar16 = new byte[16];

		bVar1 = this.Version;
		uVar5 = (uint)this.UsedProtocol << 0x19 | (uint)bVar1 << 0x1c;
		uVar6 = uVar5 + 0x800000;
		if (this.AppQuits == false) {
			uVar6 = uVar5;
		}
		uVar5 = uVar6 + 0x400000;
		if (this.AppPause == false) {
			uVar5 = uVar6;
		}
		uVar6._0_1_ = this.AppPauseRecent;
		uVar6._1_1_ = this.AppOutOfFocus;
		uVar6._2_1_ = this.AppOutOfFocusRecent;
		uVar6._3_1_ = this.NetworkReachable;
		auVar15._0_15_ = ZEXT415(uVar6);
		auVar15[0xf] = 0xff;
		auVar14._14_2_ = auVar15._14_2_;
		auVar14._0_13_ = ZEXT413(uVar6);
		auVar14[0xd] = 0xff;
		auVar13._13_3_ = auVar14._13_3_;
		auVar13._0_13_ = ZEXT413(uVar6);
		auVar12._12_4_ = auVar13._12_4_;
		auVar12._4_7_ = 0;
		auVar12._0_4_ = uVar6;
		auVar12[0xb] = 0xff;
		auVar11._11_5_ = auVar12._11_5_;
		auVar11._4_7_ = 0;
		auVar11._0_4_ = uVar6;
		auVar10._10_6_ = auVar11._10_6_;
		auVar10._4_5_ = 0;
		auVar10._0_4_ = uVar6;
		auVar10[9] = 0xff;
		auVar9._9_7_ = auVar10._9_7_;
		auVar9._4_5_ = 0;
		auVar9._0_4_ = uVar6;
		Var3 = CONCAT91(CONCAT81(auVar9._8_8_, -(uVar6._3_1_ == false)), uVar6._3_1_);
		auVar8._6_10_ = Var3;
		auVar8[5] = -(uVar6._2_1_ == false);
		auVar8[4] = uVar6._2_1_;
		auVar8._0_4_ = uVar6;
		auVar2._2_12_ = auVar8._4_12_;
		auVar2[1] = -(uVar6._1_1_ == false);
		auVar2[0] = uVar6._1_1_;
		auVar7._0_2_ = CONCAT11(-((undefined1)uVar6 == false), (undefined1)uVar6);
		auVar7._2_14_ = auVar2;
		uVar19 = (undefined2)Var3;
		auVar18._0_12_ = auVar7._0_12_;
		auVar18._12_2_ = uVar19;
		auVar18._14_2_ = uVar19;
		auVar17._12_4_ = auVar18._12_4_;
		auVar17._0_10_ = auVar7._0_10_;
		auVar17._10_2_ = auVar8._4_2_;
		auVar16._10_6_ = auVar17._10_6_;
		auVar16._0_8_ = auVar7._0_8_;
		auVar16._8_2_ = auVar8._4_2_;
		auVar4._4_8_ = auVar16._8_8_;
		auVar4._2_2_ = auVar2._0_2_;
		auVar4._0_2_ = auVar2._0_2_;
		return ~(auVar17._12_4_ >> 0x18) & 0x40000U | ~(auVar4._0_4_ >> 0x18) & 0x100000U | ~(auVar16._8_4_ >> 0x18) & 0x80000U | ~((int)auVar7._0_2_ >> 8) & 0x200000U |(ushort)this.SocketErrorCode | uVar5 |(uint)this.ErrorCodeWinSock << 0x10 | (uint)this.ErrorCodeFits << 0x11;
	}

	[Token(Token = "0x600001F")]
	[Address(RVA = "0x56A7940", Offset = "0x56A6940", VA = "0x56A7940", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$ToString): 2 lines keep C-only constructs
		byte bVar1;
		sbyte cVar2;
		String[] pSVar3;
		StringBuilder __this_00;
		object arg0;
		object arg2;
		String pSVar4;
		String* ppSVar5;
		byte local_2d;
		int local_2c;

		__this_00 = new StringBuilder();
		pSVar3 = SystemConnectionSummary.ProtocolIdToName;
		if (pSVar3 != null) {
			bVar1 = this.UsedProtocol;
			if ((uint)pSVar3.Length <= (uint)bVar1) {
				throw new IndexOutOfRangeException();
			}
			pSVar4 = pSVar3[bVar1];
			local_2d = this.Version;
			arg0 = (object)local_2d;
			local_2c = this.SocketErrorCode;
			arg2 = (object)local_2c;
			pSVar4 = String.Format("SCS v{0} {1} SocketErrorCode: {2} ", arg0, (object)pSVar4, arg2);
			if (__this_00 != null) {
				__this_00.Append(pSVar4);
				if (this.AppQuits != false) {
					__this_00.Append("AppQuits ");
				}
				if (((this.AppPause == false) ||(__this_00.Append("AppPause "),this.AppPause == false)) && (this.AppPauseRecent != false)) {
					__this_00.Append("AppPauseRecent ");
				}
				if (((this.AppOutOfFocus == false) ||(__this_00.Append("AppOutOfFocus "),this.AppOutOfFocus == false)) && (this.AppOutOfFocusRecent != false)) {
					__this_00.Append("AppOutOfFocusRecent ");
				}
				if (this.NetworkReachable == false) {
					__this_00.Append("NetworkUnreachable ");
					cVar2 = this.ErrorCodeFits;
				}
				else {
					cVar2 = this.ErrorCodeFits;
				}
				if (cVar2 == false) {
					__this_00.Append("ErrorCodeRangeExceeded ");
					cVar2 = this.ErrorCodeWinSock;
				}
				else {
					cVar2 = this.ErrorCodeWinSock;
				}
				if (cVar2 == false) {
					ppSVar5 = &"BSDSock";
				}
				else {
					ppSVar5 = &"WinSock";
				}
				__this_00.Append(*ppSVar5);
				pSVar4 = __this_00.ToString();
				return pSVar4;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000020")]
	[Address(RVA = "0x56A7840", Offset = "0x56A6840", VA = "0x56A7840")]
	public static bool GetBit(ref int value, int bitpos)
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$GetBit): clean
		return ((uint)*value >> (bitpos & 0x1fU) & 1) != 0;
	}

	[Token(Token = "0x6000021")]
	[Address(RVA = "0x56A7830", Offset = "0x56A6830", VA = "0x56A7830")]
	public static byte GetBits(ref int value, int bitpos, byte mask)
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$GetBits): 1 lines keep C-only constructs
		return (byte)(*value >> ((byte)bitpos & 0x1f)) & mask;
	}

	[Token(Token = "0x6000022")]
	[Address(RVA = "0x56A7920", Offset = "0x56A6920", VA = "0x56A7920")]
	public static void SetBit(ref int value, bool bitval, int bitpos)
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$SetBit): 4 lines keep C-only constructs
		uint uVar1;
		undefined3 in_register_00000031;

		uVar1 = *value | 1 << (bitpos & 0x1fU);
		if (CONCAT31(in_register_00000031, bitval) == 0) {
			uVar1 = *value & ~(1 << (bitpos & 0x1fU));
		}
		*value = uVar1;
		return;
	}

	[Token(Token = "0x6000023")]
	[Address(RVA = "0x56A7910", Offset = "0x56A6910", VA = "0x56A7910")]
	public static void SetBits(ref int value, byte bitvals, int bitpos)
	{
		// Lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c (Photon.Realtime.SystemConnectionSummary$$SetBits): 2 lines keep C-only constructs
		undefined7 in_register_00000031;

		*value = *value | (int)CONCAT71(in_register_00000031, bitvals) << ((byte)bitpos & 0x1f);
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/SystemConnectionSummary.c.

	// Photon.Realtime.SystemConnectionSummary$$.cctor: clean
	static SystemConnectionSummary()
	{
		String[] pSVar1;

		pSVar1 = (String[])new string[8];
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar1.Length != 0) {
			pSVar1[0] = "UDP";
			if ((pSVar1.Length & 0xfffffffe) != 0) {
				pSVar1[1] = "TCP";
				if (2 < (uint)pSVar1.Length) {
					pSVar1[2] = "2(N/A)";
					if ((pSVar1.Length & 0xfffffffc) != 0) {
						pSVar1[3] = "3(N/A)";
						if (4 < (uint)pSVar1.Length) {
							pSVar1[4] = "WS";
							if (5 < (uint)pSVar1.Length) {
								pSVar1[5] = "WSS";
								if (6 < (uint)pSVar1.Length) {
									pSVar1[6] = "6(N/A)";
									if ((pSVar1.Length & 0xfffffff8) != 0) {
										pSVar1[7] = "7WebRTC";
										SystemConnectionSummary.ProtocolIdToName = pSVar1;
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
}
