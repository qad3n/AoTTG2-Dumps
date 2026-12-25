// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.Region
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/Region.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Region.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200003D")]
public class Region
{
	[Token(Token = "0x17000044")]
	public string Code
	{
		[Token(Token = "0x6000175")]
		[Address(RVA = "0x56BD240", Offset = "0x56BC240", VA = "0x56BD240")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$get_Code): clean
			return this._Code_k__BackingField;
		}
		[Token(Token = "0x6000176")]
		[Address(RVA = "0x56BD250", Offset = "0x56BC250", VA = "0x56BD250")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$set_Code): clean
			this._Code_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000045")]
	public string Cluster
	{
		[Token(Token = "0x6000177")]
		[Address(RVA = "0x56BD260", Offset = "0x56BC260", VA = "0x56BD260")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$get_Cluster): clean
			return this._Cluster_k__BackingField;
		}
		[Token(Token = "0x6000178")]
		[Address(RVA = "0x56BD270", Offset = "0x56BC270", VA = "0x56BD270")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$set_Cluster): clean
			this._Cluster_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000046")]
	public string HostAndPort
	{
		[Token(Token = "0x6000179")]
		[Address(RVA = "0x56BD280", Offset = "0x56BC280", VA = "0x56BD280")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$get_HostAndPort): clean
			return this._HostAndPort_k__BackingField;
		}
		[Token(Token = "0x600017A")]
		[Address(RVA = "0x56BD290", Offset = "0x56BC290", VA = "0x56BD290")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$set_HostAndPort): clean
			this._HostAndPort_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000047")]
	public int Ping
	{
		[Token(Token = "0x600017B")]
		[Address(RVA = "0x56BD2A0", Offset = "0x56BC2A0", VA = "0x56BD2A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$get_Ping): clean
			return this._Ping_k__BackingField;
		}
		[Token(Token = "0x600017C")]
		[Address(RVA = "0x56BD2B0", Offset = "0x56BC2B0", VA = "0x56BD2B0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$set_Ping): clean
			this._Ping_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000048")]
	public bool WasPinged
	{
		[Token(Token = "0x600017D")]
		[Address(RVA = "0x56BD2C0", Offset = "0x56BC2C0", VA = "0x56BD2C0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$get_WasPinged): clean
			return this._Ping_k__BackingField != 0x7fffffff;
		}
	}

	[Token(Token = "0x600017E")]
	[Address(RVA = "0x56BD2D0", Offset = "0x56BC2D0", VA = "0x56BD2D0")]
	public Region(string code, string address)
	{
		// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$.ctor): clean


		base();
		this.SetCodeAndCluster(code);
		this._HostAndPort_k__BackingField = address;
		this._Ping_k__BackingField = 0x7fffffff;
		return;
	}

	[Token(Token = "0x600017F")]
	[Address(RVA = "0x56BD420", Offset = "0x56BC420", VA = "0x56BD420")]
	public Region(string code, int ping)
	{
		// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$.ctor): clean


		base();
		this.SetCodeAndCluster(code);
		this._Ping_k__BackingField = ping;
		return;
	}

	[Token(Token = "0x6000180")]
	[Address(RVA = "0x56BD310", Offset = "0x56BC310", VA = "0x56BD310")]
	private void SetCodeAndCluster(string codeAsString)
	{
		// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$SetCodeAndCluster): clean
		uint length;
		String pSVar1;
		String pSVar2;

		if (codeAsString == null) {
			this._Code_k__BackingField = "";
			pSVar1 = "";
			goto label_057bd3f4;
		}
		pSVar1 = codeAsString.ToLower();
		if (pSVar1 != null) {
			length = pSVar1.IndexOf(0x2f);
			if ((int)length < 1) {
				if (this != null) {
					this._Code_k__BackingField = pSVar1;
					pSVar1 = "";
	label_057bd3f4: ;
					this._Cluster_k__BackingField = pSVar1;
					return;
				}
			}
			else {
				pSVar2 = pSVar1.Substring(0, length);
				if (this != null) {
					this._Code_k__BackingField = pSVar2;
					pSVar1 = pSVar1.Substring(length + 1, ~length + pSVar1._stringLength);
					goto label_057bd3f4;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000181")]
	[Address(RVA = "0x56BD450", Offset = "0x56BC450", VA = "0x56BD450", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$ToString): clean
		String pSVar1;

		return pSVar1;
	}

	[Token(Token = "0x6000182")]
	[Address(RVA = "0x56BD460", Offset = "0x56BC460", VA = "0x56BD460")]
	public string ToString(bool compact = false)
	{
		// Lifted from source/cpp/Photon/Realtime/Region.c (Photon.Realtime.Region$$ToString): clean
		bool bVar1;
		String pSVar2;
		object pIVar3;
		int local_20;
		int local_1c;

		pSVar2 = this._Code_k__BackingField;
		bVar1 = String.IsNullOrEmpty(this._Cluster_k__BackingField);
		if (!bVar1) {
			pSVar2 = String.Concat(pSVar2, "/", this._Cluster_k__BackingField);
		}
		local_20 = this._Ping_k__BackingField;
		if (compact) {
			local_1c = local_20;
			pIVar3 = (object)local_1c;
			pSVar2 = String.Format("{0}:{1}", (object)pSVar2, pIVar3);
		}
		else {
			pIVar3 = (object)local_20;
			pSVar2 = String.Format("{0}[{2}]: {1}ms", (object)pSVar2, pIVar3, (object)this._HostAndPort_k__BackingField);
		}
		return pSVar2;
	}
}
