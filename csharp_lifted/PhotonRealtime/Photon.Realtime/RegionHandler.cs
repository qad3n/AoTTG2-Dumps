// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.RegionHandler
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/RegionHandler.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RegionHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200003E")]
public class RegionHandler
{
	[Token(Token = "0x40001E9")]
	[FieldOffset(Offset = "0x0")]
	public static Type PingImplementation;

	[Token(Token = "0x40001EB")]
	[FieldOffset(Offset = "0x18")]
	private string availableRegionCodes;

	[Token(Token = "0x40001EC")]
	[FieldOffset(Offset = "0x20")]
	private Region bestRegionCache;

	[Token(Token = "0x40001ED")]
	[FieldOffset(Offset = "0x28")]
	private readonly List<RegionPinger> pingerList;

	[Token(Token = "0x40001EE")]
	[FieldOffset(Offset = "0x30")]
	private Action<RegionHandler> onCompleteCall;

	[Token(Token = "0x40001EF")]
	[FieldOffset(Offset = "0x38")]
	private int previousPing;

	[Token(Token = "0x40001F0")]
	[FieldOffset(Offset = "0x40")]
	private string previousSummaryProvided;

	[Token(Token = "0x40001F1")]
	[FieldOffset(Offset = "0x8")]
	protected internal static ushort PortToPingOverride;

	[Token(Token = "0x40001F4")]
	[FieldOffset(Offset = "0x4C")]
	public int BestRegionSummaryPingLimit;

	[Token(Token = "0x40001F5")]
	[FieldOffset(Offset = "0x50")]
	private MonoBehaviourEmpty emptyMonoBehavior;

	[Token(Token = "0x17000049")]
	public List<Region> EnabledRegions
	{
		[Token(Token = "0x6000183")]
		[Address(RVA = "0x56BD550", Offset = "0x56BC550", VA = "0x56BD550")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$get_EnabledRegions): clean
			return this._EnabledRegions_k__BackingField;
		}
		[Token(Token = "0x6000184")]
		[Address(RVA = "0x56BD560", Offset = "0x56BC560", VA = "0x56BD560")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$set_EnabledRegions): clean
			this._EnabledRegions_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700004A")]
	public Region BestRegion
	{
		[Token(Token = "0x6000185")]
		[Address(RVA = "0x56BD570", Offset = "0x56BC570", VA = "0x56BD570")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$get_BestRegion): 4 lines keep C-only constructs
			List<Region> pSVar1;
			object @object;
			Photon_Realtime_RegionHandler___c_StaticFields pPVar2;
			Comparison<T> comparison;
			Region pPVar3;
			Region* targetAddress;

			pSVar1 = this._EnabledRegions_k__BackingField;
			if (pSVar1 == null) {
				pPVar3 = null;
			}
			else {
				pPVar3 = this.bestRegionCache;
				if (pPVar3 == null) {
					if ((typeof(RegionHandler.c)._2).cctor_finished_or_no_cctor == 0) {
						pPVar2 = typeof(RegionHandler.c).static_fields;
						comparison = (Comparison<T>)pPVar2.__9__8_0;
					}
					else {
						pPVar2 = typeof(RegionHandler.c).static_fields;
						comparison = (Comparison<T>)pPVar2.__9__8_0;
					}
					if (comparison == null) {
						if (((typeof(RegionHandler.c))._2).cctor_finished_or_no_cctor == 0) {
							pPVar2 = typeof(RegionHandler.c).static_fields;
						}
						@object = (object)pPVar2.__9;
						comparison = new Comparison<Region>(@object, (intptr_t)MethodInfo_Photon_Realtime_RegionHandler_c_get_BestRegion_b__8_0);
						pPVar2 = typeof(RegionHandler.c).static_fields;
						pPVar2.__9__8_0 = (Comparison<Region>)comparison;
					}
					pSVar1.Sort(comparison);
					pSVar1 = this._EnabledRegions_k__BackingField;
					if (pSVar1 == null) {
						throw new NullReferenceException();
					}
					targetAddress = &this.bestRegionCache;
					pPVar3 = pSVar1.get_Item(0);
					*targetAddress = pPVar3;
					pPVar3 = *targetAddress;
				}
			}
			return pPVar3;
		}
	}

	[Token(Token = "0x1700004B")]
	public string SummaryToCache
	{
		[Token(Token = "0x6000186")]
		[Address(RVA = "0x56BD6E0", Offset = "0x56BC6E0", VA = "0x56BD6E0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$get_SummaryToCache): 2 lines keep C-only constructs
			int iVar1;
			int iVar2;
			Region pPVar3;
			String[] values;
			String pSVar4;
			MethodInfo pMVar5;
			int local_1c;

			if (Il2CppMethodInitialized_07544b5c == false) {
				il2cpp_codegen_initialize_runtime_metadata(&";");
				Il2CppMethodInitialized_07544b5c = true;
			}
			pPVar3 = this.BestRegion;
			if (pPVar3 == null) {
		label_057bd86d: ;
				return this.availableRegionCodes;
			}
			pPVar3 = this.BestRegion;
			if (pPVar3 != null) {
				iVar2 = pPVar3._Ping_k__BackingField;
				if ((typeof(RegionPinger)._2).cctor_finished_or_no_cctor == 0) {
					iVar1 = RegionPinger.MaxMillisecondsPerPing;
				}
				else {
					iVar1 = RegionPinger.MaxMillisecondsPerPing;
				}
				if (iVar1 <= iVar2) goto label_057bd86d;
				pMVar5 = (MethodInfo)&g_data_00000005;
				values = (String[])new string[5];
				pPVar3 = this.BestRegion;
				if ((pPVar3 != null) && (values != null)) {
					if ((int)values.Length != 0) {
						values[0] = pPVar3._Code_k__BackingField;
						pMVar5 = (MethodInfo *)";";
						if ((values.Length & 0xfffffffe) != 0) {
							values[1] = ";";
							pPVar3 = this.BestRegion;
							if (pPVar3 == null) goto label_057bd87b;
							local_1c = pPVar3._Ping_k__BackingField;
							pSVar4 = local_1c.ToString();
							if (2 < (uint)values.Length) {
								values[2] = pSVar4;
								if ((values.Length & 0xfffffffc) != 0) {
									values[3] = ";";
									if (4 < (uint)values.Length) {
										values[4] = this.availableRegionCodes;
										pSVar4 = String.Concat(values);
										return pSVar4;
									}
								}
							}
						}
					}
					throw new IndexOutOfRangeException();
				}
			}
		label_057bd87b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x1700004C")]
	public bool IsPinging
	{
		[Token(Token = "0x6000189")]
		[Address(RVA = "0x56BDE60", Offset = "0x56BCE60", VA = "0x56BDE60")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$get_IsPinging): clean
			return this._IsPinging_k__BackingField;
		}
		[Token(Token = "0x600018A")]
		[Address(RVA = "0x56BDE70", Offset = "0x56BCE70", VA = "0x56BDE70")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$set_IsPinging): clean
			this._IsPinging_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700004D")]
	public bool Aborted
	{
		[Token(Token = "0x600018B")]
		[Address(RVA = "0x56BDE80", Offset = "0x56BCE80", VA = "0x56BDE80")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$get_Aborted): clean
			return this._Aborted_k__BackingField;
		}
		[Token(Token = "0x600018C")]
		[Address(RVA = "0x56BDE90", Offset = "0x56BCE90", VA = "0x56BDE90")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$set_Aborted): clean
			this._Aborted_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000187")]
	[Address(RVA = "0x56BD890", Offset = "0x56BC890", VA = "0x56BD890")]
	public string GetResults()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$GetResults): 2 lines keep C-only constructs
		List<RegionPinger> __this_00;
		bool bVar1;
		StringBuilder __this_01;
		Region __this_02;
		String pSVar2;
		System_Collections_Generic_List_Enumerator_T__o local_48;
		byte local_28;

		local_48._list = null;
		local_48._index = 0;
		local_48._version = 0;
		local_48._current = null;
		__this_01 = new StringBuilder();
		__this_02 = this.BestRegion;
		if (__this_02 != null) {
			pSVar2 = __this_02.ToString(false);
			if (__this_01 != null) {
				__this_01.AppendFormat("Region Pinging Result: {0}\n", (object)pSVar2);
				__this_00 = this.pingerList;
				if (__this_00 != null) {
					local_48 = __this_00.GetEnumerator();
					local_28 = (byte)&local_48;
					while(true) {
						bVar1 = local_48.MoveNext();
						if (!bVar1) {
							local_48.Dispose();
							__this_01.AppendFormat("Previous summary: {0}", (object)this.previousSummaryProvided);
							pSVar2 = __this_01.ToString();
							return pSVar2;
						}
						if ((RegionPinger)local_48._current ==null) break;
						pSVar2 = local_48._current.GetResults();
						__this_01.AppendLine(pSVar2);
					}
					throw new NullReferenceException();
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000188")]
	[Address(RVA = "0x56BDB60", Offset = "0x56BCB60", VA = "0x56BDB60")]
	public void SetRegions(OperationResponse opGetRegions)
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$SetRegions): 5 lines keep C-only constructs
		int piVar1;
		ushort replacementPort;
		Region[] pPVar2;
		bool bVar4;
		uint uVar5;
		object pIVar6;
		String[] value;
		List<Region> pSVar7;
		ulong uVar8;
		Il2CppClass address;
		Region __this_00;
		String pSVar9;
		ulong uVar10;

		if (opGetRegions == null) {
	label_057bde4d: ;
			throw new NullReferenceException();
		}
		if ((opGetRegions.OperationCode == 0xdc) && (opGetRegions.ReturnCode == 0)) {
			pIVar6 = opGetRegions.get_Item(0xd2);
			value = (String[])(pIVar6 as string[]);
			pIVar6 = opGetRegions.get_Item(0xe6);
			pIVar6 = (pIVar6 as string[]);
			if ((value != null) &&((pIVar6 != null && ((int)value.Length == *(int)&pIVar6[1].monitor)))) {
				this.bestRegionCache = null;
				pSVar7 = new List<Region>((int32_t)value.Length);
				this._EnabledRegions_k__BackingField = pSVar7;
				if (0 < (int)value.Length) {
					uVar8 = value.Length & 0xffffffff;
					uVar10 = 0;
					do {
						uVar5 = (uint)uVar8;
						if (*(uint)&pIVar6[1].monitor <= uVar10) {
	label_057bde52: ;
							throw new IndexOutOfRangeException();
						}
						address = (&pIVar6[2].klass)[uVar10];
						replacementPort = RegionHandler.PortToPingOverride;
						if (replacementPort != 0) {
							address = (Il2CppClass)LoadBalancingClient.ReplacePortWithAlternative((String)address, replacementPort);
							uVar5 = (uint)value.Length;
						}
						if (uVar5 <= uVar10) goto label_057bde52;
						pSVar9 = value[uVar10];
						__this_00 = new Region(pSVar9, (String)address);
						if (__this_00 == null) goto label_057bde4d;
						bVar4 = String.IsNullOrEmpty(__this_00._Code_k__BackingField);
						if (!bVar4) {
							pSVar7 = this._EnabledRegions_k__BackingField;
							if (pSVar7 == null) goto label_057bde4d;
							piVar1 = &pSVar7._version;
							*piVar1 = *piVar1 + 1;
							pPVar2 = pSVar7._items;
							if (pPVar2 == null) goto label_057bde4d;
							uVar5 = pSVar7._size;
							if (uVar5 < (uint)pPVar2.Length) {
								pSVar7._size = uVar5 + 1;
								pPVar2[(int)uVar5] = __this_00;
							}
							else {
								pSVar7.AddWithResize((object)__this_00);
							}
						}
						uVar10 = uVar10 + 1;
						uVar5 = (uint)value.Length;
						uVar8 = (ulong)uVar5;
					} while ((long)uVar10 < (long)(int)uVar5);
				}
				Array.Sort<string>((Object[])value);
				pSVar9 = String.Join(",", value);
				this.availableRegionCodes = pSVar9;
				return;
			}
		}
		return;
	}

	[Token(Token = "0x600018D")]
	[Address(RVA = "0x56BDEA0", Offset = "0x56BCEA0", VA = "0x56BDEA0")]
	public RegionHandler(ushort masterServerPortOverride = 0)
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$.ctor): clean
		List<RegionPinger> __this_00;

		__this_00 = new List<RegionPinger>();
		this.pingerList = __this_00;
		this.BestRegionSummaryPingLimit = 0x5a;
		base();
		RegionHandler.PortToPingOverride = masterServerPortOverride;
		return;
	}

	[Token(Token = "0x600018E")]
	[Address(RVA = "0x56BDF40", Offset = "0x56BCF40", VA = "0x56BDF40")]
	public bool PingMinimumOfRegions(Action<RegionHandler> onCompleteCallback, string previousSummary)
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$PingMinimumOfRegions): 16 lines keep C-only constructs
		MonoBehaviourEmpty* targetAddress;
		List<Region> pSVar1;
		String pSVar2;
		List<RegionPinger> pSVar3;
		int iVar4;
		bool bVar5;
		RegionHandler.c__DisplayClass29_0 __this_00;
		Object obj;
		MonoBehaviourEmpty pPVar6;
		Action<RegionHandler> __this_01;
		String[] pSVar7;
		Predicate<T> match;
		Region region;
		Action<Region> __this_02;
		MethodInfo pMVar8;
		MethodInfo pMVar9;
		RegionHandler.c__DisplayClass29_0 targetAddress_00;
		bool local_55;
		int local_54;
		ulong local_50;
		bool local_48;
		List<RegionPinger>* local_40;
		List<RegionPinger> local_38;

		if (Il2CppMethodInitialized_07544b60 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RegionPinger_Clear) ;
			Il2CppMethodInitialized_07544b60 = true;
		}
		local_54 = 0;
		__this_00 = new RegionHandler.c__DisplayClass29_0();
		pSVar1 = this._EnabledRegions_k__BackingField;
		if (pSVar1 == null) {
			return false;
		}
		if ((pSVar1._size == 0) || (this._IsPinging_k__BackingField != false)) {
			return false;
		}
		this._IsPinging_k__BackingField = true;
		this._Aborted_k__BackingField = false;
		this.previousSummaryProvided = previousSummary;
		pPVar6 = this.emptyMonoBehavior;
		targetAddress = &this.emptyMonoBehavior;
		pMVar9 = null;
		bVar5 = ((Object)pPVar6 != null);
		if (bVar5) {
			pPVar6 = *targetAddress;
			if (pPVar6 == null) goto label_057be3dc;
			obj = (Object)pPVar6.gameObject;
			pMVar9 = null;
			Object.Destroy(obj);
		}
		pPVar6 = MonoBehaviourEmpty.BuildInstance("RegionHandler");
		*targetAddress = pPVar6;
		pPVar6 = *targetAddress;
		if (pPVar6 != null) {
			pPVar6.onCompleteCall = onCompleteCallback;
			pPVar6 = this.emptyMonoBehavior;
			__this_01 = new Action<RegionHandler>((object)pPVar6, (intptr_t)MethodInfo_Photon_Realtime_MonoBehaviourEmpty_CompleteOnMainThread);
			this.onCompleteCall = __this_01;
			pMVar9 = null;
			bVar5 = String.IsNullOrEmpty(previousSummary);
			if (bVar5) {
	label_057be3b7: ;
				bVar5 = this.PingEnabledRegions();
				return bVar5;
			}
			if (previousSummary != null) {
				pMVar9 = (MethodInfo)&g_data_0000003b;
				pSVar7 = previousSummary.Split(0x3b, 0);
				if (pSVar7 != null) {
					if ((int)pSVar7.Length < 3) goto label_057be3b7;
					pMVar9 = (MethodInfo)&local_54;
					bVar5 = Int32.TryParse(pSVar7[1], (int)pMVar9);
					if (!bVar5) goto label_057be3cd;
					if ((int)pSVar7.Length != 0) {
						if (__this_00 == null) goto label_057be3dc;
						targetAddress_00 = &__this_00.fields;
						__this_00.prevBestRegionCode = pSVar7[0];
						if (2 < (uint)pSVar7.Length) {
							pMVar8 = (MethodInfo)pSVar7[2];
							pMVar9 = null;
							bVar5 = String.IsNullOrEmpty(targetAddress_00.prevBestRegionCode);
							if (!bVar5) {
								pMVar9 = null;
								bVar5 = String.IsNullOrEmpty((String)pMVar8);
								if (!bVar5) {
									pSVar2 = this.availableRegionCodes;
									if (pSVar2 == null) goto label_057be3dc;
									bVar5 = String.Equals(pSVar2, (String)pMVar8);
									pMVar9 = pMVar8;
									if (bVar5) {
										pSVar2 = this.availableRegionCodes;
										if (pSVar2 == null) goto label_057be3dc;
										pMVar9 = (MethodInfo)targetAddress_00.prevBestRegionCode;
										bVar5 = pSVar2.Contains((String)pMVar9);
										iVar4 = local_54;
										if (bVar5) {
											if (iVar4 < RegionPinger.PingWhenFailed) {
												this.previousPing = local_54;
												pSVar1 = this._EnabledRegions_k__BackingField;
												match = new Predicate<Region>((object)__this_00, (intptr_t) MethodInfo_Photon_Realtime_RegionHandler_c__DisplayClass29_0_PingMinimumOfRegions_b__0);
												if (pSVar1 != null) {
													region = pSVar1.Find(match);
													pMVar8 = null;
													__this_02 = new Action<Region>((object)this, (intptr_t)MethodInfo_Photon_Realtime_RegionHandler_OnPreferredRegionPinged);
													pMVar9 = new RegionPinger(region, __this_02);
													local_38 = this.pingerList;
													local_55 = false;
													local_50 = 0;
													local_48 = &local_55;
													local_40 = &local_38;
													Monitor.Enter((object)local_38, local_48);
													pSVar3 = this.pingerList;
													if (pSVar3 == null) {
														throw new NullReferenceException();
													}
													il2cpp_runtime_helper_02fcad80(pSVar3, MethodInfo_System_Collections_Generic_List_RegionPinger_Clear);
													pSVar3 = this.pingerList;
													if (pSVar3 == null) {
														throw new NullReferenceException();
													}
													pMVar8 = pMVar9;
													il2cpp_runtime_helper_02fcada0(pSVar3, pMVar9, MethodInfo_System_Collections_Generic_List_RegionPinger_Add);
													il2cpp_runtime_helper_02fcadf0(&local_50);
													if (pMVar9 != null) {
														pMVar9.Start() ;
														return true;
													}
												}
												goto label_057be3dc;
											}
										}
									}
								}
							}
	label_057be3cd: ;
							bVar5 = this.PingEnabledRegions();
							return bVar5;
						}
					}
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_057be3dc: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600018F")]
	[Address(RVA = "0x56BEC40", Offset = "0x56BDC40", VA = "0x56BEC40")]
	public void Abort()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$Abort): 10 lines keep C-only constructs
		List<RegionPinger> __this_00;
		Il2CppClass pIVar1;
		IntPtr pvVar2;
		MonoBehaviourEmpty pPVar3;
		bool bVar4;
		Object obj;
		bool bStack_81;
		List<RegionPinger> pSStack_80;
		System_Collections_Generic_List_Enumerator_object__o SStack_78;
		byte[] auStack_58 = new byte[16];
		object pIStack_48;
		bool pbStack_38;
		List<RegionPinger>* ppSStack_30;

		SStack_78._list = null;
		SStack_78._index = 0;
		SStack_78._version = 0;
		SStack_78._current = null;
		if (this._Aborted_k__BackingField == false) {
			this._Aborted_k__BackingField = true;
			pSStack_80 = this.pingerList;
			bStack_81 = false;
			pbStack_38 = &bStack_81;
			ppSStack_30 = &pSStack_80;
			Monitor.Enter((object)pSStack_80, pbStack_38);
			__this_00 = this.pingerList;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			auStack_58.GetEnumerator((List<object>)__this_00);
			SStack_78._current = pIStack_48;
			SStack_78._list = (List<T>)auStack_58._0_8_;
			SStack_78._index = auStack_58._8_4_;
			SStack_78._version = auStack_58._12_4_;
			auStack_58._0_8_ = null;
			auStack_58._8_8_ = &SStack_78;
			while (bVar4 = SStack_78.MoveNext()) {
				if (SStack_78._current == null) {
					throw new NullReferenceException();
				}
				*(byte)((long)&SStack_78._current[1].klass + 5) = 1;
				pIVar1 = SStack_78._current[2].klass;
				if (pIVar1 != null) {
					pvVar2 = (pIVar1._1).image;
					(**(code*)((long)pvVar2 + 0x1a8))(pIVar1,*(ulong)((long)pvVar2 + 0x1b0));
				}
			}
			SStack_78.Dispose();
			if (bStack_81 != false) {
				Monitor.Exit((object)pSStack_80);
			}
			pPVar3 = this.emptyMonoBehavior;
			bVar4 = ((Object)pPVar3 != null);
			if (bVar4) {
				pPVar3 = this.emptyMonoBehavior;
				if (pPVar3 == null) {
					throw new NullReferenceException();
				}
				obj = (Object)pPVar3.gameObject;
				Object.Destroy(obj);
			}
		}
		return;
	}

	[Token(Token = "0x6000190")]
	[Address(RVA = "0x56BEF50", Offset = "0x56BDF50", VA = "0x56BEF50")]
	private void OnPreferredRegionPinged(Region preferredRegion)
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$OnPreferredRegionPinged): 1 lines keep C-only constructs
		int iVar1;
		Action<RegionHandler> pSVar2;
		code *vtableDispatch;

		if (preferredRegion == null) {
	label_057befa0: ;
			throw new NullReferenceException();
		}
		iVar1 = preferredRegion._Ping_k__BackingField;
		if (iVar1 <= this.BestRegionSummaryPingLimit) {
			if ((float)iVar1 <= (float)this.previousPing * 1.5) {
				this._IsPinging_k__BackingField = false;
				pSVar2 = this.onCompleteCall;
				if (pSVar2 != null) {
					vtableDispatch = (code)pSVar2.invoke_impl;
					(*vtableDispatch)(pSVar2.method_code,this,pSVar2.method,pSVar2,vtableDispatch);
					return;
				}
				goto label_057befa0;
			}
		}
		this.PingEnabledRegions();
		return;
	}

	[Token(Token = "0x6000191")]
	[Address(RVA = "0x56BE560", Offset = "0x56BD560", VA = "0x56BE560")]
	private bool PingEnabledRegions()
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$PingEnabledRegions): 14 lines keep C-only constructs
		int piVar1;
		int length;
		uint uVar2;
		List<Region> pSVar3;
		List<RegionPinger> pSVar4;
		RegionPinger[] pPVar5;
		object region;
		bool bVar6;
		Action<Region> __this_00;
		MethodInfo __this_01;
		bool local_89;
		long local_88;
		List<RegionPinger> local_80;
		System_Collections_Generic_List_Enumerator_object__o local_78;
		byte[] local_60 = new byte[16];
		Region local_50;
		bool local_40;
		List<RegionPinger>* local_38;

		if (Il2CppMethodInitialized_07544b62 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RegionPinger_Clear) ;
			Il2CppMethodInitialized_07544b62 = true;
		}
		local_78._list = null;
		local_78._index = 0;
		local_78._version = 0;
		local_78._current = null;
		pSVar3 = this._EnabledRegions_k__BackingField;
		if ((pSVar3 == null) || (pSVar3._size == 0)) {
			bVar6 = false;
		}
		else {
			local_80 = this.pingerList;
			local_89 = false;
			local_40 = &local_89;
			local_38 = &local_80;
			Monitor.Enter((object)local_80, local_40);
			pSVar4 = this.pingerList;
			if (pSVar4 == null) {
				throw new NullReferenceException();
			}
			piVar1 = &pSVar4._version;
			*piVar1 = *piVar1 + 1;
			length = pSVar4._size;
			pSVar4._size = 0;
			if (0 < length) {
				Array.Clear((Array)pSVar4._items, 0, length);
			}
			pSVar3 = this._EnabledRegions_k__BackingField;
			if (pSVar3 == null) {
				throw new NullReferenceException();
			}
			local_60.GetEnumerator((List<object>)pSVar3);
			local_78._current = (object)local_50;
			local_78._list = (List<T>)local_60._0_8_;
			local_78._index = local_60._8_4_;
			local_78._version = local_60._12_4_;
			local_60._0_8_ = null;
			local_88 = 0;
			local_60._8_8_ = &local_78;
			while (true) {
				bVar6 = local_78.MoveNext();
				region = local_78._current;
				if (!(bVar6)) break;
				__this_00 = new Action<Region>((object)this, (intptr_t)MethodInfo_Photon_Realtime_RegionHandler_OnRegionDone);
				__this_01 = new RegionPinger((Region)region, __this_00);
				pSVar4 = this.pingerList;
				if (pSVar4 == null) {
	label_057be7c0: ;
					throw new NullReferenceException();
				}
				piVar1 = &pSVar4._version;
				*piVar1 = *piVar1 + 1;
				pPVar5 = pSVar4._items;
				if (pPVar5 == null) goto label_057be7c0;
				uVar2 = pSVar4._size;
				if (uVar2 < (uint)pPVar5.Length) {
					pSVar4._size = uVar2 + 1;
					pPVar5[(int)uVar2] = (RegionPinger)__this_01;
				}
				else {
					pSVar4.AddWithResize((object)__this_01);
				}
				if (__this_01 == null) {
					throw new NullReferenceException();
				}
				__this_01.Start();
			}
			local_78.Dispose();
			if (local_88 != 0) {
				throw;
			}
			if (local_89 != false) {
				Monitor.Exit((object)local_80);
			}
			bVar6 = true;
		}
		return bVar6;
	}

	[Token(Token = "0x6000192")]
	[Address(RVA = "0x56BEFB0", Offset = "0x56BDFB0", VA = "0x56BEFB0")]
	private void OnRegionDone(Region region)
	{
		// Lifted from source/cpp/Photon/Realtime/RegionHandler.c (Photon.Realtime.RegionHandler$$OnRegionDone): 6 lines keep C-only constructs
		List<RegionPinger> __this_00;
		Action<RegionHandler> pSVar1;
		bool bVar2;
		int iVar3;
		bool bStack_81;
		List<RegionPinger> pSStack_80;
		byte[] auStack_78 = new byte[8];
		object pIStack_68;
		byte[] auStack_58 = new byte[16];
		object pIStack_48;
		bool pbStack_38;
		List<RegionPinger>* ppSStack_30;

		auStack_78 = (byte[])0x0;
		pIStack_68 = null;
		pSStack_80 = this.pingerList;
		bStack_81 = false;
		pbStack_38 = &bStack_81;
		ppSStack_30 = &pSStack_80;
		Monitor.Enter((object)pSStack_80, pbStack_38);
		if (this._IsPinging_k__BackingField == false) {
			iVar3 = 3;
		}
		else {
			this.bestRegionCache = null;
			__this_00 = this.pingerList;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			auStack_58.GetEnumerator((List<object>)__this_00);
			pIStack_68 = pIStack_48;
			auStack_78 = (byte[])auStack_58._0_8_;
			auStack_58._0_8_ = null;
			auStack_58._8_8_ = (System_Collections_Generic_List_Enumerator_object__o)auStack_78;
			do {
				bVar2 = auStack_78.MoveNext();
				if (!bVar2) {
					iVar3 = 6;
					goto label_057bf0f7;
				}
				if (pIStack_68 == null) {
					throw new NullReferenceException();
				}
			} while (*(sbyte)((long)&pIStack_68[1].klass + 4) != false);
			iVar3 = 3;
	label_057bf0f7: ;
			auStack_78.Dispose();
			if ((iVar3 == 6) || (iVar3 == 0)) {
				this._IsPinging_k__BackingField = false;
				iVar3 = 7;
			}
		}
		if (bStack_81 != false) {
			Monitor.Exit((object)pSStack_80);
		}
		if (((iVar3 == 7) || (iVar3 == 0)) && (this._Aborted_k__BackingField == false)) {
			pSVar1 = this.onCompleteCall;
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,this,pSVar1.method);
		}
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/RegionHandler.c.

	// Photon.Realtime.RegionHandler.<>c__DisplayClass29_0$$.ctor: clean
	private void c__DisplayClass29_0__ctor()
	{
		base();
		return;
	}

	// Photon.Realtime.RegionHandler.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new RegionHandler.c();
		RegionHandler.c.__9 = (RegionHandler.c)__this ;
		return;
	}

	// Photon.Realtime.RegionHandler.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Realtime.RegionHandler.<>c$$<get_BestRegion>b__8_0: 4 lines keep C-only constructs
	private int c__get_BestRegion_b__8_0(Region a, Region b)
	{
		int iVar1;
		ulong in_RAX;
		ulong uStack_8;

		uStack_8 = in_RAX;
		if ((a == null) ||(uStack_8 = CONCAT44(a._Ping_k__BackingField, (int)in_RAX), b == null )) {
			throw new NullReferenceException();
		}
		iVar1 = (((long)&uStack_8 + 4)).CompareTo(b._Ping_k__BackingField);
		return iVar1;
	}

	// Photon.Realtime.RegionHandler.<>c__DisplayClass29_0$$<PingMinimumOfRegions>b__0: clean
	private bool c__DisplayClass29_0__PingMinimumOfRegions_b__0(Region r)
	{
		String __this_00;
		bool bVar1;

		if ((r == null) ||(__this_00 = r._Code_k__BackingField, __this_00 == null)) {
			throw new NullReferenceException();
		}
		bVar1 = String.Equals(__this_00, this.prevBestRegionCode);
		return bVar1;
	}
}
