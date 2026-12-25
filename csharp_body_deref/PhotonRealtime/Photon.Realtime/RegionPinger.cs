// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.RegionPinger
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/RegionPinger.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RegionHandler.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000041")]
public class RegionPinger
{
	[Token(Token = "0x2000042")]
	[CompilerGenerated]
	private sealed class _003CRegionPingCoroutine_003Ed__22 : IEnumerator<object>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000204")]
		[FieldOffset(Offset = "0x10")]
		private int _003C_003E1__state;

		[Token(Token = "0x4000205")]
		[FieldOffset(Offset = "0x18")]
		private object _003C_003E2__current;

		[Token(Token = "0x4000206")]
		[FieldOffset(Offset = "0x20")]
		public RegionPinger _003C_003E4__this;

		[Token(Token = "0x4000207")]
		[FieldOffset(Offset = "0x28")]
		private int _003CrttSum_003E5__2;

		[Token(Token = "0x4000208")]
		[FieldOffset(Offset = "0x2C")]
		private int _003CreplyCount_003E5__3;

		[Token(Token = "0x4000209")]
		[FieldOffset(Offset = "0x30")]
		private Stopwatch _003Csw_003E5__4;

		[Token(Token = "0x400020A")]
		[FieldOffset(Offset = "0x38")]
		private int _003Ci_003E5__5;

		[Token(Token = "0x17000050")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003CSystem_002EObject_003E_002ECurrent
		{
			[Token(Token = "0x60001A9")]
			[Address(RVA = "0x56C0370", Offset = "0x56BF370", VA = "0x56C0370", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x17000051")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x60001AB")]
			[Address(RVA = "0x56C03C0", Offset = "0x56BF3C0", VA = "0x56C03C0", Slot = "7")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x60001A6")]
		[Address(RVA = "0x56BFBD0", Offset = "0x56BEBD0", VA = "0x56BFBD0")]
		[DebuggerHidden]
		public _003CRegionPingCoroutine_003Ed__22(int _003C_003E1__state)
		{
		}

		[Token(Token = "0x60001A7")]
		[Address(RVA = "0x56BFC50", Offset = "0x56BEC50", VA = "0x56BFC50", Slot = "5")]
		[DebuggerHidden]
		private void System_002EIDisposable_002EDispose()
		{
		}

		[Token(Token = "0x60001A8")]
		[Address(RVA = "0x56BFC60", Offset = "0x56BEC60", VA = "0x56BFC60", Slot = "6")]
		private bool MoveNext()
		{
			return default(bool);
		}

		[Token(Token = "0x60001AA")]
		[Address(RVA = "0x56C0380", Offset = "0x56BF380", VA = "0x56C0380", Slot = "8")]
		[DebuggerHidden]
		private void System_002ECollections_002EIEnumerator_002EReset()
		{
		}
	}

	[Token(Token = "0x40001F9")]
	[FieldOffset(Offset = "0x0")]
	public static int Attempts;

	[Token(Token = "0x40001FA")]
	[FieldOffset(Offset = "0x4")]
	public static int MaxMillisecondsPerPing;

	[Token(Token = "0x40001FB")]
	[FieldOffset(Offset = "0x8")]
	public static int PingWhenFailed;

	[Token(Token = "0x40001FC")]
	[FieldOffset(Offset = "0x10")]
	public int CurrentAttempt;

	[Token(Token = "0x40001FF")]
	[FieldOffset(Offset = "0x18")]
	private Action<Region> onDoneCall;

	[Token(Token = "0x4000200")]
	[FieldOffset(Offset = "0x20")]
	private PhotonPing ping;

	[Token(Token = "0x4000201")]
	[FieldOffset(Offset = "0x28")]
	private List<int> rttResults;

	[Token(Token = "0x4000202")]
	[FieldOffset(Offset = "0x30")]
	private Region region;

	[Token(Token = "0x4000203")]
	[FieldOffset(Offset = "0x38")]
	private string regionAddress;

	[Token(Token = "0x1700004E")]
	public bool Done
	{
		[Token(Token = "0x6000198")]
		[Address(RVA = "0x56BF300", Offset = "0x56BE300", VA = "0x56BF300")]
		[CompilerGenerated]
		get
		{
			return default(bool);
		}
		[Token(Token = "0x6000199")]
		[Address(RVA = "0x56BF310", Offset = "0x56BE310", VA = "0x56BF310")]
		[CompilerGenerated]
		private set
		{
		}
	}

	[Token(Token = "0x1700004F")]
	public bool Aborted
	{
		[Token(Token = "0x600019A")]
		[Address(RVA = "0x56BF320", Offset = "0x56BE320", VA = "0x56BF320")]
		[CompilerGenerated]
		get
		{
			return default(bool);
		}
		[Token(Token = "0x600019B")]
		[Address(RVA = "0x56BF330", Offset = "0x56BE330", VA = "0x56BF330")]
		[CompilerGenerated]
		internal set
		{
		}
	}

	[Token(Token = "0x600019C")]
	[Address(RVA = "0x56BE8D0", Offset = "0x56BD8D0", VA = "0x56BE8D0")]
	public RegionPinger(Region region, Action<Region> onDoneCallback)
	{
	}

	[Token(Token = "0x600019D")]
	[Address(RVA = "0x56BF340", Offset = "0x56BE340", VA = "0x56BF340")]
	private PhotonPing GetPingImplementation()
	{
		return null;
	}

	[Token(Token = "0x600019E")]
	[Address(RVA = "0x56BE980", Offset = "0x56BD980", VA = "0x56BE980")]
	public bool Start()
	{
		return default(bool);
	}

	[Token(Token = "0x600019F")]
	[Address(RVA = "0x56BEF20", Offset = "0x56BDF20", VA = "0x56BEF20")]
	protected internal void Abort()
	{
	}

	[Token(Token = "0x60001A0")]
	[Address(RVA = "0x56BF730", Offset = "0x56BE730", VA = "0x56BF730")]
	protected internal bool RegionPingThreaded()
	{
		return default(bool);
	}

	[Token(Token = "0x60001A1")]
	[Address(RVA = "0x56BFB60", Offset = "0x56BEB60", VA = "0x56BFB60")]
	[IteratorStateMachine(typeof(_003CRegionPingCoroutine_003Ed__22))]
	protected internal IEnumerator RegionPingCoroutine()
	{
		return null;
	}

	[Token(Token = "0x60001A2")]
	[Address(RVA = "0x56BDA90", Offset = "0x56BCA90", VA = "0x56BDA90")]
	public string GetResults()
	{
		return null;
	}

	[Token(Token = "0x60001A3")]
	[Address(RVA = "0x56BF4D0", Offset = "0x56BE4D0", VA = "0x56BF4D0")]
	public static string ResolveHost(string hostName)
	{
		return null;
	}
}
