// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.ParameterDictionary
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/ParameterDictionary.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections;
using System.Collections.Generic;
using ExitGames.Client.Photon.StructWrapping;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200001D")]
public class ParameterDictionary : IEnumerable<KeyValuePair<byte, object>>, IEnumerable
{
	[Token(Token = "0x40000CB")]
	[FieldOffset(Offset = "0x10")]
	public readonly NonAllocDictionary<byte, object> paramDict;

	[Token(Token = "0x40000CC")]
	[FieldOffset(Offset = "0x18")]
	public readonly StructWrapperPools wrapperPools;

	[Token(Token = "0x17000037")]
	public object this[byte key]
	{
		[Token(Token = "0x60000FE")]
		[Address(RVA = "0x565DD00", Offset = "0x565CD00", VA = "0x565DD00")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$get_Item): 2 lines keep C-only constructs
			byte bVar1;
			NonAllocDictionary<byte, object> __this_00;
			object pIVar2;
			object pIVar3;

			__this_00 = this.paramDict;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			pIVar2 = __this_00.get_Item(key);
			if (pIVar2 != null) {
				bVar1 = (typeof(StructWrapper<object>)._2).typeHierarchyDepth;
				if (bVar1 <= (pIVar2.klass._2).typeHierarchyDepth) {
					pIVar3 = null;
					if ((pIVar2.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<object>)) {
						pIVar3 = pIVar2;
					}
					goto label_0575dd84;
				}
			}
			pIVar3 = null;
		label_0575dd84: ;
			if (pIVar3 != null) {
				pIVar2 = pIVar3;
			}
			return pIVar2;
		}
		[Token(Token = "0x60000FF")]
		[Address(RVA = "0x565DDA0", Offset = "0x565CDA0", VA = "0x565DDA0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$set_Item): clean
			NonAllocDictionary<byte, object> __this_00;

			__this_00 = this.paramDict;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.set_Item(key, value) ;
			return;
		}
	}

	[Token(Token = "0x17000038")]
	public int Count
	{
		[Token(Token = "0x6000100")]
		[Address(RVA = "0x565DDF0", Offset = "0x565CDF0", VA = "0x565DDF0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$get_Count): clean
			NonAllocDictionary<byte, object> __this_00;
			int iVar1;

			__this_00 = this.paramDict;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x60000F8")]
	[Address(RVA = "0x565DA00", Offset = "0x565CA00", VA = "0x565DA00")]
	public ParameterDictionary()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$.ctor): clean
		StructWrapperPools __this_00;
		NonAllocDictionary<byte, object> __this_01;

		__this_00 = new StructWrapperPools();
		this.wrapperPools = __this_00;
		base();
		__this_01 = new NonAllocDictionary<byte, object>(0x1d);
		this.paramDict = __this_01;
		return;
	}

	[Token(Token = "0x60000F9")]
	[Address(RVA = "0x565DAC0", Offset = "0x565CAC0", VA = "0x565DAC0")]
	public ParameterDictionary(int capacity)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$.ctor): clean
		StructWrapperPools __this_00;
		NonAllocDictionary<byte, object> __this_01;

		__this_00 = new StructWrapperPools();
		this.wrapperPools = __this_00;
		base();
		__this_01 = new NonAllocDictionary<byte, object>(capacity);
		this.paramDict = __this_01;
		return;
	}

	[Token(Token = "0x60000FA")]
	[Address(RVA = "0x565DB80", Offset = "0x565CB80", VA = "0x565DB80")]
	public static implicit operator NonAllocDictionary<byte, object>(ParameterDictionary value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$op_Implicit): clean
		if (value == null) {
			throw new NullReferenceException();
		}
		return value.paramDict;
	}

	[Token(Token = "0x60000FB")]
	[Address(RVA = "0x565DBA0", Offset = "0x565CBA0", VA = "0x565DBA0", Slot = "4")]
	private IEnumerator<KeyValuePair<byte, object>> System_002ECollections_002EGeneric_002EIEnumerable_003CSystem_002ECollections_002EGeneric_002EKeyValuePair_003CSystem_002EByte_002CSystem_002EObject_003E_003E_002EGetEnumerator()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<System.Byte,System.Object>>.GetEnumerator): 5 lines keep C-only constructs
		NonAllocDictionary<byte, object> obj;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		VirtualInvokeData pVVar3;
		object pIVar4;
		ulong uVar5;
		long lVar6;

		obj = this.paramDict;
		if (obj == null) {
			throw new NullReferenceException();
		}
		pIVar1 = (Il2CppClass)obj.klass;
		uVar5 = (ulong)(pIVar1._2).interface_offsets_count;
		if (uVar5 != 0) {
			pIVar2 = (pIVar1._1).interfaceOffsets;
			lVar6 = 0;
			do {
				if (*(IEnumerable<KeyValuePair<byte, object>>*)((long)&pIVar2.interfaceType + lVar6) == typeof(IEnumerable<KeyValuePair<byte, object>>)) {
					pVVar3 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar6);
					goto label_0575dc1d;
				}
				lVar6 = lVar6 + 0x10;
			} while (uVar5 * 0x10 != lVar6);
		}
		pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath((object)obj, typeof(IEnumerable<KeyValuePair<byte, object>>), 0);
	label_0575dc1d: ;
		pIVar4 = (*pVVar3.methodPtr)((object)obj,pVVar3.method);
		return (System_Collections_Generic_IEnumerator_KeyValuePair_byte__object___o)pIVar4;
	}

	[Token(Token = "0x60000FC")]
	[Address(RVA = "0x565DC30", Offset = "0x565CC30", VA = "0x565DC30", Slot = "5")]
	private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$System.Collections.IEnumerable.GetEnumerator): 4 lines keep C-only constructs
		NonAllocDictionary<byte, object> obj;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		VirtualInvokeData pVVar3;
		object pIVar4;
		ulong uVar5;
		long lVar6;

		obj = this.paramDict;
		if (obj == null) {
			throw new NullReferenceException();
		}
		pIVar1 = (Il2CppClass)obj.klass;
		uVar5 = (ulong)(pIVar1._2).interface_offsets_count;
		if (uVar5 != 0) {
			pIVar2 = (pIVar1._1).interfaceOffsets;
			lVar6 = 0;
			do {
				if (*(IEnumerable<KeyValuePair<byte, object>>*)((long)&pIVar2.interfaceType + lVar6) == typeof(IEnumerable<KeyValuePair<byte, object>>)) {
					pVVar3 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar6);
					goto label_0575dcad;
				}
				lVar6 = lVar6 + 0x10;
			} while (uVar5 * 0x10 != lVar6);
		}
		pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath((object)obj, typeof(IEnumerable<KeyValuePair<byte, object>>), 0);
	label_0575dcad: ;
		pIVar4 = (*pVVar3.methodPtr)((object)obj,pVVar3.method);
		return (IEnumerator)pIVar4;
	}

	[Token(Token = "0x60000FD")]
	[Address(RVA = "0x565DCC0", Offset = "0x565CCC0", VA = "0x565DCC0")]
	public NonAllocDictionary<byte, object>.PairIterator GetEnumerator()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$GetEnumerator): 1 lines keep C-only constructs
		NonAllocDictionary<byte, object> __this_00;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields EVar1;

		__this_00 = this.paramDict;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		EVar1 = (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields)__this_00.GetEnumerator();
		return (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o)EVar1;
	}

	[Token(Token = "0x6000101")]
	[Address(RVA = "0x565DE30", Offset = "0x565CE30", VA = "0x565DE30")]
	public void Clear()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Clear): clean
		StructWrapperPools __this_00;
		NonAllocDictionary<byte, object> __this_01;

		__this_00 = this.wrapperPools;
		if (__this_00 != null) {
			__this_00.Clear();
			__this_01 = this.paramDict;
			if (__this_01 != null) {
				__this_01.Clear();
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000102")]
	[Address(RVA = "0x565DE80", Offset = "0x565CE80", VA = "0x565DE80")]
	public void Add(byte code, string value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		bool bVar2;
		String pSVar3;
		byte uStack_19;

		uStack_19 = code;
		pEVar1 = this.paramDict;
		if (pEVar1 != null) {
			bVar2 = pEVar1.ContainsKey(code);
			if (bVar2) {
				pSVar3 = uStack_19.ToString();
				pSVar3 = String.Concat(pSVar3, " already exists as key in ParameterDictionary");
				Debug.LogWarning((object)pSVar3);
			}
			pEVar1 = this.paramDict;
			if (pEVar1 != null) {
				pEVar1.set_Item(uStack_19, (object)value);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000103")]
	[Address(RVA = "0x565DF70", Offset = "0x565CF70", VA = "0x565DF70")]
	public void Add(byte code, Hashtable value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		bool bVar2;
		String pSVar3;
		byte uStack_19;

		uStack_19 = code;
		pEVar1 = this.paramDict;
		if (pEVar1 != null) {
			bVar2 = pEVar1.ContainsKey(code);
			if (bVar2) {
				pSVar3 = uStack_19.ToString();
				pSVar3 = String.Concat(pSVar3, " already exists as key in ParameterDictionary");
				Debug.LogWarning((object)pSVar3);
			}
			pEVar1 = this.paramDict;
			if (pEVar1 != null) {
				pEVar1.set_Item(uStack_19, (object)value);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000104")]
	[Address(RVA = "0x565E060", Offset = "0x565D060", VA = "0x565E060")]
	public void Add(byte code, byte value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		StructWrapper<byte>[] pEVar2;
		bool bVar3;
		String pSVar4;
		byte local_19;

		local_19 = code;
		pEVar1 = this.paramDict;
		if (pEVar1 == null) goto label_0575e1b2;
		bVar3 = pEVar1.ContainsKey(code);
		if (bVar3) {
			pSVar4 = local_19.ToString();
			pSVar4 = String.Concat(pSVar4, " already exists as key in ParameterDictionary");
			Debug.LogError((object)pSVar4);
			if ((typeof(StructWrapperPools)._2).cctor_finished_or_no_cctor == 0) goto label_0575e166;
	label_0575e0f9: ;
			pEVar2 = StructWrapperPools. mappedByteWrappers;
		}
		else {
			if ((typeof(StructWrapperPools)._2).cctor_finished_or_no_cctor != 0) goto label_0575e0f9;
	label_0575e166: ;
			pEVar2 = StructWrapperPools. mappedByteWrappers;
		}
		if (pEVar2 != null) {
			if ((uint)pEVar2.Length <= (uint)value) {
				throw new IndexOutOfRangeException();
			}
			pEVar1 = this.paramDict;
			if (pEVar1 != null) {
				pEVar1.set_Item(local_19, (object)pEVar2[value]);
				return;
			}
		}
	label_0575e1b2: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000105")]
	[Address(RVA = "0x565E1C0", Offset = "0x565D1C0", VA = "0x565E1C0")]
	public void Add(byte code, bool value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		StructWrapper<bool>[] pEVar2;
		bool bVar3;
		String pSVar4;
		byte uStack_19;

		uStack_19 = code;
		pEVar1 = this.paramDict;
		if (pEVar1 == null) goto label_0575e314;
		bVar3 = pEVar1.ContainsKey(code);
		if (bVar3) {
			pSVar4 = uStack_19.ToString();
			pSVar4 = String.Concat(pSVar4, " already exists as key in ParameterDictionary");
			Debug.LogError((object)pSVar4);
			if ((typeof(StructWrapperPools)._2).cctor_finished_or_no_cctor == 0) goto label_0575e2c7;
	label_0575e259: ;
			pEVar2 = StructWrapperPools. mappedBoolWrappers;
		}
		else {
			if ((typeof(StructWrapperPools)._2).cctor_finished_or_no_cctor != 0) goto label_0575e259;
	label_0575e2c7: ;
			pEVar2 = StructWrapperPools. mappedBoolWrappers;
		}
		if (pEVar2 != null) {
			if ((uint)pEVar2.Length <= (uint)value) {
				throw new IndexOutOfRangeException();
			}
			pEVar1 = this.paramDict;
			if (pEVar1 != null) {
				pEVar1.set_Item(uStack_19, (object)pEVar2[value]);
				return;
			}
		}
	label_0575e314: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000106")]
	[Address(RVA = "0x565E320", Offset = "0x565D320", VA = "0x565E320")]
	public void Add(byte code, short value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		bool bVar2;
		String pSVar3;
		object value_00;
		byte uStack_1b;
		short iStack_1a;

		uStack_1b = code;
		pEVar1 = this.paramDict;
		if (pEVar1 != null) {
			bVar2 = pEVar1.ContainsKey(code);
			if (bVar2) {
				pSVar3 = uStack_1b.ToString();
				pSVar3 = String.Concat(pSVar3, " already exists as key in ParameterDictionary");
				Debug.LogWarning((object)pSVar3);
				code = uStack_1b;
			}
			pEVar1 = this.paramDict;
			iStack_1a = value;
			value_00 = (object)iStack_1a;
			if (pEVar1 != null) {
				pEVar1.set_Item(code, value_00);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000107")]
	[Address(RVA = "0x565E430", Offset = "0x565D430", VA = "0x565E430")]
	public void Add(byte code, int value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		bool bVar2;
		String pSVar3;
		object value_00;
		byte local_1d;
		int local_1c;

		local_1d = code;
		pEVar1 = this.paramDict;
		if (pEVar1 != null) {
			bVar2 = pEVar1.ContainsKey(code);
			if (bVar2) {
				pSVar3 = local_1d.ToString();
				pSVar3 = String.Concat(pSVar3, " already exists as key in ParameterDictionary");
				Debug.LogWarning((object)pSVar3);
				code = local_1d;
			}
			pEVar1 = this.paramDict;
			local_1c = value;
			value_00 = (object)local_1c;
			if (pEVar1 != null) {
				pEVar1.set_Item(code, value_00);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000108")]
	[Address(RVA = "0x565E540", Offset = "0x565D540", VA = "0x565E540")]
	public void Add(byte code, long value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		bool bVar2;
		String pSVar3;
		object value_00;
		byte uStack_21;
		long iStack_20;

		uStack_21 = code;
		pEVar1 = this.paramDict;
		if (pEVar1 != null) {
			bVar2 = pEVar1.ContainsKey(code);
			if (bVar2) {
				pSVar3 = uStack_21.ToString();
				pSVar3 = String.Concat(pSVar3, " already exists as key in ParameterDictionary");
				Debug.LogWarning((object)pSVar3);
				code = uStack_21;
			}
			pEVar1 = this.paramDict;
			iStack_20 = value;
			value_00 = (object)iStack_20;
			if (pEVar1 != null) {
				pEVar1.set_Item(code, value_00);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000109")]
	[Address(RVA = "0x565E650", Offset = "0x565D650", VA = "0x565E650")]
	public void Add(byte code, object value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$Add): clean
		NonAllocDictionary<byte, object> pEVar1;
		bool bVar2;
		String pSVar3;
		byte local_19;

		local_19 = code;
		pEVar1 = this.paramDict;
		if (pEVar1 != null) {
			bVar2 = pEVar1.ContainsKey(code);
			if (bVar2) {
				pSVar3 = local_19.ToString();
				pSVar3 = String.Concat(pSVar3, " already exists as key in ParameterDictionary");
				Debug.LogWarning((object)pSVar3);
			}
			pEVar1 = this.paramDict;
			if (pEVar1 != null) {
				pEVar1.set_Item(local_19, value);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600010A")]
	public T Unwrap<T>(byte key)
	{
		return (T)null;
	}

	[Token(Token = "0x600010B")]
	public T Get<T>(byte key)
	{
		return (T)null;
	}

	[Token(Token = "0x600010C")]
	[Address(RVA = "0x565E740", Offset = "0x565D740", VA = "0x565E740")]
	public bool ContainsKey(byte key)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$ContainsKey): clean
		NonAllocDictionary<byte, object> __this_00;
		bool bVar1;

		__this_00 = this.paramDict;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return bVar1;
	}

	[Token(Token = "0x600010D")]
	[Address(RVA = "0x565E790", Offset = "0x565D790", VA = "0x565E790")]
	public object TryGetObject(byte key)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$TryGetObject): clean
		NonAllocDictionary<byte, object> __this_00;
		bool bVar1;
		object pIStack_18;

		pIStack_18 = null;
		__this_00 = this.paramDict;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue(key, ref pIStack_18);
		if (bVar1) {
			return pIStack_18;
		}
		return null;
	}

	[Token(Token = "0x600010E")]
	[Address(RVA = "0x565E800", Offset = "0x565D800", VA = "0x565E800")]
	public bool TryGetValue(byte key, out object value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$TryGetValue): clean
		NonAllocDictionary<byte, object> __this_00;
		bool bVar1;

		__this_00 = this.paramDict;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue(key, value);
		return bVar1;
	}

	[Token(Token = "0x600010F")]
	public bool TryGetValue<T>(byte key, out T value) where T : struct
	{
		return default(bool);
	}

	[Token(Token = "0x6000110")]
	[Address(RVA = "0x565E850", Offset = "0x565D850", VA = "0x565E850")]
	public string ToStringFull(bool includeTypes = true)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c (ExitGames.Client.Photon.ParameterDictionary$$ToStringFull): clean
		uint uVar1;
		NonAllocDictionary<byte, object> dictionary;
		String pSVar2;

		dictionary = this.paramDict;
		uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		if (includeTypes) {
			if (uVar1 == 0) {
			}
			pSVar2 = SupportClass.DictionaryToString(dictionary, true);
			pSVar2 = String.Format("(ParameterDictionary){0}", (object)pSVar2);
			return pSVar2;
		}
		if (uVar1 == 0) {
		}
		pSVar2 = SupportClass.DictionaryToString(dictionary, false);
		return pSVar2;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/ParameterDictionary.c.

	// ExitGames.Client.Photon.ParameterDictionary$$Get<__Il2CppFullySharedGenericType>: 19 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Get___Il2CppFullySharedGenericType(byte key)
	{
		NonAllocDictionary<byte, object> __this_00;
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		long lVar4;
		MethodInfo_35A5E70 __dest;
		Il2CppRGCTXData pIVar5;
		MethodInfo in_RCX;
		IntPtr extraout_RDX;
		IntPtr __src;
		ulong __n;
		__Il2CppFullySharedGenericType UVar6;
		ulong uStack_50;
		object pIStack_48;
		MethodInfo_35A5E70 pMStack_38;

		pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		pMStack_38 = method;
		if (pIVar5 == null) {
			uStack_50 = 0x36a5ea3;
			pIVar5 = (in_RCX.field7_0x38).rgctx_data;
			if (pIVar5 == null) {
				uStack_50 = 0x36a5eb4;
				il2cpp_codegen_rgctx_method_init(in_RCX);
				pIVar5 = (in_RCX.field7_0x38).rgctx_data;
			}
		}
		__n = (ulong)((pIVar5[1].klass)._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (IntPtr)((long)&pIStack_48 + lVar4);
		__this_00 = this.paramDict;
		if (__this_00 == null) {
			*(ulong)((long)&uStack_50 + lVar4) = 0x36a5f32;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_50 + lVar4) = 0x36a5ef1;
		pIStack_48 = __this_00.get_Item(key);
		puVar1 = *(ulong*)(in_RCX.field7_0x38).methodMetadataHandle;
		uVar2 = *puVar1;
		pcVar3 = (code)puVar1[2];
		*(ulong)((long)&uStack_50 + lVar4) = 0x36a5f0f;
		(*pcVar3)(uVar2,puVar1,0,&pIStack_48,__src);
		__dest = pMStack_38;
		*(ulong)((long)&uStack_50 + lVar4) = 0x36a5f1e;
		UVar6.klass = memcpy(__dest, __src, __n);
		UVar6.monitor = extraout_RDX;
		return UVar6;
	}

	// ExitGames.Client.Photon.ParameterDictionary$$TryGetValue<int>: 6 lines keep C-only constructs
	private bool TryGetValue_int(byte key, int value)
	{
		byte bVar1;
		NonAllocDictionary<byte, object> __this_00;
		Il2CppClass pIVar2;
		bool bVar3;
		int iVar4;
		Il2CppClass pIVar5;
		int piVar6;
		Il2CppClass pIVar7;
		Il2CppClass local_30;

		if (method.rgctx_data == null) {
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		local_30 = null;
		__this_00 = this.paramDict;
		if (__this_00 == null) {
	label_036a609f: ;
			throw new NullReferenceException();
		}
		bVar3 = __this_00.TryGetValue(key, (object*)&local_30);
		pIVar7 = local_30;
		if (bVar3) {
			pIVar5 = method.rgctx_data._3_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
			if (((pIVar5._2).bitflags1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			}
			if (pIVar7 != null) {
				pIVar2 = (pIVar7._1).image;
				bVar1 = (pIVar5._2).typeHierarchyDepth;
				if ((bVar1 <= (pIVar2._2).typeHierarchyDepth) &&((pIVar2._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar5)) {
					iVar4 = *(int)&(pIVar7._1).byval_arg.field_0xc;
					goto label_036a6087;
				}
			}
			pIVar7 = local_30;
			if (local_30 != null) {
				pIVar5 = (local_30._1).image;
				bVar1 = (typeof(StructWrapper<object>)._2).typeHierarchyDepth;
				if ((bVar1 <= (pIVar5._2).typeHierarchyDepth) &&((pIVar5._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper<object>))) {
					pIVar7 = (local_30._1).this_arg.data;
				}
			}
			pIVar5 = method.rgctx_data._2_T;
			if (((pIVar5._2).bitflags1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			}
			if (pIVar7 == null) goto label_036a609f;
			if ((((pIVar7._1).image)._1).element_class != (pIVar5._1).element_class) {
				throw new InvalidCastException();
			}
			piVar6 = il2cpp_vm_Object_Unbox((object)pIVar7);
			iVar4 = *piVar6;
		}
		else {
			iVar4 = Activator.CreateInstance<int>();
		}
	label_036a6087: ;
		*value = iVar4;
		return bVar3;
	}

	// ExitGames.Client.Photon.ParameterDictionary$$TryGetValue<__Il2CppFullySharedGenericStructType>: 27 lines keep C-only constructs
	private bool TryGetValue___Il2CppFullySharedGenericStructType(byte key, __Il2CppFullySharedGenericStructType value)
	{
		byte bVar1;
		ushort uVar2;
		NonAllocDictionary<byte, object> __this_00;
		Il2CppClass pIVar3;
		MethodInfo pMVar4;
		Il2CppMethodPointer pIVar5;
		InvokerMethod pIVar6;
		long lVar7;
		byte puVar8;
		__Il2CppFullySharedGenericStructType pUVar9;
		bool bVar10;
		MethodInfo_35A60B0_RGCTXs pMVar11;
		Il2CppClass pIVar12;
		IntPtr pvVar13;
		Il2CppClass pIVar14;
		byte __src;
		Il2CppClass obj;
		byte puVar15;
		ulong __n;
		ulong uStack_50;
		byte puStack_48;
		Il2CppClass pIStack_40;
		__Il2CppFullySharedGenericStructType pUStack_38;

		pMVar11 = method.rgctx_data;
		pUStack_38 = value;
		if (pMVar11 == null) {
			uStack_50 = 0x36a60e3;
			uStack_50 = 0x36a60ef;
			pMVar11 = method.rgctx_data;
			if (pMVar11 == null) {
				uStack_50 = 0x36a6100;
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar11 = method.rgctx_data;
			}
		}
		__n = (ulong)(pMVar11._2_T._2).stack_slot_size;
		lVar7 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (byte)((long)&puStack_48 + lVar7);
		pIStack_40 = null;
		__this_00 = this.paramDict;
		puVar15 = __src;
		if (__this_00 == null) goto label_036a6388;
		*(ulong)((long)&uStack_50 + lVar7) = 0x36a614d;
		bVar10 = __this_00.TryGetValue(key, (object*)&pIStack_40);
		pIVar14 = pIStack_40;
		puVar15 = (byte)((long)&puStack_48 + lVar7);
		if (!bVar10) {
			pMVar4 = method.rgctx_data._1_System_Activator_CreateInstance_T_;
			pIVar5 = pMVar4.methodPointer;
			pIVar6 = pMVar4.invoker_method;
			puStack_48 = __src;
			*(ulong)((long)&uStack_50 + lVar7) = 0x36a629e;
			(*pIVar6)(pIVar5,pMVar4,null,&puStack_48,__src);
			pUVar9 = pUStack_38;
			*(ulong)((long)&uStack_50 + lVar7) = 0x36a62ad;
			memcpy(pUVar9, __src, __n);
			puVar15 = (byte)((long)&puStack_48 + lVar7);
			pIVar14 = method.rgctx_data._2_T;
			bVar1 = (pIVar14._2).bitflags1;
			puVar8 = (byte)((long)&puStack_48 + lVar7);
	joined_r0x036a62bc: ;
			if ((bVar1 & 1) == 0) {
				*(ulong)(puVar8 + -8) = 0x36a62c3;
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
				puVar15 = puVar8;
			}
			goto label_036a62cd;
		}
		pIVar12 = method.rgctx_data._3_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
		if (((pIVar12._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_50 + lVar7) = 0x36a6175;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			puVar15 = (byte)((long)&puStack_48 + lVar7);
		}
		obj = pIStack_40;
		if (pIVar14 != null) {
			pIVar3 = (pIVar14._1).image;
			bVar1 = (pIVar12._2).typeHierarchyDepth;
			if ((bVar1 <= (pIVar3._2).typeHierarchyDepth) &&((pIVar3._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar12)) {
				pvVar13 = (method.rgctx_data._3_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_._1);
				*(ulong)(puVar15 + -8) = 0x36a6310;
				pvVar13 = il2cpp_codegen_get_instance_field_data_pointer(pIVar14, (IntPtr)((long)pvVar13 + 0x40));
				*(ulong)(puVar15 + -8) = 0x36a6321;
				memcpy(__src, pvVar13, __n);
				pUVar9 = pUStack_38;
				*(ulong)(puVar15 + -8) = 0x36a6330;
				memmove(pUVar9, pvVar13, __n);
				pIVar14 = method.rgctx_data._2_T;
				bVar1 = (pIVar14._2).bitflags1;
				puVar8 = puVar15;
				goto joined_r0x036a62bc;
			}
		}
		if (pIStack_40 == null) {
	label_036a61d5: ;
			pIVar12 = method.rgctx_data._2_T;
			if (((pIVar12._2).bitflags1 & 1) == 0) {
				*(ulong)(puVar15 + -8) = 0x36a61ee;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			}
			if (obj == null) {
	label_036a6388: ;
				*(ulong)(puVar15 + -8) = 0x36a638d;
				throw new NullReferenceException();
			}
			if ((((obj._1).image)._1).element_class != (pIVar12._1).element_class) goto label_036a637d;
		}
		else {
			pIVar14 = (pIStack_40._1).image;
			bVar1 = (typeof(StructWrapper<object>)._2).typeHierarchyDepth;
			if (((pIVar14._2).typeHierarchyDepth < bVar1) ||((pIVar14._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(StructWrapper<object>))) goto label_036a61d5;
			obj = (pIStack_40._1).this_arg.data;
			pIVar12 = method.rgctx_data._2_T;
			if (((pIVar12._2).bitflags1 & 1) == 0) {
				*(ulong)(puVar15 + -8) = 0x36a6367;
				pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			}
			if (obj == null) goto label_036a6388;
			if ((((obj._1).image)._1).element_class != (pIVar12._1).element_class) goto label_036a637d;
		}
		*(ulong)(puVar15 + -8) = 0x36a6210;
		pvVar13 = il2cpp_vm_Object_Unbox((object)obj);
		pUVar9 = pUStack_38;
		*(ulong)(puVar15 + -8) = 0x36a621f;
		memcpy(pUVar9, pvVar13, __n);
		pIVar12 = method.rgctx_data._2_T;
		uVar2._0_1_ = (pIVar12._2).bitflags1;
		uVar2._1_1_ = (pIVar12._2).bitflags2;
		pIVar14 = pIVar12;
		if ((uVar2 & 1) == 0) {
			*(ulong)(puVar15 + -8) = 0x36a623f;
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar12);
			pIVar12 = method.rgctx_data._2_T;
			uVar2._0_1_ = (pIVar12._2).bitflags1;
			uVar2._1_1_ = (pIVar12._2).bitflags2;
		}
		if ((uVar2 & 1) == 0) {
			*(ulong)(puVar15 + -8) = 0x36a625e;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		if ((((obj._1).image)._1).element_class == (pIVar12._1).element_class) {
			*(ulong)(puVar15 + -8) = 0x36a6277;
			__src = il2cpp_vm_Object_Unbox((object)obj);
	label_036a62cd: ;
			pUVar9 = pUStack_38;
			*(ulong)(puVar15 + -8) = 0x36a62d2;
			il2cpp_runtime_helper_030d5fd0(pIVar14, pUVar9, __src);
			return bVar10;
		}
	label_036a637d: ;
		*(ulong)(puVar15 + -8) = 0x36a6388;
		throw new InvalidCastException();
	}

	// ExitGames.Client.Photon.ParameterDictionary$$Unwrap<__Il2CppFullySharedGenericType>: 19 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Unwrap___Il2CppFullySharedGenericType(byte key)
	{
		NonAllocDictionary<byte, object> __this_00;
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		long lVar4;
		MethodInfo_35A6390 __dest;
		Il2CppRGCTXData pIVar5;
		MethodInfo in_RCX;
		IntPtr extraout_RDX;
		IntPtr __src;
		ulong __n;
		__Il2CppFullySharedGenericType UVar6;
		ulong uStack_50;
		object local_48;
		MethodInfo_35A6390 local_38;

		pIVar5 = (in_RCX.field7_0x38).rgctx_data;
		local_38 = method;
		if (pIVar5 == null) {
			uStack_50 = 0x36a63c3;
			pIVar5 = (in_RCX.field7_0x38).rgctx_data;
			if (pIVar5 == null) {
				uStack_50 = 0x36a63d4;
				il2cpp_codegen_rgctx_method_init(in_RCX);
				pIVar5 = (in_RCX.field7_0x38).rgctx_data;
			}
		}
		__n = (ulong)((pIVar5[1].klass)._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__src = (IntPtr)((long)&local_48 + lVar4);
		__this_00 = this.paramDict;
		if (__this_00 == null) {
			*(ulong)((long)&uStack_50 + lVar4) = 0x36a6452;
			throw new NullReferenceException();
		}
		*(ulong)((long)&uStack_50 + lVar4) = 0x36a6411;
		local_48 = __this_00.get_Item(key);
		puVar1 = *(ulong*)(in_RCX.field7_0x38).methodMetadataHandle;
		uVar2 = *puVar1;
		pcVar3 = (code)puVar1[2];
		*(ulong)((long)&uStack_50 + lVar4) = 0x36a642f;
		(*pcVar3)(uVar2,puVar1,0,&local_48,__src);
		__dest = local_38;
		*(ulong)((long)&uStack_50 + lVar4) = 0x36a643e;
		UVar6.klass = memcpy(__dest, __src, __n);
		UVar6.monitor = extraout_RDX;
		return UVar6;
	}
}
