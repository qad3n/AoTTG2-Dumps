// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.SpacingProfile
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/SpacingProfile.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Util.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Diagnostics;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000054")]
internal class SpacingProfile
{
	[Token(Token = "0x400014A")]
	[FieldOffset(Offset = "0x10")]
	private short[] buf;

	[Token(Token = "0x400014B")]
	[FieldOffset(Offset = "0x18")]
	private bool[] info;

	[Token(Token = "0x400014C")]
	[FieldOffset(Offset = "0x20")]
	private int capacity;

	[Token(Token = "0x400014D")]
	[FieldOffset(Offset = "0x24")]
	private int ptr;

	[Token(Token = "0x400014E")]
	[FieldOffset(Offset = "0x28")]
	private Stopwatch watch;

	[Token(Token = "0x400014F")]
	[FieldOffset(Offset = "0x30")]
	private long watchLast;

	[Token(Token = "0x4000150")]
	[FieldOffset(Offset = "0x38")]
	private bool flushed;

	[Token(Token = "0x17000069")]
	public string Dump
	{
		[Token(Token = "0x60001BD")]
		[Address(RVA = "0x5706700", Offset = "0x5705700", VA = "0x5706700")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/SpacingProfile.c (Photon.Voice.SpacingProfile$$get_Dump): 8 lines keep C-only constructs
			int startIndex;
			Int16[] pSVar1;
			int iVar2;
			ulong in_RAX;
			Func<short, int, string> __this_00;
			System_Collections_Generic_IEnumerable_TResult__o source;
			String[] value;
			String[] values;
			String pSVar3;
			MethodInfo method_00;
			ulong uStack_28;

			uStack_28 = in_RAX;
			if (this.watch == null) {
				return "Error: Profiler not started.";
			}
			pSVar1 = this.buf;
			__this_00 = new Func<short, int, string>((object)this, (intptr_t)MethodInfo_Photon_Voice_SpacingProfile_get_Dump_b__11_0);
			source = Enumerable.Select<short, string>((System_Collections_Generic_IEnumerable_TSource__o)pSVar1, (System_Func_TSource__int__TResult__o)__this_00);
			value = (String[])Enumerable.ToArray<string>((System_Collections_Generic_IEnumerable_TSource__o)source);
			values = (String[])new string[6];
			method_00 = (MethodInfo *)"max=";
			if (values == null) {
		label_05806943: ;
				throw new NullReferenceException();
			}
			if ((int)values.Length != 0) {
				values[0] = "max=";
				iVar2 = this.Max;
				uStack_28 = CONCAT44(iVar2, (undefined4)uStack_28);
				pSVar3 = (((long)&uStack_28 + 4)).ToString();
				if ((values.Length & 0xfffffffe) != 0) {
					values[1] = pSVar3;
					if (2 < (uint)values.Length) {
						values[2] = " ";
						pSVar1 = this.buf;
						if (pSVar1 == null) goto label_05806943;
						startIndex = this.ptr;
						pSVar3 = String.Join(",", value, startIndex, (int)pSVar1.Length - startIndex);
						if ((values.Length & 0xfffffffc) != 0) {
							values[3] = pSVar3;
							if (4 < (uint)values.Length) {
								values[4] = ", ";
								pSVar3 = String.Join(",", value, 0, this.ptr);
								if (5 < (uint)values.Length) {
									values[5] = pSVar3;
									pSVar3 = String.Concat(values);
									return pSVar3;
								}
							}
						}
					}
				}
			}
			throw new IndexOutOfRangeException();
		}
	}

	[Token(Token = "0x1700006A")]
	public int Max
	{
		[Token(Token = "0x60001BE")]
		[Address(RVA = "0x5706950", Offset = "0x5705950", VA = "0x5706950")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/SpacingProfile.c (Photon.Voice.SpacingProfile$$get_Max): 4 lines keep C-only constructs
			Int16[] source;
			object @object;
			short iVar1;
			Photon_Voice_SpacingProfile___c_StaticFields pPVar2;
			Func<short, short> __this_00;
			System_Collections_Generic_IEnumerable_TResult__o source_00;

			source = this.buf;
			if ((typeof(SpacingProfile.c)._2).cctor_finished_or_no_cctor == 0) {
				pPVar2 = typeof(SpacingProfile.c).static_fields;
				__this_00 = pPVar2.__9__13_0;
			}
			else {
				pPVar2 = typeof(SpacingProfile.c).static_fields;
				__this_00 = pPVar2.__9__13_0;
			}
			if (__this_00 == null) {
				if (((typeof(SpacingProfile.c))._2).cctor_finished_or_no_cctor == 0) {
					pPVar2 = typeof(SpacingProfile.c).static_fields;
				}
				@object = (object)pPVar2.__9;
				__this_00 = new Func<short, short>(@object, (intptr_t)MethodInfo_Photon_Voice_SpacingProfile_c_get_Max_b__13_0);
				pPVar2 = typeof(SpacingProfile.c).static_fields;
				pPVar2.__9__13_0 = __this_00;
			}
			source_00 = Enumerable.Select<short, short>((System_Collections_Generic_IEnumerable_TSource__o)source, (System_Func_TSource__TResult__o)__this_00);
			iVar1 = Enumerable.Max<short>((System_Collections_Generic_IEnumerable_TSource__o)source_00);
			return (int)iVar1;
		}
	}

	[Token(Token = "0x60001BA")]
	[Address(RVA = "0x5706570", Offset = "0x5705570", VA = "0x5706570")]
	public SpacingProfile(int capacity)
	{
		// Lifted from source/cpp/Photon/Voice/SpacingProfile.c (Photon.Voice.SpacingProfile$$.ctor): clean
		base();
		this.capacity = capacity;
		return;
	}

	[Token(Token = "0x60001BB")]
	[Address(RVA = "0x5706590", Offset = "0x5705590", VA = "0x5706590")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Voice/SpacingProfile.c (Photon.Voice.SpacingProfile$$Start): 2 lines keep C-only constructs
		Stopwatch* targetAddress;
		Int16[] pSVar1;
		Boolean[] pSVar2;
		Stopwatch pSVar3;

		if (this.watch != null) {
			return;
		}
		targetAddress = &this.watch;
		pSVar1 = (Int16[])new short[this.capacity];
		this.buf = pSVar1;
		pSVar2 = (Boolean[])new bool[this.capacity];
		this.info = pSVar2;
		pSVar3 = Stopwatch.StartNew();
		*targetAddress = pSVar3;
		return;
	}

	[Token(Token = "0x60001BC")]
	[Address(RVA = "0x5706660", Offset = "0x5705660", VA = "0x5706660")]
	public void Update(bool lost, bool flush)
	{
		// Lifted from source/cpp/Photon/Voice/SpacingProfile.c (Photon.Voice.SpacingProfile$$Update): clean
		uint uVar1;
		uint uVar2;
		Int16[] pSVar3;
		Boolean[] pSVar4;
		long iVar5;
		uint uVar6;
		Stopwatch __this_00;

		__this_00 = this.watch;
		if (__this_00 == null) {
			return;
		}
		if (this.flushed != false) {
			iVar5 = __this_00.ElapsedMilliseconds;
			this.watchLast = iVar5;
			__this_00 = this.watch;
			if (__this_00 == null) goto label_058066ed;
		}
		iVar5 = __this_00.ElapsedMilliseconds;
		pSVar3 = this.buf;
		if (pSVar3 == null) {
	label_058066ed: ;
			throw new NullReferenceException();
		}
		uVar1 = this.ptr;
		uVar2 = (uint)pSVar3.Length;
		if (uVar1 < uVar2) {
			pSVar3[(int)uVar1] = (short)iVar5 - (short)this.watchLast;
			pSVar4 = this.info;
			if (pSVar4 == null) goto label_058066ed;
			if (uVar1 < (uint)pSVar4.Length) {
				pSVar4[(int)uVar1] = lost;
				this.watchLast = iVar5;
				uVar6 = 0;
				if (uVar1 + 1 != uVar2) {
					uVar6 = uVar1 + 1;
				}
				this.ptr = uVar6;
				this.flushed = flush;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/SpacingProfile.c.

	// Photon.Voice.SpacingProfile$$<get_Dump>b__11_0: 2 lines keep C-only constructs
	private String get_Dump_b__11_0(short v, int i)
	{
		Boolean[] pSVar1;
		String* ppSVar2;
		String str1;
		String pSVar3;
		short iStack_12;

		pSVar1 = this.info;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if ((uint)pSVar1.Length <= (uint)i) {
			throw new IndexOutOfRangeException();
		}
		if (pSVar1[i] == false) {
			ppSVar2 = &"";
		}
		else {
			ppSVar2 = &"-";
		}
		pSVar3 = *ppSVar2;
		str1 = iStack_12.ToString();
		pSVar3 = String.Concat(pSVar3, str1);
		return pSVar3;
	}

	// Photon.Voice.SpacingProfile.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new SpacingProfile.c();
		SpacingProfile.c.__9 = (SpacingProfile.c)__this;
		return;
	}

	// Photon.Voice.SpacingProfile.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.SpacingProfile.<>c$$<get_Max>b__13_0: clean
	private short c__get_Max_b__13_0(short v)
	{
		uint uVar1;

		if (Il2CppMethodInitialized_07544e5e == false) {
			Il2CppMethodInitialized_07544e5e = true;
			uVar1 = (typeof(Math)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Math)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		if ((v < 0) && (v = -v, v < 0)) {
			if (((typeof(Math))._2).cctor_finished_or_no_cctor == 0) {
			}
			Math.ThrowAbsOverflow();
			v = -0x8000;
		}
		return v;
	}
}
