// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.WebRpcResponse
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/WebRpcResponse.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/WebRpc.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000049")]
public class WebRpcResponse
{
	[Token(Token = "0x1700006E")]
	public string Name
	{
		[Token(Token = "0x600021F")]
		[Address(RVA = "0x56C4EC0", Offset = "0x56C3EC0", VA = "0x56C4EC0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$get_Name): clean
			return this._Name_k__BackingField;
		}
		[Token(Token = "0x6000220")]
		[Address(RVA = "0x56C4ED0", Offset = "0x56C3ED0", VA = "0x56C4ED0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$set_Name): clean
			this._Name_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700006F")]
	public int ResultCode
	{
		[Token(Token = "0x6000221")]
		[Address(RVA = "0x56C4EE0", Offset = "0x56C3EE0", VA = "0x56C4EE0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$get_ResultCode): clean
			return this._ResultCode_k__BackingField;
		}
		[Token(Token = "0x6000222")]
		[Address(RVA = "0x56C4EF0", Offset = "0x56C3EF0", VA = "0x56C4EF0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$set_ResultCode): clean
			this._ResultCode_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000070")]
	[Obsolete("Use ResultCode instead")]
	public int ReturnCode
	{
		[Token(Token = "0x6000223")]
		[Address(RVA = "0x56C4F00", Offset = "0x56C3F00", VA = "0x56C4F00")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$get_ReturnCode): clean
			return this._ResultCode_k__BackingField;
		}
	}

	[Token(Token = "0x17000071")]
	public string Message
	{
		[Token(Token = "0x6000224")]
		[Address(RVA = "0x56C4F10", Offset = "0x56C3F10", VA = "0x56C4F10")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$get_Message): clean
			return this._Message_k__BackingField;
		}
		[Token(Token = "0x6000225")]
		[Address(RVA = "0x56C4F20", Offset = "0x56C3F20", VA = "0x56C4F20")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$set_Message): clean
			this._Message_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000072")]
	[Obsolete("Use Message instead")]
	public string DebugMessage
	{
		[Token(Token = "0x6000226")]
		[Address(RVA = "0x56C4F30", Offset = "0x56C3F30", VA = "0x56C4F30")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$get_DebugMessage): clean
			return this._Message_k__BackingField;
		}
	}

	[Token(Token = "0x17000073")]
	public Dictionary<string, object> Parameters
	{
		[Token(Token = "0x6000227")]
		[Address(RVA = "0x56C4F40", Offset = "0x56C3F40", VA = "0x56C4F40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$get_Parameters): clean
			return this._Parameters_k__BackingField;
		}
		[Token(Token = "0x6000228")]
		[Address(RVA = "0x56C4F50", Offset = "0x56C3F50", VA = "0x56C4F50")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$set_Parameters): clean
			this._Parameters_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000229")]
	[Address(RVA = "0x56C4F60", Offset = "0x56C3F60", VA = "0x56C4F60")]
	public WebRpcResponse(OperationResponse response)
	{
		// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$.ctor): 10 lines keep C-only constructs
		byte bVar1;
		ParameterDictionary pEVar2;
		bool bVar3;
		byte pbVar4;
		Dictionary<string, object> pSVar5;
		Dictionary<string, object> pSStack_18;

		pSStack_18 = null;
		base();
		if ((response == null) ||(pEVar2 = response.Parameters, pEVar2 == null)) goto label_057c510d;
		bVar3 = pEVar2.TryGetValue(0xd1, (object*)&pSStack_18);
		if (bVar3) {
			if (pSStack_18 == null) {
				pSVar5 = null;
			}
			else {
				pSVar5 = null;
				if (pSStack_18.klass == g_data_07556758) {
					pSVar5 = pSStack_18;
				}
			}
			this._Name_k__BackingField = (String)pSVar5;
		}
		this._ResultCode_k__BackingField = -1;
		pEVar2 = response.Parameters;
		if (pEVar2 == null) goto label_057c510d;
		bVar3 = pEVar2.TryGetValue(0xcf, (object*)&pSStack_18);
		if (bVar3) {
			if (pSStack_18 == null) goto label_057c510d;
			if ((pSStack_18.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) {
				throw new InvalidCastException();
			}
			pbVar4 = il2cpp_vm_Object_Unbox((object)pSStack_18);
			this._ResultCode_k__BackingField = (uint)*pbVar4;
		}
		pEVar2 = response.Parameters;
		if (pEVar2 == null) goto label_057c510d;
		bVar3 = pEVar2.TryGetValue(0xd0, (object*)&pSStack_18);
		if (bVar3) {
			if (pSStack_18 == null) {
	label_057c5092: ;
				pSVar5 = null;
			}
			else {
				bVar1 = (typeof(Dictionary<string, object>)._2).typeHierarchyDepth;
				if ((pSStack_18.klass._2).typeHierarchyDepth < bVar1) goto label_057c5092;
				pSVar5 = null;
				if ((pSStack_18.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(Dictionary<string, object>)) {
					pSVar5 = pSStack_18;
				}
			}
			this._Parameters_k__BackingField = pSVar5;
		}
		pEVar2 = response.Parameters;
		if (pEVar2 != null) {
			bVar3 = pEVar2.TryGetValue(0xce, (object*)&pSStack_18);
			if (bVar3) {
				if (pSStack_18 == null) {
					pSVar5 = null;
				}
				else {
					pSVar5 = null;
					if (pSStack_18.klass == g_data_07556758) {
						pSVar5 = pSStack_18;
					}
				}
				this._Message_k__BackingField = (String)pSVar5;
			}
			return;
		}
	label_057c510d: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600022A")]
	[Address(RVA = "0x56C5120", Offset = "0x56C4120", VA = "0x56C5120")]
	public string ToStringFull()
	{
		// Lifted from source/cpp/Photon/Realtime/WebRpcResponse.c (Photon.Realtime.WebRpcResponse$$ToStringFull): 4 lines keep C-only constructs
		Dictionary<string, object> dictionary;
		Object[] args;
		object pIVar1;
		String pSVar2;
		object pIVar3;
		int iStack_1c;

		args = (Object[])new object[4];
		if (args == null) {
			throw new NullReferenceException();
		}
		pSVar2 = this._Name_k__BackingField;
		if (pSVar2 != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar2, (((args.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_057c52ce;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar2;
			dictionary = this._Parameters_k__BackingField;
			pSVar2 = SupportClass.DictionaryToString((IDictionary)dictionary, true);
			if (pSVar2 != null) {
				pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar2, (((args.obj).klass)._1).element_class);
				if (pIVar1 == null) goto label_057c52ce;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_057c52c9;
			args[1] = (object)pSVar2;
			iStack_1c = this._ResultCode_k__BackingField;
			pIVar1 = (object)iStack_1c;
			if (pIVar1 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_057c52ce;
			}
			if (2 < (uint)args.Length) {
				args[2] = pIVar1;
				pSVar2 = this._Message_k__BackingField;
				if (pSVar2 != null) {
					pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar2, (((args.obj).klass)._1).element_class);
					if (pIVar1 == null) {
	label_057c52ce: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = (object)pSVar2;
					pSVar2 = String.Format("{0}={2}: {1} \"{3}\"", args);
					return pSVar2;
				}
			}
		}
	label_057c52c9: ;
		throw new IndexOutOfRangeException();
	}
}
