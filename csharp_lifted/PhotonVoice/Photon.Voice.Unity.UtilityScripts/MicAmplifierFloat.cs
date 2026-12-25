// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicAmplifier/MicAmplifierFloat.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x200001C")]
public class MicAmplifierFloat : IProcessor<float>, IDisposable
{
	[Token(Token = "0x1700004D")]
	public float AmplificationFactor
	{
		[Token(Token = "0x6000120")]
		[Address(RVA = "0x5739AF0", Offset = "0x5738AF0", VA = "0x5739AF0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$get_AmplificationFactor): clean
			return this._AmplificationFactor_k__BackingField;
		}
		[Token(Token = "0x6000121")]
		[Address(RVA = "0x5739B00", Offset = "0x5738B00", VA = "0x5739B00")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$set_AmplificationFactor): clean
			this._AmplificationFactor_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700004E")]
	public bool Disabled
	{
		[Token(Token = "0x6000122")]
		[Address(RVA = "0x5739B10", Offset = "0x5738B10", VA = "0x5739B10")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$get_Disabled): clean
			return this._Disabled_k__BackingField;
		}
		[Token(Token = "0x6000123")]
		[Address(RVA = "0x5739B20", Offset = "0x5738B20", VA = "0x5739B20")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$set_Disabled): clean
			this._Disabled_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000124")]
	[Address(RVA = "0x5739A20", Offset = "0x5738A20", VA = "0x5739A20")]
	public MicAmplifierFloat(float amplificationFactor)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$.ctor): clean
		base();
		this._AmplificationFactor_k__BackingField = amplificationFactor;
		return;
	}

	[Token(Token = "0x6000125")]
	[Address(RVA = "0x5739B30", Offset = "0x5738B30", VA = "0x5739B30", Slot = "4")]
	public float[] Process(float[] buf)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$Process): 4 lines keep C-only constructs
		float pfVar1;
		MicAmplifierFloat pPVar2;
		float pfVar3;
		float pfVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		uint uVar13;
		ulong uVar14;
		ulong uVar15;
		ulong uVar16;
		ulong uVar17;

		if (this._Disabled_k__BackingField == false) {
			if (buf == null) {
				throw new NullReferenceException();
			}
			uVar13 = (uint)buf.Length;
			if (0 < (int)uVar13) {
				pfVar1 = buf.m_Items;
				pPVar2 = &this.fields;
				uVar17 = buf.Length & 0xffffffff;
				if ((uVar17 < 8) ||((pfVar1 < &this._Disabled_k__BackingField && (pPVar2 < buf.m_Items + uVar17)))) {
					uVar15 = 0;
				}
				else {
					uVar15 = uVar17 - (uVar13 & 7);
					fVar5 = pPVar2._AmplificationFactor_k__BackingField;
					uVar14 = 0;
					do {
						pfVar3 = buf.m_Items + uVar14;
						fVar6 = pfVar3[1];
						fVar7 = pfVar3[2];
						fVar8 = pfVar3[3];
						pfVar4 = buf.m_Items + uVar14 + 4;
						fVar9 = *pfVar4;
						fVar10 = pfVar4[1];
						fVar11 = pfVar4[2];
						fVar12 = pfVar4[3];
						pfVar4 = buf.m_Items + uVar14;
						*pfVar4 = *pfVar3 * fVar5;
						pfVar4[1] = fVar6 * fVar5;
						pfVar4[2] = fVar7 * fVar5;
						pfVar4[3] = fVar8 * fVar5;
						pfVar3 = buf.m_Items + uVar14 + 4;
						*pfVar3 = fVar9 * fVar5;
						pfVar3[1] = fVar10 * fVar5;
						pfVar3[2] = fVar11 * fVar5;
						pfVar3[3] = fVar12 * fVar5;
						uVar14 = uVar14 + 8;
					} while (uVar15 != uVar14);
					if ((ulong)(uVar13 & 7) == 0) {
						return buf;
					}
				}
				uVar13 = uVar13 - (int)uVar15;
				uVar16 = ~uVar15;
				uVar14 = (ulong)uVar13 & 3;
				if ((uVar13 & 3) != 0) {
					do {
						pfVar1[uVar15] = pfVar1[uVar15] * pPVar2._AmplificationFactor_k__BackingField;
						uVar15 = uVar15 + 1;
						uVar14 = uVar14 - 1;
					} while (uVar14 != 0);
				}
				if (2 < uVar16 + uVar17) {
					do {
						buf[uVar15] = buf[uVar15] * pPVar2._AmplificationFactor_k__BackingField;
						buf[uVar15 + 1] = buf[uVar15 + 1] * pPVar2._AmplificationFactor_k__BackingField;
						buf[uVar15 + 2] = buf[uVar15 + 2] * pPVar2._AmplificationFactor_k__BackingField;
						buf[uVar15 + 3] = buf[uVar15 + 3] * pPVar2._AmplificationFactor_k__BackingField;
						uVar15 = uVar15 + 4;
					} while (uVar17 != uVar15);
				}
			}
		}
		return buf;
	}

	[Token(Token = "0x6000126")]
	[Address(RVA = "0x5739C60", Offset = "0x5738C60", VA = "0x5739C60", Slot = "5")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierFloat.c (Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$Dispose): clean
		return;
	}
}
