// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.VoiceComponentImpl
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceComponent.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x2000015")]
public class VoiceComponentImpl
{
	[Token(Token = "0x2000016")]
	private class LoggerImpl : ILogger
	{
		[Token(Token = "0x4000073")]
		[FieldOffset(Offset = "0x10")]
		private VoiceLogger voiceLogger;

		[Token(Token = "0x4000074")]
		[FieldOffset(Offset = "0x18")]
		private Object obj;

		[Token(Token = "0x4000075")]
		[FieldOffset(Offset = "0x20")]
		private string objName;

		[Token(Token = "0x4000076")]
		[FieldOffset(Offset = "0x28")]
		private string tag;

		[Token(Token = "0x60000D5")]
		[Address(RVA = "0x5736E50", Offset = "0x5735E50", VA = "0x5736E50")]
		public void SetVoiceLogger(VoiceLogger voiceLogger, Object obj, string tag)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$SetVoiceLogger): clean
			this.voiceLogger = voiceLogger;
			this.obj = obj;
			this.tag = tag;
			return;
		}

		[Token(Token = "0x60000D6")]
		[Address(RVA = "0x5736EF0", Offset = "0x5735EF0", VA = "0x5736EF0")]
		public void SetObjName(string n)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$SetObjName): clean
			this.objName = n;
			return;
		}

		[Token(Token = "0x60000D7")]
		[Address(RVA = "0x5736F00", Offset = "0x5735F00", VA = "0x5736F00")]
		private void Log(DebugLevel level, string fmt, params object[] args)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$Log): clean
			VoiceLogger pPVar1;
			bool bVar2;

			if (level < 3) {
				pPVar1 = this.voiceLogger;
				bVar2 = ((Object)pPVar1 != null);
				if (bVar2) {
					pPVar1 = this.voiceLogger;
					if (pPVar1 == null) {
						throw new NullReferenceException();
					}
					if (pPVar1.LogLevel < level) {
						return;
					}
				}
				UnityLogger.Log(level, this.obj, this.tag, this.objName, fmt, args);
			}
			return;
		}

		[Token(Token = "0x60000D8")]
		[Address(RVA = "0x57371B0", Offset = "0x57361B0", VA = "0x57371B0", Slot = "4")]
		public void LogError(string fmt, params object[] args)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogError): clean
			VoiceLogger pPVar1;
			bool bVar2;

			pPVar1 = this.voiceLogger;
			bVar2 = ((Object)pPVar1 != null);
			if (bVar2) {
				pPVar1 = this.voiceLogger;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
				if (pPVar1.LogLevel == 0) {
					return;
				}
			}
			UnityLogger.Log(1, this.obj, this.tag, this.objName, fmt, args);
			return;
		}

		[Token(Token = "0x60000D9")]
		[Address(RVA = "0x5736D30", Offset = "0x5735D30", VA = "0x5736D30", Slot = "5")]
		public void LogWarning(string fmt, params object[] args)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogWarning): clean
			VoiceLogger pPVar1;
			bool bVar2;

			pPVar1 = this.voiceLogger;
			bVar2 = ((Object)pPVar1 != null);
			if (bVar2) {
				pPVar1 = this.voiceLogger;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
				if (pPVar1.LogLevel < 2) {
					return;
				}
			}
			UnityLogger.Log(2, this.obj, this.tag, this.objName, fmt, args);
			return;
		}

		[Token(Token = "0x60000DA")]
		[Address(RVA = "0x5737250", Offset = "0x5736250", VA = "0x5737250", Slot = "6")]
		public void LogInfo(string fmt, params object[] args)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogInfo): clean
			return;
		}

		[Token(Token = "0x60000DB")]
		[Address(RVA = "0x5737270", Offset = "0x5736270", VA = "0x5737270", Slot = "7")]
		public void LogDebug(string fmt, params object[] args)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogDebug): clean
			return;
		}

		[Token(Token = "0x60000DC")]
		[Address(RVA = "0x5736EA0", Offset = "0x5735EA0", VA = "0x5736EA0")]
		public LoggerImpl()
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$.ctor): clean
			this.tag = "INIT";
			base();
			return;
		}
	}

	[Token(Token = "0x4000071")]
	[FieldOffset(Offset = "0x10")]
	private VoiceLogger voiceLogger;

	[Token(Token = "0x4000072")]
	[FieldOffset(Offset = "0x18")]
	private LoggerImpl logger;

	[Token(Token = "0x1700003D")]
	public ILogger Logger
	{
		[Token(Token = "0x60000D0")]
		[Address(RVA = "0x5736990", Offset = "0x5735990", VA = "0x5736990")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl$$get_Logger): clean
			return (ILogger)this.logger;
		}
	}

	[Token(Token = "0x1700003E")]
	public VoiceLogger VoiceLogger
	{
		[Token(Token = "0x60000D1")]
		[Address(RVA = "0x57369A0", Offset = "0x57359A0", VA = "0x57369A0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl$$get_VoiceLogger): clean
			return this.voiceLogger;
		}
	}

	[Token(Token = "0x1700003F")]
	public string Name
	{
		[Token(Token = "0x60000D2")]
		[Address(RVA = "0x5736970", Offset = "0x5735970", VA = "0x5736970")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl$$set_Name): clean
			VoiceComponentImpl.LoggerImpl pPVar1;

			pPVar1 = this.logger;
			if (pPVar1 == null) {
				throw new NullReferenceException();
			}
			pPVar1.objName = value;
			return;
		}
	}

	[Token(Token = "0x60000D3")]
	[Address(RVA = "0x5735570", Offset = "0x5734570", VA = "0x5735570")]
	public void Awake(MonoBehaviour mb)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl$$Awake): 9 lines keep C-only constructs
		VoiceComponentImpl targetAddress;
		byte bVar1;
		VoiceComponentImpl.LoggerImpl pPVar2;
		bool bVar3;
		GameObject gameObject;
		VoiceLogger pPVar4;
		Il2CppClass pIVar5;
		Type pSVar6;
		String pSVar7;
		MethodInfo pMVar8;
		MethodInfo method_00;

		if (mb == null) goto label_0583576d;
		pMVar8 = null;
		gameObject = mb.gameObject;
		pPVar4 = VoiceLogger.FindLogger(gameObject);
		targetAddress = &this.fields;
		this.voiceLogger = pPVar4;
		pPVar4 = this.voiceLogger;
		bVar3 = ((Object)pPVar4 == null);
		pMVar8 = MethodInfo_System_Array_Empty_object;
		if (bVar3) {
			method_00 = (MethodInfo)this.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar5 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) == 0) goto label_05835672;
	label_05835635: ;
				if ((pIVar5._2).cctor_finished_or_no_cctor != 0) goto label_0583563e;
	label_05835683: ;
				pIVar5 = (pMVar8.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			else {
				pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar5._2).bitflags1 & 1) != 0) goto label_05835635;
	label_05835672: ;
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				if ((pIVar5._2).cctor_finished_or_no_cctor == 0) goto label_05835683;
	label_0583563e: ;
				pIVar5 = (pMVar8.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar5._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			}
			if (method_00 == null) goto label_0583576d;
			method_00.LogWarning("VoiceLogger object is not found in the scene. Creating one.", *(Object[]*)pIVar5.static_fields);
			pPVar4 = VoiceLogger.CreateRootLogger();
			targetAddress.voiceLogger = pPVar4;
		}
		pPVar4 = this.voiceLogger;
		pPVar2 = this.logger;
		pSVar6 = mb.GetType();
		if ((pSVar6 != null) &&(pSVar7 = (String)pSVar6.unknown(), pPVar2 != null)) {
			pPVar2.voiceLogger = pPVar4;
			pPVar2.obj = (Object)mb;
			pPVar2.tag = pSVar7;
			pPVar2 = this.logger;
			pSVar7 = mb.name;
			if (pPVar2 != null) {
				pPVar2.objName = pSVar7;
				return;
			}
		}
	label_0583576d: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000D4")]
	[Address(RVA = "0x5736510", Offset = "0x5735510", VA = "0x5736510")]
	public VoiceComponentImpl()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/VoiceComponentImpl.c (Photon.Voice.Unity.VoiceComponentImpl$$.ctor): clean
		VoiceComponentImpl.LoggerImpl __this_00;

		__this_00.tag = "INIT";
		__this_00 = new VoiceComponentImpl.LoggerImpl();
		this.logger = __this_00;
		base();
		return;
	}
}
