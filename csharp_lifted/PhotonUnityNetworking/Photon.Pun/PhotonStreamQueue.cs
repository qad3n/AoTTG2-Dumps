// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonStreamQueue
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonStreamQueue.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonStreamQueue.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace Photon.Pun;

[Token(Token = "0x2000017")]
public class PhotonStreamQueue
{
	[Token(Token = "0x400008C")]
	[FieldOffset(Offset = "0x10")]
	private int m_SampleRate;

	[Token(Token = "0x400008D")]
	[FieldOffset(Offset = "0x14")]
	private int m_SampleCount;

	[Token(Token = "0x400008E")]
	[FieldOffset(Offset = "0x18")]
	private int m_ObjectsPerSample;

	[Token(Token = "0x400008F")]
	[FieldOffset(Offset = "0x1C")]
	private float m_LastSampleTime;

	[Token(Token = "0x4000090")]
	[FieldOffset(Offset = "0x20")]
	private int m_LastFrameCount;

	[Token(Token = "0x4000091")]
	[FieldOffset(Offset = "0x24")]
	private int m_NextObjectIndex;

	[Token(Token = "0x4000092")]
	[FieldOffset(Offset = "0x28")]
	private List<object> m_Objects;

	[Token(Token = "0x4000093")]
	[FieldOffset(Offset = "0x30")]
	private bool m_IsWriting;

	[Token(Token = "0x60000F4")]
	[Address(RVA = "0x56E3DB0", Offset = "0x56E2DB0", VA = "0x56E3DB0")]
	public PhotonStreamQueue(int sampleRate)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$.ctor): clean
		List<object> __this_00;

		this.m_ObjectsPerSample = -1;
		this.m_LastSampleTime = -INFINITY;
		this.m_LastFrameCount = -1;
		this.m_NextObjectIndex = -1;
		__this_00 = new List<object>();
		this.m_Objects = __this_00;
		base();
		this.m_SampleRate = sampleRate;
		return;
	}

	[Token(Token = "0x60000F5")]
	[Address(RVA = "0x56E3E40", Offset = "0x56E2E40", VA = "0x56E3E40")]
	private void BeginWritePackage()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$BeginWritePackage): 8 lines keep C-only constructs
		int __this_00;
		List<object> pSVar1;
		uint in_EAX;
		String[] values;
		String pSVar2;
		int iVar3;
		float fVar4;
		ulong uStack_28;

		uStack_28._0_4_ = in_EAX;
		uStack_28 = (ulong)(uint)uStack_28;
		fVar4 = Time.realtimeSinceStartup;
		if (1.0 / (float)this.m_SampleRate + this.m_LastSampleTime <= fVar4) {
			iVar3 = this.m_SampleCount;
			if (iVar3 == 1) {
				pSVar1 = this.m_Objects;
				if (pSVar1 == null) goto label_057e410d;
				this.m_ObjectsPerSample = pSVar1._size;
				iVar3 = 1;
			}
			else if (1 < iVar3) {
				pSVar1 = this.m_Objects;
				if (pSVar1 == null) {
	label_057e410d: ;
					throw new NullReferenceException();
				}
				if (pSVar1._size / iVar3 != this.m_ObjectsPerSample) {
					Debug.LogWarning((Il2CppObject *)"The number of objects sent via a PhotonStreamQueue has to be the same each frame");
					values = (String[])new string[8];
					if (values == null) goto label_057e410d;
					if ((int)values.Length == 0) goto label_057e4112;
					values[0] = "Objects in List: ";
					pSVar1 = this.m_Objects;
					if (pSVar1 == null) goto label_057e410d;
					uStack_28 = CONCAT44(pSVar1._size, (uint)uStack_28);
					pSVar2 = (((long)&uStack_28 + 4)).ToString();
					if ((values.Length & 0xfffffffe) == 0) {
	label_057e4112: ;
						throw new IndexOutOfRangeException();
					}
					values[1] = pSVar2;
					if ((uint)values.Length < 3) goto label_057e4112;
					__this_00 = &this.m_SampleCount;
					values[2] = " / Sample Count: ";
					pSVar2 = __this_00.ToString();
					if ((values.Length & 0xfffffffc) == 0) goto label_057e4112;
					values[3] = pSVar2;
					if ((uint)values.Length < 5) goto label_057e4112;
					values[4] = " = ";
					pSVar1 = this.m_Objects;
					if (pSVar1 == null) goto label_057e410d;
					uStack_28 = CONCAT44(pSVar1._size / *__this_00, (uint)uStack_28);
					pSVar2 = (((long)&uStack_28 + 4)).ToString();
					if ((uint)values.Length < 6) goto label_057e4112;
					values[5] = pSVar2;
					if ((uint)values.Length < 7) goto label_057e4112;
					values[6] = " != ";
					pSVar2 = (this.m_ObjectsPerSample).ToString();
					if ((values.Length & 0xfffffff8) == 0) goto label_057e4112;
					values[7] = pSVar2;
					pSVar2 = String.Concat(values);
					Debug.LogWarning((object)pSVar2);
					iVar3 = *__this_00;
				}
			}
			this.m_IsWriting = true;
			this.m_SampleCount = iVar3 + 1;
			fVar4 = Time.realtimeSinceStartup;
			this.m_LastSampleTime = fVar4;
		}
		else {
			this.m_IsWriting = false;
		}
		return;
	}

	[Token(Token = "0x60000F6")]
	[Address(RVA = "0x56E4120", Offset = "0x56E3120", VA = "0x56E4120")]
	public void Reset()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$Reset): 2 lines keep C-only constructs
		int piVar1;
		int length;
		List<object> pSVar2;

		this.m_SampleCount = 0;
		this.m_ObjectsPerSample = -1;
		this.m_LastSampleTime = -INFINITY;
		this.m_LastFrameCount = -1;
		pSVar2 = this.m_Objects;
		if (pSVar2 == null) {
			throw new NullReferenceException();
		}
		piVar1 = &pSVar2._version;
		*piVar1 = *piVar1 + 1;
		length = pSVar2._size;
		pSVar2._size = 0;
		if (length < 1) {
			return;
		}
		Array.Clear((Array)pSVar2._items, 0, length);
		return;
	}

	[Token(Token = "0x60000F7")]
	[Address(RVA = "0x56E4190", Offset = "0x56E3190", VA = "0x56E4190")]
	public void SendNext(object obj)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$SendNext): 2 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<object> __this_00;
		Object[] pSVar3;
		int iVar4;

		iVar4 = Time.frameCount;
		if (iVar4 != this.m_LastFrameCount) {
			this.BeginWritePackage();
		}
		iVar4 = Time.frameCount;
		this.m_LastFrameCount = iVar4;
		if (this.m_IsWriting == false) {
			return;
		}
		__this_00 = this.m_Objects;
		if (__this_00 != null) {
			piVar1 = &__this_00._version;
			*piVar1 = *piVar1 + 1;
			pSVar3 = __this_00._items;
			if (pSVar3 != null) {
				uVar2 = __this_00._size;
				if (uVar2 < (uint)pSVar3.Length) {
					__this_00._size = uVar2 + 1;
					pSVar3[(int)uVar2] = obj;
					return;
				}
				__this_00.AddWithResize(obj);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000F8")]
	[Address(RVA = "0x56E4250", Offset = "0x56E3250", VA = "0x56E4250")]
	public bool HasQueuedObjects()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$HasQueuedObjects): clean
		return this.m_NextObjectIndex != -1;
	}

	[Token(Token = "0x60000F9")]
	[Address(RVA = "0x56E4260", Offset = "0x56E3260", VA = "0x56E4260")]
	public object ReceiveNext()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$ReceiveNext): clean
		List<object> __this_00;
		object pIVar1;
		int index;

		index = this.m_NextObjectIndex;
		if (index == -1) {
			return null;
		}
		__this_00 = this.m_Objects;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		if (__this_00._size <= index) {
			index = index - this.m_ObjectsPerSample;
		}
		this.m_NextObjectIndex = index + 1;
		return pIVar1;
	}

	[Token(Token = "0x60000FA")]
	[Address(RVA = "0x56E42D0", Offset = "0x56E32D0", VA = "0x56E42D0")]
	public void Serialize(PhotonStream stream)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$Serialize): 7 lines keep C-only constructs
		int piVar1;
		int iVar2;
		int length;
		ulong in_RAX;
		object pIVar3;
		int index;
		List<object> pSVar4;
		ulong local_28;

		local_28 = in_RAX;
		pSVar4 = this.m_Objects;
		if (pSVar4 != null) {
			iVar2 = pSVar4._size;
			if ((0 < iVar2) && (this.m_ObjectsPerSample < 0)) {
				this.m_ObjectsPerSample = iVar2;
			}
			local_28 = CONCAT44(this.m_SampleCount, (undefined4)local_28);
			pIVar3 = (object)(((long)&local_28 + 4));
			if (stream != null) {
				stream.SendNext(pIVar3);
				local_28 = CONCAT44(local_28._4_4_, this.m_ObjectsPerSample);
				pIVar3 = (object)local_28;
				stream.SendNext(pIVar3);
				pSVar4 = this.m_Objects;
				if (pSVar4 != null) {
					index = 0;
					do {
						length = pSVar4._size;
						if (length <= index) {
							piVar1 = &pSVar4._version;
							*piVar1 = *piVar1 + 1;
							pSVar4._size = 0;
							if (0 < length) {
								Array.Clear((Array)pSVar4._items, 0, length);
							}
							this.m_SampleCount = 0;
							return;
						}
						pIVar3 = pSVar4.get_Item(index);
						stream.SendNext(pIVar3);
						index = index + 1;
						pSVar4 = this.m_Objects;
					} while (pSVar4 != null);
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000FB")]
	[Address(RVA = "0x56E43F0", Offset = "0x56E33F0", VA = "0x56E43F0")]
	public void Deserialize(PhotonStream stream)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonStreamQueue.c (Photon.Pun.PhotonStreamQueue$$Deserialize): 10 lines keep C-only constructs
		int length;
		uint uVar1;
		List<object> pSVar2;
		Object[] pSVar3;
		object obj;
		int piVar5;
		int piVar6;
		MethodInfo pMVar7;
		int iVar8;

		pMVar7 = (MethodInfo)stream;
		pSVar2 = this.m_Objects;
		if (pSVar2 != null) {
			piVar5 = &pSVar2._version;
			*piVar5 = *piVar5 + 1;
			length = pSVar2._size;
			pSVar2._size = 0;
			if (0 < length) {
				pMVar7 = null;
				Array.Clear((Array)pSVar2._items, 0, length);
			}
			if (stream != null) {
				obj = stream.ReceiveNext();
				if (obj != null) {
					if ((obj.klass._1).element_class != (g_data_07556710.field8_0x40).genericMethod) {
	label_057e4586: ;
						throw new InvalidCastException();
					}
					pMVar7 = g_data_07556710;
					piVar5 = il2cpp_vm_Object_Unbox(obj);
					this.m_SampleCount = *piVar5;
					obj = stream.ReceiveNext();
					if (obj != null) {
						if ((obj.klass._1).element_class != (g_data_07556710.field8_0x40).genericMethod) goto label_057e4586;
						pMVar7 = g_data_07556710;
						piVar6 = il2cpp_vm_Object_Unbox(obj);
						iVar8 = *piVar6;
						this.m_ObjectsPerSample = iVar8;
						if (0 < iVar8 * this.m_SampleCount) {
							iVar8 = 0;
							do {
								pSVar2 = this.m_Objects;
								pMVar7 = (MethodInfo)stream.ReceiveNext();
								if (pSVar2 == null) goto label_057e4581;
								piVar5 = &pSVar2._version;
								*piVar5 = *piVar5 + 1;
								pSVar3 = pSVar2._items;
								if (pSVar3 == null) goto label_057e4581;
								uVar1 = pSVar2._size;
								if (uVar1 < (uint)pSVar3.Length) {
									pSVar2._size = uVar1 + 1;
									pSVar3[(int)uVar1] = (object)pMVar7;
								}
								else {
									pSVar2.AddWithResize((object)pMVar7);
								}
								iVar8 = iVar8 + 1;
							} while (iVar8 < this.m_ObjectsPerSample * this.m_SampleCount);
						}
						pSVar2 = this.m_Objects;
						if (pSVar2 != null) {
							this.m_NextObjectIndex = -(uint)(pSVar2._size < 1);
							return;
						}
					}
				}
			}
		}
	label_057e4581: ;
		throw new NullReferenceException();
	}
}
