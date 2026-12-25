// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.NonAllocDictionary
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/NonAllocDictionary.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000004")]
public class NonAllocDictionary<K, V> : IDictionary<K, V>, ICollection<KeyValuePair<K, V>>, IEnumerable<KeyValuePair<K, V>>, IEnumerable where K : IEquatable<K>
{
	[Token(Token = "0x2000005")]
	public struct KeyIterator : IEnumerator<K>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000013")]
		[FieldOffset(Offset = "0x0")]
		private int _index;

		[Token(Token = "0x4000014")]
		[FieldOffset(Offset = "0x0")]
		private NonAllocDictionary<K, V> _dict;

		[Token(Token = "0x1700000B")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6000031")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x1700000C")]
		public K Current
		{
			[Token(Token = "0x6000032")]
			get
			{
				return (K)null;
			}
		}

		[Token(Token = "0x600002E")]
		public KeyIterator(NonAllocDictionary<K, V> dictionary)
		{
		}

		[Token(Token = "0x600002F")]
		public KeyIterator GetEnumerator()
		{
			return default(KeyIterator);
		}

		[Token(Token = "0x6000030")]
		public void Reset()
		{
		}

		[Token(Token = "0x6000033")]
		public bool MoveNext()
		{
			return default(bool);
		}

		[Token(Token = "0x6000034")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000006")]
	public struct ValueIterator : IEnumerator<V>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000015")]
		[FieldOffset(Offset = "0x0")]
		private int _index;

		[Token(Token = "0x4000016")]
		[FieldOffset(Offset = "0x0")]
		private NonAllocDictionary<K, V> _dict;

		[Token(Token = "0x1700000D")]
		public V Current
		{
			[Token(Token = "0x6000038")]
			get
			{
				return (V)null;
			}
		}

		[Token(Token = "0x1700000E")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6000039")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6000035")]
		public ValueIterator(NonAllocDictionary<K, V> dictionary)
		{
		}

		[Token(Token = "0x6000036")]
		public ValueIterator GetEnumerator()
		{
			return default(ValueIterator);
		}

		[Token(Token = "0x6000037")]
		public void Reset()
		{
		}

		[Token(Token = "0x600003A")]
		public bool MoveNext()
		{
			return default(bool);
		}

		[Token(Token = "0x600003B")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000007")]
	public struct PairIterator : IEnumerator<KeyValuePair<K, V>>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000017")]
		[FieldOffset(Offset = "0x0")]
		private int _index;

		[Token(Token = "0x4000018")]
		[FieldOffset(Offset = "0x0")]
		private NonAllocDictionary<K, V> _dict;

		[Token(Token = "0x1700000F")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x600003E")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x17000010")]
		public KeyValuePair<K, V> Current
		{
			[Token(Token = "0x600003F")]
			get
			{
				return default(KeyValuePair<K, V>);
			}
		}

		[Token(Token = "0x600003C")]
		public PairIterator(NonAllocDictionary<K, V> dictionary)
		{
		}

		[Token(Token = "0x600003D")]
		public void Reset()
		{
		}

		[Token(Token = "0x6000040")]
		public bool MoveNext()
		{
			return default(bool);
		}

		[Token(Token = "0x6000041")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000008")]
	private struct Node
	{
		[Token(Token = "0x4000019")]
		[FieldOffset(Offset = "0x0")]
		public bool Used;

		[Token(Token = "0x400001A")]
		[FieldOffset(Offset = "0x0")]
		public int Next;

		[Token(Token = "0x400001B")]
		[FieldOffset(Offset = "0x0")]
		public uint Hash;

		[Token(Token = "0x400001C")]
		[FieldOffset(Offset = "0x0")]
		public K Key;

		[Token(Token = "0x400001D")]
		[FieldOffset(Offset = "0x0")]
		public V Val;
	}

	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0x0")]
	private static uint[] _primeTableUInt;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x0")]
	private int _freeHead;

	[Token(Token = "0x400000B")]
	[FieldOffset(Offset = "0x0")]
	private int _freeCount;

	[Token(Token = "0x400000C")]
	[FieldOffset(Offset = "0x0")]
	private int _usedCount;

	[Token(Token = "0x400000D")]
	[FieldOffset(Offset = "0x0")]
	private uint _capacity;

	[Token(Token = "0x400000E")]
	[FieldOffset(Offset = "0x0")]
	private int[] _buckets;

	[Token(Token = "0x400000F")]
	[FieldOffset(Offset = "0x0")]
	private Node[] _nodes;

	[Token(Token = "0x4000010")]
	[FieldOffset(Offset = "0x0")]
	private bool isReadOnly;

	[Token(Token = "0x4000011")]
	[FieldOffset(Offset = "0x0")]
	private ICollection<K> keys;

	[Token(Token = "0x4000012")]
	[FieldOffset(Offset = "0x0")]
	private ICollection<V> values;

	[Token(Token = "0x17000003")]
	public KeyIterator Keys
	{
		[Token(Token = "0x6000010")]
		get
		{
			return default(KeyIterator);
		}
	}

	[Token(Token = "0x17000004")]
	private ICollection<V> System_002ECollections_002EGeneric_002EIDictionary_003CK_002CV_003E_002EValues
	{
		[Token(Token = "0x6000011")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000005")]
	private ICollection<K> System_002ECollections_002EGeneric_002EIDictionary_003CK_002CV_003E_002EKeys
	{
		[Token(Token = "0x6000012")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000006")]
	public ValueIterator Values
	{
		[Token(Token = "0x6000013")]
		get
		{
			return default(ValueIterator);
		}
	}

	[Token(Token = "0x17000007")]
	public int Count
	{
		[Token(Token = "0x6000014")]
		get
		{
			return default(int);
		}
	}

	[Token(Token = "0x17000008")]
	public bool IsReadOnly
	{
		[Token(Token = "0x6000015")]
		get
		{
			return default(bool);
		}
	}

	[Token(Token = "0x17000009")]
	public uint Capacity
	{
		[Token(Token = "0x6000016")]
		get
		{
			return default(uint);
		}
	}

	[Token(Token = "0x1700000A")]
	public V this[K key]
	{
		[Token(Token = "0x600001B")]
		get
		{
			return (V)null;
		}
		[Token(Token = "0x600001C")]
		set
		{
		}
	}

	[Token(Token = "0x6000017")]
	public NonAllocDictionary(uint capacity = 29u)
	{
	}

	[Token(Token = "0x6000018")]
	public bool ContainsKey(K key)
	{
		return default(bool);
	}

	[Token(Token = "0x6000019")]
	public bool Contains(KeyValuePair<K, V> item)
	{
		return default(bool);
	}

	[Token(Token = "0x600001A")]
	public bool TryGetValue(K key, out V val)
	{
		return default(bool);
	}

	[Token(Token = "0x600001D")]
	public void Set(K key, V val)
	{
	}

	[Token(Token = "0x600001E")]
	public void Add(K key, V val)
	{
	}

	[Token(Token = "0x600001F")]
	public void Add(KeyValuePair<K, V> item)
	{
	}

	[Token(Token = "0x6000020")]
	public bool Remove(K key)
	{
		return default(bool);
	}

	[Token(Token = "0x6000021")]
	public bool Remove(KeyValuePair<K, V> item)
	{
		return default(bool);
	}

	[Token(Token = "0x6000022")]
	private IEnumerator<KeyValuePair<K, V>> System_002ECollections_002EGeneric_002EIEnumerable_003CSystem_002ECollections_002EGeneric_002EKeyValuePair_003CK_002CV_003E_003E_002EGetEnumerator()
	{
		return null;
	}

	[Token(Token = "0x6000023")]
	public PairIterator GetEnumerator()
	{
		return default(PairIterator);
	}

	[Token(Token = "0x6000024")]
	private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
	{
		return null;
	}

	[Token(Token = "0x6000025")]
	private int FindNode(K key)
	{
		return default(int);
	}

	[Token(Token = "0x6000026")]
	private void Insert(K key, V val)
	{
	}

	[Token(Token = "0x6000027")]
	private void Expand()
	{
	}

	[Token(Token = "0x6000028")]
	public void Clear()
	{
	}

	[Token(Token = "0x6000029")]
	private void System_002ECollections_002EGeneric_002EICollection_003CSystem_002ECollections_002EGeneric_002EKeyValuePair_003CK_002CV_003E_003E_002ECopyTo(KeyValuePair<K, V>[] array, int index)
	{
	}

	[Token(Token = "0x600002A")]
	private static bool IsPrimeFromList(uint value)
	{
		return default(bool);
	}

	[Token(Token = "0x600002B")]
	private static uint GetNextPrime(uint value)
	{
		return default(uint);
	}

	[Token(Token = "0x600002C")]
	private static void Assert(bool condition)
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/NonAllocDictionary.c.

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$get_Keys: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o byte_object__get_Keys()
	{
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.KeyIterator<byte, object>((NonAllocDictionary<K, V>)this) ;
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$System.Collections.Generic.IDictionary<K,V>.get_Values: clean
	private System_Collections_Generic_ICollection_V__o byte_object__System_Collections_Generic_IDictionary_K_V_get_Values()
	{
		return this.values;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$System.Collections.Generic.IDictionary<K,V>.get_Keys: clean
	private System_Collections_Generic_ICollection_K__o byte_object__System_Collections_Generic_IDictionary_K_V_get_Keys()
	{
		return this.keys;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$get_Values: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o byte_object__get_Values()
	{
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.ValueIterator<byte, object>((NonAllocDictionary<K, V>)this);
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$get_Count: clean
	private int byte_object__get_Count()
	{
		return ~this._freeCount + this._usedCount;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$get_IsReadOnly: clean
	private bool byte_object__get_IsReadOnly()
	{
		return this.isReadOnly;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$get_Capacity: clean
	private uint byte_object__get_Capacity()
	{
		return this._capacity;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$.ctor: 6 lines keep C-only constructs
	private void byte_object___ctor(uint capacity)
	{
		uint length;
		bool bVar1;
		Il2CppClass pIVar2;
		Int32[] pSVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;

		base();
		pIVar2 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		bVar1 = NonAllocDictionary<byte, object>.IsPrimeFromList(capacity);
		if (!bVar1) {
			pIVar2 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			capacity = NonAllocDictionary<byte, object>.GetNextPrime(capacity);
		}
		if (this == null) {
			throw new NullReferenceException();
		}
		this._capacity = capacity;
		this._usedCount = 1;
		pSVar3 = (Int32[])new int[capacity];
		this._buckets = pSVar3;
		length = this._capacity;
		pIVar2 = method.klass.rgctx_data._10_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V___;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pEVar4 = (ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)new pIVar2[length];
		this._nodes = pEVar4;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$ContainsKey: clean
	private bool byte_object__ContainsKey(byte key)
	{
		int iVar1;

		iVar1 = this.FindNode(key) ;
		return iVar1 != 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Contains: 2 lines keep C-only constructs
	private bool byte_object__Contains(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar1;
		sbyte cVar2;
		uint uVar3;
		long plVar4;

		uVar3 = this.FindNode((uint8_t)item.key) ;
		if ((int)uVar3 < 0) {
			return false;
		}
		plVar4 = (long)il2cpp_runtime_helper_034b7dd0(method.klass.rgctx_data. _17_System_Collections_Generic_EqualityComparer_V__get_Default);
		pEVar1 = this._nodes;
		if (pEVar1 != null) {
			if ((uint)pEVar1.Length <= uVar3) {
				throw new IndexOutOfRangeException();
			}
			if (plVar4 != null) {
				cVar2 = (**(code*)(*plVar4 + 0x1b8))(plVar4,(&pEVar1[0].Key)[(ulong)uVar3 * 3],item.value, *(ulong)(*plVar4 + 0x1c0));
				if (cVar2 == false) {
					return false;
				}
				return true;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$TryGetValue: 1 lines keep C-only constructs
	private bool byte_object__TryGetValue(byte key, object val)
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar1;
		uint uVar2;

		uVar2 = this.FindNode(key) ;
		if (uVar2 == 0) {
			*val = null;
		}
		else {
			pEVar1 = this._nodes;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			if ((uint)pEVar1.Length <= uVar2) {
				throw new IndexOutOfRangeException();
			}
			*val = (&pEVar1[0].Key)[(long)(int)uVar2 * 3];
		}
		return uVar2 != 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$get_Item: 5 lines keep C-only constructs
	private object byte_object__get_Item(byte key)
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar1;
		uint uVar2;
		String pSVar3;
		String str1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		byte local_19;

		uVar2 = this.FindNode(key) ;
		if (uVar2 == 0) {
			local_19 = key;
			pSVar3 = il2cpp_codegen_get_runtime_metadata(&"Key does not exist: ");
			str1 = local_19.ToString();
			pSVar3 = String.Concat(pSVar3, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException(pSVar3);
			throw (object)__this_00;
		}
		pEVar1 = this._nodes;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar1.Length <= uVar2) {
			throw new IndexOutOfRangeException();
		}
		return (&pEVar1[0].Key)[(long)(int)uVar2 * 3];
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$set_Item: 6 lines keep C-only constructs
	private void byte_object__set_Item(byte key, object value)
	{
		uint uVar1;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar2;
		bool bVar3;
		uint uVar4;
		Il2CppClass pIVar5;
		InvalidOperationException __this_00;
		String message;
		long lVar6;

		uVar4 = this.FindNode(key) ;
		if (uVar4 == 0) {
			this.Insert(key, value);
			return;
		}
		pEVar2 = this._nodes;
		if (pEVar2 == null) {
	label_03dc1d5c: ;
			throw new NullReferenceException();
		}
		if (uVar4 < (uint)pEVar2.Length) {
			lVar6 = (long)(int)uVar4;
			bVar3 = (pEVar2[0].field_0xc + lVar6 * 0x18).Equals(key);
			pIVar5 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar5._2).bitflags1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			if (!bVar3) {
				pIVar5 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar5);
				message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
				__this_00 = new InvalidOperationException(message);
				throw (object)__this_00;
			}
			pEVar2 = this._nodes;
			if (pEVar2 == null) goto label_03dc1d5c;
			if (uVar4 < (uint)pEVar2.Length) {
				(&pEVar2[0].Key)[lVar6 * 3] = value;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Set: 6 lines keep C-only constructs
	private void byte_object__Set(byte key, object val)
	{
		uint uVar1;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar2;
		bool bVar3;
		uint uVar4;
		Il2CppClass pIVar5;
		InvalidOperationException __this_00;
		String message;
		long lVar6;

		uVar4 = this.FindNode(key) ;
		if (uVar4 == 0) {
			this.Insert(key, val);
			return;
		}
		pEVar2 = this._nodes;
		if (pEVar2 == null) {
	label_03dc1eec: ;
			throw new NullReferenceException();
		}
		if (uVar4 < (uint)pEVar2.Length) {
			lVar6 = (long)(int)uVar4;
			bVar3 = (pEVar2[0].field_0xc + lVar6 * 0x18).Equals(key);
			pIVar5 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar5._2).bitflags1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			if (!bVar3) {
				pIVar5 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar5);
				message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
				__this_00 = new InvalidOperationException(message);
				throw (object)__this_00;
			}
			pEVar2 = this._nodes;
			if (pEVar2 == null) goto label_03dc1eec;
			if (uVar4 < (uint)pEVar2.Length) {
				(&pEVar2[0].Key)[lVar6 * 3] = val;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Add: 8 lines keep C-only constructs
	private void byte_object__Add(byte key, object val)
	{
		int iVar1;
		ulong in_RAX;
		String pSVar2;
		String str1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		ulong uStack_28;

		uStack_28 = in_RAX;
		iVar1 = this.FindNode(key) ;
		if (iVar1 != 0) {
			uStack_28 = CONCAT17(key, (undefined7)uStack_28);
			pSVar2 = il2cpp_codegen_get_runtime_metadata(&"Duplicate key ");
			str1 = (((long)&uStack_28 + 7)).ToString();
			pSVar2 = String.Concat(pSVar2, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException(pSVar2);
			throw (object)__this_00;
		}
		this.Insert(key, val);
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Add: 4 lines keep C-only constructs
	private void byte_object__Add(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		int iVar1;
		String pSVar2;
		String str1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		byte key;
		byte uStack_29;

		key = (uint8_t)item.key;
		iVar1 = this.FindNode(key) ;
		if (iVar1 != 0) {
			uStack_29 = key;
			pSVar2 = il2cpp_codegen_get_runtime_metadata(&"Duplicate key ");
			str1 = uStack_29.ToString();
			pSVar2 = String.Concat(pSVar2, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException(pSVar2);
			throw (object)__this_00;
		}
		this.Insert(key, item.value);
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Remove: 10 lines keep C-only constructs
	private bool byte_object__Remove(byte key)
	{
		int piVar1;
		Int32[] pSVar2;
		bool bVar3;
		uint uVar4;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar5;
		uint uVar6;
		long lVar7;
		uint uVar8;
		uint uVar9;
		byte uStack_31;

		uVar4 = uStack_31.GetHashCode();
		pSVar2 = this._buckets;
		if (pSVar2 == null) {
	label_03dc2232: ;
			throw new NullReferenceException();
		}
		uVar8 = uVar4 % this._capacity;
		if ((uint)pSVar2.Length <= uVar8) {
	label_03dc222d: ;
			throw new IndexOutOfRangeException();
		}
		uVar9 = 0;
		if (pSVar2[(int)uVar8] != 0) {
			pEVar5 = this._nodes;
			uVar8 = pSVar2[(int)uVar8];
			uStack_31 = key;
			do {
				uVar6 = uVar8;
				if (pEVar5 == null) goto label_03dc2232;
				if ((uint)pEVar5.Length <= uVar6) goto label_03dc222d;
				lVar7 = (long)(int)uVar6;
				if ((&pEVar5[0].Hash)[lVar7 * 6] == uVar4) {
					bVar3 = (pEVar5[0].field_0xc + lVar7 * 0x18).Equals(uStack_31);
					if (bVar3) {
						if (uVar9 == 0) {
							pEVar5 = this._nodes;
							if (pEVar5 == null) goto label_03dc2232;
							uVar8 = (uint)pEVar5.Length;
							if (uVar8 <= uVar6) goto label_03dc222d;
							pSVar2 = this._buckets;
							if (pSVar2 == null) goto label_03dc2232;
							uVar4 = uVar4 % this._capacity;
							if ((uint)pSVar2.Length <= uVar4) goto label_03dc222d;
							pSVar2[(int)uVar4] = (&pEVar5[0].Next)[lVar7 * 6];
						}
						else {
							pEVar5 = this._nodes;
							if (pEVar5 == null) goto label_03dc2232;
							uVar8 = (uint)pEVar5.Length;
							if ((uVar8 <= uVar6) || (uVar8 <= uVar9)) goto label_03dc222d;
							(&pEVar5[0].Next)[(long)(int)uVar9 * 6] =(&pEVar5[0].Next)[lVar7 * 6];
						}
						if (uVar8 <= uVar6) goto label_03dc222d;
						(&pEVar5[0].Used)[lVar7 * 0x18] = false;
						(&pEVar5[0].Next)[lVar7 * 6] = this._freeHead;
						(&pEVar5[0].Key)[lVar7 * 3] = null;
						this._freeHead = uVar6;
						piVar1 = &this._freeCount;
						*piVar1 = *piVar1 + 1;
						uVar9 = 1;
						goto label_03dc221c;
					}
					pEVar5 = this._nodes;
					if (pEVar5 == null) goto label_03dc2232;
				}
				if ((uint)pEVar5.Length <= uVar6) goto label_03dc222d;
				uVar8 = (&pEVar5[0].Next)[lVar7 * 6];
				uVar9 = uVar6;
			} while (uVar8 != 0);
			uVar9 = 0;
		}
	label_03dc221c: ;
		return SUB41(uVar9, 0);
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Remove: clean
	private bool byte_object__Remove(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		bool bVar1;

		bVar1 = this.Contains(item);
		if (bVar1) {
			bVar1 = this.Remove((uint8_t)item.key);
			return bVar1;
		}
		return false;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<K,V>>.GetEnumerator: 3 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_KeyValuePair_K__V___o byte_object__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_K_V_GetEnumerator()
	{
		object pIVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields local_28;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields local_18;

		local_28._index = 0;
		local_28._4_4_ = 0;
		local_28._dict = null;
		local_28 = new NonAllocDictionary.PairIterator<byte, object>((NonAllocDictionary<K, V>)this);
		local_18._index = local_28._index;
		local_18._4_4_ = local_28._4_4_;
		local_18._dict = local_28._dict;
		pIVar1 = (object)local_18;
		return (System_Collections_Generic_IEnumerator_KeyValuePair_K__V___o)pIVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$GetEnumerator: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o byte_object__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.PairIterator<byte, object>((NonAllocDictionary<K, V>)this);
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$System.Collections.IEnumerable.GetEnumerator: 2 lines keep C-only constructs
	private IEnumerator byte_object__System_Collections_IEnumerable_GetEnumerator()
	{
		object pIVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields local_28;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields local_18;

		local_28._index = 0;
		local_28._4_4_ = 0;
		local_28._dict = null;
		local_28 = new NonAllocDictionary.PairIterator<byte, object>((NonAllocDictionary<K, V>)this);
		local_18._index = local_28._index;
		local_18._4_4_ = local_28._4_4_;
		local_18._dict = local_28._dict;
		pIVar1 = (object)local_18;
		return (IEnumerator)pIVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$FindNode: 2 lines keep C-only constructs
	private int byte_object__FindNode(byte key)
	{
		Int32[] pSVar1;
		bool bVar2;
		uint uVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		long lVar5;
		uint uVar6;
		byte local_31;

		uVar3 = local_31.GetHashCode();
		pSVar1 = this._buckets;
		if (pSVar1 == null) {
	label_03dc2477: ;
			throw new NullReferenceException();
		}
		uVar6 = uVar3 % this._capacity;
		if ((uint)pSVar1.Length <= uVar6) {
	label_03dc2472: ;
			throw new IndexOutOfRangeException();
		}
		uVar6 = pSVar1[(int)uVar6];
		if (uVar6 != 0) {
			pEVar4 = this._nodes;
			local_31 = key;
			do {
				if (pEVar4 == null) goto label_03dc2477;
				if ((uint)pEVar4.Length <= uVar6) goto label_03dc2472;
				lVar5 = (long)(int)uVar6;
				if ((&pEVar4[0].Hash)[lVar5 * 6] == uVar3) {
					bVar2 = (pEVar4[0].field_0xc + lVar5 * 0x18).Equals(local_31);
					if (bVar2) {
						return uVar6;
					}
					pEVar4 = this._nodes;
					if (pEVar4 == null) goto label_03dc2477;
				}
				if ((uint)pEVar4.Length <= uVar6) goto label_03dc2472;
				uVar6 = (&pEVar4[0].Next)[lVar5 * 6];
			} while (uVar6 != 0);
		}
		return 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Insert: 6 lines keep C-only constructs
	private void byte_object__Insert(byte key, object val)
	{
		int iVar1;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar2;
		Int32[] pSVar3;
		ulong uVar4;
		uint uVar5;
		long lVar6;
		uint uVar7;
		byte uStack_29;

		iVar1 = this._freeCount;
		uStack_29 = key;
		if (iVar1 < 1) {
			uVar7 = this._usedCount;
			if ((long)(int)uVar7 == (ulong)this._capacity) {
				this.Expand();
				uVar7 = this._usedCount;
			}
			this._usedCount = uVar7 + 1;
		}
		else {
			pEVar2 = this._nodes;
			if (pEVar2 == null) goto label_03dc25a5;
			uVar7 = this._freeHead;
			if ((uint)pEVar2.Length <= uVar7) goto label_03dc25aa;
			this._freeHead = (&pEVar2[0].Next)[(long)(int)uVar7 * 6];
			this._freeCount = iVar1 + -1;
		}
		uVar5 = uStack_29.GetHashCode();
		uVar4 = (ulong)uVar5 % (ulong)this._capacity;
		pEVar2 = this._nodes;
		if (pEVar2 == null) {
	label_03dc25a5: ;
			throw new NullReferenceException();
		}
		if (uVar7 < (uint)pEVar2.Length) {
			lVar6 = (long)(int)uVar7;
			(&pEVar2[0].Used)[lVar6 * 0x18] = true;
			(&pEVar2[0].Hash)[lVar6 * 6] = uVar5;
			pSVar3 = this._buckets;
			if (pSVar3 == null) goto label_03dc25a5;
			if ((uint)uVar4 < (uint)pSVar3.Length) {
				(&pEVar2[0].Next)[lVar6 * 6] = pSVar3[uVar4];
				(&pEVar2[0].field_0xc)[lVar6 * 0x18] = uStack_29;
				(&pEVar2[0].Key)[lVar6 * 3] = val;
				pSVar3 = this._buckets;
				if (pSVar3 == null) goto label_03dc25a5;
				if ((uint)uVar4 < (uint)pSVar3.Length) {
					pSVar3[uVar4] = uVar7;
					return;
				}
			}
		}
	label_03dc25aa: ;
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Expand: 21 lines keep C-only constructs
	private void byte_object__Expand()
	{
		sbyte cVar1;
		int iVar2;
		uint uVar3;
		ulong uVar4;
		uint uVar5;
		Il2CppClass pIVar6;
		Int32[] pSVar7;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array destinationArray;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar8;
		InvalidOperationException __this_00;
		String message;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array* targetAddress;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__o pEVar10;
		uint uVar11;

		pSVar7 = this._buckets;
		if (pSVar7 == null) goto label_03dc279c;
		iVar2 = this._usedCount;
		pIVar6 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		if (iVar2 == (int)pSVar7.Length) {
			uVar5 = NonAllocDictionary<byte, object>.GetNextPrime(this._capacity);
			if (this._capacity < uVar5) {
				pSVar7 = (Int32[])new int[uVar5];
				pIVar6 = method.klass.rgctx_data._10_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V___;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				destinationArray =(ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)new pIVar6[uVar5];
				pEVar8 = this._nodes;
				if (pEVar8 == null) {
	label_03dc279c: ;
					throw new NullReferenceException();
				}
				targetAddress = &this._nodes;
				Array.Copy((Array)pEVar8, 0, (Array)destinationArray, 0, (int32_t)pEVar8.Length);
				pEVar8 = *targetAddress;
				if (pEVar8 == null) goto label_03dc279c;
				if (destinationArray == null) {
					if ((int)pEVar8.Length < 2) {
	label_03dc27af: ;
						this._nodes = destinationArray;
						this._buckets = pSVar7;
						this._capacity = uVar5;
						return;
					}
					goto label_03dc279c;
				}
				if (pSVar7 != null) {
					pEVar10 = destinationArray.m_Items + 1;
					uVar11 = 1;
					do {
						if ((int)pEVar8.Length <= (int)uVar11) goto label_03dc27af;
						if ((uint)destinationArray.Length <= uVar11) goto label_03dc27f4;
						cVar1 = *(sbyte)&pEVar10[-1].Val;
						pIVar6 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							uVar3 = (pIVar6._2).cctor_finished_or_no_cctor;
						}
						else {
							uVar3 = (pIVar6._2).cctor_finished_or_no_cctor;
						}
						if (uVar3 == 0) {
						}
						if (cVar1 == false) goto label_03dc2827;
						if (((uint)destinationArray.Length <= uVar11) ||(uVar4 = (ulong)*(uint)&pEVar10.fields % (ulong)uVar5, (uint)pSVar7.Length <= (uint)uVar4 )) goto label_03dc27f4;
						*(int)((long)&pEVar10[-1].Val + 4) = pSVar7[uVar4];
						pSVar7[uVar4] = uVar11;
						uVar11 = uVar11 + 1;
						pEVar8 = *targetAddress;
						pEVar10 = (ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__o)&pEVar10.Val;
					} while (pEVar8 != null);
					goto label_03dc279c;
				}
				if ((int)pEVar8.Length < 2) goto label_03dc27af;
				if ((destinationArray.Length & 0xfffffffe) == 0) {
	label_03dc27f4: ;
					throw new IndexOutOfRangeException();
				}
				cVar1 = *(sbyte)&destinationArray[0].Val;
				pIVar6 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					uVar5 = (pIVar6._2).cctor_finished_or_no_cctor;
				}
				else {
					uVar5 = (pIVar6._2).cctor_finished_or_no_cctor;
				}
				if (uVar5 == 0) {
				}
				if (cVar1 != false) {
					if ((destinationArray.Length & 0xfffffffe) != 0) goto label_03dc279c;
					goto label_03dc27f4;
				}
			}
	label_03dc2827: ;
		}
		pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
		__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar6);
		message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
		__this_00 = new InvalidOperationException(message);
		throw (object)__this_00;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Clear: clean
	private void byte_object__Clear()
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array array;
		Int32[] array_00;

		if (this._usedCount < 2) {
			return;
		}
		array = this._nodes;
		if (array != null) {
			Array.Clear((Array)array, 0, (int32_t)array.Length);
			array_00 = this._buckets;
			if (array_00 != null) {
				Array.Clear((Array)array_00, 0, (int32_t)array_00.Length);
				this._freeHead = 0;
				this._freeCount = 0;
				this._usedCount = 1;
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<K,V>>.CopyTo: 11 lines keep C-only constructs
	private void byte_object__System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_K_V_CopyTo(System_Collections_Generic_KeyValuePair_K__V__array array, int index)
	{
		int iVar1;
		uint uVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		Il2CppClass pIVar4;
		ArgumentOutOfRangeException __this_00;
		String pSVar5;
		long lVar6;
		ulong uVar7;
		System_Collections_Generic_KeyValuePair_byte__object__Fields SStack_48;

		if (array == null) {
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentNullException));
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar4);
			pSVar5 = il2cpp_codegen_get_runtime_metadata(&"array");
			__this_00 = new ArgumentNullException(pSVar5);
		}
		else if ((index < 0) || (iVar1 = (int)array.Length, iVar1 < index)) {
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar4);
			__this_00 = new ArgumentOutOfRangeException();
		}
		else {
			if (~this._freeCount + this._usedCount <= iVar1 - index) {
				pEVar3 = this._nodes;
				if (pEVar3 != null) {
					uVar7 = 1;
					lVar6 = 0x48;
					do {
						uVar2 = (uint)pEVar3.Length;
						if ((long)(int)uVar2 <= (long)uVar7) {
							return;
						}
						if (uVar2 <= uVar7) {
	label_03dc2a17: ;
							throw new IndexOutOfRangeException();
						}
						if (*(sbyte)((long)pEVar3.m_Items + lVar6 + -0x30) != false) {
							SStack_48.key = 0;
							SStack_48._1_7_ = 0;
							SStack_48.value = null;
							SStack_48 = new KeyValuePair<byte, object>(*(byte)((long)pEVar3.m_Items + lVar6 + -0x24), *(object*)((long)&(((ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)(pEVar3.m_Items + -1)).obj).klass + lVar6));
							if ((uint)array.Length <= (uint)index) goto label_03dc2a17;
							*(byte)&array[index].key = SStack_48.key;
							array[index].value = SStack_48.value;
							pEVar3 = this._nodes;
							index = index + 1;
						}
						lVar6 = lVar6 + 0x18;
						uVar7 = uVar7 + 1;
					} while (pEVar3 != null);
				}
				throw new NullReferenceException();
			}
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar4);
			pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Array plus offset are too small to fit all items in.");
			__this_00 = new ArgumentException(pSVar5);
		}
		throw (object)__this_00;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$IsPrimeFromList: 22 lines keep C-only constructs
	private static bool byte_object__IsPrimeFromList(uint value)
	{
		int iVar1;
		long lVar2;
		uint uVar3;
		Il2CppClass pIVar4;
		uint uVar5;

		uVar3 = 0;
		do {
			uVar5 = uVar3;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc2b5c;
	label_03dc2af3: ;
				if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_03dc2afc;
	label_03dc2b6d: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc2b7f;
	label_03dc2b09: ;
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc2b1d;
	label_03dc2b9b: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				lVar2 = *(long)pIVar4.static_fields;
			}
			else {
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc2af3;
	label_03dc2b5c: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_03dc2b6d;
	label_03dc2afc: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc2b09;
	label_03dc2b7f: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc2b9b;
	label_03dc2b1d: ;
				lVar2 = *(long)pIVar4.static_fields;
			}
			if (lVar2 == 0) goto label_03dc2cb8;
			iVar1 = *(int)(lVar2 + 0x18);
			if (iVar1 <= (int)uVar5) break;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc2c3c;
	label_03dc2be2: ;
				if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_03dc2beb;
	label_03dc2c4d: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc2c5f;
	label_03dc2bf8: ;
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc2c0c;
	label_03dc2c7b: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				lVar2 = *(long)pIVar4.static_fields;
			}
			else {
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc2be2;
	label_03dc2c3c: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_03dc2c4d;
	label_03dc2beb: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc2bf8;
	label_03dc2c5f: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc2c7b;
	label_03dc2c0c: ;
				lVar2 = *(long)pIVar4.static_fields;
			}
			if (lVar2 == 0) {
	label_03dc2cb8: ;
				throw new NullReferenceException();
			}
			if (*(uint)(lVar2 + 0x18) <= uVar5) {
				throw new IndexOutOfRangeException();
			}
			uVar3 = uVar5 + 1;
		} while (*(uint)(lVar2 + 0x20 + (long)(int)uVar5 * 4) != value);
		return (int)uVar5 < iVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$GetNextPrime: 44 lines keep C-only constructs
	private static uint byte_object__GetNextPrime(uint value)
	{
		IntPtr p;
		Il2CppClass pIVar1;
		long lVar2;
		uint __this;
		String pSVar3;
		String str0;
		InvalidOperationException __this_00;
		uint uVar4;

		uVar4 = 0;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2d50;
	label_03dc2cf0: ;
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2d6c;
	label_03dc2d04: ;
		if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc2d7d;
	label_03dc2d0d: ;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2d8f;
	label_03dc2d1a: ;
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2dab;
	label_03dc2d2e: ;
		lVar2 = *(long)pIVar1.static_fields;
		do {
			if (lVar2 == 0) goto label_03dc2fe9;
			pIVar1 = (Il2CppClass)method.klass;
			if (*(int)(lVar2 + 0x18) <= (int)uVar4) {
				lVar2 = il2cpp_runtime_helper_02ab86b0();
				pIVar1 = (Il2CppClass)il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				lVar2 = il2cpp_runtime_helper_02ab86b0(method.klass);
				lVar2 = il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				p = (IntPtr)**(ulong*)(lVar2 + 0xb8);
				lVar2 = il2cpp_runtime_helper_02ab86b0(method.klass);
				lVar2 = il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				__this = (uint)il2cpp_runtime_helper_02b50f60(p);
				pSVar3 = __this.ToString();
				str0 = il2cpp_codegen_get_runtime_metadata(&"NonAllocDictionary can't get larger than");
				pSVar3 = String.Concat(str0, pSVar3);
				pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar1);
				__this_00 = new InvalidOperationException(pSVar3);
				throw (object)__this_00;
			}
			if (((pIVar1._2).bitflags1 & 1) == 0) {
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2df0;
	label_03dc2e5c: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc2df9;
	label_03dc2e6d: ;
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2e06;
	label_03dc2e7f: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2e1e;
	label_03dc2e9f: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				lVar2 = *(long)pIVar1.static_fields;
			}
			else {
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2e5c;
	label_03dc2df0: ;
				if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc2e6d;
	label_03dc2df9: ;
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2e7f;
	label_03dc2e06: ;
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2e9f;
	label_03dc2e1e: ;
				lVar2 = *(long)pIVar1.static_fields;
			}
			if (lVar2 == 0) goto label_03dc2fe9;
			if (*(uint)(lVar2 + 0x18) <= uVar4) goto label_03dc30cc;
			if (value < *(uint)(lVar2 + 0x20 + (long)(int)uVar4 * 4)) {
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) {
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2f06;
	label_03dc2f83: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc2f13;
	label_03dc2f98: ;
					pIVar1 = (Il2CppClass)method.klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2f24;
	label_03dc2fae: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2f3c;
	label_03dc2fce: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					lVar2 = *(long)pIVar1.static_fields;
				}
				else {
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2f83;
	label_03dc2f06: ;
					if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc2f98;
	label_03dc2f13: ;
					pIVar1 = (Il2CppClass)method.klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2fae;
	label_03dc2f24: ;
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc2fce;
	label_03dc2f3c: ;
					lVar2 = *(long)pIVar1.static_fields;
				}
				if (lVar2 != 0) {
					if (uVar4 < *(uint)(lVar2 + 0x18)) {
						return *(uint)(lVar2 + 0x20 + (long)(int)uVar4 * 4);
					}
	label_03dc30cc: ;
					throw new IndexOutOfRangeException();
				}
	label_03dc2fe9: ;
				throw new NullReferenceException();
			}
			uVar4 = uVar4 + 1;
			pIVar1 = (Il2CppClass)method.klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2cf0;
	label_03dc2d50: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			pIVar1 = pIVar1.rgctx_data[8].klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2d04;
	label_03dc2d6c: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc2d0d;
	label_03dc2d7d: ;
			pIVar1 = (Il2CppClass)method.klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2d1a;
	label_03dc2d8f: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			pIVar1 = pIVar1.rgctx_data[8].klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc2d2e;
	label_03dc2dab: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			lVar2 = *(long)pIVar1.static_fields;
		} while(true);
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$Assert: 6 lines keep C-only constructs
	private static void byte_object__Assert(bool condition)
	{
		Il2CppClass klass;
		InvalidOperationException __this;
		String message;
		undefined7 in_register_00000039;

		if ((int)CONCAT71(in_register_00000039, condition) == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
			__this = new InvalidOperationException(message);
			throw (object)__this;
		}
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<byte, object>$$.cctor: 8 lines keep C-only constructs
	private static void byte_object___cctor()
	{
		object array;
		Il2CppClass pIVar1;

		array = new uint[0x1e];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_FA856B58B602D1AFB828D70020BB2D88B0C50B97FE8920E56AEBF6D280C11175);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(object*)pIVar1.static_fields = array;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$get_Keys: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o int_object__get_Keys()
	{
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.KeyIterator<int, object>(this) ;
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$System.Collections.Generic.IDictionary<K,V>.get_Values: clean
	private System_Collections_Generic_ICollection_V__o int_object__System_Collections_Generic_IDictionary_K_V_get_Values()
	{
		return this.values;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$System.Collections.Generic.IDictionary<K,V>.get_Keys: clean
	private System_Collections_Generic_ICollection_K__o int_object__System_Collections_Generic_IDictionary_K_V_get_Keys()
	{
		return this.keys;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$get_Values: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o int_object__get_Values()
	{
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.ValueIterator<int, object>(this);
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$get_Count: clean
	private int int_object__get_Count()
	{
		return ~this._freeCount + this._usedCount;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$get_IsReadOnly: clean
	private bool int_object__get_IsReadOnly()
	{
		return this.isReadOnly;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$get_Capacity: clean
	private uint int_object__get_Capacity()
	{
		return this._capacity;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$.ctor: 6 lines keep C-only constructs
	private void int_object___ctor(uint capacity)
	{
		uint length;
		bool bVar1;
		Il2CppClass pIVar2;
		Int32[] pSVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;

		base();
		pIVar2 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		bVar1 = NonAllocDictionary<int, object>.IsPrimeFromList(capacity);
		if (!bVar1) {
			pIVar2 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			capacity = NonAllocDictionary<int, object>.GetNextPrime(capacity);
		}
		if (this == null) {
			throw new NullReferenceException();
		}
		this._capacity = capacity;
		this._usedCount = 1;
		pSVar3 = (Int32[])new int[capacity];
		this._buckets = pSVar3;
		length = this._capacity;
		pIVar2 = method.klass.rgctx_data._10_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V___;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pEVar4 = (ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)new pIVar2[length];
		this._nodes = pEVar4;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$ContainsKey: clean
	private bool int_object__ContainsKey(int key)
	{
		int iVar1;

		iVar1 = this.FindNode(key) ;
		return iVar1 != 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Contains: 2 lines keep C-only constructs
	private bool int_object__Contains(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar1;
		sbyte cVar2;
		uint uVar3;
		long plVar4;

		uVar3 = this.FindNode((int32_t)item.key) ;
		if ((int)uVar3 < 0) {
			return false;
		}
		plVar4 = (long)il2cpp_runtime_helper_034b7dd0(method.klass.rgctx_data. _17_System_Collections_Generic_EqualityComparer_V__get_Default);
		pEVar1 = this._nodes;
		if (pEVar1 != null) {
			if ((uint)pEVar1.Length <= uVar3) {
				throw new IndexOutOfRangeException();
			}
			if (plVar4 != null) {
				cVar2 = (**(code*)(*plVar4 + 0x1b8))(plVar4,(&pEVar1[0].Key)[(ulong)uVar3 * 3],item.value, *(ulong)(*plVar4 + 0x1c0));
				if (cVar2 == false) {
					return false;
				}
				return true;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$TryGetValue: 1 lines keep C-only constructs
	private bool int_object__TryGetValue(int key, object val)
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar1;
		uint uVar2;

		uVar2 = this.FindNode(key) ;
		if (uVar2 == 0) {
			*val = null;
		}
		else {
			pEVar1 = this._nodes;
			if (pEVar1 == null) {
				throw new NullReferenceException();
			}
			if ((uint)pEVar1.Length <= uVar2) {
				throw new IndexOutOfRangeException();
			}
			*val = (&pEVar1[0].Key)[(long)(int)uVar2 * 3];
		}
		return uVar2 != 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$get_Item: 5 lines keep C-only constructs
	private object int_object__get_Item(int key)
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar1;
		uint uVar2;
		String pSVar3;
		String str1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		int local_1c;

		uVar2 = this.FindNode(key) ;
		if (uVar2 == 0) {
			local_1c = key;
			pSVar3 = il2cpp_codegen_get_runtime_metadata(&"Key does not exist: ");
			str1 = local_1c.ToString();
			pSVar3 = String.Concat(pSVar3, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException(pSVar3);
			throw (object)__this_00;
		}
		pEVar1 = this._nodes;
		if (pEVar1 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar1.Length <= uVar2) {
			throw new IndexOutOfRangeException();
		}
		return (&pEVar1[0].Key)[(long)(int)uVar2 * 3];
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$set_Item: 7 lines keep C-only constructs
	private void int_object__set_Item(int key, object value)
	{
		uint uVar1;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar2;
		bool bVar3;
		uint uVar4;
		Il2CppClass pIVar5;
		InvalidOperationException __this_00;
		String message;
		long lVar6;

		uVar4 = this.FindNode(key) ;
		if (uVar4 == 0) {
			this.Insert(key, value);
			return;
		}
		pEVar2 = this._nodes;
		if (pEVar2 == null) {
	label_03dc3794: ;
			throw new NullReferenceException();
		}
		if (uVar4 < (uint)pEVar2.Length) {
			lVar6 = (long)(int)uVar4;
			bVar3 = ((&pEVar2[0].field_0xc + lVar6 * 0x18)).Equals(key);
			pIVar5 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar5._2).bitflags1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			if (!bVar3) {
				pIVar5 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar5);
				message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
				__this_00 = new InvalidOperationException(message);
				throw (object)__this_00;
			}
			pEVar2 = this._nodes;
			if (pEVar2 == null) goto label_03dc3794;
			if (uVar4 < (uint)pEVar2.Length) {
				(&pEVar2[0].Key)[lVar6 * 3] = value;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Set: 7 lines keep C-only constructs
	private void int_object__Set(int key, object val)
	{
		uint uVar1;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar2;
		bool bVar3;
		uint uVar4;
		Il2CppClass pIVar5;
		InvalidOperationException __this_00;
		String message;
		long lVar6;

		uVar4 = this.FindNode(key) ;
		if (uVar4 == 0) {
			this.Insert(key, val);
			return;
		}
		pEVar2 = this._nodes;
		if (pEVar2 == null) {
	label_03dc3914: ;
			throw new NullReferenceException();
		}
		if (uVar4 < (uint)pEVar2.Length) {
			lVar6 = (long)(int)uVar4;
			bVar3 = ((&pEVar2[0].field_0xc + lVar6 * 0x18)).Equals(key);
			pIVar5 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar5._2).bitflags1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (pIVar5._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			if (!bVar3) {
				pIVar5 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar5);
				message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
				__this_00 = new InvalidOperationException(message);
				throw (object)__this_00;
			}
			pEVar2 = this._nodes;
			if (pEVar2 == null) goto label_03dc3914;
			if (uVar4 < (uint)pEVar2.Length) {
				(&pEVar2[0].Key)[lVar6 * 3] = val;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Add: 4 lines keep C-only constructs
	private void int_object__Add(int key, object val)
	{
		int iVar1;
		String pSVar2;
		String str1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		int local_24;

		iVar1 = this.FindNode(key) ;
		if (iVar1 != 0) {
			pSVar2 = il2cpp_codegen_get_runtime_metadata(&"Duplicate key ");
			str1 = local_24.ToString();
			pSVar2 = String.Concat(pSVar2, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException(pSVar2);
			throw (object)__this_00;
		}
		this.Insert(key, val);
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Add: 4 lines keep C-only constructs
	private void int_object__Add(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		int iVar1;
		String pSVar2;
		String str1;
		Il2CppClass klass;
		InvalidOperationException __this_00;
		int iStack_24;

		iVar1 = this.FindNode((int32_t)item.key) ;
		if (iVar1 != 0) {
			pSVar2 = il2cpp_codegen_get_runtime_metadata(&"Duplicate key ");
			str1 = iStack_24.ToString();
			pSVar2 = String.Concat(pSVar2, str1);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException(pSVar2);
			throw (object)__this_00;
		}
		this.Insert((int32_t)item.key, item.value);
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Remove: 11 lines keep C-only constructs
	private bool int_object__Remove(int key)
	{
		int piVar1;
		Int32[] pSVar2;
		bool bVar3;
		uint uVar4;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar5;
		uint uVar6;
		long lVar7;
		uint uVar8;
		uint uVar9;
		int local_34;

		uVar4 = local_34.GetHashCode();
		pSVar2 = this._buckets;
		if (pSVar2 == null) {
	label_03dc3c51: ;
			throw new NullReferenceException();
		}
		uVar8 = uVar4 % this._capacity;
		if ((uint)pSVar2.Length <= uVar8) {
	label_03dc3c4c: ;
			throw new IndexOutOfRangeException();
		}
		uVar9 = 0;
		if (pSVar2[(int)uVar8] != 0) {
			pEVar5 = this._nodes;
			uVar8 = pSVar2[(int)uVar8];
			local_34 = key;
			do {
				uVar6 = uVar8;
				if (pEVar5 == null) goto label_03dc3c51;
				if ((uint)pEVar5.Length <= uVar6) goto label_03dc3c4c;
				lVar7 = (long)(int)uVar6;
				if ((&pEVar5[0].Hash)[lVar7 * 6] == uVar4) {
					bVar3 = ((&pEVar5[0].field_0xc + lVar7 * 0x18)).Equals(local_34);
					if (bVar3) {
						if (uVar9 == 0) {
							pEVar5 = this._nodes;
							if (pEVar5 == null) goto label_03dc3c51;
							uVar8 = (uint)pEVar5.Length;
							if (uVar8 <= uVar6) goto label_03dc3c4c;
							pSVar2 = this._buckets;
							if (pSVar2 == null) goto label_03dc3c51;
							uVar4 = uVar4 % this._capacity;
							if ((uint)pSVar2.Length <= uVar4) goto label_03dc3c4c;
							pSVar2[(int)uVar4] = (&pEVar5[0].Next)[lVar7 * 6];
						}
						else {
							pEVar5 = this._nodes;
							if (pEVar5 == null) goto label_03dc3c51;
							uVar8 = (uint)pEVar5.Length;
							if ((uVar8 <= uVar6) || (uVar8 <= uVar9)) goto label_03dc3c4c;
							(&pEVar5[0].Next)[(long)(int)uVar9 * 6] =(&pEVar5[0].Next)[lVar7 * 6];
						}
						if (uVar8 <= uVar6) goto label_03dc3c4c;
						(&pEVar5[0].Used)[lVar7 * 0x18] = false;
						(&pEVar5[0].Next)[lVar7 * 6] = this._freeHead;
						(&pEVar5[0].Key)[lVar7 * 3] = null;
						this._freeHead = uVar6;
						piVar1 = &this._freeCount;
						*piVar1 = *piVar1 + 1;
						uVar9 = 1;
						goto label_03dc3c3b;
					}
					pEVar5 = this._nodes;
					if (pEVar5 == null) goto label_03dc3c51;
				}
				if ((uint)pEVar5.Length <= uVar6) goto label_03dc3c4c;
				uVar8 = (&pEVar5[0].Next)[lVar7 * 6];
				uVar9 = uVar6;
			} while (uVar8 != 0);
			uVar9 = 0;
		}
	label_03dc3c3b: ;
		return SUB41(uVar9, 0);
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Remove: clean
	private bool int_object__Remove(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		bool bVar1;

		bVar1 = this.Contains(item);
		if (bVar1) {
			bVar1 = this.Remove((int32_t)item.key);
			return bVar1;
		}
		return false;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<K,V>>.GetEnumerator: 3 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_KeyValuePair_K__V___o int_object__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_K_V_GetEnumerator()
	{
		object pIVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_28;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_18;

		local_28._index = 0;
		local_28._4_4_ = 0;
		local_28._dict = null;
		local_28 = new NonAllocDictionary.PairIterator<int, object>(this);
		local_18._index = local_28._index;
		local_18._4_4_ = local_28._4_4_;
		local_18._dict = local_28._dict;
		pIVar1 = (object)local_18;
		return (System_Collections_Generic_IEnumerator_KeyValuePair_K__V___o)pIVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$GetEnumerator: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o int_object__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.PairIterator<int, object>(this);
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$System.Collections.IEnumerable.GetEnumerator: 2 lines keep C-only constructs
	private IEnumerator int_object__System_Collections_IEnumerable_GetEnumerator()
	{
		object pIVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_28;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_18;

		local_28._index = 0;
		local_28._4_4_ = 0;
		local_28._dict = null;
		local_28 = new NonAllocDictionary.PairIterator<int, object>(this);
		local_18._index = local_28._index;
		local_18._4_4_ = local_28._4_4_;
		local_18._dict = local_28._dict;
		pIVar1 = (object)local_18;
		return (IEnumerator)pIVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$FindNode: 3 lines keep C-only constructs
	private int int_object__FindNode(int key)
	{
		Int32[] pSVar1;
		bool bVar2;
		uint uVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		long lVar5;
		uint uVar6;
		int local_34;

		uVar3 = local_34.GetHashCode();
		pSVar1 = this._buckets;
		if (pSVar1 == null) {
	label_03dc3e96: ;
			throw new NullReferenceException();
		}
		uVar6 = uVar3 % this._capacity;
		if ((uint)pSVar1.Length <= uVar6) {
	label_03dc3e91: ;
			throw new IndexOutOfRangeException();
		}
		uVar6 = pSVar1[(int)uVar6];
		if (uVar6 != 0) {
			pEVar4 = this._nodes;
			local_34 = key;
			do {
				if (pEVar4 == null) goto label_03dc3e96;
				if ((uint)pEVar4.Length <= uVar6) goto label_03dc3e91;
				lVar5 = (long)(int)uVar6;
				if ((&pEVar4[0].Hash)[lVar5 * 6] == uVar3) {
					bVar2 = ((&pEVar4[0].field_0xc + lVar5 * 0x18)).Equals(local_34);
					if (bVar2) {
						return uVar6;
					}
					pEVar4 = this._nodes;
					if (pEVar4 == null) goto label_03dc3e96;
				}
				if ((uint)pEVar4.Length <= uVar6) goto label_03dc3e91;
				uVar6 = (&pEVar4[0].Next)[lVar5 * 6];
			} while (uVar6 != 0);
		}
		return 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Insert: 6 lines keep C-only constructs
	private void int_object__Insert(int key, object val)
	{
		int iVar1;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar2;
		Int32[] pSVar3;
		ulong uVar4;
		uint uVar5;
		long lVar6;
		uint uVar7;
		int iStack_2c;

		iVar1 = this._freeCount;
		iStack_2c = key;
		if (iVar1 < 1) {
			uVar7 = this._usedCount;
			if ((long)(int)uVar7 == (ulong)this._capacity) {
				this.Expand();
				uVar7 = this._usedCount;
			}
			this._usedCount = uVar7 + 1;
		}
		else {
			pEVar2 = this._nodes;
			if (pEVar2 == null) goto label_03dc3fc3;
			uVar7 = this._freeHead;
			if ((uint)pEVar2.Length <= uVar7) goto label_03dc3fc8;
			this._freeHead = (&pEVar2[0].Next)[(long)(int)uVar7 * 6];
			this._freeCount = iVar1 + -1;
		}
		uVar5 = iStack_2c.GetHashCode();
		uVar4 = (ulong)uVar5 % (ulong)this._capacity;
		pEVar2 = this._nodes;
		if (pEVar2 == null) {
	label_03dc3fc3: ;
			throw new NullReferenceException();
		}
		if (uVar7 < (uint)pEVar2.Length) {
			lVar6 = (long)(int)uVar7;
			(&pEVar2[0].Used)[lVar6 * 0x18] = true;
			(&pEVar2[0].Hash)[lVar6 * 6] = uVar5;
			pSVar3 = this._buckets;
			if (pSVar3 == null) goto label_03dc3fc3;
			if ((uint)uVar4 < (uint)pSVar3.Length) {
				(&pEVar2[0].Next)[lVar6 * 6] = pSVar3[uVar4];
				*(int)(&pEVar2[0].field_0xc + lVar6 * 0x18) = iStack_2c;
				(&pEVar2[0].Key)[lVar6 * 3] = val;
				pSVar3 = this._buckets;
				if (pSVar3 == null) goto label_03dc3fc3;
				if ((uint)uVar4 < (uint)pSVar3.Length) {
					pSVar3[uVar4] = uVar7;
					return;
				}
			}
		}
	label_03dc3fc8: ;
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Expand: 21 lines keep C-only constructs
	private void int_object__Expand()
	{
		sbyte cVar1;
		int iVar2;
		uint uVar3;
		ulong uVar4;
		uint uVar5;
		Il2CppClass pIVar6;
		Int32[] pSVar7;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array destinationArray;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar8;
		InvalidOperationException __this_00;
		String message;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array* targetAddress;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__o pEVar10;
		uint uVar11;

		pSVar7 = this._buckets;
		if (pSVar7 == null) goto label_03dc41bc;
		iVar2 = this._usedCount;
		pIVar6 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		if (iVar2 == (int)pSVar7.Length) {
			uVar5 = NonAllocDictionary<int, object>.GetNextPrime(this._capacity);
			if (this._capacity < uVar5) {
				pSVar7 = (Int32[])new int[uVar5];
				pIVar6 = method.klass.rgctx_data._10_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V___;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				destinationArray =(ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)new pIVar6[uVar5];
				pEVar8 = this._nodes;
				if (pEVar8 == null) {
	label_03dc41bc: ;
					throw new NullReferenceException();
				}
				targetAddress = &this._nodes;
				Array.Copy((Array)pEVar8, 0, (Array)destinationArray, 0, (int32_t)pEVar8.Length);
				pEVar8 = *targetAddress;
				if (pEVar8 == null) goto label_03dc41bc;
				if (destinationArray == null) {
					if ((int)pEVar8.Length < 2) {
	label_03dc41cf: ;
						this._nodes = destinationArray;
						this._buckets = pSVar7;
						this._capacity = uVar5;
						return;
					}
					goto label_03dc41bc;
				}
				if (pSVar7 != null) {
					pEVar10 = destinationArray.m_Items + 1;
					uVar11 = 1;
					do {
						if ((int)pEVar8.Length <= (int)uVar11) goto label_03dc41cf;
						if ((uint)destinationArray.Length <= uVar11) goto label_03dc4214;
						cVar1 = *(sbyte)&pEVar10[-1].Val;
						pIVar6 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
						if (((pIVar6._2).bitflags1 & 1) == 0) {
							pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
							uVar3 = (pIVar6._2).cctor_finished_or_no_cctor;
						}
						else {
							uVar3 = (pIVar6._2).cctor_finished_or_no_cctor;
						}
						if (uVar3 == 0) {
						}
						if (cVar1 == false) goto label_03dc4247;
						if (((uint)destinationArray.Length <= uVar11) ||(uVar4 = (ulong)*(uint)&pEVar10.fields % (ulong)uVar5, (uint)pSVar7.Length <= (uint)uVar4 )) goto label_03dc4214;
						*(int)((long)&pEVar10[-1].Val + 4) = pSVar7[uVar4];
						pSVar7[uVar4] = uVar11;
						uVar11 = uVar11 + 1;
						pEVar8 = *targetAddress;
						pEVar10 = (ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__o)&pEVar10.Val;
					} while (pEVar8 != null);
					goto label_03dc41bc;
				}
				if ((int)pEVar8.Length < 2) goto label_03dc41cf;
				if ((destinationArray.Length & 0xfffffffe) == 0) {
	label_03dc4214: ;
					throw new IndexOutOfRangeException();
				}
				cVar1 = *(sbyte)&destinationArray[0].Val;
				pIVar6 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					uVar5 = (pIVar6._2).cctor_finished_or_no_cctor;
				}
				else {
					uVar5 = (pIVar6._2).cctor_finished_or_no_cctor;
				}
				if (uVar5 == 0) {
				}
				if (cVar1 != false) {
					if ((destinationArray.Length & 0xfffffffe) != 0) goto label_03dc41bc;
					goto label_03dc4214;
				}
			}
	label_03dc4247: ;
		}
		pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
		__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar6);
		message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
		__this_00 = new InvalidOperationException(message);
		throw (object)__this_00;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Clear: clean
	private void int_object__Clear()
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array array;
		Int32[] array_00;

		if (this._usedCount < 2) {
			return;
		}
		array = this._nodes;
		if (array != null) {
			Array.Clear((Array)array, 0, (int32_t)array.Length);
			array_00 = this._buckets;
			if (array_00 != null) {
				Array.Clear((Array)array_00, 0, (int32_t)array_00.Length);
				this._freeHead = 0;
				this._freeCount = 0;
				this._usedCount = 1;
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<K,V>>.CopyTo: 11 lines keep C-only constructs
	private void int_object__System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_K_V_CopyTo(System_Collections_Generic_KeyValuePair_K__V__array array, int index)
	{
		int iVar1;
		uint uVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		Il2CppClass pIVar4;
		ArgumentOutOfRangeException __this_00;
		String pSVar5;
		long lVar6;
		ulong uVar7;
		System_Collections_Generic_KeyValuePair_int__object__Fields SStack_48;

		if (array == null) {
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentNullException));
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar4);
			pSVar5 = il2cpp_codegen_get_runtime_metadata(&"array");
			__this_00 = new ArgumentNullException(pSVar5);
		}
		else if ((index < 0) || (iVar1 = (int)array.Length, iVar1 < index)) {
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar4);
			__this_00 = new ArgumentOutOfRangeException();
		}
		else {
			if (~this._freeCount + this._usedCount <= iVar1 - index) {
				pEVar3 = this._nodes;
				if (pEVar3 != null) {
					uVar7 = 1;
					lVar6 = 0x48;
					do {
						uVar2 = (uint)pEVar3.Length;
						if ((long)(int)uVar2 <= (long)uVar7) {
							return;
						}
						if (uVar2 <= uVar7) {
	label_03dc4435: ;
							throw new IndexOutOfRangeException();
						}
						if (*(sbyte)((long)pEVar3.m_Items + lVar6 + -0x30) != false) {
							SStack_48.key = 0;
							SStack_48._4_4_ = 0;
							SStack_48.value = null;
							SStack_48 = new KeyValuePair<int, object>(*(int)((long)pEVar3.m_Items + lVar6 + -0x24), *(object*)((long)&(((ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)(pEVar3.m_Items + -1)).obj).klass + lVar6));
							if ((uint)array.Length <= (uint)index) goto label_03dc4435;
							*(int)&array[index].key = SStack_48.key;
							array[index].value = SStack_48.value;
							pEVar3 = this._nodes;
							index = index + 1;
						}
						lVar6 = lVar6 + 0x18;
						uVar7 = uVar7 + 1;
					} while (pEVar3 != null);
				}
				throw new NullReferenceException();
			}
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar4);
			pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Array plus offset are too small to fit all items in.");
			__this_00 = new ArgumentException(pSVar5);
		}
		throw (object)__this_00;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$IsPrimeFromList: 22 lines keep C-only constructs
	private static bool int_object__IsPrimeFromList(uint value)
	{
		int iVar1;
		long lVar2;
		uint uVar3;
		Il2CppClass pIVar4;
		uint uVar5;

		uVar3 = 0;
		do {
			uVar5 = uVar3;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc457c;
	label_03dc4513: ;
				if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_03dc451c;
	label_03dc458d: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc459f;
	label_03dc4529: ;
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc453d;
	label_03dc45bb: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				lVar2 = *(long)pIVar4.static_fields;
			}
			else {
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc4513;
	label_03dc457c: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_03dc458d;
	label_03dc451c: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc4529;
	label_03dc459f: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc45bb;
	label_03dc453d: ;
				lVar2 = *(long)pIVar4.static_fields;
			}
			if (lVar2 == 0) goto label_03dc46d8;
			iVar1 = *(int)(lVar2 + 0x18);
			if (iVar1 <= (int)uVar5) break;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc465c;
	label_03dc4602: ;
				if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_03dc460b;
	label_03dc466d: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc467f;
	label_03dc4618: ;
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc462c;
	label_03dc469b: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				lVar2 = *(long)pIVar4.static_fields;
			}
			else {
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc4602;
	label_03dc465c: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_03dc466d;
	label_03dc460b: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc4618;
	label_03dc467f: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc469b;
	label_03dc462c: ;
				lVar2 = *(long)pIVar4.static_fields;
			}
			if (lVar2 == 0) {
	label_03dc46d8: ;
				throw new NullReferenceException();
			}
			if (*(uint)(lVar2 + 0x18) <= uVar5) {
				throw new IndexOutOfRangeException();
			}
			uVar3 = uVar5 + 1;
		} while (*(uint)(lVar2 + 0x20 + (long)(int)uVar5 * 4) != value);
		return (int)uVar5 < iVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$GetNextPrime: 44 lines keep C-only constructs
	private static uint int_object__GetNextPrime(uint value)
	{
		IntPtr p;
		Il2CppClass pIVar1;
		long lVar2;
		uint __this;
		String pSVar3;
		String str0;
		InvalidOperationException __this_00;
		uint uVar4;

		uVar4 = 0;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc4770;
	label_03dc4710: ;
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc478c;
	label_03dc4724: ;
		if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc479d;
	label_03dc472d: ;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc47af;
	label_03dc473a: ;
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc47cb;
	label_03dc474e: ;
		lVar2 = *(long)pIVar1.static_fields;
		do {
			if (lVar2 == 0) goto label_03dc4a09;
			pIVar1 = (Il2CppClass)method.klass;
			if (*(int)(lVar2 + 0x18) <= (int)uVar4) {
				lVar2 = il2cpp_runtime_helper_02ab86b0();
				pIVar1 = (Il2CppClass)il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				lVar2 = il2cpp_runtime_helper_02ab86b0(method.klass);
				lVar2 = il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				p = (IntPtr)**(ulong*)(lVar2 + 0xb8);
				lVar2 = il2cpp_runtime_helper_02ab86b0(method.klass);
				lVar2 = il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				__this = (uint)il2cpp_runtime_helper_02b50f60(p);
				pSVar3 = __this.ToString();
				str0 = il2cpp_codegen_get_runtime_metadata(&"NonAllocDictionary can't get larger than");
				pSVar3 = String.Concat(str0, pSVar3);
				pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar1);
				__this_00 = new InvalidOperationException(pSVar3);
				throw (object)__this_00;
			}
			if (((pIVar1._2).bitflags1 & 1) == 0) {
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc4810;
	label_03dc487c: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc4819;
	label_03dc488d: ;
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc4826;
	label_03dc489f: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc483e;
	label_03dc48bf: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				lVar2 = *(long)pIVar1.static_fields;
			}
			else {
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc487c;
	label_03dc4810: ;
				if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc488d;
	label_03dc4819: ;
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc489f;
	label_03dc4826: ;
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc48bf;
	label_03dc483e: ;
				lVar2 = *(long)pIVar1.static_fields;
			}
			if (lVar2 == 0) goto label_03dc4a09;
			if (*(uint)(lVar2 + 0x18) <= uVar4) goto label_03dc4aec;
			if (value < *(uint)(lVar2 + 0x20 + (long)(int)uVar4 * 4)) {
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) {
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc4926;
	label_03dc49a3: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc4933;
	label_03dc49b8: ;
					pIVar1 = (Il2CppClass)method.klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc4944;
	label_03dc49ce: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc495c;
	label_03dc49ee: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					lVar2 = *(long)pIVar1.static_fields;
				}
				else {
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc49a3;
	label_03dc4926: ;
					if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc49b8;
	label_03dc4933: ;
					pIVar1 = (Il2CppClass)method.klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc49ce;
	label_03dc4944: ;
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc49ee;
	label_03dc495c: ;
					lVar2 = *(long)pIVar1.static_fields;
				}
				if (lVar2 != 0) {
					if (uVar4 < *(uint)(lVar2 + 0x18)) {
						return *(uint)(lVar2 + 0x20 + (long)(int)uVar4 * 4);
					}
	label_03dc4aec: ;
					throw new IndexOutOfRangeException();
				}
	label_03dc4a09: ;
				throw new NullReferenceException();
			}
			uVar4 = uVar4 + 1;
			pIVar1 = (Il2CppClass)method.klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc4710;
	label_03dc4770: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			pIVar1 = pIVar1.rgctx_data[8].klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc4724;
	label_03dc478c: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc472d;
	label_03dc479d: ;
			pIVar1 = (Il2CppClass)method.klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc473a;
	label_03dc47af: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			pIVar1 = pIVar1.rgctx_data[8].klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc474e;
	label_03dc47cb: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			lVar2 = *(long)pIVar1.static_fields;
		} while(true);
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$Assert: 6 lines keep C-only constructs
	private static void int_object__Assert(bool condition)
	{
		Il2CppClass klass;
		InvalidOperationException __this;
		String message;
		undefined7 in_register_00000039;

		if ((int)CONCAT71(in_register_00000039, condition) == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
			__this = new InvalidOperationException(message);
			throw (object)__this;
		}
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<int, object>$$.cctor: 8 lines keep C-only constructs
	private static void int_object___cctor()
	{
		object array;
		Il2CppClass pIVar1;

		array = new uint[0x1e];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_FA856B58B602D1AFB828D70020BB2D88B0C50B97FE8920E56AEBF6D280C11175);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(object*)pIVar1.static_fields = array;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Keys: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Keys()
	{
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>(this) ;
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.Generic.IDictionary<K,V>.get_Values: clean
	private System_Collections_Generic_ICollection_V__o Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_Generic_IDictionary_K_V_get_Values()
	{
		return this.values;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.Generic.IDictionary<K,V>.get_Keys: clean
	private System_Collections_Generic_ICollection_K__o Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_Generic_IDictionary_K_V_get_Keys()
	{
		return this.keys;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Values: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Values()
	{
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>(this);
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Count: clean
	private int Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Count()
	{
		return ~this._freeCount + this._usedCount;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_IsReadOnly: clean
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_IsReadOnly()
	{
		return this.isReadOnly;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Capacity: clean
	private uint Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Capacity()
	{
		return this._capacity;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor: 12 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType___ctor(uint capacity)
	{
		ulong puVar1;
		uint length;
		sbyte cVar2;
		Il2CppClass pIVar3;
		Int32[] pSVar4;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar5;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array* ppEVar6;

		base();
		pIVar3 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		cVar2 = (*method.klass.rgctx_data._7_ExitGames_Client_Photon_NonAllocDictionary_K__V__IsPrimeFromList. methodPointer)(capacity);
		if (cVar2 == false) {
			pIVar3 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar3._2).bitflags1 & 1) == 0) {
				pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
			}
			capacity = (*method.klass.rgctx_data._9_ExitGames_Client_Photon_NonAllocDictionary_K__V__GetNextPrime. methodPointer)(capacity);
		}
		if (this == null) {
			throw new NullReferenceException();
		}
		this._capacity = capacity;
		this._usedCount = 1;
		pSVar4 = (Int32[])new int[capacity];
		this._buckets = pSVar4;
		length = this._capacity;
		pIVar3 = method.klass.rgctx_data._10_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V___;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		pEVar5 = (ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)new pIVar3[length];
		this._nodes = pEVar5;
		ppEVar6 = &this._nodes;
		if (g_data_07769410 != 0) {
			LOCK();
			puVar1 = (ulong)((long)&g_data_0759d3f0 + (ulong)((uint)((ulong)ppEVar6 >> 0xf) & 0x3fff8));
			*puVar1 = *puVar1 | 1L << ((byte)((ulong)ppEVar6 >> 0xc) & 0x3f);
			UNLOCK();
		}
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$ContainsKey: 4 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__ContainsKey(__Il2CppFullySharedGenericType key)
	{
		long lVar1;
		long lVar2;
		ulong puVar3;
		ulong uVar4;
		code *pcVar5;
		long lVar6;
		ulong __n;
		ulong __dest;
		__Il2CppFullySharedGenericType __src;
		ulong[] apuStack_40 = new ulong[2];
		__Il2CppFullySharedGenericType local_30;
		int local_24;

		local_30 = key.klass;
		lVar1 = *(long)((long)key.monitor + 0x20);
		lVar2 = *(long)(*(long)(lVar1 + 0xc0) + 0x60);
		__n = (ulong)*(uint)(lVar2 + 0xfc);
		lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
		__dest = (ulong)((long)apuStack_40 + lVar6 + 8);
		__src = local_30;
		if (-1 < *(int)(lVar2 + 0x28)) {
			__src = (__Il2CppFullySharedGenericType)&local_30;
		}
		*(ulong)((long)apuStack_40 + lVar6) = 0x3dc52ae;
		memcpy(__dest, __src, __n);
		lVar1 = *(long)(lVar1 + 0xc0);
		puVar3 = *(ulong*)(lVar1 + 0x68);
		uVar4 = *puVar3;
		if (-1 < *(int)(*(long)(lVar1 + 0x60) + 0x28)) {
			__dest = (ulong)*__dest;
		}
		pcVar5 = (code)puVar3[2];
		apuStack_40[1] = __dest;
		*(ulong)((long)apuStack_40 + lVar6) = 0x3dc52db;
		(*pcVar5)(uVar4,puVar3,this,apuStack_40 + 1,&local_24);
		return local_24 != 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Contains: 16 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Contains(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		uint uVar1;
		Il2CppRGCTXData pIVar2;
		MethodInfo pMVar3;
		Il2CppMethodPointer pIVar4;
		InvokerMethod pIVar5;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar6;
		Il2CppType pIVar7;
		long lVar8;
		ulong uVar9;
		code *pcVar10;
		NonAllocDictionary<K, V> pEVar11;
		object pIVar12;
		long plVar13;
		IntPtr __src;
		ulong uVar14;
		object pIVar15;
		ulong puVar16;
		ulong __dest;
		ulong puVar17;
		NonAllocDictionary<K, V>[] apEStack_70 = new NonAllocDictionary<K, V>[3];
		object local_58;
		ulong local_50;
		ulong local_48;
		ulong local_40;
		uint local_34;

		pIVar15 = item.value;
		pIVar2 = (pIVar15[2].klass).rgctx_data;
		local_50 = (ulong)((pIVar2[0x15].klass)._2).stack_slot_size;
		puVar16 = (ulong)((long)apEStack_70 +(8 - ((ulong)((pIVar2[0xc].klass)._2).stack_slot_size + 0xf & 0xfffffffffffffff0)));
		uVar14 = local_50 + 0xf & 0xfffffffffffffff0;
		__dest = (ulong)((long)puVar16 - uVar14);
		puVar17 = (ulong)((long)__dest - uVar14);
		pMVar3 = pIVar2[0xf].method;
		pIVar4 = pMVar3.methodPointer;
		pIVar5 = pMVar3.invoker_method;
		apEStack_70[2] = this;
		local_58 = item.key;
		local_48 = puVar16;
		puVar17[-1] = 0x3dc5375;
		(*pIVar5)(pIVar4,pMVar3,item.key,&local_48,puVar16);
		pEVar11 = apEStack_70[2];
		pIVar2 = (pIVar15[2].klass).rgctx_data;
		pMVar3 = pIVar2[0xd].method;
		pIVar4 = pMVar3.methodPointer;
		if (-1 < (int)pIVar2[0xc].type[2].bits) {
			puVar16 = (ulong)*puVar16;
		}
		pIVar5 = pMVar3.invoker_method;
		local_48 = puVar16;
		puVar17[-1] = 0x3dc53aa;
		(*pIVar5)(pIVar4,pMVar3,pEVar11,&local_48,&local_34);
		uVar1 = local_34;
		uVar14 = (ulong)local_34;
		if ((int)local_34 < 0) {
			return false;
		}
		pIVar4 = ((pIVar15[2].klass).rgctx_data[0x11].method).methodPointer;
		puVar17[-1] = 0x3dc53c9;
		plVar13 = (long)(*pIVar4)();
		pEVar6 = pEVar11._nodes;
		if (pEVar6 != null) {
			if ((uint)pEVar6.Length <= uVar1) {
				puVar17[-1] = 0x3dc54ba;
				throw new IndexOutOfRangeException();
			}
			uVar1 = (((pEVar6.obj).klass)._2).element_size;
			pIVar7 = (pIVar15[2].klass).rgctx_data[0x14].method[1].return_type;
			puVar17[-1] = 0x3dc5419;
			__src = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + uVar1 * uVar14, pIVar7 + 8);
			uVar14 = local_50;
			puVar17[-1] = 0x3dc5428;
			memcpy(__dest, __src, uVar14);
			pIVar12 = local_58;
			pMVar3 = (pIVar15[2].klass).rgctx_data[0x16].method;
			pIVar4 = pMVar3.methodPointer;
			pIVar5 = pMVar3.invoker_method;
			local_48 = puVar17;
			puVar17[-1] = 0x3dc544f;
			(*pIVar5)(pIVar4,pMVar3,pIVar12,&local_48,puVar17);
			if (plVar13 != null) {
				if (-1 < (int)(pIVar15[2].klass).rgctx_data[0x15].type[2].bits) {
					__dest = (ulong)*__dest;
					local_40 = (ulong)*puVar17;
				}
				lVar8 = *(long)(*plVar13 + 0x1c0);
				uVar9 = *(ulong)(lVar8 + 8);
				pcVar10 = *(code*)(lVar8 + 0x10);
				local_48 = __dest;
				puVar17[-1] = 0x3dc5497;
				(*pcVar10)(uVar9,lVar8,plVar13,&local_48,&local_34);
				if ((char)local_34 == false) {
					return false;
				}
				return true;
			}
		}
		puVar17[-1] = 0x3dc54b5;
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$TryGetValue: 11 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__TryGetValue(__Il2CppFullySharedGenericType key, __Il2CppFullySharedGenericType val)
	{
		uint uVar1;
		__Il2CppFullySharedGenericType pUVar2;
		Il2CppRGCTXData pIVar3;
		MethodInfo pMVar4;
		Il2CppMethodPointer pIVar5;
		InvokerMethod pIVar6;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar7;
		Il2CppType pIVar8;
		__Il2CppFullySharedGenericType pUVar9;
		sbyte pcVar10;
		IntPtr __src;
		Il2CppClass pIVar11;
		ulong __n;
		__Il2CppFullySharedGenericType __src_00;
		ulong __n_00;
		ulong __dest;
		IntPtr __dest_00;
		ulong local_58;
		__Il2CppFullySharedGenericType local_50;
		__Il2CppFullySharedGenericType local_48;
		uint local_3c;
		sbyte local_38;

		local_38 = key.monitor;
		local_50 = key.klass;
		pUVar2 = (*(ulong)((sbyte)val + 0x22));
		pIVar3 = pUVar2.rgctx_data;
		pIVar11 = pIVar3[0xc].klass;
		__n = (ulong)(pIVar11._2).stack_slot_size;
		__n_00 = (ulong)((pIVar3[0x15].klass)._2).stack_slot_size;
		__dest = (ulong)((long)&local_58 - (__n + 0xf & 0xfffffffffffffff0));
		__dest_00 = (IntPtr)((long)__dest - (__n_00 + 0xf & 0xfffffffffffffff0));
		__src_00 = local_50;
		if (-1 < (int)(pIVar11._1).byval_arg.bits) {
			__src_00 = (__Il2CppFullySharedGenericType)&local_50;
		}
		local_48 = val;
		*(ulong)((long)__dest_00 + -8) = 0x3dc553a;
		memcpy(__dest, __src_00, __n);
		pIVar3 = pUVar2.rgctx_data;
		pMVar4 = pIVar3[0xd].method;
		pIVar5 = pMVar4.methodPointer;
		if (-1 < (int)pIVar3[0xc].type[2].bits) {
			__dest = (ulong)*__dest;
		}
		pIVar6 = pMVar4.invoker_method;
		local_58 = __dest;
		*(ulong)((long)__dest_00 + -8) = 0x3dc5567;
		(*pIVar6)(pIVar5,pMVar4,this,&local_58,&local_3c);
		pcVar10 = local_38;
		pUVar9 = local_48;
		if ((long)(int)local_3c == 0) {
			*(ulong)((long)__dest_00 + -8) = 0x3dc5625;
			memset(pcVar10, 0, __n_00);
		}
		else {
			pEVar7 = this._nodes;
			if (pEVar7 == null) {
				*(ulong)((long)__dest_00 + -8) = 0x3dc563f;
				throw new NullReferenceException();
			}
			if ((uint)pEVar7.Length <= local_3c) {
				*(ulong)((long)__dest_00 + -8) = 0x3dc5644;
				throw new IndexOutOfRangeException();
			}
			uVar1 = (((pEVar7.obj).klass)._2).element_size;
			pIVar8 = ((*(Il2CppClass*)((sbyte)local_48 + 0x22))).rgctx_data[0x14].method[1].return_type;
			*(ulong)((long)__dest_00 + -8) = 0x3dc55c6;
			__src = il2cpp_codegen_get_instance_field_data_pointer(&pEVar7[0].Used + (ulong)uVar1 * (long)(int)local_3c, pIVar8 + 8);
			*(ulong)((long)__dest_00 + -8) = 0x3dc55d7;
			memcpy(__dest_00, __src, __n_00);
			pcVar10 = local_38;
			*(ulong)((long)__dest_00 + -8) = 0x3dc55e6;
			memmove(pcVar10, __src, __n_00);
			pIVar11 = ((*(Il2CppClass*)((sbyte)pUVar9 + 0x22))).rgctx_data[0x15].klass;
			if (((pIVar11._2).bitflags1 & 1) == 0) {
				*(ulong)((long)__dest_00 + -8) = 0x3dc5606;
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			}
			pcVar10 = local_38;
			*(ulong)((long)__dest_00 + -8) = 0x3dc5615;
			il2cpp_runtime_helper_030d5fd0(pIVar11, pcVar10, __dest_00);
		}
		return local_3c != 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Item: 24 lines keep C-only constructs
	private __Il2CppFullySharedGenericType Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Item(__Il2CppFullySharedGenericType key)
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer pIVar2;
		InvokerMethod pIVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		String __dest;
		sbyte pcVar5;
		sbyte pcVar6;
		sbyte cVar7;
		uint uVar8;
		Il2CppClass pIVar9;
		ulong uVar10;
		IntPtr pvVar11;
		Il2CppRGCTXData pIVar12;
		InvalidOperationException __this_00;
		IntPtr extraout_RDX;
		__Il2CppFullySharedGenericType pUVar13;
		String str1;
		sbyte __s;
		NonAllocDictionary<K, V> pEVar14;
		String pSVar15;
		ulong uVar16;
		__Il2CppFullySharedGenericType UVar17;
		sbyte[] acStack_90 = new sbyte[8];
		String SStack_88;
		ulong local_70;
		sbyte local_68;
		__Il2CppFullySharedGenericType local_60;
		__Il2CppFullySharedGenericType local_58;
		sbyte local_50;
		uint local_44;
		String local_40;
		MethodInfo local_38;

		SStack_88 = (String)key.monitor;
		local_60 = key.klass;
		pEVar14 = method.klass;
		pIVar9 = pEVar14.rgctx_data._12_K;
		local_70 = (ulong)(pEVar14.rgctx_data._21_V._2).stack_slot_size;
		uVar8 = (pIVar9._2).stack_slot_size;
		uVar16 = (ulong)uVar8;
		SStack_88.monitor = this;
		local_58 = local_60;
		if (((pIVar9._2).bitflags1 & 1) == 0) {
			acStack_90[0] = -0x54;
			acStack_90[1] = 'V';
			acStack_90[2] = -0x24;
			acStack_90[3] = '\x03';
			acStack_90[4] = false;
			acStack_90[5] = false;
			acStack_90[6] = false;
			acStack_90[7] = false;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			uVar8 = (pIVar9._2).stack_slot_size;
			pEVar14 = method.klass;
		}
		local_68 = acStack_90 + (8 - ((ulong)(uVar8 + 0x10) + 0xf & 0xfffffffffffffff0));
		uVar10 = uVar16 + 0xf & 0xfffffffffffffff0;
		pSVar15 = (String)(local_68 + -uVar10);
		__s = (sbyte)((long)((long)pSVar15 - uVar10) - uVar10);
		local_50 = __s;
		local_38 = (MethodInfo)method;
		__s[-8] = '\x03';
		__s[-7] = 'W';
		__s[-6] = -0x24;
		__s[-5] = '\x03';
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		memset(__s, 0, uVar16);
		pUVar13 = (__Il2CppFullySharedGenericType)&local_60;
		if ((int)(pEVar14.rgctx_data._12_K._1).byval_arg.bits < 0) {
			pUVar13 = local_58;
		}
		__s[-8] = '&';
		__s[-7] = 'W';
		__s[-6] = -0x24;
		__s[-5] = '\x03';
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		memcpy(pSVar15, pUVar13, uVar16);
		pvVar11 = SStack_88.monitor;
		pMVar1 = pEVar14.rgctx_data._13_ExitGames_Client_Photon_NonAllocDictionary_K__V__FindNode;
		pIVar2 = pMVar1.methodPointer;
		local_40 = pSVar15;
		if (-1 < (int)(pEVar14.rgctx_data._12_K._1).byval_arg.bits) {
			local_40 = (String)pSVar15.klass;
		}
		pIVar3 = pMVar1.invoker_method;
		__s[-8] = 'Z';
		__s[-7] = 'W';
		__s[-6] = -0x24;
		__s[-5] = '\x03';
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		(*pIVar3)(pIVar2,pMVar1,pvVar11,&local_40,&local_44);
		if ((long)(int)local_44 == 0) {
			pIVar9 = local_38.klass;
			pUVar13 = (__Il2CppFullySharedGenericType)&local_60;
			if ((int)(((Il2CppClass)pIVar9.rgctx_data[0xc].type)._1).byval_arg.bits < 0) {
				pUVar13 = local_58;
			}
			__s[-8] = true;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			memcpy(pSVar15, pUVar13, uVar16);
			pcVar5 = local_50;
			__s[-8] = '\x10';
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			memcpy(pcVar5, pUVar13, uVar16);
			__s[-8] = '\x1e';
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			memcpy((IntPtr)((long)pSVar15 - uVar10), pUVar13, uVar16);
			pIVar9 = pIVar9.rgctx_data[0xc].rgctxDataDummy;
			__s[-8] = '1';
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			cVar7 = il2cpp_runtime_helper_030d6340(pIVar9);
			__s[-8] = '@';
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			pSVar15 = il2cpp_codegen_get_runtime_metadata(&"Key does not exist: ");
			if (cVar7 == false) {
				str1 = null;
			}
			else {
				pIVar12 = local_38.klass.rgctx_data;
				pIVar9 = pIVar12[0xc].klass;
				if (((pIVar9._2).bitflags1 & 1) == 0) {
					__s[-8] = 'i';
					__s[-7] = 'X';
					__s[-6] = -0x24;
					__s[-5] = '\x03';
					__s[-4] = false;
					__s[-3] = false;
					__s[-2] = false;
					__s[-1] = false;
					pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
					pIVar12 = local_38.klass.rgctx_data;
				}
				pcVar6 = local_50;
				pcVar5 = local_68;
				pMVar1 = pIVar12[0x19].rgctxDataDummy;
				__s[-8] = -0x6a;
				__s[-7] = 'X';
				__s[-6] = -0x24;
				__s[-5] = '\x03';
				__s[-4] = false;
				__s[-3] = false;
				__s[-2] = false;
				__s[-1] = false;
				il2cpp_runtime_helper_030d6e00(pIVar9, pMVar1, pcVar5, pcVar6, 0, &local_40);
				str1 = local_40;
			}
			__s[-8] = -0x4e;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			pSVar15 = String.Concat(pSVar15, str1);
			__s[-8] = -0x3f;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__s[-8] = -0x37;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar9);
			__s[-8] = -0x27;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			__this_00 = new InvalidOperationException(pSVar15);
			pMVar1 = local_38;
			__s[-8] = -0x1b;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			throw (object)__this_00;
		}
		pEVar4 = ((NonAllocDictionary<K, V>)((long)pvVar11 + 0x10))._nodes;
		if (pEVar4 == null) {
			__s[-8] = -0x5f;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			throw new NullReferenceException();
		}
		if ((uint)pEVar4.Length <= local_44) {
			__s[-8] = -0x5a;
			__s[-7] = 'X';
			__s[-6] = -0x24;
			__s[-5] = '\x03';
			__s[-4] = false;
			__s[-3] = false;
			__s[-2] = false;
			__s[-1] = false;
			throw new IndexOutOfRangeException();
		}
		uVar8 = (((pEVar4.obj).klass)._2).element_size;
		pvVar11 = (((Il2CppClass)local_38.klass.rgctx_data[0x14].method)._1);
		__s[-8] = -0x4c;
		__s[-7] = 'W';
		__s[-6] = -0x24;
		__s[-5] = '\x03';
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar8 * (long)(int)local_44, (IntPtr)((long)pvVar11 + 0x80));
		uVar16 = local_70;
		__dest = SStack_88;
		__s[-8] = -0x3c;
		__s[-7] = 'W';
		__s[-6] = -0x24;
		__s[-5] = '\x03';
		__s[-4] = false;
		__s[-3] = false;
		__s[-2] = false;
		__s[-1] = false;
		UVar17.klass = memmove((IntPtr)__dest, pvVar11, uVar16);
		UVar17.monitor = extraout_RDX;
		return UVar17;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$set_Item: 37 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__set_Item(__Il2CppFullySharedGenericType key, __Il2CppFullySharedGenericType value)
	{
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		NonAllocDictionary<K, V> pEVar5;
		Il2CppClass pIVar6;
		uint uVar7;
		Il2CppClass pIVar8;
		Il2CppClass pIVar9;
		long lVar10;
		IntPtr pvVar11;
		Il2CppClass pIVar12;
		long lVar13;
		sbyte***** ppppppcVar14;
		ulong __dest;
		IntPtr pvVar15;
		ulong uVar16;
		IntPtr pvVar17;
		ulong uStack_a8;
		Il2CppClass local_a0;
		IntPtr local_98;
		sbyte***** local_90;
		NonAllocDictionary<K, V> local_88;
		IntPtr local_80;
		ulong local_78;
		sbyte***** local_70;
		ulong local_68;
		Il2CppClass local_58;
		Il2CppClass local_50;
		Il2CppClass local_48;
		Il2CppClass local_40;
		int local_34;

		pIVar9 = (Il2CppClass)value.klass;
		local_90 = key.monitor;
		local_a0 = (Il2CppClass)key.klass;
		pvVar15 = (pIVar9._1).byval_arg.data;
		pIVar8 = *(Il2CppClass*)(*(long)((long)pvVar15 + 0xc0) + 0x60);
		uVar7 = (pIVar8._2).stack_slot_size;
		pvVar11 = (IntPtr)(ulong)uVar7;
		uVar16 = (ulong)*(uint)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0xa8) + 0xfc);
		local_88 = this;
		local_70 = local_90;
		local_58 = local_a0;
		local_48 = pIVar9;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			uVar7 = (pIVar8._2).stack_slot_size;
			pvVar15 = (pIVar9._1).byval_arg.data;
			pIVar8 = *(Il2CppClass*)(*(long)((long)pvVar15 + 0xc0) + 0x60);
		}
		pvVar17 = (IntPtr)((long)&uStack_a8 - ((ulong)(uVar7 + 0x10) + 0xf & 0xfffffffffffffff0));
		__dest = (ulong)((long)pvVar17 - ((long)pvVar11 + 0xfU & 0xfffffffffffffff0));
		pIVar12 = (Il2CppClass)((long)__dest - (uVar16 + 0xf & 0xfffffffffffffff0));
		pIVar9 = (Il2CppClass)&local_a0;
		if ((int)(pIVar8._1).byval_arg.bits < 0) {
			pIVar9 = local_58;
		}
		local_80 = pvVar11;
		local_78 = uVar16;
		local_40 = pIVar12;
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc59d4;
		memcpy(__dest, pIVar9, (size_t)pvVar11);
		pEVar5 = local_88;
		puVar1 = *(ulong*)(*(long)((long)pvVar15 + 0xc0) + 0x68);
		uVar2 = *puVar1;
		local_68 = __dest;
		if (-1 < *(int)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0x60) + 0x28)) {
			local_68 = (ulong)*__dest;
		}
		pcVar3 = (code)puVar1[2];
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5a09;
		(*pcVar3)(uVar2,puVar1,pEVar5,&local_68,&local_34);
		pIVar8 = local_48;
		pvVar15 = local_80;
		local_50 = (Il2CppClass)(long)local_34;
		if (local_50 == null) {
			pvVar11 = (local_48._1).byval_arg.data;
			pIVar8 = (Il2CppClass)&local_a0;
			if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x60) + 0x28) < 0) {
				pIVar8 = local_58;
			}
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5c0c;
			memcpy(__dest, pIVar8, (size_t)pvVar15);
			pIVar8 = local_40;
			uVar16 = local_78;
			ppppppcVar14 = (sbyte*****)&local_90;
			if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0xa8) + 0x28) < 0) {
				ppppppcVar14 = local_70;
			}
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5c37;
			memcpy(pIVar8, ppppppcVar14, uVar16);
			lVar10 = *(long)((long)pvVar11 + 0xc0);
			puVar1 = *(ulong*)(lVar10 + 0xd0);
			if (-1 < *(int)(*(long)(lVar10 + 0x60) + 0x28)) {
				__dest = (ulong)*__dest;
			}
			uVar2 = *puVar1;
			if (*(int)(*(long)(lVar10 + 0xa8) + 0x28) < 0) {
			}
			else {
			}
			pcVar3 = (code)puVar1[2];
			local_68 = __dest;
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5c82;
			(*pcVar3)(uVar2,puVar1,pEVar5,&local_68);
			return;
		}
		pEVar4 = pEVar5._nodes;
		local_98 = pvVar17;
		if (pEVar4 == null) {
	label_03dc5c91: ;
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5c96;
			throw new NullReferenceException();
		}
		pvVar11 = (local_48._1).byval_arg.data;
		pIVar9 = (Il2CppClass)&local_a0;
		if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x60) + 0x28) < 0) {
			pIVar9 = local_58;
		}
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5a59;
		memcpy(__dest, pIVar9, (size_t)pvVar15);
		lVar10 = *(long)((long)pvVar11 + 0xc0);
		pIVar9 = *(Il2CppClass*)(lVar10 + 0x60);
		if (((pIVar9._2).bitflags1 & 1) == 0) {
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5a75;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			lVar10 = *(long)((long)(pIVar8._1).byval_arg.data + 0xc0);
		}
		pEVar5 = local_88;
		if ((uint)local_50 < (uint)pEVar4.Length) {
			uVar2 = *(ulong)(lVar10 + 0xe0);
			lVar13 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_50;
			lVar10 = *(long)(*(long)(lVar10 + 0xa0) + 0x80);
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5ac9;
			pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + lVar13, (IntPtr)(lVar10 + 0x60));
			pIVar8 = local_40;
			pvVar15 = local_98;
			if (-1 < *(int)(*(long)(*(long)((long)(local_48._1).byval_arg.data + 0xc0) + 0x60) + 0x28)) {
				__dest = (ulong)*__dest;
			}
			local_68 = __dest;
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5b0b;
			il2cpp_runtime_helper_030d6e00(pIVar9, uVar2, pvVar15, pvVar11, &local_68, &local_34);
			pIVar6 = local_48;
			pIVar9 = *(Il2CppClass*)(*(long)((long)(local_48._1).byval_arg.data + 0xc0) + 0x40);
			if (((pIVar9._2).bitflags1 & 1) == 0) {
				pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5b30;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			}
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) {
				pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5b41;
			}
			pcVar3 = (code)**(ulong*)(*(long)((long)(pIVar6._1).byval_arg.data + 0xc0) + 0xe8);
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5b58;
			(*pcVar3)((undefined1)local_34);
			uVar16 = local_78;
			pEVar4 = pEVar5._nodes;
			if (pEVar4 == null) goto label_03dc5c91;
			pvVar15 = (pIVar6._1).byval_arg.data;
			ppppppcVar14 = (sbyte*****)&local_90;
			if (*(int)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0xa8) + 0x28) < 0) {
				ppppppcVar14 = local_70;
			}
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5b96;
			memcpy(pIVar8, ppppppcVar14, uVar16);
			if ((uint)local_50 < (uint)pEVar4.Length) {
				lVar13 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_50;
				lVar10 = *(long)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0xa0) + 0x80);
				pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5bdc;
				il2cpp_codegen_write_instance_field_data(&pEVar4[0].Used + lVar13, (IntPtr)(lVar10 + 0x80), pIVar8, (int32_t)uVar16);
				return;
			}
		}
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5c9b;
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Set: 37 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Set(__Il2CppFullySharedGenericType key, __Il2CppFullySharedGenericType val)
	{
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		NonAllocDictionary<K, V> pEVar5;
		Il2CppClass pIVar6;
		uint uVar7;
		Il2CppClass pIVar8;
		Il2CppClass pIVar9;
		long lVar10;
		IntPtr pvVar11;
		Il2CppClass pIVar12;
		long lVar13;
		sbyte***** ppppppcVar14;
		ulong __dest;
		IntPtr pvVar15;
		ulong uVar16;
		IntPtr pvVar17;
		ulong uStack_a8;
		Il2CppClass local_a0;
		IntPtr local_98;
		sbyte***** local_90;
		NonAllocDictionary<K, V> local_88;
		IntPtr local_80;
		ulong local_78;
		sbyte***** local_70;
		ulong local_68;
		Il2CppClass local_58;
		Il2CppClass local_50;
		Il2CppClass local_48;
		Il2CppClass local_40;
		int local_34;

		pIVar9 = (Il2CppClass)val.klass;
		local_90 = key.monitor;
		local_a0 = (Il2CppClass)key.klass;
		pvVar15 = (pIVar9._1).byval_arg.data;
		pIVar8 = *(Il2CppClass*)(*(long)((long)pvVar15 + 0xc0) + 0x60);
		uVar7 = (pIVar8._2).stack_slot_size;
		pvVar11 = (IntPtr)(ulong)uVar7;
		uVar16 = (ulong)*(uint)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0xa8) + 0xfc);
		local_88 = this;
		local_70 = local_90;
		local_58 = local_a0;
		local_48 = pIVar9;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			uVar7 = (pIVar8._2).stack_slot_size;
			pvVar15 = (pIVar9._1).byval_arg.data;
			pIVar8 = *(Il2CppClass*)(*(long)((long)pvVar15 + 0xc0) + 0x60);
		}
		pvVar17 = (IntPtr)((long)&uStack_a8 - ((ulong)(uVar7 + 0x10) + 0xf & 0xfffffffffffffff0));
		__dest = (ulong)((long)pvVar17 - ((long)pvVar11 + 0xfU & 0xfffffffffffffff0));
		pIVar12 = (Il2CppClass)((long)__dest - (uVar16 + 0xf & 0xfffffffffffffff0));
		pIVar9 = (Il2CppClass)&local_a0;
		if ((int)(pIVar8._1).byval_arg.bits < 0) {
			pIVar9 = local_58;
		}
		local_80 = pvVar11;
		local_78 = uVar16;
		local_40 = pIVar12;
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5d84;
		memcpy(__dest, pIVar9, (size_t)pvVar11);
		pEVar5 = local_88;
		puVar1 = *(ulong*)(*(long)((long)pvVar15 + 0xc0) + 0x68);
		uVar2 = *puVar1;
		local_68 = __dest;
		if (-1 < *(int)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0x60) + 0x28)) {
			local_68 = (ulong)*__dest;
		}
		pcVar3 = (code)puVar1[2];
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5db9;
		(*pcVar3)(uVar2,puVar1,pEVar5,&local_68,&local_34);
		pIVar8 = local_48;
		pvVar15 = local_80;
		local_50 = (Il2CppClass)(long)local_34;
		if (local_50 == null) {
			pvVar11 = (local_48._1).byval_arg.data;
			pIVar8 = (Il2CppClass)&local_a0;
			if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x60) + 0x28) < 0) {
				pIVar8 = local_58;
			}
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5fbc;
			memcpy(__dest, pIVar8, (size_t)pvVar15);
			pIVar8 = local_40;
			uVar16 = local_78;
			ppppppcVar14 = (sbyte*****)&local_90;
			if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0xa8) + 0x28) < 0) {
				ppppppcVar14 = local_70;
			}
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5fe7;
			memcpy(pIVar8, ppppppcVar14, uVar16);
			lVar10 = *(long)((long)pvVar11 + 0xc0);
			puVar1 = *(ulong*)(lVar10 + 0xd0);
			if (-1 < *(int)(*(long)(lVar10 + 0x60) + 0x28)) {
				__dest = (ulong)*__dest;
			}
			uVar2 = *puVar1;
			if (*(int)(*(long)(lVar10 + 0xa8) + 0x28) < 0) {
			}
			else {
			}
			pcVar3 = (code)puVar1[2];
			local_68 = __dest;
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc6032;
			(*pcVar3)(uVar2,puVar1,pEVar5,&local_68);
			return;
		}
		pEVar4 = pEVar5._nodes;
		local_98 = pvVar17;
		if (pEVar4 == null) {
	label_03dc6041: ;
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc6046;
			throw new NullReferenceException();
		}
		pvVar11 = (local_48._1).byval_arg.data;
		pIVar9 = (Il2CppClass)&local_a0;
		if (*(int)(*(long)(*(long)((long)pvVar11 + 0xc0) + 0x60) + 0x28) < 0) {
			pIVar9 = local_58;
		}
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5e09;
		memcpy(__dest, pIVar9, (size_t)pvVar15);
		lVar10 = *(long)((long)pvVar11 + 0xc0);
		pIVar9 = *(Il2CppClass*)(lVar10 + 0x60);
		if (((pIVar9._2).bitflags1 & 1) == 0) {
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5e25;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			lVar10 = *(long)((long)(pIVar8._1).byval_arg.data + 0xc0);
		}
		pEVar5 = local_88;
		if ((uint)local_50 < (uint)pEVar4.Length) {
			uVar2 = *(ulong)(lVar10 + 0xe0);
			lVar13 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_50;
			lVar10 = *(long)(*(long)(lVar10 + 0xa0) + 0x80);
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5e79;
			pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + lVar13, (IntPtr)(lVar10 + 0x60));
			pIVar8 = local_40;
			pvVar15 = local_98;
			if (-1 < *(int)(*(long)(*(long)((long)(local_48._1).byval_arg.data + 0xc0) + 0x60) + 0x28)) {
				__dest = (ulong)*__dest;
			}
			local_68 = __dest;
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5ebb;
			il2cpp_runtime_helper_030d6e00(pIVar9, uVar2, pvVar15, pvVar11, &local_68, &local_34);
			pIVar6 = local_48;
			pIVar9 = *(Il2CppClass*)(*(long)((long)(local_48._1).byval_arg.data + 0xc0) + 0x40);
			if (((pIVar9._2).bitflags1 & 1) == 0) {
				pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5ee0;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			}
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) {
				pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5ef1;
			}
			pcVar3 = (code)**(ulong*)(*(long)((long)(pIVar6._1).byval_arg.data + 0xc0) + 0xe8);
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5f08;
			(*pcVar3)((undefined1)local_34);
			uVar16 = local_78;
			pEVar4 = pEVar5._nodes;
			if (pEVar4 == null) goto label_03dc6041;
			pvVar15 = (pIVar6._1).byval_arg.data;
			ppppppcVar14 = (sbyte*****)&local_90;
			if (*(int)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0xa8) + 0x28) < 0) {
				ppppppcVar14 = local_70;
			}
			pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5f46;
			memcpy(pIVar8, ppppppcVar14, uVar16);
			if ((uint)local_50 < (uint)pEVar4.Length) {
				lVar13 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_50;
				lVar10 = *(long)(*(long)(*(long)((long)pvVar15 + 0xc0) + 0xa0) + 0x80);
				pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc5f8c;
				il2cpp_codegen_write_instance_field_data(&pEVar4[0].Used + lVar13, (IntPtr)(lVar10 + 0x80), pIVar8, (int32_t)uVar16);
				return;
			}
		}
		pIVar12[-1].vtable[0xfe].method = (MethodInfo)0x3dc604b;
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Add: 34 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Add(__Il2CppFullySharedGenericType key, __Il2CppFullySharedGenericType val)
	{
		ulong puVar1;
		ulong uVar2;
		code *pcVar3;
		IntPtr __dest;
		Il2CppClass __dest_00;
		sbyte cVar4;
		uint uVar5;
		Il2CppClass pIVar6;
		ulong uVar7;
		String pSVar8;
		long lVar9;
		InvalidOperationException __this_00;
		__Il2CppFullySharedGenericType pUVar10;
		sbyte pcVar11;
		__Il2CppFullySharedGenericType pUVar12;
		sbyte*** __src;
		Il2CppClass __s;
		IntPtr pvVar13;
		ulong __dest_01;
		Il2CppClass pIVar14;
		String pSStack_a8;
		__Il2CppFullySharedGenericType local_a0;
		sbyte*** local_98;
		sbyte*** local_90;
		sbyte local_88;
		IntPtr local_80;
		__Il2CppFullySharedGenericType local_78;
		IntPtr local_70;
		__Il2CppFullySharedGenericType local_68;
		Il2CppClass local_60;
		Il2CppClass local_58;
		Il2CppClass local_50;
		Il2CppClass local_48;
		int local_34;

		pUVar10 = val.klass;
		local_98 = key.monitor;
		local_a0 = key.klass;
		pvVar13 = (pUVar10._1).byval_arg.data;
		pIVar6 = *(Il2CppClass*)(*(long)((long)pvVar13 + 0xc0) + 0x60);
		uVar5 = (pIVar6._2).stack_slot_size;
		pIVar14 = (Il2CppClass)(ulong)uVar5;
		pcVar11 = (sbyte)(ulong)*(uint)(*(long)(*(long)((long)pvVar13 + 0xc0) + 0xa8) + 0xfc);
		local_90 = local_98;
		local_68 = local_a0;
		local_60 = (Il2CppClass)this;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			uVar5 = (pIVar6._2).stack_slot_size;
			pvVar13 = (pUVar10._1).byval_arg.data;
		}
		local_70 = (IntPtr)((long)&pSStack_a8 - ((ulong)(uVar5 + 0x10) + 0xf & 0xfffffffffffffff0));
		uVar7 = (ulong)((long)&(pIVar14._1).gc_desc + 7U) & 0xfffffffffffffff0;
		pIVar6 = (Il2CppClass)((long)local_70 - uVar7);
		local_80 = (IntPtr)((long)pIVar6 - uVar7);
		__dest_01 = (ulong)((long)local_80 - ((ulong)(pcVar11 + 0xf) & 0xfffffffffffffff0));
		__s = (Il2CppClass)((long)__dest_01 - uVar7);
		local_88 = pcVar11;
		local_50 = __s;
		__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc6128;
		memset(__s, 0, (size_t)pIVar14);
		pUVar12 = (__Il2CppFullySharedGenericType)&local_a0;
		if (*(int)(*(long)(*(long)((long)pvVar13 + 0xc0) + 0x60) + 0x28) < 0) {
			pUVar12 = local_68;
		}
		local_58 = pIVar14;
		__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc6156;
		memcpy(pIVar6, pUVar12, (size_t)pIVar14);
		pIVar14 = local_60;
		puVar1 = *(ulong*)(*(long)((long)pvVar13 + 0xc0) + 0x68);
		uVar2 = *puVar1;
		local_48 = pIVar6;
		if (-1 < *(int)(*(long)(*(long)((long)pvVar13 + 0xc0) + 0x60) + 0x28)) {
			local_48 = (pIVar6._1).image;
		}
		pcVar3 = (code)puVar1[2];
		__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc6188;
		(*pcVar3)(uVar2,puVar1,pIVar14,&local_48,&local_34);
		pIVar14 = local_58;
		pvVar13 = (pUVar10._1).byval_arg.data;
		pUVar12 = (__Il2CppFullySharedGenericType)&local_a0;
		if (*(int)(*(long)(*(long)((long)pvVar13 + 0xc0) + 0x60) + 0x28) < 0) {
			pUVar12 = local_68;
		}
		local_78 = pUVar10;
		__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc61b7;
		memcpy(pIVar6, pUVar12, (size_t)pIVar14);
		__dest_00 = local_50;
		pIVar14 = local_58;
		pUVar10 = local_78;
		pcVar11 = local_88;
		if (local_34 != 0) {
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc6258;
			memcpy(__dest_00, pUVar12, (size_t)pIVar14);
			__dest = local_80;
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc626a;
			memcpy(__dest, pUVar12, (size_t)pIVar14);
			uVar2 = *(ulong)(*(long)((long)pvVar13 + 0xc0) + 0x60);
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc627d;
			cVar4 = il2cpp_runtime_helper_030d6340(uVar2);
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc628b;
			pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Duplicate key ");
			if (cVar4 == false) {
				pIVar6 = null;
			}
			else {
				lVar9 = *(long)((long)(pUVar10._1).byval_arg.data + 0xc0);
				pIVar6 = *(Il2CppClass*)(lVar9 + 0x60);
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc62b0;
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
					lVar9 = *(long)((long)(pUVar10._1).byval_arg.data + 0xc0);
				}
				pIVar14 = local_50;
				pvVar13 = local_70;
				uVar2 = *(ulong)(lVar9 + 200);
				__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc62da;
				il2cpp_runtime_helper_030d6e00(pIVar6, uVar2, pvVar13, pIVar14, 0, &local_48);
				pIVar6 = local_48;
			}
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc62ec;
			pSVar8 = String.Concat(pSVar8, (String)pIVar6);
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc62fb;
			pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc6303;
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar6);
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc6313;
			__this_00 = new InvalidOperationException(pSVar8);
			__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc631e;
			throw (object)__this_00;
		}
		__src = (sbyte***)&local_98;
		if (*(int)(*(long)(*(long)((long)pvVar13 + 0xc0) + 0xa8) + 0x28) < 0) {
			__src = local_90;
		}
		__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc61ed;
		memcpy(__dest_01, __src, (size_t)pcVar11);
		pIVar14 = local_60;
		lVar9 = *(long)((long)pvVar13 + 0xc0);
		puVar1 = *(ulong*)(lVar9 + 0xd0);
		if (-1 < *(int)(*(long)(lVar9 + 0x60) + 0x28)) {
			pIVar6 = (pIVar6._1).image;
		}
		uVar2 = *puVar1;
		if (-1 < *(int)(*(long)(lVar9 + 0xa8) + 0x28)) {
			__dest_01 = (ulong)*__dest_01;
		}
		pcVar3 = (code)puVar1[2];
		local_48 = pIVar6;
		__s[-1].vtable[0xfe].method = (MethodInfo)0x3dc6232;
		(*pcVar3)(uVar2,puVar1,pIVar14,&local_48,__dest_01);
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Add: 29 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Add(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		Il2CppClass klass;
		MethodInfo pMVar1;
		Il2CppMethodPointer pIVar2;
		InvokerMethod pIVar3;
		IntPtr pvVar4;
		NonAllocDictionary<K, V> pEVar5;
		long lVar6;
		MethodInfo pMVar7;
		sbyte cVar8;
		Il2CppClass pIVar9;
		String pSVar10;
		Il2CppRGCTXData pIVar11;
		InvalidOperationException __this_00;
		uint uVar12;
		ulong uVar13;
		MethodInfo pMVar14;
		ulong uVar15;
		IntPtr __s;
		String pSVar16;
		String pSVar17;
		String pSStack_78;
		NonAllocDictionary<K, V> local_70;
		ulong local_68;
		IntPtr local_60;
		long local_58;
		int local_4c;
		String local_48;
		MethodInfo local_38;

		pMVar14 = (MethodInfo)item.value;
		local_38 = (MethodInfo)item.key;
		pIVar9 = pMVar14.klass;
		pIVar11 = pIVar9.rgctx_data;
		klass = pIVar11[0xc].klass;
		uVar12 = (klass._2).stack_slot_size;
		uVar15 = (ulong)uVar12;
		local_70 = this;
		if (((klass._2).bitflags1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(klass);
			uVar12 = (pIVar9._2).stack_slot_size;
			pIVar9 = pMVar14.klass;
			pIVar11 = pIVar9.rgctx_data;
		}
		local_58 = (long)&pSStack_78 - ((ulong)(uVar12 + 0x10) + 0xf & 0xfffffffffffffff0);
		uVar13 = uVar15 + 0xf & 0xfffffffffffffff0;
		pSVar17 = (String)(local_58 - uVar13);
		local_60 = (IntPtr)((long)pSVar17 - uVar13);
		pSVar16 = (String)((long)local_60 - ((ulong)((pIVar11[0x15].klass)._2).stack_slot_size + 0xf & 0xfffffffffffffff0)) ;
		__s = (IntPtr)((long)pSVar16 - uVar13);
		local_68 = uVar15;
		*(ulong)((long)__s + -8) = 0x3dc63e3;
		memset(__s, 0, uVar15);
		pMVar7 = local_38;
		pMVar1 = pIVar9.rgctx_data[0xf].method;
		pIVar2 = pMVar1.methodPointer;
		pIVar3 = pMVar1.invoker_method;
		local_48 = pSVar17;
		*(ulong)((long)__s + -8) = 0x3dc6403;
		(*pIVar3)(pIVar2,pMVar1,pMVar7,&local_48,pSVar17);
		pEVar5 = local_70;
		pIVar11 = pMVar14.klass.rgctx_data;
		pMVar1 = pIVar11[0xd].method;
		pIVar2 = pMVar1.methodPointer;
		local_48 = pSVar17;
		if (-1 < (int)pIVar11[0xc].type[2].bits) {
			local_48 = (pSVar17._1).image;
		}
		pIVar3 = pMVar1.invoker_method;
		*(ulong)((long)__s + -8) = 0x3dc643b;
		(*pIVar3)(pIVar2,pMVar1,pEVar5,&local_48,&local_4c);
		pMVar7 = local_38;
		pMVar1 = pMVar14.klass.rgctx_data[0xf].method;
		pIVar2 = pMVar1.methodPointer;
		if (local_4c == 0) {
			pIVar3 = pMVar1.invoker_method;
			local_48 = pSVar17;
			*(ulong)((long)__s + -8) = 0x3dc646c;
			(*pIVar3)(pIVar2,pMVar1,pMVar7,&local_48,pSVar17);
			pMVar1 = pMVar14.klass.rgctx_data[0x16].method;
			pIVar2 = pMVar1.methodPointer;
			pIVar3 = pMVar1.invoker_method;
			local_48 = pSVar16;
			*(ulong)((long)__s + -8) = 0x3dc6492;
			(*pIVar3)(pIVar2,pMVar1,pMVar7,&local_48,pSVar16);
			pIVar11 = pMVar14.klass.rgctx_data;
			pMVar14 = pIVar11[0x1a].method;
			if (-1 < (int)pIVar11[0xc].type[2].bits) {
				pSVar17 = (pSVar17._1).image;
			}
			pIVar2 = pMVar14.methodPointer;
			if (-1 < (int)pIVar11[0x15].type[2].bits) {
				pSVar16 = (pSVar16._1).image;
			}
			pIVar3 = pMVar14.invoker_method;
			local_48 = pSVar17;
			*(ulong)((long)__s + -8) = 0x3dc64da;
			(*pIVar3)(pIVar2,pMVar14,pEVar5,&local_48,pSVar16);
			return;
		}
		pIVar3 = pMVar1.invoker_method;
		local_48 = pSVar17;
		*(ulong)((long)__s + -8) = 0x3dc64fb;
		(*pIVar3)(pIVar2,pMVar1,pMVar7,&local_48,pSVar17);
		uVar15 = local_68;
		*(ulong)((long)__s + -8) = 0x3dc650d;
		memcpy(__s, pSVar17, uVar15);
		pvVar4 = local_60;
		*(ulong)((long)__s + -8) = 0x3dc651f;
		memcpy(pvVar4, pSVar17, uVar15);
		pvVar4 = pMVar14.klass.rgctx_data[0xc].rgctxDataDummy;
		local_38 = pMVar14;
		*(ulong)((long)__s + -8) = 0x3dc653a;
		cVar8 = il2cpp_runtime_helper_030d6340(pvVar4);
		*(ulong)((long)__s + -8) = 0x3dc6549;
		pSVar10 = il2cpp_codegen_get_runtime_metadata(&"Duplicate key ");
		if (cVar8 == false) {
			pSVar17 = null;
		}
		else {
			pIVar11 = local_38.klass.rgctx_data;
			pIVar9 = pIVar11[0xc].klass;
			if (((pIVar9._2).bitflags1 & 1) == 0) {
				*(ulong)((long)__s + -8) = 0x3dc6572;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pIVar11 = local_38.klass.rgctx_data;
			}
			lVar6 = local_58;
			pvVar4 = pIVar11[0x19].rgctxDataDummy;
			*(ulong)((long)__s + -8) = 0x3dc659e;
			il2cpp_runtime_helper_030d6e00(pIVar9, pvVar4, lVar6, __s, 0, &local_48);
			pSVar17 = local_48;
		}
		*(ulong)((long)__s + -8) = 0x3dc65b0;
		pSVar10 = String.Concat(pSVar10, (String)pSVar17);
		*(ulong)((long)__s + -8) = 0x3dc65bf;
		pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
		*(ulong)((long)__s + -8) = 0x3dc65c7;
		__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar9);
		*(ulong)((long)__s + -8) = 0x3dc65d7;
		__this_00 = new InvalidOperationException(pSVar10);
		pMVar14 = local_38;
		*(ulong)((long)__s + -8) = 0x3dc65e3;
		throw (object)__this_00;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Remove: 55 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Remove(__Il2CppFullySharedGenericType key)
	{
		ushort uVar1;
		uint uVar2;
		int iVar3;
		ulong uVar4;
		Int32[] pSVar5;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar6;
		NonAllocDictionary<K, V> pEVar7;
		ulong uVar8;
		Il2CppClass pIVar9;
		Il2CppClass klass;
		uint puVar10;
		IntPtr pvVar11;
		uint puVar12;
		byte puVar13;
		int piVar14;
		long lVar15;
		long lVar16;
		uint uVar17;
		uint uVar18;
		__Il2CppFullySharedGenericType pUVar19;
		IntPtr pvVar20;
		ulong __dest;
		ulong uStack_90;
		long local_88;
		ulong local_80;
		ulong local_78;
		ulong local_70;
		__Il2CppFullySharedGenericType local_68;
		NonAllocDictionary<K, V> local_60;
		uint local_54;
		uint local_50;
		uint local_4c;
		IntPtr local_48;
		IntPtr local_40;
		sbyte local_31;

		pvVar11 = key.monitor;
		pUVar19 = key.klass;
		lVar16 = *(long)(*(long)((long)pvVar11 + 0x20) + 0xc0);
		pIVar9 = *(Il2CppClass*)(lVar16 + 0x60);
		uVar1._0_1_ = (pIVar9._2).bitflags1;
		uVar1._1_1_ = (pIVar9._2).bitflags2;
		local_68 = pUVar19;
		local_40 = pvVar11;
		if ((uVar1 & 1) == 0) {
			uStack_90 = 0x3dc6634;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			lVar16 = *(long)(*(long)((long)pvVar11 + 0x20) + 0xc0);
			klass = *(Il2CppClass*)(lVar16 + 0x60);
			uVar1._0_1_ = (klass._2).bitflags1;
			uVar1._1_1_ = (klass._2).bitflags2;
		}
		else {
			klass = pIVar9;
		}
		lVar15 = -((ulong)((pIVar9._2).stack_slot_size + 0x10) + 0xf & 0xfffffffffffffff0);
		uVar17 = (klass._2).stack_slot_size;
		local_78 = (ulong)uVar17;
		if ((uVar1 & 1) == 0) {
			*(ulong)((long)&uStack_90 + lVar15) = 0x3dc667f;
			pIVar9 = il2cpp_codegen_class_init_checked(klass);
			uVar17 = (pIVar9._2).stack_slot_size;
			lVar16 = *(long)(*(long)((long)local_40 + 0x20) + 0xc0);
			klass = *(Il2CppClass*)(lVar16 + 0x60);
			uVar1._0_1_ = (klass._2).bitflags1;
			uVar1._1_1_ = (klass._2).bitflags2;
			puVar13 = (byte)((long)&local_88 + lVar15);
		}
		else {
			puVar13 = (byte)((long)&local_88 + lVar15);
		}
		local_88 = (long)puVar13 - ((ulong)(uVar17 + 0x10) + 0xf & 0xfffffffffffffff0);
		local_80 = (ulong)*(uint)(*(long)(lVar16 + 0xa8) + 0xfc);
		__dest = (ulong)(local_88 - (local_78 + 0xf & 0xfffffffffffffff0));
		if ((uVar1 & 1) == 0) {
			__dest[-1] = 0x3dc66ed;
			klass = il2cpp_codegen_class_init_checked(klass);
			lVar16 = *(long)(*(long)((long)local_40 + 0x20) + 0xc0);
			pIVar9 = *(Il2CppClass*)(lVar16 + 0x60);
		}
		else {
			pIVar9 = klass;
		}
		uVar4 = *(ulong)(lVar16 + 0xf0);
		if (-1 < (int)(pIVar9._1).byval_arg.bits) {
			pUVar19 = (__Il2CppFullySharedGenericType)&local_68;
		}
		__dest[-1] = 0x3dc672d;
		il2cpp_runtime_helper_030d6e00(klass, uVar4, (byte)((long)&local_88 + lVar15), pUVar19, 0, &local_70);
		pSVar5 = this._buckets;
		if (pSVar5 == null) {
	label_03dc6c09: ;
			__dest[-1] = 0x3dc6c0e;
			throw new NullReferenceException();
		}
		local_50 = (uint)local_70;
		uVar17 = (uint)local_70 % this._capacity;
		if ((uint)pSVar5.Length <= uVar17) {
	label_03dc6c04: ;
			__dest[-1] = 0x3dc6c09;
			throw new IndexOutOfRangeException();
		}
		uVar17 = pSVar5[(int)uVar17];
		uVar18 = 0;
		if (uVar17 != 0) {
			pvVar11 = local_40;
			local_60 = this;
			do {
				pEVar6 = this._nodes;
				if (pEVar6 == null) goto label_03dc6c09;
				local_4c = uVar18;
				if ((uint)pEVar6.Length <= uVar17) goto label_03dc6c04;
				pvVar20 = (IntPtr)(long)(int)uVar17;
				uVar18 = (((pEVar6.obj).klass)._2).element_size;
				lVar16 = *(long)(*(long)(*(long)(*(long)((long)pvVar11 + 0x20) + 0xc0) + 0xa0) + 0x80);
				__dest[-1] = 0x3dc67c7;
				puVar10 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + (ulong)uVar18 * (long)pvVar20, (IntPtr)(lVar16 + 0x40));
				uVar8 = local_78;
				uVar18 = uVar17;
				if (*puVar10 == local_50) {
					pEVar6 = this._nodes;
					local_54 = uVar17;
					if (pEVar6 == null) goto label_03dc6c09;
					lVar16 = *(long)((long)pvVar11 + 0x20);
					pUVar19 = (__Il2CppFullySharedGenericType)&local_68;
					if (*(int)(*(long)(*(long)(lVar16 + 0xc0) + 0x60) + 0x28) < 0) {
						pUVar19 = local_68;
					}
					local_48 = pvVar20;
					__dest[-1] = 0x3dc6814;
					memcpy(__dest, pUVar19, uVar8);
					lVar16 = *(long)(lVar16 + 0xc0);
					pIVar9 = *(Il2CppClass*)(lVar16 + 0x60);
					if (((pIVar9._2).bitflags1 & 1) == 0) {
						__dest[-1] = 0x3dc6831;
						pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
						lVar16 = *(long)(*(long)((long)pvVar11 + 0x20) + 0xc0);
					}
					if ((uint)pEVar6.Length <= local_54) goto label_03dc6c04;
					uVar4 = *(ulong)(lVar16 + 0xe0);
					lVar15 = (ulong)(((pEVar6.obj).klass)._2).element_size * (long)local_48;
					lVar16 = *(long)(*(long)(lVar16 + 0xa0) + 0x80);
					__dest[-1] = 0x3dc6881;
					pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + lVar15, (IntPtr)(lVar16 + 0x60));
					lVar16 = local_88;
					local_70 = __dest;
					if (-1 < *(int)(*(long)(*(long)(*(long)((long)local_40 + 0x20) + 0xc0) + 0x60) + 0x28)) {
						local_70 = (ulong)*__dest;
					}
					__dest[-1] = 0x3dc68c1;
					il2cpp_runtime_helper_030d6e00(pIVar9, uVar4, lVar16, pvVar11, &local_70, &local_31);
					pvVar11 = local_40;
					uVar17 = local_54;
					pEVar7 = local_60;
					this = local_60;
					pvVar20 = local_48;
					uVar18 = local_54;
					if (local_31 != false) {
						if (local_4c == 0) {
							pEVar6 = local_60._nodes;
							if (pEVar6 == null) goto label_03dc6c09;
							if ((uint)pEVar6.Length <= local_54) goto label_03dc6c04;
							pSVar5 = local_60._buckets;
							uVar18 = local_60._capacity;
							lVar15 = (ulong)(((pEVar6.obj).klass)._2).element_size * (long)local_48;
							lVar16 = *(long)(*(long)(*(long)(*(long)((long)local_40 + 0x20) + 0xc0) + 0xa0) + 0x80);
							__dest[-1] = 0x3dc6a72;
							piVar14 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + lVar15, (IntPtr)(lVar16 + 0x20));
							if (pSVar5 == null) goto label_03dc6c09;
							uVar18 = local_50 % uVar18;
							if ((uint)pSVar5.Length <= uVar18) goto label_03dc6c04;
							pSVar5[(int)uVar18] = *piVar14;
							pEVar6 = pEVar7._nodes;
							pvVar11 = local_40;
						}
						else {
							pEVar6 = local_60._nodes;
							if (pEVar6 == null) goto label_03dc6c09;
							if ((uint)pEVar6.Length <= local_54) goto label_03dc6c04;
							lVar15 = (ulong)(((pEVar6.obj).klass)._2).element_size * (long)local_48;
							lVar16 = *(long)(*(long)(*(long)(*(long)((long)local_40 + 0x20) + 0xc0) + 0xa0) + 0x80);
							__dest[-1] = 0x3dc6993;
							puVar12 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + lVar15, (IntPtr)(lVar16 + 0x20));
							if ((uint)pEVar6.Length <= local_4c) goto label_03dc6c04;
							lVar15 = (long)(int)local_4c;
							uVar2 = *puVar12;
							uVar18 = (((pEVar6.obj).klass)._2).element_size;
							lVar16 = *(long)(*(long)(*(long)(*(long)((long)pvVar11 + 0x20) + 0xc0) + 0xa0) + 0x80);
							pvVar11 = (IntPtr)(lVar16 + 0x20);
							__dest[-1] = 0x3dc69e8;
							il2cpp_runtime_helper_030d6090(pvVar11, 4);
							__dest[-1] = 0x3dc69f3;
							puVar12 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + (ulong)uVar18 * lVar15, pvVar11);
							*puVar12 = uVar2;
							uVar4 = *(ulong)(lVar16 + 0x28);
							__dest[-1] = 0x3dc6a04;
							il2cpp_runtime_helper_030d5fc0(uVar4, puVar12, 0);
							pEVar6 = local_60._nodes;
							pEVar7 = local_60;
							pvVar11 = local_40;
						}
						local_40 = pvVar11;
						if (pEVar6 == null) goto label_03dc6c09;
						if ((uint)pEVar6.Length <= uVar17) goto label_03dc6c04;
						lVar16 = (ulong)(((pEVar6.obj).klass)._2).element_size * (long)local_48;
						pvVar20 = *(IntPtr)(*(long)(*(long)(*(long)((long)pvVar11 + 0x20) + 0xc0) + 0xa0) + 0x80);
						__dest[-1] = 0x3dc6af5;
						il2cpp_runtime_helper_030d6090(pvVar20, 1);
						__dest[-1] = 0x3dc6b00;
						puVar13 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + lVar16, pvVar20);
						*puVar13 = 0;
						uVar4 = *(ulong)((long)pvVar20 + 8);
						__dest[-1] = 0x3dc6b11;
						il2cpp_runtime_helper_030d5fc0(uVar4, puVar13, 0);
						pEVar6 = pEVar7._nodes;
						if (pEVar6 == null) goto label_03dc6c09;
						if ((uint)pEVar6.Length <= uVar17) goto label_03dc6c04;
						iVar3 = local_60._freeHead;
						lVar15 = (ulong)(((pEVar6.obj).klass)._2).element_size * (long)local_48;
						lVar16 = *(long)(*(long)(*(long)(*(long)((long)pvVar11 + 0x20) + 0xc0) + 0xa0) + 0x80);
						pvVar11 = (IntPtr)(lVar16 + 0x20);
						__dest[-1] = 0x3dc6b72;
						il2cpp_runtime_helper_030d6090(pvVar11, 4);
						__dest[-1] = 0x3dc6b7d;
						piVar14 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + lVar15, pvVar11);
						pEVar7 = local_60;
						*piVar14 = iVar3;
						uVar4 = *(ulong)(lVar16 + 0x28);
						__dest[-1] = 0x3dc6b93;
						il2cpp_runtime_helper_030d5fc0(uVar4, piVar14, 0);
						pEVar6 = pEVar7._nodes;
						if (pEVar6 == null) goto label_03dc6c09;
						if ((uint)pEVar6.Length <= uVar17) goto label_03dc6c04;
						lVar15 = (ulong)(((pEVar6.obj).klass)._2).element_size * (long)local_48;
						lVar16 = *(long)(*(long)(*(long)(*(long)((long)local_40 + 0x20) + 0xc0) + 0xa0) + 0x80);
						__dest[-1] = 0x3dc6bde;
						pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + lVar15, (IntPtr)(lVar16 + 0x80));
						uVar8 = local_80;
						__dest[-1] = 0x3dc6bec;
						memset(pvVar11, 0, uVar8);
						pEVar7._freeHead = uVar17;
						piVar14 = &pEVar7._freeCount;
						*piVar14 = *piVar14 + 1;
						uVar18 = 1;
						goto label_03dc6bf5;
					}
				}
				pEVar6 = this._nodes;
				if (pEVar6 == null) goto label_03dc6c09;
				if ((uint)pEVar6.Length <= uVar18) goto label_03dc6c04;
				uVar17 = (((pEVar6.obj).klass)._2).element_size;
				lVar16 = *(long)(*(long)(*(long)(*(long)((long)pvVar11 + 0x20) + 0xc0) + 0xa0) + 0x80);
				__dest[-1] = 0x3dc6926;
				puVar10 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar6[0].Used + (ulong)uVar17 * (long)pvVar20, (IntPtr)(lVar16 + 0x20));
				uVar17 = *puVar10;
			} while (uVar17 != 0);
			uVar18 = 0;
		}
	label_03dc6bf5: ;
		return SUB41(uVar18, 0);
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Remove: 8 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Remove(System_Collections_Generic_KeyValuePair_K__V__o item)
	{
		Il2CppClass pIVar1;
		Il2CppRGCTXData pIVar2;
		MethodInfo pMVar3;
		Il2CppMethodPointer pIVar4;
		InvokerMethod pIVar5;
		object pIVar6;
		object pIVar7;
		ulong __n;
		IntPtr __dest;
		ulong puVar8;
		bool bVar9;
		object[] local_48 = new object[2];
		sbyte local_31;

		pIVar7 = item.value;
		pIVar1 = pIVar7[2].klass;
		pIVar2 = pIVar1.rgctx_data;
		__n = (ulong)((pIVar2[0xe].klass)._2).stack_slot_size;
		puVar8 = (ulong)((long)local_48 - ((ulong)((pIVar2[0xc].klass)._2).stack_slot_size + 0xf & 0xfffffffffffffff0));
		__dest = (IntPtr)((long)puVar8 - (__n + 0xf & 0xfffffffffffffff0));
		local_48[0] = item.key;
		*(ulong)((long)__dest + -8) = 0x3dc6c74;
		memcpy(__dest, item.key, __n);
		pMVar3 = pIVar1.rgctx_data[0x1f].method;
		pIVar4 = pMVar3.methodPointer;
		pIVar5 = pMVar3.invoker_method;
		local_48[1] = __dest;
		*(ulong)((long)__dest + -8) = 0x3dc6c97;
		(*pIVar5)(pIVar4,pMVar3,this,local_48 + 1,&local_31);
		pIVar6 = local_48[0];
		if (local_31 == false) {
		}
		else {
			pMVar3 = (pIVar7[2].klass).rgctx_data[0xf].method;
			pIVar4 = pMVar3.methodPointer;
			pIVar5 = pMVar3.invoker_method;
			local_48[1] = (object)puVar8;
			*(ulong)((long)__dest + -8) = 0x3dc6cc1;
			(*pIVar5)(pIVar4,pMVar3,pIVar6,local_48 + 1,puVar8);
			pIVar2 = (pIVar7[2].klass).rgctx_data;
			pMVar3 = pIVar2[0x20].method;
			pIVar4 = pMVar3.methodPointer;
			if (-1 < (int)pIVar2[0xc].type[2].bits) {
				puVar8 = (ulong)*puVar8;
			}
			pIVar5 = pMVar3.invoker_method;
			local_48[1] = (object)puVar8;
			*(ulong)((long)__dest + -8) = 0x3dc6cf6;
			(*pIVar5)(pIVar4,pMVar3,this,local_48 + 1,&local_31);
			bVar9 = local_31 != false;
		}
		return bVar9;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<K,V>>.GetEnumerator: 3 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_KeyValuePair_K__V___o Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_K_V_GetEnumerator()
	{
		object pIVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_28;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_18;

		local_28._index = 0;
		local_28._4_4_ = 0;
		local_28._dict = null;
		local_28 = new NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>(this);
		local_18._index = local_28._index;
		local_18._4_4_ = local_28._4_4_;
		local_18._dict = local_28._dict;
		pIVar1 = (object)local_18;
		return (System_Collections_Generic_IEnumerator_KeyValuePair_K__V___o)pIVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$GetEnumerator: 5 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o local_18;

		local_18._0_8_ = 0;
		local_18._dict = null;
		local_18 = new NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>(this);
		EVar1._index = local_18._index;
		EVar1._4_4_ = 0;
		EVar1._dict = local_18._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.IEnumerable.GetEnumerator: 2 lines keep C-only constructs
	private IEnumerator Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_IEnumerable_GetEnumerator()
	{
		object pIVar1;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_28;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_18;

		local_28._index = 0;
		local_28._4_4_ = 0;
		local_28._dict = null;
		local_28 = new NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>(this);
		local_18._index = local_28._index;
		local_18._4_4_ = local_28._4_4_;
		local_18._dict = local_28._dict;
		pIVar1 = (object)local_18;
		return (IEnumerator)pIVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$FindNode: 32 lines keep C-only constructs
	private int Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__FindNode(__Il2CppFullySharedGenericType key)
	{
		uint uVar1;
		ulong uVar2;
		Int32[] pSVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		ulong __dest;
		Il2CppClass pIVar5;
		Il2CppClass klass;
		uint puVar6;
		long lVar7;
		IntPtr pvVar8;
		ushort uVar9;
		uint uVar10;
		uint uVar11;
		byte puVar12;
		__Il2CppFullySharedGenericType pUVar13;
		ulong puVar14;
		ulong uVar15;
		long lVar16;
		ulong uStack_80;
		ulong local_78;
		long local_70;
		NonAllocDictionary<K, V> local_68;
		ulong local_60;
		uint local_54;
		ulong local_50;
		__Il2CppFullySharedGenericType local_48;
		IntPtr local_40;
		sbyte local_31;

		pvVar8 = key.monitor;
		pUVar13 = key.klass;
		lVar7 = *(long)(*(long)((long)pvVar8 + 0x20) + 0xc0);
		pIVar5 = *(Il2CppClass*)(lVar7 + 0x60);
		uVar9._0_1_ = (pIVar5._2).bitflags1;
		uVar9._1_1_ = (pIVar5._2).bitflags2;
		local_48 = pUVar13;
		if ((uVar9 & 1) == 0) {
			uStack_80 = 0x3dc6e4e;
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			lVar7 = *(long)(*(long)((long)pvVar8 + 0x20) + 0xc0);
			klass = *(Il2CppClass*)(lVar7 + 0x60);
			uVar9._0_1_ = (klass._2).bitflags1;
			uVar9._1_1_ = (klass._2).bitflags2;
		}
		else {
			klass = pIVar5;
		}
		lVar16 = -((ulong)((pIVar5._2).stack_slot_size + 0x10) + 0xf & 0xfffffffffffffff0);
		uVar10 = (klass._2).stack_slot_size;
		uVar15 = (ulong)uVar10;
		if ((uVar9 & 1) == 0) {
			*(ulong)((long)&uStack_80 + lVar16) = 0x3dc6e95;
			pIVar5 = il2cpp_codegen_class_init_checked(klass);
			uVar10 = (pIVar5._2).stack_slot_size;
			lVar7 = *(long)(*(long)((long)pvVar8 + 0x20) + 0xc0);
			klass = *(Il2CppClass*)(lVar7 + 0x60);
			uVar9._0_1_ = (klass._2).bitflags1;
			uVar9._1_1_ = (klass._2).bitflags2;
			puVar12 = (byte)((long)&local_78 + lVar16);
		}
		else {
			puVar12 = (byte)((long)&local_78 + lVar16);
		}
		local_70 = (long)puVar12 - ((ulong)(uVar10 + 0x10) + 0xf & 0xfffffffffffffff0);
		puVar14 = (ulong)(local_70 - (uVar15 + 0xf & 0xfffffffffffffff0));
		local_60 = puVar14;
		if ((uVar9 & 1) == 0) {
			puVar14[-1] = 0x3dc6eee;
			klass = il2cpp_codegen_class_init_checked(klass);
			lVar7 = *(long)(*(long)((long)pvVar8 + 0x20) + 0xc0);
			pIVar5 = *(Il2CppClass*)(lVar7 + 0x60);
		}
		else {
			pIVar5 = klass;
		}
		uVar2 = *(ulong)(lVar7 + 0xf0);
		if (-1 < (int)(pIVar5._1).byval_arg.bits) {
			pUVar13 = (__Il2CppFullySharedGenericType)&local_48;
		}
		puVar14[-1] = 0x3dc6f2b;
		il2cpp_runtime_helper_030d6e00(klass, uVar2, (byte)((long)&local_78 + lVar16), pUVar13, 0, &local_50);
		pSVar3 = this._buckets;
		if (pSVar3 == null) {
	label_03dc712a: ;
			puVar14[-1] = 0x3dc712f;
			throw new NullReferenceException();
		}
		uVar10 = (uint)local_50 % this._capacity;
		local_78 = uVar15;
		if ((uint)pSVar3.Length <= uVar10) {
	label_03dc712f: ;
			puVar14[-1] = 0x3dc7134;
			throw new IndexOutOfRangeException();
		}
		uVar10 = pSVar3[(int)uVar10];
		if (uVar10 != 0) {
			local_54 = (uint)local_50;
			uVar11 = (uint)local_50;
			local_68 = this;
			local_40 = pvVar8;
			do {
				pEVar4 = this._nodes;
				if (pEVar4 == null) goto label_03dc712a;
				if ((uint)pEVar4.Length <= uVar10) goto label_03dc712f;
				lVar16 = (long)(int)uVar10;
				uVar1 = (((pEVar4.obj).klass)._2).element_size;
				lVar7 = *(long)(*(long)(*(long)(*(long)((long)pvVar8 + 0x20) + 0xc0) + 0xa0) + 0x80);
				puVar14[-1] = 0x3dc6fc2;
				puVar6 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar1 * lVar16, (IntPtr)(lVar7 + 0x40));
				__dest = local_60;
				uVar15 = local_78;
				if (*puVar6 == uVar11) {
					pEVar4 = this._nodes;
					if (pEVar4 == null) goto label_03dc712a;
					lVar7 = *(long)((long)pvVar8 + 0x20);
					pUVar13 = (__Il2CppFullySharedGenericType)&local_48;
					if (*(int)(*(long)(*(long)(lVar7 + 0xc0) + 0x60) + 0x28) < 0) {
						pUVar13 = local_48;
					}
					puVar14[-1] = 0x3dc7002;
					memcpy(__dest, pUVar13, uVar15);
					lVar7 = *(long)(lVar7 + 0xc0);
					pIVar5 = *(Il2CppClass*)(lVar7 + 0x60);
					if (((pIVar5._2).bitflags1 & 1) == 0) {
						puVar14[-1] = 0x3dc7020;
						pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
						lVar7 = *(long)(*(long)((long)local_40 + 0x20) + 0xc0);
					}
					if ((uint)pEVar4.Length <= uVar10) goto label_03dc712f;
					uVar2 = *(ulong)(lVar7 + 0xe0);
					uVar11 = (((pEVar4.obj).klass)._2).element_size;
					lVar7 = *(long)(*(long)(lVar7 + 0xa0) + 0x80);
					puVar14[-1] = 0x3dc706f;
					pvVar8 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar11 * lVar16, (IntPtr)(lVar7 + 0x60));
					lVar7 = local_70;
					local_50 = local_60;
					if (-1 < *(int)(*(long)(*(long)(*(long)((long)local_40 + 0x20) + 0xc0) + 0x60) + 0x28)) {
						local_50 = (ulong)*local_60;
					}
					puVar14[-1] = 0x3dc70b0;
					il2cpp_runtime_helper_030d6e00(pIVar5, uVar2, lVar7, pvVar8, &local_50, &local_31);
					pvVar8 = local_40;
					this = local_68;
					uVar11 = local_54;
					if (local_31 != false) {
						return uVar10;
					}
				}
				pEVar4 = this._nodes;
				if (pEVar4 == null) goto label_03dc712a;
				if ((uint)pEVar4.Length <= uVar10) goto label_03dc712f;
				uVar10 = (((pEVar4.obj).klass)._2).element_size;
				lVar7 = *(long)(*(long)(*(long)(*(long)((long)pvVar8 + 0x20) + 0xc0) + 0xa0) + 0x80);
				puVar14[-1] = 0x3dc7108;
				puVar6 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar10 * lVar16, (IntPtr)(lVar7 + 0x20));
				uVar10 = *puVar6;
			} while (uVar10 != 0);
		}
		return 0;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Insert: 30 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Insert(__Il2CppFullySharedGenericType key, __Il2CppFullySharedGenericType val)
	{
		uint uVar1;
		uint uVar2;
		int iVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		code *pcVar5;
		ulong uVar6;
		IntPtr pvVar7;
		Int32[] pSVar8;
		ulong uVar9;
		NonAllocDictionary<K, V> pEVar10;
		Il2CppClass pIVar11;
		int piVar12;
		Il2CppClass pIVar13;
		byte puVar14;
		uint puVar15;
		__Il2CppFullySharedGenericType pUVar16;
		long lVar17;
		long lVar18;
		ulong***** ppppppuVar19;
		__Il2CppFullySharedGenericType pUVar20;
		byte puVar21;
		uint uVar22;
		byte[] auStack_a8 = new byte[8];
		ulong***** local_a0;
		ulong local_98;
		byte local_90;
		ulong local_88;
		byte local_80;
		ulong***** local_78;
		ulong local_70;
		NonAllocDictionary<K, V> local_68;
		uint local_5c;
		__Il2CppFullySharedGenericType local_58;
		__Il2CppFullySharedGenericType local_50;
		sbyte local_48;
		sbyte local_40;
		uint local_34;

		pUVar16 = val.klass;
		ppppppuVar19 = key.monitor;
		pUVar20 = key.klass;
		lVar17 = *(long)((long)(pUVar16._1).byval_arg.data + 0xc0);
		pIVar11 = *(Il2CppClass*)(lVar17 + 0x60);
		local_a0 = ppppppuVar19;
		local_58 = pUVar20;
		local_50 = pUVar16;
		if (((pIVar11._2).bitflags1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			lVar17 = *(long)((long)(pUVar16._1).byval_arg.data + 0xc0);
			pIVar13 = *(Il2CppClass*)(lVar17 + 0x60);
		}
		else {
			pIVar13 = pIVar11;
		}
		uVar1 = (pIVar11._2).stack_slot_size;
		local_98 = (ulong)(pIVar13._2).stack_slot_size;
		local_88 = (ulong)*(uint)(*(long)(lVar17 + 0xa8) + 0xfc);
		local_90 = auStack_a8 + -((ulong)(uVar1 + 0x10) + 0xf & 0xfffffffffffffff0) + -(local_98 + 0xf & 0xfffffffffffffff0);
		puVar21 = local_90 + -(local_88 + 0xf & 0xfffffffffffffff0);
		local_80 = puVar21;
		if (this._freeCount < 1) {
			local_40 = (sbyte)(long)this._usedCount;
			if (local_40 == (sbyte)(ulong)this._capacity) {
				pcVar5 = (code)**(ulong*)(lVar17 + 0x120);
				*(ulong)(puVar21 + -8) = 0x3dc7285;
				(*pcVar5)(this);
				local_40 = (sbyte)(ulong)(uint)this._usedCount;
			}
			this._usedCount = (int)local_40 + 1;
		}
		else {
			pEVar4 = this._nodes;
			if (pEVar4 == null) goto label_03dc75ee;
			uVar22 = this._freeHead;
			if ((uint)pEVar4.Length <= uVar22) goto label_03dc75f3;
			uVar2 = (((pEVar4.obj).klass)._2).element_size;
			lVar17 = *(long)(*(long)(lVar17 + 0xa0) + 0x80);
			local_40 = (sbyte)(ulong)uVar22;
			*(ulong)(puVar21 + -8) = 0x3dc725c;
			piVar12 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar22, (IntPtr)(lVar17 + 0x20));
			this._freeHead = *piVar12;
			piVar12 = &this._freeCount;
			*piVar12 = *piVar12 + -1;
		}
		pUVar16 = local_50;
		lVar17 = *(long)((long)(local_50._1).byval_arg.data + 0xc0);
		pIVar11 = *(Il2CppClass*)(lVar17 + 0x60);
		if (((pIVar11._2).bitflags1 & 1) == 0) {
			*(ulong)(puVar21 + -8) = 0x3dc72bd;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar11);
			lVar17 = *(long)((long)(pUVar16._1).byval_arg.data + 0xc0);
			pIVar11 = *(Il2CppClass*)(lVar17 + 0x60);
		}
		else {
			pIVar13 = pIVar11;
		}
		uVar6 = *(ulong)(lVar17 + 0xf0);
		if (-1 < (int)(pIVar11._1).byval_arg.bits) {
			pUVar20 = (__Il2CppFullySharedGenericType)&local_58;
		}
		*(ulong)(puVar21 + -8) = 0x3dc72f9;
		il2cpp_runtime_helper_030d6e00(pIVar13, uVar6, auStack_a8 + -((ulong)(uVar1 + 0x10) + 0xf & 0xfffffffffffffff0), pUVar20, 0, &local_5c);
		local_34 = local_5c % this._capacity;
		pEVar4 = this._nodes;
		if (pEVar4 == null) {
	label_03dc75ee: ;
			*(ulong)(puVar21 + -8) = 0x3dc75f3;
			throw new NullReferenceException();
		}
		uVar22 = (uint)local_40;
		local_78 = ppppppuVar19;
		if (uVar22 < (uint)pEVar4.Length) {
			local_48 = (sbyte)(long)(int)uVar22;
			lVar17 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_48;
			pvVar7 = *(IntPtr)(*(long)(*(long)((long)(local_50._1).byval_arg.data + 0xc0) + 0xa0) + 0x80);
			*(ulong)(puVar21 + -8) = 0x3dc7370;
			il2cpp_runtime_helper_030d6090(pvVar7, 1);
			*(ulong)(puVar21 + -8) = 0x3dc737b;
			puVar14 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + lVar17, pvVar7);
			*puVar14 = 1;
			uVar6 = *(ulong)((long)pvVar7 + 8);
			*(ulong)(puVar21 + -8) = 0x3dc738c;
			il2cpp_runtime_helper_030d5fc0(uVar6, puVar14, 0);
			pEVar4 = this._nodes;
			if (pEVar4 == null) goto label_03dc75ee;
			if (uVar22 < (uint)pEVar4.Length) {
				lVar18 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_48;
				lVar17 = *(long)(*(long)(*(long)((long)(local_50._1).byval_arg.data + 0xc0) + 0xa0) + 0x80);
				pvVar7 = (IntPtr)(lVar17 + 0x40);
				*(ulong)(puVar21 + -8) = 0x3dc73e8;
				il2cpp_runtime_helper_030d6090(pvVar7, 4);
				*(ulong)(puVar21 + -8) = 0x3dc73f3;
				puVar15 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + lVar18, pvVar7);
				*puVar15 = local_5c;
				uVar6 = *(ulong)(lVar17 + 0x48);
				*(ulong)(puVar21 + -8) = 0x3dc7404;
				il2cpp_runtime_helper_030d5fc0(uVar6, puVar15, 0);
				pUVar20 = local_50;
				pEVar4 = this._nodes;
				if ((pEVar4 == null) ||(pSVar8 = this._buckets, pSVar8 == null)) goto label_03dc75ee;
				if ((local_34 < (uint)pSVar8.Length) &&(local_68 = this, (uint)local_40 < (uint)pEVar4.Length)) {
					local_70 = (ulong)local_34;
					iVar3 = pSVar8[local_70];
					lVar18 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_48;
					lVar17 = *(long)(*(long)(*(long)((long)(local_50._1).byval_arg.data + 0xc0) + 0xa0) + 0x80);
					pvVar7 = (IntPtr)(lVar17 + 0x20);
					*(ulong)(puVar21 + -8) = 0x3dc748d;
					il2cpp_runtime_helper_030d6090(pvVar7, 4);
					*(ulong)(puVar21 + -8) = 0x3dc7498;
					piVar12 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + lVar18, pvVar7);
					*piVar12 = iVar3;
					uVar6 = *(ulong)(lVar17 + 0x28);
					*(ulong)(puVar21 + -8) = 0x3dc74a9;
					il2cpp_runtime_helper_030d5fc0(uVar6, piVar12, 0);
					puVar14 = local_90;
					uVar9 = local_98;
					pEVar4 = local_68._nodes;
					if (pEVar4 == null) goto label_03dc75ee;
					pvVar7 = (pUVar20._1).byval_arg.data;
					pUVar16 = (__Il2CppFullySharedGenericType)&local_58;
					if (*(int)(*(long)(*(long)((long)pvVar7 + 0xc0) + 0x60) + 0x28) < 0) {
						pUVar16 = local_58;
					}
					*(ulong)(puVar21 + -8) = 0x3dc74f0;
					memcpy(puVar14, pUVar16, uVar9);
					if ((uint)local_40 < (uint)pEVar4.Length) {
						lVar18 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_48;
						lVar17 = *(long)(*(long)(*(long)((long)pvVar7 + 0xc0) + 0xa0) + 0x80);
						*(ulong)(puVar21 + -8) = 0x3dc7537;
						il2cpp_codegen_write_instance_field_data(&pEVar4[0].Used + lVar18, (IntPtr)(lVar17 + 0x60), puVar14, (int32_t)uVar9);
						pEVar10 = local_68;
						puVar14 = local_80;
						uVar9 = local_88;
						pEVar4 = local_68._nodes;
						if (pEVar4 == null) goto label_03dc75ee;
						pvVar7 = (pUVar20._1).byval_arg.data;
						ppppppuVar19 = &local_a0;
						if (*(int)(*(long)(*(long)((long)pvVar7 + 0xc0) + 0xa8) + 0x28) < 0) {
							ppppppuVar19 = local_78;
						}
						*(ulong)(puVar21 + -8) = 0x3dc757e;
						memcpy(puVar14, ppppppuVar19, uVar9);
						if ((uint)local_40 < (uint)pEVar4.Length) {
							lVar18 = (ulong)(((pEVar4.obj).klass)._2).element_size * (long)local_48;
							lVar17 = *(long)(*(long)(*(long)((long)pvVar7 + 0xc0) + 0xa0) + 0x80);
							*(ulong)(puVar21 + -8) = 0x3dc75c1;
							il2cpp_codegen_write_instance_field_data(&pEVar4[0].Used + lVar18, (IntPtr)(lVar17 + 0x80), puVar14, (int32_t)uVar9);
							pSVar8 = pEVar10._buckets;
							if (pSVar8 == null) goto label_03dc75ee;
							if (local_34 < (uint)pSVar8.Length) {
								pSVar8[local_70] = (int32_t)local_40;
								return;
							}
						}
					}
				}
			}
		}
	label_03dc75f3: ;
		*(ulong)(puVar21 + -8) = 0x3dc75f8;
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Expand: 22 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Expand()
	{
		IntPtr field;
		byte bVar1;
		int iVar2;
		int iVar3;
		uint uVar4;
		IntPtr pvVar5;
		ulong uVar6;
		uint length;
		Il2CppClass pIVar7;
		Int32[] pSVar8;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array destinationArray;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar9;
		byte pbVar10;
		uint puVar11;
		int piVar12;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array* targetAddress;
		ulong uVar13;

		pSVar8 = this._buckets;
		if (pSVar8 != null) {
			iVar2 = this._usedCount;
			pIVar7 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			(*method.klass.rgctx_data._32_ExitGames_Client_Photon_NonAllocDictionary_K__V__Remove.methodPointer)((ulong)(iVar2 == (int)pSVar8.Length));
			length = (*method.klass.rgctx_data._9_ExitGames_Client_Photon_NonAllocDictionary_K__V__GetNextPrime. methodPointer)((ulong)this._capacity);
			(*method.klass.rgctx_data._32_ExitGames_Client_Photon_NonAllocDictionary_K__V__Remove.methodPointer)((ulong)(this._capacity < length));
			pSVar8 = (Int32[])new int[length];
			pIVar7 = method.klass.rgctx_data._10_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V___;
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			destinationArray =(ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array)new pIVar7[length];
			pEVar9 = this._nodes;
			if (pEVar9 != null) {
				targetAddress = &this._nodes;
				Array.Copy((Array)pEVar9, 0, (Array)destinationArray, 0, (int32_t)pEVar9.Length);
				pEVar9 = *targetAddress;
				if (pEVar9 != null) {
					if (destinationArray == null) {
						if ((int)pEVar9.Length < 2) {
	label_03dc790e: ;
							this._nodes = destinationArray;
							this._buckets = pSVar8;
							this._capacity = length;
							return;
						}
					}
					else {
						uVar13 = 1;
						do {
							if ((long)(int)pEVar9.Length <= (long)uVar13) goto label_03dc790e;
							if ((uint)destinationArray.Length <= uVar13) {
	label_03dc794d: ;
								throw new IndexOutOfRangeException();
							}
							pbVar10 = il2cpp_codegen_get_instance_field_data_pointer(&destinationArray[0].Used +(((destinationArray.obj).klass)._2).element_size * uVar13, (method.klass.rgctx_data. _20_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V_._1));
							bVar1 = *pbVar10;
							pIVar7 = method.klass.rgctx_data._8_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
							if (((pIVar7._2).bitflags1 & 1) == 0) {
								pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
							}
							(*method.klass.rgctx_data._32_ExitGames_Client_Photon_NonAllocDictionary_K__V__Remove. methodPointer)((ulong)bVar1);
							if ((uint)destinationArray.Length <= uVar13) goto label_03dc794d;
							puVar11 = il2cpp_codegen_get_instance_field_data_pointer(&destinationArray[0].Used +(((destinationArray.obj).klass)._2).element_size * uVar13, (IntPtr)((long)(method.klass.rgctx_data. _20_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V_._1 ) + 0x40));
							uVar6 = (ulong)*puVar11 % (ulong)length;
							if (pSVar8 == null) break;
							if (((uint)pSVar8.Length <= (uint)uVar6) || ((uint)destinationArray.Length <= uVar13)) goto label_03dc794d;
							iVar3 = pSVar8[uVar6];
							uVar4 = (((destinationArray.obj).klass)._2).element_size;
							pvVar5 = (method.klass.rgctx_data._20_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V_._1 );
							field = (IntPtr)((long)pvVar5 + 0x20);
							il2cpp_runtime_helper_030d6090(field, 4);
							piVar12 = il2cpp_codegen_get_instance_field_data_pointer(&destinationArray[0].Used + uVar4 * uVar13, field);
							*piVar12 = iVar3;
							il2cpp_runtime_helper_030d5fc0(*(ulong)((long)pvVar5 + 0x28), piVar12, 0);
							if ((uint)pSVar8.Length <= (uint)uVar6) goto label_03dc794d;
							pSVar8[uVar6] = (int32_t)uVar13;
							uVar13 = uVar13 + 1;
							pEVar9 = *targetAddress;
						} while (pEVar9 != null);
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Clear: clean
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Clear()
	{
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array array;
		Int32[] array_00;

		if (this._usedCount < 2) {
			return;
		}
		array = this._nodes;
		if (array != null) {
			Array.Clear((Array)array, 0, (int32_t)array.Length);
			array_00 = this._buckets;
			if (array_00 != null) {
				Array.Clear((Array)array_00, 0, (int32_t)array_00.Length);
				this._freeHead = 0;
				this._freeCount = 0;
				this._usedCount = 1;
				return;
			}
		}
		throw new NullReferenceException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<K,V>>.CopyTo: 42 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_K_V_CopyTo(System_Collections_Generic_KeyValuePair_K__V__array array, int index)
	{
		uint uVar1;
		uint uVar2;
		Il2CppMethodPointer pIVar3;
		NonAllocDictionary<K, V> pEVar4;
		System_Collections_Generic_KeyValuePair_K__V__Fields pSVar5;
		object pIVar6;
		MethodInfo_513BE70 pMVar7;
		ulong uVar8;
		KeyValuePair<TKey, TValue> pSVar9;
		ulong puVar10;
		int iVar11;
		KeyValuePair<TKey, TValue> pSVar12;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar13;
		sbyte pcVar14;
		IntPtr pvVar15;
		ExitGames_Client_Photon_NonAllocDictionary_K__V__RGCTXs pEVar16;
		Il2CppClass pIVar17;
		ArgumentOutOfRangeException __this_00;
		String pSVar18;
		ulong uVar19;
		long lVar20;
		ExitGames_Client_Photon_NonAllocDictionary_K__V__RGCTXs pEVar21;
		MethodInfo_513BE70 method_00;
		__Il2CppFullySharedGenericType __dest;
		__Il2CppFullySharedGenericType key;
		__Il2CppFullySharedGenericType value;
		KeyValuePair<TKey, TValue> SStack_98;
		__Il2CppFullySharedGenericType local_88;
		IntPtr local_80;
		MethodInfo_513BE70 local_78;
		MethodInfo_3CC79B0 local_70;
		System_Collections_Generic_KeyValuePair_K__V__o local_68;
		ulong local_60;
		ulong local_58;
		KeyValuePair<TKey, TValue> local_50;
		ulong local_48;
		ulong local_40;
		uint local_34;

		pEVar21 = method.klass.rgctx_data;
		local_60 = (ulong)(pEVar21._12_K._2).stack_slot_size;
		local_58 = (ulong)(pEVar21._21_V._2).stack_slot_size;
		method_00 = (MethodInfo_513BE70)(ulong)(pEVar21._14_System_Collections_Generic_KeyValuePair_K__V_._2).stack_slot_size;
		uVar19 = local_60 + 0xf & 0xfffffffffffffff0;
		local_48 = (ulong)((long)&SStack_98 - uVar19);
		local_88 = (__Il2CppFullySharedGenericType)((long)local_48 - uVar19);
		uVar19 = local_58 + 0xf & 0xfffffffffffffff0;
		local_40 = (ulong)((long)local_88 - uVar19);
		local_80 = (IntPtr)((long)local_40 - uVar19);
		pSVar12 = (KeyValuePair<TKey, TValue>)((long)local_80 - ((ulong)((long)&method_00.virtualMethodPointer + 7U) & 0xfffffffffffffff0));
		local_78 = method_00;
		local_50 = pSVar12;
		if (array == null) {
			pSVar12[-1].value = (object)0x3dc7d71;
			pIVar17 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentNullException));
			pSVar12[-1].value = (object)0x3dc7d79;
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar17);
			pSVar12[-1].value = (object)0x3dc7d88;
			pSVar18 = il2cpp_codegen_get_runtime_metadata(&"array");
			pSVar12[-1].value = (object)0x3dc7d95;
			__this_00 = new ArgumentNullException(pSVar18);
		}
		else if ((index < 0) || ((int)array.Length < index)) {
			pSVar12[-1].value = (object)0x3dc7d4e;
			pIVar17 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
			pSVar12[-1].value = (object)0x3dc7d56;
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar17);
			pSVar12[-1].value = (object)0x3dc7d63;
			__this_00 = new ArgumentOutOfRangeException();
		}
		else {
			pIVar3 = (pEVar21[1]._1_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V___ctor).methodPointer ;
			pSVar12[-1].value = (object)0x3dc7a86;
			iVar11 = (*pIVar3)(this);
			local_34 = index;
			if (iVar11 <= (int)array.Length - index) {
				pEVar13 = this._nodes;
				if (pEVar13 != null) {
					local_68 = array.m_Items;
					uVar19 = 1;
					SStack_98.value = &array.obj;
					local_70 = method;
					do {
						uVar1 = (uint)pEVar13.Length;
						if ((long)(int)uVar1 <= (long)uVar19) {
							return;
						}
						if (uVar1 <= uVar19) goto label_03dc7d38;
						uVar1 = (((pEVar13.obj).klass)._2).element_size;
						pvVar15 = (method.klass.rgctx_data._20_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V_._1) ;
						pSVar12[-1].value = (object)0x3dc7b2c;
						pcVar14 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar13[0].Used + uVar1 * uVar19, pvVar15);
						if (*pcVar14 != false) {
							pEVar13 = this._nodes;
							if (pEVar13 == null) break;
							if ((uint)pEVar13.Length <= uVar19) goto label_03dc7d38;
							uVar1 = (((pEVar13.obj).klass)._2).element_size;
							pvVar15 = (method.klass.rgctx_data._20_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V_. _1);
							pSVar12[-1].value = (object)0x3dc7b82;
							pvVar15 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar13[0].Used + uVar1 * uVar19, (IntPtr)((long)pvVar15 + 0x60));
							puVar10 = local_48;
							uVar8 = local_60;
							pSVar12[-1].value = (object)0x3dc7b92;
							memcpy(puVar10, pvVar15, uVar8);
							pEVar13 = this._nodes;
							if (pEVar13 == null) break;
							if ((uint)pEVar13.Length <= uVar19) goto label_03dc7d38;
							uVar1 = (((pEVar13.obj).klass)._2).element_size;
							pvVar15 = (method.klass.rgctx_data._20_ExitGames_Client_Photon_NonAllocDictionary_Node_K__V_. _1);
							pSVar12[-1].value = (object)0x3dc7be3;
							pvVar15 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar13[0].Used + uVar1 * uVar19, (IntPtr)((long)pvVar15 + 0x80));
							puVar10 = local_40;
							uVar8 = local_58;
							pSVar12[-1].value = (object)0x3dc7bf3;
							memcpy(puVar10, pvVar15, uVar8);
							pSVar9 = local_50;
							pMVar7 = local_78;
							pSVar12[-1].value = (object)0x3dc7c02;
							memset(pSVar9, 0, (size_t)pMVar7);
							puVar10 = local_48;
							uVar8 = local_60;
							__dest = local_88;
							pEVar4 = method.klass;
							pEVar16 = pEVar4.rgctx_data;
							if ((int)(pEVar16._12_K._1).byval_arg.bits < 0) {
								pSVar12[-1].value = (object)0x3dc7c54;
								memcpy(__dest, puVar10, uVar8);
								pEVar16 = pEVar4.rgctx_data;
								if ((int)(pEVar16._21_V._1).byval_arg.bits < 0) goto label_03dc7c6c;
	label_03dc7c32: ;
								pvVar15 = (IntPtr)*local_40;
							}
							else {
								__dest = (__Il2CppFullySharedGenericType)*local_48;
								if (-1 < (int)(pEVar16._21_V._1).byval_arg.bits) goto label_03dc7c32;
	label_03dc7c6c: ;
								puVar10 = local_40;
								uVar8 = local_58;
								pvVar15 = local_80;
								pSVar12[-1].value = (object)0x3dc7c80;
								memcpy(pvVar15, puVar10, uVar8);
								pEVar16 = pEVar4.rgctx_data;
							}
							pSVar9 = local_50;
							pIVar17 = pEVar16[1]._2_ExitGames_Client_Photon_NonAllocDictionary_K__V_;
							pSVar12[-1].value = (object)0x3dc7ca0;
							key.monitor = pvVar15;
							key.klass = __dest;
							value.monitor = pEVar21;
							value.klass = (__Il2CppFullySharedGenericType)pIVar17;
							pSVar9 = new KeyValuePair<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>(key, value);
							uVar1 = local_34;
							pMVar7 = local_78;
							pIVar6 = SStack_98.value;
							if ((uint)*(il2cpp_array_size_t)((long)SStack_98.value + 0x18) <= local_34) {
	label_03dc7d38: ;
								pSVar12[-1].value = (object)0x3dc7d3d;
								throw new IndexOutOfRangeException();
							}
							lVar20 = (long)(int)local_34;
							uVar2 = (((object)&(SStack_98.value).klass).klass._2).element_size;
							pSVar5 = &local_68.fields;
							pSVar12[-1].value = (object)0x3dc7cd4;
							memcpy((object*)((long)&pSVar5.key + (ulong)uVar2 * lVar20), pSVar9, (size_t)pMVar7);
							pIVar17 = local_70.klass.rgctx_data._14_System_Collections_Generic_KeyValuePair_K__V_;
							if (((pIVar17._2).bitflags1 & 1) == 0) {
								pSVar12[-1].value = (object)0x3dc7cf5;
								pIVar17 = il2cpp_codegen_class_init_checked(pIVar17);
							}
							if ((uint)*(il2cpp_array_size_t)((long)pIVar6 + 0x18) <= local_34) goto label_03dc7d38;
							local_34 = uVar1 + 1;
							uVar1 = (((object)&pIVar6.klass).klass._2).element_size;
							pSVar5 = &local_68.fields;
							pSVar12[-1].value = (object)0x3dc7d20;
							il2cpp_runtime_helper_030d5fd0(pIVar17, (object*)((long)&pSVar5.key + (ulong)uVar1 * lVar20), pSVar9);
							method = local_70;
						}
						uVar19 = uVar19 + 1;
						pEVar13 = this._nodes;
					} while (pEVar13 != null);
				}
				pSVar12[-1].value = (object)0x3dc7d42;
				throw new NullReferenceException();
			}
			pSVar12[-1].value = (object)0x3dc7da3;
			pIVar17 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentException));
			pSVar12[-1].value = (object)0x3dc7dab;
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar17);
			pSVar12[-1].value = (object)0x3dc7dba;
			pSVar18 = il2cpp_codegen_get_runtime_metadata(&"Array plus offset are too small to fit all items in.");
			pSVar12[-1].value = (object)0x3dc7dc7;
			__this_00 = new ArgumentException(pSVar18) ;
		}
		pSVar12[-1].value = (object)0x3dc7dd2;
		throw (object)__this_00;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$IsPrimeFromList: 22 lines keep C-only constructs
	private static bool Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__IsPrimeFromList(uint value)
	{
		int iVar1;
		long lVar2;
		uint uVar3;
		Il2CppClass pIVar4;
		uint uVar5;

		uVar3 = 0;
		do {
			uVar5 = uVar3;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc7e7c;
	label_03dc7e13: ;
				if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_03dc7e1c;
	label_03dc7e8d: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc7e9f;
	label_03dc7e29: ;
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc7e3d;
	label_03dc7ebb: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				lVar2 = *(long)pIVar4.static_fields;
			}
			else {
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc7e13;
	label_03dc7e7c: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_03dc7e8d;
	label_03dc7e1c: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc7e29;
	label_03dc7e9f: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc7ebb;
	label_03dc7e3d: ;
				lVar2 = *(long)pIVar4.static_fields;
			}
			if (lVar2 == 0) goto label_03dc7fd8;
			iVar1 = *(int)(lVar2 + 0x18);
			if (iVar1 <= (int)uVar5) break;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc7f5c;
	label_03dc7f02: ;
				if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_03dc7f0b;
	label_03dc7f6d: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc7f7f;
	label_03dc7f18: ;
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc7f2c;
	label_03dc7f9b: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				lVar2 = *(long)pIVar4.static_fields;
			}
			else {
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc7f02;
	label_03dc7f5c: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_03dc7f6d;
	label_03dc7f0b: ;
				pIVar4 = (Il2CppClass)method.klass;
				if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03dc7f18;
	label_03dc7f7f: ;
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar4 = pIVar4.rgctx_data[8].klass;
				if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03dc7f9b;
	label_03dc7f2c: ;
				lVar2 = *(long)pIVar4.static_fields;
			}
			if (lVar2 == 0) {
	label_03dc7fd8: ;
				throw new NullReferenceException();
			}
			if (*(uint)(lVar2 + 0x18) <= uVar5) {
				throw new IndexOutOfRangeException();
			}
			uVar3 = uVar5 + 1;
		} while (*(uint)(lVar2 + 0x20 + (long)(int)uVar5 * 4) != value);
		return (int)uVar5 < iVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$GetNextPrime: 44 lines keep C-only constructs
	private static uint Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__GetNextPrime(uint value)
	{
		IntPtr p;
		Il2CppClass pIVar1;
		long lVar2;
		uint __this;
		String pSVar3;
		String str0;
		InvalidOperationException __this_00;
		uint uVar4;

		uVar4 = 0;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc8070;
	label_03dc8010: ;
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc808c;
	label_03dc8024: ;
		if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc809d;
	label_03dc802d: ;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc80af;
	label_03dc803a: ;
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc80cb;
	label_03dc804e: ;
		lVar2 = *(long)pIVar1.static_fields;
		do {
			if (lVar2 == 0) goto label_03dc8309;
			pIVar1 = (Il2CppClass)method.klass;
			if (*(int)(lVar2 + 0x18) <= (int)uVar4) {
				lVar2 = il2cpp_runtime_helper_02ab86b0();
				pIVar1 = (Il2CppClass)il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				lVar2 = il2cpp_runtime_helper_02ab86b0(method.klass);
				lVar2 = il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				p = (IntPtr)**(ulong*)(lVar2 + 0xb8);
				lVar2 = il2cpp_runtime_helper_02ab86b0(method.klass);
				lVar2 = il2cpp_runtime_helper_02ac8d40(*(ulong)(lVar2 + 0xc0), 8);
				__this = (uint)il2cpp_runtime_helper_02b50f60(p);
				pSVar3 = __this.ToString();
				str0 = il2cpp_codegen_get_runtime_metadata(&"NonAllocDictionary can't get larger than");
				pSVar3 = String.Concat(str0, pSVar3);
				pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
				__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar1);
				__this_00 = new InvalidOperationException(pSVar3);
				throw (object)__this_00;
			}
			if (((pIVar1._2).bitflags1 & 1) == 0) {
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc8110;
	label_03dc817c: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc8119;
	label_03dc818d: ;
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc8126;
	label_03dc819f: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc813e;
	label_03dc81bf: ;
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				lVar2 = *(long)pIVar1.static_fields;
			}
			else {
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc817c;
	label_03dc8110: ;
				if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc818d;
	label_03dc8119: ;
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc819f;
	label_03dc8126: ;
				pIVar1 = pIVar1.rgctx_data[8].klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc81bf;
	label_03dc813e: ;
				lVar2 = *(long)pIVar1.static_fields;
			}
			if (lVar2 == 0) goto label_03dc8309;
			if (*(uint)(lVar2 + 0x18) <= uVar4) goto label_03dc83ec;
			if (value < *(uint)(lVar2 + 0x20 + (long)(int)uVar4 * 4)) {
				pIVar1 = (Il2CppClass)method.klass;
				if (((pIVar1._2).bitflags1 & 1) == 0) {
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc8226;
	label_03dc82a3: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc8233;
	label_03dc82b8: ;
					pIVar1 = (Il2CppClass)method.klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc8244;
	label_03dc82ce: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc825c;
	label_03dc82ee: ;
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					lVar2 = *(long)pIVar1.static_fields;
				}
				else {
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc82a3;
	label_03dc8226: ;
					if ((pIVar1._2).cctor_finished_or_no_cctor == 0) goto label_03dc82b8;
	label_03dc8233: ;
					pIVar1 = (Il2CppClass)method.klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc82ce;
	label_03dc8244: ;
					pIVar1 = pIVar1.rgctx_data[8].klass;
					if (((pIVar1._2).bitflags1 & 1) == 0) goto label_03dc82ee;
	label_03dc825c: ;
					lVar2 = *(long)pIVar1.static_fields;
				}
				if (lVar2 != 0) {
					if (uVar4 < *(uint)(lVar2 + 0x18)) {
						return *(uint)(lVar2 + 0x20 + (long)(int)uVar4 * 4);
					}
	label_03dc83ec: ;
					throw new IndexOutOfRangeException();
				}
	label_03dc8309: ;
				throw new NullReferenceException();
			}
			uVar4 = uVar4 + 1;
			pIVar1 = (Il2CppClass)method.klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc8010;
	label_03dc8070: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			pIVar1 = pIVar1.rgctx_data[8].klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc8024;
	label_03dc808c: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			if ((pIVar1._2).cctor_finished_or_no_cctor != 0) goto label_03dc802d;
	label_03dc809d: ;
			pIVar1 = (Il2CppClass)method.klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc803a;
	label_03dc80af: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			pIVar1 = pIVar1.rgctx_data[8].klass;
			if (((pIVar1._2).bitflags1 & 1) != 0) goto label_03dc804e;
	label_03dc80cb: ;
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			lVar2 = *(long)pIVar1.static_fields;
		} while(true);
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Assert: 6 lines keep C-only constructs
	private static void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Assert(bool condition)
	{
		Il2CppClass klass;
		InvalidOperationException __this;
		String message;
		undefined7 in_register_00000039;

		if ((int)CONCAT71(in_register_00000039, condition) == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"Assert Failed");
			__this = new InvalidOperationException(message);
			throw (object)__this;
		}
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.cctor: 8 lines keep C-only constructs
	private static void Il2CppFullySharedGenericType___Il2CppFullySharedGenericType___cctor()
	{
		object array;
		Il2CppClass pIVar1;

		array = new uint[0x1e];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_FA856B58B602D1AFB828D70020BB2D88B0C50B97FE8920E56AEBF6D280C11175);
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(object*)pIVar1.static_fields = array;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[8].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<byte, object>$$.ctor: clean
	private void PairIterator_byte_object___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<byte, object>$$Reset: clean
	private void PairIterator_byte_object__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<byte, object>$$System.Collections.IEnumerator.get_Current: 8 lines keep C-only constructs
	private object PairIterator_byte_object__System_Collections_IEnumerator_get_Current()
	{
		Il2CppClass pIVar1;
		object pIVar2;
		InvalidOperationException __this_00;
		System_Collections_Generic_KeyValuePair_K__V__o SVar3;
		byte[] local_20 = new byte[8];

		if (this._index == 0) {
			pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar1);
			__this_00 = new InvalidOperationException();
			throw (object)__this_00;
		}
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		SVar3 = this.Current;
		local_20[0] = SVar3.key._0_1_;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return pIVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<byte, object>$$get_Current: 11 lines keep C-only constructs
	private System_Collections_Generic_KeyValuePair_K__V__o PairIterator_byte_object__get_Current()
	{
		byte key;
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		object value;
		long lVar4;
		Il2CppClass klass;
		System_Collections_Generic_KeyValuePair_K__V__o SVar5;
		System_Collections_Generic_KeyValuePair_byte__object__o local_28;

		uVar1 = this._index;
		lVar4 = (long)(int)uVar1;
		if (lVar4 == 0) {
			return (System_Collections_Generic_KeyValuePair_K__V__Fields)ZEXT816(0);
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		key = (&pEVar3[0].field_0xc)[lVar4 * 0x18];
		value = (&pEVar3[0].Key)[lVar4 * 3];
		local_28._0_8_ = 0;
		local_28.value = null;
		klass = (Il2CppClass)method.klass;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		local_28 = new KeyValuePair<byte, object>(key, value);
		SVar5.key = (object)(ulong)local_28.key;
		SVar5.value = local_28.value;
		return (System_Collections_Generic_KeyValuePair_K__V__o)SVar5;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<byte, object>$$MoveNext: 1 lines keep C-only constructs
	private bool PairIterator_byte_object__MoveNext()
	{
		uint uVar1;
		int iVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		uint uVar5;

		pEVar3 = this._dict;
		uVar5 = this._index;
		if (pEVar3 == null) {
	label_03ea2fb6: ;
			this._index = uVar5 + 1;
			throw new NullReferenceException();
		}
		iVar2 = pEVar3._usedCount;
		do {
			uVar1 = uVar5 + 1;
			if (iVar2 <= (int)uVar1) {
				uVar5 = 0;
				goto label_03ea2fac;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_03ea2fb6;
			if ((uint)pEVar4.Length <= uVar1) {
				this._index = uVar5 + 1;
				throw new IndexOutOfRangeException();
			}
			uVar5 = uVar1;
		} while ((&pEVar4[0].Used)[(long)(int)uVar1 * 0x18] == false);
	label_03ea2fac: ;
		this._index = uVar5;
		return (int)uVar1 < iVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<byte, object>$$Dispose: clean
	private void PairIterator_byte_object__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<int, object>$$.ctor: clean
	private void PairIterator_int_object___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<int, object>$$Reset: clean
	private void PairIterator_int_object__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<int, object>$$System.Collections.IEnumerator.get_Current: 8 lines keep C-only constructs
	private object PairIterator_int_object__System_Collections_IEnumerator_get_Current()
	{
		Il2CppClass pIVar1;
		object pIVar2;
		InvalidOperationException __this_00;
		System_Collections_Generic_KeyValuePair_K__V__o SVar3;
		uint[] local_20 = new uint[2];

		if (this._index == 0) {
			pIVar1 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar1);
			__this_00 = new InvalidOperationException();
			throw (object)__this_00;
		}
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		SVar3 = this.Current;
		local_20[0] = SVar3.key._0_4_;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return pIVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<int, object>$$get_Current: 11 lines keep C-only constructs
	private System_Collections_Generic_KeyValuePair_K__V__o PairIterator_int_object__get_Current()
	{
		uint uVar1;
		int key;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		object value;
		long lVar4;
		Il2CppClass klass;
		System_Collections_Generic_KeyValuePair_K__V__o SVar5;
		System_Collections_Generic_KeyValuePair_int__object__o local_28;

		uVar1 = this._index;
		lVar4 = (long)(int)uVar1;
		if (lVar4 == 0) {
			return (System_Collections_Generic_KeyValuePair_K__V__Fields)ZEXT816(0);
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		key = *(int)(&pEVar3[0].field_0xc + lVar4 * 0x18);
		value = (&pEVar3[0].Key)[lVar4 * 3];
		local_28._0_8_ = 0;
		local_28.value = null;
		klass = (Il2CppClass)method.klass;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		local_28 = new KeyValuePair<int, object>(key, value);
		SVar5.key = (object)(ulong)(uint)local_28.key;
		SVar5.value = local_28.value;
		return (System_Collections_Generic_KeyValuePair_K__V__o)SVar5;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<int, object>$$MoveNext: 1 lines keep C-only constructs
	private bool PairIterator_int_object__MoveNext()
	{
		uint uVar1;
		int iVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		uint uVar5;

		pEVar3 = this._dict;
		uVar5 = this._index;
		if (pEVar3 == null) {
	label_03ea3196: ;
			this._index = uVar5 + 1;
			throw new NullReferenceException();
		}
		iVar2 = pEVar3._usedCount;
		do {
			uVar1 = uVar5 + 1;
			if (iVar2 <= (int)uVar1) {
				uVar5 = 0;
				goto label_03ea318c;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_03ea3196;
			if ((uint)pEVar4.Length <= uVar1) {
				this._index = uVar5 + 1;
				throw new IndexOutOfRangeException();
			}
			uVar5 = uVar1;
		} while ((&pEVar4[0].Used)[(long)(int)uVar1 * 0x18] == false);
	label_03ea318c: ;
		this._index = uVar5;
		return (int)uVar1 < iVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<int, object>$$Dispose: clean
	private void PairIterator_int_object__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor: clean
	private void PairIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Reset: clean
	private void PairIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.get_Current: 20 lines keep C-only constructs
	private object PairIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_IEnumerator_get_Current()
	{
		Il2CppMethodPointer pIVar1;
		MethodInfo pMVar2;
		InvokerMethod pIVar3;
		long lVar4;
		Il2CppClass pIVar5;
		Il2CppClass klass;
		object pIVar6;
		InvalidOperationException __this_00;
		ushort uVar7;
		byte data;
		byte puVar8;
		byte[] auStack_38 = new byte[8];
		byte local_30;

		pIVar5 = (Il2CppClass)method.klass;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		lVar4 = -((ulong)((pIVar5.rgctx_data[4].klass)._2).stack_slot_size + 0xf & 0xfffffffffffffff0);
		data = auStack_38 + lVar4;
		if (this._index == 0) {
			*(ulong)(auStack_38 + lVar4 + -8) = 0x3ea32e6;
			pIVar5 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			*(ulong)(auStack_38 + lVar4 + -8) = 0x3ea32ee;
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar5);
			*(ulong)(auStack_38 + lVar4 + -8) = 0x3ea32fb;
			__this_00 = new InvalidOperationException();
			*(ulong)(auStack_38 + lVar4 + -8) = 0x3ea3306;
			throw (object)__this_00;
		}
		pIVar5 = (Il2CppClass)method.klass;
		uVar7._0_1_ = (pIVar5._2).bitflags1;
		uVar7._1_1_ = (pIVar5._2).bitflags2;
		if ((uVar7 & 1) == 0) {
			*(ulong)(auStack_38 + lVar4 + -8) = 0x3ea325b;
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			klass = (Il2CppClass)method.klass;
			uVar7._0_1_ = (klass._2).bitflags1;
			uVar7._1_1_ = (klass._2).bitflags2;
			puVar8 = auStack_38 + lVar4;
		}
		else {
			puVar8 = data;
			klass = pIVar5;
		}
		pIVar1 = (pIVar5.rgctx_data[2].method).methodPointer;
		if ((uVar7 & 1) == 0) {
			*(ulong)(puVar8 + -8) = 0x3ea3283;
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pMVar2 = klass.rgctx_data[2].method;
		pIVar3 = pMVar2.invoker_method;
		local_30 = data;
		*(ulong)(puVar8 + -8) = 0x3ea32a5;
		(*pIVar3)(pIVar1,pMVar2,this,&local_30,data);
		pIVar5 = (Il2CppClass)method.klass;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			*(ulong)(puVar8 + -8) = 0x3ea32ba;
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		pIVar5 = pIVar5.rgctx_data[4].klass;
		*(ulong)(puVar8 + -8) = 0x3ea32cd;
		return pIVar6;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Current: 46 lines keep C-only constructs
	private System_Collections_Generic_KeyValuePair_K__V__o PairIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Current()
	{
		byte bVar1;
		uint uVar2;
		uint uVar3;
		NonAllocDictionary<K, V> pEVar4;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar5;
		Il2CppType pIVar6;
		__Il2CppFullySharedGenericType __dest;
		__Il2CppFullySharedGenericType pUVar7;
		ulong puVar8;
		Il2CppClass pIVar9;
		Il2CppClass klass;
		ulong uVar10;
		IntPtr pvVar11;
		ushort uVar12;
		long in_RDX;
		object extraout_RDX;
		ulong uVar13;
		KeyValuePair<TKey, TValue> __s;
		IntPtr in_R8;
		IntPtr __s_00;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o pEVar14;
		MethodInfo_3DA3310 __dest_00;
		ulong uVar15;
		System_Collections_Generic_KeyValuePair_K__V__o SVar16;
		__Il2CppFullySharedGenericType key;
		__Il2CppFullySharedGenericType value;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EStack_88;
		__Il2CppFullySharedGenericType local_78;
		MethodInfo_3DA3310 local_70;
		ulong local_68;
		ulong local_60;
		ulong local_58;
		ulong local_50;
		ulong local_48;
		long local_40;
		ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o local_38;

		pIVar9 = *(Il2CppClass*)(in_RDX + 0x20);
		uVar12._0_1_ = (pIVar9._2).bitflags1;
		uVar12._1_1_ = (pIVar9._2).bitflags2;
		local_38 = this;
		if ((uVar12 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			klass = *(Il2CppClass*)(in_RDX + 0x20);
			uVar12._0_1_ = (klass._2).bitflags1;
			uVar12._1_1_ = (klass._2).bitflags2;
		}
		else {
			klass = pIVar9;
		}
		uVar15 = (ulong)((pIVar9.rgctx_data[4].klass)._2).stack_slot_size;
		if ((uVar12 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
			pIVar9 = *(Il2CppClass*)(in_RDX + 0x20);
			uVar12._0_1_ = (pIVar9._2).bitflags1;
			uVar12._1_1_ = (pIVar9._2).bitflags2;
		}
		else {
			pIVar9 = klass;
		}
		uVar13 = (ulong)((klass.rgctx_data[7].klass)._2).stack_slot_size;
		local_70 = method;
		if ((uVar12 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		local_58 = (ulong)((pIVar9.rgctx_data[8].klass)._2).stack_slot_size;
		uVar10 = uVar13 + 0xf & 0xfffffffffffffff0;
		local_50 = (ulong)((long)&EStack_88 + -uVar10);
		local_78 = (__Il2CppFullySharedGenericType)((long)local_50 - uVar10);
		uVar10 = local_58 + 0xf & 0xfffffffffffffff0;
		local_48 = (ulong)((long)local_78 - uVar10);
		pEVar14 = (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o)((long)local_48 - uVar10);
		uVar10 = uVar15 + 0xf & 0xfffffffffffffff0;
		__s = (KeyValuePair<TKey, TValue>)((long)pEVar14 - uVar10);
		__s_00 = (IntPtr)((long)__s - uVar10);
		local_60 = uVar13;
		*(ulong)((long)__s_00 + -8) = 0x3ea341e;
		memset(__s_00, 0, uVar15);
		uVar2 = local_38._index;
		if ((long)(int)uVar2 == 0) {
			*(ulong)((long)__s_00 + -8) = 0x3ea361a;
			memset(__s, 0, uVar15);
			*(ulong)((long)__s_00 + -8) = 0x3ea3627;
			memset(__s_00, 0, uVar15);
			__dest_00 = local_70;
	label_03ea362b: ;
			*(ulong)((long)__s_00 + -8) = 0x3ea3639;
			SVar16.key = memcpy(__dest_00, __s_00, uVar15);
			SVar16.value = extraout_RDX;
			return (System_Collections_Generic_KeyValuePair_K__V__o)SVar16;
		}
		pEVar4 = local_38._dict;
		if ((pEVar4 == null) ||(pEVar5 = pEVar4._nodes, pEVar5 == null)) {
	label_03ea3699: ;
			*(ulong)((long)__s_00 + -8) = 0x3ea369e;
			throw new NullReferenceException();
		}
		local_68 = uVar15;
		if (uVar2 < (uint)pEVar5.Length) {
			uVar3 = (((pEVar5.obj).klass)._2).element_size;
			pIVar9 = *(Il2CppClass*)(in_RDX + 0x20);
			local_40 = in_RDX;
			if (((pIVar9._2).bitflags1 & 1) == 0) {
				*(ulong)((long)__s_00 + -8) = 0x3ea3487;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			}
			pIVar6 = pIVar9.rgctx_data[6].method[1].return_type;
			*(ulong)((long)__s_00 + -8) = 0x3ea34a5;
			pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar5[0].Used + (ulong)uVar3 * (long)(int)uVar2, pIVar6 + 6);
			puVar8 = local_50;
			uVar15 = local_60;
			*(ulong)((long)__s_00 + -8) = 0x3ea34b5;
			memcpy(puVar8, pvVar11, uVar15);
			__dest_00 = local_70;
			pEVar4 = local_38._dict;
			if ((pEVar4 == null) ||(pEVar5 = pEVar4._nodes, pEVar5 == null)) goto label_03ea3699;
			uVar2 = local_38._index;
			if (uVar2 < (uint)pEVar5.Length) {
				uVar3 = (((pEVar5.obj).klass)._2).element_size;
				pIVar9 = *(Il2CppClass*)(local_40 + 0x20);
				if (((pIVar9._2).bitflags1 & 1) == 0) {
					*(ulong)((long)__s_00 + -8) = 0x3ea3511;
					pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				}
				pIVar6 = pIVar9.rgctx_data[6].method[1].return_type;
				local_38 = pEVar14;
				*(ulong)((long)__s_00 + -8) = 0x3ea3533;
				pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar5[0].Used + (ulong)uVar3 * (long)(int)uVar2, pIVar6 + 8);
				puVar8 = local_48;
				uVar15 = local_58;
				*(ulong)((long)__s_00 + -8) = 0x3ea3543;
				memcpy(puVar8, pvVar11, uVar15);
				uVar15 = local_68;
				EStack_88._dict = (NonAllocDictionary<K, V>)__s;
				*(ulong)((long)__s_00 + -8) = 0x3ea3555;
				memset(__s, 0, uVar15);
				pIVar9 = *(Il2CppClass*)(local_40 + 0x20);
				if (((pIVar9._2).bitflags1 & 1) == 0) {
					*(ulong)((long)__s_00 + -8) = 0x3ea356e;
					pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				}
				puVar8 = local_50;
				uVar13 = local_60;
				uVar15 = local_68;
				__dest = local_78;
				if ((int)pIVar9.rgctx_data[7].type[2].bits < 0) {
					*(ulong)((long)__s_00 + -8) = 0x3ea365c;
					memcpy(__dest, puVar8, uVar13);
					pIVar9 = *(Il2CppClass*)(local_40 + 0x20);
					bVar1 = (pIVar9._2).bitflags1;
				}
				else {
					__dest = (__Il2CppFullySharedGenericType)*local_50;
					pIVar9 = *(Il2CppClass*)(local_40 + 0x20);
					bVar1 = (pIVar9._2).bitflags1;
				}
				if ((bVar1 & 1) == 0) {
					*(ulong)((long)__s_00 + -8) = 0x3ea35aa;
					pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				}
				pEVar14 = local_38;
				puVar8 = local_48;
				uVar13 = local_58;
				if ((int)pIVar9.rgctx_data[8].type[2].bits < 0) {
					*(ulong)((long)__s_00 + -8) = 0x3ea3683;
					memcpy(pEVar14, puVar8, uVar13);
					pIVar9 = *(Il2CppClass*)(local_40 + 0x20);
					bVar1 = (pIVar9._2).bitflags1;
				}
				else {
					local_38 = (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o)*local_48;
					pIVar9 = *(Il2CppClass*)(local_40 + 0x20);
					bVar1 = (pIVar9._2).bitflags1;
				}
				if ((bVar1 & 1) == 0) {
					*(ulong)((long)__s_00 + -8) = 0x3ea35df;
					pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				}
				pEVar14 = local_38;
				pEVar4 = EStack_88._dict;
				pUVar7 = pIVar9.rgctx_data[9].rgctxDataDummy;
				*(ulong)((long)__s_00 + -8) = 0x3ea35fd;
				key.monitor = pEVar14;
				key.klass = __dest;
				value.monitor = in_R8;
				value.klass = pUVar7;
				pEVar4 = new KeyValuePair<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>(key, value);
				*(ulong)((long)__s_00 + -8) = 0x3ea360b;
				memcpy(__s_00, pEVar4, uVar15);
				goto label_03ea362b;
			}
		}
		*(ulong)((long)__s_00 + -8) = 0x3ea36a3;
		throw new IndexOutOfRangeException();
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$MoveNext: 7 lines keep C-only constructs
	private bool PairIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__MoveNext()
	{
		int iVar1;
		uint uVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		sbyte pcVar5;
		Il2CppClass klass;
		uint uVar6;

		do {
			uVar6 = this._index + 1;
			this._index = uVar6;
			pEVar3 = this._dict;
			if (pEVar3 == null) {
	label_03ea3760: ;
				throw new NullReferenceException();
			}
			iVar1 = pEVar3._usedCount;
			if (iVar1 <= (int)uVar6) {
				this._index = 0;
				goto label_03ea374b;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_03ea3760;
			if ((uint)pEVar4.Length <= uVar6) {
				throw new IndexOutOfRangeException();
			}
			uVar2 = (((pEVar4.obj).klass)._2).element_size;
			klass = (Il2CppClass)method.klass;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pcVar5 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar6, klass.rgctx_data[6].type[8].data);
			if (*pcVar5 != false) {
	label_03ea374b: ;
				return (int)uVar6 < iVar1;
			}
		} while(true);
	}

	// ExitGames.Client.Photon.NonAllocDictionary.PairIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Dispose: clean
	private void PairIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<byte, object>$$.ctor: clean
	private void ValueIterator_byte_object___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<byte, object>$$GetEnumerator: 3 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o ValueIterator_byte_object__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar1;

		EVar1._4_4_ = 0;
		EVar1._index = this._index;
		EVar1._dict = this._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<byte, object>$$Reset: clean
	private void ValueIterator_byte_object__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<byte, object>$$get_Current: 1 lines keep C-only constructs
	private object ValueIterator_byte_object__get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;

		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			return null;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return (&pEVar3[0].Key)[(long)(int)uVar1 * 3];
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<byte, object>$$System.Collections.IEnumerator.get_Current: 4 lines keep C-only constructs
	private object ValueIterator_byte_object__System_Collections_IEnumerator_get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		Il2CppClass klass;
		InvalidOperationException __this_00;

		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException();
			throw (object)__this_00;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return (&pEVar3[0].Key)[(long)(int)uVar1 * 3];
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<byte, object>$$MoveNext: 1 lines keep C-only constructs
	private bool ValueIterator_byte_object__MoveNext()
	{
		uint uVar1;
		int iVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		uint uVar5;

		pEVar3 = this._dict;
		uVar5 = this._index;
		if (pEVar3 == null) {
	label_0450e296: ;
			this._index = uVar5 + 1;
			throw new NullReferenceException();
		}
		iVar2 = pEVar3._usedCount;
		do {
			uVar1 = uVar5 + 1;
			if (iVar2 <= (int)uVar1) {
				uVar5 = 0;
				goto label_0450e28c;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_0450e296;
			if ((uint)pEVar4.Length <= uVar1) {
				this._index = uVar5 + 1;
				throw new IndexOutOfRangeException();
			}
			uVar5 = uVar1;
		} while ((&pEVar4[0].Used)[(long)(int)uVar1 * 0x18] == false);
	label_0450e28c: ;
		this._index = uVar5;
		return (int)uVar1 < iVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<byte, object>$$Dispose: clean
	private void ValueIterator_byte_object__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<int, object>$$.ctor: clean
	private void ValueIterator_int_object___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<int, object>$$GetEnumerator: 3 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o ValueIterator_int_object__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar1;

		EVar1._4_4_ = 0;
		EVar1._index = this._index;
		EVar1._dict = this._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<int, object>$$Reset: clean
	private void ValueIterator_int_object__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<int, object>$$get_Current: 1 lines keep C-only constructs
	private object ValueIterator_int_object__get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;

		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			return null;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return (&pEVar3[0].Key)[(long)(int)uVar1 * 3];
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<int, object>$$System.Collections.IEnumerator.get_Current: 4 lines keep C-only constructs
	private object ValueIterator_int_object__System_Collections_IEnumerator_get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		Il2CppClass klass;
		InvalidOperationException __this_00;

		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(klass);
			__this_00 = new InvalidOperationException();
			throw (object)__this_00;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return (&pEVar3[0].Key)[(long)(int)uVar1 * 3];
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<int, object>$$MoveNext: 1 lines keep C-only constructs
	private bool ValueIterator_int_object__MoveNext()
	{
		uint uVar1;
		int iVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		uint uVar5;

		pEVar3 = this._dict;
		uVar5 = this._index;
		if (pEVar3 == null) {
	label_0450e3f6: ;
			this._index = uVar5 + 1;
			throw new NullReferenceException();
		}
		iVar2 = pEVar3._usedCount;
		do {
			uVar1 = uVar5 + 1;
			if (iVar2 <= (int)uVar1) {
				uVar5 = 0;
				goto label_0450e3ec;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_0450e3f6;
			if ((uint)pEVar4.Length <= uVar1) {
				this._index = uVar5 + 1;
				throw new IndexOutOfRangeException();
			}
			uVar5 = uVar1;
		} while ((&pEVar4[0].Used)[(long)(int)uVar1 * 0x18] == false);
	label_0450e3ec: ;
		this._index = uVar5;
		return (int)uVar1 < iVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<int, object>$$Dispose: clean
	private void ValueIterator_int_object__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor: clean
	private void ValueIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$GetEnumerator: 3 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o ValueIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar1;

		EVar1._4_4_ = 0;
		EVar1._index = this._index;
		EVar1._dict = this._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Reset: clean
	private void ValueIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Current: 11 lines keep C-only constructs
	private __Il2CppFullySharedGenericType ValueIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Current()
	{
		uint uVar1;
		uint uVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		Il2CppType pIVar5;
		long lVar6;
		Il2CppClass pIVar7;
		IntPtr __src;
		long in_RDX;
		IntPtr extraout_RDX;
		byte __s;
		byte puVar8;
		ulong __n;
		__Il2CppFullySharedGenericType UVar9;
		byte[] auStack_38 = new byte[8];

		pIVar7 = *(Il2CppClass*)(in_RDX + 0x20);
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		__n = (ulong)((pIVar7.rgctx_data[2].klass)._2).stack_slot_size;
		lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
		__s = auStack_38 + lVar6;
		*(ulong)(auStack_38 + lVar6 + -8) = 0x450e4bc;
		memset(__s, 0, __n);
		puVar8 = auStack_38 + lVar6;
		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			*(ulong)(auStack_38 + lVar6 + -8) = 0x450e54e;
			memset(__s, 0, __n);
			puVar8 = auStack_38 + lVar6;
		}
		else {
			pEVar3 = this._dict;
			if ((pEVar3 == null) ||(pEVar4 = pEVar3._nodes, pEVar4 == null)) {
				*(ulong)(auStack_38 + lVar6 + -8) = 0x450e570;
				throw new NullReferenceException();
			}
			if ((uint)pEVar4.Length <= uVar1) {
				*(ulong)(auStack_38 + lVar6 + -8) = 0x450e575;
				throw new IndexOutOfRangeException();
			}
			uVar2 = (((pEVar4.obj).klass)._2).element_size;
			pIVar7 = *(Il2CppClass*)(in_RDX + 0x20);
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				*(ulong)(auStack_38 + lVar6 + -8) = 0x450e513;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				puVar8 = auStack_38 + lVar6;
			}
			pIVar5 = pIVar7.rgctx_data[4].method[1].return_type;
			*(ulong)(puVar8 + -8) = 0x450e531;
			__src = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar1, pIVar5 + 8);
			*(ulong)(puVar8 + -8) = 0x450e53f;
			memcpy(__s, __src, __n);
		}
		*(ulong)(puVar8 + -8) = 0x450e55c;
		UVar9.klass = memcpy(method, __s, __n);
		UVar9.monitor = extraout_RDX;
		return UVar9;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.get_Current: 19 lines keep C-only constructs
	private object ValueIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_IEnumerator_get_Current()
	{
		uint uVar1;
		uint uVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		Il2CppType pIVar5;
		long lVar6;
		Il2CppClass pIVar7;
		IntPtr __src;
		object pIVar8;
		InvalidOperationException __this_00;
		byte __dest;
		byte puVar9;
		ulong __n;
		ulong uStack_30;

		pIVar7 = (Il2CppClass)method.klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			uStack_30 = 0x450e5a6;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		__n = (ulong)((pIVar7.rgctx_data[2].klass)._2).stack_slot_size;
		lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
		__dest = (byte)((long)register0x00000020 + lVar6 + -0x28);
		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x450e696;
			pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			*(ulong)((long)&uStack_30 + lVar6) = 0x450e69e;
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar7);
			*(ulong)((long)&uStack_30 + lVar6) = 0x450e6ab;
			__this_00 = new InvalidOperationException();
			*(ulong)((long)&uStack_30 + lVar6) = 0x450e6b6;
			throw (object)__this_00;
		}
		pEVar3 = this._dict;
		if ((pEVar3 == null) ||(pEVar4 = pEVar3._nodes, pEVar4 == null)) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x450e68a;
			throw new NullReferenceException();
		}
		if ((uint)pEVar4.Length <= uVar1) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x450e6bb;
			throw new IndexOutOfRangeException();
		}
		uVar2 = (((pEVar4.obj).klass)._2).element_size;
		pIVar7 = (Il2CppClass)method.klass;
		puVar9 = __dest;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x450e624;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			puVar9 = (byte)((long)register0x00000020 + lVar6 + -0x28);
		}
		pIVar5 = pIVar7.rgctx_data[4].method[1].return_type;
		*(ulong)(puVar9 + -8) = 0x450e642;
		__src = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar1, pIVar5 + 8);
		*(ulong)(puVar9 + -8) = 0x450e650;
		memcpy(__dest, __src, __n);
		pIVar7 = (Il2CppClass)method.klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			*(ulong)(puVar9 + -8) = 0x450e665;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		pIVar7 = pIVar7.rgctx_data[2].klass;
		*(ulong)(puVar9 + -8) = 0x450e678;
		return pIVar8;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$MoveNext: 7 lines keep C-only constructs
	private bool ValueIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__MoveNext()
	{
		int iVar1;
		uint uVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		sbyte pcVar5;
		Il2CppClass klass;
		uint uVar6;

		do {
			uVar6 = this._index + 1;
			this._index = uVar6;
			pEVar3 = this._dict;
			if (pEVar3 == null) {
	label_0450e770: ;
				throw new NullReferenceException();
			}
			iVar1 = pEVar3._usedCount;
			if (iVar1 <= (int)uVar6) {
				this._index = 0;
				goto label_0450e75b;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_0450e770;
			if ((uint)pEVar4.Length <= uVar6) {
				throw new IndexOutOfRangeException();
			}
			uVar2 = (((pEVar4.obj).klass)._2).element_size;
			klass = (Il2CppClass)method.klass;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pcVar5 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar6, klass.rgctx_data[4].type[8].data);
			if (*pcVar5 != false) {
	label_0450e75b: ;
				return (int)uVar6 < iVar1;
			}
		} while(true);
	}

	// ExitGames.Client.Photon.NonAllocDictionary.ValueIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Dispose: clean
	private void ValueIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<byte, object>$$.ctor: clean
	private void KeyIterator_byte_object___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<byte, object>$$GetEnumerator: 3 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o KeyIterator_byte_object__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar1;

		EVar1._4_4_ = 0;
		EVar1._index = this._index;
		EVar1._dict = this._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<byte, object>$$Reset: clean
	private void KeyIterator_byte_object__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<byte, object>$$System.Collections.IEnumerator.get_Current: 4 lines keep C-only constructs
	private object KeyIterator_byte_object__System_Collections_IEnumerator_get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		Il2CppClass pIVar4;
		object pIVar5;
		InvalidOperationException __this_00;

		uVar1 = this._index;
		if (uVar1 == 0) {
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar4);
			__this_00 = new InvalidOperationException();
			throw (object)__this_00;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		pIVar4 = (Il2CppClass)method.klass;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		return pIVar5;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<byte, object>$$get_Current: 1 lines keep C-only constructs
	private byte KeyIterator_byte_object__get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;

		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			return 0;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return (&pEVar3[0].field_0xc)[(long)(int)uVar1 * 0x18];
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<byte, object>$$MoveNext: 1 lines keep C-only constructs
	private bool KeyIterator_byte_object__MoveNext()
	{
		uint uVar1;
		int iVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		uint uVar5;

		pEVar3 = this._dict;
		uVar5 = this._index;
		if (pEVar3 == null) {
	label_0522ed86: ;
			this._index = uVar5 + 1;
			throw new NullReferenceException();
		}
		iVar2 = pEVar3._usedCount;
		do {
			uVar1 = uVar5 + 1;
			if (iVar2 <= (int)uVar1) {
				uVar5 = 0;
				goto label_0522ed7c;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_0522ed86;
			if ((uint)pEVar4.Length <= uVar1) {
				this._index = uVar5 + 1;
				throw new IndexOutOfRangeException();
			}
			uVar5 = uVar1;
		} while ((&pEVar4[0].Used)[(long)(int)uVar1 * 0x18] == false);
	label_0522ed7c: ;
		this._index = uVar5;
		return (int)uVar1 < iVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<byte, object>$$Dispose: clean
	private void KeyIterator_byte_object__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<int, object>$$.ctor: clean
	private void KeyIterator_int_object___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<int, object>$$GetEnumerator: 3 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o KeyIterator_int_object__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar1;

		EVar1._4_4_ = 0;
		EVar1._index = this._index;
		EVar1._dict = this._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<int, object>$$Reset: clean
	private void KeyIterator_int_object__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<int, object>$$System.Collections.IEnumerator.get_Current: 4 lines keep C-only constructs
	private object KeyIterator_int_object__System_Collections_IEnumerator_get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;
		Il2CppClass pIVar4;
		object pIVar5;
		InvalidOperationException __this_00;
		byte[] local_14 = new byte[4];

		uVar1 = this._index;
		if (uVar1 == 0) {
			pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar4);
			__this_00 = new InvalidOperationException();
			throw (object)__this_00;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		pIVar4 = (Il2CppClass)method.klass;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		return pIVar5;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<int, object>$$get_Current: 1 lines keep C-only constructs
	private int KeyIterator_int_object__get_Current()
	{
		uint uVar1;
		NonAllocDictionary<K, V> pEVar2;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar3;

		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			return 0;
		}
		pEVar2 = this._dict;
		if ((pEVar2 == null) ||(pEVar3 = pEVar2._nodes, pEVar3 == null)) {
			throw new NullReferenceException();
		}
		if ((uint)pEVar3.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return *(int)(&pEVar3[0].field_0xc + (long)(int)uVar1 * 0x18);
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<int, object>$$MoveNext: 1 lines keep C-only constructs
	private bool KeyIterator_int_object__MoveNext()
	{
		uint uVar1;
		int iVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		uint uVar5;

		pEVar3 = this._dict;
		uVar5 = this._index;
		if (pEVar3 == null) {
	label_0522ef16: ;
			this._index = uVar5 + 1;
			throw new NullReferenceException();
		}
		iVar2 = pEVar3._usedCount;
		do {
			uVar1 = uVar5 + 1;
			if (iVar2 <= (int)uVar1) {
				uVar5 = 0;
				goto label_0522ef0c;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_0522ef16;
			if ((uint)pEVar4.Length <= uVar1) {
				this._index = uVar5 + 1;
				throw new IndexOutOfRangeException();
			}
			uVar5 = uVar1;
		} while ((&pEVar4[0].Used)[(long)(int)uVar1 * 0x18] == false);
	label_0522ef0c: ;
		this._index = uVar5;
		return (int)uVar1 < iVar2;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<int, object>$$Dispose: clean
	private void KeyIterator_int_object__Dispose()
	{
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor: clean
	private void KeyIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType___ctor(NonAllocDictionary<K, V> dictionary)
	{
		this._index = 0;
		this._dict = dictionary;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$GetEnumerator: 3 lines keep C-only constructs
	private ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o KeyIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__GetEnumerator()
	{
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar1;

		EVar1._4_4_ = 0;
		EVar1._index = this._index;
		EVar1._dict = this._dict;
		return (ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o)EVar1;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Reset: clean
	private void KeyIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Reset()
	{
		this._index = 0;
		return;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.get_Current: 19 lines keep C-only constructs
	private object KeyIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__System_Collections_IEnumerator_get_Current()
	{
		uint uVar1;
		uint uVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		Il2CppType pIVar5;
		long lVar6;
		Il2CppClass pIVar7;
		IntPtr __src;
		object pIVar8;
		InvalidOperationException __this_00;
		byte __dest;
		byte puVar9;
		ulong __n;
		ulong uStack_30;

		pIVar7 = (Il2CppClass)method.klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			uStack_30 = 0x522efa6;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		__n = (ulong)((pIVar7.rgctx_data[4].klass)._2).stack_slot_size;
		lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
		__dest = (byte)((long)register0x00000020 + lVar6 + -0x28);
		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x522f096;
			pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(InvalidOperationException));
			*(ulong)((long)&uStack_30 + lVar6) = 0x522f09e;
			__this_00 = (InvalidOperationException)il2cpp_codegen_object_new(pIVar7);
			*(ulong)((long)&uStack_30 + lVar6) = 0x522f0ab;
			__this_00 = new InvalidOperationException();
			*(ulong)((long)&uStack_30 + lVar6) = 0x522f0b6;
			throw (object)__this_00;
		}
		pEVar3 = this._dict;
		if ((pEVar3 == null) ||(pEVar4 = pEVar3._nodes, pEVar4 == null)) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x522f08a;
			throw new NullReferenceException();
		}
		if ((uint)pEVar4.Length <= uVar1) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x522f0bb;
			throw new IndexOutOfRangeException();
		}
		uVar2 = (((pEVar4.obj).klass)._2).element_size;
		pIVar7 = (Il2CppClass)method.klass;
		puVar9 = __dest;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			*(ulong)((long)&uStack_30 + lVar6) = 0x522f024;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			puVar9 = (byte)((long)register0x00000020 + lVar6 + -0x28);
		}
		pIVar5 = pIVar7.rgctx_data[3].method[1].return_type;
		*(ulong)(puVar9 + -8) = 0x522f042;
		__src = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar1, pIVar5 + 6);
		*(ulong)(puVar9 + -8) = 0x522f050;
		memcpy(__dest, __src, __n);
		pIVar7 = (Il2CppClass)method.klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			*(ulong)(puVar9 + -8) = 0x522f065;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		pIVar7 = pIVar7.rgctx_data[4].klass;
		*(ulong)(puVar9 + -8) = 0x522f078;
		return pIVar8;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Current: 11 lines keep C-only constructs
	private __Il2CppFullySharedGenericType KeyIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__get_Current()
	{
		uint uVar1;
		uint uVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		Il2CppType pIVar5;
		long lVar6;
		Il2CppClass pIVar7;
		IntPtr __src;
		long in_RDX;
		IntPtr extraout_RDX;
		byte __s;
		byte puVar8;
		ulong __n;
		__Il2CppFullySharedGenericType UVar9;
		byte[] auStack_38 = new byte[8];

		pIVar7 = *(Il2CppClass*)(in_RDX + 0x20);
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		__n = (ulong)((pIVar7.rgctx_data[4].klass)._2).stack_slot_size;
		lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
		__s = auStack_38 + lVar6;
		*(ulong)(auStack_38 + lVar6 + -8) = 0x522f11c;
		memset(__s, 0, __n);
		puVar8 = auStack_38 + lVar6;
		uVar1 = this._index;
		if ((long)(int)uVar1 == 0) {
			*(ulong)(auStack_38 + lVar6 + -8) = 0x522f1ae;
			memset(__s, 0, __n);
			puVar8 = auStack_38 + lVar6;
		}
		else {
			pEVar3 = this._dict;
			if ((pEVar3 == null) ||(pEVar4 = pEVar3._nodes, pEVar4 == null)) {
				*(ulong)(auStack_38 + lVar6 + -8) = 0x522f1d0;
				throw new NullReferenceException();
			}
			if ((uint)pEVar4.Length <= uVar1) {
				*(ulong)(auStack_38 + lVar6 + -8) = 0x522f1d5;
				throw new IndexOutOfRangeException();
			}
			uVar2 = (((pEVar4.obj).klass)._2).element_size;
			pIVar7 = *(Il2CppClass*)(in_RDX + 0x20);
			if (((pIVar7._2).bitflags1 & 1) == 0) {
				*(ulong)(auStack_38 + lVar6 + -8) = 0x522f173;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				puVar8 = auStack_38 + lVar6;
			}
			pIVar5 = pIVar7.rgctx_data[3].method[1].return_type;
			*(ulong)(puVar8 + -8) = 0x522f191;
			__src = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar1, pIVar5 + 6);
			*(ulong)(puVar8 + -8) = 0x522f19f;
			memcpy(__s, __src, __n);
		}
		*(ulong)(puVar8 + -8) = 0x522f1bc;
		UVar9.klass = memcpy(method, __s, __n);
		UVar9.monitor = extraout_RDX;
		return UVar9;
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$MoveNext: 7 lines keep C-only constructs
	private bool KeyIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__MoveNext()
	{
		int iVar1;
		uint uVar2;
		NonAllocDictionary<K, V> pEVar3;
		ExitGames_Client_Photon_NonAllocDictionary_Node_K__V__array pEVar4;
		sbyte pcVar5;
		Il2CppClass klass;
		uint uVar6;

		do {
			uVar6 = this._index + 1;
			this._index = uVar6;
			pEVar3 = this._dict;
			if (pEVar3 == null) {
	label_0522f290: ;
				throw new NullReferenceException();
			}
			iVar1 = pEVar3._usedCount;
			if (iVar1 <= (int)uVar6) {
				this._index = 0;
				goto label_0522f27b;
			}
			pEVar4 = pEVar3._nodes;
			if (pEVar4 == null) goto label_0522f290;
			if ((uint)pEVar4.Length <= uVar6) {
				throw new IndexOutOfRangeException();
			}
			uVar2 = (((pEVar4.obj).klass)._2).element_size;
			klass = (Il2CppClass)method.klass;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pcVar5 = il2cpp_codegen_get_instance_field_data_pointer(&pEVar4[0].Used + (ulong)uVar2 * (long)(int)uVar6, klass.rgctx_data[3].type[8].data);
			if (*pcVar5 != false) {
	label_0522f27b: ;
				return (int)uVar6 < iVar1;
			}
		} while(true);
	}

	// ExitGames.Client.Photon.NonAllocDictionary.KeyIterator<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Dispose: clean
	private void KeyIterator___Il2CppFullySharedGenericType___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}
}
