// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.DeviceInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/DeviceInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000031")]
public struct DeviceInfo
{
	[Token(Token = "0x40000E7")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	private DeviceFeatures features;

	[Token(Token = "0x40000E8")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	private bool useStringID;

	[Token(Token = "0x40000E9")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	public static readonly DeviceInfo Default;

	[Token(Token = "0x1700003F")]
	public bool IsDefault
	{
		[Token(Token = "0x6000103")]
		[Address(RVA = "0x57041D0", Offset = "0x57031D0", VA = "0x57041D0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$get_IsDefault): clean
			return this._IsDefault_k__BackingField;
		}
		[Token(Token = "0x6000104")]
		[Address(RVA = "0x57041E0", Offset = "0x57031E0", VA = "0x57041E0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$set_IsDefault): clean
			this._IsDefault_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000040")]
	public int IDInt
	{
		[Token(Token = "0x6000105")]
		[Address(RVA = "0x57041F0", Offset = "0x57031F0", VA = "0x57041F0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$get_IDInt): clean
			return this._IDInt_k__BackingField;
		}
		[Token(Token = "0x6000106")]
		[Address(RVA = "0x5704200", Offset = "0x5703200", VA = "0x5704200")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$set_IDInt): clean
			this._IDInt_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000041")]
	public string IDString
	{
		[Token(Token = "0x6000107")]
		[Address(RVA = "0x5704210", Offset = "0x5703210", VA = "0x5704210")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$get_IDString): clean
			return this._IDString_k__BackingField;
		}
		[Token(Token = "0x6000108")]
		[Address(RVA = "0x5704220", Offset = "0x5703220", VA = "0x5704220")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$set_IDString): clean
			this._IDString_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000042")]
	public string Name
	{
		[Token(Token = "0x6000109")]
		[Address(RVA = "0x5704230", Offset = "0x5703230", VA = "0x5704230")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$get_Name): clean
			return this._Name_k__BackingField;
		}
		[Token(Token = "0x600010A")]
		[Address(RVA = "0x5704240", Offset = "0x5703240", VA = "0x5704240")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$set_Name): clean
			this._Name_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000043")]
	public DeviceFeatures Features
	{
		[Token(Token = "0x600010B")]
		[Address(RVA = "0x5704250", Offset = "0x5703250", VA = "0x5704250")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$get_Features): clean
			DeviceFeatures pPVar1;

			if (Il2CppMethodInitialized_07544e39 == false) {
				Il2CppMethodInitialized_07544e39 = true;
				pPVar1 = this.features;
			}
			else {
				pPVar1 = this.features;
			}
			if (pPVar1 != null) {
				return pPVar1;
			}
			if (((typeof(DeviceFeatures))._2).cctor_finished_or_no_cctor == 0) {
				return DeviceFeatures.Default;
			}
			return *(DeviceFeatures*)(typeof(DeviceFeatures)).static_fields;
		}
	}

	[Token(Token = "0x60000FF")]
	[Address(RVA = "0x5703F60", Offset = "0x5702F60", VA = "0x5703F60")]
	private DeviceInfo(bool isDefault, int idInt, string idString, string name, [Optional] DeviceFeatures features)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$.ctor): clean
		this._IsDefault_k__BackingField = isDefault;
		this._IDInt_k__BackingField = idInt;
		this._IDString_k__BackingField = idString;
		this._Name_k__BackingField = name;
		this.useStringID = false;
		this.features = features;
		return;
	}

	[Token(Token = "0x6000100")]
	[Address(RVA = "0x5704000", Offset = "0x5703000", VA = "0x5704000")]
	public DeviceInfo(int id, string name, [Optional] DeviceFeatures features)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$.ctor): clean
		this._IsDefault_k__BackingField = false;
		this._IDInt_k__BackingField = id;
		this._IDString_k__BackingField = "";
		this._Name_k__BackingField = name;
		this.useStringID = false;
		this.features = features;
		return;
	}

	[Token(Token = "0x6000101")]
	[Address(RVA = "0x57040A0", Offset = "0x57030A0", VA = "0x57040A0")]
	public DeviceInfo(string id, string name, [Optional] DeviceFeatures features)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$.ctor): clean
		this._IsDefault_k__BackingField = false;
		this._IDInt_k__BackingField = 0;
		this._IDString_k__BackingField = id;
		this._Name_k__BackingField = name;
		this.useStringID = true;
		this.features = features;
		return;
	}

	[Token(Token = "0x6000102")]
	[Address(RVA = "0x5704140", Offset = "0x5703140", VA = "0x5704140")]
	public DeviceInfo(string name, [Optional] DeviceFeatures features)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$.ctor): clean
		this._IsDefault_k__BackingField = false;
		this._IDInt_k__BackingField = 0;
		this._IDString_k__BackingField = name;
		this._Name_k__BackingField = name;
		this.useStringID = true;
		this.features = features;
		return;
	}

	[Token(Token = "0x600010C")]
	[Address(RVA = "0x57042C0", Offset = "0x57032C0", VA = "0x57042C0")]
	public static bool operator ==(DeviceInfo d1, DeviceInfo d2)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$op_Equality): 4 lines keep C-only constructs
		bool bVar1;
		object __this;
		DeviceInfo local_78;
		DeviceInfo local_48;

		local_78.useStringID = d2.useStringID;
		local_78._33_7_ = d2._33_7_;
		local_78._Name_k__BackingField = d2._Name_k__BackingField;
		local_78.features = d2.features;
		local_78._IsDefault_k__BackingField = d2._IsDefault_k__BackingField;
		local_78._1_3_ = d2._1_3_;
		local_78._IDInt_k__BackingField = d2._IDInt_k__BackingField;
		local_78._IDString_k__BackingField = d2._IDString_k__BackingField;
		local_48.useStringID = d1.useStringID;
		local_48._33_7_ = d1._33_7_;
		local_48._Name_k__BackingField = d1._Name_k__BackingField;
		local_48.features = d1.features;
		local_48._IsDefault_k__BackingField = d1._IsDefault_k__BackingField;
		local_48._1_3_ = d1._1_3_;
		local_48._IDInt_k__BackingField = d1._IDInt_k__BackingField;
		local_48._IDString_k__BackingField = d1._IDString_k__BackingField;
		__this = (object)local_48;
		return bVar1;
	}

	[Token(Token = "0x600010D")]
	[Address(RVA = "0x5704420", Offset = "0x5703420", VA = "0x5704420")]
	public static bool operator !=(DeviceInfo d1, DeviceInfo d2)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$op_Inequality): 4 lines keep C-only constructs
		bool bVar1;
		object obj;
		object __this;
		DeviceInfo local_78;
		DeviceInfo local_48;

		local_78.useStringID = d2.useStringID;
		local_78._33_7_ = d2._33_7_;
		local_78._Name_k__BackingField = d2._Name_k__BackingField;
		local_78.features = d2.features;
		local_78._IsDefault_k__BackingField = d2._IsDefault_k__BackingField;
		local_78._1_3_ = d2._1_3_;
		local_78._IDInt_k__BackingField = d2._IDInt_k__BackingField;
		local_78._IDString_k__BackingField = d2._IDString_k__BackingField;
		obj = (object)local_78;
		local_48.useStringID = d1.useStringID;
		local_48._33_7_ = d1._33_7_;
		local_48._Name_k__BackingField = d1._Name_k__BackingField;
		local_48.features = d1.features;
		local_48._IsDefault_k__BackingField = d1._IsDefault_k__BackingField;
		local_48._1_3_ = d1._1_3_;
		local_48._IDInt_k__BackingField = d1._IDInt_k__BackingField;
		local_48._IDString_k__BackingField = d1._IDString_k__BackingField;
		__this = (object)local_48;
		bVar1 = __this.Equals(obj);
		return !bVar1;
	}

	[Token(Token = "0x600010E")]
	[Address(RVA = "0x57043B0", Offset = "0x57033B0", VA = "0x57043B0", Slot = "0")]
	public override bool Equals(object obj)
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$Equals): 4 lines keep C-only constructs
		bool bVar1;
		ulong local_38;
		ulong local_18;

		local_18 = *(ulong)&this.useStringID;
		local_38._0_1_ = this._IsDefault_k__BackingField;
		local_38._1_3_ = *(undefined3)&this.field_0x1;
		local_38._4_4_ = this._IDInt_k__BackingField;
		return bVar1;
	}

	[Token(Token = "0x600010F")]
	[Address(RVA = "0x5704510", Offset = "0x5703510", VA = "0x5704510", Slot = "2")]
	public override int GetHashCode()
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$GetHashCode): 4 lines keep C-only constructs
		int iVar1;
		ulong local_38;
		ulong local_18;

		local_18 = *(ulong)&this.useStringID;
		local_38._0_1_ = this._IsDefault_k__BackingField;
		local_38._1_3_ = *(undefined3)&this.field_0x1;
		local_38._4_4_ = this._IDInt_k__BackingField;
		return iVar1;
	}

	[Token(Token = "0x6000110")]
	[Address(RVA = "0x5704570", Offset = "0x5703570", VA = "0x5704570", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Voice/DeviceInfo.c (Photon.Voice.DeviceInfo$$ToString): 4 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		int iVar3;
		object arg1;
		String pSVar4;
		String pSVar5;
		String* ppSVar6;
		byte[] auStack_24 = new byte[4];

		uVar1 = (typeof(DeviceInfo)._2).cctor_finished_or_no_cctor;
		if (this.useStringID == false) {
			if (uVar1 == 0) {
			}
			pSVar5 = this._Name_k__BackingField;
			arg1 = (object)auStack_24;
			pSVar5 = String.Format("{0} ({1})", (object)pSVar5, arg1);
			return pSVar5;
		}
		if (uVar1 == 0) {
			if (this._Name_k__BackingField != null) goto label_058045ff;
	label_05804696: ;
			uVar1 = (typeof(DeviceInfo)._2).cctor_finished_or_no_cctor;
			pSVar5 = "";
	joined_r0x058046aa: ;
			if (uVar1 != 0) goto label_05804625;
	label_058046cd: ;
			pSVar4 = this._IDString_k__BackingField;
		}
		else {
			if (this._Name_k__BackingField == null) goto label_05804696;
	label_058045ff: ;
			ppSVar6 = &this._Name_k__BackingField;
			if ((typeof(DeviceInfo)._2).cctor_finished_or_no_cctor != 0) {
				pSVar5 = *ppSVar6;
				uVar1 = (typeof(DeviceInfo)._2).cctor_finished_or_no_cctor;
				goto joined_r0x058046aa;
			}
			pSVar5 = *ppSVar6;
			if ((typeof(DeviceInfo)._2).cctor_finished_or_no_cctor == 0) goto label_058046cd;
	label_05804625: ;
			pSVar4 = this._IDString_k__BackingField;
		}
		if (pSVar4 != null) {
			if (((typeof(DeviceInfo))._2).cctor_finished_or_no_cctor == 0) {
				pSVar4 = this._IDString_k__BackingField;
			}
			bVar2 = (pSVar4 == this._Name_k__BackingField);
			if (!bVar2) {
				pSVar4 = this._IDString_k__BackingField;
				if (pSVar4 == null) {
					throw new NullReferenceException();
				}
				iVar3 = pSVar4._stringLength;
				iVar3 = Math.Min(10, iVar3);
				pSVar4 = pSVar4.Substring(0, iVar3);
				pSVar4 = String.Concat(" (", pSVar4, ")");
				goto label_05804780;
			}
		}
		pSVar4 = "";
	label_05804780: ;
		pSVar5 = String.Concat(pSVar5, pSVar4);
		return pSVar5;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/DeviceInfo.c.

	// Photon.Voice.DeviceInfo$$.cctor: 1 lines keep C-only constructs
	static DeviceInfo()
	{
		String pSVar2;
		String pSVar3;
		String pSStack_40;
		String pSStack_38;
		DeviceFeatures pPStack_30;
		ulong uStack_28;

		pSVar3 = "[Default]";
		pSVar2 = "";
		pSStack_38 = null;
		pPStack_30 = null;
		pSStack_40 = null;
		uStack_28 = 0;
		pSStack_40 = pSVar2;
		pSStack_38 = pSVar3;
		uStack_28 = uStack_28 & 0xffffffffffffff00;
		pPStack_30 = null;
		*(ulong)&(DeviceInfo.Default).useStringID = uStack_28;
		(DeviceInfo.Default)._Name_k__BackingField = pSStack_38;
		(DeviceInfo.Default).features = pPStack_30;
		(DeviceInfo.Default)._IsDefault_k__BackingField = true;
		*(undefined3)&(DeviceInfo.Default).field_0x1 = 0;
		(DeviceInfo.Default)._IDInt_k__BackingField = -0x80;
		(DeviceInfo.Default)._IDString_k__BackingField = pSStack_40;
		return;
	}
}
