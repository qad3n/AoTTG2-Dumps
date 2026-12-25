// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ChatChannel
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ChatChannel.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatChannel.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x2000005")]
public class ChatChannel
{
	[Token(Token = "0x400000F")]
	[FieldOffset(Offset = "0x10")]
	public readonly string Name;

	[Token(Token = "0x4000010")]
	[FieldOffset(Offset = "0x18")]
	public readonly List<string> Senders;

	[Token(Token = "0x4000011")]
	[FieldOffset(Offset = "0x20")]
	public readonly List<object> Messages;

	[Token(Token = "0x4000012")]
	[FieldOffset(Offset = "0x28")]
	public int MessageLimit;

	[Token(Token = "0x4000013")]
	[FieldOffset(Offset = "0x2C")]
	public int ChannelID;

	[Token(Token = "0x4000016")]
	[FieldOffset(Offset = "0x38")]
	private Dictionary<object, object> properties;

	[Token(Token = "0x4000019")]
	[FieldOffset(Offset = "0x48")]
	public readonly HashSet<string> Subscribers;

	[Token(Token = "0x400001A")]
	[FieldOffset(Offset = "0x50")]
	private Dictionary<string, Dictionary<object, object>> usersProperties;

	[Token(Token = "0x17000004")]
	public bool IsPrivate
	{
		[Token(Token = "0x600000A")]
		[Address(RVA = "0x569E8A0", Offset = "0x569D8A0", VA = "0x569E8A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$get_IsPrivate): clean
			return this._IsPrivate_k__BackingField;
		}
		[Token(Token = "0x600000B")]
		[Address(RVA = "0x569E8B0", Offset = "0x569D8B0", VA = "0x569E8B0")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$set_IsPrivate): clean
			this._IsPrivate_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000005")]
	public int MessageCount
	{
		[Token(Token = "0x600000C")]
		[Address(RVA = "0x569E8C0", Offset = "0x569D8C0", VA = "0x569E8C0")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$get_MessageCount): clean
			List<object> pSVar1;

			pSVar1 = this.Messages;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			return pSVar1._size;
		}
	}

	[Token(Token = "0x17000006")]
	public int LastMsgId
	{
		[Token(Token = "0x600000D")]
		[Address(RVA = "0x569E900", Offset = "0x569D900", VA = "0x569E900")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$get_LastMsgId): clean
			return this._LastMsgId_k__BackingField;
		}
		[Token(Token = "0x600000E")]
		[Address(RVA = "0x569E910", Offset = "0x569D910", VA = "0x569E910")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$set_LastMsgId): clean
			this._LastMsgId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000007")]
	public bool PublishSubscribers
	{
		[Token(Token = "0x600000F")]
		[Address(RVA = "0x569E920", Offset = "0x569D920", VA = "0x569E920")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$get_PublishSubscribers): clean
			return this._PublishSubscribers_k__BackingField;
		}
		[Token(Token = "0x6000010")]
		[Address(RVA = "0x569E930", Offset = "0x569D930", VA = "0x569E930")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$set_PublishSubscribers): clean
			this._PublishSubscribers_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000008")]
	public int MaxSubscribers
	{
		[Token(Token = "0x6000011")]
		[Address(RVA = "0x569E940", Offset = "0x569D940", VA = "0x569E940")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$get_MaxSubscribers): clean
			return this._MaxSubscribers_k__BackingField;
		}
		[Token(Token = "0x6000012")]
		[Address(RVA = "0x569E950", Offset = "0x569D950", VA = "0x569E950")]
		[CompilerGenerated]
		protected set
		{
			// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$set_MaxSubscribers): clean
			this._MaxSubscribers_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000013")]
	[Address(RVA = "0x569E960", Offset = "0x569D960", VA = "0x569E960")]
	public ChatChannel(string name)
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$.ctor): clean
		List<string> __this_00;
		List<object> __this_01;
		HashSet<string> __this_02;

		__this_00 = new List<string>();
		this.Senders = __this_00;
		__this_01 = new List<object>();
		this.Messages = __this_01;
		__this_02 = new HashSet<string>();
		this.Subscribers = __this_02;
		base();
		this.Name = name;
		return;
	}

	[Token(Token = "0x6000014")]
	[Address(RVA = "0x569EA90", Offset = "0x569DA90", VA = "0x569EA90")]
	public void Add(string sender, object message, int msgId)
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$Add): 4 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<string> __this_00;
		String[] pSVar3;
		List<object> __this_01;
		Object[] pSVar4;

		__this_00 = this.Senders;
		if (__this_00 != null) {
			piVar1 = &__this_00._version;
			*piVar1 = *piVar1 + 1;
			pSVar3 = __this_00._items;
			if (pSVar3 != null) {
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pSVar3.Length) {
					__this_00._size = uVar2 + 1;
					pSVar3[(int)uVar2] = sender;
				}
				else {
					__this_00.AddWithResize((object)sender);
				}
				__this_01 = this.Messages;
				if (__this_01 != null) {
					piVar1 = &__this_01._version;
					*piVar1 = *piVar1 + 1;
					pSVar4 = __this_01._items;
					if (pSVar4 != null) {
						uVar2 = __this_01._size;
						if (uVar2 < (uint)pSVar4.Length) {
							__this_01._size = uVar2 + 1;
							pSVar4[(int)uVar2] = message;
						}
						else {
							__this_01.AddWithResize(message);
						}
						this._LastMsgId_k__BackingField = msgId;
						this.TruncateMessages();
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000015")]
	[Address(RVA = "0x569EC50", Offset = "0x569DC50", VA = "0x569EC50")]
	public void Add(string[] senders, object[] messages, int lastMsgId)
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$Add): clean
		List<string> __this_00;
		List<object> __this_01;

		__this_00 = this.Senders;
		if (__this_00 != null) {
			__this_00.AddRange((IEnumerable<T>)senders);
			__this_01 = this.Messages;
			if (__this_01 != null) {
				__this_01.AddRange((IEnumerable<T>)messages);
				this._LastMsgId_k__BackingField = lastMsgId;
				this.TruncateMessages();
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000016")]
	[Address(RVA = "0x569EBB0", Offset = "0x569DBB0", VA = "0x569EBB0")]
	public void TruncateMessages()
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$TruncateMessages): 2 lines keep C-only constructs
		int iVar1;
		int iVar2;
		List<object> pSVar3;
		List<string> __this_00;
		int count;

		if (Il2CppMethodInitialized_07544a77 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_RemoveRange) ;
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_RemoveRange) ;
			Il2CppMethodInitialized_07544a77 = true;
		}
		iVar1 = this.MessageLimit;
		if (iVar1 < 1) {
			return;
		}
		pSVar3 = this.Messages;
		if (pSVar3 != null) {
			iVar2 = pSVar3._size;
			count = iVar2 - iVar1;
			if (count == 0 || iVar2 < iVar1) {
				return;
			}
			__this_00 = this.Senders;
			if (__this_00 != null) {
				__this_00.RemoveRange(0, count);
				pSVar3 = this.Messages;
				if (pSVar3 != null) {
					pSVar3.RemoveRange(0, count);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000017")]
	[Address(RVA = "0x569ECE0", Offset = "0x569DCE0", VA = "0x569ECE0")]
	public void ClearMessages()
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$ClearMessages): 4 lines keep C-only constructs
		int piVar1;
		int iVar2;
		List<string> pSVar3;
		List<object> pSVar4;

		pSVar3 = this.Senders;
		if (pSVar3 != null) {
			piVar1 = &pSVar3._version;
			*piVar1 = *piVar1 + 1;
			iVar2 = pSVar3._size;
			pSVar3._size = 0;
			if (0 < iVar2) {
				Array.Clear((Array)pSVar3._items, 0, iVar2);
			}
			pSVar4 = this.Messages;
			if (pSVar4 != null) {
				piVar1 = &pSVar4._version;
				*piVar1 = *piVar1 + 1;
				iVar2 = pSVar4._size;
				pSVar4._size = 0;
				if (iVar2 < 1) {
					return;
				}
				Array.Clear((Array)pSVar4._items, 0, iVar2);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000018")]
	[Address(RVA = "0x569ED70", Offset = "0x569DD70", VA = "0x569ED70")]
	public string ToStringMessages()
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$ToStringMessages): clean
		List<string> pSVar1;
		StringBuilder __this_00;
		List<object> pSVar2;
		String pSVar3;
		object pIVar4;
		int index;

		__this_00 = new StringBuilder();
		pSVar2 = this.Messages;
		if (pSVar2 != null) {
			if (__this_00 == null) {
				if ((0 < pSVar2._size) &&(pSVar1 = this.Senders, pSVar1 != null)) {
					pSVar3 = pSVar1.get_Item(0);
					pSVar2 = this.Messages;
					if (pSVar2 != null) {
						pIVar4 = pSVar2.get_Item(0);
						String.Format("{0}: {1}", (object)pSVar3, pIVar4) ;
						throw new NullReferenceException();
					}
				}
			}
			else {
				index = 0;
				do {
					if (pSVar2._size <= index) {
						if (__this_00 != null) {
							pSVar3 = __this_00.ToString();
							return pSVar3;
						}
						break;
					}
					pSVar1 = this.Senders;
					if (pSVar1 == null) break;
					pSVar3 = pSVar1.get_Item(index);
					pSVar2 = this.Messages;
					if (pSVar2 == null) break;
					pIVar4 = pSVar2.get_Item(index);
					pSVar3 = String.Format("{0}: {1}", (object)pSVar3, pIVar4);
					__this_00.AppendLine(pSVar3);
					index = index + 1;
					pSVar2 = this.Messages;
				} while (pSVar2 != null);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000019")]
	[Address(RVA = "0x569EF00", Offset = "0x569DF00", VA = "0x569EF00")]
	internal void ReadChannelProperties(Dictionary<object, object> newProperties)
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$ReadChannelProperties): 16 lines keep C-only constructs
		Dictionary<object, object>* targetAddress;
		bool bVar1;
		int iVar2;
		Dictionary<object, object> pSVar3;
		object pIVar4;
		byte puVar5;
		int piVar6;
		object local_88;
		byte[] local_80 = new byte[16];
		object local_70;
		object pIStack_68;
		int local_60;
		uint uStack_5c;
		Dictionary.Enumerator<object, object> local_58;

		local_88 = null;
		local_58._current.key = null;
		local_58._current.value = null;
		local_58._dictionary = null;
		local_58._version = 0;
		local_58._index = 0;
		local_58._getEnumeratorRetType = 0;
		local_58._36_4_ = 0;
		if (newProperties == null) {
			return;
		}
		iVar2 = newProperties.Count;
		if (iVar2 < 1) {
			return;
		}
		targetAddress = &this.properties;
		if (this.properties == null) {
			iVar2 = newProperties.Count;
			pSVar3 = new Dictionary<object, object>(iVar2);
			*targetAddress = pSVar3;
		}
		local_80.GetEnumerator(newProperties);
		local_58._getEnumeratorRetType = local_60;
		local_58._36_4_ = uStack_5c;
		local_58._current.key = local_70;
		local_58._current.value = pIStack_68;
		local_58._dictionary = (Dictionary<TKey, TValue>)local_80._0_8_;
		local_58._version = local_80._8_4_;
		local_58._index = local_80._12_4_;
		local_80._0_8_ = null;
		local_80._8_8_ = &local_58;
		while (bVar1 = local_58.MoveNext()) {
			pSVar3 = *targetAddress;
			if (local_58._current.value == null) {
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				pSVar3.Remove(local_58._current.key);
			}
			else {
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				pSVar3.set_Item(local_58._current.key, local_58._current.value);
			}
		}
		local_58.Dispose();
		pSVar3 = *targetAddress;
		local_80[0] = 0xfe;
		pIVar4 = (object)local_80;
		if (pSVar3 != null) {
			bVar1 = pSVar3.TryGetValue(pIVar4, ref local_88);
			if (bVar1) {
				if (local_88 == null) goto label_0579f1f9;
				if ((local_88.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) goto label_0579f1fe;
				puVar5 = il2cpp_vm_Object_Unbox(local_88);
				this._PublishSubscribers_k__BackingField = (bool)*puVar5;
			}
			pSVar3 = *targetAddress;
			local_80[0] = 0xff;
			pIVar4 = (object)local_80;
			if (pSVar3 != null) {
				bVar1 = pSVar3.TryGetValue(pIVar4, ref local_88);
				if (bVar1) {
					if (local_88 == null) goto label_0579f1f9;
					if ((local_88.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
	label_0579f1fe: ;
						throw new InvalidCastException();
					}
					piVar6 = il2cpp_vm_Object_Unbox(local_88);
					this._MaxSubscribers_k__BackingField = *piVar6;
				}
				return;
			}
		}
	label_0579f1f9: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001A")]
	[Address(RVA = "0x569F270", Offset = "0x569E270", VA = "0x569F270")]
	internal bool AddSubscribers(string[] users)
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$AddSubscribers): clean
		uint uVar1;
		HashSet<object> __this_00;
		bool bVar2;
		ulong uVar3;
		ulong uVar4;
		bool bVar5;

		if (users == null) {
		}
		else if ((int)users.Length < 1) {
		}
		else {
			uVar3 = users.Length & 0xffffffff;
			uVar4 = 0;
			do {
				if (uVar3 <= uVar4) {
					throw new IndexOutOfRangeException();
				}
				__this_00 = (HashSet<object>)this.Subscribers;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				bVar2 = __this_00.Add((object)users[uVar4]);
				if (!bVar2) {
				}
				uVar4 = uVar4 + 1;
				uVar1 = (uint)users.Length;
				uVar3 = (ulong)uVar1;
			} while ((long)uVar4 < (long)(int)uVar1);
		}
		return bVar5;
	}

	[Token(Token = "0x600001B")]
	[Address(RVA = "0x569F320", Offset = "0x569E320", VA = "0x569F320")]
	internal bool AddSubscriber(string userId)
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$AddSubscriber): clean
		HashSet<object> __this_00;
		bool bVar1;

		__this_00 = (HashSet<object>)this.Subscribers;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.Add((object)userId);
		return bVar1;
	}

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x569F370", Offset = "0x569E370", VA = "0x569F370")]
	internal bool RemoveSubscriber(string userId)
	{
		// Lifted from source/cpp/Photon/Chat/ChatChannel.c (Photon.Chat.ChatChannel$$RemoveSubscriber): clean
		Dictionary<object, object> __this_00;
		HashSet<object> __this_01;
		bool bVar1;

		__this_00 = (Dictionary<object, object>)this.usersProperties;
		if (__this_00 != null) {
			__this_00.Remove((object)userId);
		}
		__this_01 = (HashSet<object>)this.Subscribers;
		if (__this_01 == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this_01.Remove((object)userId);
		return bVar1;
	}
}
