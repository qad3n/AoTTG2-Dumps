// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AudioInEnumerator
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AudioInEnumerator.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Apple/MacOSDeviceEnumerator.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A4")]
public class AudioInEnumerator : DeviceEnumeratorBase
{
	[Token(Token = "0x170000F8")]
	public override string Error
	{
		[Token(Token = "0x600038E")]
		[Address(RVA = "0x57224C0", Offset = "0x57214C0", VA = "0x57224C0", Slot = "12")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioInEnumerator.c (Photon.Voice.Unity.AudioInEnumerator$$get_Error): clean
			return null;
		}
	}

	[Token(Token = "0x600038C")]
	[Address(RVA = "0x5722280", Offset = "0x5721280", VA = "0x5722280")]
	public AudioInEnumerator(ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioInEnumerator.c (Photon.Voice.Unity.AudioInEnumerator$$.ctor): clean
		base(logger);
		this.Refresh();
		return;
	}

	[Token(Token = "0x600038D")]
	[Address(RVA = "0x57222B0", Offset = "0x57212B0", VA = "0x57222B0", Slot = "14")]
	public override void Refresh()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioInEnumerator.c (Photon.Voice.Unity.AudioInEnumerator$$Refresh): 10 lines keep C-only constructs
		int piVar1;
		String* ppSVar2;
		DeviceInfo pPVar3;
		uint uVar4;
		DeviceInfo[] pPVar5;
		Action pSVar6;
		DeviceInfo item;
		String[] pSVar8;
		List<DeviceInfo> pSVar9;
		ulong uVar10;
		ulong uVar11;
		DeviceInfo PStack_58;

		pSVar8 = Microphone.devices;
		pSVar9 = new List<DeviceInfo>();
		this.devices = pSVar9;
		if (pSVar8 == null) {
	label_0582249c: ;
			throw new NullReferenceException();
		}
		if (0 < (int)pSVar8.Length) {
			uVar10 = pSVar8.Length & 0xffffffff;
			uVar11 = 0;
			do {
				if (uVar10 <= uVar11) {
					throw new IndexOutOfRangeException();
				}
				pSVar9 = this.devices;
				PStack_58._Name_k__BackingField = null;
				PStack_58.features = null;
				PStack_58._IsDefault_k__BackingField = false;
				PStack_58._1_3_ = 0;
				PStack_58._IDInt_k__BackingField = 0;
				PStack_58._IDString_k__BackingField = null;
				PStack_58.useStringID = false;
				PStack_58._33_7_ = 0;
				PStack_58 = new DeviceInfo(pSVar8[uVar11], null);
				if (pSVar9 == null) goto label_0582249c;
				piVar1 = &pSVar9._version;
				*piVar1 = *piVar1 + 1;
				pPVar5 = pSVar9._items;
				if (pPVar5 == null) goto label_0582249c;
				uVar4 = pSVar9._size;
				if (uVar4 < (uint)pPVar5.Length) {
					pSVar9._size = uVar4 + 1;
					pPVar5[(int)uVar4].useStringID = PStack_58.useStringID;
					*(undefined7)&pPVar5[(int)uVar4].field_0x21 = PStack_58._33_7_;
					ppSVar2 = &pPVar5[(int)uVar4]._Name_k__BackingField;
					*ppSVar2 = PStack_58._Name_k__BackingField;
					ppSVar2[1] = (String)PStack_58.features;
					pPVar3 = pPVar5.m_Items + (int)uVar4;
					pPVar3._IsDefault_k__BackingField = PStack_58._IsDefault_k__BackingField;
					*(undefined3)&pPVar3.field_0x1 = PStack_58._1_3_;
					pPVar3._IDInt_k__BackingField = PStack_58._IDInt_k__BackingField;
					pPVar3._IDString_k__BackingField = PStack_58._IDString_k__BackingField;
				}
				else {
					item._IDString_k__BackingField = PStack_58._IDString_k__BackingField;
					item._IsDefault_k__BackingField = PStack_58._IsDefault_k__BackingField;
					item._1_3_ = PStack_58._1_3_;
					item._IDInt_k__BackingField = PStack_58._IDInt_k__BackingField;
					item._Name_k__BackingField = PStack_58._Name_k__BackingField;
					item.features = PStack_58.features;
					item.useStringID = PStack_58.useStringID;
					item._33_7_ = PStack_58._33_7_;
					pSVar9.AddWithResize(item);
				}
				uVar11 = uVar11 + 1;
				uVar4 = (uint)pSVar8.Length;
				uVar10 = (ulong)uVar4;
			} while ((long)uVar11 < (long)(int)uVar4);
		}
		pSVar6 = this.onReady;
		if (pSVar6 != null) {
			(*(code)pSVar6.invoke_impl)(pSVar6.method_code,pSVar6.method);
		}
		return;
	}

	[Token(Token = "0x600038F")]
	[Address(RVA = "0x57224D0", Offset = "0x57214D0", VA = "0x57224D0", Slot = "15")]
	public override void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioInEnumerator.c (Photon.Voice.Unity.AudioInEnumerator$$Dispose): clean
		return;
	}
}
