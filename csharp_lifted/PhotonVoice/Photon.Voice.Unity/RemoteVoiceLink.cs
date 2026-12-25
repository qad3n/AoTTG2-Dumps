// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.RemoteVoiceLink
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/RemoteVoiceLink.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice.Unity;

[Token(Token = "0x200000C")]
public class RemoteVoiceLink
{
	[Token(Token = "0x4000041")]
	[FieldOffset(Offset = "0x10")]
	public readonly VoiceInfo VoiceInfo;

	[Token(Token = "0x4000042")]
	[FieldOffset(Offset = "0x40")]
	public readonly int PlayerId;

	[Token(Token = "0x4000043")]
	[FieldOffset(Offset = "0x44")]
	public readonly byte VoiceId;

	[Token(Token = "0x4000044")]
	[FieldOffset(Offset = "0x48")]
	public readonly int ChannelId;

	[Token(Token = "0x4000045")]
	[FieldOffset(Offset = "0x50")]
	[CompilerGenerated]
	private Action<FrameOut<float>> m_FloatFrameDecoded;

	[Token(Token = "0x4000046")]
	[FieldOffset(Offset = "0x58")]
	[CompilerGenerated]
	private Action m_RemoteVoiceRemoved;

	[Token(Token = "0x4000047")]
	[FieldOffset(Offset = "0x60")]
	private string cached;

	[Token(Token = "0x14000001")]
	public event Action<FrameOut<float>> FloatFrameDecoded
	{
		[Token(Token = "0x6000071")]
		[Address(RVA = "0x5731080", Offset = "0x5730080", VA = "0x5731080")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$add_FloatFrameDecoded): 1 lines keep C-only constructs
			Action<FrameOut<float>> pSVar2;
			Delegate obj;
			object value_00;
			Action<FrameOut<float>> a;
			bool bVar3;

			a = this.FloatFrameDecoded;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<FrameOut<float>>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.FloatFrameDecoded, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x6000072")]
		[Address(RVA = "0x5731120", Offset = "0x5730120", VA = "0x5731120")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$remove_FloatFrameDecoded): 1 lines keep C-only constructs
			Action<FrameOut<float>> pSVar2;
			Delegate obj;
			object value_00;
			Action<FrameOut<float>> source;
			bool bVar3;

			source = this.FloatFrameDecoded;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<FrameOut<float>>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.FloatFrameDecoded, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x14000002")]
	public event Action RemoteVoiceRemoved
	{
		[Token(Token = "0x6000073")]
		[Address(RVA = "0x57311C0", Offset = "0x57301C0", VA = "0x57311C0")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$add_RemoteVoiceRemoved): 2 lines keep C-only constructs
			Action pSVar1;
			Delegate value_00;
			Action a;
			bool bVar2;

			a = this.RemoteVoiceRemoved;
			while(true) {
				value_00 = Delegate.Combine((Delegate)a, (Delegate)value);
				if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
				pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.RemoteVoiceRemoved, value_00, a);
				bVar2 = pSVar1 == a;
				a = pSVar1;
				if (bVar2) {
					return;
				}
			}
			throw new InvalidCastException();
		}
		[Token(Token = "0x6000074")]
		[Address(RVA = "0x5731250", Offset = "0x5730250", VA = "0x5731250")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$remove_RemoteVoiceRemoved): 2 lines keep C-only constructs
			Action pSVar1;
			Delegate value_00;
			Action source;
			bool bVar2;

			source = this.RemoteVoiceRemoved;
			while(true) {
				value_00 = Delegate.Remove((Delegate)source, (Delegate)value);
				if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
				pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.RemoteVoiceRemoved, value_00, source);
				bVar2 = pSVar1 == source;
				source = pSVar1;
				if (bVar2) {
					return;
				}
			}
			throw new InvalidCastException();
		}
	}

	[Token(Token = "0x6000075")]
	[Address(RVA = "0x57312E0", Offset = "0x57302E0", VA = "0x57312E0")]
	public RemoteVoiceLink(VoiceInfo info, int playerId, byte voiceId, int channelId, ref RemoteVoiceOptions options)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$.ctor): 3 lines keep C-only constructs
		Action<FrameOut<float>> __this_00;
		Action __this_01;

		base();
		this.VoiceInfo._KeyFrameInt_k__BackingField = info._KeyFrameInt_k__BackingField;
		*(uint)&this.VoiceInfo.field_0x24 = info._36_4_;
		this.VoiceInfo._UserData_k__BackingField = info._UserData_k__BackingField;
		this.VoiceInfo._Bitrate_k__BackingField = info._Bitrate_k__BackingField;
		this.VoiceInfo._Width_k__BackingField = info._Width_k__BackingField;
		this.VoiceInfo._Height_k__BackingField = info._Height_k__BackingField;
		this.VoiceInfo._FPS_k__BackingField = info._FPS_k__BackingField;
		this.VoiceInfo._Codec_k__BackingField = info._Codec_k__BackingField;
		this.VoiceInfo._SamplingRate_k__BackingField = info._SamplingRate_k__BackingField;
		this.VoiceInfo._Channels_k__BackingField = info._Channels_k__BackingField;
		this.VoiceInfo._FrameDurationUs_k__BackingField = info._FrameDurationUs_k__BackingField;
		this.PlayerId = playerId;
		this.VoiceId = voiceId;
		this.ChannelId = channelId;
		__this_00 = new Action<FrameOut<float>>((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_RemoteVoiceLink_OnDecodedFrameFloatAction);
		options.SetOutput(__this_00);
		__this_01 = new Action((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_RemoteVoiceLink_OnRemoteVoiceRemoveAction);
		options._OnRemoteVoiceRemoveAction_k__BackingField = __this_01;
		return;
	}

	[Token(Token = "0x6000076")]
	[Address(RVA = "0x5731400", Offset = "0x5730400", VA = "0x5731400")]
	private void OnRemoteVoiceRemoveAction()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$OnRemoteVoiceRemoveAction): 2 lines keep C-only constructs
		Action pSVar1;
		code *vtableDispatch;
		ulong in_RDX;

		pSVar1 = this.RemoteVoiceRemoved;
		if (pSVar1 == null) {
			return;
		}
		vtableDispatch = (code)pSVar1.invoke_impl;
		(*vtableDispatch)(pSVar1.method_code,pSVar1.method,in_RDX,vtableDispatch);
		return;
	}

	[Token(Token = "0x6000077")]
	[Address(RVA = "0x5731420", Offset = "0x5730420", VA = "0x5731420")]
	private void OnDecodedFrameFloatAction(FrameOut<float> floats)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$OnDecodedFrameFloatAction): 1 lines keep C-only constructs
		Action<FrameOut<float>> pSVar1;
		code *vtableDispatch;

		pSVar1 = this.FloatFrameDecoded;
		if (pSVar1 == null) {
			return;
		}
		vtableDispatch = (code)pSVar1.invoke_impl;
		(*vtableDispatch)(pSVar1.method_code,floats,pSVar1.method,vtableDispatch);
		return;
	}

	[Token(Token = "0x6000078")]
	[Address(RVA = "0x5731440", Offset = "0x5730440", VA = "0x5731440", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/RemoteVoiceLink.c (Photon.Voice.Unity.RemoteVoiceLink$$ToString): 15 lines keep C-only constructs
		String* targetAddress;
		bool bVar1;
		Object[] args;
		object pIVar2;
		object pIVar3;
		String pSVar4;
		byte uStack_71;
		int iStack_70;
		int iStack_6c;
		ulong uStack_68;
		ulong uStack_60;
		ulong uStack_58;
		ulong uStack_50;
		ulong uStack_48;

		targetAddress = &this.cached;
		bVar1 = String.IsNullOrEmpty(this.cached);
		if (!bVar1) {
	label_0583164b: ;
			return *targetAddress;
		}
		args = (Object[])new object[4];
		iStack_6c = this.PlayerId;
		pIVar2 = (object)iStack_6c;
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar2 != null) {
			pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
			if (pIVar3 == null) goto label_05831662;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar2;
			uStack_71 = this.VoiceId;
			pIVar2 = (object)uStack_71;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_05831662;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_0583165d;
			args[1] = pIVar2;
			iStack_70 = this.ChannelId;
			pIVar2 = (object)iStack_70;
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_05831662;
			}
			if (2 < (uint)args.Length) {
				args[2] = pIVar2;
				uStack_68._0_4_ = this.VoiceInfo._Codec_k__BackingField;
				uStack_68._4_4_ = this.VoiceInfo._SamplingRate_k__BackingField;
				uStack_60._0_4_ = this.VoiceInfo._Channels_k__BackingField;
				uStack_60._4_4_ = this.VoiceInfo._FrameDurationUs_k__BackingField;
				uStack_58._0_4_ = this.VoiceInfo._Bitrate_k__BackingField;
				uStack_58._4_4_ = this.VoiceInfo._Width_k__BackingField;
				uStack_50._0_4_ = this.VoiceInfo._Height_k__BackingField;
				uStack_50._4_4_ = this.VoiceInfo._FPS_k__BackingField;
				uStack_48 = *(ulong)&this.VoiceInfo._KeyFrameInt_k__BackingField;
				pIVar2 = (object)uStack_68;
				if (pIVar2 != null) {
					pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class);
					if (pIVar3 == null) {
	label_05831662: ;
						pIVar2 = new ArrayTypeMismatchException();
						throw pIVar2;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = pIVar2;
					pSVar4 = String.Format("[p#{0} v#{1} c#{2} i:{{{3}}}]", args);
					*targetAddress = pSVar4;
					goto label_0583164b;
				}
			}
		}
	label_0583165d: ;
		throw new IndexOutOfRangeException();
	}
}
