// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AndroidAudioInAEC
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Android/UnityAndroidAudioInAEC.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x200009F")]
public class AndroidAudioInAEC : IAudioPusher<short>, IAudioDesc, IDisposable, IResettable
{
	[Token(Token = "0x20000A0")]
	private class DataCallback : AndroidJavaProxy
	{
		[Token(Token = "0x40002A7")]
		[FieldOffset(Offset = "0x20")]
		private Action<short[]> callback;

		[Token(Token = "0x40002A8")]
		[FieldOffset(Offset = "0x28")]
		private IntPtr javaBuf;

		[Token(Token = "0x40002A9")]
		[FieldOffset(Offset = "0x30")]
		private int cntFrame;

		[Token(Token = "0x40002AA")]
		[FieldOffset(Offset = "0x34")]
		private int cntShort;

		[Token(Token = "0x6000376")]
		[Address(RVA = "0x57218C0", Offset = "0x57208C0", VA = "0x57218C0")]
		public DataCallback()
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$.ctor): clean
			base("com.exitgames.photon.audioinaec.AudioInAEC$DataCallback");
			return;
		}

		[Token(Token = "0x6000377")]
		[Address(RVA = "0x5721C30", Offset = "0x5720C30", VA = "0x5721C30")]
		public void SetCallback(Action<short[]> callback, IntPtr javaBuf)
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$SetCallback): clean
			this.callback = callback;
			this.javaBuf = javaBuf;
			return;
		}

		[Token(Token = "0x6000378")]
		[Address(RVA = "0x5721E80", Offset = "0x5720E80", VA = "0x5721E80")]
		public void OnData()
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$OnData): 5 lines keep C-only constructs
			int piVar1;
			Action<short[]> pSVar2;
			code *vtableDispatch;
			Int16[] pSVar3;

			if (this.callback == null) {
				return;
			}
			pSVar3 = AndroidJNI.FromShortArray(this.javaBuf);
			piVar1 = &this.cntFrame;
			*piVar1 = *piVar1 + 1;
			if (pSVar3 != null) {
				piVar1 = &this.cntShort;
				*piVar1 = *piVar1 + (int)pSVar3.Length;
				pSVar2 = this.callback;
				if (pSVar2 != null) {
					vtableDispatch = (code)pSVar2.invoke_impl;
					(*vtableDispatch)(pSVar2.method_code,pSVar3,pSVar2.method,pSVar2,vtableDispatch);
					return;
				}
			}
			throw new NullReferenceException();
		}

		[Token(Token = "0x6000379")]
		[Address(RVA = "0x5721ED0", Offset = "0x5720ED0", VA = "0x5721ED0")]
		public void OnStop()
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$OnStop): clean
			AndroidJNI.DeleteGlobalRef(this.javaBuf);
			return;
		}
	}

	[Token(Token = "0x40002A1")]
	[FieldOffset(Offset = "0x10")]
	private AndroidJavaObject audioIn;

	[Token(Token = "0x40002A2")]
	[FieldOffset(Offset = "0x18")]
	private IntPtr javaBuf;

	[Token(Token = "0x40002A3")]
	[FieldOffset(Offset = "0x20")]
	private ILogger logger;

	[Token(Token = "0x40002A4")]
	[FieldOffset(Offset = "0x28")]
	private int audioInSampleRate;

	[Token(Token = "0x40002A5")]
	[FieldOffset(Offset = "0x30")]
	private DataCallback callback;

	[Token(Token = "0x170000EF")]
	public int Channels
	{
		[Token(Token = "0x6000370")]
		[Address(RVA = "0x5721920", Offset = "0x5720920", VA = "0x5721920", Slot = "6")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$get_Channels): clean
			return 1;
		}
	}

	[Token(Token = "0x170000F0")]
	public int SamplingRate
	{
		[Token(Token = "0x6000371")]
		[Address(RVA = "0x5721C60", Offset = "0x5720C60", VA = "0x5721C60", Slot = "5")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$get_SamplingRate): clean
			return this.audioInSampleRate;
		}
	}

	[Token(Token = "0x170000F1")]
	public string Error
	{
		[Token(Token = "0x6000372")]
		[Address(RVA = "0x5721C70", Offset = "0x5720C70", VA = "0x5721C70", Slot = "7")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$get_Error): clean
			return this._Error_k__BackingField;
		}
		[Token(Token = "0x6000373")]
		[Address(RVA = "0x5721C80", Offset = "0x5720C80", VA = "0x5721C80")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$set_Error): clean
			this._Error_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600036E")]
	[Address(RVA = "0x5720600", Offset = "0x571F600", VA = "0x5720600")]
	public AndroidAudioInAEC(ILogger logger, bool enableAEC = false, bool enableAGC = false, bool enableNS = false)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$.ctor): 82 lines keep C-only constructs
		AndroidAudioInAEC.DataCallback* targetAddress;
		AndroidAudioInAEC targetAddress_00;
		String* targetAddress_01;
		byte bVar1;
		uint uVar2;
		MethodInfo pMVar4;
		String pSVar5;
		AndroidAudioInAEC pPVar6;
		bool bVar7;
		int iVar8;
		int iVar9;
		AndroidAudioInAEC.DataCallback pPVar10;
		Il2CppClass pIVar11;
		AndroidJavaObject pUVar12;
		Object[] pSVar13;
		object pIVar14;
		object pIVar15;
		object pIVar17;
		undefined7 in_register_00000009;
		undefined7 in_register_00000011;
		undefined3 in_register_00000081;
		byte uStack_79;
		byte uStack_78;
		byte uStack_77;
		byte uStack_76;
		byte uStack_75;
		byte uStack_74;
		byte uStack_73;
		byte uStack_72;
		byte uStack_71;
		uint uStack_70;
		int iStack_6c;
		int iStack_68;
		int iStack_64;
		object pIStack_60;
		uint uStack_54;
		uint uStack_50;
		uint uStack_4c;
		int iStack_48;
		int iStack_44;
		AndroidAudioInAEC pPStack_40;
		AndroidAudioInAEC.DataCallback* ppPStack_38;

		uStack_54 = CONCAT31(in_register_00000081, enableNS);
		uStack_50 = (undefined4)CONCAT71(in_register_00000009, enableAGC);
		uStack_4c = (undefined4)CONCAT71(in_register_00000011, enableAEC);
		base();
		this.logger = logger;
		pIStack_60 = (object)logger;
		pPStack_40 = this;
		pPVar10 = new AndroidAudioInAEC.DataCallback("com.exitgames.photon.audioinaec.AudioInAEC$DataCallback");
		targetAddress = &this.callback;
		this.callback = pPVar10;
		pMVar4 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			uVar2 = (pIVar11._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar11 + 0xe4);
		}
		if (uVar2 == 0) {
		}
		pIVar11 = (pMVar4.field7_0x38).rgctx_data[2].klass;
		if (((pIVar11._2).bitflags1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		pSVar13 = *(Object[]*)pIVar11.static_fields;
		pUVar12 = new AndroidJavaClass("com.exitgames.photon.audioinaec.AudioInAEC", pSVar13);
		targetAddress_00 = &this.fields;
		this.audioIn = pUVar12;
		pUVar12 = targetAddress_00.audioIn;
		ppPStack_38 = targetAddress;
		pSVar13 = (Object[])new object[2];
		iStack_64 = 0xac44;
		pIVar14 = (object)iStack_64;
		if (pSVar13 == null) {
			throw new NullReferenceException();
		}
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((int)pSVar13.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[0] = pIVar14;
		iStack_68 = 1;
		pIVar14 = (object)iStack_68;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffffe) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[1] = pIVar14;
		if (pUVar12 == null) {
			throw new NullReferenceException();
		}
		iVar8 = pUVar12.Call<int>("GetMinBufferSize", pSVar13);
		pSVar13 = (Object[])new object[7];
		uStack_71 = (undefined1)uStack_4c;
		pIVar14 = (object)uStack_71;
		if (pSVar13 == null) {
			throw new NullReferenceException();
		}
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((int)pSVar13.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[0] = pIVar14;
		pMVar4 = MethodInfo_System_Array_Empty_object;
		pUVar12 = targetAddress_00.audioIn;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			uVar2 = (pIVar11._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar11 + 0xe4);
		}
		if (uVar2 == 0) {
		}
		pIVar11 = (pMVar4.field7_0x38).rgctx_data[2].klass;
		if (((pIVar11._2).bitflags1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pUVar12 == null) {
			throw new NullReferenceException();
		}
		uStack_72 = pUVar12.Call<bool>("AECIsAvailable", *(Object[]*)pIVar11.static_fields);
		pIVar14 = (object)uStack_72;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffffe) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[1] = pIVar14;
		uStack_73 = (undefined1)uStack_50;
		pIVar14 = (object)uStack_73;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 3) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[2] = pIVar14;
		pMVar4 = MethodInfo_System_Array_Empty_object;
		pUVar12 = targetAddress_00.audioIn;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			uVar2 = (pIVar11._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar11 + 0xe4);
		}
		if (uVar2 == 0) {
		}
		pIVar11 = (pMVar4.field7_0x38).rgctx_data[2].klass;
		if (((pIVar11._2).bitflags1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pUVar12 == null) {
			throw new NullReferenceException();
		}
		uStack_74 = pUVar12.Call<bool>("AGCIsAvailable", *(Object[]*)pIVar11.static_fields);
		pIVar14 = (object)uStack_74;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffffc) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[3] = pIVar14;
		uStack_75 = (undefined1)uStack_54;
		pIVar14 = (object)uStack_75;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 5) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[4] = pIVar14;
		pMVar4 = MethodInfo_System_Array_Empty_object;
		pUVar12 = targetAddress_00.audioIn;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			uVar2 = (pIVar11._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar11 + 0xe4);
		}
		if (uVar2 == 0) {
		}
		pIVar11 = (pMVar4.field7_0x38).rgctx_data[2].klass;
		if (((pIVar11._2).bitflags1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pUVar12 == null) {
			throw new NullReferenceException();
		}
		uStack_76 = pUVar12.Call<bool>("NSIsAvailable", *(Object[]*)pIVar11.static_fields);
		pIVar14 = (object)uStack_76;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 6) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[5] = pIVar14;
		iStack_6c = iVar8;
		pIVar14 = (object)iStack_6c;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 7) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[6] = pIVar14;
		pSVar5 = "[PV] AndroidAudioInAEC: AndroidJavaObject created: aec: {0}/{1}, agc: {2}/{3}, ns: {4}/{5} minBufSize: {6}";
		if (pIStack_60 == null) {
			throw new NullReferenceException();
		}
		pIVar11 = pIStack_60.klass;
		pIStack_60.IsLogTypeAllowed(pSVar5, pSVar13);
		pUVar12 = new AndroidJavaClass("com.unity3d.player.UnityPlayer");
		if (pUVar12 == null) {
			throw new NullReferenceException();
		}
		pIVar14 = pUVar12.GetStatic<AndroidJavaObject>("currentActivity");
		pUVar12 = targetAddress_00.audioIn;
		pSVar13 = (Object[])new object[8];
		if (pSVar13 == null) {
			throw new NullReferenceException();
		}
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((int)pSVar13.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[0] = pIVar14;
		pPVar10 = *ppPStack_38;
		if ((pPVar10 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)pPVar10, (((pSVar13.obj).klass)._1).element_class), pIVar14 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffffe) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[1] = (object)pPVar10;
		uStack_70 = 0xac44;
		pIVar14 = (object)uStack_70;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 3) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[2] = pIVar14;
		iStack_44 = 1;
		pIVar14 = (object)iStack_44;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffffc) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[3] = pIVar14;
		iStack_48 = iVar8 << 2;
		pIVar14 = (object)iStack_48;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 5) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[4] = pIVar14;
		uStack_77 = (undefined1)uStack_4c;
		pIVar14 = (object)uStack_77;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 6) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[5] = pIVar14;
		uStack_78 = (undefined1)uStack_50;
		pIVar14 = (object)uStack_78;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 7) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[6] = pIVar14;
		uStack_79 = (undefined1)uStack_54;
		pIVar14 = (object)uStack_79;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffff8) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[7] = pIVar14;
		if (pUVar12 == null) {
			throw new NullReferenceException();
		}
		bVar7 = pUVar12.Call<bool>("Start", pSVar13);
		pPVar6 = pPStack_40;
		pMVar4 = MethodInfo_System_Array_Empty_object;
		if (!bVar7) {
			targetAddress_01 = &pPStack_40._Error_k__BackingField;
			pPStack_40._Error_k__BackingField = "[PV] AndroidAudioInAEC constructor: calling Start java method failure";
			pIVar14 = pIStack_60;
			pIVar15 = new object[1];
			if (pIVar15 == null) {
				throw new NullReferenceException();
			}
			pIVar11 = (Il2CppClass)*targetAddress_01;
			if ((pIVar11 != null) &&(pIVar17 = il2cpp_vm_Object_IsInst((object)pIVar11, (pIVar15.klass._1).element_class), pIVar17 == null)) {
				pIVar14 = new ArrayTypeMismatchException();
				throw pIVar14;
			}
			if (*(int)&pIVar15[1].monitor == 0) {
				throw new IndexOutOfRangeException();
			}
			pIVar15[2].klass = pIVar11;
			pSVar5 = "[PV] AndroidAudioInAEC: {0}";
			pIVar11 = pIVar14.klass;
			pIVar14.IsLogTypeAllowed(pSVar5, pIVar15);
			return;
		}
		pUVar12 = targetAddress_00.audioIn;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			uVar2 = (pIVar11._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar11._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar11 = (pMVar4.field7_0x38).rgctx_data[2].klass;
		if (((pIVar11._2).bitflags1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pUVar12 == null) {
			throw new NullReferenceException();
		}
		iVar9 = pUVar12.Call<int>("GetSampleRate", *(Object[]*)pIVar11.static_fields);
		pPVar6.audioInSampleRate = iVar9;
		pSVar13 = (Object[])new object[4];
		uStack_70 = CONCAT31(uStack_70._1_3_, bVar7);
		pIVar14 = (object)uStack_70;
		if (pSVar13 == null) {
			throw new NullReferenceException();
		}
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((int)pSVar13.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[0] = pIVar14;
		iStack_64 = pPVar6.audioInSampleRate;
		pIVar14 = (object)iStack_64;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffffe) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[1] = pIVar14;
		iStack_68 = 1;
		pIVar14 = (object)iStack_68;
		if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar13.obj).klass)._1).element_class), pIVar15 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((uint)pSVar13.Length < 3) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[2] = pIVar14;
		pIVar14 = pIStack_60;
		iStack_6c = iVar8 << 2;
		pIVar15 = (object)iStack_6c;
		if ((pIVar15 != null) &&(pIVar17 = il2cpp_vm_Object_IsInst(pIVar15, (((pSVar13.obj).klass)._1).element_class), pIVar17 == null)) {
			pIVar14 = new ArrayTypeMismatchException();
			throw pIVar14;
		}
		if ((pSVar13.Length & 0xfffffffc) == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar13[3] = pIVar15;
		pSVar5 = "[PV] AndroidAudioInAEC: AndroidJavaObject started: {0}, sampling rate: {1}, channels: {2}, record buffer size: {3}";
		pIVar11 = pIVar14.klass;
		pIVar14.IsLogTypeAllowed(pSVar5, pSVar13);
		return;
	}

	[Token(Token = "0x600036F")]
	[Address(RVA = "0x5721930", Offset = "0x5720930", VA = "0x5721930", Slot = "4")]
	public void SetCallback(Action<short[]> callback, ObjectFactory<short[], int> bufferFactory)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$SetCallback): 7 lines keep C-only constructs
		String* targetAddress;
		AndroidAudioInAEC.DataCallback pPVar3;
		AndroidJavaObject pUVar4;
		Il2CppClass pIVar5;
		String tag;
		bool bVar6;
		int size;
		IntPtr iVar8;
		IntPtr obj;
		jvalue[] args;
		object message;
		object pIVar9;
		object pIVar10;

		if (this._Error_k__BackingField == null) {
			if (bufferFactory == null) goto label_05821c13;
			size = bufferFactory.get_logHandler();
			iVar8 = AndroidJNI.NewShortArray(size);
			iVar8 = AndroidJNI.NewGlobalRef(iVar8);
			this.javaBuf = iVar8;
			pPVar3 = this.callback;
			if (pPVar3 == null) goto label_05821c13;
			pPVar3.callback = callback;
			pPVar3.javaBuf = iVar8;
			pUVar4 = this.audioIn;
			if (pUVar4 == null) goto label_05821c13;
			iVar8 = pUVar4.GetRawClass();
			iVar8 = AndroidJNI.GetMethodID(iVar8, "SetBuffer", "([S)Z");
			pUVar4 = this.audioIn;
			if (pUVar4 == null) goto label_05821c13;
			obj = pUVar4.GetRawObject();
			args = (jvalue[])new jvalue[1];
			if (args == null) goto label_05821c13;
			if ((int)args.Length == 0) goto label_05821c18;
			targetAddress = &this._Error_k__BackingField;
			args[0]._overlap_0._at_j.j = this.javaBuf;
			bVar6 = AndroidJNI.CallBooleanMethod(obj, iVar8, args);
			if (!bVar6) {
				*targetAddress = "AndroidAudioInAEC.SetCallback(): calling SetBuffer java method failure";
			}
			if (*targetAddress == null) {
				return;
			}
		}
		pIVar10 = (object)this.logger;
		message = new object[1];
		if (message != null) {
			pIVar5 = (Il2CppClass)this._Error_k__BackingField;
			if (pIVar5 != null) {
				pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar5, (message.klass._1).element_class);
				if (pIVar9 == null) {
					pIVar10 = new ArrayTypeMismatchException();
					throw pIVar10;
				}
			}
			if (*(int)&message[1].monitor == 0) {
	label_05821c18: ;
				throw new IndexOutOfRangeException();
			}
			message[2].klass = pIVar5;
			tag = "[PV] AndroidAudioInAEC: {0}";
			if (pIVar10 != null) {
				pIVar5 = pIVar10.klass;
				pIVar10.get_logHandler(tag, message);
				return;
			}
		}
	label_05821c13: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000374")]
	[Address(RVA = "0x5721C90", Offset = "0x5720C90", VA = "0x5721C90", Slot = "9")]
	public void Reset()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$Reset): 8 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		AndroidJavaObject __this_00;
		MethodInfo pMVar3;
		Il2CppClass pIVar4;

		pMVar3 = MethodInfo_System_Array_Empty_object;
		__this_00 = this.audioIn;
		if (__this_00 == null) {
			return;
		}
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar4 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		__this_00.Call("Reset", *(Object[]*)pIVar4.static_fields) ;
		return;
	}

	[Token(Token = "0x6000375")]
	[Address(RVA = "0x5721D80", Offset = "0x5720D80", VA = "0x5721D80", Slot = "8")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInAEC.c (Photon.Voice.Unity.AndroidAudioInAEC$$Dispose): 8 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		AndroidJavaObject __this_00;
		MethodInfo pMVar3;
		Il2CppClass pIVar4;

		pMVar3 = MethodInfo_System_Array_Empty_object;
		__this_00 = this.audioIn;
		if (__this_00 == null) {
			return;
		}
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar4 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		__this_00.Call<bool>("Stop", *(Object[]*)pIVar4.static_fields);
		return;
	}
}
