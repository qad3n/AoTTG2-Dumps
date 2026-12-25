// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.DeviceEnumeratorSingleDevice
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/DeviceEnumeratorSingleDevice.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000034")]
internal class DeviceEnumeratorSingleDevice : DeviceEnumeratorBase
{
	[Token(Token = "0x6000120")]
	[Address(RVA = "0x5704B70", Offset = "0x5703B70", VA = "0x5704B70")]
	public DeviceEnumeratorSingleDevice(ILogger logger, string deviceName)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorSingleDevice.c (Photon.Voice.DeviceEnumeratorSingleDevice$$.ctor): 14 lines keep C-only constructs
		int piVar1;
		String* ppSVar2;
		DeviceInfo pPVar3;
		uint uVar4;
		DeviceInfo[] pPVar5;
		byte[] auVar6 = new byte[40];
		List<DeviceInfo> __this_00;
		String pSStack_70;
		String local_68;
		DeviceFeatures pPStack_60;
		ulong local_58;

		base(logger);
		__this_00 = new List<DeviceInfo>();
		local_68 = null;
		pPStack_60 = null;
		pSStack_70 = null;
		local_58 = 0;
		pSStack_70 = deviceName;
		local_68 = deviceName;
		local_58 = CONCAT71(local_58._1_7_, 1);
		pPStack_60 = null;
		if (__this_00 != null) {
			piVar1 = &__this_00._version;
			*piVar1 = *piVar1 + 1;
			pPVar5 = __this_00._items;
			if (pPVar5 != null) {
				uVar4 = __this_00._size;
				if (uVar4 < (uint)pPVar5.Length) {
					__this_00._size = uVar4 + 1;
					*(ulong)&pPVar5[(int)uVar4].useStringID = local_58;
					ppSVar2 = &pPVar5[(int)uVar4]._Name_k__BackingField;
					*ppSVar2 = local_68;
					ppSVar2[1] = (String)pPStack_60;
					pPVar3 = pPVar5.m_Items + (int)uVar4;
					pPVar3._IsDefault_k__BackingField = false;
					*(undefined3)&pPVar3.field_0x1 = 0;
					pPVar3._IDInt_k__BackingField = 0;
					pPVar3._IDString_k__BackingField = pSStack_70;
				}
				else {
					auVar6._8_8_ = local_68;
					auVar6._0_8_ = pSStack_70;
					auVar6._16_8_ = pPStack_60;
					auVar6._24_8_ = local_58;
					auVar6._32_8_ = 0;
					__this_00.AddWithResize((DeviceInfo)(auVar6 << 0x40));
				}
				this.devices = __this_00;
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000121")]
	[Address(RVA = "0x5704D70", Offset = "0x5703D70", VA = "0x5704D70", Slot = "14")]
	public override void Refresh()
	{
		// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorSingleDevice.c (Photon.Voice.DeviceEnumeratorSingleDevice$$Refresh): 2 lines keep C-only constructs
		Action pSVar1;
		code *vtableDispatch;
		ulong in_RDX;

		pSVar1 = this.onReady;
		if (pSVar1 == null) {
			return;
		}
		vtableDispatch = (code)pSVar1.invoke_impl;
		(*vtableDispatch)(pSVar1.method_code,pSVar1.method,in_RDX,vtableDispatch);
		return;
	}

	[Token(Token = "0x6000122")]
	[Address(RVA = "0x5704D90", Offset = "0x5703D90", VA = "0x5704D90", Slot = "15")]
	public override void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorSingleDevice.c (Photon.Voice.DeviceEnumeratorSingleDevice$$Dispose): clean
		return;
	}
}
