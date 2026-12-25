// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.Extensions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/Extensions.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Extensions.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections;
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000007")]
public static class Extensions
{
	[Token(Token = "0x400003B")]
	[FieldOffset(Offset = "0x0")]
	private static readonly List<object> keysWithNullValue;

	[Token(Token = "0x600002E")]
	[Address(RVA = "0x56A8DF0", Offset = "0x56A7DF0", VA = "0x56A8DF0")]
	public static void Merge(this IDictionary target, IDictionary addHash)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$Merge): 13 lines keep C-only constructs
		IDictionary pSVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		Il2CppClass pIVar3;
		sbyte cVar4;
		bool bVar5;
		VirtualInvokeData pVVar6;
		object pIVar7;
		object value;
		ulong uVar8;
		long lVar9;
		object local_58;
		object local_50;
		byte local_40;
		object* local_38;

		local_50 = null;
		if (addHash == null) {
			return;
		}
		if (target != null) {
			cVar4 = (*target.klass.vtable[0].methodPtr)(target,addHash,target.klass.vtable[0].method);
			if (cVar4 != false) {
				return;
			}
			pSVar1 = addHash.klass;
			uVar8 = (ulong)(pSVar1._2).interface_offsets_count;
			pIVar7 = (object)addHash.Dispose();
			if (pIVar7 != null) {
				pIVar3 = pIVar7.klass;
				uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
				local_58 = (object)pIVar7.Dispose();
				local_40 = (byte)&local_58;
				local_38 = &local_50;
				do {
					pIVar7 = local_58;
					if (local_58 == null) {
						throw new NullReferenceException();
					}
					pIVar3 = local_58.klass;
					uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
					bVar5 = pIVar7.Dispose();
					pIVar7 = local_58;
					if (!bVar5) {
						pIVar7 = (local_58 as IDisposable);
						if (pIVar7 == null) {
							return;
						}
						pIVar3 = pIVar7.klass;
						uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
						local_50 = pIVar7;
						if (uVar8 == 0) goto label_057a91df;
						pIVar2 = (pIVar3._1).interfaceOffsets;
						lVar9 = 0;
						goto label_057a91d0;
					}
					if (local_58 == null) {
						throw new NullReferenceException();
					}
					pIVar3 = local_58.klass;
					uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
					pIVar7 = pIVar7.Dispose();
					pSVar1 = addHash.klass;
					uVar8 = (ulong)(pSVar1._2).interface_offsets_count;
					value = addHash.Dispose(pIVar7);
					pSVar1 = target.klass;
					uVar8 = (ulong)(pSVar1._2).interface_offsets_count;
					target.Dispose(pIVar7, value);
				} while(true);
			}
		}
		throw new NullReferenceException();
		while (true) {
			lVar9 = lVar9 + 0x10;
			if (!(uVar8 * 0x10 != lVar9)) break;
	label_057a91d0: ;
			if (*(IDisposable*)((long)&pIVar2.interfaceType + lVar9) == typeof(IDisposable)) {
				pVVar6 = pIVar3.vtable + *(int)((long)&pIVar2.offset + lVar9);
				goto label_057a91fd;
			}
		}
	label_057a91df: ;
	label_057a91fd: ;
		pIVar7.Dispose();
		return;
	}

	[Token(Token = "0x600002F")]
	[Address(RVA = "0x56A9280", Offset = "0x56A8280", VA = "0x56A9280")]
	public static void MergeStringKeys(this IDictionary target, IDictionary addHash)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$MergeStringKeys): 15 lines keep C-only constructs
		IDictionary pSVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		Il2CppClass pIVar3;
		sbyte cVar4;
		bool bVar5;
		VirtualInvokeData pVVar6;
		object pIVar7;
		object value;
		ulong uVar8;
		long lVar9;
		object local_60;
		long local_58;
		object local_50;
		object* local_40;
		object* local_38;

		local_50 = null;
		if (addHash == null) {
			return;
		}
		if (target != null) {
			cVar4 = (*target.klass.vtable[0].methodPtr)(target,addHash,target.klass.vtable[0].method);
			if (cVar4 != false) {
				return;
			}
			pSVar1 = addHash.klass;
			uVar8 = (ulong)(pSVar1._2).interface_offsets_count;
			pIVar7 = (object)addHash.Dispose();
			if (pIVar7 != null) {
				pIVar3 = pIVar7.klass;
				uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
				local_60 = (object)pIVar7.Dispose();
				local_40 = &local_60;
				local_38 = &local_50;
				if (local_60 != null) {
					local_58 = 0;
					do {
						pIVar7 = local_60;
						pIVar3 = local_60.klass;
						uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
						bVar5 = pIVar7.Dispose();
						pIVar7 = local_60;
						if (!bVar5) {
							pIVar7 = (local_60 as IDisposable);
							local_50 = pIVar7;
							if (pIVar7 == null) goto label_057a9706;
							pIVar3 = pIVar7.klass;
							uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
							if (uVar8 == 0) goto label_057a96df;
							pIVar2 = (pIVar3._1).interfaceOffsets;
							lVar9 = 0;
							goto label_057a96d0;
						}
						if (local_60 == null) {
							throw new NullReferenceException();
						}
						pIVar3 = local_60.klass;
						uVar8 = (ulong)(pIVar3._2).interface_offsets_count;
						pIVar7 = pIVar7.Dispose();
						if ((pIVar7 != null) && (pIVar7.klass == g_data_07556758)) {
							pSVar1 = addHash.klass;
							uVar8 = (ulong)(pSVar1._2).interface_offsets_count;
							value = addHash.Dispose(pIVar7);
							pSVar1 = target.klass;
							uVar8 = (ulong)(pSVar1._2).interface_offsets_count;
							target.Dispose(pIVar7, value);
						}
					} while (local_60 != null);
				}
				throw new NullReferenceException();
			}
		}
		throw new NullReferenceException();
		while (true) {
			lVar9 = lVar9 + 0x10;
			if (!(uVar8 * 0x10 != lVar9)) break;
	label_057a96d0: ;
			if (*(IDisposable*)((long)&pIVar2.interfaceType + lVar9) == typeof(IDisposable)) {
				pVVar6 = pIVar3.vtable + *(int)((long)&pIVar2.offset + lVar9);
				goto label_057a96fd;
			}
		}
	label_057a96df: ;
	label_057a96fd: ;
		pIVar7.Dispose();
	label_057a9706: ;
		if (local_58 != 0) {
			throw;
		}
		return;
	}

	[Token(Token = "0x6000030")]
	[Address(RVA = "0x56A9750", Offset = "0x56A8750", VA = "0x56A9750")]
	public static string ToStringFull(this IDictionary origin)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$ToStringFull): clean
		String pSVar1;

		pSVar1 = SupportClass.DictionaryToString(origin, false);
		return pSVar1;
	}

	[Token(Token = "0x6000031")]
	public static string ToStringFull<T>(this List<T> data)
	{
		return null;
	}

	[Token(Token = "0x6000032")]
	[Address(RVA = "0x56A97A0", Offset = "0x56A87A0", VA = "0x56A97A0")]
	public static string ToStringFull(this object[] data)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$ToStringFull): 2 lines keep C-only constructs
		uint uVar1;
		object pIVar2;
		String[] value;
		ulong uVar3;
		String pSVar4;
		long lVar5;
		ulong uVar6;

		if (data == null) {
			return "null";
		}
		value = (String[])new string[(uint32_t)data.Length];
		if (0 < (int)data.Length) {
			if (value == null) {
				pIVar2 = data[0];
				if (pIVar2 != null) {
					(*pIVar2.klass.vtable[3].methodPtr)(pIVar2,pIVar2.klass.vtable[3].method);
				}
				throw new NullReferenceException();
			}
			uVar3 = data.Length & 0xffffffff;
			lVar5 = 0;
			uVar6 = 0;
			do {
				if (uVar3 <= uVar6) {
	label_057a98d8: ;
					throw new IndexOutOfRangeException();
				}
				pIVar2 = data[uVar6];
				if (pIVar2 == null) {
					uVar1 = (uint)value.Length;
					pSVar4 = "null";
				}
				else {
					pSVar4 = (String)(*pIVar2.klass.vtable[3].methodPtr)(pIVar2,pIVar2.klass.vtable[3].method);
					uVar1 = (uint)value.Length;
				}
				if (uVar1 <= uVar6) goto label_057a98d8;
				value[uVar6] = pSVar4;
				uVar6 = uVar6 + 1;
				uVar1 = (uint)data.Length;
				uVar3 = (ulong)uVar1;
				lVar5 = lVar5 + 8;
			} while ((long)uVar6 < (long)(int)uVar1);
		}
		pSVar4 = String.Join(", ", value);
		return pSVar4;
	}

	[Token(Token = "0x6000033")]
	[Address(RVA = "0x56A9900", Offset = "0x56A8900", VA = "0x56A9900")]
	public static ExitGames.Client.Photon.Hashtable StripToStringKeys(this IDictionary original)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$StripToStringKeys): 12 lines keep C-only constructs
		IDictionary pSVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		Il2CppClass pIVar3;
		sbyte cVar4;
		Hashtable __this;
		VirtualInvokeData pVVar5;
		object pIVar6;
		object key;
		ulong uVar7;
		long lVar8;
		object pIStack_58;
		object pIStack_50;
		byte puStack_40;
		object* ppIStack_38;

		pIStack_58 = null;
		pIStack_50 = null;
		__this = new Hashtable();
		if (original == null) {
			return __this;
		}
		pSVar1 = original.klass;
		uVar7 = (ulong)(pSVar1._2).interface_offsets_count;
		pIVar6 = (object)original.Dispose();
		if (pIVar6 == null) {
			throw new NullReferenceException();
		}
		pIVar3 = pIVar6.klass;
		uVar7 = (ulong)(pIVar3._2).interface_offsets_count;
		pIVar6 = (object)pIVar6.Dispose();
		puStack_40 = (byte)&pIStack_58;
		ppIStack_38 = &pIStack_50;
		do {
			pIStack_58 = pIVar6;
			if (pIVar6 == null) {
				throw new NullReferenceException();
			}
			pIVar3 = pIVar6.klass;
			uVar7 = (ulong)(pIVar3._2).interface_offsets_count;
			cVar4 = pIVar6.Dispose();
			pIVar6 = pIStack_58;
			if (cVar4 == false) {
				pIVar6 = (pIStack_58 as IDisposable);
				if (pIVar6 == null) {
					return __this;
				}
				pIVar3 = pIVar6.klass;
				uVar7 = (ulong)(pIVar3._2).interface_offsets_count;
				pIStack_50 = pIVar6;
				if (uVar7 == 0) goto label_057a9caf;
				pIVar2 = (pIVar3._1).interfaceOffsets;
				lVar8 = 0;
				break;
			}
			if (pIStack_58 == null) {
				throw new NullReferenceException();
			}
			pIVar3 = pIStack_58.klass;
			uVar7 = (ulong)(pIVar3._2).interface_offsets_count;
			key = pIVar6.Dispose();
			pIVar6 = pIStack_58;
			if ((key != null) && (key.klass == g_data_07556758)) {
				pSVar1 = original.klass;
				uVar7 = (ulong)(pSVar1._2).interface_offsets_count;
				pIVar6 = original.Dispose(key);
				if (__this == null) {
					throw new NullReferenceException();
				}
				__this.set_Item(key, pIVar6);
				pIVar6 = pIStack_58;
			}
		} while(true);
		while (true) {
			lVar8 = lVar8 + 0x10;
			if (!(uVar7 * 0x10 != lVar8)) break;
			if (*(IDisposable*)((long)&pIVar2.interfaceType + lVar8) == typeof(IDisposable)) {
				pVVar5 = pIVar3.vtable + *(int)((long)&pIVar2.offset + lVar8);
				goto label_057a9ccd;
			}
		}
	label_057a9caf: ;
	label_057a9ccd: ;
		pIVar6.Dispose();
		return __this;
	}

	[Token(Token = "0x6000034")]
	[Address(RVA = "0x56A9D60", Offset = "0x56A8D60", VA = "0x56A9D60")]
	public static ExitGames.Client.Photon.Hashtable StripToStringKeys(this ExitGames.Client.Photon.Hashtable original)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$StripToStringKeys): 11 lines keep C-only constructs
		DictionaryEntryEnumerator pEVar1;
		bool bVar2;
		Hashtable __this;
		object pIVar3;
		object value;
		DictionaryEntry SVar4;
		DictionaryEntryEnumerator local_78;
		byte[] local_50 = new byte[16];
		object local_40;
		object pIStack_38;
		int local_30;
		uint uStack_2c;

		__this = new Hashtable();
		if (original != null) {
			local_50.GetEnumerator(original);
			local_78.enumerator._getEnumeratorRetType = local_30;
			local_78.enumerator._36_4_ = uStack_2c;
			local_78.enumerator._current.key = local_40;
			local_78.enumerator._current.value = pIStack_38;
			local_78.enumerator._dictionary =(Dictionary<TKey, TValue>)local_50._0_8_;
			local_78.enumerator._version = local_50._8_4_;
			local_78.enumerator._index = local_50._12_4_;
			local_50._0_8_ = null;
			local_50._8_8_ = &local_78;
			pEVar1 = &local_78;
			if (__this == null) {
				while (true) {
					local_50._8_8_ = pEVar1;
					bVar2 = local_78.MoveNext();
					if (!(bVar2)) break;
					SVar4 = local_78.Current;
					pIVar3 = SVar4._key;
					pEVar1 = (DictionaryEntryEnumerator)local_50._8_8_;
					if ((pIVar3 != null) && (pIVar3.klass == g_data_07556758)) {
						original.get_Item(pIVar3);
						throw new NullReferenceException();
					}
				}
			}
			else {
				while (bVar2 = local_78.MoveNext()) {
					SVar4 = local_78.Current;
					pIVar3 = SVar4._key;
					if ((pIVar3 != null) && (pIVar3.klass == g_data_07556758)) {
						value = original.get_Item(pIVar3);
						__this.set_Item(pIVar3, value);
					}
				}
			}
			local_78.Dispose();
		}
		return __this;
	}

	[Token(Token = "0x6000035")]
	[Address(RVA = "0x56A9F20", Offset = "0x56A8F20", VA = "0x56A9F20")]
	public static void StripKeysWithNullValues(this IDictionary original)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$StripKeysWithNullValues): 19 lines keep C-only constructs
		int piVar1;
		int length;
		uint uVar2;
		uint uVar3;
		IDictionary pSVar4;
		Il2CppRuntimeInterfaceOffsetPair pIVar5;
		Il2CppClass pIVar6;
		Object[] pSVar7;
		sbyte cVar9;
		VirtualInvokeData pVVar10;
		object pIVar11;
		ulong puVar12;
		List<object> pSVar13;
		ulong uVar14;
		int index;
		long lVar15;
		bool bStack_79;
		object pIStack_78;
		Photon_Realtime_Extensions_StaticFields PStack_70;
		object pIStack_68;
		object* ppIStack_58;
		object* ppIStack_50;
		bool pbStack_40;
		Photon_Realtime_Extensions_StaticFields pPStack_38;

		PStack_70.keysWithNullValue = null;
		pIStack_78 = null;
		pIStack_68 = null;
		PStack_70.keysWithNullValue = Extensions.keysWithNullValue;
		bStack_79 = false;
		pbStack_40 = &bStack_79;
		pPStack_38 = &PStack_70;
		Monitor.Enter((object)PStack_70.keysWithNullValue, pbStack_40);
		pSVar13 = Extensions.keysWithNullValue;
		if (pSVar13 == null) {
			throw new NullReferenceException();
		}
		piVar1 = &pSVar13._version;
		*piVar1 = *piVar1 + 1;
		length = pSVar13._size;
		pSVar13._size = 0;
		if (0 < length) {
			Array.Clear((Array)pSVar13._items, 0, length);
		}
		if (original == null) {
			throw new NullReferenceException();
		}
		pSVar4 = original.klass;
		uVar14 = (ulong)(pSVar4._2).interface_offsets_count;
		pIVar11 = (object)original.Remove();
		ppIStack_58 = &pIStack_78;
		ppIStack_50 = &pIStack_68;
	joined_r0x057aa10a: ;
		do {
			pIStack_78 = pIVar11;
			if (pIVar11 == null) {
				throw new NullReferenceException();
			}
			pIVar6 = pIVar11.klass;
			uVar14 = (ulong)(pIVar6._2).interface_offsets_count;
			cVar9 = pIVar11.Remove();
			pIVar11 = pIStack_78;
			if (cVar9 == false) {
				pIVar11 = (pIStack_78 as IDisposable);
				pIStack_68 = pIVar11;
				if (pIVar11 == null) goto label_057aa366;
				pIVar6 = pIVar11.klass;
				uVar14 = (ulong)(pIVar6._2).interface_offsets_count;
				if (uVar14 == 0) goto label_057aa33f;
				pIVar5 = (pIVar6._1).interfaceOffsets;
				lVar15 = 0;
				goto label_057aa330;
			}
			if (pIStack_78 == null) {
				throw new NullReferenceException();
			}
			pIVar6 = pIStack_78.klass;
			uVar14 = (ulong)(pIVar6._2).interface_offsets_count;
			pIVar11 = pIVar11.Remove();
			if (pIVar11 == null) {
				throw new NullReferenceException();
			}
			if ((pIVar11.klass._1).element_class != (typeof(DictionaryEntry)._1).element_class) {
				throw new InvalidCastException();
			}
			puVar12 = il2cpp_vm_Object_Unbox(pIVar11);
			pIVar11 = pIStack_78;
		} while (puVar12[1] != 0);
		pIVar11 = (object)*puVar12;
		pSVar13 = Extensions.keysWithNullValue;
		if (pSVar13 != null) {
			piVar1 = &pSVar13._version;
			*piVar1 = *piVar1 + 1;
			pSVar7 = pSVar13._items;
			if (pSVar7 != null) {
				uVar2 = pSVar13._size;
				if (uVar2 < (uint)pSVar7.Length) {
					pSVar13._size = uVar2 + 1;
					pSVar7[(int)uVar2] = pIVar11;
					pIVar11 = pIStack_78;
				}
				else {
					pSVar13.AddWithResize(pIVar11);
					pIVar11 = pIStack_78;
				}
				goto joined_r0x057aa10a;
			}
		}
		throw new NullReferenceException();
		while (true) {
			lVar15 = lVar15 + 0x10;
			if (!(uVar14 * 0x10 != lVar15)) break;
	label_057aa330: ;
			if (*(IDisposable*)((long)&pIVar5.interfaceType + lVar15) == typeof(IDisposable)) {
				pVVar10 = pIVar6.vtable + *(int)((long)&pIVar5.offset + lVar15);
				goto label_057aa35d;
			}
		}
	label_057aa33f: ;
	label_057aa35d: ;
		pIVar11.Remove();
	label_057aa366: ;
		index = 0;
		uVar3 = (typeof(Extensions)._2).cctor_finished_or_no_cctor;
		do {
			if (uVar3 == 0) {
			}
			pSVar13 = Extensions.keysWithNullValue;
			if (pSVar13 == null) {
				throw new NullReferenceException();
			}
			if (pSVar13._size <= index) {
				if (bStack_79 != false) {
					Monitor.Exit((object)PStack_70.keysWithNullValue);
				}
				return;
			}
			if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
				pSVar13 = Extensions.keysWithNullValue;
				if (pSVar13 == null) {
					throw new NullReferenceException();
				}
			}
			pIVar11 = pSVar13.get_Item(index);
			pSVar4 = original.klass;
			uVar14 = (ulong)(pSVar4._2).interface_offsets_count;
			original.Remove(pIVar11);
			index = index + 1;
			uVar3 = (typeof(Extensions)._2).cctor_finished_or_no_cctor;
		} while(true);
	}

	[Token(Token = "0x6000036")]
	[Address(RVA = "0x56AA580", Offset = "0x56A9580", VA = "0x56AA580")]
	public static void StripKeysWithNullValues(this ExitGames.Client.Photon.Hashtable original)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$StripKeysWithNullValues): 13 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		Object[] pSVar4;
		bool bVar6;
		List<object> pSVar7;
		object key;
		int iVar8;
		DictionaryEntry SVar9;
		bool local_a9;
		Photon_Realtime_Extensions_StaticFields local_a8;
		bool local_98;
		Photon_Realtime_Extensions_StaticFields local_90;
		DictionaryEntryEnumerator local_88;
		byte[] local_58 = new byte[16];
		object local_48;
		object pIStack_40;
		int local_38;
		uint uStack_34;

		local_a8.keysWithNullValue = null;
		local_88.enumerator._current.key = null;
		local_88.enumerator._current.value = null;
		local_88.enumerator._dictionary = null ;
		local_88.enumerator._version = 0;
		local_88.enumerator._index = 0;
		local_88.enumerator._getEnumeratorRetType = 0;
		local_88.enumerator._36_4_ = 0;
		local_a8.keysWithNullValue = Extensions.keysWithNullValue;
		local_a9 = false;
		local_98 = &local_a9;
		local_90 = &local_a8;
		Monitor.Enter((object)local_a8.keysWithNullValue, local_98);
		pSVar7 = Extensions.keysWithNullValue;
		if (pSVar7 == null) {
			throw new NullReferenceException();
		}
		piVar1 = &pSVar7._version;
		*piVar1 = *piVar1 + 1;
		iVar8 = pSVar7._size;
		pSVar7._size = 0;
		if (0 < iVar8) {
			Array.Clear((Array)pSVar7._items, 0, iVar8);
		}
		if (original == null) {
			throw new NullReferenceException();
		}
		local_58.GetEnumerator(original);
		local_88.enumerator._getEnumeratorRetType = local_38;
		local_88.enumerator._36_4_ = uStack_34;
		local_88.enumerator._current.key = local_48;
		local_88.enumerator._current.value = pIStack_40;
		local_88.enumerator._dictionary =(Dictionary<TKey, TValue>)local_58._0_8_;
		local_88.enumerator._version = local_58._8_4_;
		local_88.enumerator._index = local_58._12_4_;
		local_58._0_8_ = null;
		local_58._8_8_ = &local_88;
		while(true) {
			do {
				bVar6 = local_88.MoveNext();
				if (!bVar6) {
					local_88.Dispose();
					iVar8 = 0;
					uVar3 = (typeof(Extensions)._2).cctor_finished_or_no_cctor;
					while(true) {
						if (uVar3 == 0) {
						}
						pSVar7 = Extensions.keysWithNullValue;
						if (pSVar7 == null) break;
						if (pSVar7._size <= iVar8) {
							if (local_a9 != false) {
								Monitor.Exit((object)local_a8.keysWithNullValue);
							}
							return;
						}
						if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
							pSVar7 = Extensions.keysWithNullValue;
							if (pSVar7 == null) {
								throw new NullReferenceException();
							}
						}
						key = pSVar7.get_Item(iVar8);
						original.Remove(key);
						iVar8 = iVar8 + 1;
						uVar3 = (typeof(Extensions)._2).cctor_finished_or_no_cctor;
					}
					throw new NullReferenceException();
				}
				SVar9 = local_88.Current;
			} while (SVar9._value != null);
			pSVar7 = Extensions.keysWithNullValue;
			if (pSVar7 == null) break;
			piVar1 = &pSVar7._version;
			*piVar1 = *piVar1 + 1;
			pSVar4 = pSVar7._items;
			if (pSVar4 == null) break;
			uVar2 = pSVar7._size;
			if (uVar2 < (uint)pSVar4.Length) {
				pSVar7._size = uVar2 + 1;
				pSVar4[(int)uVar2] = SVar9._key;
			}
			else {
				pSVar7.AddWithResize(SVar9._key);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000037")]
	[Address(RVA = "0x56AA940", Offset = "0x56A9940", VA = "0x56AA940")]
	public static bool Contains(this int[] target, int nr)
	{
		// Lifted from source/cpp/Photon/Realtime/Extensions.c (Photon.Realtime.Extensions$$Contains): clean
		int iVar1;
		int iVar2;
		bool bVar3;

		if (target != null) {
			iVar1 = (int)target.Length;
			if (0 < iVar1) {
				iVar2 = 0;
				do {
					if (target[iVar2] == nr) {
						return true;
					}
					bVar3 = iVar1 + -1 != iVar2;
					iVar2 = iVar2 + 1;
				} while (bVar3);
				return false;
			}
		}
		return false;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/Extensions.c.

	// Photon.Realtime.Extensions$$ToStringFull<int>: 9 lines keep C-only constructs
	private static String ToStringFull_int(List<T> data)
	{
		uint uVar1;
		int iVar2;
		ulong in_RAX;
		String[] value;
		object pIVar3;
		String pSVar4;
		ulong uVar5;
		long lVar6;
		ulong uStack_38;

		pSVar4 = "null";
		uStack_38 = in_RAX;
		if (method.rgctx_data == null) {
			pSVar4 = "null";
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pSVar4 = "null";
			}
		}
		"null" = pSVar4;
		if (data != null) {
			value = (String[])new string[data._size];
			if (0 < data._size) {
				if (value == null) {
					iVar2 = data.get_Item(0);
					uStack_38 = CONCAT44(iVar2, (undefined4)uStack_38);
					pIVar3 = (object)(((long)&uStack_38 + 4));
					if (pIVar3 != null) {
						(*pIVar3.klass.vtable[3].methodPtr)(pIVar3,pIVar3.klass.vtable[3].method);
					}
					throw new NullReferenceException();
				}
				lVar6 = 0;
				uVar5 = 0;
				do {
					iVar2 = data.get_Item((int32_t)uVar5);
					uStack_38 = CONCAT44(iVar2, (undefined4)uStack_38);
					pIVar3 = (object)(((long)&uStack_38 + 4));
					if (pIVar3 == null) {
						uVar1 = (uint)value.Length;
						pSVar4 = "null";
					}
					else {
						pSVar4 = (String)(*pIVar3.klass.vtable[3].methodPtr)(pIVar3,pIVar3.klass.vtable[3].method);
						uVar1 = (uint)value.Length;
					}
					if (uVar1 <= uVar5) {
						throw new IndexOutOfRangeException();
					}
					value[uVar5] = pSVar4;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
				} while ((long)uVar5 < (long)data._size);
			}
			pSVar4 = String.Join(", ", value);
		}
		return pSVar4;
	}

	// Photon.Realtime.Extensions$$ToStringFull<__Il2CppFullySharedGenericType>: 17 lines keep C-only constructs
	private static String ToStringFull___Il2CppFullySharedGenericType(List<T> data)
	{
		IntPtr targetAddress;
		uint uVar1;
		Il2CppMethodPointer pIVar2;
		MethodInfo pMVar3;
		InvokerMethod pIVar4;
		long lVar6;
		String[] value;
		uint length;
		int iVar7;
		MethodInfo_35175C0_RGCTXs pMVar8;
		object pIVar9;
		String pSVar10;
		byte data_00;
		byte puVar11;
		long lVar12;
		ulong uVar13;
		byte[] auStack_68 = new byte[8];
		String* ppSStack_60;
		uint puStack_58;
		String[] pSStack_48;
		List<T> pSStack_40;
		uint uStack_34;

		pMVar8 = method.rgctx_data;
		if (pMVar8 == null) {
			pMVar8 = method.rgctx_data;
			if (pMVar8 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar8 = method.rgctx_data;
			}
		}
		lVar6 = -((ulong)(pMVar8._3_T._2).stack_slot_size + 0xf & 0xfffffffffffffff0);
		data_00 = auStack_68 + lVar6;
		if (data == null) {
			pSVar10 = "null";
		}
		else {
			pIVar2 = pMVar8._1_System_Collections_Generic_List_T__get_Count.methodPointer;
			*(ulong)(auStack_68 + lVar6 + -8) = 0x3617646;
			length = (*pIVar2)(data);
			*(ulong)(auStack_68 + lVar6 + -8) = 0x3617657;
			pSStack_48 = (String[])new string[length];
			pIVar2 = method.rgctx_data._1_System_Collections_Generic_List_T__get_Count.methodPointer;
			*(ulong)(auStack_68 + lVar6 + -8) = 0x3617668;
			iVar7 = (*pIVar2)(data);
			if (0 < iVar7) {
				pSStack_40 = data;
				if (pSStack_48 == null) {
					pMVar3 = method.rgctx_data._2_System_Collections_Generic_List_T__get_Item;
					pIVar2 = pMVar3.methodPointer;
					uStack_34 = 0;
					puStack_58 = &uStack_34;
					pIVar4 = pMVar3.invoker_method;
					*(ulong)(auStack_68 + lVar6 + -8) = 0x36177bd;
					(*pIVar4)(pIVar2,pMVar3,data,&puStack_58,data_00);
					*(ulong)(auStack_68 + lVar6 + -8) = 0x36177ce;
					pIVar9 = (object)data_00;
					puVar11 = auStack_68 + lVar6;
					if (pIVar9 != null) {
						pMVar3 = pIVar9.klass.vtable[3].method;
						pIVar2 = pIVar9.klass.vtable[3].methodPtr;
						*(ulong)(auStack_68 + lVar6 + -8) = 0x36177e6;
						(*pIVar2)(pIVar9,pMVar3);
						puVar11 = auStack_68 + lVar6;
					}
					*(ulong)(puVar11 + -8) = 0x36177eb;
					throw new NullReferenceException();
				}
				ppSStack_60 = pSStack_48.m_Items;
				lVar12 = 0;
				uVar13 = 0;
				do {
					pMVar3 = method.rgctx_data._2_System_Collections_Generic_List_T__get_Item;
					pIVar2 = pMVar3.methodPointer;
					uStack_34 = (undefined4)uVar13;
					puStack_58 = &uStack_34;
					pIVar4 = pMVar3.invoker_method;
					*(ulong)(auStack_68 + lVar6 + -8) = 0x36176c9;
					(*pIVar4)(pIVar2,pMVar3,data,&puStack_58,data_00);
					*(ulong)(auStack_68 + lVar6 + -8) = 0x36176da;
					pIVar9 = (object)data_00;
					if (pIVar9 == null) {
						uVar1 = (uint)pSStack_48.Length;
						pSVar10 = "null";
					}
					else {
						pMVar3 = pIVar9.klass.vtable[3].method;
						pIVar2 = pIVar9.klass.vtable[3].methodPtr;
						*(ulong)(auStack_68 + lVar6 + -8) = 0x36176f2;
						pSVar10 = (String)(*pIVar2)(pIVar9,pMVar3);
						uVar1 = (uint)pSStack_48.Length;
					}
					if (uVar1 <= uVar13) {
						*(ulong)(auStack_68 + lVar6 + -8) = 0x3617790;
						throw new IndexOutOfRangeException();
					}
					ppSStack_60[uVar13] = pSVar10;
					targetAddress = (IntPtr)((long)ppSStack_60 + lVar12);
					*(ulong)(auStack_68 + lVar6 + -8) = 0x3617737;
					data = pSStack_40;
					uVar13 = uVar13 + 1;
					pIVar2 = method.rgctx_data._1_System_Collections_Generic_List_T__get_Count.methodPointer;
					*(ulong)(auStack_68 + lVar6 + -8) = 0x361774c;
					iVar7 = (*pIVar2)(data);
					lVar12 = lVar12 + 8;
				} while ((long)uVar13 < (long)iVar7);
			}
			value = pSStack_48;
			*(ulong)(auStack_68 + lVar6 + -8) = 0x3617770;
			pSVar10 = String.Join(", ", value);
		}
		return pSVar10;
	}

	// Photon.Realtime.Extensions$$.cctor: clean
	static Extensions()
	{
		List<object> __this;

		__this = new List<object>();
		Extensions.keysWithNullValue = __this;
		return;
	}
}
