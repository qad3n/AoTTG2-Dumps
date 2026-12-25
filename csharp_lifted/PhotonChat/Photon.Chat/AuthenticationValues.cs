// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.AuthenticationValues
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/AuthenticationValues.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x200000D")]
public class AuthenticationValues
{
	[Token(Token = "0x4000085")]
	[FieldOffset(Offset = "0x10")]
	private CustomAuthenticationType authType;

	[Token(Token = "0x1700001B")]
	public CustomAuthenticationType AuthType
	{
		[Token(Token = "0x6000073")]
		[Address(RVA = "0x56A5C70", Offset = "0x56A4C70", VA = "0x56A5C70")]
		get
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$get_AuthType): clean
			return this.authType;
		}
		[Token(Token = "0x6000074")]
		[Address(RVA = "0x56A5C80", Offset = "0x56A4C80", VA = "0x56A5C80")]
		set
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$set_AuthType): clean
			this.authType = value;
			return;
		}
	}

	[Token(Token = "0x1700001C")]
	public string AuthGetParameters
	{
		[Token(Token = "0x6000075")]
		[Address(RVA = "0x56A5C90", Offset = "0x56A4C90", VA = "0x56A5C90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$get_AuthGetParameters): clean
			return this._AuthGetParameters_k__BackingField;
		}
		[Token(Token = "0x6000076")]
		[Address(RVA = "0x56A5CA0", Offset = "0x56A4CA0", VA = "0x56A5CA0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$set_AuthGetParameters): clean
			this._AuthGetParameters_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001D")]
	public object AuthPostData
	{
		[Token(Token = "0x6000077")]
		[Address(RVA = "0x56A5CB0", Offset = "0x56A4CB0", VA = "0x56A5CB0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$get_AuthPostData): clean
			return this._AuthPostData_k__BackingField;
		}
		[Token(Token = "0x6000078")]
		[Address(RVA = "0x56A5CC0", Offset = "0x56A4CC0", VA = "0x56A5CC0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$set_AuthPostData): clean
			this._AuthPostData_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001E")]
	public object Token
	{
		[Token(Token = "0x6000079")]
		[Address(RVA = "0x56A5CD0", Offset = "0x56A4CD0", VA = "0x56A5CD0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$get_Token): clean
			return this._Token_k__BackingField;
		}
		[Token(Token = "0x600007A")]
		[Address(RVA = "0x56A5CE0", Offset = "0x56A4CE0", VA = "0x56A5CE0")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$set_Token): clean
			this._Token_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700001F")]
	public string UserId
	{
		[Token(Token = "0x600007B")]
		[Address(RVA = "0x56A5CF0", Offset = "0x56A4CF0", VA = "0x56A5CF0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$get_UserId): clean
			return this._UserId_k__BackingField;
		}
		[Token(Token = "0x600007C")]
		[Address(RVA = "0x56A5D00", Offset = "0x56A4D00", VA = "0x56A5D00")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$set_UserId): clean
			this._UserId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600007D")]
	[Address(RVA = "0x569F690", Offset = "0x569E690", VA = "0x569F690")]
	public AuthenticationValues()
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$.ctor): clean
		this.authType = 0xff;
		base();
		return;
	}

	[Token(Token = "0x600007E")]
	[Address(RVA = "0x56A5D10", Offset = "0x56A4D10", VA = "0x56A5D10")]
	public AuthenticationValues(string userId)
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$.ctor): clean
		this.authType = 0xff;
		base();
		this._UserId_k__BackingField = userId;
		return;
	}

	[Token(Token = "0x600007F")]
	[Address(RVA = "0x56A5D40", Offset = "0x56A4D40", VA = "0x56A5D40", Slot = "4")]
	public virtual void SetAuthPostData(string stringData)
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$SetAuthPostData): clean
		bool bVar1;

		bVar1 = String.IsNullOrEmpty(stringData);
		if (this == null) {
			throw new NullReferenceException();
		}
		if (bVar1) {
			stringData = null;
		}
		this._AuthPostData_k__BackingField = (object)stringData;
		return;
	}

	[Token(Token = "0x6000080")]
	[Address(RVA = "0x56A5D80", Offset = "0x56A4D80", VA = "0x56A5D80", Slot = "5")]
	public virtual void SetAuthPostData(byte[] byteData)
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$SetAuthPostData): 1 lines keep C-only constructs
		this._AuthPostData_k__BackingField = &byteData.obj;
		return;
	}

	[Token(Token = "0x6000081")]
	[Address(RVA = "0x56A5D90", Offset = "0x56A4D90", VA = "0x56A5D90", Slot = "6")]
	public virtual void SetAuthPostData(Dictionary<string, object> dictData)
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$SetAuthPostData): clean
		this._AuthPostData_k__BackingField = (object)dictData;
		return;
	}

	[Token(Token = "0x6000082")]
	[Address(RVA = "0x56A5DA0", Offset = "0x56A4DA0", VA = "0x56A5DA0", Slot = "7")]
	public virtual void AddAuthParameter(string key, string value)
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$AddAuthParameter): 7 lines keep C-only constructs
		String obj;
		bool bVar1;
		String* ppSVar2;
		Object[] args;
		object pIVar3;
		String pSVar4;

		bVar1 = String.IsNullOrEmpty(this._AuthGetParameters_k__BackingField);
		if (bVar1) {
			ppSVar2 = &"";
		}
		else {
			ppSVar2 = &"&";
		}
		pSVar4 = *ppSVar2;
		args = (Object[])new object[4];
		if (args == null) {
			throw new NullReferenceException();
		}
		obj = this._AuthGetParameters_k__BackingField;
		if (obj != null) {
			pIVar3 = il2cpp_vm_Object_IsInst((object)obj, (((args.obj).klass)._1).element_class);
			if (pIVar3 == null) goto label_057a5f8e;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)obj;
			if (pSVar4 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_057a5f8e;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_057a5f89;
			args[1] = (object)pSVar4;
			pSVar4 = Uri.EscapeDataString(key);
			if (pSVar4 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_057a5f8e;
			}
			if (2 < (uint)args.Length) {
				args[2] = (object)pSVar4;
				pSVar4 = Uri.EscapeDataString(value);
				if (pSVar4 != null) {
					pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class);
					if (pIVar3 == null) {
	label_057a5f8e: ;
						pIVar3 = new ArrayTypeMismatchException();
						throw pIVar3;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					ppSVar2 = &this._AuthGetParameters_k__BackingField;
					args[3] = (object)pSVar4;
					pSVar4 = String.Format("{0}{1}{2}={3}", args);
					*ppSVar2 = pSVar4;
					return;
				}
			}
		}
	label_057a5f89: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000083")]
	[Address(RVA = "0x56A5FB0", Offset = "0x56A4FB0", VA = "0x56A5FB0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$ToString): 4 lines keep C-only constructs
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		byte uStack_1a;
		byte uStack_19;

		args = (Object[])new object[4];
		if (args == null) {
			throw new NullReferenceException();
		}
		pSVar3 = this._UserId_k__BackingField;
		if (pSVar3 != null) {
			pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class);
			if (pIVar1 == null) goto label_057a615a;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar3;
			pSVar3 = this._AuthGetParameters_k__BackingField;
			if (pSVar3 != null) {
				pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class);
				if (pIVar1 == null) goto label_057a615a;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_057a6155;
			args[1] = (object)pSVar3;
			uStack_19 = this._Token_k__BackingField != null;
			pIVar1 = (object)uStack_19;
			if (pIVar1 != null) {
				pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
				if (pIVar2 == null) goto label_057a615a;
			}
			if (2 < (uint)args.Length) {
				args[2] = pIVar1;
				uStack_1a = this.authType;
				pIVar1 = (object)uStack_1a;
				if (pIVar1 != null) {
					pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class);
					if (pIVar2 == null) {
	label_057a615a: ;
						pIVar1 = new ArrayTypeMismatchException();
						throw pIVar1;
					}
				}
				if ((args.Length & 0xfffffffc) != 0) {
					args[3] = pIVar1;
					pSVar3 = String.Format("AuthenticationValues Type: {3} UserId: {0}, GetParameters: {1} Token available: {2}", args);
					return pSVar3;
				}
			}
		}
	label_057a6155: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000084")]
	[Address(RVA = "0x56A6170", Offset = "0x56A5170", VA = "0x56A6170")]
	public AuthenticationValues CopyTo(AuthenticationValues copy)
	{
		// Lifted from source/cpp/Photon/Chat/AuthenticationValues.c (Photon.Chat.AuthenticationValues$$CopyTo): clean
		if (copy == null) {
			throw new NullReferenceException();
		}
		copy.authType = this.authType;
		copy._AuthGetParameters_k__BackingField = this._AuthGetParameters_k__BackingField;
		copy._AuthPostData_k__BackingField = this._AuthPostData_k__BackingField;
		copy._UserId_k__BackingField = this._UserId_k__BackingField;
		return copy;
	}
}
