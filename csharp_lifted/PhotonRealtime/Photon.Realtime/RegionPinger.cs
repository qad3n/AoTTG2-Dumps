// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.RegionPinger
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/RegionPinger.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RegionHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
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
				// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.Collections.Generic.IEnumerator<System.Object>.get_Current): clean
				return this.__2__current;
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
				// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.Collections.IEnumerator.get_Current): clean
				return this.__2__current;
			}
		}

		[Token(Token = "0x60001A6")]
		[Address(RVA = "0x56BFBD0", Offset = "0x56BEBD0", VA = "0x56BFBD0")]
		[DebuggerHidden]
		public _003CRegionPingCoroutine_003Ed__22(int _003C_003E1__state)
		{
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$.ctor): clean
			base();
			this.__1__state = __1__state;
			return;
		}

		[Token(Token = "0x60001A7")]
		[Address(RVA = "0x56BFC50", Offset = "0x56BEC50", VA = "0x56BFC50", Slot = "5")]
		[DebuggerHidden]
		private void System_002EIDisposable_002EDispose()
		{
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.IDisposable.Dispose): clean
			return;
		}

		[Token(Token = "0x60001A8")]
		[Address(RVA = "0x56BFC60", Offset = "0x56BEC60", VA = "0x56BFC60", Slot = "6")]
		private bool MoveNext()
		{
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$MoveNext): 5 lines keep C-only constructs
			int piVar1;
			uint uVar2;
			RegionPinger pPVar3;
			List<int> __this_00;
			Int32[] pSVar4;
			PhotonPing pPVar5;
			Region pPVar6;
			Action<Region> pSVar7;
			MethodInfo pMVar8;
			bool bVar9;
			int iVar10;
			int iVar11;
			Stopwatch pSVar12;
			long iVar13;
			WaitForSecondsRealtime __this_01;
			WaitForSeconds pUVar14;
			int iVar15;
			int iVar16;

			uVar2 = this.__1__state;
			bVar9 = false;
			if (5 < uVar2) {
				return false;
			}
			pPVar3 = this.__4__this;
			iVar10 = -1;
			switch(uVar2) {
			case 0:
				this.__1__state = -1;
				if (pPVar3 == null) goto label_057c0302;
				pPVar6 = pPVar3.region;
				if (pPVar6 == null) goto label_057c0302;
				pPVar6._Ping_k__BackingField = RegionPinger.PingWhenFailed;
				this._rttSum_5__2 = 0;
				this._replyCount_5__3 = 0;
				iVar16 = 0;
				pSVar12 = new Stopwatch();
				this._sw_5__4 = pSVar12;
				pPVar3.CurrentAttempt = 0;
				if ((typeof(RegionPinger)._2).cctor_finished_or_no_cctor != 0) goto label_057bfded;
		label_057bfdfe: ;
				if (RegionPinger.Attempts <= iVar16) {
		label_057c026e: ;
					pPVar3._Done_k__BackingField = true;
					pPVar5 = pPVar3.ping;
					if (pPVar5 == null) goto label_057c0302;
					pPVar5.Dispose();
					iVar10 = Enumerable.Min((IEnumerable<int>)pPVar3.rttResults);
					iVar11 = Enumerable.Max((IEnumerable<int>)pPVar3.rttResults);
					pPVar6 = pPVar3.region;
					if (pPVar6 == null) goto label_057c0302;
					pPVar6._Ping_k__BackingField =((iVar10 - iVar11) + this._rttSum_5__2) / this._replyCount_5__3;
					pSVar7 = pPVar3.onDoneCall;
					if (pSVar7 == null) goto label_057c0302;
					(*(code)pSVar7.invoke_impl)(pSVar7.method_code,pPVar6,pSVar7.method);
					this.__2__current = null;
					bVar9 = true;
					iVar10 = 5;
					goto switchD_057bfce1_caseD_5;
				}
				break;
			case 1:
				this.__1__state = -1;
				goto label_057bfe3e;
			case 2:
				this.__1__state = -1;
				if (pPVar3 == null) goto label_057c0302;
				goto label_057bfe92;
			case 3:
				this.__1__state = -1;
				if (pPVar3 == null) goto label_057c0302;
				goto label_057c0045;
			case 4:
				this.__1__state = -1;
				if (pPVar3 == null) goto label_057c0302;
				iVar16 = pPVar3.CurrentAttempt + 1;
				pPVar3.CurrentAttempt = iVar16;
				if ((typeof(RegionPinger)._2).cctor_finished_or_no_cctor == 0) goto label_057bfdfe;
		label_057bfded: ;
				if (RegionPinger.Attempts <= iVar16) goto label_057c026e;
				break;
			case 5:
				goto switchD_057bfce1_caseD_5;
			}
			if (pPVar3._Aborted_k__BackingField != false) {
				this.__2__current = null;
				bVar9 = true;
				iVar10 = 1;
		switchD_057bfce1_caseD_5: ;
				this.__1__state = iVar10;
				return bVar9;
			}
		label_057bfe3e: ;
			pSVar12 = this._sw_5__4;
			if (pSVar12 != null) {
				pSVar12.Reset();
				pSVar12 = this._sw_5__4;
				if (pSVar12 != null) {
					pSVar12.Start();
					if (pPVar3 == null) {
						throw new NullReferenceException();
					}
					pPVar5 = pPVar3.ping;
					if (pPVar5 == null) {
						throw new NullReferenceException();
					}
					pPVar5.StartPing(pPVar3.regionAddress);
		label_057bfe92: ;
					pPVar5 = pPVar3.ping;
					if (pPVar5 != null) {
						bVar9 = pPVar5.Done();
						if (!bVar9) {
							pSVar12 = this._sw_5__4;
							if (pSVar12 == null) goto label_057c0302;
							iVar13 = pSVar12.ElapsedMilliseconds;
							if ((typeof(RegionPinger)._2).cctor_finished_or_no_cctor == 0) {
								iVar16 = RegionPinger.MaxMillisecondsPerPing;
							}
							else {
								iVar16 = RegionPinger.MaxMillisecondsPerPing;
							}
							if (iVar13 < iVar16) {
								__this_01 = new WaitForSecondsRealtime(0.01);
								this.__2__current = (object)__this_01;
								bVar9 = true;
								iVar10 = 2;
								goto switchD_057bfce1_caseD_5;
							}
						}
						pSVar12 = this._sw_5__4;
						if (pSVar12 != null) {
							pSVar12.Stop();
							pPVar5 = pPVar3.ping;
							if (pPVar5 != null) {
								if (pPVar5.Successful == false) {
									iVar16 = RegionPinger.MaxMillisecondsPerPing;
									__this_00 = pPVar3.rttResults;
									pMVar8 = MethodInfo_System_Collections_Generic_List_int_Add;
								}
								else {
									pSVar12 = this._sw_5__4;
									if (pSVar12 == null) goto label_057c0302;
									iVar13 = pSVar12.ElapsedMilliseconds;
									iVar16 = (int)iVar13;
									__this_00 = pPVar3.rttResults;
									pMVar8 = MethodInfo_System_Collections_Generic_List_int_Add;
								}
								MethodInfo_System_Collections_Generic_List_int_Add = pMVar8;
								if (__this_00 != null) {
									piVar1 = &__this_00._version;
									*piVar1 = *piVar1 + 1;
									pSVar4 = __this_00._items;
									if (pSVar4 != null) {
										uVar2 = __this_00._size;
										if (uVar2 < (uint)pSVar4.Length) {
											__this_00._size = uVar2 + 1;
											pSVar4[(int)uVar2] = iVar16;
										}
										else {
											__this_00.AddWithResize(iVar16);
										}
										iVar16 = iVar16 + this._rttSum_5__2;
										this._rttSum_5__2 = iVar16;
										iVar15 = this._replyCount_5__3 + 1;
										this._replyCount_5__3 = iVar15;
										pPVar6 = pPVar3.region;
										if (pPVar6 != null) {
											pPVar6._Ping_k__BackingField = iVar16 / iVar15;
											this._i_5__5 = 4;
		label_057c0045: ;
											pPVar5 = pPVar3.ping;
											if (pPVar5 != null) {
												bVar9 = pPVar5.Done();
												if ((bVar9) || (iVar16 = this._i_5__5, iVar16 < 1)) {
													pUVar14 = new WaitForSeconds(0.1);
													this.__2__current = (object)pUVar14;
													bVar9 = true;
													iVar10 = 4;
												}
												else {
													this._i_5__5 = iVar16 + -1;
													pUVar14 = new WaitForSeconds(0.1);
													this.__2__current = (object)pUVar14;
													bVar9 = true;
													iVar10 = 3;
												}
												goto switchD_057bfce1_caseD_5;
											}
										}
									}
								}
							}
						}
					}
				}
			}
		label_057c0302: ;
			throw new NullReferenceException();
		}

		[Token(Token = "0x60001AA")]
		[Address(RVA = "0x56C0380", Offset = "0x56BF380", VA = "0x56C0380", Slot = "8")]
		[DebuggerHidden]
		private void System_002ECollections_002EIEnumerator_002EReset()
		{
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.Collections.IEnumerator.Reset): 4 lines keep C-only constructs
			Il2CppClass klass;
			NotSupportedException __this_00;
			MethodInfo lastManagedFrame;

			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
			__this_00 = new NotSupportedException();
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(& MethodInfo_Photon_Realtime_RegionPinger_RegionPingCoroutine_d__22_System_Collections_IEnumerator_Reset);
			throw (object)__this_00;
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
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$get_Done): clean
			return this._Done_k__BackingField;
		}
		[Token(Token = "0x6000199")]
		[Address(RVA = "0x56BF310", Offset = "0x56BE310", VA = "0x56BF310")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$set_Done): clean
			this._Done_k__BackingField = value;
			return;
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
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$get_Aborted): clean
			return this._Aborted_k__BackingField;
		}
		[Token(Token = "0x600019B")]
		[Address(RVA = "0x56BF330", Offset = "0x56BE330", VA = "0x56BF330")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$set_Aborted): clean
			this._Aborted_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600019C")]
	[Address(RVA = "0x56BE8D0", Offset = "0x56BD8D0", VA = "0x56BE8D0")]
	public RegionPinger(Region region, Action<Region> onDoneCallback)
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$.ctor): clean
		Region pPVar1;

		base();
		this.region = region;
		pPVar1 = this.region;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1._Ping_k__BackingField = RegionPinger.PingWhenFailed;
		this._Done_k__BackingField = false;
		this.onDoneCall = onDoneCallback;
		return;
	}

	[Token(Token = "0x600019D")]
	[Address(RVA = "0x56BF340", Offset = "0x56BE340", VA = "0x56BF340")]
	private PhotonPing GetPingImplementation()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$GetPingImplementation): 1 lines keep C-only constructs
		byte bVar1;
		Type pSVar2;
		Il2CppType handle;
		bool bVar3;
		Type right;
		PingMono __this_00;
		PhotonPing pPVar4;
		PhotonPing pPVar5;

		pSVar2 = RegionHandler.PingImplementation;
		bVar3 = (pSVar2 == null);
		handle = TypeRef_Photon_Realtime_PingMono;
		if (!bVar3) {
			pSVar2 = RegionHandler.PingImplementation;
			right = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
			bVar3 = (pSVar2 == right);
			if (!bVar3) goto label_057bf432;
		}
		__this_00 = new PingMono();
		if (__this_00 != null) {
			return (PhotonPing)__this_00;
		}
	label_057bf432: ;
		pSVar2 = RegionHandler.PingImplementation;
		bVar3 = (pSVar2 != null);
		if (bVar3) {
			pPVar4 = (PhotonPing)Activator.CreateInstance(RegionHandler.PingImplementation);
			if (pPVar4 != null) {
				bVar1 = (typeof(PhotonPing)._2).typeHierarchyDepth;
				if (((((Il2CppClass)pPVar4.klass)._2).typeHierarchyDepth < bVar1) ||((((Il2CppClass)pPVar4.klass)._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(PhotonPing))) {
					throw new InvalidCastException();
				}
			}
		}
		return pPVar5;
	}

	[Token(Token = "0x600019E")]
	[Address(RVA = "0x56BE980", Offset = "0x56BD980", VA = "0x56BE980")]
	public bool Start()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$Start): 4 lines keep C-only constructs
		bool bVar1;
		Region pPVar2;
		bool bVar3;
		int iVar4;
		String pSVar5;
		PhotonPing pPVar6;
		List<int> __this_00;
		WaitCallback __this_01;
		Func<bool> __this_02;
		MethodInfo pMVar7;
		RegionPinger __this_03;

		pPVar2 = this.region;
		if ((pPVar2 == null) ||(pSVar5 = pPVar2._HostAndPort_k__BackingField, pSVar5 == null)) {
	label_057bebc1: ;
			throw new NullReferenceException();
		}
		pMVar7 = (MethodInfo)&g_data_0000003a;
		iVar4 = pSVar5.LastIndexOf(0x3a);
		if (1 < iVar4) {
			pMVar7 = null;
			pSVar5 = pSVar5.Substring(0, iVar4);
		}
		pMVar7 = (MethodInfo)RegionPinger.ResolveHost(pSVar5);
		__this_03 = (RegionPinger)&this.regionAddress;
		this.regionAddress = (String)pMVar7;
		pPVar6 = __this_03.GetPingImplementation();
		this.ping = pPVar6;
		this._Done_k__BackingField = false;
		this.CurrentAttempt = 0;
		iVar4 = RegionPinger.Attempts;
		__this_00 = new List<int>(iVar4);
		this.rttResults = __this_00;
		bVar1 = this._Aborted_k__BackingField;
		if (bVar1 == false) {
			__this_01 = new WaitCallback((object)this, (intptr_t)MethodInfo_Photon_Realtime_RegionPinger_Start_b__19_0);
			bVar3 = ThreadPool.QueueUserWorkItem(__this_01);
			if (!bVar3) {
				__this_02 = new Func<bool>((object)this, (intptr_t)MethodInfo_Photon_Realtime_RegionPinger_RegionPingThreaded);
				pPVar2 = this.region;
				if (pPVar2 == null) goto label_057bebc1;
				pSVar5 = String.Concat("RegionPing_", pPVar2._Code_k__BackingField, "_", pPVar2._Cluster_k__BackingField);
				SupportClass.StartBackgroundCalls(__this_02, 0, pSVar5);
			}
		}
		return bVar1 == false;
	}

	[Token(Token = "0x600019F")]
	[Address(RVA = "0x56BEF20", Offset = "0x56BDF20", VA = "0x56BEF20")]
	protected internal void Abort()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$Abort): clean
		PhotonPing pPVar1;

		this._Aborted_k__BackingField = true;
		pPVar1 = this.ping;
		if (pPVar1 == null) {
			return;
		}
		pPVar1.Dispose();
		return;
	}

	[Token(Token = "0x60001A0")]
	[Address(RVA = "0x56BF730", Offset = "0x56BE730", VA = "0x56BF730")]
	protected internal bool RegionPingThreaded()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$RegionPingThreaded): 5 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Region pPVar3;
		List<int> __this_00;
		Int32[] pSVar4;
		Action<Region> pSVar5;
		MethodInfo pMVar6;
		bool bVar7;
		int iVar8;
		int iVar9;
		Stopwatch __this_01;
		long iVar10;
		int iVar11;
		PhotonPing pPVar12;
		int iVar13;
		int iVar14;

		pPVar3 = this.region;
		if (pPVar3 == null) goto label_057bfa07;
		pPVar3._Ping_k__BackingField = RegionPinger.PingWhenFailed;
		iVar11 = 0;
		__this_01 = new Stopwatch();
		if (__this_01 != null) {
			iVar14 = 0;
			iVar13 = 0;
			do {
				this.CurrentAttempt = iVar11;
				if ((RegionPinger.Attempts <= iVar11) ||(this._Aborted_k__BackingField != false)) goto label_057bfa58;
				__this_01.Reset();
				__this_01.Start();
				pPVar12 = this.ping;
				if (pPVar12 == null) {
					throw new NullReferenceException();
				}
				pPVar12.StartPing(this.regionAddress);
				pPVar12 = this.ping;
				while(true) {
					if (pPVar12 == null) goto label_057bfa07;
					bVar7 = pPVar12.Done() ;
					if (bVar7) break;
					iVar10 = __this_01.ElapsedMilliseconds;
					if (RegionPinger.MaxMillisecondsPerPing <= iVar10) break;
					Thread.Sleep(1);
					pPVar12 = this.ping;
				}
				__this_01.Stop();
				pPVar12 = this.ping;
				if (pPVar12 == null) goto label_057bfa07;
				if (pPVar12.Successful == false) {
					iVar11 = RegionPinger.MaxMillisecondsPerPing;
					__this_00 = this.rttResults;
					pMVar6 = MethodInfo_System_Collections_Generic_List_int_Add;
				}
				else {
					iVar10 = __this_01.ElapsedMilliseconds;
					iVar11 = (int)iVar10;
					__this_00 = this.rttResults;
					pMVar6 = MethodInfo_System_Collections_Generic_List_int_Add;
				}
				MethodInfo_System_Collections_Generic_List_int_Add = pMVar6;
				if (__this_00 == null) goto label_057bfa07;
				piVar1 = &__this_00._version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00._items;
				if (pSVar4 == null) goto label_057bfa07;
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pSVar4.Length) {
					__this_00._size = uVar2 + 1;
					pSVar4[(int)uVar2] = iVar11;
				}
				else {
					__this_00.AddWithResize(iVar11);
				}
				pPVar3 = this.region;
				if (pPVar3 == null) goto label_057bfa07;
				iVar13 = iVar13 + iVar11;
				iVar14 = iVar14 + 1;
				pPVar3._Ping_k__BackingField = iVar13 / iVar14;
				pPVar12 = this.ping;
				if (pPVar12 == null) goto label_057bfa07;
				iVar11 = -4;
				while ((bVar7 = pPVar12.Done(), iVar11 != 0 && (!bVar7))) {
					Thread.Sleep(100);
					pPVar12 = this.ping;
					iVar11 = iVar11 + 1;
					if (pPVar12 == null) goto label_057bfa07;
				}
				Thread.Sleep(10);
				iVar11 = this.CurrentAttempt + 1;
			} while(true);
		}
		this.CurrentAttempt = 0;
		if ((typeof(RegionPinger)._2).cctor_finished_or_no_cctor == 0) {
			if (RegionPinger.Attempts < 1) goto label_057bfa55;
	label_057bfa2f: ;
			iVar14 = 0;
			iVar13 = 0;
			if (this._Aborted_k__BackingField == false) goto label_057bfa07;
		}
		else {
			if (0 < RegionPinger.Attempts) goto label_057bfa2f;
	label_057bfa55: ;
			iVar14 = 0;
			iVar13 = 0;
		}
	label_057bfa58: ;
		this._Done_k__BackingField = true;
		pPVar12 = this.ping;
		if (pPVar12 != null) {
			pPVar12.Dispose();
			iVar8 = Enumerable.Min((IEnumerable<int>)this.rttResults);
			iVar9 = Enumerable.Max((IEnumerable<int>)this.rttResults);
			pPVar3 = this.region;
			if (pPVar3 != null) {
				pPVar3._Ping_k__BackingField = ((iVar8 + iVar13) - iVar9) / iVar14;
				pSVar5 = this.onDoneCall;
				if (pSVar5 != null) {
					(*(code)pSVar5.invoke_impl)(pSVar5.method_code,pPVar3,pSVar5.method);
					return;
				}
			}
		}
	label_057bfa07: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001A1")]
	[Address(RVA = "0x56BFB60", Offset = "0x56BEB60", VA = "0x56BFB60")]
	[IteratorStateMachine(typeof(_003CRegionPingCoroutine_003Ed__22))]
	protected internal IEnumerator RegionPingCoroutine()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$RegionPingCoroutine): clean
		RegionPinger.d__22<RegionPingCoroutine> __this_00;

		__this_00 = new RegionPinger.d__22<RegionPingCoroutine>();
		__this_00.__1__state = 0;
		__this_00.__4__this = this;
		return (IEnumerator)__this_00;
	}

	[Token(Token = "0x60001A2")]
	[Address(RVA = "0x56BDA90", Offset = "0x56BCA90", VA = "0x56BDA90")]
	public string GetResults()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$GetResults): clean
		Region pPVar1;
		List<T> data;
		object arg1;
		String arg2;
		String pSVar2;
		int local_1c;

		pPVar1 = this.region;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pSVar2 = pPVar1._Code_k__BackingField;
		local_1c = pPVar1._Ping_k__BackingField;
		arg1 = (object)local_1c;
		data = (List<T>)this.rttResults;
		arg2 = Extensions.ToStringFull<int>(data);
		pSVar2 = String.Format("{0}: {1} ({2})", (object)pSVar2, arg1, (object)arg2);
		return pSVar2;
	}

	[Token(Token = "0x60001A3")]
	[Address(RVA = "0x56BF4D0", Offset = "0x56BE4D0", VA = "0x56BF4D0")]
	public static string ResolveHost(string hostName)
	{
		// Lifted from source/cpp/Photon/Realtime/RegionPinger.c (Photon.Realtime.RegionPinger$$ResolveHost): 2 lines keep C-only constructs
		uint uVar1;
		IPAddress pSVar2;
		Il2CppClass pIVar3;
		bool bVar4;
		IPAddress[] pSVar5;
		String value;
		String __this;
		ulong uVar6;
		ulong uVar7;

		if ((hostName == null) ||((bVar4 = hostName.StartsWith("wss://"), bVar4 &&(hostName = hostName.Substring(6), hostName == null)) )) {
			throw new NullReferenceException();
		}
		bVar4 = hostName.StartsWith("ws://");
		if (bVar4) {
			hostName = hostName.Substring(5);
		}
		value = (String)**(ulong*)(g_data_07556758 + 0xb8);
		pSVar5 = Dns.GetHostAddresses(hostName);
		if (pSVar5 == null) {
			throw new NullReferenceException();
		}
		uVar1 = (uint)pSVar5.Length;
		uVar6 = (ulong)uVar1;
		if (uVar6 == 1) {
			pSVar2 = pSVar5[0];
			if (pSVar2 == null) {
				throw new NullReferenceException();
			}
			value = pSVar2.ToString();
		}
		else if (0 < (int)uVar1) {
			uVar7 = 0;
			do {
				if (uVar6 <= uVar7) {
					throw new IndexOutOfRangeException();
				}
				pSVar2 = pSVar5[uVar7];
				if (pSVar2 != null) {
					__this = pSVar2.ToString();
					if (__this == null) {
						throw new NullReferenceException();
					}
					bVar4 = __this.Contains(":");
					if (bVar4) {
						value = pSVar2.ToString();
						break;
					}
					bVar4 = String.IsNullOrEmpty(value);
					if (bVar4) {
						pIVar3 = (pSVar5.obj).klass;
						value = (String)(*pIVar3.vtable[3].methodPtr)(pSVar5,pIVar3.vtable[3].method);
					}
				}
				uVar7 = uVar7 + 1;
				uVar1 = (uint)pSVar5.Length;
				uVar6 = (ulong)uVar1;
			} while ((long)uVar7 < (long)(int)uVar1);
		}
		return value;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/RegionPinger.c.

	// Photon.Realtime.RegionPinger$$.cctor: clean
	static RegionPinger()
	{

		RegionPinger.Attempts = 5;
		RegionPinger.MaxMillisecondsPerPing = 800;
		RegionPinger.PingWhenFailed = 4000;
		return;
	}

	// Photon.Realtime.RegionPinger$$<Start>b__19_0: clean
	private void Start_b__19_0(object o)
	{
		this.RegionPingThreaded(o);
		return;
	}
}
