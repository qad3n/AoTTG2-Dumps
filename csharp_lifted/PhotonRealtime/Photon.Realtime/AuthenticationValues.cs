// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.AuthenticationValues
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/AuthenticationValues.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000039")]
public class AuthenticationValues
{
	[Token(Token = "0x40001CF")]
	[FieldOffset(Offset = "0x10")]
	private CustomAuthenticationType authType;

	[Token(Token = "0x17000037")]
	public CustomAuthenticationType AuthType
	{
		[Token(Token = "0x600013D")]
		[Address(RVA = "0x56BBA70", Offset = "0x56BAA70", VA = "0x56BBA70")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$get_AuthType): clean
			return this.authType;
		}
		[Token(Token = "0x600013E")]
		[Address(RVA = "0x56BBA80", Offset = "0x56BAA80", VA = "0x56BBA80")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$set_AuthType): clean
			this.authType = value;
			return;
		}
	}

	[Token(Token = "0x17000038")]
	public string AuthGetParameters
	{
		[Token(Token = "0x600013F")]
		[Address(RVA = "0x56BBA90", Offset = "0x56BAA90", VA = "0x56BBA90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$get_AuthGetParameters): clean
			return this._AuthGetParameters_k__BackingField;
		}
		[Token(Token = "0x6000140")]
		[Address(RVA = "0x56BBAA0", Offset = "0x56BAAA0", VA = "0x56BBAA0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$set_AuthGetParameters): clean
			this._AuthGetParameters_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000039")]
	public object AuthPostData
	{
		[Token(Token = "0x6000141")]
		[Address(RVA = "0x56BBAB0", Offset = "0x56BAAB0", VA = "0x56BBAB0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$get_AuthPostData): clean
			return this._AuthPostData_k__BackingField;
		}
		[Token(Token = "0x6000142")]
		[Address(RVA = "0x56BBAC0", Offset = "0x56BAAC0", VA = "0x56BBAC0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$set_AuthPostData): clean
			this._AuthPostData_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003A")]
	public object Token
	{
		[Token(Token = "0x6000143")]
		[Address(RVA = "0x56BBAD0", Offset = "0x56BAAD0", VA = "0x56BBAD0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$get_Token): clean
			return this._Token_k__BackingField;
		}
		[Token(Token = "0x6000144")]
		[Address(RVA = "0x56BBAE0", Offset = "0x56BAAE0", VA = "0x56BBAE0")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$set_Token): clean
			this._Token_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003B")]
	public string UserId
	{
		[Token(Token = "0x6000145")]
		[Address(RVA = "0x56BBAF0", Offset = "0x56BAAF0", VA = "0x56BBAF0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$get_UserId): clean
			return this._UserId_k__BackingField;
		}
		[Token(Token = "0x6000146")]
		[Address(RVA = "0x56BBB00", Offset = "0x56BAB00", VA = "0x56BBB00")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$set_UserId): clean
			this._UserId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000147")]
	[Address(RVA = "0x56AB670", Offset = "0x56AA670", VA = "0x56AB670")]
	public AuthenticationValues()
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$.ctor): clean
		this.authType = 0xff;
		base();
		return;
	}

	[Token(Token = "0x6000148")]
	[Address(RVA = "0x56BBB10", Offset = "0x56BAB10", VA = "0x56BBB10")]
	public AuthenticationValues(string userId)
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$.ctor): clean
		this.authType = 0xff;
		base();
		this._UserId_k__BackingField = userId;
		return;
	}

	[Token(Token = "0x6000149")]
	[Address(RVA = "0x56BBB40", Offset = "0x56BAB40", VA = "0x56BBB40", Slot = "4")]
	public virtual void SetAuthPostData(string stringData)
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$SetAuthPostData): clean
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

	[Token(Token = "0x600014A")]
	[Address(RVA = "0x56BBB80", Offset = "0x56BAB80", VA = "0x56BBB80", Slot = "5")]
	public virtual void SetAuthPostData(byte[] byteData)
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$SetAuthPostData): 1 lines keep C-only constructs
		this._AuthPostData_k__BackingField = &byteData.obj;
		return;
	}

	[Token(Token = "0x600014B")]
	[Address(RVA = "0x56BBB90", Offset = "0x56BAB90", VA = "0x56BBB90", Slot = "6")]
	public virtual void SetAuthPostData(Dictionary<string, object> dictData)
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$SetAuthPostData): clean
		this._AuthPostData_k__BackingField = (object)dictData;
		return;
	}

	[Token(Token = "0x600014C")]
	[Address(RVA = "0x56BBBA0", Offset = "0x56BABA0", VA = "0x56BBBA0", Slot = "7")]
	public virtual void AddAuthParameter(string key, string value)
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$AddAuthParameter): 7 lines keep C-only constructs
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
			if (pIVar3 == null) goto label_057bbd8e;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)obj;
			if (pSVar4 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_057bbd8e;
			}
			if ((args.Length & 0xfffffffe) == 0) goto label_057bbd89;
			args[1] = (object)pSVar4;
			pSVar4 = Uri.EscapeDataString(key);
			if (pSVar4 != null) {
				pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_057bbd8e;
			}
			if (2 < (uint)args.Length) {
				args[2] = (object)pSVar4;
				pSVar4 = Uri.EscapeDataString(value);
				if (pSVar4 != null) {
					pIVar3 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class);
					if (pIVar3 == null) {
	label_057bbd8e: ;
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
	label_057bbd89: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600014D")]
	[Address(RVA = "0x56BBDB0", Offset = "0x56BADB0", VA = "0x56BBDB0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$ToString): 9 lines keep C-only constructs
		String format;
		bool bVar1;
		ulong in_RAX;
		Object[] args;
		object pIVar2;
		object pIVar3;
		String pSVar4;
		ulong uStack_28;

		uStack_28 = in_RAX;
		args = (Object[])new object[5];
		uStack_28 = CONCAT17(this.authType, (undefined7)uStack_28);
		pIVar2 = (object)(((long)&uStack_28 + 7));
		if (args == null) {
			throw new NullReferenceException();
		}
		if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class), pIVar3 == null)) {
	label_057bc028: ;
			pIVar2 = new ArrayTypeMismatchException();
			throw pIVar2;
		}
		if ((int)args.Length != 0) {
			args[0] = pIVar2;
			pSVar4 = this._UserId_k__BackingField;
			if ((pSVar4 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057bc028;
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)pSVar4;
				bVar1 = String.IsNullOrEmpty(this._AuthGetParameters_k__BackingField);
				format = "AuthenticationValues = AuthType: {0} UserId: {1}{2}{3}{4}";
				pSVar4 = "";
				if (bVar1) {
					pSVar4 = " GetParameters: yes";
				}
				if ((pSVar4 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057bc028;
				if (2 < (uint)args.Length) {
					args[2] = (object)pSVar4;
					pSVar4 = " PostData: yes";
					if (this._AuthPostData_k__BackingField == null) {
						pSVar4 = "";
					}
					if ((pSVar4 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057bc028;
					if ((args.Length & 0xfffffffc) != 0) {
						args[3] = (object)pSVar4;
						pSVar4 = " Token: yes";
						if (this._Token_k__BackingField == null) {
							pSVar4 = "";
						}
						if ((pSVar4 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class) , pIVar2 == null)) goto label_057bc028;
						if (4 < (uint)args.Length) {
							args[4] = (object)pSVar4;
							pSVar4 = String.Format(format, args);
							return pSVar4;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600014E")]
	[Address(RVA = "0x56BC040", Offset = "0x56BB040", VA = "0x56BC040")]
	public AuthenticationValues CopyTo(AuthenticationValues copy)
	{
		// Lifted from source/cpp/Photon/Realtime/AuthenticationValues.c (Photon.Realtime.AuthenticationValues$$CopyTo): clean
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
