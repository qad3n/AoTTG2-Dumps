// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.DeviceFeatures
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/DeviceFeatures.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000030")]
public class DeviceFeatures
{
	[Token(Token = "0x40000E2")]
	[FieldOffset(Offset = "0x0")]
	internal static DeviceFeatures Default;

	[Token(Token = "0x1700003E")]
	public CameraFacing CameraFacing
	{
		[Token(Token = "0x60000FC")]
		[Address(RVA = "0x5703ED0", Offset = "0x5702ED0", VA = "0x5703ED0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceFeatures.c (Photon.Voice.DeviceFeatures$$get_CameraFacing): clean
			return this._CameraFacing_k__BackingField;
		}
		[Token(Token = "0x60000FD")]
		[Address(RVA = "0x5703EE0", Offset = "0x5702EE0", VA = "0x5703EE0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/DeviceFeatures.c (Photon.Voice.DeviceFeatures$$set_CameraFacing): clean
			this._CameraFacing_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x60000FA")]
	[Address(RVA = "0x5703EA0", Offset = "0x5702EA0", VA = "0x5703EA0")]
	public DeviceFeatures()
	{
		// Lifted from source/cpp/Photon/Voice/DeviceFeatures.c (Photon.Voice.DeviceFeatures$$.ctor): clean
		base();
		return;
	}

	[Token(Token = "0x60000FB")]
	[Address(RVA = "0x5703EB0", Offset = "0x5702EB0", VA = "0x5703EB0")]
	public DeviceFeatures(CameraFacing facing)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceFeatures.c (Photon.Voice.DeviceFeatures$$.ctor): clean
		base();
		this._CameraFacing_k__BackingField = facing;
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/DeviceFeatures.c.

	// Photon.Voice.DeviceFeatures$$.cctor: clean
	static DeviceFeatures()
	{
		DeviceFeatures __this;

		__this = new DeviceFeatures();
		DeviceFeatures.Default = __this;
		return;
	}
}
