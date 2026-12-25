// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierShort
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicAmplifier/MicAmplifierShort.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x200001D")]
public class MicAmplifierShort : IProcessor<short>, IDisposable
{
	[Token(Token = "0x1700004F")]
	public float AmplificationFactor
	{
		[Token(Token = "0x6000127")]
		[Address(RVA = "0x5739C70", Offset = "0x5738C70", VA = "0x5739C70")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$get_AmplificationFactor): clean
			return this._AmplificationFactor_k__BackingField;
		}
		[Token(Token = "0x6000128")]
		[Address(RVA = "0x5739C80", Offset = "0x5738C80", VA = "0x5739C80")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$set_AmplificationFactor): clean
			this._AmplificationFactor_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000050")]
	public bool Disabled
	{
		[Token(Token = "0x6000129")]
		[Address(RVA = "0x5739C90", Offset = "0x5738C90", VA = "0x5739C90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$get_Disabled): clean
			return this._Disabled_k__BackingField;
		}
		[Token(Token = "0x600012A")]
		[Address(RVA = "0x5739CA0", Offset = "0x5738CA0", VA = "0x5739CA0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$set_Disabled): clean
			this._Disabled_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600012B")]
	[Address(RVA = "0x5739A50", Offset = "0x5738A50", VA = "0x5739A50")]
	public MicAmplifierShort(float amplificationFactor)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$.ctor): clean
		base();
		this._AmplificationFactor_k__BackingField = amplificationFactor;
		return;
	}

	[Token(Token = "0x600012C")]
	[Address(RVA = "0x5739CB0", Offset = "0x5738CB0", VA = "0x5739CB0", Slot = "4")]
	public short[] Process(short[] buf)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$Process): 36 lines keep C-only constructs
		float fVar1;
		ulong uVar2;
		byte[] auVar3 = new byte[16];
		int iVar4;
		int iVar5;
		int iVar6;
		byte[] auVar7 = new byte[12];
		uint uVar8;
		ulong uVar9;
		ulong uVar10;
		byte[] auVar13 = new byte[16];
		byte[] auVar12 = new byte[16];
		byte[] auVar11 = new byte[16];
		byte[] auVar14 = new byte[16];
		byte[] auVar15 = new byte[16];

		if (this._Disabled_k__BackingField == false) {
			if (buf == null) {
				throw new NullReferenceException();
			}
			uVar2 = buf.Length;
			uVar8 = (uint)uVar2;
			if (0 < (int)uVar8) {
				fVar1 = this._AmplificationFactor_k__BackingField;
				if (uVar8 < 8) {
					uVar9 = 0;
				}
				else {
					uVar9 = (ulong)(uVar8 & 0xfffffff8);
					uVar10 = 0;
					do {
						__ghidra(@"auVar15 = *(undefined1 (*) [16])(buf.m_Items + uVar10);");
						auVar13._0_12_ = auVar15._0_12_;
						auVar13._12_2_ = auVar15._6_2_;
						auVar13._14_2_ = auVar15._6_2_;
						auVar12._12_4_ = auVar13._12_4_;
						auVar12._0_10_ = auVar15._0_10_;
						auVar12._10_2_ = auVar15._4_2_;
						auVar11._10_6_ = auVar12._10_6_;
						auVar11._0_8_ = auVar15._0_8_;
						auVar11._8_2_ = auVar15._4_2_;
						auVar7._4_8_ = auVar11._8_8_;
						auVar7._2_2_ = auVar15._2_2_;
						auVar7._0_2_ = auVar15._2_2_;
						iVar4 = (int)((float)(int)auVar15._10_2_ * fVar1);
						iVar5 = (int)((float)(int)auVar15._12_2_ * fVar1);
						iVar6 = (int)((float)(int)auVar15._14_2_ * fVar1);
						auVar14._0_4_ = (int)((float)(int)auVar15._0_2_ * fVar1);
						auVar14._4_4_ = (int)((float)(auVar7._0_4_ >> 0x10) * fVar1);
						auVar14._8_4_ = (int)((float)(auVar11._8_4_ >> 0x10) * fVar1);
						auVar14._12_4_ = (int)((float)(auVar12._12_4_ >> 0x10) * fVar1);
						auVar3._4_2_ = (short)iVar4;
						auVar3._0_4_ = (int)((float)(int)auVar15._8_2_ * fVar1);
						auVar3._6_2_ = (short)((uint)iVar4 >> 0x10);
						auVar3._8_2_ = (short)iVar5;
						auVar3._10_2_ = (short)((uint)iVar5 >> 0x10);
						auVar3._12_2_ = (short)iVar6;
						auVar3._14_2_ = (short)((uint)iVar6 >> 0x10);
						auVar15 = packssdw(auVar14, auVar3);
						__ghidra(@"*(undefined1 (*) [16])(buf.m_Items + uVar10) = auVar15;");
						uVar10 = uVar10 + 8;
					} while (uVar9 != uVar10);
					if ((uVar2 & 7) == 0) {
						return buf;
					}
				}
				do {
					buf[uVar9] = (int16_t)(int)((float)(int)buf[uVar9] * fVar1);
					uVar9 = uVar9 + 1;
				} while ((uVar2 & 0xffffffff) != uVar9);
			}
		}
		return buf;
	}

	[Token(Token = "0x600012D")]
	[Address(RVA = "0x5739D80", Offset = "0x5738D80", VA = "0x5739D80", Slot = "5")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$Dispose): clean
		return;
	}
}
