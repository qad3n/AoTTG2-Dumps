// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.OperationResponse
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/OperationResponse.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200002E")]
public class OperationResponse
{
	[Token(Token = "0x4000178")]
	[FieldOffset(Offset = "0x10")]
	public byte OperationCode;

	[Token(Token = "0x4000179")]
	[FieldOffset(Offset = "0x12")]
	public short ReturnCode;

	[Token(Token = "0x400017A")]
	[FieldOffset(Offset = "0x18")]
	public string DebugMessage;

	[Token(Token = "0x400017B")]
	[FieldOffset(Offset = "0x20")]
	public ParameterDictionary Parameters;

	[Token(Token = "0x1700008A")]
	public object this[byte parameterCode]
	{
		[Token(Token = "0x60001CE")]
		[Address(RVA = "0x5668580", Offset = "0x5667580", VA = "0x5668580")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/OperationResponse.c (ExitGames.Client.Photon.OperationResponse$$get_Item): clean
			ParameterDictionary __this_00;
			object local_8;

			local_8 = null;
			__this_00 = this.Parameters;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.TryGetValue(parameterCode, ref local_8) ;
			return local_8;
		}
		[Token(Token = "0x60001CF")]
		[Address(RVA = "0x56685B0", Offset = "0x56675B0", VA = "0x56685B0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/OperationResponse.c (ExitGames.Client.Photon.OperationResponse$$set_Item): clean
			ParameterDictionary __this_00;

			__this_00 = this.Parameters;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Add(parameterCode, value);
			return;
		}
	}

	[Token(Token = "0x60001D0")]
	[Address(RVA = "0x56685D0", Offset = "0x56675D0", VA = "0x56685D0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/OperationResponse.c (ExitGames.Client.Photon.OperationResponse$$ToString): clean
		object arg0;
		object arg1;
		String pSVar1;
		byte uStack_1b;
		short iStack_1a;

		uStack_1b = this.OperationCode;
		arg0 = (object)uStack_1b;
		iStack_1a = this.ReturnCode;
		arg1 = (object)iStack_1a;
		pSVar1 = String.Format("OperationResponse {0}: ReturnCode: {1}.", arg0, arg1);
		return pSVar1;
	}

	[Token(Token = "0x60001D1")]
	[Address(RVA = "0x5668650", Offset = "0x5667650", VA = "0x5668650")]
	public string ToStringFull()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/OperationResponse.c (ExitGames.Client.Photon.OperationResponse$$ToStringFull): 10 lines keep C-only constructs
		ulong in_RAX;
		Object[] args;
		object pIVar1;
		object pIVar2;
		NonAllocDictionary<byte, object> dictionary;
		String pSVar3;
		ulong uStack_28;

		uStack_28 = in_RAX;
		args = (Object[])new object[4];
		uStack_28._0_6_ = CONCAT15(this.OperationCode, (undefined5)uStack_28);
		pIVar1 = (object)(((long)&uStack_28 + 5));
		if (args == null) {
			throw new NullReferenceException();
		}
		if (pIVar1 != null) {
			pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
			if (pIVar2 == null) goto label_05768834;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar1;
			uStack_28 = CONCAT26(this.ReturnCode, (undefined6)uStack_28);
			pIVar1 = (object)(((long)&uStack_28 + 6));
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_05768834;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_0576882f;
			args[1] = pIVar1;
			dictionary = ((NonAllocDictionary<byte, object>)this.Parameters);
			pSVar3 = SupportClass.DictionaryToString(dictionary, true);
			if (pSVar3 != null) {
				pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class);
				if (pIVar1 == null) goto label_05768834;
			}
			if (2 < (uint)args.Length) {
				args[2] = (object)pSVar3;
				pSVar3 = this.DebugMessage;
				if (pSVar3 != null) {
					pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class);
					if (pIVar1 == null) {
	label_05768834: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = (object)pSVar3;
					pSVar3 = String.Format("OperationResponse {0}: ReturnCode: {1} ({3}). Parameters: {2}", args);
					return pSVar3;
				}
			}
		}
	label_0576882f: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001D2")]
	[Address(RVA = "0x5668850", Offset = "0x5667850", VA = "0x5668850")]
	public OperationResponse()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/OperationResponse.c (ExitGames.Client.Photon.OperationResponse$$.ctor): clean
		base();
		return;
	}
}
