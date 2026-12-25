// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.MicAmplifier
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifier.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicAmplifier/MicAmplifier.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x200001B")]
[RequireComponent(typeof(Recorder))]
public class MicAmplifier : VoiceComponent
{
	[Token(Token = "0x400008D")]
	[FieldOffset(Offset = "0x28")]
	[SerializeField]
	private float amplificationFactor;

	[Token(Token = "0x400008E")]
	[FieldOffset(Offset = "0x30")]
	private MicAmplifierFloat floatProcessor;

	[Token(Token = "0x400008F")]
	[FieldOffset(Offset = "0x38")]
	private MicAmplifierShort shortProcessor;

	[Token(Token = "0x1700004C")]
	public float AmplificationFactor
	{
		[Token(Token = "0x600011A")]
		[Address(RVA = "0x5739520", Offset = "0x5738520", VA = "0x5739520")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifier.c (Photon.Voice.Unity.UtilityScripts.MicAmplifier$$get_AmplificationFactor): clean
			return this.amplificationFactor;
		}
		[Token(Token = "0x600011B")]
		[Address(RVA = "0x5739530", Offset = "0x5738530", VA = "0x5739530")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifier.c (Photon.Voice.Unity.UtilityScripts.MicAmplifier$$set_AmplificationFactor): clean
			MicAmplifierFloat pPVar1;
			MicAmplifierShort pPVar2;
			bool bVar3;

			bVar3 = (this.amplificationFactor).Equals(value);
			if (!bVar3) {
				this.amplificationFactor = value;
				pPVar1 = this.floatProcessor;
				if (pPVar1 != null) {
					pPVar1._AmplificationFactor_k__BackingField = value;
				}
				pPVar2 = this.shortProcessor;
				if (pPVar2 != null) {
					pPVar2._AmplificationFactor_k__BackingField = value;
				}
			}
			return;
		}
	}

	[Token(Token = "0x600011C")]
	[Address(RVA = "0x5739580", Offset = "0x5738580", VA = "0x5739580")]
	private void OnEnable()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifier.c (Photon.Voice.Unity.UtilityScripts.MicAmplifier$$OnEnable): clean
		MicAmplifierFloat pPVar1;
		MicAmplifierShort pPVar2;

		pPVar1 = this.floatProcessor;
		if (pPVar1 != null) {
			pPVar1._Disabled_k__BackingField = false;
		}
		pPVar2 = this.shortProcessor;
		if (pPVar2 != null) {
			pPVar2._Disabled_k__BackingField = false;
		}
		return;
	}

	[Token(Token = "0x600011D")]
	[Address(RVA = "0x57395A0", Offset = "0x57385A0", VA = "0x57395A0")]
	private void OnDisable()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifier.c (Photon.Voice.Unity.UtilityScripts.MicAmplifier$$OnDisable): clean
		MicAmplifierFloat pPVar1;
		MicAmplifierShort pPVar2;

		pPVar1 = this.floatProcessor;
		if (pPVar1 != null) {
			pPVar1._Disabled_k__BackingField = true;
		}
		pPVar2 = this.shortProcessor;
		if (pPVar2 != null) {
			pPVar2._Disabled_k__BackingField = true;
		}
		return;
	}

	[Token(Token = "0x600011E")]
	[Address(RVA = "0x57395C0", Offset = "0x57385C0", VA = "0x57395C0")]
	private void PhotonVoiceCreated(PhotonVoiceCreatedParams p)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifier.c (Photon.Voice.Unity.UtilityScripts.MicAmplifier$$PhotonVoiceCreated): 9 lines keep C-only constructs
		float fVar1;
		byte bVar2;
		byte bVar3;
		LocalVoiceFramed<float> __this_00;
		LocalVoiceFramed<float> pPVar4;
		VoiceComponentImpl pPVar5;
		VoiceComponentImpl.LoggerImpl obj;
		LocalVoice __this_01;
		String tag;
		object pIVar7;
		Type pSVar8;
		Il2CppClass pIVar9;
		object pIVar10;
		MicAmplifierFloat pPVar12;
		MicAmplifierShort pPVar13;
		IProcessor<T>[] pPVar14;

		if (p == null) goto label_058399ff;
		__this_00 = (LocalVoiceFramed<float>)p._Voice_k__BackingField;
		if (__this_00 != null) {
			pPVar4 = __this_00.klass;
			bVar2 = (pPVar4._2).typeHierarchyDepth;
			bVar3 = (typeof(LocalVoiceAudioFloat)._2).typeHierarchyDepth;
			if ((bVar3 <= bVar2) &&((pPVar4._2).typeHierarchy[(ulong)bVar3 - 1] ==typeof(LocalVoiceAudioFloat))) {
				fVar1 = this.amplificationFactor;
				pPVar12 = new MicAmplifierFloat();
				pPVar12._AmplificationFactor_k__BackingField = fVar1;
				this.floatProcessor = pPVar12;
				pPVar14 = (IProcessor<T>[])new IProcessor<float>[1];
				if (pPVar14 == null) goto label_058399ff;
				pPVar12 = this.floatProcessor;
				if ((pPVar12 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst((object)pPVar12, (((pPVar14.obj).klass)._1).element_class) , pIVar7 == null)) goto label_05839a09;
				if ((int)pPVar14.Length != 0) {
					pPVar14[0] = (IProcessor<T>)pPVar12;
					bVar2 = (typeof(LocalVoiceAudioFloat)._2).typeHierarchyDepth;
					if ((bVar2 <= (__this_00.klass._2).typeHierarchyDepth) &&((__this_00.klass._2).typeHierarchy[(ulong)bVar2 - 1] ==typeof(LocalVoiceAudioFloat))) {
						__this_00.AddPostProcessor(pPVar14);
						return;
					}
					goto label_058399ff;
				}
				goto label_05839a04;
			}
			bVar3 = (typeof(LocalVoiceAudioShort)._2).typeHierarchyDepth;
			if ((bVar3 <= bVar2) &&((pPVar4._2).typeHierarchy[(ulong)bVar3 - 1] ==typeof(LocalVoiceAudioShort))) {
				fVar1 = this.amplificationFactor;
				pPVar13 = new MicAmplifierShort();
				pPVar13._AmplificationFactor_k__BackingField = fVar1;
				this.shortProcessor = pPVar13;
				pPVar14 = (IProcessor<T>[])new IProcessor<short>[1];
				if (pPVar14 != null) {
					pPVar13 = this.shortProcessor;
					if ((pPVar13 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst((object)pPVar13, (((pPVar14.obj).klass)._1).element_class), pIVar7 == null)) goto label_05839a09;
					if ((int)pPVar14.Length == 0) goto label_05839a04;
					pPVar14[0] = (IProcessor<T>)pPVar13;
					bVar2 = (typeof(LocalVoiceAudioShort)._2).typeHierarchyDepth;
					if ((bVar2 <= (__this_00.klass._2).typeHierarchyDepth) &&((__this_00.klass._2).typeHierarchy[(ulong)bVar2 - 1] ==typeof(LocalVoiceAudioShort))) {
						__this_00.AddPostProcessor(pPVar14);
						return;
					}
				}
				goto label_058399ff;
			}
		}
		pPVar5 = this.impl;
		if (pPVar5 != null) {
			obj = pPVar5.logger;
			pIVar7 = new object[1];
			tag = "LocalVoice object has unexpected value/type: {0}";
			__this_01 = p._Voice_k__BackingField;
			pIVar9 = (Il2CppClass *)"null";
			if (__this_01 != null) {
				pSVar8 = __this_01.GetType();
				if (pSVar8 == null) goto label_058399ff;
				pIVar9 = (Il2CppClass)pSVar8.ToString();
			}
			if (pIVar7 != null) {
				if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pIVar9, (pIVar7.klass._1).element_class), pIVar10 == null)) {
	label_05839a09: ;
					pIVar7 = new ArrayTypeMismatchException();
					throw pIVar7;
				}
				if (*(int)&pIVar7[1].monitor == 0) {
	label_05839a04: ;
					throw new IndexOutOfRangeException();
				}
				pIVar7[2].klass = pIVar9;
				if (obj != null) {
					pIVar9 = (Il2CppClass)obj.klass;
					obj.get_logHandler(tag, pIVar7);
					return;
				}
			}
		}
	label_058399ff: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600011F")]
	[Address(RVA = "0x5739A80", Offset = "0x5738A80", VA = "0x5739A80")]
	public MicAmplifier()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicAmplifier.c (Photon.Voice.Unity.UtilityScripts.MicAmplifier$$.ctor): clean
		VoiceComponentImpl __this_00;

		this.amplificationFactor = 1.0;
		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}
}
