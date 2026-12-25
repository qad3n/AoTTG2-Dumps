// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.MicrophonePermission
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicrophonePermission.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x200001E")]
public class MicrophonePermission : VoiceComponent
{
	[Token(Token = "0x4000094")]
	[FieldOffset(Offset = "0x28")]
	private bool hasPermission;

	[Token(Token = "0x4000095")]
	[FieldOffset(Offset = "0x0")]
	[CompilerGenerated]
	private static Action<bool> m_MicrophonePermissionCallback;

	[Token(Token = "0x4000096")]
	[FieldOffset(Offset = "0x29")]
	[SerializeField]
	private bool autoStart;

	[Token(Token = "0x17000051")]
	public bool HasPermission
	{
		[Token(Token = "0x6000130")]
		[Address(RVA = "0x5739F30", Offset = "0x5738F30", VA = "0x5739F30")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c (Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$get_HasPermission): clean
			return this.hasPermission;
		}
		[Token(Token = "0x6000131")]
		[Address(RVA = "0x5739F40", Offset = "0x5738F40", VA = "0x5739F40")]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c (Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$set_HasPermission): 17 lines keep C-only constructs
			byte bVar1;
			VoiceComponentImpl pPVar2;
			VoiceComponentImpl.LoggerImpl pPVar3;
			Action<bool> pSVar5;
			String pSVar6;
			MethodInfo pMVar7;
			bool bVar8;
			ulong in_RAX;
			Object[] args;
			object pIVar9;
			object pIVar10;
			Recorder x;
			ulong uVar12;
			Il2CppClass pIVar13;
			ulong uStack_38;

			uStack_38 = in_RAX;
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0583a30b;
			pPVar3 = pPVar2.logger;
			args = (Object[])new object[1];
			uStack_38 = CONCAT17(value, (undefined7)uStack_38);
			pIVar9 = (object)(((long)&uStack_38 + 7));
			if (args == null) goto label_0583a30b;
			if ((pIVar9 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar10 == null)) {
				pIVar9 = new ArrayTypeMismatchException();
				throw pIVar9;
			}
			if ((int)args.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			args[0] = pIVar9;
			pSVar6 = "Microphone Permission Granted: {0}";
			if (pPVar3 == null) goto label_0583a30b;
			pIVar13 = (Il2CppClass)pPVar3.klass;
			pPVar3.IsLogTypeAllowed(pSVar6, args);
			pSVar5 = MicrophonePermission. MicrophonePermissionCallback;
			if (pSVar5 != null) {
				(*(code)pSVar5.invoke_impl)(pSVar5.method_code,value,pSVar5.method);
			}
			if (this.hasPermission == value) {
				return;
			}
			this.hasPermission = value;
			if (!value) {
				return;
			}
			if (this.autoStart == false) {
				return;
			}
			x = this.GetComponent<Recorder>();
			bVar8 = ((Object)x != null);
			pMVar7 = MethodInfo_System_Array_Empty_object;
			if (bVar8) {
				if (x != null) {
					if (x.recordingEnabled != false) {
						return;
					}
					pPVar2 = this.impl;
					if (pPVar2 != null) {
						pPVar3 = pPVar2.logger;
						uVar12 = il2cpp_runtime_helper_02aee660(MethodInfo_System_Array_Empty_object);
						if (pPVar3 != null) {
							il2cpp_runtime_helper_02aee700(2, typeof(ILogger), pPVar3, "Starting recording automatically", uVar12);
							if (x.recordingEnabled == true) {
								return;
							}
							x.recordingEnabled = true;
							x.restartRecordingPending = 1;
							return;
						}
					}
				}
				goto label_0583a30b;
			}
			pPVar2 = this.impl;
			if (pPVar2 == null) goto label_0583a30b;
			pPVar3 = pPVar2.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_0583a2cb;
		label_0583a21e: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_0583a22b;
		label_0583a2e0: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_0583a21e;
		label_0583a2cb: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_0583a2e0;
		label_0583a22b: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			pSVar6 = "Recorder not found. Assign MicrophonePermission to an object with Recorder to automatically start recording";
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				pSVar6 = "Recorder not found. Assign MicrophonePermission to an object with Recorder to automatically start recording";
			}
			"Recorder not found. Assign MicrophonePermission to an object with Recorder to automatically start recording" = pSVar6;
			if (pPVar3 != null) {
				uVar12 = *(ulong)pIVar13.static_fields;
				pIVar13 = (Il2CppClass)pPVar3.klass;
				pPVar3.IsLogTypeAllowed(pSVar6, uVar12);
				return;
			}
		label_0583a30b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x14000005")]
	public static event Action<bool> MicrophonePermissionCallback
	{
		[Token(Token = "0x600012E")]
		[Address(RVA = "0x5739D90", Offset = "0x5738D90", VA = "0x5739D90")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c (Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$add_MicrophonePermissionCallback): 1 lines keep C-only constructs
			Action<bool> pSVar2;
			Delegate obj;
			object value_00;
			Action<bool> a;
			bool bVar3;

			a = MicrophonePermission. MicrophonePermissionCallback;
			do {
				obj = Delegate.Combine((Delegate)a, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<bool>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&MicrophonePermission. MicrophonePermissionCallback, value_00, a);
				bVar3 = pSVar2 != a;
				a = pSVar2;
			} while (bVar3);
			return;
		}
		[Token(Token = "0x600012F")]
		[Address(RVA = "0x5739E60", Offset = "0x5738E60", VA = "0x5739E60")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c (Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$remove_MicrophonePermissionCallback): 1 lines keep C-only constructs
			Action<bool> pSVar2;
			Delegate obj;
			object value_00;
			Action<bool> source;
			bool bVar3;

			source = MicrophonePermission. MicrophonePermissionCallback;
			do {
				obj = Delegate.Remove((Delegate)source, (Delegate)value);
				value_00 = null;
				if (obj != null) {
					value_00 = ((object)obj as Action<bool>);
					if (value_00 == null) {
						throw new InvalidCastException();
					}
				}
				pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&MicrophonePermission. MicrophonePermissionCallback, value_00, source);
				bVar3 = pSVar2 != source;
				source = pSVar2;
			} while (bVar3);
			return;
		}
	}

	[Token(Token = "0x6000132")]
	[Address(RVA = "0x573A360", Offset = "0x5739360", VA = "0x573A360", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c (Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$Awake): clean
		VoiceComponentImpl __this_00;

		__this_00 = this.impl;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Awake((MonoBehaviour)this);
		this.HasPermission = true;
		return;
	}

	[Token(Token = "0x6000133")]
	[Address(RVA = "0x573A390", Offset = "0x5739390", VA = "0x573A390")]
	public void InitVoice()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c (Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$InitVoice): clean


		this.HasPermission = true;
		return;
	}

	[Token(Token = "0x6000134")]
	[Address(RVA = "0x573A3A0", Offset = "0x57393A0", VA = "0x573A3A0")]
	public MicrophonePermission()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/MicrophonePermission.c (Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$.ctor): clean
		VoiceComponentImpl __this_00;

		this.autoStart = true;
		__this_00 = new VoiceComponentImpl();
		this.impl = __this_00;
		base();
		return;
	}
}
