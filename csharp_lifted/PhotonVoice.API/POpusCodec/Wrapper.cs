// ==================== AoTTG2 cross-reference ====================
// Type: POpusCodec.Wrapper
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/POpusCodec/Wrapper.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusWrapper.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;
using POpusCodec.Enums;
using Photon.Voice;

namespace POpusCodec;

[Token(Token = "0x2000007")]
internal class Wrapper
{
	[Token(Token = "0x400001C")]
	private const string lib_name = "opus_egpv";

	[Token(Token = "0x400001D")]
	public const bool AsyncAPI = false;

	[Token(Token = "0x400001E")]
	private const string jsProxyPref = "";

	[Token(Token = "0x400001F")]
	private const string ctl_entry_point_set = "";

	[Token(Token = "0x4000020")]
	private const string ctl_entry_point_get = "";

	[Token(Token = "0x600002F")]
	[Address(RVA = "0x5701890", Offset = "0x5700890", VA = "0x5701890")]
	public static void opus_encoder_destroy(IntPtr st)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_encoder_destroy): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544d96 == false) {
			Il2CppMethodInitialized_07544d96 = true;
			uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			Marshal.FreeHGlobal(st);
			return;
		}
		Marshal.FreeHGlobal(st);
		return;
	}

	[PreserveSig]
	[Token(Token = "0x6000030")]
	[Address(RVA = "0x5701A00", Offset = "0x5700A00", VA = "0x5701A00")]
	private static extern int opus_decode(IntPtr st, IntPtr data, int len, short[] pcm, int frame_size, int decode_fec);

	[PreserveSig]
	[Token(Token = "0x6000031")]
	[Address(RVA = "0x5701AB0", Offset = "0x5700AB0", VA = "0x5701AB0")]
	private static extern int opus_decode_float(IntPtr st, IntPtr data, int len, float[] pcm, int frame_size, int decode_fec);

	[Token(Token = "0x6000032")]
	[Address(RVA = "0x5701B60", Offset = "0x5700B60", VA = "0x5701B60")]
	public static int opus_decode_async(IntPtr st, IntPtr data, int len, int decodeFEC, bool eos)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_decode_async): clean
		return 0;
	}

	[Token(Token = "0x6000033")]
	[Address(RVA = "0x5701B70", Offset = "0x5700B70", VA = "0x5701B70")]
	public static int opus_decode_float_async(IntPtr st, IntPtr data, int len, int decodeFEC, bool eos)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_decode_float_async): clean
		return 0;
	}

	[Token(Token = "0x6000034")]
	[Address(RVA = "0x5701B80", Offset = "0x5700B80", VA = "0x5701B80")]
	public static void opus_decoder_destroy(IntPtr st)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_decoder_destroy): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544da8 == false) {
			Il2CppMethodInitialized_07544da8 = true;
			uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Marshal)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			Marshal.FreeHGlobal(st);
			return;
		}
		Marshal.FreeHGlobal(st);
		return;
	}

	[PreserveSig]
	[Token(Token = "0x6000035")]
	[Address(RVA = "0x5701BF0", Offset = "0x5700BF0", VA = "0x5701BF0")]
	private static extern int opus_encoder_get_size(Channels channels);

	[PreserveSig]
	[Token(Token = "0x6000036")]
	[Address(RVA = "0x5701C60", Offset = "0x5700C60", VA = "0x5701C60")]
	private static extern OpusStatusCode opus_encoder_init(IntPtr st, SamplingRate Fs, Channels channels, OpusApplicationType application);

	[PreserveSig]
	[Token(Token = "0x6000037")]
	[Address(RVA = "0x56FFFC0", Offset = "0x56FEFC0", VA = "0x56FFFC0")]
	public static extern IntPtr opus_get_version_string();

	[PreserveSig]
	[Token(Token = "0x6000038")]
	[Address(RVA = "0x5701CF0", Offset = "0x5700CF0", VA = "0x5701CF0")]
	private static extern int opus_encode(IntPtr st, short[] pcm, int frame_size, byte[] data, int max_data_bytes);

	[PreserveSig]
	[Token(Token = "0x6000039")]
	[Address(RVA = "0x5701DA0", Offset = "0x5700DA0", VA = "0x5701DA0")]
	private static extern int opus_encode_float(IntPtr st, float[] pcm, int frame_size, byte[] data, int max_data_bytes);

	[PreserveSig]
	[Token(Token = "0x600003A")]
	[Address(RVA = "0x5701E50", Offset = "0x5700E50", VA = "0x5701E50")]
	private static extern int opus_encoder_ctl_set(IntPtr st, OpusCtlSetRequest request, int value);

	[PreserveSig]
	[Token(Token = "0x600003B")]
	[Address(RVA = "0x5701ED0", Offset = "0x5700ED0", VA = "0x5701ED0")]
	private static extern int opus_encoder_ctl_get(IntPtr st, OpusCtlGetRequest request, ref int value);

	[PreserveSig]
	[Token(Token = "0x600003C")]
	[Address(RVA = "0x5701F50", Offset = "0x5700F50", VA = "0x5701F50")]
	private static extern int opus_decoder_ctl_set(IntPtr st, OpusCtlSetRequest request, int value);

	[PreserveSig]
	[Token(Token = "0x600003D")]
	[Address(RVA = "0x5701FD0", Offset = "0x5700FD0", VA = "0x5701FD0")]
	private static extern int opus_decoder_ctl_get(IntPtr st, OpusCtlGetRequest request, ref int value);

	[PreserveSig]
	[Token(Token = "0x600003E")]
	[Address(RVA = "0x5702050", Offset = "0x5701050", VA = "0x5702050")]
	private static extern int opus_decoder_get_size(Channels channels);

	[PreserveSig]
	[Token(Token = "0x600003F")]
	[Address(RVA = "0x57020C0", Offset = "0x57010C0", VA = "0x57020C0")]
	private static extern OpusStatusCode opus_decoder_init(IntPtr st, SamplingRate Fs, Channels channels);

	[PreserveSig]
	[Token(Token = "0x6000040")]
	[Address(RVA = "0x5702140", Offset = "0x5701140", VA = "0x5702140")]
	public static extern int opus_packet_get_bandwidth(IntPtr data);

	[PreserveSig]
	[Token(Token = "0x6000041")]
	[Address(RVA = "0x57021B0", Offset = "0x57011B0", VA = "0x57021B0")]
	public static extern int opus_packet_get_nb_channels(byte[] data);

	[PreserveSig]
	[Token(Token = "0x6000042")]
	[Address(RVA = "0x5702230", Offset = "0x5701230", VA = "0x5702230")]
	private static extern IntPtr opus_strerror(OpusStatusCode error);

	[Token(Token = "0x6000043")]
	[Address(RVA = "0x5700BE0", Offset = "0x56FFBE0", VA = "0x5700BE0")]
	public static IntPtr opus_encoder_create(SamplingRate Fs, Channels channels, OpusApplicationType application)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_encoder_create): 9 lines keep C-only constructs
		int iVar1;
		IntPtr iVar2;
		Object[] info;
		object pIVar3;
		object pIVar4;
		int local_68;
		int local_64;
		sbyte local_60;
		sbyte local_50;

		if (g_data_07544db0 == null) {
			local_60 = "opus_egpv";
			local_50 = "opus_encoder_get_size";
			g_data_07544db0 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		iVar1 = (*g_data_07544db0)(channels);
		iVar2 = Marshal.AllocHGlobal(iVar1);
		if (g_data_07544db8 == null) {
			local_60 = "opus_egpv";
			local_50 = "opus_encoder_init";
			g_data_07544db8 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		iVar1 = (*g_data_07544db8)(iVar2,Fs,channels,application);
		info = (Object[])new object[4];
		if (info == null) {
			throw new NullReferenceException();
		}
		if ("opus_encoder_create/opus_encoder_init" != null) {
			pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_encoder_create/opus_encoder_init", (((info.obj).klass)._1).element_class);
			if (pIVar3 == null) {
				pIVar3 = new ArrayTypeMismatchException();
				throw pIVar3;
			}
		}
		if ((int)info.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		info[0] = (Il2CppObject *)"opus_encoder_create/opus_encoder_init";
		local_60 = (sbyte)CONCAT44(local_60._4_4_, Fs);
		pIVar3 = (object)local_60;
		if (pIVar3 != null) {
			pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((info.obj).klass)._1).element_class);
			if (pIVar4 == null) {
				pIVar3 = new ArrayTypeMismatchException();
				throw pIVar3;
			}
		}
		if ((info.Length & 0xfffffffe) == 0) {
			throw new IndexOutOfRangeException();
		}
		info[1] = pIVar3;
		local_64 = channels;
		pIVar3 = (object)local_64;
		if (pIVar3 != null) {
			pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((info.obj).klass)._1).element_class);
			if (pIVar4 == null) {
				pIVar3 = new ArrayTypeMismatchException();
				throw pIVar3;
			}
		}
		if ((uint)info.Length < 3) {
			throw new IndexOutOfRangeException();
		}
		info[2] = pIVar3;
		local_68 = application;
		pIVar3 = (object)local_68;
		if (pIVar3 != null) {
			pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((info.obj).klass)._1).element_class);
			if (pIVar4 == null) {
				pIVar3 = new ArrayTypeMismatchException();
				throw pIVar3;
			}
		}
		if ((info.Length & 0xfffffffc) == 0) {
			throw new IndexOutOfRangeException();
		}
		info[3] = pIVar3;
		Wrapper.HandleStatusCode(iVar1, info);
		return iVar2;
	}

	[Token(Token = "0x6000044")]
	[Address(RVA = "0x5701550", Offset = "0x5700550", VA = "0x5701550")]
	public static int opus_encode(IntPtr st, short[] pcm, int frame_size, byte[] data)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_encode): 13 lines keep C-only constructs
		il2cpp_array_size_t iVar1;
		int statusCode;
		Object[] info;
		object pIVar2;
		object pIVar3;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		short piVar4;
		uint local_64;
		sbyte local_60;
		sbyte local_50;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_encode);
			throw (object)__this;
		}
		if (data != null) {
			iVar1 = data.Length;
			if (g_data_07544dc8 == null) {
				local_60 = "opus_egpv";
				local_50 = "opus_encode";
				g_data_07544dc8 = (code)il2cpp_runtime_helper_03123230(&local_60);
			}
			piVar4 = pcm.m_Items;
			if (pcm == null) {
				piVar4 = null;
			}
			statusCode = (*g_data_07544dc8)(st,piVar4,frame_size,data.m_Items,(int)iVar1);
			if (-1 < statusCode) {
				return statusCode;
			}
			info = (Object[])new object[3];
			if (info != null) {
				if (("opus_encode/short" != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_encode/short", (((info.obj).klass)._1).element_class), pIVar2 == null)) {
	label_058017a5: ;
					pIVar2 = new ArrayTypeMismatchException();
					throw pIVar2;
				}
				if ((int)info.Length != 0) {
					info[0] = (Il2CppObject *)"opus_encode/short";
					local_60 = (sbyte)CONCAT44(local_60._4_4_, frame_size);
					pIVar2 = (object)local_60;
					if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((info.obj).klass)._1).element_class), pIVar3 == null)) goto label_058017a5;
					if ((info.Length & 0xfffffffe) != 0) {
						info[1] = pIVar2;
						local_64 = (undefined4)data.Length;
						pIVar2 = (object)local_64;
						if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((info.obj).klass)._1).element_class), pIVar3 == null)) goto label_058017a5;
						if (2 < (uint)info.Length) {
							info[2] = pIVar2;
							Wrapper.HandleStatusCode(statusCode, info);
							return statusCode;
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000045")]
	[Address(RVA = "0x5701250", Offset = "0x5700250", VA = "0x5701250")]
	public static int opus_encode(IntPtr st, float[] pcm, int frame_size, byte[] data)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_encode): 13 lines keep C-only constructs
		il2cpp_array_size_t iVar1;
		int statusCode;
		Object[] info;
		object pIVar2;
		object pIVar3;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		float pfVar4;
		uint local_64;
		sbyte local_60;
		sbyte local_50;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_encode_71b68d8) ;
			throw (object)__this;
		}
		if (data != null) {
			iVar1 = data.Length;
			if (g_data_07544dd0 == null) {
				local_60 = "opus_egpv";
				local_50 = "opus_encode_float";
				g_data_07544dd0 = (code)il2cpp_runtime_helper_03123230(&local_60);
			}
			pfVar4 = pcm.m_Items;
			if (pcm == null) {
				pfVar4 = null;
			}
			statusCode = (*g_data_07544dd0)(st,pfVar4,frame_size,data.m_Items,(int)iVar1);
			if (-1 < statusCode) {
				return statusCode;
			}
			info = (Object[])new object[3];
			if (info != null) {
				if (("opus_encode/float" != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_encode/float", (((info.obj).klass)._1).element_class), pIVar2 == null)) {
	label_058014a5: ;
					pIVar2 = new ArrayTypeMismatchException();
					throw pIVar2;
				}
				if ((int)info.Length != 0) {
					info[0] = (Il2CppObject *)"opus_encode/float";
					local_60 = (sbyte)CONCAT44(local_60._4_4_, frame_size);
					pIVar2 = (object)local_60;
					if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((info.obj).klass)._1).element_class), pIVar3 == null)) goto label_058014a5;
					if ((info.Length & 0xfffffffe) != 0) {
						info[1] = pIVar2;
						local_64 = (undefined4)data.Length;
						pIVar2 = (object)local_64;
						if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((info.obj).klass)._1).element_class), pIVar3 == null)) goto label_058014a5;
						if (2 < (uint)info.Length) {
							info[2] = pIVar2;
							Wrapper.HandleStatusCode(statusCode, info);
							return statusCode;
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000046")]
	[Address(RVA = "0x5700220", Offset = "0x56FF220", VA = "0x5700220")]
	public static int get_opus_encoder_ctl(IntPtr st, OpusCtlGetRequest request)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$get_opus_encoder_ctl): 10 lines keep C-only constructs
		int statusCode;
		Object[] info;
		object pIVar1;
		object pIVar2;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		int local_54;
		sbyte local_50;
		sbyte local_40;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_get_opus_encoder_ctl);
			throw (object)__this;
		}
		local_54 = 0;
		if (g_data_07544de0 == null) {
			local_50 = "opus_egpv";
			local_40 = "opus_encoder_ctl";
			g_data_07544de0 = (code)il2cpp_runtime_helper_03123230(&local_50);
		}
		statusCode = (*g_data_07544de0)(st,request,&local_54);
		info = (Object[])new object[2];
		if (info == null) {
			throw new NullReferenceException();
		}
		if ("opus_encoder_ctl_get" != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_encoder_ctl_get", (((info.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_058003b1;
		}
		if ((int)info.Length != 0) {
			info[0] = (Il2CppObject *)"opus_encoder_ctl_get";
			local_50 = (sbyte)CONCAT44(local_50._4_4_, request);
			pIVar1 = (object)local_50;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((info.obj).klass)._1).element_class);
				if (pIVar2 == null) {
	label_058003b1: ;
					pIVar1 = new ArrayTypeMismatchException();
					throw pIVar1;
				}
			}
			if ((info.Length & 0xfffffffe) != 0) {
				info[1] = pIVar1;
				Wrapper.HandleStatusCode(statusCode, info);
				return local_54;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000047")]
	[Address(RVA = "0x5700420", Offset = "0x56FF420", VA = "0x5700420")]
	public static void set_opus_encoder_ctl(IntPtr st, OpusCtlSetRequest request, int value)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$set_opus_encoder_ctl): 11 lines keep C-only constructs
		int statusCode;
		Object[] info;
		object pIVar1;
		object pIVar2;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		int local_5c;
		sbyte local_58;
		sbyte local_48;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_set_opus_encoder_ctl);
			throw (object)__this;
		}
		if (g_data_07544dd8 == null) {
			local_58 = "opus_egpv";
			local_48 = "opus_encoder_ctl";
			g_data_07544dd8 = (code)il2cpp_runtime_helper_03123230(&local_58);
		}
		statusCode = (*g_data_07544dd8)(st,request,value);
		info = (Object[])new object[3];
		if (info == null) {
			throw new NullReferenceException();
		}
		if ("opus_encoder_ctl_set" != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_encoder_ctl_set", (((info.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_058005ff;
		}
		if ((int)info.Length != 0) {
			info[0] = (Il2CppObject *)"opus_encoder_ctl_set";
			local_58 = (sbyte)CONCAT44(local_58._4_4_, request);
			pIVar1 = (object)local_58;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((info.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_058005ff;
			}
			if ((info.Length & 0xfffffffe) != 0) {
				info[1] = pIVar1;
				local_5c = value;
				pIVar1 = (object)local_5c;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((info.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_058005ff: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if (2 < (uint)info.Length) {
					info[2] = pIVar1;
					Wrapper.HandleStatusCode(statusCode, info);
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000048")]
	[Address(RVA = "0x57023D0", Offset = "0x57013D0", VA = "0x57023D0")]
	public static int get_opus_decoder_ctl(IntPtr st, OpusCtlGetRequest request)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$get_opus_decoder_ctl): 11 lines keep C-only constructs
		int statusCode;
		Object[] info;
		object pIVar1;
		object pIVar2;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		int iStack_58;
		int iStack_54;
		sbyte pcStack_50;
		sbyte pcStack_40;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDcoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_get_opus_decoder_ctl);
			throw (object)__this;
		}
		iStack_58 = 0;
		if (g_data_07544df0 == null) {
			pcStack_50 = "opus_egpv";
			pcStack_40 = "opus_decoder_ctl";
			g_data_07544df0 = (code)il2cpp_runtime_helper_03123230(&pcStack_50);
		}
		statusCode = (*g_data_07544df0)(st,request,&iStack_58);
		info = (Object[])new object[3];
		if (info == null) {
			throw new NullReferenceException();
		}
		if ("get_opus_decoder_ctl" != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)"get_opus_decoder_ctl", (((info.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_058025b3;
		}
		if ((int)info.Length != 0) {
			info[0] = (Il2CppObject *)"get_opus_decoder_ctl";
			pcStack_50 = (sbyte)CONCAT44(pcStack_50._4_4_, request);
			pIVar1 = (object)pcStack_50;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((info.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_058025b3;
			}
			if ((info.Length & 0xfffffffe) != 0) {
				info[1] = pIVar1;
				iStack_54 = iStack_58;
				pIVar1 = (object)iStack_54;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((info.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_058025b3: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if (2 < (uint)info.Length) {
					info[2] = pIVar1;
					Wrapper.HandleStatusCode(statusCode, info);
					return iStack_58;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000049")]
	[Address(RVA = "0x5702610", Offset = "0x5701610", VA = "0x5702610")]
	public static void set_opus_decoder_ctl(IntPtr st, OpusCtlSetRequest request, int value)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$set_opus_decoder_ctl): 11 lines keep C-only constructs
		int statusCode;
		Object[] info;
		object pIVar1;
		object pIVar2;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		int iStack_5c;
		sbyte pcStack_58;
		sbyte pcStack_48;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDecoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_set_opus_decoder_ctl);
			throw (object)__this;
		}
		if (g_data_07544de8 == null) {
			pcStack_58 = "opus_egpv";
			pcStack_48 = "opus_decoder_ctl";
			g_data_07544de8 = (code)il2cpp_runtime_helper_03123230(&pcStack_58);
		}
		statusCode = (*g_data_07544de8)(st,request,value);
		info = (Object[])new object[3];
		if (info == null) {
			throw new NullReferenceException();
		}
		if ("set_opus_decoder_ctl" != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)"set_opus_decoder_ctl", (((info.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_058027ef;
		}
		if ((int)info.Length != 0) {
			info[0] = (Il2CppObject *)"set_opus_decoder_ctl";
			pcStack_58 = (sbyte)CONCAT44(pcStack_58._4_4_, request);
			pIVar1 = (object)pcStack_58;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((info.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_058027ef;
			}
			if ((info.Length & 0xfffffffe) != 0) {
				info[1] = pIVar1;
				iStack_5c = value;
				pIVar1 = (object)iStack_5c;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((info.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_058027ef: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if (2 < (uint)info.Length) {
					info[2] = pIVar1;
					Wrapper.HandleStatusCode(statusCode, info);
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600004A")]
	[Address(RVA = "0x5702850", Offset = "0x5701850", VA = "0x5702850")]
	public static IntPtr opus_decoder_create(SamplingRate Fs, Channels channels, [Optional] Action<IntPtr, bool> dataCallbackStatic)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_decoder_create): 8 lines keep C-only constructs
		int iVar1;
		IntPtr iVar2;
		Object[] info;
		object pIVar3;
		object pIVar4;
		int local_64;
		sbyte local_60;
		sbyte local_50;

		if (g_data_07544df8 == null) {
			local_60 = "opus_egpv";
			local_50 = "opus_decoder_get_size";
			g_data_07544df8 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		iVar1 = (*g_data_07544df8)(channels);
		iVar2 = Marshal.AllocHGlobal(iVar1);
		if (g_data_07544e00 == null) {
			local_60 = "opus_egpv";
			local_50 = "opus_decoder_init";
			g_data_07544e00 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		iVar1 = (*g_data_07544e00)(iVar2,Fs,channels);
		info = (Object[])new object[3];
		if (info == null) {
			throw new NullReferenceException();
		}
		if ("opus_decoder_create" != null) {
			pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_decoder_create", (((info.obj).klass)._1).element_class);
			if (pIVar3 == null) {
				pIVar3 = new ArrayTypeMismatchException();
				throw pIVar3;
			}
		}
		if ((int)info.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		info[0] = (Il2CppObject *)"opus_decoder_create";
		local_60 = (sbyte)CONCAT44(local_60._4_4_, Fs);
		pIVar3 = (object)local_60;
		if (pIVar3 != null) {
			pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((info.obj).klass)._1).element_class);
			if (pIVar4 == null) {
				pIVar3 = new ArrayTypeMismatchException();
				throw pIVar3;
			}
		}
		if ((info.Length & 0xfffffffe) == 0) {
			throw new IndexOutOfRangeException();
		}
		info[1] = pIVar3;
		local_64 = channels;
		pIVar3 = (object)local_64;
		if (pIVar3 != null) {
			pIVar4 = il2cpp_vm_Object_IsInst(pIVar3, (((info.obj).klass)._1).element_class);
			if (pIVar4 == null) {
				pIVar3 = new ArrayTypeMismatchException();
				throw pIVar3;
			}
		}
		if ((uint)info.Length < 3) {
			throw new IndexOutOfRangeException();
		}
		info[2] = pIVar3;
		Wrapper.HandleStatusCode(iVar1, info);
		return iVar2;
	}

	[Token(Token = "0x600004B")]
	[Address(RVA = "0x5702BB0", Offset = "0x5701BB0", VA = "0x5702BB0")]
	public static int opus_decode(IntPtr st, FrameBuffer data, short[] pcm, int frame_size, int decode_fec)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_decode): 14 lines keep C-only constructs
		int iVar1;
		int statusCode;
		int iVar2;
		IntPtr iVar3;
		Object[] info;
		object pIVar4;
		object pIVar5;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		short piVar6;
		int local_6c;
		int local_68;
		uint local_64;
		sbyte local_60;
		sbyte local_50;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDecoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_decode);
			throw (object)__this;
		}
		if ((data.pinned == false) && (data.array != null)) {
			data.gcHandle = GCHandle.Alloc(ref (data.array).obj, 3) ;
			iVar3 = data.gcHandle.AddrOfPinnedObject();
			data.ptr = IntPtr.Add(iVar3, data.offset);
			data.pinned = true;
		}
		iVar3 = data.ptr;
		iVar1 = data.count;
		if (g_data_07544d98 == null) {
			local_60 = "opus_egpv";
			local_50 = "opus_decode";
			g_data_07544d98 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		piVar6 = pcm.m_Items;
		if (pcm == null) {
			piVar6 = null;
		}
		statusCode = (*g_data_07544d98)(st,iVar3,iVar1,piVar6,frame_size,decode_fec);
		if (statusCode != -4) {
			if (statusCode < 0) {
				info = (Object[])new object[5];
				if (info == null) {
	label_05802f58: ;
					throw new NullReferenceException();
				}
				if (("opus_decode/short" != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_decode/short", (((info.obj).klass)._1).element_class), pIVar4 == null)) {
	label_05802f49: ;
					pIVar4 = new ArrayTypeMismatchException();
					throw pIVar4;
				}
				if ((int)info.Length == 0) {
	label_05802f44: ;
					throw new IndexOutOfRangeException();
				}
				info[0] = (Il2CppObject *)"opus_decode/short";
				local_60 = (sbyte)CONCAT44(local_60._4_4_, data.count);
				pIVar4 = (object)local_60;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05802f49;
				if ((info.Length & 0xfffffffe) == 0) goto label_05802f44;
				info[1] = pIVar4;
				if (pcm == null) goto label_05802f58;
				local_64 = (undefined4)pcm.Length;
				pIVar4 = (object)local_64;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05802f49;
				if ((uint)info.Length < 3) goto label_05802f44;
				info[2] = pIVar4;
				local_68 = frame_size;
				pIVar4 = (object)local_68;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05802f49;
				if ((info.Length & 0xfffffffc) == 0) goto label_05802f44;
				info[3] = pIVar4;
				local_6c = decode_fec;
				pIVar4 = (object)local_6c;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05802f49;
				if ((uint)info.Length < 5) goto label_05802f44;
				info[4] = pIVar4;
				Wrapper.HandleStatusCode(statusCode, info);
			}
		}
		return iVar2;
	}

	[Token(Token = "0x600004C")]
	[Address(RVA = "0x5702FB0", Offset = "0x5701FB0", VA = "0x5702FB0")]
	public static int opus_decode(IntPtr st, FrameBuffer data, float[] pcm, int frame_size, int decode_fec)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$opus_decode): 14 lines keep C-only constructs
		int iVar1;
		int statusCode;
		int iVar2;
		IntPtr iVar3;
		Object[] info;
		object pIVar4;
		object pIVar5;
		Il2CppClass klass;
		ObjectDisposedException __this;
		String objectName;
		MethodInfo lastManagedFrame;
		float pfVar6;
		int local_6c;
		int local_68;
		uint local_64;
		sbyte local_60;
		sbyte local_50;

		if (st == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(ObjectDisposedException));
			__this = (ObjectDisposedException)il2cpp_codegen_object_new(klass);
			objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDecoder");
			__this = new ObjectDisposedException(objectName);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_decode_71b68c0) ;
			throw (object)__this;
		}
		if ((data.pinned == false) && (data.array != null)) {
			data.gcHandle = GCHandle.Alloc(ref (data.array).obj, 3) ;
			iVar3 = data.gcHandle.AddrOfPinnedObject();
			data.ptr = IntPtr.Add(iVar3, data.offset);
			data.pinned = true;
		}
		iVar3 = data.ptr;
		iVar1 = data.count;
		if (g_data_07544da0 == null) {
			local_60 = "opus_egpv";
			local_50 = "opus_decode_float";
			g_data_07544da0 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		pfVar6 = pcm.m_Items;
		if (pcm == null) {
			pfVar6 = null;
		}
		statusCode = (*g_data_07544da0)(st,iVar3,iVar1,pfVar6,frame_size,decode_fec);
		if (statusCode != -4) {
			if (statusCode < 0) {
				info = (Object[])new object[5];
				if (info == null) {
	label_05803358: ;
					throw new NullReferenceException();
				}
				if (("opus_decode/float" != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)"opus_decode/float", (((info.obj).klass)._1).element_class), pIVar4 == null)) {
	label_05803349: ;
					pIVar4 = new ArrayTypeMismatchException();
					throw pIVar4;
				}
				if ((int)info.Length == 0) {
	label_05803344: ;
					throw new IndexOutOfRangeException();
				}
				info[0] = (Il2CppObject *)"opus_decode/float";
				local_60 = (sbyte)CONCAT44(local_60._4_4_, data.count);
				pIVar4 = (object)local_60;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05803349;
				if ((info.Length & 0xfffffffe) == 0) goto label_05803344;
				info[1] = pIVar4;
				if (pcm == null) goto label_05803358;
				local_64 = (undefined4)pcm.Length;
				pIVar4 = (object)local_64;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05803349;
				if ((uint)info.Length < 3) goto label_05803344;
				info[2] = pIVar4;
				local_68 = frame_size;
				pIVar4 = (object)local_68;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05803349;
				if ((info.Length & 0xfffffffc) == 0) goto label_05803344;
				info[3] = pIVar4;
				local_6c = decode_fec;
				pIVar4 = (object)local_6c;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((info.obj).klass)._1).element_class), pIVar5 == null)) goto label_05803349;
				if ((uint)info.Length < 5) goto label_05803344;
				info[4] = pIVar4;
				Wrapper.HandleStatusCode(statusCode, info);
			}
		}
		return iVar2;
	}

	[Token(Token = "0x600004D")]
	[Address(RVA = "0x57022A0", Offset = "0x57012A0", VA = "0x57022A0")]
	private static void HandleStatusCode(OpusStatusCode statusCode, params object[] info)
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$HandleStatusCode): 5 lines keep C-only constructs
		object pIVar1;
		uint uVar2;
		Object[] method_00;
		String pSVar3;
		IntPtr ptr;
		Il2CppClass pIVar4;
		String str1;
		OpusException __this;
		MethodInfo lastManagedFrame;
		uint uVar5;

		method_00 = info;
		if (statusCode == 0) {
			return;
		}
		if (info == null) {
	label_058022e9: ;
			throw new NullReferenceException();
		}
		uVar2 = (uint)info.Length;
		pSVar3 = "";
		if (0 < (int)uVar2) {
			uVar5 = 0;
			do {
				if (uVar2 <= uVar5) {
					throw new IndexOutOfRangeException();
				}
				pIVar1 = info[(int)uVar5];
				if (pIVar1 == null) goto label_058022e9;
				method_00 = (Object[])(*pIVar1.klass.vtable[3].methodPtr)(pIVar1,pIVar1.klass.vtable[3].method);
				pSVar3 = String.Concat(pSVar3, (String)method_00, ":");
				uVar5 = uVar5 + 1;
				uVar2 = (uint)info.Length;
			} while ((int)uVar5 < (int)uVar2);
		}
		ptr = Wrapper.opus_strerror(statusCode);
		pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(Marshal));
		str1 = Marshal.PtrToStringAnsi(ptr);
		pSVar3 = String.Concat(pSVar3, str1);
		pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(OpusException));
		__this = (OpusException)il2cpp_codegen_object_new(pIVar4);
		__this = new OpusException(statusCode, pSVar3);
		lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_HandleStatusCode);
		throw (object)__this;
	}

	[Token(Token = "0x600004E")]
	[Address(RVA = "0x5703360", Offset = "0x5702360", VA = "0x5703360")]
	public Wrapper()
	{
		// Lifted from source/cpp/POpusCodec/Wrapper.c (POpusCodec.Wrapper$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/POpusCodec/Wrapper.c.

	// POpusCodec.Wrapper$$opus_get_version_string: 1 lines keep C-only constructs
	private static IntPtr opus_get_version_string()
	{
		IntPtr iVar1;
		sbyte local_30;
		sbyte local_20;

		if (g_data_07544dc0 == null) {
			local_30 = "opus_egpv";
			local_20 = "opus_get_version_string";
			g_data_07544dc0 = (code)il2cpp_runtime_helper_03123230(&local_30);
			return iVar1;
		}
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_decode: 4 lines keep C-only constructs
	private static int opus_decode(IntPtr st, IntPtr data, int len, Int16[] pcm, int frame_size, int decode_fec)
	{
		int iVar1;
		short piVar2;
		uint in_register_0000008c;
		ulong uVar3;
		sbyte pcStack_60;
		sbyte pcStack_50;

		uVar3 = CONCAT44(in_register_0000008c, decode_fec);
		if (g_data_07544d98 == null) {
			pcStack_60 = "opus_egpv";
			pcStack_50 = "opus_decode";
			uVar3 = (ulong)(uint)decode_fec;
			g_data_07544d98 = (code)il2cpp_runtime_helper_03123230(&pcStack_60);
		}
		piVar2 = pcm.m_Items;
		if (pcm == null) {
			piVar2 = null;
		}
		iVar1 = (*g_data_07544d98)(st,data,len,piVar2,frame_size,uVar3);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_decode_float: 4 lines keep C-only constructs
	private static int opus_decode_float(IntPtr st, IntPtr data, int len, Single[] pcm, int frame_size, int decode_fec)
	{
		int iVar1;
		float pfVar2;
		uint in_register_0000008c;
		ulong uVar3;
		sbyte pcStack_60;
		sbyte pcStack_50;

		uVar3 = CONCAT44(in_register_0000008c, decode_fec);
		if (g_data_07544da0 == null) {
			pcStack_60 = "opus_egpv";
			pcStack_50 = "opus_decode_float";
			uVar3 = (ulong)(uint)decode_fec;
			g_data_07544da0 = (code)il2cpp_runtime_helper_03123230(&pcStack_60);
		}
		pfVar2 = pcm.m_Items;
		if (pcm == null) {
			pfVar2 = null;
		}
		iVar1 = (*g_data_07544da0)(st,data,len,pfVar2,frame_size,uVar3);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_encoder_get_size: 1 lines keep C-only constructs
	private static int opus_encoder_get_size(int channels)
	{
		int iVar1;
		sbyte local_38;
		sbyte local_28;

		if (g_data_07544db0 == null) {
			local_38 = "opus_egpv";
			local_28 = "opus_encoder_get_size";
			g_data_07544db0 = (code)il2cpp_runtime_helper_03123230(&local_38);
		}
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_encoder_init: 2 lines keep C-only constructs
	private static int opus_encoder_init(IntPtr st, int Fs, int channels, int application)
	{
		int iVar1;
		sbyte pcStack_58;
		sbyte pcStack_48;

		if (g_data_07544db8 == null) {
			pcStack_58 = "opus_egpv";
			pcStack_48 = "opus_encoder_init";
			g_data_07544db8 = (code)il2cpp_runtime_helper_03123230(&pcStack_58);
		}
		iVar1 = (*g_data_07544db8)(st,Fs,channels,application);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_encode: 2 lines keep C-only constructs
	private static int opus_encode(IntPtr st, Int16[] pcm, int frame_size, Byte[] data, int max_data_bytes)
	{
		int iVar1;
		byte puVar2;
		short piVar3;
		sbyte pcStack_60;
		sbyte pcStack_50;

		if (g_data_07544dc8 == null) {
			pcStack_60 = "opus_egpv";
			pcStack_50 = "opus_encode";
			g_data_07544dc8 = (code)il2cpp_runtime_helper_03123230(&pcStack_60);
		}
		piVar3 = pcm.m_Items;
		if (pcm == null) {
			piVar3 = null;
		}
		puVar2 = data.m_Items;
		if (data == null) {
			puVar2 = null;
		}
		iVar1 = (*g_data_07544dc8)(st,piVar3,frame_size,puVar2,max_data_bytes);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_encode_float: 2 lines keep C-only constructs
	private static int opus_encode_float(IntPtr st, Single[] pcm, int frame_size, Byte[] data, int max_data_bytes)
	{
		int iVar1;
		byte puVar2;
		float pfVar3;
		sbyte pcStack_60;
		sbyte pcStack_50;

		if (g_data_07544dd0 == null) {
			pcStack_60 = "opus_egpv";
			pcStack_50 = "opus_encode_float";
			g_data_07544dd0 = (code)il2cpp_runtime_helper_03123230(&pcStack_60);
		}
		pfVar3 = pcm.m_Items;
		if (pcm == null) {
			pfVar3 = null;
		}
		puVar2 = data.m_Items;
		if (data == null) {
			puVar2 = null;
		}
		iVar1 = (*g_data_07544dd0)(st,pfVar3,frame_size,puVar2,max_data_bytes);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_encoder_ctl_set: 2 lines keep C-only constructs
	private static int opus_encoder_ctl_set(IntPtr st, int request, int value)
	{
		int iVar1;
		sbyte pcStack_48;
		sbyte pcStack_38;

		if (g_data_07544dd8 == null) {
			pcStack_48 = "opus_egpv";
			pcStack_38 = "opus_encoder_ctl";
			g_data_07544dd8 = (code)il2cpp_runtime_helper_03123230(&pcStack_48);
		}
		iVar1 = (*g_data_07544dd8)(st,request,value);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_encoder_ctl_get: 2 lines keep C-only constructs
	private static int opus_encoder_ctl_get(IntPtr st, int request, int value)
	{
		int iVar1;
		sbyte pcStack_48;
		sbyte pcStack_38;

		if (g_data_07544de0 == null) {
			pcStack_48 = "opus_egpv";
			pcStack_38 = "opus_encoder_ctl";
			g_data_07544de0 = (code)il2cpp_runtime_helper_03123230(&pcStack_48);
		}
		iVar1 = (*g_data_07544de0)(st,request,value);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_decoder_ctl_set: 2 lines keep C-only constructs
	private static int opus_decoder_ctl_set(IntPtr st, int request, int value)
	{
		int iVar1;
		sbyte pcStack_48;
		sbyte pcStack_38;

		if (g_data_07544de8 == null) {
			pcStack_48 = "opus_egpv";
			pcStack_38 = "opus_decoder_ctl";
			g_data_07544de8 = (code)il2cpp_runtime_helper_03123230(&pcStack_48);
		}
		iVar1 = (*g_data_07544de8)(st,request,value);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_decoder_ctl_get: 2 lines keep C-only constructs
	private static int opus_decoder_ctl_get(IntPtr st, int request, int value)
	{
		int iVar1;
		sbyte pcStack_48;
		sbyte pcStack_38;

		if (g_data_07544df0 == null) {
			pcStack_48 = "opus_egpv";
			pcStack_38 = "opus_decoder_ctl";
			g_data_07544df0 = (code)il2cpp_runtime_helper_03123230(&pcStack_48);
		}
		iVar1 = (*g_data_07544df0)(st,request,value);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_decoder_get_size: 1 lines keep C-only constructs
	private static int opus_decoder_get_size(int channels)
	{
		int iVar1;
		sbyte local_38;
		sbyte local_28;

		if (g_data_07544df8 == null) {
			local_38 = "opus_egpv";
			local_28 = "opus_decoder_get_size";
			g_data_07544df8 = (code)il2cpp_runtime_helper_03123230(&local_38);
		}
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_decoder_init: 2 lines keep C-only constructs
	private static int opus_decoder_init(IntPtr st, int Fs, int channels)
	{
		int iVar1;
		sbyte pcStack_48;
		sbyte pcStack_38;

		if (g_data_07544e00 == null) {
			pcStack_48 = "opus_egpv";
			pcStack_38 = "opus_decoder_init";
			g_data_07544e00 = (code)il2cpp_runtime_helper_03123230(&pcStack_48);
		}
		iVar1 = (*g_data_07544e00)(st,Fs,channels);
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_packet_get_bandwidth: 1 lines keep C-only constructs
	private static int opus_packet_get_bandwidth(IntPtr data)
	{
		int iVar1;
		sbyte local_38;
		sbyte local_28;

		if (g_data_07544e08 == null) {
			local_38 = "opus_egpv";
			local_28 = "opus_packet_get_bandwidth";
			g_data_07544e08 = (code)il2cpp_runtime_helper_03123230(&local_38);
		}
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_packet_get_nb_channels: 1 lines keep C-only constructs
	private static int opus_packet_get_nb_channels(Byte[] data)
	{
		int iVar1;
		sbyte local_38;
		sbyte local_28;

		if (g_data_07544e10 == null) {
			local_38 = "opus_egpv";
			local_28 = "opus_packet_get_nb_channels";
			g_data_07544e10 = (code)il2cpp_runtime_helper_03123230(&local_38);
		}
		if (data == null) {
		}
		return iVar1;
	}

	// POpusCodec.Wrapper$$opus_strerror: 1 lines keep C-only constructs
	private static IntPtr opus_strerror(int error)
	{
		IntPtr iVar1;
		sbyte local_38;
		sbyte local_28;

		if (g_data_07544e18 == null) {
			local_38 = "opus_egpv";
			local_28 = "opus_strerror";
			g_data_07544e18 = (code)il2cpp_runtime_helper_03123230(&local_38);
		}
		return iVar1;
	}
}
