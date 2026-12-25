// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.VoiceComponent
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/VoiceComponent.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceComponent.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000014")]
[HelpURL("https://doc.photonengine.com/en-us/voice/v2")]
public abstract class VoiceComponent : MonoBehaviour
{
	[Token(Token = "0x4000070")]
	[FieldOffset(Offset = "0x20")]
	private VoiceComponentImpl impl;

	[Token(Token = "0x1700003A")]
	protected ILogger Logger
	{
		[Token(Token = "0x60000CC")]
		[Address(RVA = "0x57280D0", Offset = "0x57270D0", VA = "0x57280D0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponent.c (Photon.Voice.Unity.VoiceComponent$$get_Logger): clean
			VoiceComponentImpl pPVar1;

			pPVar1 = this.impl;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return (ILogger)pPVar1.logger;
		}
	}

	[Token(Token = "0x1700003B")]
	public VoiceLogger VoiceLogger
	{
		[Token(Token = "0x60000CD")]
		[Address(RVA = "0x5736950", Offset = "0x5735950", VA = "0x5736950")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponent.c (Photon.Voice.Unity.VoiceComponent$$get_VoiceLogger): clean
			VoiceComponentImpl pPVar1;

			pPVar1 = this.impl;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			return pPVar1.voiceLogger;
		}
	}

	[Token(Token = "0x1700003C")]
	public string Name
	{
		[Token(Token = "0x60000CE")]
		[Address(RVA = "0x5736280", Offset = "0x5735280", VA = "0x5736280")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponent.c (Photon.Voice.Unity.VoiceComponent$$set_Name): clean
			VoiceComponentImpl pPVar1;
			VoiceComponentImpl.LoggerImpl pPVar2;

			this.name = value;
			pPVar1 = this.impl;
			if ((pPVar1 == null) ||(pPVar2 = pPVar1.logger, pPVar2 == null)) {
				throw new NullReferenceException();
			}
			pPVar2.objName = value;
			return;
		}
	}

	[Token(Token = "0x60000CB")]
	[Address(RVA = "0x57280B0", Offset = "0x57270B0", VA = "0x57280B0", Slot = "4")]
	protected virtual void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponent.c (Photon.Voice.Unity.VoiceComponent$$Awake): clean
		VoiceComponentImpl __this_00;

		__this_00 = this.impl;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Awake((MonoBehaviour)this);
		return;
	}

	[Token(Token = "0x60000CF")]
	[Address(RVA = "0x5728BC0", Offset = "0x5727BC0", VA = "0x5728BC0")]
	protected VoiceComponent()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponent.c (Photon.Voice.Unity.VoiceComponent$$.ctor): clean
		VoiceComponentImpl __this_00;

		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}
}
