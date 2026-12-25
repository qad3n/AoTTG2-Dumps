// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.DictionaryEntryEnumerator
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200000A")]
public struct DictionaryEntryEnumerator : IEnumerator<DictionaryEntry>, IEnumerator, IDisposable
{
	[Token(Token = "0x400001F")]
	[FieldOffset(Offset = "0x0")]
	private Dictionary<object, object>.Enumerator enumerator;

	[Token(Token = "0x17000013")]
	private object System_002ECollections_002EIEnumerator_002ECurrent
	{
		[Token(Token = "0x6000051")]
		[Address(RVA = "0x564F6F0", Offset = "0x564E6F0", VA = "0x564F6F0", Slot = "7")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$System.Collections.IEnumerator.get_Current): clean
			object pIVar1;
			DictionaryEntry local_28;

			local_28._key = null;
			local_28._value = null;
			local_28 = new DictionaryEntry(this.enumerator._current.key, this.enumerator._current.value);
			return pIVar1;
		}
	}

	[Token(Token = "0x17000014")]
	public DictionaryEntry Current
	{
		[Token(Token = "0x6000052")]
		[Address(RVA = "0x564F780", Offset = "0x564E780", VA = "0x564F780", Slot = "4")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$get_Current): clean
			DictionaryEntry SVar1;
			DictionaryEntry local_18;

			local_18._key = null;
			local_18._value = null;
			local_18 = new DictionaryEntry(this.enumerator._current.key, this.enumerator._current.value);
			SVar1._value = local_18._value;
			SVar1._key = local_18._key;
			return (DictionaryEntry)SVar1;
		}
	}

	[Token(Token = "0x17000015")]
	public object Key
	{
		[Token(Token = "0x6000053")]
		[Address(RVA = "0x564F7F0", Offset = "0x564E7F0", VA = "0x564F7F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$get_Key): clean
			return this.enumerator._current.key;
		}
	}

	[Token(Token = "0x17000016")]
	public object Value
	{
		[Token(Token = "0x6000054")]
		[Address(RVA = "0x564F830", Offset = "0x564E830", VA = "0x564F830")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$get_Value): clean
			return this.enumerator._current.value;
		}
	}

	[Token(Token = "0x6000050")]
	[Address(RVA = "0x564EF50", Offset = "0x564DF50", VA = "0x564EF50")]
	public DictionaryEntryEnumerator(Dictionary<object, object>.Enumerator original)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$.ctor): 1 lines keep C-only constructs
		this.enumerator._getEnumeratorRetType = original._getEnumeratorRetType;
		*(uint)&this.enumerator.field_0x24 = original._36_4_;
		this.enumerator._current.key = original._current.key;
		this.enumerator._current.value = original._current.value;
		this.enumerator._dictionary = original._dictionary;
		this.enumerator._version = original._version;
		this.enumerator._index = original._index;
		return;
	}

	[Token(Token = "0x6000055")]
	[Address(RVA = "0x564F870", Offset = "0x564E870", VA = "0x564F870", Slot = "6")]
	public bool MoveNext()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$MoveNext): clean
		bool bVar1;

		return bVar1;
	}

	[Token(Token = "0x6000056")]
	[Address(RVA = "0x564F8B0", Offset = "0x564E8B0", VA = "0x564F8B0", Slot = "8")]
	public void Reset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$Reset): 5 lines keep C-only constructs
		object obj;
		Dictionary.Enumerator<object, object> __this_00;
		Dictionary<TKey, TValue> local_38;
		ulong uStack_30;
		ulong local_18;

		local_18 = *(ulong)&this.enumerator._getEnumeratorRetType;
		local_38 = this.enumerator._dictionary;
		uStack_30._0_4_ = this.enumerator._version;
		uStack_30._4_4_ = this.enumerator._index;
		obj = (object)local_38;
		if (obj == null) {
			throw new NullReferenceException();
		}
		if ((obj.klass._1).element_class !=(typeof(Dictionary.Enumerator<object, object>)._1).element_class) {
			throw new InvalidCastException();
		}
		__this_00 = il2cpp_vm_Object_Unbox(obj);
		__this_00.System.Collections.IEnumerator.Reset();
		return;
	}

	[Token(Token = "0x6000057")]
	[Address(RVA = "0x564F950", Offset = "0x564E950", VA = "0x564F950", Slot = "5")]
	public void Dispose()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/DictionaryEntryEnumerator.c (ExitGames.Client.Photon.DictionaryEntryEnumerator$$Dispose): clean
		return;
	}
}
