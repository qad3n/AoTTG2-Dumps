// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonStream
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonStream.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000020")]
public class PhotonStream
{
	[Token(Token = "0x40000C7")]
	[FieldOffset(Offset = "0x10")]
	private List<object> writeData;

	[Token(Token = "0x40000C8")]
	[FieldOffset(Offset = "0x18")]
	private object[] readData;

	[Token(Token = "0x40000C9")]
	[FieldOffset(Offset = "0x20")]
	private int currentItem;

	[Token(Token = "0x17000042")]
	public bool IsWriting
	{
		[Token(Token = "0x6000157")]
		[Address(RVA = "0x56E6520", Offset = "0x56E5520", VA = "0x56E6520")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$get_IsWriting): clean
			return this._IsWriting_k__BackingField;
		}
		[Token(Token = "0x6000158")]
		[Address(RVA = "0x56E6530", Offset = "0x56E5530", VA = "0x56E6530")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$set_IsWriting): clean
			this._IsWriting_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000043")]
	public bool IsReading
	{
		[Token(Token = "0x6000159")]
		[Address(RVA = "0x56E6540", Offset = "0x56E5540", VA = "0x56E6540")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$get_IsReading): clean
			return this._IsWriting_k__BackingField == false;
		}
	}

	[Token(Token = "0x17000044")]
	public int Count
	{
		[Token(Token = "0x600015A")]
		[Address(RVA = "0x56DFEB0", Offset = "0x56DEEB0", VA = "0x56DFEB0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$get_Count): clean
			Object[] pSVar1;

			if (this._IsWriting_k__BackingField == false) {
				pSVar1 = this.readData;
			}
			else {
				pSVar1 = (Object[])this.writeData;
			}
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			return (int32_t)pSVar1.Length;
		}
	}

	[Token(Token = "0x600015B")]
	[Address(RVA = "0x56CE5B0", Offset = "0x56CD5B0", VA = "0x56CE5B0")]
	public PhotonStream(bool write, object[] incomingData)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$.ctor): clean
		base();
		this._IsWriting_k__BackingField = write;
		if ((incomingData == null) || (write)) {
			return;
		}
		this.readData = incomingData;
		return;
	}

	[Token(Token = "0x600015C")]
	[Address(RVA = "0x56E0F70", Offset = "0x56DFF70", VA = "0x56E0F70")]
	public void SetReadStream(object[] incomingData, int pos = 0)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$SetReadStream): clean
		this.readData = incomingData;
		this.currentItem = pos;
		this._IsWriting_k__BackingField = false;
		return;
	}

	[Token(Token = "0x600015D")]
	[Address(RVA = "0x56DFBA0", Offset = "0x56DEBA0", VA = "0x56DFBA0")]
	internal void SetWriteStream(List<object> newWriteData, int pos = 0)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$SetWriteStream): 8 lines keep C-only constructs
		String pSVar1;
		String str3;
		String str0;
		String str2;
		Il2CppClass klass;
		Exception __this_00;
		MethodInfo lastManagedFrame;
		int local_28;
		int local_24;

		local_24 = pos;
		if (newWriteData == null) {
			throw new NullReferenceException();
		}
		if (newWriteData._size != pos) {
			pSVar1 = local_24.ToString();
			il2cpp_codegen_get_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
			_local_28 = CONCAT44(local_24, newWriteData._size);
			str3 = local_28.ToString();
			str0 = il2cpp_codegen_get_runtime_metadata(&"SetWriteStream failed, because count does not match position value. pos: ");
			str2 = il2cpp_codegen_get_runtime_metadata(&" newWriteData.Count:");
			pSVar1 = String.Concat(str0, pSVar1, str2, str3);
			klass = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
			__this_00 = (Exception)il2cpp_codegen_object_new(klass);
			__this_00 = new Exception(pSVar1);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Pun_PhotonStream_SetWriteStream) ;
			throw (object)__this_00;
		}
		this.writeData = newWriteData;
		this.currentItem = pos;
		this._IsWriting_k__BackingField = true;
		return;
	}

	[Token(Token = "0x600015E")]
	[Address(RVA = "0x56E6550", Offset = "0x56E5550", VA = "0x56E6550")]
	internal List<object> GetWriteStream()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$GetWriteStream): clean
		return this.writeData;
	}

	[Token(Token = "0x600015F")]
	[Address(RVA = "0x56E6560", Offset = "0x56E5560", VA = "0x56E6560")]
	[Obsolete("Either SET the writeData with an empty List or use Clear().")]
	internal void ResetWriteStream()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$ResetWriteStream): 2 lines keep C-only constructs
		int piVar1;
		int length;
		List<object> pSVar2;

		pSVar2 = this.writeData;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		piVar1 = &pSVar2._version;
		*piVar1 = *piVar1 + 1;
		length = pSVar2._size;
		pSVar2._size = 0;
		if (length < 1) {
			return;
		}
		Array.Clear((Array)pSVar2._items, 0, length);
		return;
	}

	[Token(Token = "0x6000160")]
	[Address(RVA = "0x56E4590", Offset = "0x56E3590", VA = "0x56E4590")]
	public object ReceiveNext()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$ReceiveNext): clean
		uint uVar1;
		Object[] pSVar2;
		object pIVar3;

		if (this._IsWriting_k__BackingField == false) {
			pSVar2 = this.readData;
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			uVar1 = this.currentItem;
			if ((uint)pSVar2.Length <= uVar1) {
				throw new IndexOutOfRangeException();
			}
			this.currentItem = uVar1 + 1;
		}
		else {
			Debug.LogError((Il2CppObject *)"Error: you cannot read this stream that you are writing!");
		}
		return pIVar3;
	}

	[Token(Token = "0x6000161")]
	[Address(RVA = "0x56E65B0", Offset = "0x56E55B0", VA = "0x56E65B0")]
	public object PeekNext()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$PeekNext): clean
		uint uVar1;
		Object[] pSVar2;

		if (this._IsWriting_k__BackingField != false) {
			Debug.LogError((Il2CppObject *)"Error: you cannot read this stream that you are writing!");
			return null;
		}
		pSVar2 = this.readData;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		uVar1 = this.currentItem;
		if ((uint)pSVar2.Length <= uVar1) {
			throw new IndexOutOfRangeException();
		}
		return pSVar2[(int)uVar1];
	}

	[Token(Token = "0x6000162")]
	[Address(RVA = "0x56DFCB0", Offset = "0x56DECB0", VA = "0x56DFCB0")]
	public void SendNext(object obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$SendNext): 2 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;

		if (this._IsWriting_k__BackingField == false) {
			Debug.LogError((Il2CppObject *)"Error: you cannot write/send to this stream that you are reading!");
			return;
		}
		__this_00 = this.writeData;
		if (__this_00 != null) {
			piVar1 = &__this_00._version;
			*piVar1 = *piVar1 + 1;
			pSVar3 = __this_00._items;
			if (pSVar3 != null) {
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pSVar3.Length) {
					__this_00._size = uVar2 + 1;
					pSVar3[(int)uVar2] = obj;
					return;
				}
				__this_00.AddWithResize(obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000163")]
	[Address(RVA = "0x56E6640", Offset = "0x56E5640", VA = "0x56E6640")]
	[Obsolete("writeData is a list now. Use and re-use it directly.")]
	public bool CopyToListAndClear(List<object> target)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$CopyToListAndClear): 2 lines keep C-only constructs
		int piVar1;
		bool bVar2;
		int length;
		List<object> pSVar3;

		bVar2 = this._IsWriting_k__BackingField;
		if (bVar2 == false) {
			return false;
		}
		if (target != null) {
			target.AddRange((IEnumerable<T>)this.writeData);
			pSVar3 = this.writeData;
			if (pSVar3 != null) {
				piVar1 = &pSVar3._version;
				*piVar1 = *piVar1 + 1;
				length = pSVar3._size;
				pSVar3._size = 0;
				if (length < 1) {
					return bVar2;
				}
				Array.Clear((Array)pSVar3._items, 0, length);
				return bVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000164")]
	[Address(RVA = "0x56E66D0", Offset = "0x56E56D0", VA = "0x56E66D0")]
	public object[] ToArray()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$ToArray): clean
		List<object> __this_00;
		Object[] pSVar1;

		if (this._IsWriting_k__BackingField == false) {
			return this.readData;
		}
		__this_00 = this.writeData;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return pSVar1;
	}

	[Token(Token = "0x6000165")]
	[Address(RVA = "0x56E6720", Offset = "0x56E5720", VA = "0x56E6720")]
	public void Serialize(ref bool myBool)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 10 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		Object[] pSVar4;
		ulong in_RAX;
		object pIVar6;
		byte puVar7;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (this._IsWriting_k__BackingField == false) {
			pSVar4 = this.readData;
			if (pSVar4 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar4.Length;
				if ((int)uVar3 <= (int)uVar2) {
					return;
				}
				if (uVar3 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				pIVar6 = pSVar4[(int)uVar2];
				if (pIVar6 != null) {
					if ((pIVar6.klass._1).element_class != (g_data_075566f0._1).element_class) {
						throw new InvalidCastException();
					}
					puVar7 = il2cpp_vm_Object_Unbox(pIVar6);
					*myBool = (bool)*puVar7;
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			uStack_18 = CONCAT17(*myBool != false, (undefined7)uStack_18);
			pIVar6 = (object)(((long)&uStack_18 + 7));
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar4.Length) {
						__this_00._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar6;
						return;
					}
					__this_00.AddWithResize(pIVar6);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000166")]
	[Address(RVA = "0x56E6840", Offset = "0x56E5840", VA = "0x56E6840")]
	public void Serialize(ref int myInt)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 11 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;
		ulong in_RAX;
		object pIVar5;
		int piVar6;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (this._IsWriting_k__BackingField == false) {
			pSVar3 = this.readData;
			if (pSVar3 != null) {
				uVar1 = this.currentItem;
				uVar2 = (uint)pSVar3.Length;
				if ((int)uVar2 <= (int)uVar1) {
					return;
				}
				if (uVar2 <= uVar1) {
					throw new IndexOutOfRangeException();
				}
				pIVar5 = pSVar3[(int)uVar1];
				if (pIVar5 != null) {
					if ((pIVar5.klass._1).element_class != (g_data_07556710._1).element_class) {
						throw new InvalidCastException();
					}
					piVar6 = il2cpp_vm_Object_Unbox(pIVar5);
					*myInt = *piVar6;
					piVar6 = &this.currentItem;
					*piVar6 = *piVar6 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			uStack_18 = CONCAT44(*myInt, (undefined4)uStack_18);
			pIVar5 = (object)(((long)&uStack_18 + 4));
			if (__this_00 != null) {
				piVar6 = &__this_00._version;
				*piVar6 = *piVar6 + 1;
				pSVar3 = __this_00._items;
				if (pSVar3 != null) {
					uVar1 = __this_00._size;
					if (uVar1 < (uint)pSVar3.Length) {
						__this_00._size = uVar1 + 1;
						pSVar3[(int)uVar1] = pIVar5;
						return;
					}
					__this_00.AddWithResize(pIVar5);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000167")]
	[Address(RVA = "0x56E6960", Offset = "0x56E5960", VA = "0x56E6960")]
	public void Serialize(ref string value)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 7 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		String pSVar4;
		Object[] pSVar5;

		if (this._IsWriting_k__BackingField == false) {
			pSVar5 = this.readData;
			if (pSVar5 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar5.Length;
				if ((int)uVar2 < (int)uVar3) {
					if (uVar3 <= uVar2) {
						throw new IndexOutOfRangeException();
					}
					pSVar4 = (String)pSVar5[(int)uVar2];
					if (pSVar4 == null) {
						*value = null;
					}
					else {
						if (pSVar4.klass != g_data_07556758) {
	label_057e6a22: ;
							throw new InvalidCastException();
						}
						*value = pSVar4;
						if (pSVar4.klass != g_data_07556758) goto label_057e6a22;
					}
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
				}
				return;
			}
		}
		else {
			__this_00 = this.writeData;
			if (__this_00 != null) {
				pSVar4 = *value;
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar5 = __this_00._items;
				if (pSVar5 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar5.Length) {
						__this_00._size = uVar2 + 1;
						pSVar5[(int)uVar2] = (object)pSVar4;
						return;
					}
					__this_00.AddWithResize((object)pSVar4);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000168")]
	[Address(RVA = "0x56E6A70", Offset = "0x56E5A70", VA = "0x56E6A70")]
	public void Serialize(ref char value)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 11 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		Object[] pSVar4;
		ulong in_RAX;
		object pIVar6;
		ushort puVar7;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (this._IsWriting_k__BackingField == false) {
			pSVar4 = this.readData;
			if (pSVar4 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar4.Length;
				if ((int)uVar3 <= (int)uVar2) {
					return;
				}
				if (uVar3 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				pIVar6 = pSVar4[(int)uVar2];
				if (pIVar6 != null) {
					if ((pIVar6.klass._1).element_class != (g_data_07556750._1).element_class) {
						throw new InvalidCastException();
					}
					puVar7 = il2cpp_vm_Object_Unbox(pIVar6);
					*value = *puVar7;
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			uStack_18 = CONCAT26(*value, (undefined6)uStack_18);
			pIVar6 = (object)(((long)&uStack_18 + 6));
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar4.Length) {
						__this_00._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar6;
						return;
					}
					__this_00.AddWithResize(pIVar6);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000169")]
	[Address(RVA = "0x56E6BA0", Offset = "0x56E5BA0", VA = "0x56E6BA0")]
	public void Serialize(ref short value)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 11 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		Object[] pSVar4;
		ulong in_RAX;
		object pIVar6;
		short piVar7;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (this._IsWriting_k__BackingField == false) {
			pSVar4 = this.readData;
			if (pSVar4 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar4.Length;
				if ((int)uVar3 <= (int)uVar2) {
					return;
				}
				if (uVar3 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				pIVar6 = pSVar4[(int)uVar2];
				if (pIVar6 != null) {
					if ((pIVar6.klass._1).element_class != (g_data_07556700._1).element_class) {
						throw new InvalidCastException();
					}
					piVar7 = il2cpp_vm_Object_Unbox(pIVar6);
					*value = *piVar7;
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			uStack_18 = CONCAT26(*value, (undefined6)uStack_18);
			pIVar6 = (object)(((long)&uStack_18 + 6));
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar4.Length) {
						__this_00._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar6;
						return;
					}
					__this_00.AddWithResize(pIVar6);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600016A")]
	[Address(RVA = "0x56E6CC0", Offset = "0x56E5CC0", VA = "0x56E6CC0")]
	public void Serialize(ref float obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 11 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		Object[] pSVar4;
		ulong in_RAX;
		object pIVar6;
		float pfVar7;
		ulong uStack_18;

		uStack_18 = in_RAX;
		if (this._IsWriting_k__BackingField == false) {
			pSVar4 = this.readData;
			if (pSVar4 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar4.Length;
				if ((int)uVar3 <= (int)uVar2) {
					return;
				}
				if (uVar3 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				pIVar6 = pSVar4[(int)uVar2];
				if (pIVar6 != null) {
					if ((pIVar6.klass._1).element_class != (g_data_07556740._1).element_class) {
						throw new InvalidCastException();
					}
					pfVar7 = il2cpp_vm_Object_Unbox(pIVar6);
					*obj = *pfVar7;
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			uStack_18 = CONCAT44(*obj, (undefined4)uStack_18);
			pIVar6 = (object)(((long)&uStack_18 + 4));
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar4.Length) {
						__this_00._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar6;
						return;
					}
					__this_00.AddWithResize(pIVar6);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600016B")]
	[Address(RVA = "0x56E6DF0", Offset = "0x56E5DF0", VA = "0x56E6DF0")]
	public void Serialize(ref Player obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 7 lines keep C-only constructs
		int piVar1;
		byte bVar2;
		uint uVar3;
		uint uVar4;
		List<object> __this_00;
		Player pPVar5;
		Object[] pSVar6;

		if (this._IsWriting_k__BackingField == false) {
			pSVar6 = this.readData;
			if (pSVar6 != null) {
				uVar3 = this.currentItem;
				uVar4 = (uint)pSVar6.Length;
				if ((int)uVar3 < (int)uVar4) {
					if (uVar4 <= uVar3) {
						throw new IndexOutOfRangeException();
					}
					pPVar5 = (Player)pSVar6[(int)uVar3];
					if (pPVar5 == null) {
						*obj = null;
					}
					else {
						bVar2 = (typeof(Player)._2).typeHierarchyDepth;
						if (((pPVar5.klass._2).typeHierarchyDepth < bVar2) ||((pPVar5.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(Player))) {
	label_057e6efd: ;
							throw new InvalidCastException();
						}
						*obj = pPVar5;
						bVar2 = (typeof(Player)._2).typeHierarchyDepth;
						if (((pPVar5.klass._2).typeHierarchyDepth < bVar2) ||((pPVar5.klass._2).typeHierarchy[(ulong)bVar2 - 1] !=typeof(Player))) goto label_057e6efd;
					}
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
				}
				return;
			}
		}
		else {
			__this_00 = this.writeData;
			if (__this_00 != null) {
				pPVar5 = *obj;
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar6 = __this_00._items;
				if (pSVar6 != null) {
					uVar3 = __this_00._size;
					if (uVar3 < (uint)pSVar6.Length) {
						__this_00._size = uVar3 + 1;
						pSVar6[(int)uVar3] = (object)pPVar5;
						return;
					}
					__this_00.AddWithResize((object)pPVar5);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600016C")]
	[Address(RVA = "0x56E6F50", Offset = "0x56E5F50", VA = "0x56E6F50")]
	public void Serialize(ref Vector3 obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 9 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		Object[] pSVar4;
		ulong uVar5;
		object pIVar7;
		ulong puVar8;
		ulong uStack_20;

		if (this._IsWriting_k__BackingField == false) {
			pSVar4 = this.readData;
			if (pSVar4 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar4.Length;
				if ((int)uVar3 <= (int)uVar2) {
					return;
				}
				if (uVar3 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				pIVar7 = pSVar4[(int)uVar2];
				if (pIVar7 != null) {
					if ((pIVar7.klass._1).element_class != (typeof(Vector3)._1).element_class) {
						throw new InvalidCastException();
					}
					puVar8 = il2cpp_vm_Object_Unbox(pIVar7);
					uVar5 = *puVar8;
					obj.x = (float)(int)uVar5;
					obj.y = (float)(int)((ulong)uVar5 >> 0x20);
					obj.z = *(float)(puVar8 + 1);
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			uStack_20._0_4_ = obj.x;
			uStack_20._4_4_ = obj.y;
			pIVar7 = (object)uStack_20;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar4.Length) {
						__this_00._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar7;
						return;
					}
					__this_00.AddWithResize(pIVar7);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600016D")]
	[Address(RVA = "0x56E7090", Offset = "0x56E6090", VA = "0x56E7090")]
	public void Serialize(ref Vector2 obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 9 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		Object[] pSVar4;
		Vector2 in_RAX;
		object pIVar6;
		Vector2 pUVar7;
		Vector2 UStack_18;

		UStack_18 = in_RAX;
		if (this._IsWriting_k__BackingField == false) {
			pSVar4 = this.readData;
			if (pSVar4 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar4.Length;
				if ((int)uVar3 <= (int)uVar2) {
					return;
				}
				if (uVar3 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				pIVar6 = pSVar4[(int)uVar2];
				if (pIVar6 != null) {
					if ((pIVar6.klass._1).element_class != (typeof(Vector2)._1).element_class) {
						throw new InvalidCastException();
					}
					pUVar7 = il2cpp_vm_Object_Unbox(pIVar6);
					obj.fields = *pUVar7;
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			UStack_18 = obj.fields;
			pIVar6 = (object)UStack_18;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar4.Length) {
						__this_00._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar6;
						return;
					}
					__this_00.AddWithResize(pIVar6);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600016E")]
	[Address(RVA = "0x56E71C0", Offset = "0x56E61C0", VA = "0x56E71C0")]
	public void Serialize(ref Quaternion obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStream.c (Photon.Pun.PhotonStream$$Serialize): 11 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		uint uVar3;
		List<object> __this_00;
		Object[] pSVar4;
		ulong uVar5;
		ulong uVar6;
		object pIVar8;
		ulong puVar9;
		ulong uStack_28;
		ulong uStack_20;

		if (this._IsWriting_k__BackingField == false) {
			pSVar4 = this.readData;
			if (pSVar4 != null) {
				uVar2 = this.currentItem;
				uVar3 = (uint)pSVar4.Length;
				if ((int)uVar3 <= (int)uVar2) {
					return;
				}
				if (uVar3 <= uVar2) {
					throw new IndexOutOfRangeException();
				}
				pIVar8 = pSVar4[(int)uVar2];
				if (pIVar8 != null) {
					if ((pIVar8.klass._1).element_class != (typeof(Quaternion)._1).element_class) {
						throw new InvalidCastException();
					}
					puVar9 = il2cpp_vm_Object_Unbox(pIVar8);
					uVar5 = *puVar9;
					uVar6 = puVar9[1];
					obj.x = (float)(int)uVar5;
					obj.y = (float)(int)((ulong)uVar5 >> 0x20);
					obj.z = (float)(int)uVar6;
					obj.w = (float)(int)((ulong)uVar6 >> 0x20);
					piVar1 = &this.currentItem;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
		else {
			__this_00 = this.writeData;
			uStack_28._0_4_ = obj.x;
			uStack_28._4_4_ = obj.y;
			uStack_20._0_4_ = obj.z;
			uStack_20._4_4_ = obj.w;
			pIVar8 = (object)uStack_28;
			if (__this_00 != null) {
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 != null) {
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar4.Length) {
						__this_00._size = uVar2 + 1;
						pSVar4[(int)uVar2] = pIVar8;
						return;
					}
					__this_00.AddWithResize(pIVar8);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}
}
