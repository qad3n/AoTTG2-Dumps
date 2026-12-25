// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.IOS.AudioSessionParameters
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/IOS/AudioSessionParameters.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Apple/iOSAudioSession.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice.IOS;

[Serializable]
[Token(Token = "0x20000AF")]
public struct AudioSessionParameters
{
	[Token(Token = "0x40002DC")]
	[FieldOffset(Offset = "0x0")]
	public AudioSessionCategory Category;

	[Token(Token = "0x40002DD")]
	[FieldOffset(Offset = "0x4")]
	public AudioSessionMode Mode;

	[Token(Token = "0x40002DE")]
	[FieldOffset(Offset = "0x8")]
	public AudioSessionCategoryOption[] CategoryOptions;

	[Token(Token = "0x60003B6")]
	[Address(RVA = "0x5724A80", Offset = "0x5723A80", VA = "0x5724A80")]
	public int CategoryOptionsToInt()
	{
		// Lifted from source/cpp/Photon/Voice/IOS/AudioSessionParameters.c (Photon.Voice.IOS.AudioSessionParameters$$CategoryOptionsToInt): clean
		int piVar1;
		AudioSessionCategoryOption[] pPVar2;
		ulong uVar3;
		uint uVar4;
		ulong uVar5;
		uint uVar6;
		ulong uVar7;
		uint uVar8;
		uint uVar9;
		uint uVar10;
		uint uVar11;
		uint uVar12;
		uint uVar13;

		pPVar2 = this.CategoryOptions;
		uVar4 = 0;
		if (pPVar2 != null) {
			uVar3 = pPVar2.Length;
			uVar6 = (uint)uVar3;
			if (0 < (int)uVar6) {
				if (uVar6 < 8) {
					uVar7 = 0;
					uVar4 = 0;
				}
				else {
					uVar7 = (ulong)(uVar6 & 0xfffffff8);
					uVar4 = 0;
					uVar6 = 0;
					uVar8 = 0;
					uVar9 = 0;
					uVar5 = 0;
					uVar10 = 0;
					uVar11 = 0;
					uVar12 = 0;
					uVar13 = 0;
					do {
						piVar1 = pPVar2.m_Items + uVar5;
						uVar4 = uVar4 | *piVar1;
						uVar6 = uVar6 | piVar1[1];
						uVar8 = uVar8 | piVar1[2];
						uVar9 = uVar9 | piVar1[3];
						piVar1 = pPVar2.m_Items + uVar5 + 4;
						uVar10 = uVar10 | *piVar1;
						uVar11 = uVar11 | piVar1[1];
						uVar12 = uVar12 | piVar1[2];
						uVar13 = uVar13 | piVar1[3];
						uVar5 = uVar5 + 8;
					} while (uVar7 != uVar5);
					uVar4 = uVar13 | uVar9 | uVar11 | uVar6 | uVar12 | uVar8 | uVar10 | uVar4;
					if ((uVar3 & 7) == 0) {
						return uVar4;
					}
				}
				do {
					uVar4 = uVar4 | pPVar2[uVar7];
					uVar7 = uVar7 + 1;
				} while ((uVar3 & 0xffffffff) != uVar7);
			}
		}
		return uVar4;
	}

	[Token(Token = "0x60003B7")]
	[Address(RVA = "0x5724B10", Offset = "0x5723B10", VA = "0x5724B10", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Voice/IOS/AudioSessionParameters.c (Photon.Voice.IOS.AudioSessionParameters$$ToString): 2 lines keep C-only constructs
		uint uVar1;
		AudioSessionCategoryOption[] pPVar2;
		String str1;
		String pSVar3;
		object arg0;
		object arg1;
		ulong uVar4;
		int iStack_4c;
		Enum SStack_48;

		pPVar2 = this.CategoryOptions;
		pSVar3 = "[";
		if (pPVar2 == null) {
	label_05824c45: ;
			pSVar3 = String.Concat(pSVar3, "]");
			SStack_48.klass = (Enum)CONCAT44(SStack_48.klass._4_4_, this.Category);
			arg0 = (object)SStack_48;
			iStack_4c = this.Mode;
			arg1 = (object)iStack_4c;
			pSVar3 = String.Format("category = {0}, mode = {1}, options = {2}", arg0, arg1, (object)pSVar3);
			return pSVar3;
		}
		uVar4 = 0;
		do {
			uVar1 = (uint)pPVar2.Length;
			if ((long)(int)uVar1 <= (long)uVar4) goto label_05824c45;
			if (uVar1 <= uVar4) {
				throw new IndexOutOfRangeException();
			}
			SStack_48.klass = (Enum)typeof(AudioSessionCategoryOption);
			SStack_48.monitor = (IntPtr)0xffffffffffffffff;
			str1 = SStack_48.ToString();
			pSVar3 = String.Concat(pSVar3, str1);
			pPVar2 = this.CategoryOptions;
			if (pPVar2 == null) break;
			if (uVar4 != (int)pPVar2.Length - 1) {
				pSVar3 = String.Concat(pSVar3, ", ");
				pPVar2 = this.CategoryOptions;
			}
			uVar4 = uVar4 + 1;
		} while (pPVar2 != null);
		throw new NullReferenceException();
	}
}
