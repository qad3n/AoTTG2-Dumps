// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.EventData
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/EventData.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000030")]
public class EventData
{
	[Token(Token = "0x400017F")]
	[FieldOffset(Offset = "0x10")]
	public byte Code;

	[Token(Token = "0x4000180")]
	[FieldOffset(Offset = "0x18")]
	public readonly ParameterDictionary Parameters;

	[Token(Token = "0x4000181")]
	[FieldOffset(Offset = "0x20")]
	public byte SenderKey;

	[Token(Token = "0x4000182")]
	[FieldOffset(Offset = "0x24")]
	private int sender;

	[Token(Token = "0x4000183")]
	[FieldOffset(Offset = "0x28")]
	public byte CustomDataKey;

	[Token(Token = "0x4000184")]
	[FieldOffset(Offset = "0x30")]
	private object customData;

	[Token(Token = "0x1700008B")]
	public object this[byte key]
	{
		[Token(Token = "0x60001D5")]
		[Address(RVA = "0x56688F0", Offset = "0x56678F0", VA = "0x56688F0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$get_Item): clean
			ParameterDictionary __this_00;
			object local_8;

			local_8 = null;
			__this_00 = this.Parameters;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.TryGetValue(key, ref local_8);
			return local_8;
		}
		[Token(Token = "0x60001D6")]
		[Address(RVA = "0x5668920", Offset = "0x5667920", VA = "0x5668920")]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$set_Item): clean
			ParameterDictionary __this_00;

			__this_00 = this.Parameters;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Add(key, value);
			return;
		}
	}

	[Token(Token = "0x1700008C")]
	public int Sender
	{
		[Token(Token = "0x60001D7")]
		[Address(RVA = "0x5668940", Offset = "0x5667940", VA = "0x5668940")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$get_Sender): clean
			int iVar1;
			ParameterDictionary __this_00;
			bool bVar2;
			int iVar3;
			int local_c;

			local_c = 0;
			iVar1 = this.sender;
			if (iVar1 != -1) {
				return iVar1;
			}
			__this_00 = this.Parameters;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			bVar2 = __this_00.TryGetValue<int>(this.SenderKey, ref local_c);
			iVar3 = -1;
			if (bVar2) {
				iVar3 = local_c;
			}
			this.sender = iVar3;
			return iVar3;
		}
		[Token(Token = "0x60001D8")]
		[Address(RVA = "0x56689C0", Offset = "0x56679C0", VA = "0x56689C0")]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$set_Sender): clean
			this.sender = value;
			return;
		}
	}

	[Token(Token = "0x1700008D")]
	public object CustomData
	{
		[Token(Token = "0x60001D9")]
		[Address(RVA = "0x56689D0", Offset = "0x56679D0", VA = "0x56689D0")]
		get
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$get_CustomData): clean
			object pIVar1;
			ParameterDictionary __this_00;

			pIVar1 = this.customData;
			if (pIVar1 != null) {
				return pIVar1;
			}
			__this_00 = this.Parameters;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.TryGetValue(this.CustomDataKey, ref this.customData);
			return this.customData;
		}
		[Token(Token = "0x60001DA")]
		[Address(RVA = "0x5668A10", Offset = "0x5667A10", VA = "0x5668A10")]
		internal set
		{
			// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$set_CustomData): clean
			this.customData = value;
			return;
		}
	}

	[Token(Token = "0x60001D4")]
	[Address(RVA = "0x5668870", Offset = "0x5667870", VA = "0x5668870")]
	public EventData()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$.ctor): clean
		ParameterDictionary __this_00;

		this.SenderKey = 0xfe;
		this.sender = -1;
		this.CustomDataKey = 0xf5;
		base();
		__this_00 = new ParameterDictionary();
		this.Parameters = __this_00;
		return;
	}

	[Token(Token = "0x60001DB")]
	[Address(RVA = "0x5668A20", Offset = "0x5667A20", VA = "0x5668A20")]
	internal void Reset()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$Reset): clean
		ParameterDictionary __this_00;

		this.Code = 0;
		__this_00 = this.Parameters;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Clear();
		this.sender = -1;
		this.customData = null;
		return;
	}

	[Token(Token = "0x60001DC")]
	[Address(RVA = "0x5668A60", Offset = "0x5667A60", VA = "0x5668A60", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$ToString): clean
		String pSVar1;

		pSVar1 = (this.Code).ToString();
		pSVar1 = String.Format("Event {0}.", (object)pSVar1);
		return pSVar1;
	}

	[Token(Token = "0x60001DD")]
	[Address(RVA = "0x5668AB0", Offset = "0x5667AB0", VA = "0x5668AB0")]
	public string ToStringFull()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/EventData.c (ExitGames.Client.Photon.EventData$$ToStringFull): 4 lines keep C-only constructs
		ulong in_RAX;
		object arg0;
		NonAllocDictionary<byte, object> dictionary;
		String pSVar1;
		ulong uStack_18;

		uStack_18 = in_RAX;
		uStack_18 = CONCAT17(this.Code, (undefined7)uStack_18);
		arg0 = (object)(((long)&uStack_18 + 7));
		dictionary = ((NonAllocDictionary<byte, object>)this.Parameters);
		pSVar1 = SupportClass.DictionaryToString(dictionary, true) ;
		pSVar1 = String.Format("Event {0}: {1}", arg0, (object)pSVar1);
		return pSVar1;
	}
}
