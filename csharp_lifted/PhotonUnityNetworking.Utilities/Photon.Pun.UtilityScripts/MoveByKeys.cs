// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.MoveByKeys
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/MoveByKeys.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/MoveByKeys.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200001A")]
[RequireComponent(typeof(PhotonView))]
public class MoveByKeys : MonoBehaviourPun
{
	[Token(Token = "0x400006A")]
	[FieldOffset(Offset = "0x28")]
	public float Speed;

	[Token(Token = "0x400006B")]
	[FieldOffset(Offset = "0x2C")]
	public float JumpForce;

	[Token(Token = "0x400006C")]
	[FieldOffset(Offset = "0x30")]
	public float JumpTimeout;

	[Token(Token = "0x400006D")]
	[FieldOffset(Offset = "0x34")]
	private bool isSprite;

	[Token(Token = "0x400006E")]
	[FieldOffset(Offset = "0x38")]
	private float jumpingTime;

	[Token(Token = "0x400006F")]
	[FieldOffset(Offset = "0x40")]
	private Rigidbody body;

	[Token(Token = "0x4000070")]
	[FieldOffset(Offset = "0x48")]
	private Rigidbody2D body2d;

	[Token(Token = "0x6000097")]
	[Address(RVA = "0x56F3CB0", Offset = "0x56F2CB0", VA = "0x56F3CB0")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/MoveByKeys.c (Photon.Pun.UtilityScripts.MoveByKeys$$Start): clean
		bool bVar1;
		SpriteRenderer x;
		Rigidbody2D pUVar2;
		Rigidbody pUVar3;

		x = this.GetComponent<SpriteRenderer>();
		bVar1 = ((Object)x != null);
		this.isSprite = bVar1;
		pUVar2 = this.GetComponent<Rigidbody2D>();
		this.body2d = pUVar2;
		pUVar3 = this.GetComponent<Rigidbody>();
		this.body = pUVar3;
		return;
	}

	[Token(Token = "0x6000098")]
	[Address(RVA = "0x56F3D90", Offset = "0x56F2D90", VA = "0x56F3D90")]
	public void FixedUpdate()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/MoveByKeys.c (Photon.Pun.UtilityScripts.MoveByKeys$$FixedUpdate): clean
		uint uVar1;
		uint uVar2;
		uint uVar4;
		Vector2 UVar3;
		uint uVar5;
		UnityEngine_Vector3_StaticFields pUVar6;
		Object pUVar7;
		Rigidbody2D __this_00;
		Rigidbody __this_01;
		bool bVar8;
		PhotonView pPVar9;
		Transform pUVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		Vector3 UVar14;
		Vector3 value;
		Vector3 value_00;
		Vector2 local_68;
		float local_28;
		float fStack_24;

		pPVar9 = this.photonView;
		if (pPVar9 == null) goto label_057f419c;
		if (pPVar9._IsMine_k__BackingField == false) {
			return;
		}
		fVar11 = Input.GetAxisRaw("Horizontal");
		if ((fVar11 < -0.1) ||(fVar11 = Input.GetAxisRaw("Horizontal"), 0.1 < fVar11)) {
			pUVar10 = this.transform;
			if (pUVar10 == null) goto label_057f419c;
			UVar14 = pUVar10.position;
			pUVar6 = typeof(Vector3).static_fields;
			uVar1 = (pUVar6.rightVector).x;
			uVar4 = (pUVar6.rightVector).y;
			fVar11 = (pUVar6.rightVector).z;
			fVar13 = this.Speed;
			fVar12 = Time.deltaTime;
			fVar12 = fVar12 * fVar13;
			fVar13 = Input.GetAxisRaw("Horizontal");
			local_28 = UVar14.x;
			fStack_24 = UVar14.y;
			value.x = fVar13 * fVar12 * (float)uVar1 + local_28;
			value.y = fVar13 * fVar12 * (float)uVar4 + fStack_24;
			value.z = UVar14.z + fVar11 * fVar12 * fVar13;
			pUVar10.position = value;
		}
		fVar11 = this.jumpingTime;
		if (fVar11 <= 0.0) {
			pUVar7 = (Object)this.body;
			bVar8 = (pUVar7 != null);
			if (!bVar8) {
				pUVar7 = (Object)this.body2d;
				bVar8 = (pUVar7 != null);
				if (!bVar8) goto label_057f4075;
			}
			bVar8 = Input.GetKey(0x20);
			if (bVar8) {
				this.jumpingTime = this.JumpTimeout;
				UVar3 = (Vector2.upVector);
				local_68.y = this.JumpForce;
				pUVar7 = (Object)this.body2d;
				local_68.x = UVar3.x * local_68.y;
				local_68.y = UVar3.y * local_68.y;
				bVar8 = (pUVar7 != null);
				if (bVar8) {
					__this_00 = this.body2d;
					if (__this_00 == null) goto label_057f419c;
					__this_00.AddForce(local_68);
				}
				else {
					pUVar7 = (Object)this.body;
					bVar8 = (pUVar7 != null);
					if (bVar8) {
						__this_01 = this.body;
						if (__this_01 == null) goto label_057f419c;
						UVar14.z = 0.0;
						UVar14.x = local_68.x;
						UVar14.y = local_68.y;
						__this_01.AddForce(UVar14);
					}
				}
			}
		}
		else {
			fVar13 = Time.deltaTime;
			this.jumpingTime = fVar11 - fVar13;
		}
	label_057f4075: ;
		if (this.isSprite != false) {
			return;
		}
		fVar11 = Input.GetAxisRaw("Vertical");
		if ((-0.1 <= fVar11) &&(fVar11 = Input.GetAxisRaw("Vertical"), fVar11 <= 0.1)) {
			return;
		}
		pUVar10 = this.transform;
		if (pUVar10 != null) {
			UVar14 = pUVar10.position;
			pUVar6 = typeof(Vector3).static_fields;
			uVar2 = (pUVar6.forwardVector).x;
			uVar5 = (pUVar6.forwardVector).y;
			fVar11 = (pUVar6.forwardVector).z;
			fVar13 = this.Speed;
			fVar12 = Time.deltaTime;
			fVar12 = fVar12 * fVar13;
			fVar13 = Input.GetAxisRaw("Vertical");
			local_28 = UVar14.x;
			fStack_24 = UVar14.y;
			value_00.x = fVar13 * fVar12 * (float)uVar2 + local_28;
			value_00.y = fVar13 * fVar12 * (float)uVar5 + fStack_24;
			value_00.z = UVar14.z + fVar11 * fVar12 * fVar13;
			pUVar10.position = value_00;
			return;
		}
	label_057f419c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000099")]
	[Address(RVA = "0x56F41B0", Offset = "0x56F31B0", VA = "0x56F41B0")]
	public MoveByKeys()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/MoveByKeys.c (Photon.Pun.UtilityScripts.MoveByKeys$$.ctor): clean
		this.Speed = 10.0;
		this.JumpForce = 200.0;
		this.JumpTimeout = 0.5;
		base();
		return;
	}
}
