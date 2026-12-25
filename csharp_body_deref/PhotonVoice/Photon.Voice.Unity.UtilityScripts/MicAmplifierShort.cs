// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierShort
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifierShort.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicAmplifier/MicAmplifierShort.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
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
			return default(float);
		}
		[Token(Token = "0x6000128")]
		[Address(RVA = "0x5739C80", Offset = "0x5738C80", VA = "0x5739C80")]
		[CompilerGenerated]
		set
		{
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
			return default(bool);
		}
		[Token(Token = "0x600012A")]
		[Address(RVA = "0x5739CA0", Offset = "0x5738CA0", VA = "0x5739CA0")]
		[CompilerGenerated]
		set
		{
		}
	}

	[Token(Token = "0x600012B")]
	[Address(RVA = "0x5739A50", Offset = "0x5738A50", VA = "0x5739A50")]
	public MicAmplifierShort(float amplificationFactor)
	{
	}

	[Token(Token = "0x600012C")]
	[Address(RVA = "0x5739CB0", Offset = "0x5738CB0", VA = "0x5739CB0", Slot = "4")]
	public short[] Process(short[] buf)
	{
		return null;
	}

	[Token(Token = "0x600012D")]
	[Address(RVA = "0x5739D80", Offset = "0x5738D80", VA = "0x5739D80", Slot = "5")]
	public void Dispose()
	{
	}
}
