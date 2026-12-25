// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.Hashtable
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/Hashtable.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000009")]
public class Hashtable : Dictionary<object, object>
{
	[Token(Token = "0x400001E")]
	[FieldOffset(Offset = "0x0")]
	internal static readonly object[] boxedByte;

	[Token(Token = "0x17000011")]
	public new object this[object key]
	{
		[Token(Token = "0x6000046")]
		[Address(RVA = "0x564EA80", Offset = "0x564DA80", VA = "0x564EA80")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$get_Item): clean
			object local_18;

			local_18 = null;
			this.TryGetValue(key, ref local_18) ;
			return local_18;
		}
		[Token(Token = "0x6000047")]
		[Address(RVA = "0x564EAE0", Offset = "0x564DAE0", VA = "0x564EAE0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$set_Item): clean
			this.set_Item(key, value);
			return;
		}
	}

	[Token(Token = "0x17000012")]
	public object this[byte key]
	{
		[Token(Token = "0x6000048")]
		[Address(RVA = "0x564EB30", Offset = "0x564DB30", VA = "0x564EB30")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$get_Item): clean
			Object[] pSVar1;
			object local_20;

			local_20 = null;
			pSVar1 = Hashtable.boxedByte;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			if ((uint)pSVar1.Length <= (uint)key) {
				throw new IndexOutOfRangeException();
			}
			this.TryGetValue(pSVar1[key], ref local_20) ;
			return local_20;
		}
		[Token(Token = "0x6000049")]
		[Address(RVA = "0x564EBE0", Offset = "0x564DBE0", VA = "0x564EBE0")]
		set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$set_Item): clean
			uint uVar1;
			Object[] pSVar2;

			if (Il2CppMethodInitialized_075448c5 == false) {
				Il2CppMethodInitialized_075448c5 = true;
				uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				pSVar2 = Hashtable.boxedByte;
			}
			else {
				pSVar2 = *(Object[]*)(typeof(Hashtable)).static_fields;
			}
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			if ((uint)pSVar2.Length <= (uint)key) {
				throw new IndexOutOfRangeException();
			}
			this.set_Item(pSVar2[key], value);
			return;
		}
	}

	[Token(Token = "0x6000042")]
	[Address(RVA = "0x564E840", Offset = "0x564D840", VA = "0x564E840")]
	public static object GetBoxedByte(byte value)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$GetBoxedByte): clean
		uint uVar1;
		Object[] pSVar2;

		if (Il2CppMethodInitialized_075448be == false) {
			Il2CppMethodInitialized_075448be = true;
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = Hashtable.boxedByte;
		}
		else {
			pSVar2 = *(Object[]*)(typeof(Hashtable)).static_fields;
		}
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar2.Length <= (uint)value) {
			throw new IndexOutOfRangeException();
		}
		return pSVar2[value];
	}

	[Token(Token = "0x6000043")]
	[Address(RVA = "0x564E8D0", Offset = "0x564D8D0", VA = "0x564E8D0")]
	static Hashtable()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$.cctor): 5 lines keep C-only constructs
		ulong in_RAX;
		Object[] pSVar1;
		object pIVar2;
		object pIVar3;
		ulong uVar4;
		long lVar5;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pSVar1 = (Object[])new object[0x100];
		Hashtable.boxedByte = pSVar1;
		lVar5 = 0x20;
		uVar4 = 0;
		while(true) {
			pSVar1 = Hashtable.boxedByte;
			uStack_38 = CONCAT17((char)uVar4, (undefined7)uStack_38);
			pIVar2 = (object)(((long)&uStack_38 + 7));
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			if (pIVar2 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((pSVar1.obj).klass)._1).element_class);
				if (pIVar3 == null) {
					pIVar2 = new ArrayTypeMismatchException();
					throw pIVar2;
				}
			}
			if ((uint)pSVar1.Length <= uVar4) break;
			*(object*)((long)pSVar1.m_Items + lVar5 + -0x20) = pIVar2;
			uVar4 = uVar4 + 1;
			lVar5 = lVar5 + 8;
			if (uVar4 == 0x100) {
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000044")]
	[Address(RVA = "0x564EA00", Offset = "0x564DA00", VA = "0x564EA00")]
	public Hashtable()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$.ctor): clean
		base();
		return;
	}

	[Token(Token = "0x6000045")]
	[Address(RVA = "0x564EA40", Offset = "0x564DA40", VA = "0x564EA40")]
	public Hashtable(int x)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$.ctor): clean
		base(x);
		return;
	}

	[Token(Token = "0x600004A")]
	[Address(RVA = "0x564ECA0", Offset = "0x564DCA0", VA = "0x564ECA0")]
	public void Add(byte k, object v)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$Add): clean
		uint uVar1;
		Object[] pSVar2;

		if (Il2CppMethodInitialized_075448c6 == false) {
			Il2CppMethodInitialized_075448c6 = true;
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = Hashtable.boxedByte;
		}
		else {
			pSVar2 = *(Object[]*)(typeof(Hashtable)).static_fields;
		}
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar2.Length <= (uint)k) {
			throw new IndexOutOfRangeException();
		}
		this.Add(pSVar2[k], v);
		return;
	}

	[Token(Token = "0x600004B")]
	[Address(RVA = "0x564ED60", Offset = "0x564DD60", VA = "0x564ED60")]
	public void Remove(byte k)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$Remove): clean
		uint uVar1;
		Object[] pSVar2;

		if (Il2CppMethodInitialized_075448c7 == false) {
			Il2CppMethodInitialized_075448c7 = true;
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = Hashtable.boxedByte;
		}
		else {
			pSVar2 = *(Object[]*)(typeof(Hashtable)).static_fields;
		}
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar2.Length <= (uint)k) {
			throw new IndexOutOfRangeException();
		}
		this.Remove(pSVar2[k]);
		return;
	}

	[Token(Token = "0x600004C")]
	[Address(RVA = "0x564EE10", Offset = "0x564DE10", VA = "0x564EE10")]
	public bool ContainsKey(byte key)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$ContainsKey): clean
		uint uVar1;
		Object[] pSVar2;
		bool bVar3;

		if (Il2CppMethodInitialized_075448c8 == false) {
			Il2CppMethodInitialized_075448c8 = true;
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Hashtable)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = Hashtable.boxedByte;
		}
		else {
			pSVar2 = *(Object[]*)(typeof(Hashtable)).static_fields;
		}
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar2.Length <= (uint)key) {
			throw new IndexOutOfRangeException();
		}
		return bVar3;
	}

	[Token(Token = "0x600004D")]
	[Address(RVA = "0x564EEC0", Offset = "0x564DEC0", VA = "0x564EEC0")]
	public new DictionaryEntryEnumerator GetEnumerator()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$GetEnumerator): 5 lines keep C-only constructs
		Dictionary<TKey, TValue>[] local_68 = new Dictionary<TKey, TValue>[2];
		object local_58;
		object pIStack_50;
		int local_48;
		uint uStack_44;
		System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_38;

		local_38 = this.GetEnumerator();
		local_48 = local_38._getEnumeratorRetType;
		uStack_44 = local_38._36_4_;
		local_58 = local_38._current.key;
		pIStack_50 = local_38._current.value;
		local_68[0] = local_38._dictionary;
		local_68[1] = (Dictionary<TKey, TValue>)local_38._8_8_;
		__return_storage_ptr__.enumerator._getEnumeratorRetType = local_48;
		*(uint)&__return_storage_ptr__.enumerator.field_0x24 = uStack_44;
		__return_storage_ptr__.enumerator._current.key = local_58;
		__return_storage_ptr__.enumerator._current.value = pIStack_50;
		__return_storage_ptr__.enumerator._dictionary = local_68[0];
		*(Dictionary<TKey, TValue>*)&__return_storage_ptr__.enumerator._version = local_68[1];
		return __return_storage_ptr__;
	}

	[Token(Token = "0x600004E")]
	[Address(RVA = "0x564EF80", Offset = "0x564DF80", VA = "0x564EF80", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$ToString): 12 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		String str1;
		object key;
		bool bVar4;
		List<string> __this_00;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_01;
		String pSVar5;
		String str2;
		String[] pSVar6;
		Type pSVar7;
		object pIStack_88;
		byte[] auStack_68 = new byte[8];
		object pIStack_58;
		byte[] auStack_48 = new byte[16];
		object pIStack_38;

		auStack_68 = (byte[])0x0;
		pIStack_58 = null;
		__this_00 = new List<string>();
		__this_01 = this.Keys;
		if (__this_01 != null) {
			auStack_48.GetEnumerator(__this_01);
			pIStack_58 = pIStack_38;
			auStack_68 = (byte[])auStack_48._0_8_;
			auStack_48._0_8_ = null;
			auStack_48._8_8_ = auStack_68;
	label_0574f12a: ;
			bVar4 = auStack_68.MoveNext();
			key = pIStack_58;
			if (bVar4) {
				if (pIStack_58 == null) {
					pSVar5 = null;
				}
				else {
					pIStack_88 = null;
					this.TryGetValue(key, ref pIStack_88);
					if (pIStack_88 != null) {
						pSVar6 = (String[])new string[8];
						if (pSVar6 == null) {
							throw new NullReferenceException();
						}
						if ((int)pSVar6.Length == 0) {
							throw new IndexOutOfRangeException();
						}
						pSVar6[0] = "(";
						pSVar7 = key.GetType();
						if (pSVar7 == null) {
							pSVar5 = null;
							uVar2 = (uint)pSVar6.Length;
						}
						else {
							if (pSVar7 == null) goto label_0574f5bf;
							pSVar5 = pSVar7.ToString();
							uVar2 = (uint)pSVar6.Length;
						}
						if ((uVar2 & 0xfffffffe) != 0) {
							pSVar6[1] = pSVar5;
							if ((uint)pSVar6.Length < 3) {
								throw new IndexOutOfRangeException();
							}
							pSVar6[2] = ")";
							pSVar5 = (String)(*key.klass.vtable[3].methodPtr)(key,key.klass.vtable[3].method);
							if ((pSVar6.Length & 0xfffffffc) == 0) goto label_0574f5b0;
							pSVar6[3] = pSVar5;
							if ((uint)pSVar6.Length < 5) {
								throw new IndexOutOfRangeException();
							}
							pSVar6[4] = "=(";
							pIStack_88 = null;
							this.TryGetValue(key, ref pIStack_88);
							if (pIStack_88 == null) {
								throw new NullReferenceException();
							}
							pSVar7 = pIStack_88.GetType();
							if (pSVar7 == null) {
								pSVar5 = null;
								uVar2 = (uint)pSVar6.Length;
							}
							else {
								if (pSVar7 == null) goto label_0574f5bf;
								pSVar5 = pSVar7.ToString();
								uVar2 = (uint)pSVar6.Length;
							}
							if (5 < uVar2) {
								pSVar6[5] = pSVar5;
								if ((uint)pSVar6.Length < 7) {
									throw new IndexOutOfRangeException();
								}
								pSVar6[6] = ")";
								pIStack_88 = null;
								this.TryGetValue(key, ref pIStack_88);
								if (pIStack_88 == null) {
									pSVar5 = null;
									uVar2 = (uint)pSVar6.Length;
								}
								else {
									if (pIStack_88 == null) {
	label_0574f5bf: ;
										throw new NullReferenceException();
									}
									pSVar5 = (String)(*pIStack_88.klass.vtable[3].methodPtr)(pIStack_88,pIStack_88.klass.vtable[3].method);
									uVar2 = (uint)pSVar6.Length;
								}
								if ((uVar2 & 0xfffffff8) != 0) {
									pSVar6[7] = pSVar5;
									pSVar5 = String.Concat(pSVar6);
									if (__this_00 != null) {
										piVar1 = &__this_00._version;
										*piVar1 = *piVar1 + 1;
										pSVar6 = __this_00._items;
										if (pSVar6 != null) {
											uVar2 = __this_00._size;
											if (uVar2 < (uint)pSVar6.Length) {
												__this_00._size = uVar2 + 1;
												pSVar6[(int)uVar2] = pSVar5;
											}
											else {
												__this_00.AddWithResize((object)pSVar5);
											}
											goto label_0574f12a;
										}
									}
									throw new NullReferenceException();
								}
							}
						}
	label_0574f5b0: ;
						throw new IndexOutOfRangeException();
					}
					pSVar5 = (String)(*key.klass.vtable[3].methodPtr)(key,key.klass.vtable[3].method);
				}
				pIStack_88 = null;
				this.TryGetValue(key, ref pIStack_88);
				str1 = "=";
				if (pIStack_88 == null) {
					str2 = null;
				}
				else {
					str2 = (String)(*pIStack_88.klass.vtable[3].methodPtr)(pIStack_88,pIStack_88.klass.vtable[3].method);
				}
				pSVar5 = String.Concat(pSVar5, str1, str2);
				if (__this_00 == null) {
	label_0574f5ab: ;
					throw new NullReferenceException();
				}
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar6 = __this_00._items;
				if (pSVar6 == null) goto label_0574f5ab;
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pSVar6.Length) {
					__this_00._size = uVar2 + 1;
					pSVar6[(int)uVar2] = pSVar5;
				}
				else {
					__this_00.AddWithResize((object)pSVar5);
				}
				goto label_0574f12a;
			}
			auStack_68.Dispose();
			if (__this_00 != null) {
				pSVar6 = (String[])__this_00.ToArray();
				pSVar5 = String.Join(", ", pSVar6);
				return pSVar5;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600004F")]
	[Address(RVA = "0x564F680", Offset = "0x564E680", VA = "0x564F680")]
	public object Clone()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/Hashtable.c (ExitGames.Client.Photon.Hashtable$$Clone): clean
		Dictionary<object, object> __this_00;

		__this_00 = new Dictionary<object, object>((IDictionary<TKey, TValue>)this);
		return (object)__this_00;
	}
}
