// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.CullArea
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/CullArea.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000002")]
public class CullArea : MonoBehaviour
{
	[Token(Token = "0x4000001")]
	private const int MAX_NUMBER_OF_ALLOWED_CELLS = 250;

	[Token(Token = "0x4000002")]
	public const int MAX_NUMBER_OF_SUBDIVISIONS = 3;

	[Token(Token = "0x4000003")]
	[FieldOffset(Offset = "0x20")]
	public readonly byte FIRST_GROUP_ID;

	[Token(Token = "0x4000004")]
	[FieldOffset(Offset = "0x28")]
	public readonly int[] SUBDIVISION_FIRST_LEVEL_ORDER;

	[Token(Token = "0x4000005")]
	[FieldOffset(Offset = "0x30")]
	public readonly int[] SUBDIVISION_SECOND_LEVEL_ORDER;

	[Token(Token = "0x4000006")]
	[FieldOffset(Offset = "0x38")]
	public readonly int[] SUBDIVISION_THIRD_LEVEL_ORDER;

	[Token(Token = "0x4000007")]
	[FieldOffset(Offset = "0x40")]
	public Vector2 Center;

	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0x48")]
	public Vector2 Size;

	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0x50")]
	public Vector2[] Subdivisions;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x58")]
	public int NumberOfSubdivisions;

	[Token(Token = "0x400000E")]
	[FieldOffset(Offset = "0x70")]
	public bool YIsUpAxis;

	[Token(Token = "0x400000F")]
	[FieldOffset(Offset = "0x71")]
	public bool RecreateCellHierarchy;

	[Token(Token = "0x4000010")]
	[FieldOffset(Offset = "0x72")]
	private byte idCounter;

	[Token(Token = "0x17000001")]
	public int CellCount
	{
		[Token(Token = "0x6000001")]
		[Address(RVA = "0x56E72F0", Offset = "0x56E62F0", VA = "0x56E72F0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$get_CellCount): clean
			return this._CellCount_k__BackingField;
		}
		[Token(Token = "0x6000002")]
		[Address(RVA = "0x56E7300", Offset = "0x56E6300", VA = "0x56E7300")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$set_CellCount): clean
			this._CellCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000002")]
	public CellTree CellTree
	{
		[Token(Token = "0x6000003")]
		[Address(RVA = "0x56E7310", Offset = "0x56E6310", VA = "0x56E7310")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$get_CellTree): clean
			return this._CellTree_k__BackingField;
		}
		[Token(Token = "0x6000004")]
		[Address(RVA = "0x56E7320", Offset = "0x56E6320", VA = "0x56E7320")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$set_CellTree): clean
			this._CellTree_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000003")]
	public Dictionary<int, GameObject> Map
	{
		[Token(Token = "0x6000005")]
		[Address(RVA = "0x56E7330", Offset = "0x56E6330", VA = "0x56E7330")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$get_Map): clean
			return this._Map_k__BackingField;
		}
		[Token(Token = "0x6000006")]
		[Address(RVA = "0x56E7340", Offset = "0x56E6340", VA = "0x56E7340")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$set_Map): clean
			this._Map_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000007")]
	[Address(RVA = "0x56E7350", Offset = "0x56E6350", VA = "0x56E7350")]
	private void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$Awake): clean
		this.idCounter = this.FIRST_GROUP_ID;
		this.CreateCellHierarchy();
		return;
	}

	[Token(Token = "0x6000008")]
	[Address(RVA = "0x56E7920", Offset = "0x56E6920", VA = "0x56E7920")]
	public void OnDrawGizmos()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$OnDrawGizmos): clean
		CellTree pPVar1;

		this.idCounter = this.FIRST_GROUP_ID;
		if (this.RecreateCellHierarchy != false) {
			this.CreateCellHierarchy();
		}
		pPVar1 = this._CellTree_k__BackingField;
		if ((pPVar1 == null) ||(pPVar1._RootNode_k__BackingField == null)) {
			this.RecreateCellHierarchy = true;
			return;
		}
		return;
	}

	[Token(Token = "0x6000009")]
	[Address(RVA = "0x56E7360", Offset = "0x56E6360", VA = "0x56E7360")]
	private void CreateCellHierarchy()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$CreateCellHierarchy): 25 lines keep C-only constructs
		float fVar1;
		Vector2 UVar2;
		Vector2 UVar3;
		byte uVar4;
		Vector2[] pUVar5;
		bool bVar6;
		String[] values;
		String pSVar7;
		CellTreeNode parent;
		Transform pUVar8;
		CellTree __this_00;
		int iVar9;
		uint uVar10;
		int iVar11;
		long lVar12;
		ulong uVar13;
		ulong uVar14;
		float fVar15;
		uint extraout_XMM0_Dc;
		uint extraout_XMM0_Dc_00;
		uint extraout_XMM0_Dc_01;
		uint extraout_XMM0_Dc_02;
		uint extraout_XMM0_Dd;
		uint extraout_XMM0_Dd_00;
		uint extraout_XMM0_Dd_01;
		uint extraout_XMM0_Dd_02;
		Vector3 UVar16;
		int local_2c;
		byte[] local_28 = new byte[16];

		pUVar5 = this.Subdivisions;
		if (pUVar5 != null) {
			uVar10 = (uint)pUVar5.Length;
			if ((int)uVar10 < 1) {
				iVar11 = 1;
			}
			else {
				uVar14 = pUVar5.Length & 0xffffffff;
				uVar13 = (ulong)(uVar10 & 1);
				if (uVar14 == 1) {
					iVar9 = 1;
					lVar12 = 0;
					iVar11 = 1;
				}
				else {
					iVar9 = 1;
					lVar12 = 0;
					iVar11 = 1;
					do {
						iVar11 = (int)pUVar5[lVar12 + 1].x * (int)pUVar5[lVar12].x * iVar11;
						iVar9 = (int)pUVar5[lVar12 + 1].y * (int)pUVar5[lVar12].y * iVar9;
						lVar12 = lVar12 + 2;
					} while (uVar14 - uVar13 != lVar12);
				}
				if (uVar13 != 0) {
					iVar11 = iVar11 * (int)pUVar5[lVar12].x;
					iVar9 = iVar9 * (int)pUVar5[lVar12].y;
				}
				iVar11 = iVar11 * iVar9;
			}
			this._CellCount_k__BackingField = iVar11;
			uVar10 = 0xfa - this.FIRST_GROUP_ID;
			if ((int)uVar10 < iVar11) {
				if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
					bVar6 = Debug.isDebugBuild;
				}
				else {
					bVar6 = Debug.isDebugBuild;
				}
				if (bVar6) {
					values = (String[])new string[5];
					if (values != null) {
						if ((int)values.Length != 0) {
							values[0] = "There are too many cells created by your subdivision options. Maximum allowed number of cells is ";
							local_2c = 0xfa - (uint)this.FIRST_GROUP_ID;
							pSVar7 = local_2c.ToString();
							if ((values.Length & 0xfffffffe) != 0) {
								values[1] = pSVar7;
								if (2 < (uint)values.Length) {
									values[2] = ". Current number of cells is ";
									local_2c = this._CellCount_k__BackingField;
									pSVar7 = local_2c.ToString();
									if ((values.Length & 0xfffffffc) != 0) {
										values[3] = pSVar7;
										if (4 < (uint)values.Length) {
											values[4] = ".";
											pSVar7 = String.Concat(values);
											Debug.LogError((object)pSVar7);
											return;
										}
									}
								}
							}
						}
						throw new IndexOutOfRangeException();
					}
					goto label_057e7915;
				}
				if (((typeof(Application))._2).cctor_finished_or_no_cctor == 0) {
				}
				Application.Quit();
			}
			uVar4 = this.idCounter;
			this.idCounter = uVar4 + 1;
			parent = new CellTreeNode();
			parent.Id = uVar4;
			parent.NodeType = 0;
			parent.Parent = null;
			bVar6 = this.YIsUpAxis;
			pUVar8 = this.transform;
			if (bVar6 == false) {
				if (pUVar8 != null) {
					UVar16 = pUVar8.position;
					local_28._8_4_ = extraout_XMM0_Dc_01;
					local_28._0_8_ = UVar16._0_8_;
					local_28._12_4_ = extraout_XMM0_Dd_01;
					pUVar8 = this.transform;
					if (pUVar8 != null) {
						UVar16 = pUVar8.position;
						this.Center.x = (float)local_28._0_4_;
						this.Center.y = UVar16.z;
						pUVar8 = this.transform;
						if (pUVar8 != null) {
							UVar16 = pUVar8.localScale;
							local_28._8_4_ = extraout_XMM0_Dc_02;
							local_28._0_8_ = UVar16._0_8_;
							local_28._12_4_ = extraout_XMM0_Dd_02;
							pUVar8 = this.transform ;
							if (pUVar8 != null) {
								UVar16 = pUVar8.localScale;
								this.Size.x = (float)local_28._0_4_;
								this.Size.y = UVar16.z;
								fVar15 = this.Center.y;
								parent.Center.x = this.Center.x;
								parent.Center.y = 0.0;
								parent.Center.z = fVar15;
								fVar15 = this.Size.y;
								parent.Size.x = this.Size.x;
								parent.Size.y = 0.0;
								parent.Size.z = fVar15;
								fVar15 = this.Center.y;
								fVar1 = this.Size.y;
								parent.TopLeft.x =this.Center.x - this.Size.x * 0.5;
								parent.TopLeft.y = 0.0;
								parent.TopLeft.z = fVar15 - fVar1 * 0.5;
								fVar15 = this.Size.y * 0.5 + this.Center.y;
								uVar13 = (ulong)(uint)(this.Size.x * 0.5 + this.Center.x);
								goto label_057e78af;
							}
						}
					}
				}
			}
			else if (pUVar8 != null) {
				UVar16 = pUVar8.position;
				local_28._8_4_ = extraout_XMM0_Dc;
				local_28._0_8_ = UVar16._0_8_;
				local_28._12_4_ = extraout_XMM0_Dd;
				pUVar8 = this.transform;
				if (pUVar8 != null) {
					UVar16 = pUVar8.position;
					UVar2.y = UVar16.y;
					UVar2.x = (float)local_28._0_4_;
					this.Center = UVar2;
					pUVar8 = this.transform;
					if (pUVar8 != null) {
						UVar16 = pUVar8.localScale;
						local_28._8_4_ = extraout_XMM0_Dc_00;
						local_28._0_8_ = UVar16._0_8_;
						local_28._12_4_ = extraout_XMM0_Dd_00;
						pUVar8 = this.transform;
						if (pUVar8 != null) {
							UVar16 = pUVar8.localScale;
							UVar3.y = UVar16.y;
							UVar3.x = (float)local_28._0_4_;
							this.Size = UVar3;
							UVar2 = this.Center;
							parent.Center.x = UVar2.x;
							parent.Center.y = UVar2.y;
							parent.Center.z = 0.0;
							UVar2 = this.Size;
							parent.Size.x = UVar2.x;
							parent.Size.y = UVar2.y;
							parent.Size.z = 0.0;
							UVar2 = this.Center;
							UVar3 = this.Size;
							parent.TopLeft.x = UVar2.x - UVar3.x * 0.5;
							parent.TopLeft.y = UVar2.y - UVar3.y * 0.5;
							parent.TopLeft.z = 0.0;
							UVar2 = this.Center;
							UVar3 = this.Size;
							uVar13 = CONCAT44(UVar3.y * 0.5 + UVar2.y, UVar3.x * 0.5 + UVar2.x);
							fVar15 = 0.0;
	label_057e78af: ;
							parent.BottomRight.x = (float)(int)uVar13;
							parent.BottomRight.y = (float)(int)(uVar13 >> 0x20);
							parent.BottomRight.z = fVar15;
							this.CreateChildCells(parent, 1);
							__this_00 = new CellTree();
							__this_00._RootNode_k__BackingField = parent;
							this._CellTree_k__BackingField = __this_00;
							this.RecreateCellHierarchy = false;
							return;
						}
					}
				}
			}
		}
	label_057e7915: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600000A")]
	[Address(RVA = "0x56E7A90", Offset = "0x56E6A90", VA = "0x56E7A90")]
	private void CreateChildCells(CellTreeNode parent, int cellLevelInHierarchy)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$CreateChildCells): 6 lines keep C-only constructs
		int piVar1;
		float fVar2;
		float fVar3;
		byte uVar4;
		int iVar5;
		uint uVar6;
		Vector2[] pUVar7;
		CellTreeNode[] pPVar8;
		int iVar9;
		int iVar10;
		List<CellTreeNode>* targetAddress;
		CellTreeNode parent_00;
		List<CellTreeNode> pSVar11;
		MethodInfo method_00;
		int iVar12;
		int iVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;

		if (this.NumberOfSubdivisions < cellLevelInHierarchy) {
			return;
		}
		pUVar7 = this.Subdivisions;
		if (pUVar7 != null) {
			uVar6 = cellLevelInHierarchy - 1;
			if ((uint)pUVar7.Length <= uVar6) {
				throw new IndexOutOfRangeException();
			}
			if (parent != null) {
				iVar12 = (int)pUVar7[(int)uVar6].x;
				if (iVar12 < 1) {
					return;
				}
				iVar9 = (int)pUVar7[(int)uVar6].y;
				if (iVar9 < 1) {
					return;
				}
				fVar2 = parent.Size.x;
				fVar3 = parent.Center.x;
				fVar16 = fVar2 / (float)iVar12;
				targetAddress = &parent.Childs;
				fVar14 = fVar16 * 0.5;
				iVar10 = 0;
				do {
					fVar17 = (float)iVar10 * fVar16 + fVar2 * -0.5 + fVar3 + fVar14;
					iVar13 = 0;
					do {
						uVar4 = this.idCounter;
						this.idCounter = uVar4 + 1;
						iVar5 = this.NumberOfSubdivisions;
						parent_00 = new CellTreeNode();
						parent_00.Id = uVar4;
						parent_00.NodeType = (iVar5 == cellLevelInHierarchy) + 1;
						parent_00.Parent = parent;
						if (this.YIsUpAxis == false) {
							fVar15 = parent.Size.z;
							fVar20 = fVar15 / (float)iVar9;
							fVar19 = fVar20 * 0.5;
							fVar18 = (float)iVar13 * fVar20 + (parent.Center.z - fVar15 * 0.5) + fVar19;
							parent_00.Center.x = fVar17;
							parent_00.Center.y = 0.0;
							parent_00.Center.z = fVar18;
							parent_00.Size.x = fVar16;
							parent_00.Size.y = 0.0;
							parent_00.Size.z = fVar20;
							fVar20 = fVar18 - fVar19;
							fVar18 = fVar18 + fVar19;
							fVar19 = 0.0;
							fVar15 = 0.0;
						}
						else {
							fVar15 = parent.Size.y;
							fVar19 = fVar15 / (float)iVar9;
							fVar18 = fVar19 * 0.5;
							fVar15 = (float)iVar13 * fVar19 + (parent.Center.y - fVar15 * 0.5) + fVar18;
							parent_00.Center.x = fVar17;
							parent_00.Center.y = fVar15;
							parent_00.Center.z = 0.0;
							parent_00.Size.x = fVar16;
							parent_00.Size.y = fVar19;
							parent_00.Size.z = 0.0;
							fVar19 = fVar15 - fVar18;
							fVar15 = fVar15 + fVar18;
							fVar20 = 0.0;
							fVar18 = 0.0;
						}
						parent_00.TopLeft.x = fVar17 - fVar14;
						parent_00.TopLeft.y = fVar19;
						parent_00.TopLeft.z = fVar20;
						parent_00.BottomRight.x = fVar14 + fVar17;
						parent_00.BottomRight.y = fVar15;
						parent_00.BottomRight.z = fVar18;
						if (Il2CppMethodInitialized_07544cc9 == false) {
							il2cpp_codegen_initialize_runtime_metadata(&typeof(List<CellTreeNode>)) ;
							Il2CppMethodInitialized_07544cc9 = true;
						}
						pSVar11 = *targetAddress;
						if (pSVar11 == null) {
							pSVar11 = new List<CellTreeNode>(1);
							*targetAddress = pSVar11;
							pSVar11 = *targetAddress;
							if (pSVar11 == null) goto label_057e7e9e;
						}
						piVar1 = &pSVar11._version;
						*piVar1 = *piVar1 + 1;
						pPVar8 = pSVar11._items;
						if (pPVar8 == null) goto label_057e7e9e;
						uVar6 = pSVar11._size;
						if (uVar6 < (uint)pPVar8.Length) {
							method_00 = (MethodInfo)(ulong)(uVar6 + 1);
							pSVar11._size = uVar6 + 1;
							pPVar8[(int)uVar6] = parent_00;
						}
						else {
							pSVar11.AddWithResize((object)parent_00);
						}
						this.CreateChildCells(parent_00, cellLevelInHierarchy + 1);
						iVar13 = iVar13 + 1;
					} while (iVar9 != iVar13);
					iVar10 = iVar10 + 1;
					if (iVar10 == iVar12) {
						return;
					}
				} while(true);
			}
		}
	label_057e7e9e: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600000B")]
	[Address(RVA = "0x56E7960", Offset = "0x56E6960", VA = "0x56E7960")]
	private void DrawCells()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$DrawCells): clean
		CellTree pPVar1;

		pPVar1 = this._CellTree_k__BackingField;
		if ((pPVar1 == null) ||(pPVar1._RootNode_k__BackingField == null)) {
			this.RecreateCellHierarchy = true;
			return;
		}
		return;
	}

	[Token(Token = "0x600000C")]
	[Address(RVA = "0x56E7980", Offset = "0x56E6980", VA = "0x56E7980")]
	private bool IsCellCountAllowed()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$IsCellCountAllowed): clean
		Vector2[] pUVar1;
		uint uVar2;
		int iVar3;
		int iVar4;
		long lVar5;
		ulong uVar6;
		ulong uVar7;

		pUVar1 = this.Subdivisions;
		if (pUVar1 == null) {
			throw new NullReferenceException();
		}
		uVar2 = (uint)pUVar1.Length;
		if ((int)uVar2 < 1) {
			iVar4 = 1;
		}
		else {
			uVar7 = pUVar1.Length & 0xffffffff;
			uVar6 = (ulong)(uVar2 & 1);
			if (uVar7 == 1) {
				iVar3 = 1;
				lVar5 = 0;
				iVar4 = 1;
			}
			else {
				iVar3 = 1;
				lVar5 = 0;
				iVar4 = 1;
				do {
					iVar4 = (int)pUVar1[lVar5 + 1].x * (int)pUVar1[lVar5].x * iVar4;
					iVar3 = (int)pUVar1[lVar5 + 1].y * (int)pUVar1[lVar5].y * iVar3;
					lVar5 = lVar5 + 2;
				} while (uVar7 - uVar6 != lVar5);
			}
			if (uVar6 != 0) {
				iVar4 = iVar4 * (int)pUVar1[lVar5].x;
				iVar3 = iVar3 * (int)pUVar1[lVar5].y;
			}
			iVar4 = iVar4 * iVar3;
		}
		this._CellCount_k__BackingField = iVar4;
		return iVar4 <= (int)(0xfa - (uint)this.FIRST_GROUP_ID);
	}

	[Token(Token = "0x600000D")]
	[Address(RVA = "0x56E7FE0", Offset = "0x56E6FE0", VA = "0x56E7FE0")]
	public List<byte> GetActiveCells(Vector3 position)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$GetActiveCells): clean
		CellTree pPVar1;
		CellTreeNode __this_00;
		List<byte> __this_01;
		object __this_02;
		int count;
		int index;

		__this_01 = new List<byte>(0);
		pPVar1 = this._CellTree_k__BackingField;
		if ((pPVar1 != null) &&(__this_00 = pPVar1._RootNode_k__BackingField, __this_00 != null)) {
			__this_00.GetActiveCells(__this_01, this.YIsUpAxis, position);
			if (__this_01 != null) {
				index = this.NumberOfSubdivisions + 1;
				count = __this_01._size - index;
				if (0 < count) {
					__this_02 = new ByteComparer();
					__this_01.Sort(index, count, (IComparer<T>)__this_02);
				}
				return __this_01;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600000E")]
	[Address(RVA = "0x56E8450", Offset = "0x56E7450", VA = "0x56E8450")]
	public CullArea()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullArea.c (Photon.Pun.UtilityScripts.CullArea$$.ctor): clean
		Int32[] pSVar1;
		Vector2[] pUVar2;

		this.FIRST_GROUP_ID = 1;
		pSVar1 = (Int32[])new int[4];
		RuntimeHelpers.InitializeArray((Array)pSVar1, FieldRva_PrivateImplementationDetails_7E8D5B72D290BA59F0EDBE3D6F961EEA1A534C250A6EF2CAC5B85C0C2111735F);
		this.SUBDIVISION_FIRST_LEVEL_ORDER = pSVar1;
		pSVar1 = (Int32[])new int[8];
		RuntimeHelpers.InitializeArray((Array)pSVar1, FieldRva_PrivateImplementationDetails_0CA47679A8B48490B35902039B874DC32C465A4B547059C0D941091B7B72CB21);
		this.SUBDIVISION_SECOND_LEVEL_ORDER = pSVar1;
		pSVar1 = (Int32[])new int[0xc];
		RuntimeHelpers.InitializeArray((Array)pSVar1, FieldRva_PrivateImplementationDetails_3BB048C6BCFB13ADB4230B15FDE86F7FCFA341C302CC263DFC9250D7877BABFB);
		this.SUBDIVISION_THIRD_LEVEL_ORDER = pSVar1;
		this.Size = (Vector2)0x41c8000041c80000;
		pUVar2 = (Vector2[])new Vector2[3];
		this.Subdivisions = pUVar2;
		base();
		return;
	}
}
