// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.TypedLobbyInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/TypedLobbyInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000036")]
public class TypedLobbyInfo : TypedLobby
{
	[Token(Token = "0x40001BA")]
	[FieldOffset(Offset = "0x1C")]
	public int PlayerCount;

	[Token(Token = "0x40001BB")]
	[FieldOffset(Offset = "0x20")]
	public int RoomCount;

	[Token(Token = "0x600013B")]
	[Address(RVA = "0x56BB890", Offset = "0x56BA890", VA = "0x56BB890", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/TypedLobbyInfo.c (Photon.Realtime.TypedLobbyInfo$$ToString): 4 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		byte local_29;
		int local_28;
		int local_24;

		args = (Object[])new object[4];
		if (args == null) {
			throw new NullReferenceException();
		}
		pSVar3 = this.Name;
		if (pSVar3 != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_057bba4f;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar3;
			local_29 = this.Type;
			pIVar1 = (object)local_29;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_057bba4f;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_057bba4a;
			args[1] = pIVar1;
			local_24 = this.RoomCount;
			pIVar1 = (object)local_24;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_057bba4f;
			}
			if (2 < (uint)args.Length) {
				args[2] = pIVar1;
				local_28 = this.PlayerCount;
				pIVar1 = (object)local_28;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_057bba4f: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = pIVar1;
					pSVar3 = String.Format("TypedLobbyInfo '{0}'[{1}] rooms: {2} players: {3}", args);
					return pSVar3;
				}
			}
		}
	label_057bba4a: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600013C")]
	[Address(RVA = "0x56B7000", Offset = "0x56B6000", VA = "0x56B7000")]
	public TypedLobbyInfo()
	{
		// Lifted from source/cpp/Photon/Realtime/TypedLobbyInfo.c (Photon.Realtime.TypedLobbyInfo$$.ctor): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544b48 == false) {
			Il2CppMethodInitialized_07544b48 = true;
			uVar1 = (typeof(TypedLobby)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(TypedLobby)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			base();
			return;
		}
		base();
		return;
	}
}
