// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.DeviceEnumeratorBase
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/DeviceEnumeratorBase.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000033")]
public abstract class DeviceEnumeratorBase : IDeviceEnumerator, IDisposable, IEnumerable<DeviceInfo>, IEnumerable
{
	[Token(Token = "0x40000EA")]
	[FieldOffset(Offset = "0x10")]
	protected List<DeviceInfo> devices;

	[Token(Token = "0x40000EB")]
	[FieldOffset(Offset = "0x18")]
	protected ILogger logger;

	[Token(Token = "0x40000ED")]
	[FieldOffset(Offset = "0x28")]
	private Action onReady;

	[Token(Token = "0x17000047")]
	public virtual bool IsSupported
	{
		[Token(Token = "0x6000117")]
		[Address(RVA = "0x5704960", Offset = "0x5703960", VA = "0x5704960", Slot = "11")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$get_IsSupported): clean
			return true;
		}
	}

	[Token(Token = "0x17000048")]
	public virtual string Error
	{
		[Token(Token = "0x6000118")]
		[Address(RVA = "0x5704970", Offset = "0x5703970", VA = "0x5704970", Slot = "12")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$get_Error): clean
			return this._Error_k__BackingField;
		}
		[Token(Token = "0x6000119")]
		[Address(RVA = "0x5704980", Offset = "0x5703980", VA = "0x5704980", Slot = "13")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$set_Error): clean
			this._Error_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000049")]
	public Action OnReady
	{
		[Token(Token = "0x600011C")]
		[Address(RVA = "0x5704B00", Offset = "0x5703B00", VA = "0x5704B00")]
		protected get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$get_OnReady): clean
			return this.onReady;
		}
		[Token(Token = "0x600011D")]
		[Address(RVA = "0x5704B10", Offset = "0x5703B10", VA = "0x5704B10", Slot = "6")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$set_OnReady): 3 lines keep C-only constructs
			Action* targetAddress;
			Action pSVar1;

			targetAddress = &this.onReady;
			this.onReady = value;
			if ((this.devices == null) ||(pSVar1 = *targetAddress, pSVar1 == null)) {
				return;
			}
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,pSVar1.method);
			return;
		}
	}

	[Token(Token = "0x6000116")]
	[Address(RVA = "0x57048D0", Offset = "0x57038D0", VA = "0x57048D0")]
	public DeviceEnumeratorBase(ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$.ctor): clean
		List<DeviceInfo> __this_00;

		__this_00 = new List<DeviceInfo>();
		this.devices = __this_00;
		base();
		this.logger = logger;
		return;
	}

	[Token(Token = "0x600011A")]
	[Address(RVA = "0x5704990", Offset = "0x5703990", VA = "0x5704990", Slot = "9")]
	public IEnumerator<DeviceInfo> GetEnumerator()
	{
		// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$GetEnumerator): 9 lines keep C-only constructs
		byte bVar1;
		MethodInfo pMVar3;
		object pIVar5;
		Il2CppClass pIVar6;
		List<DeviceInfo> obj;

		pMVar3 = MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo;
		obj = this.devices;
		if (obj != null) goto label_05804a22;
		if ((MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo);
			pIVar6 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) != 0) goto label_058049ed;
	label_05804aa7: ;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			if ((pIVar6._2).cctor_finished_or_no_cctor != 0) goto label_058049fa;
	label_05804abc: ;
			pIVar6 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		else {
			pIVar6 = *(Il2CppClass*)((long)(MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) == 0) goto label_05804aa7;
	label_058049ed: ;
			if ((pIVar6._2).cctor_finished_or_no_cctor == 0) goto label_05804abc;
	label_058049fa: ;
			pIVar6 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			obj = *(List<DeviceInfo>*)pIVar6.static_fields;
		}
		else {
			obj = *(List<DeviceInfo>*)pIVar6.static_fields;
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
	label_05804a22: ;
		pIVar6 = (Il2CppClass)obj.klass;
		pIVar5 = obj.GetEnumerator();
		return (IEnumerator)pIVar5;
	}

	[Token(Token = "0x600011B")]
	public abstract void Refresh();

	[Token(Token = "0x600011E")]
	[Address(RVA = "0x5704B60", Offset = "0x5703B60", VA = "0x5704B60", Slot = "10")]
	private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
	{
		// Lifted from source/cpp/Photon/Voice/DeviceEnumeratorBase.c (Photon.Voice.DeviceEnumeratorBase$$System.Collections.IEnumerable.GetEnumerator): clean
		IEnumerator pSVar1;

		return pSVar1;
	}

	[Token(Token = "0x600011F")]
	public abstract void Dispose();
}
