// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.SupportClass
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/SupportClass.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Reflection;
using System.Threading;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000045")]
public class SupportClass
{
	[Token(Token = "0x2000046")]
	[Obsolete("Use a Stopwatch (or equivalent) instead.")]
	public delegate int IntegerMillisecondsDelegate();

	[Token(Token = "0x2000047")]
	public class ThreadSafeRandom
	{
		[Token(Token = "0x400020A")]
		[FieldOffset(Offset = "0x0")]
		private static readonly Random _r;

		[Token(Token = "0x6000310")]
		[Address(RVA = "0x56866D0", Offset = "0x56856D0", VA = "0x56866D0")]
		public static int Next()
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass.ThreadSafeRandom$$Next): 2 lines keep C-only constructs
			Random pSVar1;
			int iVar2;
			bool local_31;
			ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_StaticFields local_30;
			bool local_20;
			ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_StaticFields local_18;

			local_30._r = SupportClass.ThreadSafeRandom._r;
			local_31 = false;
			local_20 = &local_31;
			local_18 = &local_30;
			Monitor.Enter((object)local_30._r, local_20);
			pSVar1 = SupportClass.ThreadSafeRandom._r;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			if (local_31 != false) {
				Monitor.Exit((object)local_30._r);
			}
			return iVar2;
		}

		[Token(Token = "0x6000311")]
		[Address(RVA = "0x56867F0", Offset = "0x56857F0", VA = "0x56867F0")]
		public ThreadSafeRandom()
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass.ThreadSafeRandom$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x4000206")]
	[FieldOffset(Offset = "0x0")]
	private static List<Thread> threadList;

	[Token(Token = "0x4000207")]
	[FieldOffset(Offset = "0x8")]
	private static readonly object ThreadListLock;

	[Token(Token = "0x4000208")]
	[FieldOffset(Offset = "0x10")]
	[Obsolete("Use a Stopwatch (or equivalent) instead.")]
	protected internal static IntegerMillisecondsDelegate IntegerMilliseconds;

	[Token(Token = "0x4000209")]
	[FieldOffset(Offset = "0x18")]
	private static uint[] crcLookupTable;

	[Token(Token = "0x60002FD")]
	[Address(RVA = "0x56835F0", Offset = "0x56825F0", VA = "0x56835F0")]
	public static List<MethodInfo> GetMethods(Type type, Type attribute)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$GetMethods): 4 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		object item;
		Object[] pSVar3;
		long plVar4;
		bool bVar6;
		sbyte cVar7;
		List<object> __this;
		long lVar8;
		ulong uVar9;
		ulong uVar10;
		long lVar11;

		__this = new List<MethodInfo>();
		bVar6 = (type == null);
		if (!bVar6) {
			if ((type == null) ||(lVar8 = type.unknown(0x34), lVar8 == 0)) {
	label_05783820: ;
				throw new NullReferenceException();
			}
			uVar9 = *(ulong)(lVar8 + 0x18);
			if (__this == null) {
				if (0 < (int)uVar9) {
					lVar11 = 0;
					do {
						if ((uint)uVar9 <= (uint)lVar11) goto label_05783825;
						plVar4 = *(long*)(lVar8 + 0x20 + lVar11 * 8);
						bVar6 = (attribute == null);
						if (((bVar6) || (plVar4 == null)) ||(cVar7 = (**(code*)(*plVar4 + 0x1f8))(plVar4,attribute,0,*(ulong)(*plVar4 + 0x200)), cVar7 != false)) goto label_05783820;
						uVar9 = (ulong)*(uint)(lVar8 + 0x18);
						lVar11 = lVar11 + 1;
					} while ((int)lVar11 < (int)*(uint)(lVar8 + 0x18));
				}
			}
			else if (0 < (int)uVar9) {
				uVar9 = uVar9 & 0xffffffff;
				uVar10 = 0;
				do {
					if (uVar9 <= uVar10) {
	label_05783825: ;
						throw new IndexOutOfRangeException();
					}
					item = *(object*)(lVar8 + 0x20 + uVar10 * 8);
					bVar6 = (attribute == null);
					if (bVar6) {
	label_05783768: ;
						piVar1 = &__this._version;
						*piVar1 = *piVar1 + 1;
						pSVar3 = __this._items;
						if (pSVar3 == null) goto label_05783820;
						uVar2 = __this._size;
						if (uVar2 < (uint)pSVar3.Length) {
							__this._size = uVar2 + 1;
							pSVar3[(int)uVar2] = item;
						}
						else {
							__this.AddWithResize(item);
						}
					}
					else {
						if (item == null) goto label_05783820;
						cVar7 = (*item.klass.vtable[0xc].methodPtr)(item,attribute,0,item.klass.vtable[0xc].method);
						if (cVar7 != false) goto label_05783768;
					}
					uVar10 = uVar10 + 1;
					uVar9 = (ulong)*(uint)(lVar8 + 0x18);
				} while ((long)uVar10 < (long)(int)*(uint)(lVar8 + 0x18));
			}
		}
		return (List<MethodInfo>)__this;
	}

	[Token(Token = "0x60002FE")]
	[Address(RVA = "0x5683830", Offset = "0x5682830", VA = "0x5683830")]
	[Obsolete("Use a Stopwatch (or equivalent) instead.")]
	public static int GetTickCount()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$GetTickCount): 6 lines keep C-only constructs
		uint uVar1;
		SupportClass.IntegerMillisecondsDelegate pEVar2;
		code *vtableDispatch;
		int iVar3;
		ulong in_RDX;
		ulong extraout_RDX;
		ulong extraout_RDX_00;

		if (Il2CppMethodInitialized_075449e7 == false) {
			Il2CppMethodInitialized_075449e7 = true;
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
			in_RDX = extraout_RDX;
		}
		else {
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pEVar2 = SupportClass.IntegerMilliseconds;
			in_RDX = extraout_RDX_00;
		}
		else {
			pEVar2 = *(SupportClass.IntegerMillisecondsDelegate*)((long)(typeof(SupportClass)).static_fields + 0x10);
		}
		if (pEVar2 == null) {
			throw new NullReferenceException();
		}
		vtableDispatch = (code)pEVar2.invoke_impl;
		iVar3 = (*vtableDispatch)(pEVar2.method_code,pEVar2.method,in_RDX,vtableDispatch);
		return iVar3;
	}

	[Token(Token = "0x60002FF")]
	[Address(RVA = "0x56838B0", Offset = "0x56828B0", VA = "0x56838B0")]
	public static byte StartBackgroundCalls(Func<bool> myThread, int millisecondsInterval = 100, string taskName = "")
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$StartBackgroundCalls): 11 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Thread[] pSVar3;
		bool bVar4;
		SupportClass.c__DisplayClass6_0 __this;
		List<Thread> pSVar5;
		ThreadStart __this_00;
		Thread __this_01;
		Thread pSVar6;
		Il2CppClass klass;
		NotSupportedException __this_02;
		String message;
		MethodInfo pMVar7;
		uint uVar8;
		bool local_49;
		object local_48;
		bool local_38;
		object* local_30;

		__this = new SupportClass.c__DisplayClass6_0();
		if (__this == null) {
			throw new NullReferenceException();
		}
		__this.millisecondsInterval = millisecondsInterval;
		__this.myThread = myThread;
		local_48 = SupportClass.ThreadListLock;
		local_49 = false;
		local_38 = &local_49;
		local_30 = &local_48;
		Monitor.Enter(local_48, local_38);
		if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
			pSVar5 = SupportClass.threadList;
		}
		else {
			pSVar5 = SupportClass.threadList;
		}
		if (pSVar5 == null) {
			pSVar5 = new List<Thread>();
			SupportClass.threadList = pSVar5;
		}
		__this_00 = new ThreadStart((object)__this, (intptr_t) MethodInfo_ExitGames_Client_Photon_SupportClass_c__DisplayClass6_0_StartBackgroundCalls_b__0);
		__this_01 = new Thread(__this_00);
		bVar4 = String.IsNullOrEmpty(taskName);
		if (bVar4) {
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
		}
		else {
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.Name = taskName;
		}
		__this_01.IsBackground = true;
		uVar8 = 0;
		__this_01.Start();
		uVar2 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		while(true) {
			if (uVar2 == 0) {
			}
			pSVar5 = SupportClass.threadList;
			if (pSVar5 == null) {
				throw new NullReferenceException();
			}
			uVar2 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
			if (pSVar5._size <= (int)uVar8) break;
			if (uVar2 == 0) {
				pSVar5 = SupportClass.threadList;
				if (pSVar5 == null) {
					throw new NullReferenceException();
				}
			}
			pSVar6 = pSVar5.get_Item(uVar8);
			if (pSVar6 == null) {
				pSVar5 = SupportClass.threadList;
				if (pSVar5 == null) {
					throw new NullReferenceException();
				}
				pSVar5.set_Item(uVar8, (object)__this_01);
	joined_r0x05783cad: ;
				if (local_49 != false) {
					Monitor.Exit(local_48);
				}
				return (uint8_t)uVar8;
			}
			uVar8 = uVar8 + 1;
			uVar2 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pSVar5 = SupportClass.threadList;
			if (pSVar5 == null) {
				throw new NullReferenceException();
			}
		}
		if (0xfe < pSVar5._size) {
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_02 = (NotSupportedException)il2cpp_codegen_object_new(klass);
			message = il2cpp_codegen_get_runtime_metadata(&"StartBackgroundCalls() can run a maximum of 255 threads.");
			__this_02 = new NotSupportedException(message);
			pMVar7 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SupportClass_StartBackgroundCalls);
			throw (object)__this_02;
		}
		if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
			pSVar5 = SupportClass.threadList;
			if (pSVar5 == null) goto label_05783ce6;
		}
		piVar1 = &pSVar5._version;
		*piVar1 = *piVar1 + 1;
		pSVar3 = pSVar5._items;
		if (pSVar3 == null) {
	label_05783ce6: ;
			throw new NullReferenceException();
		}
		uVar8 = pSVar5._size;
		if (uVar8 < (uint)pSVar3.Length) {
			pSVar5._size = uVar8 + 1;
			pSVar3[(int)uVar8] = __this_01;
		}
		else {
			pSVar5.AddWithResize((object)__this_01);
		}
		pSVar5 = SupportClass.threadList;
		if (pSVar5 == null) {
			throw new NullReferenceException();
		}
		uVar8 = (uint)(byte)((char)pSVar5._size - 1);
		goto joined_r0x05783cad;
	}

	[Token(Token = "0x6000300")]
	[Address(RVA = "0x5683DD0", Offset = "0x5682DD0", VA = "0x5683DD0")]
	public static bool StopBackgroundCalls(byte id)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$StopBackgroundCalls): 3 lines keep C-only constructs
		uint index;
		List<Thread> pSVar1;
		Thread pSVar2;
		bool bVar4;
		bool local_39;
		object local_38;
		bool local_28;
		object* local_20;

		local_38 = SupportClass.ThreadListLock;
		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		Monitor.Enter(local_38, local_28);
		if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
			pSVar1 = SupportClass.threadList;
		}
		else {
			pSVar1 = SupportClass.threadList;
		}
		if (pSVar1 != null) {
			if (((typeof(SupportClass))._2).cctor_finished_or_no_cctor == 0) {
				pSVar1 = SupportClass.threadList;
				if (pSVar1 == null) {
					throw new NullReferenceException();
				}
			}
			index = (uint)id;
			if ((int)index < pSVar1._size) {
				if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
					pSVar1 = SupportClass.threadList;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
				}
				pSVar2 = pSVar1.get_Item(index);
				if (pSVar2 != null) {
					pSVar1 = SupportClass.threadList;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
					pSVar2 = pSVar1.get_Item(index);
					if (pSVar2 == null) {
						throw new NullReferenceException();
					}
					pSVar2.Abort();
					pSVar1 = SupportClass.threadList;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
					pSVar1.set_Item(index, null);
					goto joined_r0x05783fbe;
				}
			}
		}
	joined_r0x05783fbe: ;
		if (local_39 != false) {
			Monitor.Exit(local_38);
		}
		return bVar4;
	}

	[Token(Token = "0x6000301")]
	[Address(RVA = "0x5684030", Offset = "0x5683030", VA = "0x5684030")]
	public static bool StopAllBackgroundCalls()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$StopAllBackgroundCalls): 8 lines keep C-only constructs
		int piVar1;
		int length;
		bool bVar2;
		long lVar3;
		List<Thread> pSVar4;
		bool local_71;
		object local_70;
		byte[] local_68 = new byte[8];
		Thread local_58;
		byte[] local_50 = new byte[16];
		Thread local_40;
		bool local_30;
		object* local_28;

		local_68 = (byte[])0x0;
		local_58 = null;
		local_70 = SupportClass.ThreadListLock;
		local_71 = false;
		local_30 = &local_71;
		local_28 = &local_70;
		Monitor.Enter(local_70, local_30);
		if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
			pSVar4 = SupportClass.threadList;
		}
		else {
			pSVar4 = SupportClass.threadList;
		}
		if (pSVar4 == null) {
			lVar3 = 3;
		}
		else {
			if (((typeof(SupportClass))._2).cctor_finished_or_no_cctor == 0) {
				pSVar4 = SupportClass.threadList;
				if (pSVar4 == null) {
					throw new NullReferenceException();
				}
			}
			local_50.GetEnumerator((List<object>)pSVar4);
			local_58 = local_40;
			local_68 = (byte[])local_50._0_8_;
			local_50._0_8_ = null;
			local_50._8_8_ = (System_Collections_Generic_List_Enumerator_object__o)local_68;
			while (bVar2 = local_68.MoveNext()) {
				if (local_58 != null) {
					local_58.Abort();
				}
			}
			local_68.Dispose();
			pSVar4 = SupportClass.threadList;
			if (pSVar4 == null) {
				throw new NullReferenceException();
			}
			piVar1 = &pSVar4._version;
			*piVar1 = *piVar1 + 1;
			length = pSVar4._size;
			pSVar4._size = 0;
			lVar3 = 0;
			if (0 < length) {
				Array.Clear((Array)pSVar4._items, 0, length);
			}
		}
		if (local_71 != false) {
			Monitor.Exit(local_70);
		}
		return lVar3 == 0;
	}

	[Token(Token = "0x6000302")]
	[Address(RVA = "0x5684320", Offset = "0x5683320", VA = "0x5684320")]
	public static void WriteStackTrace(Exception throwable, TextWriter stream)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$WriteStackTrace): clean
		String pSVar1;

		if (stream == null) {
			if (throwable != null) {
				pSVar1 = throwable.ToString();
				Debug.WriteLine(pSVar1);
				pSVar1 = throwable.get_StackTrace();
				Debug.WriteLine(pSVar1);
				return;
			}
		}
		else if (throwable != null) {
			pSVar1 = throwable.ToString();
			stream.WriteLine(pSVar1);
			pSVar1 = throwable.get_StackTrace();
			stream.WriteLine(pSVar1);
			stream.Flush();
			return;
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000303")]
	[Address(RVA = "0x5684400", Offset = "0x5683400", VA = "0x5684400")]
	public static void WriteStackTrace(Exception throwable)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$WriteStackTrace): clean
		uint uVar1;
		String pSVar2;

		if (Il2CppMethodInitialized_075449eb == false) {
			Il2CppMethodInitialized_075449eb = true;
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		if (throwable == null) {
			throw new NullReferenceException();
		}
		pSVar2 = throwable.ToString();
		Debug.WriteLine(pSVar2);
		pSVar2 = throwable.get_StackTrace();
		Debug.WriteLine(pSVar2);
		return;
	}

	[Token(Token = "0x6000304")]
	[Address(RVA = "0x56844A0", Offset = "0x56834A0", VA = "0x56844A0")]
	public static string DictionaryToString(IDictionary dictionary, bool includeTypes = true)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$DictionaryToString): 30 lines keep C-only constructs
		byte bVar1;
		IDictionary pSVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		Il2CppClass pIVar4;
		Il2CppType pIVar5;
		bool bVar7;
		int iVar8;
		StringBuilder __this;
		VirtualInvokeData pVVar9;
		object pIVar10;
		object pIVar11;
		Type left;
		String pSVar12;
		Type pSVar13;
		object pIVar14;
		Object[] args;
		NonAllocDictionary<byte, object> dictionary_00;
		String[] value;
		ulong uVar15;
		undefined7 in_register_00000031;
		long lVar17;
		object local_68;
		uint local_60;
		uint local_5c;
		long local_58;
		object local_50;
		object* local_40;
		object* local_38;

		local_60 = (undefined4)CONCAT71(in_register_00000031, includeTypes);
		if (Il2CppMethodInitialized_075449ec == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_075449ec = true;
		}
		local_68 = null;
		local_50 = null;
		if (dictionary == null) {
			return "null";
		}
		__this = new StringBuilder();
		if (__this != null) {
			__this.Append("{");
			pSVar2 = dictionary.klass;
			uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
			pIVar10 = (object)dictionary.Dispose();
			if (pIVar10 != null) {
				pIVar4 = pIVar10.klass;
				uVar15 = (ulong)(pIVar4._2).interface_offsets_count;
				local_68 = (object)pIVar10.Dispose();
				local_40 = &local_68;
				local_38 = &local_50;
				if (local_68 != null) {
					local_58 = 0;
					do {
						pIVar10 = local_68;
						pIVar4 = local_68.klass;
						uVar15 = (ulong)(pIVar4._2).interface_offsets_count;
						bVar7 = pIVar10.Dispose();
						pIVar10 = local_68;
						if (!bVar7) {
							pIVar10 = (local_68 as IDisposable);
							local_50 = pIVar10;
							if (pIVar10 == null) goto label_05785286;
							pIVar4 = pIVar10.klass;
							uVar15 = (ulong)(pIVar4._2).interface_offsets_count;
							if (uVar15 == 0) goto label_0578525f;
							pIVar3 = (pIVar4._1).interfaceOffsets;
							lVar17 = 0;
							goto label_05785250;
						}
						if (local_68 == null) {
							throw new NullReferenceException();
						}
						pIVar4 = local_68.klass;
						uVar15 = (ulong)(pIVar4._2).interface_offsets_count;
						pIVar10 = pIVar10.Dispose();
						iVar8 = __this.Length;
						if (1 < iVar8) {
							__this.Append(", ");
						}
						pSVar2 = dictionary.klass;
						uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
						pIVar11 = dictionary.Dispose(pIVar10);
						lVar17 = g_data_075566d8;
						if (pIVar11 == null) {
							left = Type.GetTypeFromHandle((RuntimeTypeHandle)(lVar17 + 0x20));
							pSVar12 = "null";
						}
						else {
							pSVar2 = dictionary.klass;
							uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
							pIVar11 = dictionary.Dispose(pIVar10);
							if (pIVar11 == null) {
								throw new NullReferenceException();
							}
							left = pIVar11.GetType();
							pSVar2 = dictionary.klass;
							uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
							pIVar11 = dictionary.Dispose(pIVar10);
							if (pIVar11 == null) {
								throw new NullReferenceException();
							}
							pSVar12 = (String)(*pIVar11.klass.vtable[3].methodPtr)(pIVar11);
						}
						pIVar5 = TypeRef_System_Collections_IDictionary;
						pSVar13 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar5);
						bVar7 = (left == pSVar13);
						pIVar5 = TypeRef_ExitGames_Client_Photon_Hashtable;
						if (bVar7) {
	label_05784b52: ;
							pSVar2 = dictionary.klass;
							uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
							pIVar11 = dictionary.Dispose(pIVar10);
							if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
							}
							pSVar2 = typeof(IDictionary);
							if (pIVar11 == null) {
								pIVar14 = null;
							}
							else {
								pIVar14 = (pIVar11 as IDictionary);
								if (pIVar14 == null) {
									throw new InvalidCastException();
								}
							}
							pSVar12 = SupportClass.DictionaryToString((IDictionary)pIVar14, true);
	label_05784cc2: ;
							if ((byte)local_60 == false) {
								__this.AppendFormat("{0}={1}", pIVar10, (object)pSVar12);
							}
							else {
								args = (Object[])new object[4];
								if (pIVar10 == null) {
									throw new NullReferenceException();
								}
								pSVar13 = pIVar10.GetType();
								if (pSVar13 == null) {
									throw new NullReferenceException();
								}
								pIVar11 = (object)pSVar13.unknown();
								if (args == null) {
									throw new NullReferenceException();
								}
								if ((pIVar11 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst(pIVar11, (((args.obj).klass)._1).element_class), pIVar14 == null)) {
									pIVar10 = new ArrayTypeMismatchException();
									throw pIVar10;
								}
								if ((int)args.Length == 0) {
									throw new IndexOutOfRangeException();
								}
								args[0] = pIVar11;
								pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((args.obj).klass)._1).element_class);
								if (pIVar11 == null) {
									pIVar10 = new ArrayTypeMismatchException();
									throw pIVar10;
								}
								if ((args.Length & 0xfffffffe) == 0) {
									throw new IndexOutOfRangeException();
								}
								args[1] = pIVar10;
								if (left == null) {
									throw new NullReferenceException();
								}
								pIVar10 = (object)left.unknown();
								if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((args.obj).klass)._1).element_class), pIVar11 == null)) {
									pIVar10 = new ArrayTypeMismatchException();
									throw pIVar10;
								}
								if ((uint)args.Length < 3) {
									throw new IndexOutOfRangeException();
								}
								args[2] = pIVar10;
								if ((pSVar12 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar12, (((args.obj).klass)._1).element_class), pIVar10 == null)) {
									pIVar10 = new ArrayTypeMismatchException();
									throw pIVar10;
								}
								if ((args.Length & 0xfffffffc) == 0) {
									throw new IndexOutOfRangeException();
								}
								args[3] = (object)pSVar12;
								__this.AppendFormat("({0}){1}=({2}){3}", args);
							}
						}
						else {
							pSVar13 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar5);
							bVar7 = (left == pSVar13);
							pIVar5 = TypeRef_ExitGames_Client_Photon_NonAllocDictionary_byte_object;
							if (bVar7) goto label_05784b52;
							pSVar13 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar5);
							bVar7 = (left == pSVar13);
							pIVar5 = TypeRef_string_array;
							if (bVar7) {
								pSVar2 = dictionary.klass;
								uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
								dictionary_00 =(NonAllocDictionary<byte, object>)dictionary.Dispose(pIVar10);
								if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
								}
								if (dictionary_00 != null) {
									bVar1 = (typeof(NonAllocDictionary<byte, object>)._2). typeHierarchyDepth;
									if (((dictionary_00.klass._2).typeHierarchyDepth < bVar1) ||((dictionary_00.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(NonAllocDictionary<byte, object>))) {
										throw new InvalidCastException();
									}
								}
								pSVar12 = SupportClass.DictionaryToString(dictionary_00, true);
								goto label_05784cc2;
							}
							pSVar13 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar5);
							bVar7 = (left == pSVar13);
							pIVar5 = TypeRef_byte_array;
							if (bVar7) {
								pSVar2 = dictionary.klass;
								uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
								pIVar11 = dictionary.Dispose(pIVar10);
								pSVar12 = ",";
								pIVar4 = typeof(string[]);
								if (pIVar11 == null) {
									value = null;
								}
								else {
									value = (String[])(pIVar11 as string[]);
									if (value == null) {
										throw new InvalidCastException();
									}
								}
								pSVar12 = String.Join(pSVar12, value);
								pSVar12 = String.Format("{{{0}}}", (object)pSVar12) ;
								goto label_05784cc2;
							}
							pSVar13 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar5);
							bVar7 = (left == pSVar13);
							pSVar2 = dictionary.klass;
							uVar15 = (ulong)(pSVar2._2).interface_offsets_count;
							if (bVar7) {
								pIVar11 = dictionary.Dispose(pIVar10);
								pIVar4 = typeof(byte[]);
								if (pIVar11 == null) {
									throw new NullReferenceException();
								}
								pIVar14 = (pIVar11 as byte[]);
								if (pIVar14 == null) {
									throw new InvalidCastException();
								}
								pIVar14 = (pIVar11 as byte[]);
								if (pIVar14 == null) {
									throw new InvalidCastException();
								}
								local_5c = *(uint)&pIVar14[1].monitor;
								pIVar11 = (object)local_5c;
								pSVar12 = String.Format("byte[{0}]", pIVar11);
								goto label_05784cc2;
							}
							pIVar11 = dictionary.Dispose(pIVar10);
							if (pIVar11 == null) goto label_05784cc2;
							pIVar4 = pIVar11.klass;
							bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth;
							if (((pIVar4._2).typeHierarchyDepth < bVar1) ||((pIVar4._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(StructWrapper))) goto label_05784cc2;
							pIVar11 = (object)(*pIVar4.vtable[8].methodPtr)(pIVar11,(ulong)(byte)local_60,pIVar4.vtable[8].method);
							__this.AppendFormat("{0}={1}", pIVar10, pIVar11);
						}
					} while (local_68 != null);
				}
				throw new NullReferenceException();
			}
		}
		throw new NullReferenceException();
		while (true) {
			lVar17 = lVar17 + 0x10;
			if (!(uVar15 * 0x10 != lVar17)) break;
	label_05785250: ;
			if (*(IDisposable*)((long)&pIVar3.interfaceType + lVar17) == typeof(IDisposable)) {
				pVVar9 = pIVar4.vtable + *(int)((long)&pIVar3.offset + lVar17);
				goto label_0578527d;
			}
		}
	label_0578525f: ;
	label_0578527d: ;
		pIVar10.Dispose();
	label_05785286: ;
		if (local_58 != 0) {
			throw;
		}
		__this.Append("}");
		pSVar12 = __this.ToString();
		return pSVar12;
	}

	[Token(Token = "0x6000305")]
	[Address(RVA = "0x5685460", Offset = "0x5684460", VA = "0x5685460")]
	public static string DictionaryToString(NonAllocDictionary<byte, object> dictionary, bool includeTypes = true)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$DictionaryToString): 19 lines keep C-only constructs
		byte bVar1;
		Il2CppType pIVar2;
		long lVar6;
		bool bVar7;
		byte key;
		int iVar8;
		StringBuilder __this;
		object pIVar9;
		Type left;
		String pSVar10;
		Type pSVar11;
		object pIVar12;
		Object[] args;
		NonAllocDictionary<byte, object> dictionary_00;
		String[] value;
		undefined7 in_register_00000031;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar14;
		uint local_80;
		byte local_79;
		NonAllocDictionary<byte, object> local_78;
		uint local_6c;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields local_68;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields local_48;
		ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields local_40;

		local_6c = (undefined4)CONCAT71(in_register_00000031, includeTypes);
		local_78 = dictionary;
		if (Il2CppMethodInitialized_075449ed == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(StructWrapper)) ;
			Il2CppMethodInitialized_075449ed = true;
		}
		local_68._index = 0;
		local_68._4_4_ = 0;
		local_68._dict = null;
		local_40._index = 0;
		local_40._4_4_ = 0;
		if (local_78 == null) {
			pSVar10 = "null";
		}
		else {
			__this = new StringBuilder();
			if (__this == null) {
				throw new NullReferenceException();
			}
			__this.Append("{");
			EVar14 = local_78.Keys;
			local_40._dict = EVar14._dict;
			local_40._index = EVar14._index;
			EVar14 = local_40.GetEnumerator();
			local_68._dict = EVar14._dict;
			local_68._index = EVar14._index;
			local_48 = &local_68;
	label_05785699: ;
			bVar7 = local_68.MoveNext() ;
			if (bVar7) {
				key = local_68.Current;
				iVar8 = __this.Length;
				if (1 < iVar8) {
					__this.Append(", ");
				}
				pIVar9 = local_78.get_Item(key);
				lVar6 = g_data_075566d8;
				if (pIVar9 == null) {
					left = Type.GetTypeFromHandle((RuntimeTypeHandle)(lVar6 + 0x20));
					pSVar10 = "null";
				}
				else {
					pIVar9 = local_78.get_Item(key);
					if (pIVar9 == null) {
						throw new NullReferenceException();
					}
					left = pIVar9.GetType();
					pIVar9 = local_78.get_Item(key);
					if (pIVar9 == null) {
						throw new NullReferenceException();
					}
					pSVar10 = (String)(*pIVar9.klass.vtable[3].methodPtr)(pIVar9);
				}
				pIVar2 = TypeRef_System_Collections_IDictionary;
				pSVar11 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
				bVar7 = (left == pSVar11);
				pIVar2 = TypeRef_ExitGames_Client_Photon_Hashtable;
				if (bVar7) {
	label_05785831: ;
					pIVar9 = local_78.get_Item(key);
					if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
					}
					if (pIVar9 == null) {
						pIVar12 = null;
					}
					else {
						pIVar12 = (pIVar9 as IDictionary);
						if (pIVar12 == null) {
							throw new InvalidCastException();
						}
					}
					pSVar10 = SupportClass.DictionaryToString((IDictionary)pIVar12, true);
				}
				else {
					pSVar11 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
					bVar7 = (left == pSVar11);
					pIVar2 = TypeRef_ExitGames_Client_Photon_NonAllocDictionary_byte_object;
					if (bVar7) goto label_05785831;
					pSVar11 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
					bVar7 = (left == pSVar11);
					pIVar2 = TypeRef_string_array;
					if (bVar7) {
						dictionary_00 =(NonAllocDictionary<byte, object>)local_78.get_Item(key);
						if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) {
						}
						if (dictionary_00 != null) {
							bVar1 = (typeof(NonAllocDictionary<byte, object>)._2).typeHierarchyDepth;
							if (((dictionary_00.klass._2).typeHierarchyDepth < bVar1) ||((dictionary_00.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(NonAllocDictionary<byte, object>))) {
								throw new InvalidCastException();
							}
						}
						pSVar10 = SupportClass.DictionaryToString(dictionary_00, true);
					}
					else {
						pSVar11 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
						bVar7 = (left == pSVar11);
						pIVar2 = TypeRef_byte_array;
						if (bVar7) {
							pIVar9 = local_78.get_Item(key);
							pSVar10 = ",";
							if (pIVar9 == null) {
								value = null;
							}
							else {
								value = (String[])(pIVar9 as string[]);
								if (value == null) {
									throw new InvalidCastException();
								}
							}
							pSVar10 = String.Join(pSVar10, value);
							pSVar10 = String.Format("{{{0}}}", (object)pSVar10);
						}
						else {
							pSVar11 = Type.GetTypeFromHandle((RuntimeTypeHandle)pIVar2);
							bVar7 = (left == pSVar11);
							if (bVar7) {
								pIVar9 = local_78.get_Item(key);
								if (pIVar9 == null) {
									throw new NullReferenceException();
								}
								pIVar12 = (pIVar9 as byte[]);
								if (pIVar12 == null) {
									throw new InvalidCastException();
								}
								pIVar12 = (pIVar9 as byte[]);
								if (pIVar12 == null) {
									throw new InvalidCastException();
								}
								local_80 = *(uint)&pIVar12[1].monitor;
								pIVar9 = (object)local_80;
								pSVar10 = String.Format("byte[{0}]", pIVar9);
							}
							else {
								pIVar9 = local_78.get_Item(key);
								if (pIVar9 != null) {
									bVar1 = (typeof(StructWrapper)._2).typeHierarchyDepth ;
									if ((bVar1 <= (pIVar9.klass._2).typeHierarchyDepth) &&((pIVar9.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(StructWrapper))) {
										local_80 = CONCAT31(local_80._1_3_, key);
										pIVar12 = (object)local_80;
										pIVar9 = (object)(*pIVar9.klass.vtable[8].methodPtr)(pIVar9,(ulong)(byte)local_6c,pIVar9.klass.vtable[8].method);
										__this.AppendFormat("{0}={1}", pIVar12, pIVar9);
										goto label_05785699;
									}
								}
							}
						}
					}
				}
				if ((byte)local_6c == false) {
					local_80 = CONCAT31(local_80._1_3_, key);
					pIVar9 = (object)local_80;
					__this.AppendFormat("{0}={1}", pIVar9, (object)pSVar10);
				}
				else {
					args = (Object[])new object[4];
					local_80 = CONCAT31(local_80._1_3_, key);
					pIVar9 = (object)local_80;
					pSVar11 = pIVar9.GetType();
					if (pSVar11 == null) {
						throw new NullReferenceException();
					}
					pIVar9 = (object)pSVar11.unknown();
					if (args == null) {
						throw new NullReferenceException();
					}
					if ((pIVar9 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar12 == null)) {
						pIVar9 = new ArrayTypeMismatchException();
						throw pIVar9;
					}
					if ((int)args.Length == 0) {
						throw new IndexOutOfRangeException();
					}
					args[0] = pIVar9;
					local_79 = key;
					pIVar9 = (object)local_79;
					if ((pIVar9 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar12 == null)) {
						pIVar9 = new ArrayTypeMismatchException();
						throw pIVar9;
					}
					if ((args.Length & 0xfffffffe) == 0) {
						throw new IndexOutOfRangeException();
					}
					args[1] = pIVar9;
					if (left == null) {
						throw new NullReferenceException();
					}
					pIVar9 = (object)left.unknown();
					if ((pIVar9 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar9, (((args.obj).klass)._1).element_class), pIVar12 == null)) {
						pIVar9 = new ArrayTypeMismatchException();
						throw pIVar9;
					}
					if ((uint)args.Length < 3) {
						throw new IndexOutOfRangeException();
					}
					args[2] = pIVar9;
					if ((pSVar10 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pSVar10, (((args.obj).klass)._1).element_class), pIVar9 == null)) {
						pIVar9 = new ArrayTypeMismatchException();
						throw pIVar9;
					}
					if ((args.Length & 0xfffffffc) == 0) {
						throw new IndexOutOfRangeException();
					}
					args[3] = (object)pSVar10;
					__this.AppendFormat("({0}){1}=({2}){3}", args);
				}
				goto label_05785699;
			}
			local_68.Dispose();
			__this.Append("}");
			pSVar10 = __this.ToString();
		}
		return pSVar10;
	}

	[Token(Token = "0x6000306")]
	[Address(RVA = "0x5685F80", Offset = "0x5684F80", VA = "0x5685F80")]
	[Obsolete("Use DictionaryToString() instead.")]
	public static string HashtableToString(Hashtable hash)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$HashtableToString): clean
		uint uVar1;
		String pSVar2;

		if (Il2CppMethodInitialized_075449ee == false) {
			Il2CppMethodInitialized_075449ee = true;
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pSVar2 = SupportClass.DictionaryToString((IDictionary)hash, true);
			return pSVar2;
		}
		pSVar2 = SupportClass.DictionaryToString((IDictionary)hash, true);
		return pSVar2;
	}

	[Token(Token = "0x6000307")]
	[Address(RVA = "0x5685FF0", Offset = "0x5684FF0", VA = "0x5685FF0")]
	public static string ByteArrayToString(byte[] list, int length = -1)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$ByteArrayToString): clean
		int iVar1;
		String pSVar2;
		int length_00;

		if (list == null) {
			return (String)**(ulong*)(g_data_07556758 + 0xb8);
		}
		iVar1 = (int)list.Length;
		length_00 = length;
		if (iVar1 < length) {
			length_00 = iVar1;
		}
		if (length < 0) {
			length_00 = iVar1;
		}
		pSVar2 = BitConverter.ToString(list, 0, length_00);
		return pSVar2;
	}

	[Token(Token = "0x6000308")]
	[Address(RVA = "0x5686030", Offset = "0x5685030", VA = "0x5686030")]
	private static uint[] InitializeTable(uint polynomial)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$InitializeTable): clean
		uint puVar1;
		UInt32[] pSVar2;
		ulong uVar3;
		ulong uVar4;
		uint uVar5;
		ulong uVar6;
		uint uVar7;
		uint uVar8;
		uint uVar9;
		uint uVar10;
		uint uVar11;
		uint uVar12;
		uint uVar13;

		pSVar2 = (UInt32[])new uint[0x100];
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		uVar3 = (ulong)(uint)pSVar2.Length;
		uVar4 = 0xff;
		if (uVar3 < 0xff) {
			uVar4 = uVar3;
		}
		if (uVar4 < 4) {
			uVar4 = 0;
		}
		else {
			uVar4 = uVar4 + 1;
			uVar6 = 4;
			if ((uVar4 & 3) != 0) {
				uVar6 = (ulong)((uint)uVar4 & 3);
			}
			uVar4 = uVar4 - uVar6;
			uVar5 = 0;
			uVar7 = 1;
			uVar8 = 2;
			uVar9 = 3;
			uVar6 = 0;
			do {
				uVar10 = uVar7 >> 1 ^ (int)(uVar7 << 0x1f) >> 0x1f & polynomial;
				uVar13 = uVar9 >> 1 ^ (int)(uVar9 << 0x1f) >> 0x1f & polynomial;
				uVar11 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
				uVar12 = uVar8 >> 2 ^ (int)((uVar8 >> 1) << 0x1f) >> 0x1f & polynomial;
				uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
				uVar10 = uVar5 >> 3 ^ (int)((uVar5 >> 2) << 0x1f) >> 0x1f & polynomial;
				uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
				uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
				uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
				uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
				uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
				uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
				uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
				uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
				uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
				uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
				uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
				uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
				uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
				uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
				uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
				uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
				uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
				uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
				uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
				puVar1 = pSVar2.m_Items + uVar6;
				*puVar1 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
				puVar1[1] = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
				puVar1[2] = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
				puVar1[3] = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
				uVar6 = uVar6 + 4;
				uVar5 = uVar5 + 4;
				uVar7 = uVar7 + 4;
				uVar8 = uVar8 + 4;
				uVar9 = uVar9 + 4;
			} while (uVar4 != uVar6);
		}
		do {
			if (uVar3 == uVar4) {
				throw new IndexOutOfRangeException();
			}
			uVar5 = (uint)(uVar4 >> 1) & 0x7fffffff ^ -((uint)uVar4 & 1) & polynomial;
			uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
			uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
			uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
			uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
			uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
			uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
			pSVar2[uVar4] = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
			uVar4 = uVar4 + 1;
		} while (uVar4 != 0x100);
		return pSVar2;
	}

	[Token(Token = "0x6000309")]
	[Address(RVA = "0x5686250", Offset = "0x5685250", VA = "0x5686250")]
	public static uint CalculateCrc(byte[] buffer, int length)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$CalculateCrc): 11 lines keep C-only constructs
		uint uVar1;
		long lVar2;
		UInt32[] pSVar4;
		ulong uVar5;
		uint uVar6;
		uint in_register_00000034;
		MethodInfo method_00;
		ulong uVar7;
		uint uVar8;
		Il2CppClass klass;

		method_00 = (MethodInfo)CONCAT44(in_register_00000034, length);
		if (Il2CppMethodInitialized_075449f0 == false) {
			Il2CppMethodInitialized_075449f0 = true;
			if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor != 0) goto label_05786281;
	label_0578633e: ;
			pSVar4 = SupportClass.crcLookupTable;
		}
		else {
			if ((typeof(SupportClass)._2).cctor_finished_or_no_cctor == 0) goto label_0578633e;
	label_05786281: ;
			pSVar4 = SupportClass.crcLookupTable;
		}
		klass = typeof(SupportClass);
		if (pSVar4 == null) {
			if (((typeof(SupportClass))._2).cctor_finished_or_no_cctor == 0) {
			}
			pSVar4 = SupportClass.InitializeTable(0xedb88320);
			SupportClass.crcLookupTable = pSVar4;
			klass = typeof(SupportClass);
		}
		typeof(SupportClass) = (SupportClass)klass;
		if (length < 1) {
			uVar6 = 0xffffffff;
		}
		else {
			uVar1 = (klass._2).cctor_finished_or_no_cctor;
			if (buffer == null) {
				if (uVar1 == 0) {
				}
	label_0578641d: ;
				throw new NullReferenceException();
			}
			if (uVar1 == 0) {
				uVar6 = 0xffffffff;
				uVar5 = 0;
				do {
					if ((klass._2).cctor_finished_or_no_cctor == 0) {
						klass = typeof(SupportClass);
					}
					if ((uint)buffer.Length <= uVar5) goto label_05786418;
					pSVar4 = klass.static_fields.crcLookupTable;
					if (pSVar4 == null) goto label_0578641d;
					uVar8 = uVar6 & 0xff ^ (uint)buffer[uVar5];
					if ((uint)pSVar4.Length <= uVar8) goto label_05786418;
					uVar6 = uVar6 >> 8 ^ pSVar4[uVar8];
					uVar5 = uVar5 + 1;
				} while ((uint)length != uVar5);
			}
			else {
				lVar2 = *(long)((long)klass.static_fields + 0x18);
				uVar5 = (ulong)(uint)buffer.Length;
				if (lVar2 == 0) {
					if (uVar5 == 0) {
	label_05786418: ;
						throw new IndexOutOfRangeException();
					}
					goto label_0578641d;
				}
				uVar6 = 0xffffffff;
				uVar7 = 0;
				do {
					if ((uVar5 == uVar7) ||(uVar8 = uVar6 & 0xff ^ (uint)buffer[uVar7], *(uint)(lVar2 + 0x18) <= uVar8)) goto label_05786418;
					uVar6 = uVar6 >> 8 ^ *(uint)(lVar2 + 0x20 + (ulong)uVar8 * 4);
					uVar7 = uVar7 + 1;
				} while ((uint)length != uVar7);
			}
		}
		return uVar6;
	}

	[Token(Token = "0x600030A")]
	[Address(RVA = "0x5686430", Offset = "0x5685430", VA = "0x5686430")]
	public SupportClass()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c (ExitGames.Client.Photon.SupportClass$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/SupportClass.c.

	// ExitGames.Client.Photon.SupportClass.<>c__DisplayClass6_0$$.ctor: clean
	private void c__DisplayClass6_0__ctor()
	{
		base();
		return;
	}

	// ExitGames.Client.Photon.SupportClass$$.cctor: 7 lines keep C-only constructs
	static SupportClass()
	{
		byte uVar1;
		ExitGames_Client_Photon_SupportClass_StaticFields pEVar2;
		MethodInfo pMVar3;
		sbyte cVar4;
		object pIVar5;
		SupportClass.IntegerMillisecondsDelegate pEVar6;

		pIVar5 = new object();
		pEVar2 = typeof(SupportClass).static_fields;
		pEVar2.ThreadListLock = pIVar5;
		pIVar5 = (object)SupportClass.c.__9;
		pEVar6 = il2cpp_codegen_object_new(typeof(SupportClass.IntegerMillisecondsDelegate));
		pMVar3 = MethodInfo_ExitGames_Client_Photon_SupportClass_c_cctor_b__20_0;
		pEVar6.method_ptr =(intptr_t)MethodInfo_ExitGames_Client_Photon_SupportClass_c_cctor_b__20_0.virtualMethodPointer;
		pEVar6.method = (intptr_t)pMVar3;
		pEVar6.m_target = pIVar5;
		uVar1 = pMVar3.parameters_count;
		pEVar6.method_code = (intptr_t)pEVar6;
		cVar4 = il2cpp_runtime_helper_030d61c0();
		if (cVar4 == false) {
			if (pIVar5 == null) {
				pIVar5 = il2cpp_codegen_get_argument_exception(null, "Delegate to an instance method cannot have null \'this\'.");
				throw pIVar5;
			}
		}
		else if (uVar1 == 0) {
			pEVar6.invoke_impl = (intptr_t)&label_02fc9f70;
			goto label_0578656b;
		}
		pEVar6.invoke_impl = pEVar6.method_ptr;
		pEVar6.method_code = (intptr_t)pEVar6.m_target;
	label_0578656b: ;
		pEVar6.extra_arg = (intptr_t)il2cpp_runtime_helper_02fc9f20;
		pEVar2 = typeof(SupportClass).static_fields;
		pEVar2.IntegerMilliseconds = pEVar6;
		return;
	}

	// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$.ctor: 4 lines keep C-only constructs
	private void IntegerMillisecondsDelegate__ctor(object @object)
	{
		sbyte cVar1;
		sbyte cVar2;
		object ex;

		this.method_ptr = *(IntPtr)(method + 8);
		this.method = method;
		this.m_target = @object;
		cVar1 = *(sbyte)(method + 0x52);
		this.method_code = (intptr_t)this;
		cVar2 = il2cpp_runtime_helper_030d61c0();
		if (cVar2 == false) {
			if (@object == null) {
				ex = il2cpp_codegen_get_argument_exception(null, "Delegate to an instance method cannot have null \'this\'.");
				throw ex;
			}
		}
		else if (cVar1 == false) {
			this.invoke_impl = (intptr_t)&label_02fc9f70;
			goto label_05786625;
		}
		this.invoke_impl = this.method_ptr;
		this.method_code = (intptr_t)this.m_target;
	label_05786625: ;
		this.extra_arg = (intptr_t)il2cpp_runtime_helper_02fc9f20;
		return;
	}

	// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$Invoke: 2 lines keep C-only constructs
	private int IntegerMillisecondsDelegate_Invoke()
	{
		code *vtableDispatch;
		int iVar1;
		ulong in_RDX;

		vtableDispatch = (code)this.invoke_impl;
		iVar1 = (*vtableDispatch)(this.method_code,this.method,in_RDX,vtableDispatch);
		return iVar1;
	}

	// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$BeginInvoke: 1 lines keep C-only constructs
	private IAsyncResult IntegerMillisecondsDelegate_BeginInvoke(AsyncCallback callback, object @object)
	{
		IAsyncResult pSVar1;
		ulong uStack_8;

		uStack_8 = 0;
		pSVar1 = (IAsyncResult)il2cpp_runtime_helper_031591c0(this, &uStack_8, callback, @object);
		return pSVar1;
	}

	// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$EndInvoke: 1 lines keep C-only constructs
	private int IntegerMillisecondsDelegate_EndInvoke(IAsyncResult result)
	{
		object obj;
		int piVar1;

		obj = (object)il2cpp_runtime_helper_03159300(result, 0);
		if (obj == null) {
			throw new NullReferenceException();
		}
		return *piVar1;
	}

	// ExitGames.Client.Photon.SupportClass.ThreadSafeRandom$$.cctor: clean
	private static void ThreadSafeRandom__cctor()
	{
		Random __this;

		__this = new Random();
		SupportClass.ThreadSafeRandom._r = __this;
		return;
	}

	// ExitGames.Client.Photon.SupportClass.<>c__DisplayClass6_0$$<StartBackgroundCalls>b__0: clean
	private void c__DisplayClass6_0__StartBackgroundCalls_b__0()
	{
		Func<bool> pSVar1;
		sbyte cVar2;

		while(true) {
			pSVar1 = this.myThread;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			cVar2 = (*(code)pSVar1.invoke_impl)(pSVar1.method_code);
			if (cVar2 == false) break;
			Thread.Sleep(this.millisecondsInterval);
		}
		return;
	}

	// ExitGames.Client.Photon.SupportClass.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new SupportClass.c();
		SupportClass.c.__9 =(SupportClass.c)__this;
		return;
	}

	// ExitGames.Client.Photon.SupportClass.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// ExitGames.Client.Photon.SupportClass.<>c$$<.cctor>b__20_0: clean
	private int c__cctor_b__20_0()
	{
		int iVar1;

		return iVar1;
	}
}
