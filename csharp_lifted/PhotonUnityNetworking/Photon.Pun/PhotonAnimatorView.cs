// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonAnimatorView
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonAnimatorView.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonAnimatorView.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000026")]
[AddComponentMenu("Photon Networking/Photon Animator View")]
public class PhotonAnimatorView : MonoBehaviourPun, IPunObservable
{
	[Token(Token = "0x2000027")]
	public enum ParameterType
	{
		[Token(Token = "0x40000E3")]
		Float = 1,
		[Token(Token = "0x40000E4")]
		Int = 3,
		[Token(Token = "0x40000E5")]
		Bool = 4,
		[Token(Token = "0x40000E6")]
		Trigger = 9
	}

	[Token(Token = "0x2000028")]
	public enum SynchronizeType
	{
		[Token(Token = "0x40000E8")]
		Disabled,
		[Token(Token = "0x40000E9")]
		Discrete,
		[Token(Token = "0x40000EA")]
		Continuous
	}

	[Serializable]
	[Token(Token = "0x2000029")]
	public class SynchronizedParameter
	{
		[Token(Token = "0x40000EB")]
		[FieldOffset(Offset = "0x10")]
		public ParameterType Type;

		[Token(Token = "0x40000EC")]
		[FieldOffset(Offset = "0x14")]
		public SynchronizeType SynchronizeType;

		[Token(Token = "0x40000ED")]
		[FieldOffset(Offset = "0x18")]
		public string Name;

		[Token(Token = "0x60001A3")]
		[Address(RVA = "0x56FADD0", Offset = "0x56F9DD0", VA = "0x56FADD0")]
		public SynchronizedParameter()
		{
			// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView.SynchronizedParameter$$.ctor): clean
			base();
			return;
		}
	}

	[Serializable]
	[Token(Token = "0x200002A")]
	public class SynchronizedLayer
	{
		[Token(Token = "0x40000EE")]
		[FieldOffset(Offset = "0x10")]
		public SynchronizeType SynchronizeType;

		[Token(Token = "0x40000EF")]
		[FieldOffset(Offset = "0x14")]
		public int LayerIndex;

		[Token(Token = "0x60001A4")]
		[Address(RVA = "0x56FAB70", Offset = "0x56F9B70", VA = "0x56FAB70")]
		public SynchronizedLayer()
		{
			// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView.SynchronizedLayer$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x40000D7")]
	[FieldOffset(Offset = "0x28")]
	private bool TriggerUsageWarningDone;

	[Token(Token = "0x40000D8")]
	[FieldOffset(Offset = "0x30")]
	private Animator m_Animator;

	[Token(Token = "0x40000D9")]
	[FieldOffset(Offset = "0x38")]
	private PhotonStreamQueue m_StreamQueue;

	[Token(Token = "0x40000DA")]
	[FieldOffset(Offset = "0x40")]
	[HideInInspector]
	[SerializeField]
	private bool ShowLayerWeightsInspector;

	[Token(Token = "0x40000DB")]
	[FieldOffset(Offset = "0x41")]
	[HideInInspector]
	[SerializeField]
	private bool ShowParameterInspector;

	[Token(Token = "0x40000DC")]
	[FieldOffset(Offset = "0x48")]
	[HideInInspector]
	[SerializeField]
	private List<SynchronizedParameter> m_SynchronizeParameters;

	[Token(Token = "0x40000DD")]
	[FieldOffset(Offset = "0x50")]
	[HideInInspector]
	[SerializeField]
	private List<SynchronizedLayer> m_SynchronizeLayers;

	[Token(Token = "0x40000DE")]
	[FieldOffset(Offset = "0x58")]
	private Vector3 m_ReceiverPosition;

	[Token(Token = "0x40000DF")]
	[FieldOffset(Offset = "0x64")]
	private float m_LastDeserializeTime;

	[Token(Token = "0x40000E0")]
	[FieldOffset(Offset = "0x68")]
	private bool m_WasSynchronizeTypeChanged;

	[Token(Token = "0x40000E1")]
	[FieldOffset(Offset = "0x70")]
	private List<string> m_raisedDiscreteTriggersCache;

	[Token(Token = "0x6000190")]
	[Address(RVA = "0x56F9BD0", Offset = "0x56F8BD0", VA = "0x56F9BD0")]
	private void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$Awake): clean
		Animator pUVar1;

		pUVar1 = this.GetComponent<Animator>();
		this.m_Animator = pUVar1;
		return;
	}

	[Token(Token = "0x6000191")]
	[Address(RVA = "0x56F9C20", Offset = "0x56F8C20", VA = "0x56F9C20")]
	private void Update()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$Update): clean
		Animator pUVar1;
		PhotonStreamQueue __this_00;
		bool bVar2;
		int iVar3;
		PhotonView pPVar4;
		Room __this_01;

		pUVar1 = this.m_Animator;
		if (pUVar1 == null) goto label_057f9d7c;
		bVar2 = pUVar1.applyRootMotion;
		if (!bVar2) goto label_057f9c92;
		pPVar4 = this.photonView;
		if (pPVar4 == null) goto label_057f9d7c;
		if (pPVar4._IsMine_k__BackingField == false) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar2 = PhotonNetwork.IsConnected;
			}
			else {
				bVar2 = PhotonNetwork.IsConnected;
			}
			if (!bVar2) goto label_057f9c92;
			pUVar1 = this.m_Animator;
			if (pUVar1 == null) goto label_057f9d7c;
			pUVar1.applyRootMotion = false;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057f9cee;
	label_057f9ca5: ;
			bVar2 = PhotonNetwork.InRoom;
			if (bVar2) {
	label_057f9cfe: ;
				__this_01 = PhotonNetwork.CurrentRoom;
				if (__this_01 == null) goto label_057f9d7c;
				iVar3 = __this_01.PlayerCount;
				if (1 < iVar3) {
					pPVar4 = this.photonView;
					if (pPVar4 != null) {
						if (pPVar4._IsMine_k__BackingField == false) {
							this.DeserializeDataContinuously();
							return;
						}
						this.SerializeDataContinuously();
						this.CacheDiscreteTriggers();
						return;
					}
					goto label_057f9d7c;
				}
			}
		}
		else {
	label_057f9c92: ;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057f9ca5;
	label_057f9cee: ;
			bVar2 = PhotonNetwork.InRoom;
			if (bVar2) goto label_057f9cfe;
		}
		__this_00 = this.m_StreamQueue;
		if (__this_00 != null) {
			__this_00.Reset();
			return;
		}
	label_057f9d7c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000192")]
	[Address(RVA = "0x56FA0B0", Offset = "0x56F90B0", VA = "0x56FA0B0")]
	public void CacheDiscreteTriggers()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$CacheDiscreteTriggers): 5 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Animator __this_00;
		List<string> __this_01;
		String item;
		String[] pSVar3;
		bool bVar5;
		object pIVar6;
		int index;
		List<PhotonAnimatorView.SynchronizedParameter> __this_02;

		if (Il2CppMethodInitialized_07544d67 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Count) ;
			Il2CppMethodInitialized_07544d67 = true;
		}
		__this_02 = this.m_SynchronizeParameters;
		if (__this_02 != null) {
			index = 0;
			do {
				if (__this_02._size <= index) {
					return;
				}
				pIVar6 = __this_02.get_Item(index);
				if (pIVar6 == null) break;
				if ((*(int)((long)&pIVar6[1].klass + 4) == 1) && (*(int)&pIVar6[1].klass == 9)) {
					__this_00 = this.m_Animator;
					if (__this_00 == null) break;
					bVar5 = __this_00.GetBool(pIVar6[1].monitor);
					if ((bVar5) && (*(int)&pIVar6[1].klass == 9)) {
						__this_01 = this.m_raisedDiscreteTriggersCache;
						if (__this_01 != null) {
							item = pIVar6[1].monitor;
							piVar1 = &__this_01._version;
							*piVar1 = *piVar1 + 1;
							pSVar3 = __this_01._items;
							if (pSVar3 != null) {
								uVar2 = __this_01._size;
								if (uVar2 < (uint)pSVar3.Length) {
									__this_01._size = uVar2 + 1;
									pSVar3[(int)uVar2] = item;
									return;
								}
								__this_01.AddWithResize((object)item);
								return;
							}
						}
						break;
					}
				}
				index = index + 1;
				__this_02 = this.m_SynchronizeParameters;
			} while (__this_02 != null);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000193")]
	[Address(RVA = "0x56FA4F0", Offset = "0x56F94F0", VA = "0x56FA4F0")]
	public bool DoesLayerSynchronizeTypeExist(int layerIndex)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$DoesLayerSynchronizeTypeExist): 1 lines keep C-only constructs
		List<PhotonAnimatorView.SynchronizedLayer> __this_00;
		int iVar1;
		PhotonAnimatorView.c__DisplayClass18_0 __this_01;
		Predicate<T> match;

		__this_01 = new PhotonAnimatorView.c__DisplayClass18_0();
		if (__this_01 != null) {
			__this_01.layerIndex = layerIndex;
			__this_00 = this.m_SynchronizeLayers;
			match = new Predicate<PhotonAnimatorView.SynchronizedLayer>((object)__this_01, (intptr_t) MethodInfo_Photon_Pun_PhotonAnimatorView_c__DisplayClass18_0_DoesLayerSynchronizeTypeExist_b__0);
			if (__this_00 != null) {
				iVar1 = __this_00.FindIndex(match);
				return iVar1 != -1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000194")]
	[Address(RVA = "0x56FA5D0", Offset = "0x56F95D0", VA = "0x56FA5D0")]
	public bool DoesParameterSynchronizeTypeExist(string name)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$DoesParameterSynchronizeTypeExist): 2 lines keep C-only constructs
		List<PhotonAnimatorView.SynchronizedParameter> __this_00;
		int iVar1;
		PhotonAnimatorView.c__DisplayClass19_0 __this_01;
		Predicate<T> match;

		if (Il2CppMethodInitialized_07544d69 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_FindIndex) ;
			Il2CppMethodInitialized_07544d69 = true;
		}
		__this_01 = new PhotonAnimatorView.c__DisplayClass19_0();
		if (__this_01 != null) {
			__this_01.name = name;
			__this_00 = this.m_SynchronizeParameters;
			match = new Predicate<PhotonAnimatorView.SynchronizedParameter>((object)__this_01, (intptr_t) MethodInfo_Photon_Pun_PhotonAnimatorView_c__DisplayClass19_0_DoesParameterSynchronizeTypeExist_b__0);
			if (__this_00 != null) {
				iVar1 = __this_00.FindIndex(match);
				return iVar1 != -1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000195")]
	[Address(RVA = "0x56FA6C0", Offset = "0x56F96C0", VA = "0x56FA6C0")]
	public List<SynchronizedLayer> GetSynchronizedLayers()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$GetSynchronizedLayers): clean
		return this.m_SynchronizeLayers;
	}

	[Token(Token = "0x6000196")]
	[Address(RVA = "0x56FA6D0", Offset = "0x56F96D0", VA = "0x56FA6D0")]
	public List<SynchronizedParameter> GetSynchronizedParameters()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$GetSynchronizedParameters): clean
		return this.m_SynchronizeParameters;
	}

	[Token(Token = "0x6000197")]
	[Address(RVA = "0x56FA6E0", Offset = "0x56F96E0", VA = "0x56FA6E0")]
	public SynchronizeType GetLayerSynchronizeType(int layerIndex)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$GetLayerSynchronizeType): 2 lines keep C-only constructs
		List<PhotonAnimatorView.SynchronizedLayer> pSVar1;
		int index;
		PhotonAnimatorView.c__DisplayClass22_0 __this_00;
		Predicate<T> match;
		object pIVar2;

		__this_00 = new PhotonAnimatorView.c__DisplayClass22_0();
		if (__this_00 != null) {
			__this_00.layerIndex = layerIndex;
			pSVar1 = this.m_SynchronizeLayers;
			match = new Predicate<PhotonAnimatorView.SynchronizedLayer>((object)__this_00, (intptr_t) MethodInfo_Photon_Pun_PhotonAnimatorView_c__DisplayClass22_0_GetLayerSynchronizeType_b__0);
			if (pSVar1 != null) {
				index = pSVar1.FindIndex(match);
				if (index == -1) {
					return 0;
				}
				pSVar1 = this.m_SynchronizeLayers;
				if ((pSVar1 != null) &&(pIVar2 = pSVar1.get_Item(index), pIVar2 != null)) {
					return *(int)&pIVar2[1].klass;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000198")]
	[Address(RVA = "0x56FA800", Offset = "0x56F9800", VA = "0x56FA800")]
	public SynchronizeType GetParameterSynchronizeType(string name)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$GetParameterSynchronizeType): 4 lines keep C-only constructs
		List<PhotonAnimatorView.SynchronizedParameter> pSVar1;
		int index;
		PhotonAnimatorView.c__DisplayClass23_0 __this_00;
		Predicate<T> match;
		object pIVar2;

		if (Il2CppMethodInitialized_07544d6b == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_FindIndex) ;
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_PhotonAnimatorView_c__DisplayClass23_0_GetParameterSynchronizeType_b__0) ;
			Il2CppMethodInitialized_07544d6b = true;
		}
		__this_00 = new PhotonAnimatorView.c__DisplayClass23_0();
		if (__this_00 != null) {
			__this_00.name = name;
			pSVar1 = this.m_SynchronizeParameters;
			match = new Predicate<PhotonAnimatorView.SynchronizedParameter>((object)__this_00, (intptr_t) MethodInfo_Photon_Pun_PhotonAnimatorView_c__DisplayClass23_0_GetParameterSynchronizeType_b__0);
			if (pSVar1 != null) {
				index = pSVar1.FindIndex(match);
				if (index == -1) {
					return 0;
				}
				pSVar1 = this.m_SynchronizeParameters;
				if ((pSVar1 != null) &&(pIVar2 = pSVar1.get_Item(index), pIVar2 != null)) {
					return *(int)((long)&pIVar2[1].klass + 4);
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000199")]
	[Address(RVA = "0x56FA930", Offset = "0x56F9930", VA = "0x56FA930")]
	public void SetLayerSynchronized(int layerIndex, SynchronizeType synchronizeType)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$SetLayerSynchronized): 4 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<PhotonAnimatorView.SynchronizedLayer> pSVar3;
		PhotonAnimatorView.SynchronizedLayer[] pPVar4;
		bool bVar6;
		int index;
		PhotonAnimatorView.c__DisplayClass24_0 __this_00;
		Predicate<T> match;
		object pIVar7;
		PhotonAnimatorView.SynchronizedLayer __this_01;

		__this_00 = new PhotonAnimatorView.c__DisplayClass24_0();
		if (__this_00 == null) goto label_057fab53;
		__this_00.layerIndex = layerIndex;
		if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) {
			bVar6 = Application.isPlaying;
			if (bVar6) goto label_057fa9ff;
		}
		else {
			bVar6 = Application.isPlaying;
			if (bVar6) {
	label_057fa9ff: ;
				this.m_WasSynchronizeTypeChanged = true;
			}
		}
		pSVar3 = this.m_SynchronizeLayers;
		match = new Predicate<PhotonAnimatorView.SynchronizedLayer>((object)__this_00, (intptr_t)MethodInfo_Photon_Pun_PhotonAnimatorView_c__DisplayClass24_0_SetLayerSynchronized_b__0);
		if (pSVar3 != null) {
			index = pSVar3.FindIndex(match);
			pSVar3 = this.m_SynchronizeLayers;
			if (index == -1) {
				__this_01 = new PhotonAnimatorView.SynchronizedLayer();
				if (__this_01 != null) {
					__this_01.LayerIndex = __this_00.layerIndex;
					__this_01.SynchronizeType = synchronizeType;
					if (pSVar3 != null) {
						piVar1 = &pSVar3._version;
						*piVar1 = *piVar1 + 1;
						pPVar4 = pSVar3._items;
						if (pPVar4 != null) {
							uVar2 = pSVar3._size;
							if (uVar2 < (uint)pPVar4.Length) {
								pSVar3._size = uVar2 + 1;
								pPVar4[(int)uVar2] = __this_01;
								return;
							}
							pSVar3.AddWithResize((object)__this_01);
							return;
						}
					}
				}
			}
			else if ((pSVar3 != null) &&(pIVar7 = pSVar3.get_Item(index), pIVar7 != null)) {
				*(int)&pIVar7[1].klass = synchronizeType;
				return;
			}
		}
	label_057fab53: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600019A")]
	[Address(RVA = "0x56FAB80", Offset = "0x56F9B80", VA = "0x56FAB80")]
	public void SetParameterSynchronized(string name, ParameterType type, SynchronizeType synchronizeType)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$SetParameterSynchronized): 5 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<PhotonAnimatorView.SynchronizedParameter> pSVar3;
		PhotonAnimatorView.SynchronizedParameter[] pPVar4;
		bool bVar6;
		int index;
		PhotonAnimatorView.c__DisplayClass25_0 __this_00;
		Predicate<T> match;
		object pIVar7;
		PhotonAnimatorView.SynchronizedParameter __this_01;

		if (Il2CppMethodInitialized_07544d6d == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_FindIndex) ;
			Il2CppMethodInitialized_07544d6d = true;
		}
		__this_00 = new PhotonAnimatorView.c__DisplayClass25_0();
		if (__this_00 != null) {
			__this_00.name = name;
			bVar6 = Application.isPlaying;
			if (bVar6) {
				this.m_WasSynchronizeTypeChanged = true;
			}
			pSVar3 = this.m_SynchronizeParameters;
			match = new Predicate<PhotonAnimatorView.SynchronizedParameter>((object)__this_00, (intptr_t) MethodInfo_Photon_Pun_PhotonAnimatorView_c__DisplayClass25_0_SetParameterSynchronized_b__0);
			if (pSVar3 != null) {
				index = pSVar3.FindIndex(match);
				pSVar3 = this.m_SynchronizeParameters;
				if (index == -1) {
					__this_01 = new PhotonAnimatorView.SynchronizedParameter();
					if (__this_01 != null) {
						__this_01.Name = __this_00.name;
						__this_01.Type = type;
						__this_01.SynchronizeType = synchronizeType;
						if (pSVar3 != null) {
							piVar1 = &pSVar3._version;
							*piVar1 = *piVar1 + 1;
							pPVar4 = pSVar3._items;
							if (pPVar4 != null) {
								uVar2 = pSVar3._size;
								if (uVar2 < (uint)pPVar4.Length) {
									pSVar3._size = uVar2 + 1;
									pPVar4[(int)uVar2] = __this_01;
									return;
								}
								pSVar3.AddWithResize((object)__this_01);
								return;
							}
						}
					}
				}
				else if (pSVar3 != null) {
					pIVar7 = pSVar3.get_Item(index);
					if (pIVar7 != null) {
						*(int)((long)&pIVar7[1].klass + 4) = synchronizeType;
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600019B")]
	[Address(RVA = "0x56F9D90", Offset = "0x56F8D90", VA = "0x56F9D90")]
	private void SerializeDataContinuously()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$SerializeDataContinuously): 12 lines keep C-only constructs
		Object x;
		Animator pUVar1;
		bool bVar2;
		object pIVar3;
		int iVar4;
		PhotonStreamQueue pPVar5;
		float data;
		List<PhotonAnimatorView.SynchronizedLayer> pSVar6;
		Il2CppClass klass;
		List<PhotonAnimatorView.SynchronizedParameter> __this_00;
		byte local_3e;
		byte local_3d;
		float local_3c;
		float local_38;
		float local_34;

		if (Il2CppMethodInitialized_07544d6e == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Count) ;
			Il2CppMethodInitialized_07544d6e = true;
		}
		x = (Object)this.m_Animator;
		bVar2 = (x == null);
		if (bVar2) {
			return;
		}
		pSVar6 = this.m_SynchronizeLayers;
		if (pSVar6 != null) {
			iVar4 = 0;
			do {
				if (pSVar6._size <= iVar4) {
					__this_00 = this.m_SynchronizeParameters;
					if (__this_00 != null) {
						iVar4 = 0;
						goto label_057f9f80;
					}
					break;
				}
				pIVar3 = pSVar6.get_Item(iVar4);
				if (pIVar3 == null) break;
				if (*(int)&pIVar3[1].klass == 2) {
					pSVar6 = this.m_SynchronizeLayers;
					if (pSVar6 == null) break;
					pUVar1 = this.m_Animator;
					pPVar5 = this.m_StreamQueue;
					pIVar3 = pSVar6.get_Item(iVar4);
					if ((pIVar3 == null) || (pUVar1 == null)) break;
					local_34 = pUVar1.GetLayerWeight(*(int)((long)&pIVar3[1].klass + 4));
					pIVar3 = (object)local_34;
					if (pPVar5 == null) break;
					pPVar5.SendNext(pIVar3);
				}
				iVar4 = iVar4 + 1;
				pSVar6 = this.m_SynchronizeLayers;
			} while (pSVar6 != null);
		}
		goto label_057fa0aa;
	label_057f9f80: ;
		do {
			if (__this_00._size <= iVar4) {
				return;
			}
			pIVar3 = __this_00.get_Item(iVar4);
			if (pIVar3 == null) break;
			if (*(int)((long)&pIVar3[1].klass + 4) != 2) goto switchD_057f9fb8_caseD_1;
			switch(*(uint)&pIVar3[1].klass) {
			case 1:
				pUVar1 = this.m_Animator;
				if (pUVar1 == null) goto label_057fa0aa;
				pPVar5 = this.m_StreamQueue;
				local_38 = pUVar1.GetFloat(pIVar3[1].monitor);
				data = &local_38;
				klass = g_data_07556740;
				break;
			default: ;
				goto switchD_057f9fb8_caseD_1;
			case 3:
				pUVar1 = this.m_Animator;
				if (pUVar1 == null) goto label_057fa0aa;
				pPVar5 = this.m_StreamQueue;
				local_3c = (float)pUVar1.GetInteger(pIVar3[1].monitor);
				data = &local_3c;
				klass = g_data_07556710;
				break;
			case 4:
				pUVar1 = this.m_Animator;
				if (pUVar1 != null) {
					pPVar5 = this.m_StreamQueue;
					local_3d = pUVar1.GetBool(pIVar3[1].monitor);
					pIVar3 = (object)local_3d;
					if (pPVar5 != null) {
						pPVar5.SendNext(pIVar3);
						goto switchD_057f9fb8_caseD_1;
					}
				}
				goto label_057fa0aa;
			case 9:
				if (this.TriggerUsageWarningDone == false) {
					this.TriggerUsageWarningDone = true;
					Debug.Log((Il2CppObject *)"PhotonAnimatorView: When using triggers, make sure this component is last in the stack.\nIf you still experience issues, implement triggers as a regular RPC \nor in custom IPunObservable component instead", (Object)this);
				}
				pUVar1 = this.m_Animator;
				if (pUVar1 == null) goto label_057fa0aa;
				pPVar5 = this.m_StreamQueue;
				local_3e = pUVar1.GetBool(pIVar3[1].monitor);
				data = (float)&local_3e;
				klass = g_data_075566f0;
			}
			pIVar3 = (object)data;
			if (pPVar5 == null) break;
			pPVar5.SendNext(pIVar3);
	switchD_057f9fb8_caseD_1: ;
			iVar4 = iVar4 + 1;
			__this_00 = this.m_SynchronizeParameters;
		} while (__this_00 != null);
	label_057fa0aa: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600019C")]
	[Address(RVA = "0x56FA1F0", Offset = "0x56F91F0", VA = "0x56FA1F0")]
	private void DeserializeDataContinuously()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$DeserializeDataContinuously): 16 lines keep C-only constructs
		int layerIndex;
		PhotonStreamQueue pPVar1;
		Animator pUVar2;
		String pSVar3;
		bool bVar4;
		float pfVar5;
		object pIVar6;
		IntPtr pvVar7;
		int piVar8;
		int iVar9;
		List<PhotonAnimatorView.SynchronizedLayer> pSVar10;
		List<PhotonAnimatorView.SynchronizedParameter> __this_00;

		if (Il2CppMethodInitialized_07544d6f == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Count) ;
			Il2CppMethodInitialized_07544d6f = true;
		}
		pPVar1 = this.m_StreamQueue;
		if (pPVar1 != null) {
			bVar4 = pPVar1.HasQueuedObjects();
			if (!bVar4) {
				return;
			}
			pSVar10 = this.m_SynchronizeLayers;
			if (pSVar10 != null) {
				iVar9 = 0;
				do {
					if (pSVar10._size <= iVar9) {
						__this_00 = this.m_SynchronizeParameters;
						if (__this_00 != null) {
							iVar9 = 0;
							goto label_057fa36f;
						}
						break;
					}
					pIVar6 = pSVar10.get_Item(iVar9);
					if (pIVar6 == null) break;
					if (*(int)&pIVar6[1].klass == 2) {
						pSVar10 = this.m_SynchronizeLayers;
						if (pSVar10 == null) break;
						pUVar2 = this.m_Animator;
						pIVar6 = pSVar10.get_Item(iVar9);
						if ((pIVar6 == null) ||(pPVar1 = this.m_StreamQueue, pPVar1 == null)) break;
						layerIndex = *(int)((long)&pIVar6[1].klass + 4);
						pIVar6 = pPVar1.ReceiveNext();
						if ((pUVar2 == null) || (pIVar6 == null)) break;
						if ((pIVar6.klass._1).element_class != *(Il2CppClass*)(g_data_07556740 + 0x40)) goto label_057fa32d;
						pfVar5 = il2cpp_vm_Object_Unbox(pIVar6);
						pUVar2.SetLayerWeight(layerIndex, *pfVar5);
					}
					iVar9 = iVar9 + 1;
					pSVar10 = this.m_SynchronizeLayers;
				} while (pSVar10 != null);
			}
		}
		goto label_057fa4dd;
		while(true) {
			iVar9 = iVar9 + 1;
			__this_00 = this.m_SynchronizeParameters;
			if (__this_00 == null) break;
	label_057fa36f: ;
			if (__this_00._size <= iVar9) {
				return;
			}
			pIVar6 = __this_00.get_Item(iVar9);
			if (pIVar6 == null) break;
			if (*(int)((long)&pIVar6[1].klass + 4) == 2) {
				switch(*(uint)&pIVar6[1].klass) {
				case 1:
					pPVar1 = this.m_StreamQueue;
					if (pPVar1 == null) goto label_057fa4dd;
					pUVar2 = this.m_Animator;
					pSVar3 = pIVar6[1].monitor;
					pIVar6 = pPVar1.ReceiveNext();
					if ((pUVar2 == null) || (pIVar6 == null)) goto label_057fa4dd;
					if ((pIVar6.klass._1).element_class != *(Il2CppClass*)(g_data_07556740 + 0x40)) {
	label_057fa32d: ;
						throw new InvalidCastException();
					}
					pfVar5 = il2cpp_vm_Object_Unbox(pIVar6);
					pUVar2.SetFloat(pSVar3, *pfVar5);
					break;
				case 3:
					pPVar1 = this.m_StreamQueue;
					if (pPVar1 == null) goto label_057fa4dd;
					pUVar2 = this.m_Animator;
					pSVar3 = pIVar6[1].monitor;
					pIVar6 = pPVar1.ReceiveNext();
					if ((pUVar2 == null) || (pIVar6 == null)) goto label_057fa4dd;
					if ((pIVar6.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_057fa32d;
					piVar8 = il2cpp_vm_Object_Unbox(pIVar6);
					pUVar2.SetInteger(pSVar3, *piVar8);
					break;
				case 4:
				case 9:
					pPVar1 = this.m_StreamQueue;
					if (pPVar1 == null) goto label_057fa4dd;
					pUVar2 = this.m_Animator;
					pSVar3 = pIVar6[1].monitor;
					pIVar6 = pPVar1.ReceiveNext();
					if ((pUVar2 == null) || (pIVar6 == null)) goto label_057fa4dd;
					if ((pIVar6.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) goto label_057fa32d;
					pvVar7 = il2cpp_vm_Object_Unbox(pIVar6);
					pUVar2.SetBool(pSVar3, *(bool)pvVar7);
				}
			}
		}
	label_057fa4dd: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600019D")]
	[Address(RVA = "0x56FADE0", Offset = "0x56F9DE0", VA = "0x56FADE0")]
	private void SerializeDataDiscretly(PhotonStream stream)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$SerializeDataDiscretly): 18 lines keep C-only constructs
		int piVar1;
		Animator pUVar2;
		List<string> pSVar3;
		object pIVar4;
		int iVar5;
		int iVar6;
		float data;
		List<PhotonAnimatorView.SynchronizedLayer> pSVar7;
		Il2CppClass klass;
		List<PhotonAnimatorView.SynchronizedParameter> __this_00;
		byte uStack_3e;
		byte uStack_3d;
		float fStack_3c;
		float fStack_38;
		float fStack_34;

		if (Il2CppMethodInitialized_07544d70 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Count) ;
			Il2CppMethodInitialized_07544d70 = true;
		}
		pSVar7 = this.m_SynchronizeLayers;
		if (pSVar7 != null) {
			if (stream == null) {
				iVar6 = 0;
				do {
					if (pSVar7._size <= iVar6) goto label_057faf73;
					pIVar4 = pSVar7.get_Item(iVar6);
					if (pIVar4 == null) break;
					if (*(int)&pIVar4[1].klass == 1) {
						pSVar7 = this.m_SynchronizeLayers;
						if (pSVar7 != null) {
							pUVar2 = this.m_Animator;
							pIVar4 = pSVar7.get_Item(iVar6);
							if ((pIVar4 != null) && (pUVar2 != null)) {
								fStack_3c = pUVar2.GetLayerWeight(*(int)((long)&pIVar4[1].klass + 4));
								(object)fStack_3c;
								throw new NullReferenceException();
							}
						}
						break;
					}
					iVar6 = iVar6 + 1;
					pSVar7 = this.m_SynchronizeLayers;
				} while (pSVar7 != null);
			}
			else {
				iVar5 = 0;
				do {
					if (pSVar7._size <= iVar5) goto label_057faf73;
					pIVar4 = pSVar7.get_Item(iVar5);
					if (pIVar4 == null) break;
					if (*(int)&pIVar4[1].klass == 1) {
						pSVar7 = this.m_SynchronizeLayers;
						if (pSVar7 == null) break;
						pUVar2 = this.m_Animator;
						pIVar4 = pSVar7.get_Item(iVar5);
						if ((pIVar4 == null) || (pUVar2 == null)) break;
						fStack_3c = pUVar2.GetLayerWeight(*(int)((long)&pIVar4[1].klass + 4));
						pIVar4 = (object)fStack_3c;
						stream.SendNext(pIVar4);
					}
					iVar5 = iVar5 + 1;
					pSVar7 = this.m_SynchronizeLayers;
				} while (pSVar7 != null);
			}
		}
		goto label_057fb14f;
	label_057faf73: ;
		__this_00 = this.m_SynchronizeParameters;
		if (__this_00 != null) {
			iVar5 = 0;
			do {
				if (__this_00._size <= iVar5) {
					pSVar3 = this.m_raisedDiscreteTriggersCache;
					if (pSVar3 != null) {
						piVar1 = &pSVar3._version;
						*piVar1 = *piVar1 + 1;
						iVar6 = pSVar3._size;
						pSVar3._size = 0;
						if (0 < iVar6) {
							Array.Clear((Array)pSVar3._items, 0, iVar6);
						}
						return;
					}
					break;
				}
				pIVar4 = __this_00.get_Item(iVar5);
				if (pIVar4 == null) break;
				if (*(int)((long)&pIVar4[1].klass + 4) == 1) {
					switch(*(uint)&pIVar4[1].klass) {
					case 1:
						pUVar2 = this.m_Animator;
						if (pUVar2 == null) goto label_057fb14f;
						fStack_34 = pUVar2.GetFloat(pIVar4[1].monitor);
						data = &fStack_34;
						klass = g_data_07556740;
						break;
					default: ;
						goto switchD_057fb020_caseD_2;
					case 3:
						pUVar2 = this.m_Animator;
						if (pUVar2 == null) goto label_057fb14f;
						fStack_38 = (float)pUVar2.GetInteger(pIVar4[1].monitor);
						data = &fStack_38;
						klass = g_data_07556710;
						break;
					case 4:
						pUVar2 = this.m_Animator;
						if (pUVar2 == null) goto label_057fb14f;
						uStack_3d = pUVar2.GetBool(pIVar4[1].monitor);
						data = (float)&uStack_3d;
						klass = g_data_075566f0;
						break;
					case 9:
						if (this.TriggerUsageWarningDone == false) {
							this.TriggerUsageWarningDone = true;
							Debug.Log((Il2CppObject *)"PhotonAnimatorView: When using triggers, make sure this component is last in the stack.\nIf you still experience issues, implement triggers as a regular RPC \nor in custom IPunObservable component instead", (Object)this) ;
						}
						pSVar3 = this.m_raisedDiscreteTriggersCache;
						if (pSVar3 == null) goto label_057fb14f;
						uStack_3e = pSVar3.Contains(pIVar4[1].monitor);
						data = (float)&uStack_3e;
						klass = g_data_075566f0;
					}
					pIVar4 = (object)data;
					if (stream == null) break;
					stream.SendNext(pIVar4);
				}
	switchD_057fb020_caseD_2: ;
				iVar5 = iVar5 + 1;
				__this_00 = this.m_SynchronizeParameters;
			} while (__this_00 != null);
		}
	label_057fb14f: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600019E")]
	[Address(RVA = "0x56FB190", Offset = "0x56FA190", VA = "0x56FB190")]
	private void DeserializeDataDiscretly(PhotonStream stream)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$DeserializeDataDiscretly): 24 lines keep C-only constructs
		Animator pUVar1;
		String pSVar2;
		float pfVar3;
		object pIVar4;
		object pIVar5;
		int piVar6;
		IntPtr pvVar7;
		sbyte pcVar8;
		int iVar9;
		int iVar10;
		List<PhotonAnimatorView.SynchronizedLayer> pSVar11;
		List<PhotonAnimatorView.SynchronizedParameter> __this_00;

		if (Il2CppMethodInitialized_07544d71 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Count) ;
			Il2CppMethodInitialized_07544d71 = true;
		}
		pSVar11 = this.m_SynchronizeLayers;
		if (pSVar11 != null) {
			if (stream == null) {
				iVar10 = 0;
				do {
					if (pSVar11._size <= iVar10) goto label_057fb303;
					pIVar4 = pSVar11.get_Item(iVar10);
					if (pIVar4 == null) break;
					if (*(int)&pIVar4[1].klass == 1) {
						pSVar11 = this.m_SynchronizeLayers;
						if (pSVar11 != null) {
							pSVar11.get_Item(iVar10);
						}
						break;
					}
					iVar10 = iVar10 + 1;
					pSVar11 = this.m_SynchronizeLayers;
				} while (pSVar11 != null);
			}
			else {
				iVar9 = 0;
				do {
					if (pSVar11._size <= iVar9) goto label_057fb303;
					pIVar4 = pSVar11.get_Item(iVar9);
					if (pIVar4 == null) break;
					if (*(int)&pIVar4[1].klass == 1) {
						pSVar11 = this.m_SynchronizeLayers;
						if (pSVar11 == null) break;
						pUVar1 = this.m_Animator;
						pIVar4 = pSVar11.get_Item(iVar9);
						if (pIVar4 == null) break;
						iVar10 = *(int)((long)&pIVar4[1].klass + 4);
						pIVar5 = stream.ReceiveNext();
						if ((pUVar1 == null) || (pIVar5 == null)) break;
						if ((pIVar5.klass._1).element_class != (g_data_07556740._1).element_class) goto label_057fb2ba;
						pfVar3 = il2cpp_vm_Object_Unbox(pIVar5);
						pUVar1.SetLayerWeight(iVar10, *pfVar3);
					}
					iVar9 = iVar9 + 1;
					pSVar11 = this.m_SynchronizeLayers;
				} while (pSVar11 != null);
			}
		}
		goto label_057fb5c2;
	label_057fb303: ;
		__this_00 = this.m_SynchronizeParameters;
		if (__this_00 != null) {
			iVar9 = 0;
			do {
				if (__this_00._size <= iVar9) {
					return;
				}
				pIVar4 = __this_00.get_Item(iVar9);
				if (pIVar4 == null) break;
				if (*(int)((long)&pIVar4[1].klass + 4) == 1) {
					switch(*(uint)&pIVar4[1].klass) {
					case 1:
						if (stream == null) goto label_057fb5c2;
						pIVar5 = stream.PeekNext();
						if ((pIVar5 == null) || (pIVar5.klass != g_data_07556740)) {
							return;
						}
						pUVar1 = this.m_Animator;
						pSVar2 = pIVar4[1].monitor;
						pIVar5 = stream.ReceiveNext();
						if ((pUVar1 == null) || (pIVar5 == null)) goto label_057fb5c2;
						if ((pIVar5.klass._1).element_class != (g_data_07556740._1).element_class) {
	label_057fb2ba: ;
							throw new InvalidCastException();
						}
						pfVar3 = il2cpp_vm_Object_Unbox(pIVar5);
						pUVar1.SetFloat(pSVar2, *pfVar3);
						break;
					case 3:
						if (stream == null) goto label_057fb5c2;
						pIVar5 = stream.PeekNext();
						if (pIVar5 == null) {
							return;
						}
						if (pIVar5.klass != g_data_07556710) {
							return;
						}
						pUVar1 = this.m_Animator;
						pSVar2 = pIVar4[1].monitor;
						pIVar5 = stream.ReceiveNext();
						if ((pUVar1 == null) || (pIVar5 == null)) goto label_057fb5c2;
						if ((pIVar5.klass._1).element_class != (g_data_07556710._1).element_class) goto label_057fb2ba;
						piVar6 = il2cpp_vm_Object_Unbox(pIVar5);
						pUVar1.SetInteger(pSVar2, *piVar6);
						break;
					case 4:
						if (stream == null) goto label_057fb5c2;
						pIVar5 = stream.PeekNext();
						if (pIVar5 == null) {
							return;
						}
						if (pIVar5.klass != g_data_075566f0) {
							return;
						}
						pUVar1 = this.m_Animator;
						pSVar2 = pIVar4[1].monitor;
						pIVar5 = stream.ReceiveNext();
						if ((pUVar1 == null) || (pIVar5 == null)) goto label_057fb5c2;
						if ((pIVar5.klass._1).element_class != (g_data_075566f0._1).element_class) goto label_057fb2ba;
						pvVar7 = il2cpp_vm_Object_Unbox(pIVar5);
						pUVar1.SetBool(pSVar2, *(bool)pvVar7);
						break;
					case 9:
						if (stream == null) goto label_057fb5c2;
						pIVar5 = stream.PeekNext();
						if (pIVar5 == null) {
							return;
						}
						if (pIVar5.klass != g_data_075566f0) {
							return;
						}
						pIVar5 = stream.ReceiveNext();
						if (pIVar5 == null) goto label_057fb5c2;
						if ((pIVar5.klass._1).element_class != (g_data_075566f0._1).element_class) goto label_057fb2ba;
						pcVar8 = il2cpp_vm_Object_Unbox(pIVar5);
						if (*pcVar8 != false) {
							pUVar1 = this.m_Animator;
							if (pUVar1 == null) goto label_057fb5c2;
							pUVar1.SetTrigger(pIVar4[1].monitor);
						}
					}
				}
				iVar9 = iVar9 + 1;
				__this_00 = this.m_SynchronizeParameters;
			} while (__this_00 != null);
		}
	label_057fb5c2: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600019F")]
	[Address(RVA = "0x56FB5D0", Offset = "0x56FA5D0", VA = "0x56FB5D0")]
	private void SerializeSynchronizationTypeState(PhotonStream stream)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$SerializeSynchronizationTypeState): 8 lines keep C-only constructs
		int iVar1;
		List<PhotonAnimatorView.SynchronizedLayer> pSVar2;
		object obj;
		object pIVar3;
		MethodInfo* ppMVar4;
		uint uVar5;
		int index;
		ulong uVar6;
		List<PhotonAnimatorView.SynchronizedParameter> pSVar7;

		if (Il2CppMethodInitialized_07544d72 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Count) ;
			Il2CppMethodInitialized_07544d72 = true;
		}
		pSVar2 = this.m_SynchronizeLayers;
		if ((pSVar2 != null) &&(pSVar7 = this.m_SynchronizeParameters, pSVar7 != null)) {
			obj = new byte[pSVar7._size + pSVar2._size];
			pSVar7 = (List<PhotonAnimatorView.SynchronizedParameter>)this.m_SynchronizeLayers;
			if (pSVar7 != null) {
				if (obj == null) {
					if (0 < pSVar7._size) {
						ppMVar4 = &MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer_get_Item;
	label_057fb76f: ;
						pSVar7.get_Item(0);
						throw new NullReferenceException();
					}
					pSVar7 = this.m_SynchronizeParameters;
					if (pSVar7 != null) {
	label_057fb734: ;
						if (0 < pSVar7._size) {
							ppMVar4 = & MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Item ;
							goto label_057fb76f;
						}
	label_057fb73a: ;
						if (stream != null) {
							stream.SendNext(obj);
							return;
						}
					}
				}
				else {
					uVar6 = 0;
					do {
						if ((long)pSVar7._size <= (long)uVar6) {
							pSVar7 = this.m_SynchronizeParameters;
							if (pSVar7 != null) {
								if (obj == null) goto label_057fb734;
								index = 0;
								goto label_057fb6e0;
							}
							break;
						}
						pIVar3 = pSVar7.get_Item((int32_t)uVar6);
						if (pIVar3 == null) break;
						if (*(uint)&obj[1].monitor <= uVar6) goto label_057fb75a;
						*(byte)((long)&obj[2].klass + uVar6) = *(byte)&pIVar3[1].klass;
						uVar6 = uVar6 + 1;
						pSVar7 = (List<PhotonAnimatorView.SynchronizedParameter>)this.m_SynchronizeLayers;
					} while (pSVar7 != null) ;
				}
			}
		}
		goto label_057fb720;
	label_057fb6e0: ;
		do {
			if (pSVar7._size <= index) goto label_057fb73a;
			pSVar2 = this.m_SynchronizeLayers;
			if (pSVar2 == null) break;
			iVar1 = pSVar2._size;
			pIVar3 = pSVar7.get_Item(index);
			if (pIVar3 == null) break;
			uVar5 = iVar1 + index;
			if (*(uint)&obj[1].monitor <= uVar5) {
	label_057fb75a: ;
				throw new IndexOutOfRangeException();
			}
			*(byte)((long)&obj[2].klass + (long)(int)uVar5) = *(byte)((long)&pIVar3[1].klass + 4);
			index = index + 1;
			pSVar7 = this.m_SynchronizeParameters;
		} while (pSVar7 != null);
	label_057fb720: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001A0")]
	[Address(RVA = "0x56FB790", Offset = "0x56FA790", VA = "0x56FB790")]
	private void DeserializeSynchronizationTypeState(PhotonStream stream)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$DeserializeSynchronizationTypeState): 5 lines keep C-only constructs
		object pIVar2;
		object pIVar3;
		uint uVar4;
		int index;
		ulong uVar5;
		List<PhotonAnimatorView.SynchronizedLayer> pSVar6;
		List<PhotonAnimatorView.SynchronizedParameter> pSVar7;

		if (Il2CppMethodInitialized_07544d73 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter_get_Count) ;
			Il2CppMethodInitialized_07544d73 = true;
		}
		if (stream != null) {
			pIVar2 = stream.ReceiveNext();
			if (pIVar2 == null) {
				pSVar6 = this.m_SynchronizeLayers;
				if (pSVar6 != null) {
					if (0 < pSVar6._size) {
						pSVar6.get_Item(0) ;
						throw new NullReferenceException();
					}
					pSVar7 = this.m_SynchronizeParameters;
					if (pSVar7 != null) {
						if (0 < pSVar7._size) {
							pSVar7.get_Item(0);
							throw new NullReferenceException();
						}
						return;
					}
				}
			}
			else {
				pIVar3 = (pIVar2 as byte[]);
				if (pIVar3 == null) {
					throw new InvalidCastException();
				}
				pSVar6 = this.m_SynchronizeLayers;
				if (pSVar6 != null) {
					uVar5 = 0;
					do {
						if ((long)pSVar6._size <= (long)uVar5) {
							pSVar7 = this.m_SynchronizeParameters;
							if (pSVar7 != null) {
								index = 0;
								goto label_057fb890;
							}
							break;
						}
						pIVar2 = pSVar6.get_Item((int32_t)uVar5);
						if (*(uint)&pIVar3[1].monitor <= uVar5) goto label_057fb8fb;
						if (pIVar2 == null) break;
						*(uint)&pIVar2[1].klass = (uint)*(byte)((long)&pIVar3[2].klass + uVar5);
						uVar5 = uVar5 + 1;
						pSVar6 = this.m_SynchronizeLayers;
					} while (pSVar6 != null);
				}
			}
		}
		goto label_057fb8cd;
	label_057fb890: ;
		do {
			if (pSVar7._size <= index) {
				return;
			}
			pIVar2 = pSVar7.get_Item(index);
			pSVar6 = this.m_SynchronizeLayers;
			if (pSVar6 == null) break;
			uVar4 = pSVar6._size + index;
			if (*(uint)&pIVar3[1].monitor <= uVar4) {
	label_057fb8fb: ;
				throw new IndexOutOfRangeException();
			}
			if (pIVar2 == null) break;
			*(uint)((long)&pIVar2[1].klass + 4) = (uint)*(byte)((long)&pIVar3[2].klass + (long)(int)uVar4);
			index = index + 1;
			pSVar7 = this.m_SynchronizeParameters;
		} while (pSVar7 != null);
	label_057fb8cd: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001A1")]
	[Address(RVA = "0x56FB940", Offset = "0x56FA940", VA = "0x56FB940", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$OnPhotonSerializeView): clean
		Object x;
		PhotonStreamQueue pPVar1;
		bool bVar2;
		object pIVar3;

		x = (Object)this.m_Animator;
		bVar2 = (x == null);
		if (bVar2) {
			return;
		}
		if (stream != null) {
			if (stream._IsWriting_k__BackingField == false) {
				pIVar3 = stream.PeekNext();
				pIVar3 = (pIVar3 as byte[]);
				if (pIVar3 != null) {
					this.DeserializeSynchronizationTypeState(stream);
				}
				pPVar1 = this.m_StreamQueue;
				if (pPVar1 != null) {
					pPVar1.Deserialize(stream);
					this.DeserializeDataDiscretly(stream);
					return;
				}
			}
			else {
				if (this.m_WasSynchronizeTypeChanged != false) {
					pPVar1 = this.m_StreamQueue;
					if (pPVar1 == null) goto label_057fba52;
					pPVar1.Reset();
					this.SerializeSynchronizationTypeState(stream);
					this.m_WasSynchronizeTypeChanged = false;
				}
				pPVar1 = this.m_StreamQueue;
				if (pPVar1 != null) {
					pPVar1.Serialize(stream);
					this.SerializeDataDiscretly(stream);
					return;
				}
			}
		}
	label_057fba52: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001A2")]
	[Address(RVA = "0x56FBA60", Offset = "0x56FAA60", VA = "0x56FBA60")]
	public PhotonAnimatorView()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c (Photon.Pun.PhotonAnimatorView$$.ctor): 2 lines keep C-only constructs
		PhotonStreamQueue __this_00;
		List<PhotonAnimatorView.SynchronizedParameter> __this_01;
		List<PhotonAnimatorView.SynchronizedLayer> __this_02;
		List<string> __this_03;

		__this_00 = new PhotonStreamQueue(0x78);
		this.m_StreamQueue = __this_00;
		this.ShowLayerWeightsInspector = true;
		this.ShowParameterInspector = true;
		__this_01 = il2cpp_codegen_object_new((Il2CppClass)typeof(List<PhotonAnimatorView.SynchronizedParameter>));
		__this_01 = new List<object>();
		this.m_SynchronizeParameters = __this_01;
		__this_02 = il2cpp_codegen_object_new((Il2CppClass)typeof(List<PhotonAnimatorView.SynchronizedLayer>));
		__this_02 = new List<object>();
		this.m_SynchronizeLayers = __this_02;
		this.m_WasSynchronizeTypeChanged = true;
		__this_03 = new List<string>();
		this.m_raisedDiscreteTriggersCache = __this_03;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/PhotonAnimatorView.c.

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass18_0$$.ctor: clean
	private void c__DisplayClass18_0__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass19_0$$.ctor: clean
	private void c__DisplayClass19_0__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass22_0$$.ctor: clean
	private void c__DisplayClass22_0__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass23_0$$.ctor: clean
	private void c__DisplayClass23_0__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass24_0$$.ctor: clean
	private void c__DisplayClass24_0__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass25_0$$.ctor: clean
	private void c__DisplayClass25_0__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass18_0$$<DoesLayerSynchronizeTypeExist>b__0: clean
	private bool c__DisplayClass18_0__DoesLayerSynchronizeTypeExist_b__0(PhotonAnimatorView.SynchronizedLayer item)
	{
		if (item == null) {
			throw new NullReferenceException();
		}
		return item.LayerIndex == this.layerIndex;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass19_0$$<DoesParameterSynchronizeTypeExist>b__0: clean
	private bool c__DisplayClass19_0__DoesParameterSynchronizeTypeExist_b__0(PhotonAnimatorView.SynchronizedParameter item)
	{
		bool bVar1;

		if (item == null) {
			throw new NullReferenceException();
		}
		bVar1 = (item.Name == this.name);
		return bVar1;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass22_0$$<GetLayerSynchronizeType>b__0: clean
	private bool c__DisplayClass22_0__GetLayerSynchronizeType_b__0(PhotonAnimatorView.SynchronizedLayer item)
	{
		if (item == null) {
			throw new NullReferenceException();
		}
		return item.LayerIndex == this.layerIndex;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass23_0$$<GetParameterSynchronizeType>b__0: clean
	private bool c__DisplayClass23_0__GetParameterSynchronizeType_b__0(PhotonAnimatorView.SynchronizedParameter item)
	{
		bool bVar1;

		if (item == null) {
			throw new NullReferenceException();
		}
		bVar1 = (item.Name == this.name);
		return bVar1;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass24_0$$<SetLayerSynchronized>b__0: clean
	private bool c__DisplayClass24_0__SetLayerSynchronized_b__0(PhotonAnimatorView.SynchronizedLayer item)
	{
		if (item == null) {
			throw new NullReferenceException();
		}
		return item.LayerIndex == this.layerIndex;
	}

	// Photon.Pun.PhotonAnimatorView.<>c__DisplayClass25_0$$<SetParameterSynchronized>b__0: clean
	private bool c__DisplayClass25_0__SetParameterSynchronized_b__0(PhotonAnimatorView.SynchronizedParameter item)
	{
		bool bVar1;

		if (item == null) {
			throw new NullReferenceException();
		}
		bVar1 = (item.Name == this.name);
		return bVar1;
	}
}
