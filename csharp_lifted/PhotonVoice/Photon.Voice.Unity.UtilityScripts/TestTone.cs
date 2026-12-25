// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.TestTone
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/TestTone.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/TestTone.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x2000026")]
[RequireComponent(typeof(Recorder))]
public class TestTone : MonoBehaviour
{
	[Token(Token = "0x6000152")]
	[Address(RVA = "0x573F1C0", Offset = "0x573E1C0", VA = "0x573F1C0")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/TestTone.c (Photon.Voice.Unity.UtilityScripts.TestTone$$Start): 1 lines keep C-only constructs
		object @object;
		GameObject __this_00;
		Recorder __this_01;
		Photon_Voice_Unity_UtilityScripts_TestTone___c_StaticFields pPVar1;
		Func<IAudioDesc> __this_02;

		__this_00 = this.gameObject;
		if ((__this_00 == null) ||(__this_01 = __this_00.GetComponent<Recorder>(), __this_01 == null)) {
			throw new NullReferenceException();
		}
		__this_01.SourceType = 2;
		if ((typeof(TestTone.c)._2).cctor_finished_or_no_cctor == 0) {
			pPVar1 = typeof(TestTone.c).static_fields;
			__this_02 = pPVar1.__9__0_0;
		}
		else {
			pPVar1 = typeof(TestTone.c).static_fields;
			__this_02 = pPVar1.__9__0_0;
		}
		if (__this_02 == null) {
			if (((typeof(TestTone.c))._2). cctor_finished_or_no_cctor == 0) {
				pPVar1 = typeof(TestTone.c).static_fields;
			}
			@object = (object)pPVar1.__9;
			__this_02 = new Func<IAudioDesc>(@object, (intptr_t)MethodInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c_Start_b__0_0);
			pPVar1 = typeof(TestTone.c).static_fields;
			pPVar1.__9__0_0 = __this_02;
		}
		__this_01.InputFactory = __this_02;
		return;
	}

	[Token(Token = "0x6000153")]
	[Address(RVA = "0x573F310", Offset = "0x573E310", VA = "0x573F310")]
	public TestTone()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/TestTone.c (Photon.Voice.Unity.UtilityScripts.TestTone$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/TestTone.c.

	// Photon.Voice.Unity.UtilityScripts.TestTone.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new TestTone.c();
		TestTone.c.__9 =(TestTone.c)__this;
		return;
	}

	// Photon.Voice.Unity.UtilityScripts.TestTone.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.Unity.UtilityScripts.TestTone.<>c$$<Start>b__0_0: clean
	private IAudioDesc c__Start_b__0_0()
	{
		AudioUtil.ToneAudioPusher<float> __this_00;

		__this_00 = new AudioUtil.ToneAudioPusher<float>(0x1b8, 100, 24000, 1);
		return (IAudioDesc)__this_00;
	}
}
