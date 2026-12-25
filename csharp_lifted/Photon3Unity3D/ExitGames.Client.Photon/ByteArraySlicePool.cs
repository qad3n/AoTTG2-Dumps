// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.ByteArraySlicePool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000003")]
public class ByteArraySlicePool
{
	[Token(Token = "0x4000006")]
	[FieldOffset(Offset = "0x10")]
	private int minStackIndex;

	[Token(Token = "0x4000007")]
	[FieldOffset(Offset = "0x18")]
	internal readonly Stack<ByteArraySlice>[] poolTiers;

	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0x20")]
	private int allocationCounter;

	[Token(Token = "0x17000001")]
	public int MinStackIndex
	{
		[Token(Token = "0x6000007")]
		[Address(RVA = "0x564DCA0", Offset = "0x564CCA0", VA = "0x564DCA0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$get_MinStackIndex): clean
			return this.minStackIndex;
		}
		[Token(Token = "0x6000008")]
		[Address(RVA = "0x564DCB0", Offset = "0x564CCB0", VA = "0x564DCB0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$set_MinStackIndex): clean
			int iVar1;
			int iVar2;

			if (this == null) {
				throw new NullReferenceException();
			}
			iVar1 = 0x1f;
			if ((uint)value < 0x1f) {
				iVar1 = value;
			}
			iVar2 = 1;
			if (0 < value) {
				iVar2 = iVar1;
			}
			this.minStackIndex = iVar2;
			return;
		}
	}

	[Token(Token = "0x17000002")]
	public int AllocationCounter
	{
		[Token(Token = "0x6000009")]
		[Address(RVA = "0x564DCE0", Offset = "0x564CCE0", VA = "0x564DCE0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$get_AllocationCounter): clean
			return this.allocationCounter;
		}
	}

	[Token(Token = "0x600000A")]
	[Address(RVA = "0x564DCF0", Offset = "0x564CCF0", VA = "0x564DCF0")]
	public ByteArraySlicePool()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$.ctor): 5 lines keep C-only constructs
		Stack<ByteArraySlice>[]* targetAddress;
		Stack<ByteArraySlice>[] pSVar1;
		Stack<ByteArraySlice> __this_00;
		object pIVar2;
		bool local_31;
		Stack<ByteArraySlice>[] local_30;
		bool local_20;
		Stack<ByteArraySlice>[]* local_18;

		this.minStackIndex = 7;
		pSVar1 = (Stack<ByteArraySlice>[])new Stack<ByteArraySlice>[0x20];
		targetAddress = &this.poolTiers;
		this.poolTiers = pSVar1;
		base();
		local_30 = this.poolTiers;
		local_31 = false;
		local_20 = &local_31;
		local_18 = &local_30;
		Monitor.Enter(ref local_30.obj, local_20);
		pSVar1 = *targetAddress;
		__this_00 = new Stack<ByteArraySlice>();
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((__this_00 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)__this_00, (((pSVar1.obj).klass)._1).element_class), pIVar2 == null)) {
			pIVar2 = new ArrayTypeMismatchException();
			throw pIVar2;
		}
		if ((int)pSVar1.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSVar1[0] = __this_00;
		if (local_31 != false) {
			Monitor.Exit(ref local_30.obj);
		}
		return;
	}

	[Token(Token = "0x600000B")]
	[Address(RVA = "0x564DE80", Offset = "0x564CE80", VA = "0x564DE80")]
	public ByteArraySlice Acquire(byte[] buffer, int offset = 0, int count = 0)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$Acquire): 4 lines keep C-only constructs
		Stack<ByteArraySlice>[] pSVar1;
		ByteArraySlice pEVar2;
		bool bStack_72;
		bool bStack_71;
		Stack<ByteArraySlice> pSStack_70;
		Stack<ByteArraySlice>[] pSStack_68;
		bool pbStack_58;
		Stack<ByteArraySlice>* ppSStack_50;
		bool pbStack_40;
		Stack<ByteArraySlice>[]* ppSStack_38;

		pSStack_70 = null;
		bStack_72 = false;
		pSStack_68 = this.poolTiers;
		bStack_71 = false;
		pbStack_40 = &bStack_71;
		ppSStack_38 = &pSStack_68;
		Monitor.Enter(ref pSStack_68.obj, pbStack_40);
		pSVar1 = this.poolTiers;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar1.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pSStack_70 = pSVar1[0];
		bStack_72 = false;
		pbStack_58 = &bStack_72;
		ppSStack_50 = &pSStack_70;
		Monitor.Enter((object)pSStack_70, pbStack_58);
		pSVar1 = this.poolTiers;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((int)pSVar1.Length == 0) {
			throw new IndexOutOfRangeException();
		}
		pEVar2 = this.PopOrCreate(pSVar1[0], 0);
		if (bStack_72 != false) {
			Monitor.Exit((object)pSStack_70);
		}
		if (bStack_71 != false) {
			Monitor.Exit(ref pSStack_68.obj);
		}
		if (pEVar2 == null) {
			throw new NullReferenceException();
		}
		pEVar2.Buffer = buffer;
		pEVar2.Offset = offset;
		pEVar2.Count = count;
		return pEVar2;
	}

	[Token(Token = "0x600000C")]
	[Address(RVA = "0x564E280", Offset = "0x564D280", VA = "0x564E280")]
	public ByteArraySlice Acquire(int minByteCount)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$Acquire): 12 lines keep C-only constructs
		Stack<ByteArraySlice>[] pSVar1;
		Stack<ByteArraySlice> stack;
		object pIVar2;
		ByteArraySlice pEVar3;
		RuntimeTypeHandle handle;
		Type p;
		String pSVar4;
		String str1;
		Il2CppClass klass;
		Exception __this_00;
		MethodInfo lastManagedFrame;
		uint stackIndex;
		bool local_6a;
		bool local_69;
		Stack<ByteArraySlice> local_68;
		Stack<ByteArraySlice>[] local_60;
		bool local_50;
		Stack<ByteArraySlice>* local_48;
		bool local_38;
		Stack<ByteArraySlice>[]* local_30;

		local_60 = null;
		local_68 = null;
		local_6a = false;
		if (minByteCount < 0) {
			handle.value =(RuntimeTypeHandle)il2cpp_codegen_get_runtime_metadata(&TypeRef_ExitGames_Client_Photon_ByteArraySlice);
			p = Type.GetTypeFromHandle(handle);
			pSVar4 = (String)p.unknown();
			str1 = il2cpp_codegen_get_runtime_metadata(&" requires a positive minByteCount.");
			pSVar4 = String.Concat(pSVar4, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(klass);
			__this_00 = new Exception(pSVar4);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_ByteArraySlicePool_Acquire);
			throw (object)__this_00;
		}
		stackIndex = this.minStackIndex;
		if ((minByteCount != 0) && ((int)stackIndex < 0x20)) {
			do {
				if (minByteCount + -1 >> ((byte)stackIndex & 0x1f) == 0) goto label_0574e306;
				stackIndex = stackIndex + 1;
			} while (stackIndex != 0x20);
			stackIndex = 0x20;
		}
	label_0574e306: ;
		local_60 = this.poolTiers;
		local_69 = false;
		local_38 = &local_69;
		local_30 = &local_60;
		Monitor.Enter(ref local_60.obj, local_38);
		pSVar1 = this.poolTiers;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar1.Length <= stackIndex) {
			throw new IndexOutOfRangeException();
		}
		stack = pSVar1[(int)stackIndex];
		if (stack == null) {
			stack = il2cpp_codegen_object_new(typeof(Stack<ByteArraySlice>)) ;
			stack = new Stack<object>();
			pSVar1 = this.poolTiers;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			if ((stack != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)stack, (((pSVar1.obj).klass)._1).element_class), pIVar2 == null)) {
				pIVar2 = new ArrayTypeMismatchException();
				throw pIVar2;
			}
			if ((uint)pSVar1.Length <= stackIndex) {
				throw new IndexOutOfRangeException();
			}
			pSVar1[(int)stackIndex] = stack;
		}
		local_6a = false;
		local_50 = &local_6a;
		local_48 = &local_68;
		local_68 = stack;
		Monitor.Enter((object)stack, local_50);
		pEVar3 = this.PopOrCreate(stack, stackIndex);
		if (local_6a != false) {
			Monitor.Exit((object)local_68);
		}
		if (local_69 != false) {
			Monitor.Exit(ref local_60.obj);
		}
		return pEVar3;
	}

	[Token(Token = "0x600000D")]
	[Address(RVA = "0x564E090", Offset = "0x564D090", VA = "0x564E090")]
	private ByteArraySlice PopOrCreate(Stack<ByteArraySlice> stack, int stackIndex)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$PopOrCreate): 4 lines keep C-only constructs
		int piVar1;
		ByteArraySlice __this_00;
		Byte[] pSVar2;
		long lVar3;
		bool local_49;
		Stack<ByteArraySlice> local_48;
		bool local_38;
		Stack<ByteArraySlice>* local_30;

		local_49 = false;
		local_38 = &local_49;
		local_30 = &local_48;
		local_48 = stack;
		Monitor.Enter((object)stack, local_38);
		if (stack == null) {
			throw new NullReferenceException();
		}
		if (stack._size < 1) {
			lVar3 = 0;
			__this_00 = null;
		}
		else {
			__this_00 = stack.Pop();
			lVar3 = 3;
		}
		if (local_49 != false) {
			Monitor.Exit((object)local_48);
		}
		if (lVar3 == 0) {
			pSVar2 = null;
			__this_00 = new ByteArraySlice();
			if (stackIndex != 0) {
				pSVar2 = (Byte[])new byte[1 << ((byte)stackIndex & 0x1f)];
			}
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Buffer = pSVar2;
			__this_00.returnPool = this;
			__this_00.stackIndex = stackIndex;
			piVar1 = &this.allocationCounter;
			*piVar1 = *piVar1 + 1;
		}
		return __this_00;
	}

	[Token(Token = "0x600000E")]
	[Address(RVA = "0x564DA70", Offset = "0x564CA70", VA = "0x564DA70")]
	internal bool Release(ByteArraySlice slice, int stackIndex)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$Release): 4 lines keep C-only constructs
		Stack<ByteArraySlice>[] pSVar1;
		bool bStack_72;
		bool bStack_71;
		Stack<ByteArraySlice> pSStack_70;
		Stack<ByteArraySlice>[] pSStack_68;
		bool pbStack_58;
		Stack<ByteArraySlice>* ppSStack_50;
		bool pbStack_40;
		Stack<ByteArraySlice>[]* ppSStack_38;

		pSStack_70 = null;
		bStack_72 = false;
		if ((slice != null) && (-1 < stackIndex)) {
			if (stackIndex == 0) {
				slice.Buffer = null;
			}
			pSStack_68 = this.poolTiers;
			bStack_71 = false;
			pbStack_40 = &bStack_71;
			ppSStack_38 = &pSStack_68;
			Monitor.Enter(ref pSStack_68.obj, pbStack_40);
			pSVar1 = this.poolTiers;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			if ((uint)pSVar1.Length <= (uint)stackIndex) {
				throw new IndexOutOfRangeException();
			}
			pSStack_70 = pSVar1[(uint)stackIndex];
			bStack_72 = false;
			pbStack_58 = &bStack_72;
			ppSStack_50 = &pSStack_70;
			Monitor.Enter((object)pSStack_70, pbStack_58);
			pSVar1 = this.poolTiers;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			if ((uint)pSVar1.Length <= (uint)stackIndex) {
				throw new IndexOutOfRangeException();
			}
			if (pSVar1[(uint)stackIndex] == null) {
				throw new NullReferenceException();
			}
			(pSVar1[(uint)stackIndex]).Push((object)slice);
			if (bStack_72 != false) {
				Monitor.Exit((object)pSStack_70);
			}
			if (bStack_71 != false) {
				Monitor.Exit(ref pSStack_68.obj);
			}
		}
		return slice != null && -1 < stackIndex;
	}

	[Token(Token = "0x600000F")]
	[Address(RVA = "0x564E5D0", Offset = "0x564D5D0", VA = "0x564E5D0")]
	public void ClearPools(int lower = 0, int upper = 2147483647)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ByteArraySlicePool.c (ExitGames.Client.Photon.ByteArraySlicePool$$ClearPools): 4 lines keep C-only constructs
		Stack<ByteArraySlice>[] pSVar1;
		Stack<ByteArraySlice> obj;
		int iVar2;
		ulong uVar3;
		bool bStack_7a;
		bool bStack_79;
		Stack<ByteArraySlice> pSStack_78;
		int iStack_6c;
		Stack<ByteArraySlice>[] pSStack_68;
		bool pbStack_58;
		Stack<ByteArraySlice>* ppSStack_50;
		bool pbStack_40;
		Stack<ByteArraySlice>[]* ppSStack_38;

		iStack_6c = upper;
		pSStack_78 = null;
		bStack_7a = false;
		uVar3 = 0;
		do {
			iVar2 = 1 << ((byte)uVar3 & 0x1f);
			if ((lower <= iVar2) && (iVar2 <= iStack_6c)) {
				pSStack_68 = this.poolTiers;
				bStack_79 = false;
				pbStack_40 = &bStack_79;
				ppSStack_38 = &pSStack_68;
				Monitor.Enter(ref pSStack_68.obj, pbStack_40);
				pSVar1 = this.poolTiers;
				if (pSVar1 == null) {
					throw new NullReferenceException();
				}
				if ((uint)pSVar1.Length <= uVar3) {
					throw new IndexOutOfRangeException();
				}
				obj = pSVar1[uVar3];
				if (obj != null) {
					bStack_7a = false;
					pbStack_58 = &bStack_7a;
					ppSStack_50 = &pSStack_78;
					pSStack_78 = obj;
					Monitor.Enter((object)obj, pbStack_58);
					pSVar1 = this.poolTiers;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
					if ((uint)pSVar1.Length <= uVar3) {
						throw new IndexOutOfRangeException();
					}
					if (pSVar1[uVar3] == null) {
						throw new NullReferenceException();
					}
					(pSVar1[uVar3]).Clear();
					if (bStack_7a != false) {
						Monitor.Exit((object)pSStack_78);
					}
				}
				if (bStack_79 != false) {
					Monitor.Exit(ref pSStack_68.obj);
				}
			}
			uVar3 = uVar3 + 1;
			if (uVar3 == 0x20) {
				return;
			}
		} while(true);
	}
}
