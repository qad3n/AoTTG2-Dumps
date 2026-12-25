// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.CellTreeNode
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000004")]
public class CellTreeNode
{
	[Token(Token = "0x2000005")]
	public enum ENodeType : byte
	{
		[Token(Token = "0x400001C")]
		Root,
		[Token(Token = "0x400001D")]
		Node,
		[Token(Token = "0x400001E")]
		Leaf
	}

	[Token(Token = "0x4000012")]
	[FieldOffset(Offset = "0x10")]
	public byte Id;

	[Token(Token = "0x4000013")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 Center;

	[Token(Token = "0x4000014")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 Size;

	[Token(Token = "0x4000015")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 TopLeft;

	[Token(Token = "0x4000016")]
	[FieldOffset(Offset = "0x38")]
	public Vector3 BottomRight;

	[Token(Token = "0x4000017")]
	[FieldOffset(Offset = "0x44")]
	public ENodeType NodeType;

	[Token(Token = "0x4000018")]
	[FieldOffset(Offset = "0x48")]
	public CellTreeNode Parent;

	[Token(Token = "0x4000019")]
	[FieldOffset(Offset = "0x50")]
	public List<CellTreeNode> Childs;

	[Token(Token = "0x400001A")]
	[FieldOffset(Offset = "0x58")]
	private float maxDistance;

	[Token(Token = "0x6000013")]
	[Address(RVA = "0x56E85C0", Offset = "0x56E75C0", VA = "0x56E85C0")]
	public CellTreeNode()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c (Photon.Pun.UtilityScripts.CellTreeNode$$.ctor): clean
		base();
		return;
	}

	[Token(Token = "0x6000014")]
	[Address(RVA = "0x56E7A50", Offset = "0x56E6A50", VA = "0x56E7A50")]
	public CellTreeNode(byte id, ENodeType nodeType, CellTreeNode parent)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c (Photon.Pun.UtilityScripts.CellTreeNode$$.ctor): clean
		base();
		this.Id = id;
		this.NodeType = nodeType;
		this.Parent = parent;
		return;
	}

	[Token(Token = "0x6000015")]
	[Address(RVA = "0x56E7EE0", Offset = "0x56E6EE0", VA = "0x56E7EE0")]
	public void AddChild(CellTreeNode child)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c (Photon.Pun.UtilityScripts.CellTreeNode$$AddChild): 4 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		CellTreeNode[] pPVar3;
		List<CellTreeNode> pSVar5;
		List<CellTreeNode>* targetAddress;

		pSVar5 = this.Childs;
		if (pSVar5 == null) {
			targetAddress = &this.Childs;
			pSVar5 = new List<CellTreeNode>(1);
			*targetAddress = pSVar5;
			pSVar5 = *targetAddress;
			if (pSVar5 == null) goto label_057e7fc6;
		}
		piVar1 = &pSVar5._version;
		*piVar1 = *piVar1 + 1;
		pPVar3 = pSVar5._items;
		if (pPVar3 != null) {
			uVar2 = pSVar5._size;
			if (uVar2 < (uint)pPVar3.Length) {
				pSVar5._size = uVar2 + 1;
				pPVar3[(int)uVar2] = child;
				return;
			}
			pSVar5.AddWithResize((object)child);
			return;
		}
	label_057e7fc6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000016")]
	[Address(RVA = "0x56E7FD0", Offset = "0x56E6FD0", VA = "0x56E7FD0")]
	public void Draw()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c (Photon.Pun.UtilityScripts.CellTreeNode$$Draw): clean
		return;
	}

	[Token(Token = "0x6000017")]
	[Address(RVA = "0x56E8100", Offset = "0x56E7100", VA = "0x56E8100")]
	public void GetActiveCells(List<byte> activeCells, bool yIsUpAxis, Vector3 position)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c (Photon.Pun.UtilityScripts.CellTreeNode$$GetActiveCells): 18 lines keep C-only constructs
		Vector3 pUVar1;
		int piVar2;
		uint uVar3;
		uint uVar4;
		byte item;
		uint uVar5;
		Byte[] pSVar6;
		List<CellTreeNode> __this_00;
		CellTreeNode pPVar7;
		bool bVar9;
		float fVar10;
		uint in_XMM0_Dc;
		uint in_XMM0_Dd;
		float fVar11;
		Vector3 position_00;
		System_Collections_Generic_List_Enumerator_object__o local_98;
		float local_78;
		byte[] local_60 = new byte[16];
		CellTreeNode local_50;
		byte[] local_48 = new byte[24];

		local_78 = position.z;
		local_48._8_4_ = in_XMM0_Dc;
		local_48._0_8_ = position._0_8_;
		local_48._12_4_ = in_XMM0_Dd;
		local_98._list = null;
		local_98._index = 0;
		local_98._version = 0;
		local_98._current = null;
		if (this.NodeType != 2) {
			__this_00 = this.Childs;
			if (__this_00 != null) {
				local_60.GetEnumerator((List<object>)__this_00);
				local_98._current = (object)local_50;
				local_98._list = (List<T>)local_60._0_8_;
				local_98._index = local_60._8_4_;
				local_98._version = local_60._12_4_;
				local_60._0_8_ = null;
				local_60._8_8_ = &local_98;
				while(true) {
					bVar9 = local_98.MoveNext();
					if (!bVar9) {
						local_98.Dispose();
						return;
					}
					if ((CellTreeNode)local_98._current ==null) break;
					position_00.z = local_78;
					position_00.x = (float)local_48._0_4_;
					position_00.y = (float)local_48._4_4_;
					local_98._current.GetActiveCells(activeCells, yIsUpAxis, position_00);
				}
				throw new NullReferenceException();
			}
			goto label_057e83d4;
		}
		fVar10 = this.maxDistance;
		if ((fVar10 == 0.0) && (!NAN(fVar10))) {
			fVar10 = (this.Size.x + this.Size.y + this.Size.z ) * 0.5;
			this.maxDistance = fVar10;
		}
		uVar3 = this.Center.x;
		uVar4 = this.Center.y;
		fVar11 = local_78 - this.Center.z;
		if (fVar10 * fVar10 <((float)local_48._4_4_ - (float)uVar4) * ((float)local_48._4_4_ - (float)uVar4) +((float)local_48._0_4_ - (float)uVar3) * ((float)local_48._0_4_ - (float)uVar3) + fVar11 * fVar11) {
			return;
		}
		if ((this.TopLeft.x <= (float)local_48._0_4_) &&(pUVar1 = &this.BottomRight,(float)local_48._0_4_ < pUVar1.x || (float)local_48._0_4_ == pUVar1.x)) {
			if (yIsUpAxis) {
				if ((this.TopLeft.y <= (float)local_48._4_4_) &&((float)local_48._4_4_ <= this.BottomRight.y)) {
	label_057e837b: ;
					if (activeCells != null) {
						activeCells.Insert(0, this.Id);
						for (pPVar7 = this.Parent; pPVar7 != null; pPVar7 = pPVar7.Parent) {
							activeCells.Insert(0, pPVar7.Id);
						}
						return;
					}
					goto label_057e83d4;
				}
			}
			else if ((this.TopLeft.z <= local_78) &&(local_78 <= this.BottomRight.z)) goto label_057e837b;
		}
		if (activeCells != null) {
			item = this.Id;
			piVar2 = &activeCells._version;
			*piVar2 = *piVar2 + 1;
			pSVar6 = activeCells._items;
			if (pSVar6 != null) {
				uVar5 = activeCells._size;
				if (uVar5 < (uint)pSVar6.Length) {
					activeCells._size = uVar5 + 1;
					pSVar6[(int)uVar5] = item;
				}
				else {
					activeCells.AddWithResize(item);
				}
				return;
			}
		}
	label_057e83d4: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000018")]
	[Address(RVA = "0x56E8630", Offset = "0x56E7630", VA = "0x56E8630")]
	public bool IsPointInsideCell(bool yIsUpAxis, Vector3 point)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c (Photon.Pun.UtilityScripts.CellTreeNode$$IsPointInsideCell): 1 lines keep C-only constructs
		Vector3 pUVar1;
		float fVar2;

		fVar2 = point.x;
		if ((fVar2 < this.TopLeft.x) ||(pUVar1 = &this.BottomRight, pUVar1.x <= fVar2 && fVar2 != pUVar1.x)) {
			return false;
		}
		if (yIsUpAxis) {
			if (point.y < this.TopLeft.y) {
				return false;
			}
			if (this.BottomRight.y < point.y) {
				return false;
			}
		}
		else {
			if (point.z < this.TopLeft.z) {
				return false;
			}
			if (this.BottomRight.z < point.z) {
				return false;
			}
		}
		return true;
	}

	[Token(Token = "0x6000019")]
	[Address(RVA = "0x56E85D0", Offset = "0x56E75D0", VA = "0x56E85D0")]
	public bool IsPointNearCell(bool yIsUpAxis, Vector3 point)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTreeNode.c (Photon.Pun.UtilityScripts.CellTreeNode$$IsPointNearCell): clean
		uint uVar1;
		uint uVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;

		fVar6 = this.maxDistance;
		if ((fVar6 == 0.0) && (!NAN(fVar6))) {
			fVar6 = (this.Size.x + this.Size.y + this.Size.z) * 0.5;
			this.maxDistance = fVar6;
		}
		uVar1 = this.Center.x;
		uVar2 = this.Center.y;
		fVar3 = point.y - (float)uVar2;
		fVar4 = point.z - this.Center.z;
		fVar5 = point.x - (float)uVar1;
		return fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <= fVar6 * fVar6;
	}
}
