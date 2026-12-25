// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.CountdownTimer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Room/CountdownTimer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.UI;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000025")]
public class CountdownTimer : MonoBehaviourPunCallbacks
{
	[Token(Token = "0x2000026")]
	public delegate void CountdownTimerHasExpired();

	[Token(Token = "0x4000098")]
	public const string CountdownStartTime = "StartTime";

	[Token(Token = "0x4000099")]
	[FieldOffset(Offset = "0x28")]
	[Header("Countdown time in seconds")]
	public float Countdown;

	[Token(Token = "0x400009A")]
	[FieldOffset(Offset = "0x2C")]
	private bool isTimerRunning;

	[Token(Token = "0x400009B")]
	[FieldOffset(Offset = "0x30")]
	private int startTime;

	[Token(Token = "0x400009C")]
	[FieldOffset(Offset = "0x38")]
	[Header("Reference to a Text component for visualizing the countdown")]
	public Text Text;

	[Token(Token = "0x400009D")]
	[FieldOffset(Offset = "0x0")]
	[CompilerGenerated]
	private static CountdownTimerHasExpired m_OnCountdownTimerHasExpired;

	[Token(Token = "0x14000004")]
	public static event CountdownTimerHasExpired OnCountdownTimerHasExpired
	{
		[Token(Token = "0x60000C2")]
		[Address(RVA = "0x56F5A70", Offset = "0x56F4A70", VA = "0x56F5A70")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$add_OnCountdownTimerHasExpired): 2 lines keep C-only constructs
			CountdownTimer.CountdownTimerHasExpired pPVar1;
			Delegate value_00;
			CountdownTimer.CountdownTimerHasExpired a;
			bool bVar2;

			a = CountdownTimer.OnCountdownTimerHasExpired;
			while(true) {
				value_00 = Delegate.Combine((Delegate)a, (Delegate)value);
				if ((value_00 != null) &&((CountdownTimer.CountdownTimerHasExpired)value_00.klass != typeof(CountdownTimer.CountdownTimerHasExpired))) break;
				pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&CountdownTimer. OnCountdownTimerHasExpired, value_00, a);
				bVar2 = pPVar1 == a;
				a = pPVar1;
				if (bVar2) {
					return;
				}
			}
			throw new InvalidCastException();
		}
		[Token(Token = "0x60000C3")]
		[Address(RVA = "0x56F5B10", Offset = "0x56F4B10", VA = "0x56F5B10")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$remove_OnCountdownTimerHasExpired): 2 lines keep C-only constructs
			CountdownTimer.CountdownTimerHasExpired pPVar1;
			Delegate value_00;
			CountdownTimer.CountdownTimerHasExpired source;
			bool bVar2;

			source = CountdownTimer.OnCountdownTimerHasExpired;
			while(true) {
				value_00 = Delegate.Remove((Delegate)source, (Delegate)value);
				if ((value_00 != null) &&((CountdownTimer.CountdownTimerHasExpired)value_00.klass != typeof(CountdownTimer.CountdownTimerHasExpired))) break;
				pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&CountdownTimer. OnCountdownTimerHasExpired, value_00, source);
				bVar2 = pPVar1 == source;
				source = pPVar1;
				if (bVar2) {
					return;
				}
			}
			throw new InvalidCastException();
		}
	}

	[Token(Token = "0x60000C4")]
	[Address(RVA = "0x56F5BB0", Offset = "0x56F4BB0", VA = "0x56F5BB0")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$Start): clean
		Text x;
		bool bVar1;

		x = this.Text;
		bVar1 = ((Object)x == null);
		if (bVar1) {
			Debug.LogError((Il2CppObject *)"Reference to 'Text' is not set. Please set a valid reference.", (Object)this);
			return;
		}
		return;
	}

	[Token(Token = "0x60000C5")]
	[Address(RVA = "0x56F5C60", Offset = "0x56F4C60", VA = "0x56F5C60", Slot = "28")]
	public override void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$OnEnable): clean


		Debug.Log((Il2CppObject *)"OnEnable CountdownTimer");
		this.OnEnable();
		this.Initialize();
		return;
	}

	[Token(Token = "0x60000C6")]
	[Address(RVA = "0x56F5F90", Offset = "0x56F4F90", VA = "0x56F5F90", Slot = "29")]
	public override void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$OnDisable): clean
		this.OnDisable();
		Debug.Log((Il2CppObject *)"OnDisable CountdownTimer");
		return;
	}

	[Token(Token = "0x60000C7")]
	[Address(RVA = "0x56F5FF0", Offset = "0x56F4FF0", VA = "0x56F5FF0")]
	public void Update()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$Update): clean
		Text pUVar1;
		int iVar2;
		String arg0;
		MethodInfo method_00;
		float fStack_14;

		if (this.isTimerRunning != false) {
			iVar2 = PhotonNetwork.ServerTimestamp;
			fStack_14 = (float)(iVar2 - this.startTime) / -1000.0 + this.Countdown;
			pUVar1 = this.Text;
			arg0 = fStack_14.ToString("n0");
			method_00 = (MethodInfo)String.Format("Game starts in {0} seconds", (object)arg0);
			if (pUVar1 == null) {
				throw new NullReferenceException();
			}
			pUVar1.set_text((String)method_00);
			if (fStack_14 <= 0.0) {
				this.OnTimerEnds();
			}
		}
		return;
	}

	[Token(Token = "0x60000C8")]
	[Address(RVA = "0x56F6240", Offset = "0x56F5240", VA = "0x56F6240")]
	private void OnTimerRuns()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$OnTimerRuns): clean
		this.isTimerRunning = true;
		this.enabled = true;
		return;
	}

	[Token(Token = "0x60000C9")]
	[Address(RVA = "0x56F6150", Offset = "0x56F5150", VA = "0x56F6150")]
	private void OnTimerEnds()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$OnTimerEnds): 2 lines keep C-only constructs
		Text pUVar1;
		CountdownTimer.CountdownTimerHasExpired pPVar2;
		code *vtableDispatch;
		ulong extraout_RDX;

		this.isTimerRunning = false;
		this.enabled = false;
		pUVar1 = this.Text;
		Debug.Log((Il2CppObject *)"Emptying info text.", (Object)pUVar1);
		pUVar1 = this.Text;
		if (pUVar1 == null) {
			throw new NullReferenceException();
		}
		pUVar1.set_text((String)**(ulong*)(g_data_07556758 + 0xb8));
		pPVar2 = CountdownTimer.OnCountdownTimerHasExpired;
		if (pPVar2 == null) {
			return;
		}
		vtableDispatch = (code)pPVar2.invoke_impl;
		(*vtableDispatch)(pPVar2.method_code,pPVar2.method,extraout_RDX,vtableDispatch);
		return;
	}

	[Token(Token = "0x60000CA")]
	[Address(RVA = "0x56F6250", Offset = "0x56F5250", VA = "0x56F6250", Slot = "46")]
	public override void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$OnRoomPropertiesUpdate): clean
		String pSVar1;

		pSVar1 = Extensions.ToStringFull((IDictionary)propertiesThatChanged);
		pSVar1 = String.Concat("CountdownTimer.OnRoomPropertiesUpdate ", pSVar1);
		Debug.Log((object)pSVar1);
		this.Initialize();
		return;
	}

	[Token(Token = "0x60000CB")]
	[Address(RVA = "0x56F5CD0", Offset = "0x56F4CD0", VA = "0x56F5CD0")]
	private void Initialize()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$Initialize): clean
		bool bVar1;
		int iVar2;
		String[] values;
		String pSVar3;
		float fVar4;
		int iStack_24;
		float fStack_20;
		int iStack_1c;

		iStack_24 = 0;
		bVar1 = CountdownTimer.TryGetStartTime(ref iStack_24);
		if (!bVar1) {
			return;
		}
		this.startTime = iStack_24;
		values = (String[])new string[6];
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "Initialize sets StartTime ";
			pSVar3 = (this.startTime).ToString();
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = pSVar3;
				if (2 < (uint)values.Length) {
					values[2] = " server time now: ";
					iStack_1c = PhotonNetwork.ServerTimestamp;
					pSVar3 = iStack_1c.ToString();
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = pSVar3;
						if (4 < (uint)values.Length) {
							values[4] = " remain: ";
							iVar2 = PhotonNetwork.ServerTimestamp;
							fStack_20 = (float)(iVar2 - this.startTime) / -1000.0 + this.Countdown;
							pSVar3 = fStack_20.ToString();
							if (5 < (uint)values.Length) {
								values[5] = pSVar3;
								pSVar3 = String.Concat(values);
								Debug.Log((object)pSVar3);
								iVar2 = PhotonNetwork.ServerTimestamp;
								fVar4 = (float)(iVar2 - this.startTime) / -1000.0 + this.Countdown;
								this.isTimerRunning = 0.0 < fVar4;
								if (0.0 < fVar4) {
									this.isTimerRunning = true;
									this.enabled = true;
									return;
								}
								this.OnTimerEnds();
								return;
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60000CC")]
	[Address(RVA = "0x56F60F0", Offset = "0x56F50F0", VA = "0x56F60F0")]
	private float TimeRemaining()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$TimeRemaining): clean
		int iVar1;

		iVar1 = PhotonNetwork.ServerTimestamp;
		return (float)(iVar1 - this.startTime) / -1000.0 + this.Countdown;
	}

	[Token(Token = "0x60000CD")]
	[Address(RVA = "0x56F6300", Offset = "0x56F5300", VA = "0x56F6300")]
	public static bool TryGetStartTime(out int startTimestamp)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$TryGetStartTime): 3 lines keep C-only constructs
		Hashtable __this;
		bool bVar1;
		int iVar2;
		Room pPVar3;
		int piVar4;
		object local_18;

		local_18 = null;
		iVar2 = PhotonNetwork.ServerTimestamp;
		*startTimestamp = iVar2;
		pPVar3 = PhotonNetwork.CurrentRoom;
		if ((pPVar3 == null) ||(__this = pPVar3.customProperties, __this == null)) {
	label_057f63d1: ;
			throw new NullReferenceException();
		}
		bVar1 = __this.TryGetValue((Il2CppObject *)"StartTime", ref local_18);
		if (bVar1) {
			if (local_18 == null) goto label_057f63d1;
			if ((local_18.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
				throw new InvalidCastException();
			}
			piVar4 = il2cpp_vm_Object_Unbox(local_18);
			*startTimestamp = *piVar4;
		}
		return bVar1;
	}

	[Token(Token = "0x60000CE")]
	[Address(RVA = "0x56F63E0", Offset = "0x56F53E0", VA = "0x56F63E0")]
	public static void SetStartTime()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$SetStartTime): clean
		Hashtable __this;
		object value;
		Room pPVar1;
		String pSVar2;
		String str3;
		bool bStack_21;
		int[] aiStack_20 = new int[2];

		aiStack_20[1] = 0;
		bStack_21 = CountdownTimer.TryGetStartTime(aiStack_20 + 1);
		__this = new Hashtable();
		aiStack_20[0] = PhotonNetwork.ServerTimestamp;
		value = (object)aiStack_20;
		if (__this != null) {
			__this.Add((Il2CppObject *)"StartTime", value);
			pPVar1 = PhotonNetwork.CurrentRoom;
			if (pPVar1 != null) {
				pPVar1.SetCustomProperties(__this, null, null);
				pSVar2 = Extensions.ToStringFull((IDictionary)__this);
				str3 = bStack_21.ToString();
				pSVar2 = String.Concat("Set Custom Props for Time: ", pSVar2, " wasSet: ", str3);
				Debug.Log((object)pSVar2);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000CF")]
	[Address(RVA = "0x56F65B0", Offset = "0x56F55B0", VA = "0x56F65B0")]
	public CountdownTimer()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c (Photon.Pun.UtilityScripts.CountdownTimer$$.ctor): clean
		this.Countdown = 5.0;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/UtilityScripts/CountdownTimer.c.

	// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$.ctor: 4 lines keep C-only constructs
	private void CountdownTimerHasExpired__ctor(object @object)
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
			this.invoke_impl = (intptr_t)&label_02fcbba0;
			goto label_057f6625;
		}
		this.invoke_impl = this.method_ptr;
		this.method_code = (intptr_t)this.m_target;
	label_057f6625: ;
		this.extra_arg = (intptr_t)il2cpp_runtime_helper_02fcbb60;
		return;
	}

	// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$Invoke: 2 lines keep C-only constructs
	private void CountdownTimerHasExpired_Invoke()
	{
		code *vtableDispatch;
		ulong in_RDX;

		vtableDispatch = (code)this.invoke_impl;
		(*vtableDispatch)(this.method_code,this.method,in_RDX,vtableDispatch);
		return;
	}

	// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$BeginInvoke: 1 lines keep C-only constructs
	private IAsyncResult CountdownTimerHasExpired_BeginInvoke(AsyncCallback callback, object @object)
	{
		IAsyncResult pSVar1;
		ulong uStack_8;

		uStack_8 = 0;
		pSVar1 = (IAsyncResult)il2cpp_runtime_helper_031591c0(this, &uStack_8, callback, @object);
		return pSVar1;
	}

	// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$EndInvoke: 1 lines keep C-only constructs
	private void CountdownTimerHasExpired_EndInvoke(IAsyncResult result)
	{
		il2cpp_runtime_helper_03159300(result, 0);
		return;
	}
}
