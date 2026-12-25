// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.FramerResampler
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/FramerResampler.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Framer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200003D")]
public class FramerResampler<T> : Framer<T>
{
	[Token(Token = "0x200003E")]
	[CompilerGenerated]
	private sealed class _003CFrame_003Ed__14 : IEnumerable<T[]>, IEnumerable, IEnumerator<T[]>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000115")]
		[FieldOffset(Offset = "0x0")]
		private int _003C_003E1__state;

		[Token(Token = "0x4000116")]
		[FieldOffset(Offset = "0x0")]
		private T[] _003C_003E2__current;

		[Token(Token = "0x4000117")]
		[FieldOffset(Offset = "0x0")]
		private int _003C_003El__initialThreadId;

		[Token(Token = "0x4000118")]
		[FieldOffset(Offset = "0x0")]
		private T[] bufT;

		[Token(Token = "0x4000119")]
		[FieldOffset(Offset = "0x0")]
		public T[] _003C_003E3__bufT;

		[Token(Token = "0x400011A")]
		[FieldOffset(Offset = "0x0")]
		public FramerResampler<T> _003C_003E4__this;

		[Token(Token = "0x400011B")]
		[FieldOffset(Offset = "0x0")]
		private int _003CbufPos_003E5__2;

		[Token(Token = "0x400011C")]
		[FieldOffset(Offset = "0x0")]
		private int _003CbufLen_003E5__3;

		[Token(Token = "0x400011D")]
		[FieldOffset(Offset = "0x0")]
		private float[] _003Cbuf_003E5__4;

		[Token(Token = "0x400011E")]
		[FieldOffset(Offset = "0x0")]
		private float[] _003Cframe_003E5__5;

		[Token(Token = "0x400011F")]
		[FieldOffset(Offset = "0x0")]
		private float _003CdeltaK_003E5__6;

		[Token(Token = "0x4000120")]
		[FieldOffset(Offset = "0x0")]
		private short[] _003Cbuf_003E5__7;

		[Token(Token = "0x4000121")]
		[FieldOffset(Offset = "0x0")]
		private short[] _003Cframe_003E5__8;

		[Token(Token = "0x1700005B")]
		private T[] System_002ECollections_002EGeneric_002EIEnumerator_003CT_005B_005D_003E_002ECurrent
		{
			[Token(Token = "0x6000150")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x1700005C")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6000152")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x600014D")]
		[DebuggerHidden]
		public _003CFrame_003Ed__14(int _003C_003E1__state)
		{
		}

		[Token(Token = "0x600014E")]
		[DebuggerHidden]
		private void System_002EIDisposable_002EDispose()
		{
		}

		[Token(Token = "0x600014F")]
		private bool MoveNext()
		{
			return default(bool);
		}

		[Token(Token = "0x6000151")]
		[DebuggerHidden]
		private void System_002ECollections_002EIEnumerator_002EReset()
		{
		}

		[Token(Token = "0x6000153")]
		[DebuggerHidden]
		private IEnumerator<T[]> System_002ECollections_002EGeneric_002EIEnumerable_003CT_005B_005D_003E_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x6000154")]
		[DebuggerHidden]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}
	}

	[Token(Token = "0x4000108")]
	[FieldOffset(Offset = "0x0")]
	protected bool TisFloat;

	[Token(Token = "0x4000109")]
	[FieldOffset(Offset = "0x0")]
	protected bool interpolate;

	[Token(Token = "0x400010A")]
	[FieldOffset(Offset = "0x0")]
	protected int channels;

	[Token(Token = "0x400010B")]
	[FieldOffset(Offset = "0x0")]
	protected int resampleNum;

	[Token(Token = "0x400010C")]
	[FieldOffset(Offset = "0x0")]
	protected int resampleDen;

	[Token(Token = "0x400010D")]
	[FieldOffset(Offset = "0x0")]
	protected float resampleRatioInv;

	[Token(Token = "0x400010E")]
	[FieldOffset(Offset = "0x0")]
	protected int delta;

	[Token(Token = "0x400010F")]
	[FieldOffset(Offset = "0x0")]
	private T inSampleCh1;

	[Token(Token = "0x4000110")]
	[FieldOffset(Offset = "0x0")]
	private T inSampleCh2;

	[Token(Token = "0x4000111")]
	[FieldOffset(Offset = "0x0")]
	private float inSampleCh1Interp;

	[Token(Token = "0x4000112")]
	[FieldOffset(Offset = "0x0")]
	private float inSampleCh2Interp;

	[Token(Token = "0x4000113")]
	[FieldOffset(Offset = "0x0")]
	private float inSampleCh1InterpChange;

	[Token(Token = "0x4000114")]
	[FieldOffset(Offset = "0x0")]
	private float inSampleCh2InterpChange;

	[Token(Token = "0x600014B")]
	public FramerResampler(int frameSize, int channels, int resampleNum, int resampleDen, bool interpolate)
	{
	}

	[Token(Token = "0x600014C")]
	[IteratorStateMachine(typeof(FramerResampler<>._003CFrame_003Ed__14))]
	public override IEnumerable<T[]> Frame(T[] bufT)
	{
		return null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/FramerResampler.c.

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$.ctor: clean
	private void Frame_d__14_short___ctor(int __1__state)
	{
		int iVar1;

		base();
		this.__1__state = __1__state;
		iVar1 = Environment.CurrentManagedThreadId;
		this.__l__initialThreadId = iVar1;
		return;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.IDisposable.Dispose: clean
	private void Frame_d__14_short__System_IDisposable_Dispose()
	{
		return;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$MoveNext: 34 lines keep C-only constructs
	private bool Frame_d__14_short__MoveNext()
	{
		float fVar1;
		ulong uVar2;
		short sVar3;
		uint uVar4;
		FramerResampler<T> pPVar5;
		Object[] pSVar6;
		int iVar7;
		Single[] pSVar8;
		Int16[] pSVar9;
		int iVar10;
		uint uVar11;
		Single[]* targetAddress;
		uint uVar12;
		float fVar13;
		float fVar14;

		uVar12 = this.__1__state;
		if (6 < uVar12) {
	label_04752b52: ;
			uVar12 = 0;
	label_04752faa: ;
			return SUB41(uVar12, 0);
		}
		pPVar5 = this.__4__this;
		switch(uVar12) {
		case 0:
			this.__1__state = -1;
			this._bufPos_5__2 = 0;
			pSVar6 = this.bufT;
			if ((pSVar6 == null) || (pPVar5 == null)) break;
			iVar7 = pPVar5.channels;
			iVar10 = (int)pSVar6.Length;
			iVar10 = iVar10 - (int)((long)((ulong)(uint)(iVar10 >> 0x1f) << 0x20 | pSVar6.Length & 0xffffffff) %(long)iVar7);
			this._bufLen_5__3 = iVar10;
			if (pPVar5.interpolate != false) {
				if (pPVar5.TisFloat == false) {
					pSVar9 = (Int16[])(&pSVar6.obj as short[]);
					this._buf_5__7 = pSVar9;
					(&pSVar6.obj as short[]);
					pSVar6 = pPVar5.frame;
					pSVar9 = (Int16[])(&pSVar6.obj as short[]);
					this._frame_5__8 = pSVar9;
					(&pSVar6.obj as short[]);
					iVar7 = pPVar5.delta;
					fVar13 = (float)iVar7 / (float)pPVar5.resampleNum;
					this._deltaK_5__6 = fVar13;
					iVar10 = pPVar5.channels;
					if (iVar10 == 1) {
						while(true) {
							uVar12 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar12) break;
							if (iVar7 < 1) {
								pSVar9 = this._buf_5__7;
								this._bufPos_5__2 = uVar12 + 1;
								if (pSVar9 == null) goto label_04753057;
								if ((uint)pSVar9.Length <= uVar12) goto label_04753052;
								sVar3 = pSVar9[(int)uVar12];
								*(float)((long)&pPVar5.inSampleCh2 + 4) = *(float)((long)&pPVar5.inSampleCh1 + 4) - (float)(int)sVar3;
								*(float)((long)&pPVar5.inSampleCh1 + 4) = (float)(int)sVar3;
								iVar7 = iVar7 + pPVar5.resampleNum;
								pPVar5.delta = iVar7;
								fVar13 = fVar13 + 1.0;
								this._deltaK_5__6 = fVar13;
							}
							while (0 < iVar7) {
								pSVar9 = this._frame_5__8;
								uVar12 = pPVar5.framePos;
								pPVar5.framePos = uVar12 + 1;
								if (pSVar9 == null) goto label_04753057;
								uVar11 = (uint)pSVar9.Length;
								if (uVar11 <= uVar12) goto label_04753052;
								pSVar9[(int)uVar12] =(int16_t)(int)(*(float)((long)&pPVar5.inSampleCh2 + 4) * fVar13 + *(float)((long)&pPVar5.inSampleCh1 + 4));
								if (uVar12 + 1 == uVar11) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 5;
									uVar12 = 1;
									goto label_04752faa;
								}
	label_04752e47: ;
								iVar7 = iVar7 - pPVar5.resampleDen;
								pPVar5.delta = iVar7;
								fVar13 = fVar13 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar13;
							}
						}
					}
					else if (iVar10 == 2) {
						while(true) {
							uVar12 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar12) break;
							if (iVar7 < 1) {
								pSVar9 = this._buf_5__7;
								this._bufPos_5__2 = uVar12 + 1;
								if (pSVar9 == null) goto label_04753057;
								uVar11 = (uint)pSVar9.Length;
								if (uVar11 <= uVar12) goto label_04753052;
								sVar3 = pSVar9[(int)uVar12];
								this._bufPos_5__2 = uVar12 + 2;
								if (uVar11 <= uVar12 + 1) goto label_04753052;
								uVar2 = *(ulong)((long)&pPVar5.inSampleCh1 + 4);
								fVar14 = (float)(int)((long)((ulong)(ushort)pSVar9[(long)(int)uVar12 + 1] << 0x30) >> 0x30);
								*(ulong)((long)&pPVar5.inSampleCh2 + 4) = CONCAT44((float)((ulong)uVar2 >> 0x20) - fVar14, (float)uVar2 - (float)(int)sVar3);
								*(ulong)((long)&pPVar5.inSampleCh1 + 4) = CONCAT44(fVar14, (float)(int)sVar3);
								iVar7 = iVar7 + pPVar5.resampleNum;
								pPVar5.delta = iVar7;
								fVar13 = fVar13 + 1.0;
								this._deltaK_5__6 = fVar13;
							}
							while (0 < iVar7) {
								pSVar9 = this._frame_5__8;
								uVar12 = pPVar5.framePos;
								uVar11 = uVar12 + 1;
								pPVar5.framePos = uVar11;
								if (pSVar9 == null) goto label_04753057;
								uVar4 = (uint)pSVar9.Length;
								if (uVar4 <= uVar12) goto label_04753052;
								pSVar9[(int)uVar12] =(int16_t)(int)(*(float)((long)&pPVar5.inSampleCh2 + 4) * fVar13 + *(float)((long)&pPVar5.inSampleCh1 + 4));
								pPVar5.framePos = uVar12 + 2;
								if (uVar4 <= uVar11) goto label_04753052;
								pSVar9[(int)uVar11] =(int16_t)(int)(pPVar5.inSampleCh1Interp * fVar13 + *(float)&pPVar5.inSampleCh2);
								if (uVar12 + 2 == uVar4) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 6;
									uVar12 = 1;
									goto label_04752faa;
								}
	label_04752f5b: ;
								iVar7 = iVar7 - pPVar5.resampleDen;
								pPVar5.delta = iVar7;
								fVar13 = fVar13 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar13;
							}
						}
					}
					this._buf_5__7 = null;
					this._frame_5__8 = null;
					targetAddress = (Single[]*)&this._frame_5__8;
				}
				else {
					pSVar8 = (Single[])(&pSVar6.obj as float[]);
					this._buf_5__4 = pSVar8;
					(&pSVar6.obj as float[]);
					pSVar6 = pPVar5.frame;
					pSVar8 = (Single[])(&pSVar6.obj as float[]);
					this._frame_5__5 = pSVar8;
					(&pSVar6.obj as float[]);
					iVar7 = pPVar5.delta;
					fVar13 = (float)iVar7 / (float)pPVar5.resampleNum;
					this._deltaK_5__6 = fVar13;
					iVar10 = pPVar5.channels;
					if (iVar10 == 1) {
						while(true) {
							uVar12 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar12) break;
							if (iVar7 < 1) {
								pSVar8 = this._buf_5__4;
								this._bufPos_5__2 = uVar12 + 1;
								if (pSVar8 == null) goto label_04753057;
								if ((uint)pSVar8.Length <= uVar12) goto label_04753052;
								fVar14 = pSVar8[(int)uVar12];
								*(float)((long)&pPVar5.inSampleCh2 + 4) = *(float)((long)&pPVar5.inSampleCh1 + 4) - fVar14;
								*(float)((long)&pPVar5.inSampleCh1 + 4) = fVar14;
								iVar7 = iVar7 + pPVar5.resampleNum;
								pPVar5.delta = iVar7;
								fVar13 = fVar13 + 1.0;
								this._deltaK_5__6 = fVar13;
							}
							while (0 < iVar7) {
								pSVar8 = this._frame_5__5;
								uVar12 = pPVar5.framePos;
								pPVar5.framePos = uVar12 + 1;
								if (pSVar8 == null) goto label_04753057;
								uVar11 = (uint)pSVar8.Length;
								if (uVar11 <= uVar12) goto label_04753052;
								pSVar8[(int)uVar12] = fVar13 * *(float)((long)&pPVar5.inSampleCh2 + 4) + *(float)((long)&pPVar5.inSampleCh1 + 4);
								if (uVar12 + 1 == uVar11) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 3;
									uVar12 = 1;
									goto label_04752faa;
								}
	label_04752c0e: ;
								iVar7 = iVar7 - pPVar5.resampleDen;
								pPVar5.delta = iVar7;
								fVar13 = this._deltaK_5__6 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar13;
							}
						}
					}
					else if (iVar10 == 2) {
						while(true) {
							uVar12 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar12) break;
							if (iVar7 < 1) {
								pSVar8 = this._buf_5__4;
								this._bufPos_5__2 = uVar12 + 1;
								if (pSVar8 == null) goto label_04753057;
								uVar11 = (uint)pSVar8.Length;
								if (uVar11 <= uVar12) goto label_04753052;
								fVar14 = pSVar8[(int)uVar12];
								this._bufPos_5__2 = uVar12 + 2;
								if (uVar11 <= uVar12 + 1) goto label_04753052;
								fVar1 = pSVar8[(long)(int)uVar12 + 1];
								uVar2 = *(ulong)((long)&pPVar5.inSampleCh1 + 4);
								*(ulong)((long)&pPVar5.inSampleCh2 + 4) = CONCAT44((float)((ulong)uVar2 >> 0x20) - fVar1, (float)uVar2 - fVar14);
								*(float)((long)&pPVar5.inSampleCh1 + 4) = fVar14;
								*(float)&pPVar5.inSampleCh2 = fVar1;
								iVar7 = iVar7 + pPVar5.resampleNum;
								pPVar5.delta = iVar7;
								fVar13 = fVar13 + 1.0;
								this._deltaK_5__6 = fVar13;
							}
							while (0 < iVar7) {
								pSVar8 = this._frame_5__5;
								uVar12 = pPVar5.framePos;
								uVar11 = uVar12 + 1;
								pPVar5.framePos = uVar11;
								if (pSVar8 == null) goto label_04753057;
								uVar4 = (uint)pSVar8.Length;
								if (uVar4 <= uVar12) goto label_04753052;
								pSVar8[(int)uVar12] = fVar13 * *(float)((long)&pPVar5.inSampleCh2 + 4) + *(float)((long)&pPVar5.inSampleCh1 + 4);
								pPVar5.framePos = uVar12 + 2;
								if (uVar4 <= uVar11) goto label_04753052;
								pSVar8[(int)uVar11] =pPVar5.inSampleCh1Interp * this._deltaK_5__6 + *(float)&pPVar5.inSampleCh2;
								if (uVar12 + 2 == uVar4) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 4;
									uVar12 = 1;
									goto label_04752faa;
								}
	label_04752d1a: ;
								iVar7 = iVar7 - pPVar5.resampleDen;
								pPVar5.delta = iVar7;
								fVar13 = this._deltaK_5__6 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar13;
							}
						}
					}
					this._buf_5__4 = null;
					this._frame_5__5 = null;
					targetAddress = &this._frame_5__5;
				}
				uVar12 = 0;
				goto label_04752faa;
			}
			uVar12 = 0;
			if (iVar7 == 1) {
				while ((int)uVar12 < iVar10) {
					iVar7 = pPVar5.delta;
					if (iVar7 < 1) {
						pSVar6 = this.bufT;
						this._bufPos_5__2 = uVar12 + 1;
						if (pSVar6 == null) goto label_04753057;
						if ((uint)pSVar6.Length <= uVar12) goto label_04753052;
						*(ushort)&pPVar5.inSampleCh1 = *(ushort)((long)pSVar6.m_Items + (long)(int)uVar12 * 2);
						iVar7 = iVar7 + pPVar5.resampleNum;
						pPVar5.delta = iVar7;
					}
					while (0 < iVar7) {
						pSVar6 = pPVar5.frame;
						uVar12 = pPVar5.framePos;
						pPVar5.framePos = uVar12 + 1;
						if (pSVar6 == null) goto label_04753057;
						uVar11 = (uint)pSVar6.Length;
						if (uVar11 <= uVar12) goto label_04753052;
						*(ushort)((long)pSVar6.m_Items + (long)(int)uVar12 * 2) = *(ushort)&pPVar5.inSampleCh1;
						if (uVar12 + 1 == uVar11) {
							this.__2__current = pSVar6;
							this.__1__state = 1;
							uVar12 = 1;
							goto label_04752faa;
						}
	label_04752a77: ;
						iVar7 = iVar7 - pPVar5.resampleDen;
						pPVar5.delta = iVar7;
					}
					iVar10 = this._bufLen_5__3;
					uVar12 = this._bufPos_5__2;
				}
			}
			else {
				if (iVar7 != 2) goto label_04752faa;
				while ((int)uVar12 < iVar10) {
					iVar7 = pPVar5.delta;
					if (iVar7 < 1) {
						pSVar6 = this.bufT;
						uVar11 = uVar12 + 1;
						this._bufPos_5__2 = uVar11;
						if (pSVar6 == null) goto label_04753057;
						uVar4 = (uint)pSVar6.Length;
						if (uVar4 <= uVar12) {
	label_04753052: ;
							throw new IndexOutOfRangeException();
						}
						*(ushort)&pPVar5.inSampleCh1 = *(ushort)((long)pSVar6.m_Items + (long)(int)uVar12 * 2);
						this._bufPos_5__2 = uVar12 + 2;
						if (uVar4 <= uVar11) goto label_04753052;
						*(ushort)((long)&pPVar5.inSampleCh1 + 2) = *(ushort)((long)pSVar6.m_Items + (long)(int)uVar11 * 2);
						iVar7 = iVar7 + pPVar5.resampleNum;
						pPVar5.delta = iVar7;
					}
					while (0 < iVar7) {
						pSVar6 = pPVar5.frame;
						uVar12 = pPVar5.framePos;
						uVar11 = uVar12 + 1;
						pPVar5.framePos = uVar11;
						if (pSVar6 == null) goto label_04753057;
						uVar4 = (uint)pSVar6.Length;
						if (uVar4 <= uVar12) goto label_04753052;
						*(ushort)((long)pSVar6.m_Items + (long)(int)uVar12 * 2) = *(ushort)&pPVar5.inSampleCh1;
						pPVar5.framePos = uVar12 + 2;
						if (uVar4 <= uVar11) goto label_04753052;
						*(ushort)((long)pSVar6.m_Items + (long)(int)uVar11 * 2) = *(ushort)((long)&pPVar5.inSampleCh1 + 2);
						if (uVar12 + 2 == uVar4) {
							this.__2__current = pSVar6;
							this.__1__state = 2;
							uVar12 = 1;
							goto label_04752faa;
						}
	label_04752b3b: ;
						iVar7 = iVar7 - pPVar5.resampleDen;
						pPVar5.delta = iVar7;
					}
					iVar10 = this._bufLen_5__3;
					uVar12 = this._bufPos_5__2;
				}
			}
			goto label_04752b52;
		case 1:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_04752a77;
			}
			break;
		case 2:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_04752b3b;
			}
			break;
		case 3:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_04752c0e;
			}
			break;
		case 4:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_04752d1a;
			}
			break;
		case 5:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				fVar13 = this._deltaK_5__6;
				goto label_04752e47;
			}
			break;
		case 6:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				fVar13 = this._deltaK_5__6;
				goto label_04752f5b;
			}
		}
	label_04753057: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.Generic.IEnumerator<T[]>.get_Current: clean
	private Int16[] Frame_d__14_short__System_Collections_Generic_IEnumerator_T_get_Current()
	{
		return (Int16[])this.__2__current;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.IEnumerator.Reset: 3 lines keep C-only constructs
	private void Frame_d__14_short__System_Collections_IEnumerator_Reset()
	{
		Il2CppClass klass;
		NotSupportedException __this_00;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
		__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotSupportedException();
		throw (object)__this_00;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.IEnumerator.get_Current: clean
	private object Frame_d__14_short__System_Collections_IEnumerator_get_Current()
	{
		return &(this.__2__current).obj;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_T____o Frame_d__14_short__System_Collections_Generic_IEnumerable_T_GetEnumerator()
	{
		int iVar1;
		int iVar2;
		Il2CppClass klass;
		Photon_Voice_FramerResampler__Frame_d__14_T__o __this_00;

		if (this.__1__state == -2) {
			iVar1 = this.__l__initialThreadId;
			iVar2 = Environment.CurrentManagedThreadId;
			if (iVar1 == iVar2) {
				this.__1__state = 0;
				__this_00 = this;
				goto label_04753142;
			}
		}
		klass = method.klass.rgctx_data._0_Photon_Voice_FramerResampler__Frame_d__14_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new Object();
		__this_00.__1__state = 0;
		iVar2 = Environment.CurrentManagedThreadId;
		__this_00.__l__initialThreadId = iVar2;
		__this_00.__4__this = this.__4__this;
	label_04753142: ;
		__this_00.bufT = this.__3__bufT;
		return (System_Collections_Generic_IEnumerator_T____o)__this_00;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.IEnumerable.GetEnumerator: 1 lines keep C-only constructs
	private IEnumerator Frame_d__14_short__System_Collections_IEnumerable_GetEnumerator()
	{
		System_Collections_Generic_IEnumerator_T____o pSVar1;

		pSVar1 = this.System.Collections.Generic.IEnumerable<T[]>.GetEnumerator();
		return (IEnumerator)pSVar1;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$.ctor: clean
	private void Frame_d__14_float___ctor(int __1__state)
	{
		int iVar1;

		base();
		this.__1__state = __1__state;
		iVar1 = Environment.CurrentManagedThreadId;
		this.__l__initialThreadId = iVar1;
		return;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.IDisposable.Dispose: clean
	private void Frame_d__14_float__System_IDisposable_Dispose()
	{
		return;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$MoveNext: 32 lines keep C-only constructs
	private bool Frame_d__14_float__MoveNext()
	{
		float fVar1;
		object pIVar2;
		short sVar3;
		uint uVar4;
		FramerResampler<T> pPVar5;
		Object[] pSVar6;
		int iVar7;
		Single[] pSVar8;
		Int16[] pSVar9;
		int iVar10;
		uint uVar11;
		int iVar12;
		Single[]* targetAddress;
		uint uVar13;
		float fVar14;
		float fVar15;

		uVar13 = this.__1__state;
		if (6 < uVar13) {
	label_04753590: ;
			uVar13 = 0;
	label_04753a07: ;
			return SUB41(uVar13, 0);
		}
		pPVar5 = this.__4__this;
		switch(uVar13) {
		case 0:
			this.__1__state = -1;
			this._bufPos_5__2 = 0;
			pSVar6 = this.bufT;
			if ((pSVar6 == null) || (pPVar5 == null)) break;
			iVar7 = pPVar5.channels;
			iVar10 = (int)pSVar6.Length;
			iVar10 = iVar10 - (int)((long)((ulong)(uint)(iVar10 >> 0x1f) << 0x20 | pSVar6.Length & 0xffffffff) %(long)iVar7);
			this._bufLen_5__3 = iVar10;
			if (pPVar5.interpolate != false) {
				if (pPVar5.TisFloat == false) {
					pSVar9 = (Int16[])(&pSVar6.obj as short[]);
					this._buf_5__7 = pSVar9;
					(&pSVar6.obj as short[]);
					pSVar6 = pPVar5.frame;
					pSVar9 = (Int16[])(&pSVar6.obj as short[]);
					this._frame_5__8 = pSVar9;
					(&pSVar6.obj as short[]);
					iVar12 = pPVar5.delta;
					fVar14 = (float)iVar12 / (float)pPVar5.resampleNum;
					this._deltaK_5__6 = fVar14;
					iVar7 = pPVar5.channels;
					if (iVar7 == 1) {
						while(true) {
							uVar13 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar13) break;
							if (iVar12 < 1) {
								pSVar9 = this._buf_5__7;
								this._bufPos_5__2 = uVar13 + 1;
								if (pSVar9 == null) goto label_04753ab2;
								if ((uint)pSVar9.Length <= uVar13) goto label_04753aad;
								sVar3 = pSVar9[(int)uVar13];
								pPVar5.inSampleCh1Interp = *(float)&pPVar5.inSampleCh2 - (float)(int)sVar3 ;
								*(float)&pPVar5.inSampleCh2 = (float)(int)sVar3;
								iVar12 = iVar12 + pPVar5.resampleNum;
								pPVar5.delta = iVar12;
								fVar14 = fVar14 + 1.0;
								this._deltaK_5__6 = fVar14;
							}
							while (0 < iVar12) {
								pSVar9 = this._frame_5__8;
								uVar13 = pPVar5.framePos;
								pPVar5.framePos = uVar13 + 1;
								if (pSVar9 == null) goto label_04753ab2;
								uVar11 = (uint)pSVar9.Length;
								if (uVar11 <= uVar13) goto label_04753aad;
								pSVar9[(int)uVar13] =(int16_t)(int)(pPVar5.inSampleCh1Interp * fVar14 + *(float)&pPVar5.inSampleCh2);
								if (uVar13 + 1 == uVar11) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 5;
									uVar13 = 1;
									goto label_04753a07;
								}
	label_04753891: ;
								iVar12 = iVar12 - pPVar5.resampleDen;
								pPVar5.delta = iVar12;
								fVar14 = fVar14 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar14;
							}
						}
					}
					else if (iVar7 == 2) {
						while(true) {
							uVar13 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar13) break;
							if (iVar12 < 1) {
								pSVar9 = this._buf_5__7;
								this._bufPos_5__2 = uVar13 + 1;
								if (pSVar9 == null) goto label_04753ab2;
								uVar11 = (uint)pSVar9.Length;
								if (uVar11 <= uVar13) goto label_04753aad;
								sVar3 = pSVar9[(int)uVar13];
								this._bufPos_5__2 = uVar13 + 2;
								if (uVar11 <= uVar13 + 1) goto label_04753aad;
								pIVar2 = pPVar5.inSampleCh2;
								fVar15 = (float)(int)((long)((ulong)(ushort)pSVar9[(long)(int)uVar13 + 1] << 0x30) >> 0x30);
								pPVar5.inSampleCh1Interp = SUB84(pIVar2, 0) - (float)(int)sVar3;
								pPVar5.inSampleCh2Interp = (float)((ulong)pIVar2 >> 0x20) - fVar15;
								pPVar5.inSampleCh2 = (object)CONCAT44(fVar15, (float)(int)sVar3);
								iVar12 = iVar12 + pPVar5.resampleNum;
								pPVar5.delta = iVar12;
								fVar14 = fVar14 + 1.0;
								this._deltaK_5__6 = fVar14;
							}
							while (0 < iVar12) {
								pSVar9 = this._frame_5__8;
								uVar13 = pPVar5.framePos;
								uVar11 = uVar13 + 1;
								pPVar5.framePos = uVar11;
								if (pSVar9 == null) goto label_04753ab2;
								uVar4 = (uint)pSVar9.Length;
								if (uVar4 <= uVar13) goto label_04753aad;
								pSVar9[(int)uVar13] =(int16_t)(int)(pPVar5.inSampleCh1Interp * fVar14 + *(float)&pPVar5.inSampleCh2);
								pPVar5.framePos = uVar13 + 2;
								if (uVar4 <= uVar11) goto label_04753aad;
								pSVar9[(int)uVar11] =(int16_t)(int)(pPVar5.inSampleCh2Interp * fVar14 + *(float)((long)&pPVar5.inSampleCh2 + 4));
								if (uVar13 + 2 == uVar4) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 6;
									uVar13 = 1;
									goto label_04753a07;
								}
	label_047539b1: ;
								iVar12 = iVar12 - pPVar5.resampleDen;
								pPVar5.delta = iVar12;
								fVar14 = fVar14 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar14;
							}
						}
					}
					this._buf_5__7 = null;
					this._frame_5__8 = null;
					targetAddress = (Single[]*)&this._frame_5__8;
				}
				else {
					pSVar8 = (Single[])(&pSVar6.obj as float[]);
					this._buf_5__4 = pSVar8;
					(&pSVar6.obj as float[]);
					pSVar6 = pPVar5.frame;
					pSVar8 = (Single[])(&pSVar6.obj as float[]);
					this._frame_5__5 = pSVar8;
					(&pSVar6.obj as float[]);
					iVar7 = pPVar5.delta;
					fVar14 = (float)iVar7 / (float)pPVar5.resampleNum;
					this._deltaK_5__6 = fVar14;
					iVar10 = pPVar5.channels;
					if (iVar10 == 1) {
						while(true) {
							uVar13 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar13) break;
							if (iVar7 < 1) {
								pSVar8 = this._buf_5__4;
								this._bufPos_5__2 = uVar13 + 1;
								if (pSVar8 == null) goto label_04753ab2;
								if ((uint)pSVar8.Length <= uVar13) goto label_04753aad;
								fVar15 = pSVar8[(int)uVar13];
								pPVar5.inSampleCh1Interp = *(float)&pPVar5.inSampleCh2 - fVar15;
								*(float)&pPVar5.inSampleCh2 = fVar15;
								iVar7 = iVar7 + pPVar5.resampleNum;
								pPVar5.delta = iVar7;
								fVar14 = fVar14 + 1.0;
								this._deltaK_5__6 = fVar14;
							}
							while (0 < iVar7) {
								pSVar8 = this._frame_5__5;
								uVar13 = pPVar5.framePos;
								pPVar5.framePos = uVar13 + 1;
								if (pSVar8 == null) goto label_04753ab2;
								uVar11 = (uint)pSVar8.Length;
								if (uVar11 <= uVar13) goto label_04753aad;
								pSVar8[(int)uVar13] = fVar14 * pPVar5.inSampleCh1Interp + *(float)&pPVar5.inSampleCh2;
								if (uVar13 + 1 == uVar11) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 3;
									uVar13 = 1;
									goto label_04753a07;
								}
	label_04753650: ;
								iVar7 = iVar7 - pPVar5.resampleDen;
								pPVar5.delta = iVar7;
								fVar14 = this._deltaK_5__6 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar14;
							}
						}
					}
					else if (iVar10 == 2) {
						while(true) {
							uVar13 = this._bufPos_5__2;
							if (this._bufLen_5__3 <= (int)uVar13) break;
							if (iVar7 < 1) {
								pSVar8 = this._buf_5__4;
								this._bufPos_5__2 = uVar13 + 1;
								if (pSVar8 == null) goto label_04753ab2;
								uVar11 = (uint)pSVar8.Length;
								if (uVar11 <= uVar13) goto label_04753aad;
								fVar15 = pSVar8[(int)uVar13];
								this._bufPos_5__2 = uVar13 + 2;
								if (uVar11 <= uVar13 + 1) goto label_04753aad;
								fVar1 = pSVar8[(long)(int)uVar13 + 1];
								pIVar2 = pPVar5.inSampleCh2;
								pPVar5.inSampleCh1Interp = SUB84(pIVar2, 0) - fVar15;
								pPVar5.inSampleCh2Interp = (float)((ulong)pIVar2 >> 0x20) - fVar1;
								*(float)&pPVar5.inSampleCh2 = fVar15;
								*(float)((long)&pPVar5.inSampleCh2 + 4) = fVar1;
								iVar7 = iVar7 + pPVar5.resampleNum;
								pPVar5.delta = iVar7;
								fVar14 = fVar14 + 1.0;
								this._deltaK_5__6 = fVar14;
							}
							while (0 < iVar7) {
								pSVar8 = this._frame_5__5;
								uVar13 = pPVar5.framePos;
								uVar11 = uVar13 + 1;
								pPVar5.framePos = uVar11;
								if (pSVar8 == null) goto label_04753ab2;
								uVar4 = (uint)pSVar8.Length;
								if (uVar4 <= uVar13) goto label_04753aad;
								pSVar8[(int)uVar13] = fVar14 * pPVar5.inSampleCh1Interp + *(float)&pPVar5.inSampleCh2;
								pPVar5.framePos = uVar13 + 2;
								if (uVar4 <= uVar11) goto label_04753aad;
								pSVar8[(int)uVar11] =pPVar5.inSampleCh2Interp * this._deltaK_5__6 + *(float)((long)&pPVar5.inSampleCh2 + 4);
								if (uVar13 + 2 == uVar4) {
									this.__2__current = pPVar5.frame;
									this.__1__state = 4;
									uVar13 = 1;
									goto label_04753a07;
								}
	label_0475375c: ;
								iVar7 = iVar7 - pPVar5.resampleDen;
								pPVar5.delta = iVar7;
								fVar14 = this._deltaK_5__6 - pPVar5.resampleRatioInv;
								this._deltaK_5__6 = fVar14;
							}
						}
					}
					this._buf_5__4 = null;
					this._frame_5__5 = null;
					targetAddress = &this._frame_5__5;
				}
				uVar13 = 0;
				goto label_04753a07;
			}
			uVar13 = 0;
			if (iVar7 == 1) {
				while ((int)uVar13 < iVar10) {
					iVar7 = pPVar5.delta;
					if (iVar7 < 1) {
						pSVar6 = this.bufT;
						this._bufPos_5__2 = uVar13 + 1;
						if (pSVar6 == null) goto label_04753ab2;
						if ((uint)pSVar6.Length <= uVar13) goto label_04753aad;
						*(uint)&pPVar5.inSampleCh1 = *(uint)((long)pSVar6.m_Items + (long)(int)uVar13 * 4);
						iVar7 = iVar7 + pPVar5.resampleNum;
						pPVar5.delta = iVar7;
					}
					while (0 < iVar7) {
						pSVar6 = pPVar5.frame;
						uVar13 = pPVar5.framePos;
						pPVar5.framePos = uVar13 + 1;
						if (pSVar6 == null) goto label_04753ab2;
						uVar11 = (uint)pSVar6.Length;
						if (uVar11 <= uVar13) goto label_04753aad;
						*(uint)((long)pSVar6.m_Items + (long)(int)uVar13 * 4) = *(uint)&pPVar5.inSampleCh1;
						if (uVar13 + 1 == uVar11) {
							this.__2__current = pSVar6;
							this.__1__state = 1;
							uVar13 = 1;
							goto label_04753a07;
						}
	label_047534ab: ;
						iVar7 = iVar7 - pPVar5.resampleDen;
						pPVar5.delta = iVar7;
					}
					iVar10 = this._bufLen_5__3;
					uVar13 = this._bufPos_5__2;
				}
			}
			else {
				if (iVar7 != 2) goto label_04753a07;
				while ((int)uVar13 < iVar10) {
					iVar7 = pPVar5.delta;
					if (iVar7 < 1) {
						pSVar6 = this.bufT;
						uVar11 = uVar13 + 1;
						this._bufPos_5__2 = uVar11;
						if (pSVar6 == null) goto label_04753ab2;
						uVar4 = (uint)pSVar6.Length;
						if (uVar4 <= uVar13) {
	label_04753aad: ;
							throw new IndexOutOfRangeException();
						}
						*(uint)&pPVar5.inSampleCh1 = *(uint)((long)pSVar6.m_Items + (long)(int)uVar13 * 4);
						this._bufPos_5__2 = uVar13 + 2;
						if (uVar4 <= uVar11) goto label_04753aad;
						*(uint)((long)&pPVar5.inSampleCh1 + 4) = *(uint)((long)pSVar6.m_Items + (long)(int)uVar11 * 4);
						iVar7 = iVar7 + pPVar5.resampleNum;
						pPVar5.delta = iVar7;
					}
					while (0 < iVar7) {
						pSVar6 = pPVar5.frame;
						uVar13 = pPVar5.framePos;
						uVar11 = uVar13 + 1;
						pPVar5.framePos = uVar11;
						if (pSVar6 == null) goto label_04753ab2;
						uVar4 = (uint)pSVar6.Length;
						if (uVar4 <= uVar13) goto label_04753aad;
						*(uint)((long)pSVar6.m_Items + (long)(int)uVar13 * 4) = *(uint)&pPVar5.inSampleCh1;
						pPVar5.framePos = uVar13 + 2;
						if (uVar4 <= uVar11) goto label_04753aad;
						*(uint)((long)pSVar6.m_Items + (long)(int)uVar11 * 4) = *(uint)((long)&pPVar5.inSampleCh1 + 4);
						if (uVar13 + 2 == uVar4) {
							this.__2__current = pSVar6;
							this.__1__state = 2;
							uVar13 = 1;
							goto label_04753a07;
						}
	label_04753579: ;
						iVar7 = iVar7 - pPVar5.resampleDen;
						pPVar5.delta = iVar7;
					}
					iVar10 = this._bufLen_5__3;
					uVar13 = this._bufPos_5__2;
				}
			}
			goto label_04753590;
		case 1:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_047534ab;
			}
			break;
		case 2:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_04753579;
			}
			break;
		case 3:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_04753650;
			}
			break;
		case 4:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar7 = pPVar5.delta;
				goto label_0475375c;
			}
			break;
		case 5:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar12 = pPVar5.delta;
				fVar14 = this._deltaK_5__6;
				goto label_04753891;
			}
			break;
		case 6:
			this.__1__state = -1;
			if (pPVar5 != null) {
				pPVar5.framePos = 0;
				iVar12 = pPVar5.delta;
				fVar14 = this._deltaK_5__6;
				goto label_047539b1;
			}
		}
	label_04753ab2: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.Generic.IEnumerator<T[]>.get_Current: clean
	private Single[] Frame_d__14_float__System_Collections_Generic_IEnumerator_T_get_Current()
	{
		return (Single[])this.__2__current;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.IEnumerator.Reset: 3 lines keep C-only constructs
	private void Frame_d__14_float__System_Collections_IEnumerator_Reset()
	{
		Il2CppClass klass;
		NotSupportedException __this_00;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
		__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotSupportedException();
		throw (object)__this_00;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.IEnumerator.get_Current: clean
	private object Frame_d__14_float__System_Collections_IEnumerator_get_Current()
	{
		return &(this.__2__current).obj;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_T____o Frame_d__14_float__System_Collections_Generic_IEnumerable_T_GetEnumerator()
	{
		int iVar1;
		int iVar2;
		Il2CppClass klass;
		Photon_Voice_FramerResampler__Frame_d__14_T__o __this_00;

		if (this.__1__state == -2) {
			iVar1 = this.__l__initialThreadId;
			iVar2 = Environment.CurrentManagedThreadId;
			if (iVar1 == iVar2) {
				this.__1__state = 0;
				__this_00 = this;
				goto label_04753ba2;
			}
		}
		klass = method.klass.rgctx_data._0_Photon_Voice_FramerResampler__Frame_d__14_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new Object();
		__this_00.__1__state = 0;
		iVar2 = Environment.CurrentManagedThreadId;
		__this_00.__l__initialThreadId = iVar2;
		__this_00.__4__this = this.__4__this;
	label_04753ba2: ;
		__this_00.bufT = this.__3__bufT;
		return (System_Collections_Generic_IEnumerator_T____o)__this_00;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.IEnumerable.GetEnumerator: 1 lines keep C-only constructs
	private IEnumerator Frame_d__14_float__System_Collections_IEnumerable_GetEnumerator()
	{
		System_Collections_Generic_IEnumerator_T____o pSVar1;

		pSVar1 = this.System.Collections.Generic.IEnumerable<T[]>.GetEnumerator();
		return (IEnumerator)pSVar1;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void Frame_d__14___Il2CppFullySharedGenericType___ctor(int __1__state)
	{
		int iVar1;

		base();
		this.__1__state = __1__state;
		iVar1 = Environment.CurrentManagedThreadId;
		this.__l__initialThreadId = iVar1;
		return;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.IDisposable.Dispose: clean
	private void Frame_d__14___Il2CppFullySharedGenericType__System_IDisposable_Dispose()
	{
		return;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$MoveNext: 345 lines keep C-only constructs
	private bool Frame_d__14___Il2CppFullySharedGenericType__MoveNext()
	{
		short sVar1;
		uint uVar2;
		uint uVar3;
		int iVar4;
		FramerResampler<T> instance;
		Object[] pSVar5;
		ulong uVar6;
		Photon_Voice_FramerResampler__Frame_d__14_T__Fields pPVar7;
		Photon_Voice_FramerResampler__Frame_d__14_T__o pPVar8;
		Photon_Voice_FramerResampler__Frame_d__14_T__c* ppPVar9;
		int iVar10;
		sbyte pcVar11;
		Single[] pSVar12;
		Int16[] pSVar13;
		IntPtr pvVar14;
		Il2CppClass pIVar15;
		Photon_Voice_FramerResampler__Frame_d__14_T__c pPVar16;
		uint puVar17;
		int piVar18;
		float pfVar19;
		uint uVar20;
		ulong uVar21;
		IntPtr pvVar22;
		Single[]* targetAddress;
		IntPtr pvVar23;
		Photon_Voice_FramerResampler__Frame_d__14_T__c* ppPVar24;
		float fVar25;
		Photon_Voice_FramerResampler__Frame_d__14_T__o local_58;
		IntPtr local_50;
		IntPtr local_48;
		Photon_Voice_FramerResampler__Frame_d__14_T__c* local_40;
		ulong local_38;

		if (g_data_07541062 == false) {
			g_data_07541062 = true;
		}
		pPVar16 = method.klass;
		local_38 = (ulong)(pPVar16.rgctx_data._3_T._2).stack_slot_size;
		uVar21 = local_38 + 0xf & 0xfffffffffffffff0;
		local_48 = (IntPtr)((long)&local_58 - uVar21);
		pvVar22 = (IntPtr)((long)local_48 - uVar21);
		uVar2 = this.__1__state;
		if (6 < uVar2) {
			return false;
		}
		ppPVar24 = &method.klass;
		instance = this.__4__this;
		local_58 = this;
		local_50 = pvVar22;
		local_40 = ppPVar24;
		switch(uVar2) {
		case 0:
			this.__1__state = -1;
			this._bufPos_5__2 = 0;
			pSVar5 = this.bufT;
			if (pSVar5 != null) {
				pvVar23 = (pPVar16.rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
				*(ulong)((long)pvVar22 + -8) = 0x4753d03;
				piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x40));
				iVar10 = *piVar18;
				pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
				*(ulong)((long)pvVar22 + -8) = 0x4753d27;
				piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x40));
				this._bufLen_5__3 = ((int)pSVar5.Length / iVar10) * *piVar18;
				pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
				*(ulong)((long)pvVar22 + -8) = 0x4753d59;
				pcVar11 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x20));
				pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
				if (*pcVar11 == false) {
					*(ulong)((long)pvVar22 + -8) = 0x4753f62;
					piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x40));
					if (*piVar18 == 1) {
						while(true) {
							if (this._bufLen_5__3 <= this._bufPos_5__2) {
								return false;
							}
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x47540ad;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
							uVar21 = local_38;
							pvVar23 = local_48;
							if (0 < *piVar18) goto label_04754338;
							pSVar5 = this.bufT;
							uVar2 = this._bufPos_5__2;
							this._bufPos_5__2 = uVar2 + 1;
							if (pSVar5 == null) break;
							if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
							uVar20 = (((pSVar5.obj).klass)._2).element_size;
							*(ulong)((long)pvVar22 + -8) = 0x47540ff;
							memcpy(pvVar23, (object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), uVar21) ;
							if (instance == null) break;
							pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x475412f;
							il2cpp_codegen_write_instance_field_data(instance, (IntPtr)((long)pvVar14 + 0xe0), pvVar23, (int32_t)uVar21);
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x4754151;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
							iVar10 = *piVar18;
							pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x4754179;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
							pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							iVar10 = iVar10 + *piVar18;
							while(true) {
								*(ulong)((long)pvVar22 + -8) = 0x4754315;
								il2cpp_runtime_helper_030d6090((IntPtr)((long)pvVar23 + 0xc0), 4);
								*(ulong)((long)pvVar22 + -8) = 0x4754320;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
								ppPVar24 = local_40;
								*piVar18 = iVar10;
								uVar6 = *(ulong)((long)pvVar23 + 200);
								*(ulong)((long)pvVar22 + -8) = 0x4754338;
								il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
	label_04754338: ;
								pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x475435a;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
								if (*piVar18 < 1) break;
								if (instance == null) goto label_04755a34;
								pSVar5 = instance.frame;
								uVar2 = instance.framePos;
								instance.framePos = uVar2 + 1;
								pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x47541e3;
								pvVar14 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xe0));
								uVar21 = local_38;
								pvVar23 = local_48;
								*(ulong)((long)pvVar22 + -8) = 0x47541f6;
								memcpy(pvVar23, pvVar14, uVar21);
								uVar21 = local_38;
								if (pSVar5 == null) goto label_04755a34;
								if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
								uVar20 = (((pSVar5.obj).klass)._2).element_size;
								*(ulong)((long)pvVar22 + -8) = 0x475422e;
								memmove((object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), pvVar14, uVar21);
								pIVar15 = (*local_40).rgctx_data._3_T;
								if (((pIVar15._2).bitflags1 & 1) == 0) {
									*(ulong)((long)pvVar22 + -8) = 0x475424e;
									pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
								}
								pvVar23 = local_48;
								if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
								uVar20 = (((pSVar5.obj).klass)._2).element_size;
								*(ulong)((long)pvVar22 + -8) = 0x4754277;
								il2cpp_runtime_helper_030d5fd0(pIVar15, (object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), pvVar23);
								pPVar8 = local_58;
								pSVar5 = instance.frame;
								if (pSVar5 == null) goto label_04755a34;
								if (instance.framePos == (int)pSVar5.Length) {
									pPVar7 = &local_58.fields;
									local_58.__2__current = pSVar5;
									*(ulong)((long)pvVar22 + -8) = 0x4754383;
									pPVar8.__1__state = 1;
									return true;
								}
								pPVar16 = *local_40;
	label_0475429e: ;
								this = local_58;
								pvVar23 = (pPVar16.rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x47542bd;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
								iVar10 = *piVar18;
								pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x47542e5;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x80));
								pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								iVar10 = iVar10 - *piVar18;
							}
						}
					}
					else {
						if (*piVar18 != 2) {
							return false;
						}
						while(true) {
							if (this._bufLen_5__3 <= this._bufPos_5__2) {
								return false;
							}
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x47543b4;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
							uVar21 = local_38;
							pvVar23 = local_48;
							if (0 < *piVar18) goto label_0475477c;
							pSVar5 = this.bufT;
							uVar2 = this._bufPos_5__2;
							this._bufPos_5__2 = uVar2 + 1;
							if (pSVar5 == null) break;
							if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
							uVar20 = (((pSVar5.obj).klass)._2).element_size;
							*(ulong)((long)pvVar22 + -8) = 0x4754406;
							memcpy(pvVar23, (object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), uVar21) ;
							if (instance == null) break;
							pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x4754436;
							il2cpp_codegen_write_instance_field_data(instance, (IntPtr)((long)pvVar14 + 0xe0), pvVar23, (int32_t)uVar21);
							uVar21 = local_38;
							pvVar23 = local_50;
							pSVar5 = this.bufT;
							uVar2 = this._bufPos_5__2;
							this._bufPos_5__2 = uVar2 + 1;
							if (pSVar5 == null) break;
							if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
							uVar20 = (((pSVar5.obj).klass)._2).element_size;
							*(ulong)((long)pvVar22 + -8) = 0x475447f;
							memcpy(pvVar23, (object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), uVar21) ;
							pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x47544a6;
							il2cpp_codegen_write_instance_field_data(instance, (IntPtr)((long)pvVar14 + 0x100), pvVar23, (int32_t)uVar21);
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x47544c8;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
							iVar10 = *piVar18;
							pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x47544f0;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
							pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							iVar10 = iVar10 + *piVar18;
							while(true) {
								*(ulong)((long)pvVar22 + -8) = 0x4754759;
								il2cpp_runtime_helper_030d6090((IntPtr)((long)pvVar23 + 0xc0), 4);
								*(ulong)((long)pvVar22 + -8) = 0x4754764;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
								ppPVar24 = local_40;
								*piVar18 = iVar10;
								uVar6 = *(ulong)((long)pvVar23 + 200);
								*(ulong)((long)pvVar22 + -8) = 0x475477c;
								il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
	label_0475477c: ;
								pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x475479e;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
								if (*piVar18 < 1) break;
								if (instance == null) goto label_04755a34;
								pSVar5 = instance.frame;
								uVar2 = instance.framePos;
								instance.framePos = uVar2 + 1;
								pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x475455a;
								pvVar14 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xe0));
								uVar21 = local_38;
								pvVar23 = local_48;
								*(ulong)((long)pvVar22 + -8) = 0x475456d;
								memcpy(pvVar23, pvVar14, uVar21);
								uVar21 = local_38;
								if (pSVar5 == null) goto label_04755a34;
								if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
								uVar20 = (((pSVar5.obj).klass)._2).element_size;
								*(ulong)((long)pvVar22 + -8) = 0x47545a5;
								memmove((object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), pvVar14, uVar21);
								pIVar15 = (*local_40).rgctx_data._3_T;
								if (((pIVar15._2).bitflags1 & 1) == 0) {
									*(ulong)((long)pvVar22 + -8) = 0x47545c5;
									pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
								}
								pvVar23 = local_48;
								if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
								uVar20 = (((pSVar5.obj).klass)._2).element_size;
								*(ulong)((long)pvVar22 + -8) = 0x47545ee;
								il2cpp_runtime_helper_030d5fd0(pIVar15, (object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), pvVar23);
								pSVar5 = instance.frame;
								uVar2 = instance.framePos;
								instance.framePos = uVar2 + 1;
								pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x4754627;
								pvVar14 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x100));
								uVar21 = local_38;
								pvVar23 = local_50;
								*(ulong)((long)pvVar22 + -8) = 0x475463a;
								memcpy(pvVar23, pvVar14, uVar21);
								uVar21 = local_38;
								if (pSVar5 == null) goto label_04755a34;
								if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
								uVar20 = (((pSVar5.obj).klass)._2).element_size;
								*(ulong)((long)pvVar22 + -8) = 0x4754672;
								memmove((object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), pvVar14, uVar21);
								pIVar15 = (*local_40).rgctx_data._3_T;
								if (((pIVar15._2).bitflags1 & 1) == 0) {
									*(ulong)((long)pvVar22 + -8) = 0x4754692;
									pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
								}
								pvVar23 = local_50;
								if ((uint)pSVar5.Length <= uVar2) goto label_04755a39;
								uVar20 = (((pSVar5.obj).klass)._2).element_size;
								*(ulong)((long)pvVar22 + -8) = 0x47546bb;
								il2cpp_runtime_helper_030d5fd0(pIVar15, (object*)((long)pSVar5.m_Items + (ulong)uVar20 * (long)(int)uVar2), pvVar23);
								pPVar8 = local_58;
								pSVar5 = instance.frame;
								if (pSVar5 == null) goto label_04755a34;
								if (instance.framePos == (int)pSVar5.Length) {
									pPVar7 = &local_58.fields;
									local_58.__2__current = pSVar5;
									*(ulong)((long)pvVar22 + -8) = 0x47547c9;
									pPVar8.__1__state = 2;
									return true;
								}
								pPVar16 = *local_40;
	label_047546e2: ;
								this = local_58;
								pvVar23 = (pPVar16.rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x4754701;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
								iVar10 = *piVar18;
								pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								*(ulong)((long)pvVar22 + -8) = 0x4754729;
								piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x80));
								pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
								iVar10 = iVar10 - *piVar18;
							}
						}
					}
				}
				else {
					*(ulong)((long)pvVar22 + -8) = 0x4753d7f;
					pcVar11 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
					pSVar5 = this.bufT;
					if (*pcVar11 == false) {
						*(ulong)((long)pvVar22 + -8) = 0x4753f8d;
						pSVar13 = (Int16[])(&pSVar5.obj as short[]);
						this._buf_5__7 = pSVar13;
						*(ulong)((long)pvVar22 + -8) = 0x4753fa3;
						(&pSVar5.obj as short[]);
						*(ulong)((long)pvVar22 + -8) = 0x4753fae;
						if (instance != null) {
							pSVar5 = instance.frame;
							*(ulong)((long)pvVar22 + -8) = 0x4753fc7;
							pSVar13 = (Int16[])(&pSVar5.obj as short[]);
							this._frame_5__8 = pSVar13;
							*(ulong)((long)pvVar22 + -8) = 0x4753fda;
							(&pSVar5.obj as short[]);
							*(ulong)((long)pvVar22 + -8) = 0x4753fe5;
							ppPVar24 = local_40;
							pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x475400b;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							local_38 = CONCAT44(local_38._4_4_, (float)*piVar18);
							*(ulong)((long)pvVar22 + -8) = 0x4754035;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
							this._deltaK_5__6 = (float)local_38 / (float)*piVar18;
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x475406c;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x40));
							if (*piVar18 == 1) {
								while (this._bufPos_5__2 < this._bufLen_5__3) {
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x47550f7;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
									if (0 < *piVar18) goto label_04755446;
									pSVar13 = this._buf_5__7;
									uVar2 = this._bufPos_5__2;
									this._bufPos_5__2 = uVar2 + 1;
									if (pSVar13 == null) goto label_04755a34;
									if ((uint)pSVar13.Length <= uVar2) goto label_04755a39;
									sVar1 = pSVar13[(int)uVar2];
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4755149;
									pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
									if (instance == null) goto label_04755a34;
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x160);
									local_38 = CONCAT44(local_38._4_4_, (float)(int)sVar1);
									local_48 = (IntPtr)CONCAT44(local_48._4_4_, *pfVar19 - (float)(int)sVar1);
									*(ulong)((long)pvVar22 + -8) = 0x4755198;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x47551a3;
									puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*puVar17 = local_48._0_4_;
									uVar6 = *(ulong)((long)pvVar14 + 0x168);
									*(ulong)((long)pvVar22 + -8) = 0x47551bd;
									il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
									pvVar14 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x120);
									*(ulong)((long)pvVar22 + -8) = 0x47551ea;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x47551f5;
									puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*puVar17 = (float)local_38;
									uVar6 = *(ulong)((long)pvVar14 + 0x128);
									*(ulong)((long)pvVar22 + -8) = 0x475520f;
									il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
									pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4755235;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
									iVar10 = *piVar18;
									pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x475525d;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
									pvVar14 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
									iVar4 = *piVar18;
									*(ulong)((long)pvVar22 + -8) = 0x475528d;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x4755298;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									ppPVar24 = local_40;
									*piVar18 = iVar10 + iVar4;
									uVar6 = *(ulong)((long)pvVar14 + 200);
									*(ulong)((long)pvVar22 + -8) = 0x47552b0;
									il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
									fVar25 = this._deltaK_5__6 + 1.0;
									while(true) {
										this._deltaK_5__6 = fVar25;
	label_04755446: ;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755468;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										if (*piVar18 < 1) break;
										if (instance == null) goto label_04755a34;
										pSVar13 = this._frame_5__8;
										uVar2 = instance.framePos;
										instance.framePos = uVar2 + 1;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47552ff;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
										local_38 = CONCAT44(local_38._4_4_, *puVar17);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x475532a;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x160));
										if (pSVar13 == null) goto label_04755a34;
										if ((uint)pSVar13.Length <= uVar2) goto label_04755a39;
										pSVar13[(int)uVar2] =(int16_t)(int)((float)local_38 + *pfVar19 * this._deltaK_5__6);
										pSVar13 = this._frame_5__8;
										if (pSVar13 == null) goto label_04755a34;
										if (instance.framePos == (int)pSVar13.Length) {
											this.__2__current = instance.frame;
											*(ulong)((long)pvVar22 + -8) = 0x4755496;
											this.__1__state = 5;
											return true;
										}
										pPVar16 = *ppPVar24;
	label_04755378: ;
										pvVar23 = (pPVar16.rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755397;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										iVar10 = *piVar18;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47553bb;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x80));
										pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
										iVar4 = *piVar18;
										*(ulong)((long)pvVar22 + -8) = 0x47553e7;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x47553f2;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										ppPVar24 = local_40;
										*piVar18 = iVar10 - iVar4;
										uVar6 = *(ulong)((long)pvVar14 + 200);
										*(ulong)((long)pvVar22 + -8) = 0x475540a;
										il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
										local_38 = CONCAT44(local_38._4_4_, this._deltaK_5__6);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755437;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xa0));
										fVar25 = (float)local_38 - *pfVar19;
									}
								}
							}
							else if (*piVar18 == 2) {
								while (this._bufPos_5__2 < this._bufLen_5__3) {
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x47554c7;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
									ppPVar9 = local_40;
									if (*piVar18 < 1) {
										pSVar13 = this._buf_5__7;
										uVar2 = this._bufPos_5__2;
										uVar20 = uVar2 + 1;
										this._bufPos_5__2 = uVar20;
										if (pSVar13 == null) goto label_04755a34;
										uVar3 = (uint)pSVar13.Length;
										if (uVar3 <= uVar2) goto label_04755a39;
										sVar1 = pSVar13[(int)uVar2];
										this._bufPos_5__2 = uVar2 + 2;
										if (uVar3 <= uVar20) goto label_04755a39;
										local_38 = CONCAT62(local_38._2_6_, pSVar13[(int)uVar20]);
										pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x475553a;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
										if (instance == null) goto label_04755a34;
										pvVar14 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0x160);
										local_48 = (IntPtr)CONCAT44(local_48._4_4_, (float)(int)sVar1);
										local_50._0_4_ = *pfVar19 - (float)(int)sVar1;
										*(ulong)((long)pvVar22 + -8) = 0x4755589;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x4755594;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										*pfVar19 = local_50._0_4_;
										uVar6 = *(ulong)((long)pvVar14 + 0x168);
										*(ulong)((long)pvVar22 + -8) = 0x47555ae;
										il2cpp_runtime_helper_030d5fc0(uVar6, pfVar19, 0);
										pvVar23 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47555d0;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x140));
										pvVar14 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0x180);
										iVar10 = (int)(short)local_38;
										local_38 = CONCAT44(local_38._4_4_, (float)iVar10);
										local_50 = (IntPtr)CONCAT44(local_50._4_4_, *pfVar19 - (float)iVar10);
										*(ulong)((long)pvVar22 + -8) = 0x4755619;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x4755624;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										*puVar17 = local_50._0_4_;
										uVar6 = *(ulong)((long)pvVar14 + 0x188);
										*(ulong)((long)pvVar22 + -8) = 0x475563e;
										il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
										pvVar14 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0x120);
										*(ulong)((long)pvVar22 + -8) = 0x4755667;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x4755672;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										*puVar17 = local_48._0_4_;
										uVar6 = *(ulong)((long)pvVar14 + 0x128);
										*(ulong)((long)pvVar22 + -8) = 0x475568c;
										il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
										pvVar14 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0x140);
										*(ulong)((long)pvVar22 + -8) = 0x47556b6;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x47556c1;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										*puVar17 = (float)local_38;
										uVar6 = *(ulong)((long)pvVar14 + 0x148);
										*(ulong)((long)pvVar22 + -8) = 0x47556db;
										il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
										pvVar23 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47556fe;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										iVar10 = *piVar18;
										pvVar23 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755723;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
										pvVar14 = ((*ppPVar9).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
										iVar4 = *piVar18;
										*(ulong)((long)pvVar22 + -8) = 0x4755750;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x475575b;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										*piVar18 = iVar10 + iVar4;
										uVar6 = *(ulong)((long)pvVar14 + 200);
										*(ulong)((long)pvVar22 + -8) = 0x475576f;
										il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
										local_58._deltaK_5__6 = local_58._deltaK_5__6 + 1.0;
										this = local_58;
										ppPVar24 = local_40;
									}
									while(true) {
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47559c3;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										if (*piVar18 < 1) break;
										if (instance == null) goto label_04755a34;
										pSVar13 = this._frame_5__8;
										uVar2 = instance.framePos;
										instance.framePos = uVar2 + 1;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47557cc;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
										local_38 = CONCAT44(local_38._4_4_, *puVar17);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47557f7;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x160));
										if (pSVar13 == null) goto label_04755a34;
										if ((uint)pSVar13.Length <= uVar2) goto label_04755a39;
										pSVar13[(int)uVar2] =(int16_t)(int)((float)local_38 + *pfVar19 * this._deltaK_5__6);
										pSVar13 = this._frame_5__8;
										uVar2 = instance.framePos;
										instance.framePos = uVar2 + 1;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x475585a;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x140));
										local_38 = CONCAT44(local_38._4_4_, *puVar17);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755885;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x180));
										if (pSVar13 == null) goto label_04755a34;
										if ((uint)pSVar13.Length <= uVar2) goto label_04755a39;
										pSVar13[(int)uVar2] =(int16_t)(int)((float)local_38 + *pfVar19 * this._deltaK_5__6);
										pSVar13 = this._frame_5__8;
										if (pSVar13 == null) goto label_04755a34;
										if (instance.framePos == (int)pSVar13.Length) {
											this.__2__current = instance.frame;
											*(ulong)((long)pvVar22 + -8) = 0x4755a28;
											this.__1__state = 6;
											return true;
										}
										pPVar16 = *ppPVar24;
	label_047558d3: ;
										pvVar23 = (pPVar16.rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47558f2;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										iVar10 = *piVar18;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755916;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x80));
										pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
										iVar4 = *piVar18;
										*(ulong)((long)pvVar22 + -8) = 0x4755942;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x475594d;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										ppPVar24 = local_40;
										*piVar18 = iVar10 - iVar4;
										uVar6 = *(ulong)((long)pvVar14 + 200);
										*(ulong)((long)pvVar22 + -8) = 0x4755965;
										il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
										local_38 = CONCAT44(local_38._4_4_, this._deltaK_5__6);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755992;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xa0));
										this._deltaK_5__6 = (float)local_38 - *pfVar19;
									}
								}
							}
							this._buf_5__7 = null;
							*(ulong)((long)pvVar22 + -8) = 0x47559ef;
							this._frame_5__8 = null;
							targetAddress = (Single[]*)&this._frame_5__8;
							goto label_047559fb;
						}
					}
					else {
						*(ulong)((long)pvVar22 + -8) = 0x4753d9e;
						pSVar12 = (Single[])(&pSVar5.obj as float[]);
						this._buf_5__4 = pSVar12;
						*(ulong)((long)pvVar22 + -8) = 0x4753db4;
						(&pSVar5.obj as float[]);
						*(ulong)((long)pvVar22 + -8) = 0x4753dbf;
						if (instance != null) {
							pSVar5 = instance.frame;
							*(ulong)((long)pvVar22 + -8) = 0x4753dd8;
							pSVar12 = (Single[])(&pSVar5.obj as float[]);
							this._frame_5__5 = pSVar12;
							*(ulong)((long)pvVar22 + -8) = 0x4753deb;
							(&pSVar5.obj as float[]);
							*(ulong)((long)pvVar22 + -8) = 0x4753df6;
							ppPVar24 = local_40;
							pvVar23 = ((*local_40).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x4753e1c;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							local_38 = CONCAT44(local_38._4_4_, (float)*piVar18);
							*(ulong)((long)pvVar22 + -8) = 0x4753e46;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
							this._deltaK_5__6 = (float)local_38 / (float)*piVar18;
							pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
							*(ulong)((long)pvVar22 + -8) = 0x4753e7d;
							piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x40));
							if (*piVar18 == 1) {
								while (this._bufPos_5__2 < this._bufLen_5__3) {
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x47547fa;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
									if (0 < *piVar18) goto label_04754b2c;
									pSVar12 = this._buf_5__4;
									uVar2 = this._bufPos_5__2;
									this._bufPos_5__2 = uVar2 + 1;
									if (pSVar12 == null) goto label_04755a34;
									if ((uint)pSVar12.Length <= uVar2) goto label_04755a39;
									local_38 = CONCAT44(local_38._4_4_, pSVar12[(int)uVar2]);
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4754851;
									pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
									if (instance == null) goto label_04755a34;
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x160);
									local_48 = (IntPtr)CONCAT44(local_48._4_4_, *pfVar19 - (float)local_38);
									*(ulong)((long)pvVar22 + -8) = 0x4754891;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x475489c;
									puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*puVar17 = local_48._0_4_;
									uVar6 = *(ulong)((long)pvVar14 + 0x168);
									*(ulong)((long)pvVar22 + -8) = 0x47548b6;
									il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x120);
									*(ulong)((long)pvVar22 + -8) = 0x47548df;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x47548ea;
									puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*puVar17 = (float)local_38;
									uVar6 = *(ulong)((long)pvVar14 + 0x128);
									*(ulong)((long)pvVar22 + -8) = 0x4754904;
									il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4754926;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
									iVar10 = *piVar18;
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x475494a;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
									iVar4 = *piVar18;
									*(ulong)((long)pvVar22 + -8) = 0x4754976;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x4754981;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									ppPVar24 = local_40;
									*piVar18 = iVar10 + iVar4;
									uVar6 = *(ulong)((long)pvVar14 + 200);
									*(ulong)((long)pvVar22 + -8) = 0x4754999;
									il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
									fVar25 = this._deltaK_5__6 + 1.0;
									while(true) {
										this._deltaK_5__6 = fVar25;
	label_04754b2c: ;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754b4e;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										if (*piVar18 < 1) break;
										if (instance == null) goto label_04755a34;
										pSVar12 = this._frame_5__5;
										uVar2 = instance.framePos;
										instance.framePos = uVar2 + 1;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x47549e8;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
										local_38 = CONCAT44(local_38._4_4_, *puVar17);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754a13;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x160));
										if (pSVar12 == null) goto label_04755a34;
										if ((uint)pSVar12.Length <= uVar2) goto label_04755a39;
										pSVar12[(int)uVar2] = (float)local_38 + *pfVar19 * this._deltaK_5__6;
										pSVar12 = this._frame_5__5;
										if (pSVar12 == null) goto label_04755a34;
										if (instance.framePos == (int)pSVar12.Length) {
											this.__2__current = instance.frame;
											*(ulong)((long)pvVar22 + -8) = 0x4754b7c;
											this.__1__state = 3;
											return true;
										}
										pPVar16 = *ppPVar24;
	label_04754a5e: ;
										pvVar23 = (pPVar16.rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754a7d;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										iVar10 = *piVar18;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754aa1;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x80));
										pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
										iVar4 = *piVar18;
										*(ulong)((long)pvVar22 + -8) = 0x4754acd;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x4754ad8;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										ppPVar24 = local_40;
										*piVar18 = iVar10 - iVar4;
										uVar6 = *(ulong)((long)pvVar14 + 200);
										*(ulong)((long)pvVar22 + -8) = 0x4754af0;
										il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
										local_38 = CONCAT44(local_38._4_4_, this._deltaK_5__6);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754b1d;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xa0));
										fVar25 = (float)local_38 - *pfVar19;
									}
								}
							}
							else if (*piVar18 == 2) {
								while (this._bufPos_5__2 < this._bufLen_5__3) {
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4754bad;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
									if (0 < *piVar18) goto label_04755055;
									pSVar12 = this._buf_5__4;
									uVar2 = this._bufPos_5__2;
									uVar20 = uVar2 + 1;
									this._bufPos_5__2 = uVar20;
									if (pSVar12 == null) goto label_04755a34;
									uVar3 = (uint)pSVar12.Length;
									if (uVar3 <= uVar2) {
	label_04755a39: ;
										*(ulong)((long)pvVar22 + -8) = 0x4755a3e;
										throw new IndexOutOfRangeException();
									}
									local_38 = CONCAT44(local_38._4_4_, pSVar12[(int)uVar2]);
									this._bufPos_5__2 = uVar2 + 2;
									if (uVar3 <= uVar20) goto label_04755a39;
									local_48 = (IntPtr)CONCAT44(local_48._4_4_, pSVar12[(int)uVar20]);
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4754c23;
									pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
									if (instance == null) goto label_04755a34;
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x160);
									local_50._0_4_ = *pfVar19 - (float)local_38;
									*(ulong)((long)pvVar22 + -8) = 0x4754c63;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x4754c6e;
									pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*pfVar19 = local_50._0_4_;
									uVar6 = *(ulong)((long)pvVar14 + 0x168);
									*(ulong)((long)pvVar22 + -8) = 0x4754c88;
									il2cpp_runtime_helper_030d5fc0(uVar6, pfVar19, 0);
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4754caa;
									pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x140));
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x180);
									local_50 = (IntPtr)CONCAT44(local_50._4_4_, *pfVar19 - local_48._0_4_);
									*(ulong)((long)pvVar22 + -8) = 0x4754ce1;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x4754cec;
									puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*puVar17 = local_50._0_4_;
									uVar6 = *(ulong)((long)pvVar14 + 0x188);
									*(ulong)((long)pvVar22 + -8) = 0x4754d06;
									il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x120);
									*(ulong)((long)pvVar22 + -8) = 0x4754d2f;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x4754d3a;
									puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*puVar17 = (float)local_38;
									uVar6 = *(ulong)((long)pvVar14 + 0x128);
									*(ulong)((long)pvVar22 + -8) = 0x4754d54;
									il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0x140);
									*(ulong)((long)pvVar22 + -8) = 0x4754d7d;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x4754d88;
									puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									*puVar17 = local_48._0_4_;
									uVar6 = *(ulong)((long)pvVar14 + 0x148);
									*(ulong)((long)pvVar22 + -8) = 0x4754da2;
									il2cpp_runtime_helper_030d5fc0(uVar6, puVar17, 0);
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4754dc4;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
									iVar10 = *piVar18;
									pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									*(ulong)((long)pvVar22 + -8) = 0x4754de8;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x60));
									pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
									pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
									iVar4 = *piVar18;
									*(ulong)((long)pvVar22 + -8) = 0x4754e14;
									il2cpp_runtime_helper_030d6090(pvVar23, 4);
									*(ulong)((long)pvVar22 + -8) = 0x4754e1f;
									piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
									ppPVar24 = local_40;
									*piVar18 = iVar10 + iVar4;
									uVar6 = *(ulong)((long)pvVar14 + 200);
									*(ulong)((long)pvVar22 + -8) = 0x4754e37;
									il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
									fVar25 = this._deltaK_5__6 + 1.0;
									while(true) {
										this._deltaK_5__6 = fVar25;
	label_04755055: ;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755077;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										if (*piVar18 < 1) break;
										if (instance == null) goto label_04755a34;
										pSVar12 = this._frame_5__5;
										uVar2 = instance.framePos;
										instance.framePos = uVar2 + 1;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754e86;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x120));
										local_38 = CONCAT44(local_38._4_4_, *puVar17);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754eb1;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x160));
										if (pSVar12 == null) goto label_04755a34;
										if ((uint)pSVar12.Length <= uVar2) goto label_04755a39;
										pSVar12[(int)uVar2] = (float)local_38 + *pfVar19 * this._deltaK_5__6;
										pSVar12 = this._frame_5__5;
										uVar2 = instance.framePos;
										instance.framePos = uVar2 + 1;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754f11;
										puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x140));
										local_38 = CONCAT44(local_38._4_4_, *puVar17);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754f3c;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x180));
										if (pSVar12 == null) goto label_04755a34;
										if ((uint)pSVar12.Length <= uVar2) goto label_04755a39;
										pSVar12[(int)uVar2] = (float)local_38 + *pfVar19 * this._deltaK_5__6;
										pSVar12 = this._frame_5__5;
										if (pSVar12 == null) goto label_04755a34;
										if (instance.framePos == (int)pSVar12.Length) {
											this.__2__current = instance.frame;
											*(ulong)((long)pvVar22 + -8) = 0x47550c6;
											this.__1__state = 4;
											return true;
										}
										pPVar16 = *ppPVar24;
	label_04754f87: ;
										pvVar23 = (pPVar16.rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754fa6;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xc0));
										iVar10 = *piVar18;
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4754fca;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0x80));
										pvVar14 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										pvVar23 = (IntPtr)((long)pvVar14 + 0xc0);
										iVar4 = *piVar18;
										*(ulong)((long)pvVar22 + -8) = 0x4754ff6;
										il2cpp_runtime_helper_030d6090(pvVar23, 4);
										*(ulong)((long)pvVar22 + -8) = 0x4755001;
										piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance, pvVar23);
										ppPVar24 = local_40;
										*piVar18 = iVar10 - iVar4;
										uVar6 = *(ulong)((long)pvVar14 + 200);
										*(ulong)((long)pvVar22 + -8) = 0x4755019;
										il2cpp_runtime_helper_030d5fc0(uVar6, piVar18, 0);
										local_38 = CONCAT44(local_38._4_4_, this._deltaK_5__6);
										pvVar23 = ((*ppPVar24).rgctx_data._1_Photon_Voice_FramerResampler_T_._1);
										*(ulong)((long)pvVar22 + -8) = 0x4755046;
										pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance, (IntPtr)((long)pvVar23 + 0xa0));
										fVar25 = (float)local_38 - *pfVar19;
									}
								}
							}
							this._buf_5__4 = null;
							*(ulong)((long)pvVar22 + -8) = 0x47550a3;
							this._frame_5__5 = null;
							targetAddress = &this._frame_5__5;
	label_047559fb: ;
							*(ulong)((long)pvVar22 + -8) = 0x4755a05;
							return false;
						}
					}
				}
			}
			break;
		case 1:
			this.__1__state = -1;
			if (instance != null) {
				instance.framePos = 0;
				goto label_0475429e;
			}
			break;
		case 2:
			this.__1__state = -1;
			if (instance != null) {
				instance.framePos = 0;
				goto label_047546e2;
			}
			break;
		case 3:
			this.__1__state = -1;
			if (instance != null) {
				instance.framePos = 0;
				goto label_04754a5e;
			}
			break;
		case 4:
			this.__1__state = -1;
			if (instance != null) {
				instance.framePos = 0;
				goto label_04754f87;
			}
			break;
		case 5:
			this.__1__state = -1;
			if (instance != null) {
				instance.framePos = 0;
				goto label_04755378;
			}
			break;
		case 6:
			this.__1__state = -1;
			if (instance != null) {
				instance.framePos = 0;
				goto label_047558d3;
			}
		}
	label_04755a34: ;
		*(ulong)((long)pvVar22 + -8) = 0x4755a39;
		throw new NullReferenceException();
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerator<T[]>.get_Current: clean
	private __Il2CppFullySharedGenericType[] Frame_d__14___Il2CppFullySharedGenericType__System_Collections_Generic_IEnumerator_T_get_Current()
	{
		return (__Il2CppFullySharedGenericType[])this.__2__current;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.Reset: 3 lines keep C-only constructs
	private void Frame_d__14___Il2CppFullySharedGenericType__System_Collections_IEnumerator_Reset()
	{
		Il2CppClass klass;
		NotSupportedException __this_00;

		klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
		__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
		__this_00 = new NotSupportedException();
		throw (object)__this_00;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.get_Current: clean
	private object Frame_d__14___Il2CppFullySharedGenericType__System_Collections_IEnumerator_get_Current()
	{
		return &(this.__2__current).obj;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator: 8 lines keep C-only constructs
	private System_Collections_Generic_IEnumerator_T____o Frame_d__14___Il2CppFullySharedGenericType__System_Collections_Generic_IEnumerable_T_GetEnumerator()
	{
		int iVar1;
		int iVar2;
		Il2CppClass klass;
		Photon_Voice_FramerResampler__Frame_d__14_T__o pPVar3;

		if (this.__1__state == -2) {
			iVar1 = this.__l__initialThreadId;
			iVar2 = Environment.CurrentManagedThreadId;
			if (iVar1 == iVar2) {
				this.__1__state = 0;
				pPVar3 = this;
				goto label_04755b23;
			}
		}
		klass = method.klass.rgctx_data._0_Photon_Voice_FramerResampler__Frame_d__14_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pPVar3 = (Photon_Voice_FramerResampler__Frame_d__14_T__o)il2cpp_codegen_object_new(klass);
		(*method.klass.rgctx_data._5_Photon_Voice_FramerResampler__Frame_d__14_T___ctor.methodPointer)(pPVar3,0) ;
		if (pPVar3 == null) {
			throw new NullReferenceException();
		}
		pPVar3.__4__this = this.__4__this;
	label_04755b23: ;
		pPVar3.bufT = this.__3__bufT;
		return (System_Collections_Generic_IEnumerator_T____o)pPVar3;
	}

	// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerable.GetEnumerator: 1 lines keep C-only constructs
	private IEnumerator Frame_d__14___Il2CppFullySharedGenericType__System_Collections_IEnumerable_GetEnumerator()
	{
		IEnumerator pSVar1;

		pSVar1 = (IEnumerator)(*method.klass.rgctx_data. _7_Photon_Voice_FramerResampler__Frame_d__14_T__System_Collections_Generic_IEnumerable_T____GetEnumerator .methodPointer)();
		return pSVar1;
	}

	// Photon.Voice.FramerResampler<short>$$.ctor: 4 lines keep C-only constructs
	private void short___ctor(int frameSize, int channels, int resampleNum, int resampleDen, bool interpolate)
	{
		ulong in_RAX;
		object pIVar1;
		bool bVar2;
		ulong uStack_38;

		uStack_38 = in_RAX;
		base(frameSize - frameSize % channels);
		uStack_38 = uStack_38 & 0xffffffffffff;
		pIVar1 = (object)(((long)&uStack_38 + 6));
		if (pIVar1 == null) {
			bVar2 = false;
		}
		else {
			bVar2 = pIVar1.klass == g_data_07556740;
		}
		this.TisFloat = bVar2;
		this.channels = channels;
		this.resampleNum = resampleNum;
		this.resampleDen = resampleDen;
		this.interpolate = interpolate;
		this.resampleRatioInv = (float)resampleDen / (float)resampleNum;
		return;
	}

	// Photon.Voice.FramerResampler<short>$$Frame: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerable_T____o short__Frame(Int16[] bufT)
	{
		Il2CppClass klass;
		Photon_Voice_FramerResampler__Frame_d__14_T__o __this_00;

		klass = method.klass.rgctx_data._4_Photon_Voice_FramerResampler__Frame_d__14_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new FramerResampler._Frame_d__14<short>(-2);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.__4__this = this;
		__this_00.__3__bufT = (Object[])bufT;
		return (System_Collections_Generic_IEnumerable_T____o)__this_00;
	}

	// Photon.Voice.FramerResampler<float>$$.ctor: 4 lines keep C-only constructs
	private void float___ctor(int frameSize, int channels, int resampleNum, int resampleDen, bool interpolate)
	{
		uint in_EAX;
		object pIVar1;
		bool bVar2;
		ulong uStack_38;

		uStack_38._0_4_ = in_EAX;
		base(frameSize - frameSize % channels);
		uStack_38 = (ulong)(uint)uStack_38;
		pIVar1 = (object)(((long)&uStack_38 + 4));
		if (pIVar1 == null) {
			bVar2 = false;
		}
		else {
			bVar2 = pIVar1.klass == g_data_07556740;
		}
		this.TisFloat = bVar2;
		this.channels = channels;
		this.resampleNum = resampleNum;
		this.resampleDen = resampleDen;
		this.interpolate = interpolate;
		this.resampleRatioInv = (float)resampleDen / (float)resampleNum;
		return;
	}

	// Photon.Voice.FramerResampler<float>$$Frame: 7 lines keep C-only constructs
	private System_Collections_Generic_IEnumerable_T____o float__Frame(Single[] bufT)
	{
		Il2CppClass klass;
		Photon_Voice_FramerResampler__Frame_d__14_T__o __this_00;

		klass = method.klass.rgctx_data._4_Photon_Voice_FramerResampler__Frame_d__14_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		__this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o)il2cpp_codegen_object_new(klass);
		__this_00 = new FramerResampler._Frame_d__14<float>(-2);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.__4__this = (FramerResampler<T>)this;
		__this_00.__3__bufT = (Object[])bufT;
		return (System_Collections_Generic_IEnumerable_T____o)__this_00;
	}

	// Photon.Voice.FramerResampler<__Il2CppFullySharedGenericType>$$.ctor: 31 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(int frameSize, int channels, int resampleNum, int resampleDen, bool interpolate)
	{
		Photon_Voice_FramerResampler_T__RGCTXs pPVar1;
		MethodInfo pMVar2;
		Il2CppMethodPointer pIVar3;
		Il2CppClass klass;
		IntPtr pvVar4;
		ulong uVar5;
		IntPtr pvVar6;
		long lVar7;
		int iVar8;
		float fVar9;
		object pIVar10;
		byte puVar11;
		int piVar12;
		int piVar13;
		float pfVar14;
		undefined3 in_register_00000089;
		ulong __n;
		bool bVar15;
		byte[] auStack_48 = new byte[8];
		int local_40;
		uint local_3c;
		int local_38;
		float local_34;

		local_3c = CONCAT31(in_register_00000089, interpolate);
		pPVar1 = method.klass.rgctx_data;
		__n = (ulong)(pPVar1._2_T._2).stack_slot_size;
		lVar7 = -(__n + 0xf & 0xfffffffffffffff0);
		pMVar2 = pPVar1._0_Photon_Voice_Framer_T___ctor;
		pIVar3 = pMVar2.methodPointer;
		local_40 = resampleDen;
		local_38 = channels;
		local_34 = (float)resampleNum;
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004ee2;
		(*pIVar3)(this,(ulong)(uint)(frameSize - frameSize % channels),pMVar2);
		bVar15 = false;
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004ef2;
		memset(auStack_48 + lVar7, 0, __n);
		klass = method.klass.rgctx_data._2_T;
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004f09;
		pIVar10 = (object)(auStack_48 + lVar7);
		pvVar4 = (method.klass.rgctx_data._3_Photon_Voice_FramerResampler_T_._1);
		if (pIVar10 != null) {
			bVar15 = pIVar10.klass == g_data_07556740;
		}
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004f46;
		il2cpp_runtime_helper_030d6090(pvVar4, 1);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004f51;
		puVar11 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar4);
		*puVar11 = bVar15;
		uVar5 = *(ulong)((long)pvVar4 + 8);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004f63;
		il2cpp_runtime_helper_030d5fc0(uVar5, puVar11, 0);
		pvVar6 = (method.klass.rgctx_data._3_Photon_Voice_FramerResampler_T_._1);
		pvVar4 = (IntPtr)((long)pvVar6 + 0x40);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004f8d;
		il2cpp_runtime_helper_030d6090(pvVar4, 4);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004f98;
		piVar12 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar4);
		*piVar12 = local_38;
		uVar5 = *(ulong)((long)pvVar6 + 0x48);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004fab;
		il2cpp_runtime_helper_030d5fc0(uVar5, piVar12, 0);
		pvVar6 = (method.klass.rgctx_data._3_Photon_Voice_FramerResampler_T_._1);
		pvVar4 = (IntPtr)((long)pvVar6 + 0x60);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004fd6;
		il2cpp_runtime_helper_030d6090(pvVar4, 4);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004fe1;
		piVar13 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar4);
		fVar9 = local_34;
		*piVar13 = (int)local_34;
		uVar5 = *(ulong)((long)pvVar6 + 0x68);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5004ff6;
		il2cpp_runtime_helper_030d5fc0(uVar5, piVar13, 0);
		pvVar6 = (method.klass.rgctx_data._3_Photon_Voice_FramerResampler_T_._1);
		pvVar4 = (IntPtr)((long)pvVar6 + 0x80);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5005020;
		il2cpp_runtime_helper_030d6090(pvVar4, 4);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x500502b;
		piVar13 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar4);
		iVar8 = local_40;
		*piVar13 = local_40;
		uVar5 = *(ulong)((long)pvVar6 + 0x88);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5005043;
		il2cpp_runtime_helper_030d5fc0(uVar5, piVar13, 0);
		pvVar6 = (method.klass.rgctx_data._3_Photon_Voice_FramerResampler_T_._1);
		pvVar4 = (IntPtr)((long)pvVar6 + 0x20);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x500506e;
		il2cpp_runtime_helper_030d6090(pvVar4, 1);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x5005079;
		puVar11 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar4);
		*puVar11 = (char)local_3c;
		uVar5 = *(ulong)((long)pvVar6 + 0x28);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x500508c;
		il2cpp_runtime_helper_030d5fc0(uVar5, puVar11, 0);
		pvVar6 = (method.klass.rgctx_data._3_Photon_Voice_FramerResampler_T_._1);
		pvVar4 = (IntPtr)((long)pvVar6 + 0xa0);
		local_34 = (float)iVar8 / (float)(int)fVar9;
		*(ulong)(auStack_48 + lVar7 + -8) = 0x50050cd;
		il2cpp_runtime_helper_030d6090(pvVar4, 4);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x50050d8;
		pfVar14 = il2cpp_codegen_get_instance_field_data_pointer(this, pvVar4);
		*pfVar14 = local_34;
		uVar5 = *(ulong)((long)pvVar6 + 0xa8);
		*(ulong)(auStack_48 + lVar7 + -8) = 0x50050f2;
		il2cpp_runtime_helper_030d5fc0(uVar5, pfVar14, 0);
		return;
	}

	// Photon.Voice.FramerResampler<__Il2CppFullySharedGenericType>$$Frame: 8 lines keep C-only constructs
	private System_Collections_Generic_IEnumerable_T____o Il2CppFullySharedGenericType__Frame(__Il2CppFullySharedGenericType[] bufT)
	{
		Il2CppClass klass;
		object pIVar1;

		klass = method.klass.rgctx_data._4_Photon_Voice_FramerResampler__Frame_d__14_T_;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pIVar1 = il2cpp_codegen_object_new(klass);
		(*method.klass.rgctx_data._5_Photon_Voice_FramerResampler__Frame_d__14_T___ctor.methodPointer)(pIVar1,0xfffffffe);
		if (pIVar1 == null) {
			throw new NullReferenceException();
		}
		pIVar1[3].monitor = this;
		pIVar1[3].klass = (Il2CppClass)bufT;
		return (System_Collections_Generic_IEnumerable_T____o)pIVar1;
	}
}
