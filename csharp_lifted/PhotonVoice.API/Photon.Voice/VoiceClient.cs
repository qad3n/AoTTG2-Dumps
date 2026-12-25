// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.VoiceClient
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/VoiceClient.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200006E")]
public class VoiceClient : IDisposable
{
	[Token(Token = "0x200006F")]
	public delegate void RemoteVoiceInfoDelegate(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, ref RemoteVoiceOptions options);

	[Token(Token = "0x2000070")]
	public struct CreateOptions
	{
		[Token(Token = "0x40001D7")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		public byte VoiceIDMin;

		[Token(Token = "0x40001D8")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x1")]
		public byte VoiceIDMax;

		[Token(Token = "0x40001D9")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		public static CreateOptions Default;
	}

	[Token(Token = "0x2000077")]
	[CompilerGenerated]
	private sealed class _003Cget_RemoteVoiceInfos_003Ed__82 : IEnumerable<RemoteVoiceInfo>, IEnumerable, IEnumerator<RemoteVoiceInfo>, IEnumerator, IDisposable
	{
		[Token(Token = "0x40001E7")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
		private int _003C_003E1__state;

		[Token(Token = "0x40001E8")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
		private RemoteVoiceInfo _003C_003E2__current;

		[Token(Token = "0x40001E9")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
		private int _003C_003El__initialThreadId;

		[Token(Token = "0x40001EA")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x28")]
		public VoiceClient _003C_003E4__this;

		[Token(Token = "0x40001EB")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
		private Dictionary<int, Dictionary<byte, RemoteVoice>>.Enumerator _003C_003E7__wrap1;

		[Token(Token = "0x40001EC")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x58")]
		private KeyValuePair<int, Dictionary<byte, RemoteVoice>> _003CplayerVoices_003E5__3;

		[Token(Token = "0x40001ED")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
		private Dictionary<byte, RemoteVoice>.Enumerator _003C_003E7__wrap3;

		[Token(Token = "0x170000BA")]
		private RemoteVoiceInfo System_002ECollections_002EGeneric_002EIEnumerator_003CPhoton_002EVoice_002ERemoteVoiceInfo_003E_002ECurrent
		{
			[Token(Token = "0x60002B5")]
			[Address(RVA = "0x5719450", Offset = "0x5718450", VA = "0x5719450", Slot = "6")]
			[DebuggerHidden]
			get
			{
				// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.Generic.IEnumerator<Photon.Voice.RemoteVoiceInfo>.get_Current): clean
				return this.__2__current;
			}
		}

		[Token(Token = "0x170000BB")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x60002B7")]
			[Address(RVA = "0x57194A0", Offset = "0x57184A0", VA = "0x57194A0", Slot = "9")]
			[DebuggerHidden]
			get
			{
				// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.IEnumerator.get_Current): clean
				return (object)this.__2__current;
			}
		}

		[Token(Token = "0x60002B0")]
		[Address(RVA = "0x5711FD0", Offset = "0x5710FD0", VA = "0x5711FD0")]
		[DebuggerHidden]
		public _003Cget_RemoteVoiceInfos_003Ed__82(int _003C_003E1__state)
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$.ctor): clean
			int iVar1;

			base();
			this.__1__state = __1__state;
			iVar1 = Environment.CurrentManagedThreadId;
			this.__l__initialThreadId = iVar1;
			return;
		}

		[Token(Token = "0x60002B1")]
		[Address(RVA = "0x5718E30", Offset = "0x5717E30", VA = "0x5718E30", Slot = "7")]
		[DebuggerHidden]
		private void System_002EIDisposable_002EDispose()
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.IDisposable.Dispose): clean
			uint uVar1;

			uVar1 = this.__1__state;
			if ((uVar1 & 0xfffffffe) == 0xfffffffc) {
				if (uVar1 != 0xfffffffc) goto label_05818ec2;
			}
			else if (uVar1 != 1) {
				return;
			}
			this.__1__state = -3;
			(this.__7__wrap3).Dispose();
		label_05818ec2: ;
			this.__1__state = -1;
			(this.__7__wrap1).Dispose();
			return;
		}

		[Token(Token = "0x60002B2")]
		[Address(RVA = "0x5718F60", Offset = "0x5717F60", VA = "0x5718F60", Slot = "8")]
		private bool MoveNext()
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$MoveNext): 23 lines keep C-only constructs
			byte uVar1;
			int iVar2;
			int iVar3;
			int iVar4;
			VoiceClient pPVar5;
			Dictionary<int, object> __this_00;
			Dictionary<byte, RemoteVoice> pSVar6;
			Dictionary<byte, object> __this_01;
			object pIVar7;
			VoiceClient.d__82<get_RemoteVoiceInfos> pPVar8;
			bool bVar9;
			RemoteVoiceInfo __this_02;
			VoiceClient.d__82<get_RemoteVoiceInfos> pPStack_90;
			Il2CppClass pIStack_88;
			IntPtr pvStack_80;
			Il2CppClass pIStack_78;
			object pIStack_70;
			Il2CppClass pIStack_68;
			object pIStack_60;
			VoiceClient.d__82<get_RemoteVoiceInfos>* ppPStack_50;
			System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_48;

			pPStack_90 = this;
			ppPStack_50 = &pPStack_90;
			iVar2 = this.__1__state;
			if (iVar2 == 1) goto label_0581916b;
			if (iVar2 == 0) {
				pPVar5 = this.__4__this;
				this.__1__state = -1;
				if (pPVar5 == null) {
					throw new NullReferenceException();
				}
				__this_00 = (Dictionary<int, object>)pPVar5.remoteVoices;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				SStack_48 = __this_00.GetEnumerator() ;
				pIStack_68 = (Il2CppClass)SStack_48._32_8_;
				pIStack_78 = (Il2CppClass)SStack_48._current.key;
				pIStack_70 = SStack_48._current.value;
				pIStack_88 = (Il2CppClass)SStack_48._dictionary;
				pvStack_80 = (IntPtr)SStack_48._8_8_;
				pPStack_90.__7__wrap1._getEnumeratorRetType = SStack_48._getEnumeratorRetType;
				*(uint)&pPStack_90.__7__wrap1.field_0x24 = SStack_48._36_4_;
				pPStack_90.__7__wrap1._current.key = SStack_48._current.key;
				pPStack_90.__7__wrap1._current.value = SStack_48._current.value;
				pPStack_90.__7__wrap1._dictionary = SStack_48._dictionary;
				pPStack_90.__7__wrap1._version = SStack_48._version;
				pPStack_90.__7__wrap1._index = SStack_48._index;
				pPStack_90.__1__state = -3;
				while (true) {
					bVar9 = (pPStack_90.__7__wrap1).MoveNext();
					pPVar8 = pPStack_90;
					if (!(bVar9)) break;
					pSVar6 = (Dictionary<byte, RemoteVoice>)pPStack_90.__7__wrap1._current.value;
					pPStack_90._playerVoices_5__3.key = *(int)&pPStack_90.__7__wrap1._current.key;
					pPStack_90._playerVoices_5__3.value = pSVar6;
					__this_01 = (Dictionary<byte, object>)pPStack_90._playerVoices_5__3.value;
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					SStack_48 = __this_01.GetEnumerator();
					pIStack_68 = (Il2CppClass)SStack_48._32_8_;
					pIStack_78 = (Il2CppClass)SStack_48._current.key;
					pIStack_70 = SStack_48._current.value;
					pIStack_88 = (Il2CppClass)SStack_48._dictionary;
					pvStack_80 = (IntPtr)SStack_48._8_8_;
					pPStack_90.__7__wrap3._getEnumeratorRetType = SStack_48._getEnumeratorRetType;
					*(uint)&pPStack_90.__7__wrap3.field_0x24 = SStack_48._36_4_;
					pPStack_90.__7__wrap3._current.key = SStack_48._current.key;
					pPStack_90.__7__wrap3._current.value = SStack_48._current.value;
					pPStack_90.__7__wrap3._dictionary = SStack_48._dictionary;
					pPStack_90.__7__wrap3._version = SStack_48._version;
					pPStack_90.__7__wrap3._index = SStack_48._index;
					this = pPStack_90;
		label_0581916b: ;
					this.__1__state = -4;
					bVar9 = (this.__7__wrap3).MoveNext();
					pPVar8 = pPStack_90;
					if (bVar9) {
						pIVar7 = pPStack_90.__7__wrap3._current.value;
						if (pIVar7 == null) {
							throw new NullReferenceException();
						}
						uVar1 = *(byte)&pPStack_90.__7__wrap3._current.key;
						iVar3 = *(int)&pIVar7[9].klass;
						iVar4 = pPStack_90._playerVoices_5__3.key;
						pIStack_88 = pIVar7[1].klass;
						pvStack_80 = pIVar7[1].monitor;
						pIStack_78 = pIVar7[2].klass;
						pIStack_70 = pIVar7[2].monitor;
						pIStack_68 = pIVar7[3].klass;
						pIStack_60 = pIVar7[3].monitor;
						__this_02 = new RemoteVoiceInfo();
						__this_02._ChannelId_k__BackingField = iVar3;
						__this_02._PlayerId_k__BackingField = iVar4;
						__this_02._VoiceId_k__BackingField = uVar1;
						*(Il2CppClass*)&__this_02._Info_k__BackingField = pIStack_88;
						*(IntPtr)&__this_02._Info_k__BackingField._Channels_k__BackingField = pvStack_80;
						*(Il2CppClass*)&__this_02._Info_k__BackingField._Bitrate_k__BackingField = pIStack_78;
						*(object*)&__this_02._Info_k__BackingField._Height_k__BackingField = pIStack_70;
						*(Il2CppClass*)&__this_02._Info_k__BackingField._KeyFrameInt_k__BackingField = pIStack_68;
						__this_02._Info_k__BackingField._UserData_k__BackingField = pIStack_60;
						Il2CppCodeGenWriteBarrier(&__this_02._Info_k__BackingField._UserData_k__BackingField) ;
						pPStack_90.__2__current = __this_02;
						pPStack_90.__1__state = 1;
						return true;
					}
					pPVar8.__1__state = -3;
					(pPVar8.__7__wrap3).Dispose();
					pPStack_90.__7__wrap3._current.key = null;
					pPStack_90.__7__wrap3._current.value = null;
					pPStack_90.__7__wrap3._dictionary =null;
					pPStack_90.__7__wrap3._version = 0;
					pPStack_90.__7__wrap3._index = 0;
					*(ulong)&pPStack_90._playerVoices_5__3 = 0;
					pPStack_90._playerVoices_5__3.value =null;
					*(ulong)&pPStack_90.__7__wrap3._getEnumeratorRetType = 0;
				}
				pPVar8.__1__state = -1;
				(pPVar8.__7__wrap1).Dispose();
				pPStack_90.__7__wrap1._current.key = null;
				pPStack_90.__7__wrap1._current.value = null;
				pPStack_90.__7__wrap1._dictionary =null;
				pPStack_90.__7__wrap1._version = 0;
				pPStack_90.__7__wrap1._index = 0;
				*(ulong)&pPStack_90.__7__wrap1._getEnumeratorRetType = 0;
			}
			return false;
		}

		[Token(Token = "0x60002B3")]
		[Address(RVA = "0x5719410", Offset = "0x5718410", VA = "0x5719410")]
		private void _003C_003Em__Finally1()
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$<>m__Finally1): clean
			this.__1__state = -1;
			(this.__7__wrap1).Dispose();
			return;
		}

		[Token(Token = "0x60002B4")]
		[Address(RVA = "0x57193D0", Offset = "0x57183D0", VA = "0x57193D0")]
		private void _003C_003Em__Finally2()
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$<>m__Finally2): clean
			this.__1__state = -3;
			(this.__7__wrap3).Dispose();
			return;
		}

		[Token(Token = "0x60002B6")]
		[Address(RVA = "0x5719460", Offset = "0x5718460", VA = "0x5719460", Slot = "10")]
		[DebuggerHidden]
		private void System_002ECollections_002EIEnumerator_002EReset()
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.IEnumerator.Reset): 4 lines keep C-only constructs
			Il2CppClass klass;
			NotSupportedException __this_00;
			MethodInfo lastManagedFrame;

			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
			__this_00 = new NotSupportedException();
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(& MethodInfo_Photon_Voice_VoiceClient_get_RemoteVoiceInfos_d__82_System_Collections_IEnumerator_Reset);
			throw (object)__this_00;
		}

		[Token(Token = "0x60002B8")]
		[Address(RVA = "0x57194B0", Offset = "0x57184B0", VA = "0x57194B0", Slot = "4")]
		[DebuggerHidden]
		private IEnumerator<RemoteVoiceInfo> System_002ECollections_002EGeneric_002EIEnumerable_003CPhoton_002EVoice_002ERemoteVoiceInfo_003E_002EGetEnumerator()
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.Generic.IEnumerable<Photon.Voice.RemoteVoiceInfo>.GetEnumerator): clean
			int iVar1;
			int iVar2;
			VoiceClient.d__82<get_RemoteVoiceInfos> __this_00;

			if ((this.__1__state == -2) &&(iVar1 = this.__l__initialThreadId, iVar2 = Environment.CurrentManagedThreadId, iVar1 == iVar2)) {
				this.__1__state = 0;
				return (IEnumerator)this;
			}
			__this_00 = new VoiceClient.d__82<get_RemoteVoiceInfos>();
			__this_00.__1__state = 0;
			iVar2 = Environment.CurrentManagedThreadId;
			__this_00.__l__initialThreadId = iVar2;
			__this_00.__4__this = this.__4__this;
			return (IEnumerator)__this_00;
		}

		[Token(Token = "0x60002B9")]
		[Address(RVA = "0x5719550", Offset = "0x5718550", VA = "0x5719550", Slot = "5")]
		[DebuggerHidden]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.IEnumerable.GetEnumerator): clean
			IEnumerator pSVar1;

			pSVar1 = this.System.Collections.Generic.IEnumerable<Photon.Voice.RemoteVoiceInfo>.GetEnumerator();
			return pSVar1;
		}
	}

	[Token(Token = "0x40001BB")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	internal IVoiceTransport transport;

	[Token(Token = "0x40001BC")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	internal ILogger logger;

	[Token(Token = "0x40001CE")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x6C")]
	private int prevRtt;

	[Token(Token = "0x40001CF")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x70")]
	private Dictionary<Codec, int> remoteVoiceDelayFramesPerCodec;

	[Token(Token = "0x40001D0")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x78")]
	private byte voiceIDMin;

	[Token(Token = "0x40001D1")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x79")]
	private byte voiceIDMax;

	[Token(Token = "0x40001D2")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x7A")]
	private byte voiceIdLast;

	[Token(Token = "0x40001D3")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x80")]
	private Dictionary<byte, LocalVoice> localVoices;

	[Token(Token = "0x40001D4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x88")]
	private Dictionary<int, List<LocalVoice>> localVoicesPerChannel;

	[Token(Token = "0x40001D5")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x90")]
	private Dictionary<int, Dictionary<byte, RemoteVoice>> remoteVoices;

	[Token(Token = "0x40001D6")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x98")]
	private Random rnd;

	[Token(Token = "0x170000A4")]
	public bool ThreadingEnabled
	{
		[Token(Token = "0x6000259")]
		[Address(RVA = "0x57118D0", Offset = "0x57108D0", VA = "0x57118D0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_ThreadingEnabled): clean
			return this._ThreadingEnabled_k__BackingField;
		}
		[Token(Token = "0x600025A")]
		[Address(RVA = "0x57118E0", Offset = "0x57108E0", VA = "0x57118E0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_ThreadingEnabled): clean
			this._ThreadingEnabled_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A5")]
	public int EventsLost
	{
		[Token(Token = "0x600025B")]
		[Address(RVA = "0x57118F0", Offset = "0x57108F0", VA = "0x57118F0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_EventsLost): clean
			return this._EventsLost_k__BackingField;
		}
		[Token(Token = "0x600025C")]
		[Address(RVA = "0x5711900", Offset = "0x5710900", VA = "0x5711900")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_EventsLost): clean
			this._EventsLost_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A6")]
	public int FramesLost
	{
		[Token(Token = "0x600025D")]
		[Address(RVA = "0x5711910", Offset = "0x5710910", VA = "0x5711910")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesLost): clean
			return this._FramesLost_k__BackingField;
		}
		[Token(Token = "0x600025E")]
		[Address(RVA = "0x5711920", Offset = "0x5710920", VA = "0x5711920")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesLost): clean
			this._FramesLost_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A7")]
	public int FramesFragPart
	{
		[Token(Token = "0x600025F")]
		[Address(RVA = "0x5711930", Offset = "0x5710930", VA = "0x5711930")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesFragPart): clean
			return this._FramesFragPart_k__BackingField;
		}
		[Token(Token = "0x6000260")]
		[Address(RVA = "0x5711940", Offset = "0x5710940", VA = "0x5711940")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesFragPart): clean
			this._FramesFragPart_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A8")]
	public int FramesRecovered
	{
		[Token(Token = "0x6000261")]
		[Address(RVA = "0x5711950", Offset = "0x5710950", VA = "0x5711950")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesRecovered): clean
			return this._FramesRecovered_k__BackingField;
		}
		[Token(Token = "0x6000262")]
		[Address(RVA = "0x5711960", Offset = "0x5710960", VA = "0x5711960")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesRecovered): clean
			this._FramesRecovered_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000A9")]
	public int FramesMiss
	{
		[Token(Token = "0x6000263")]
		[Address(RVA = "0x5711970", Offset = "0x5710970", VA = "0x5711970")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesMiss): clean
			return this._FramesMiss_k__BackingField;
		}
		[Token(Token = "0x6000264")]
		[Address(RVA = "0x5711980", Offset = "0x5710980", VA = "0x5711980")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesMiss): clean
			this._FramesMiss_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AA")]
	public int FramesLate
	{
		[Token(Token = "0x6000265")]
		[Address(RVA = "0x5711990", Offset = "0x5710990", VA = "0x5711990")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesLate): clean
			return this._FramesLate_k__BackingField;
		}
		[Token(Token = "0x6000266")]
		[Address(RVA = "0x57119A0", Offset = "0x57109A0", VA = "0x57119A0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesLate): clean
			this._FramesLate_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AB")]
	public int FramesLateUsed
	{
		[Token(Token = "0x6000267")]
		[Address(RVA = "0x57119B0", Offset = "0x57109B0", VA = "0x57119B0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesLateUsed): clean
			return this._FramesMiss_k__BackingField - this._FramesLost_k__BackingField;
		}
	}

	[Token(Token = "0x170000AC")]
	public int FramesReceived
	{
		[Token(Token = "0x6000268")]
		[Address(RVA = "0x57119C0", Offset = "0x57109C0", VA = "0x57119C0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesReceived): clean
			return this._FramesReceived_k__BackingField;
		}
		[Token(Token = "0x6000269")]
		[Address(RVA = "0x57119D0", Offset = "0x57109D0", VA = "0x57119D0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesReceived): clean
			this._FramesReceived_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AD")]
	public int FramesReceivedFEC
	{
		[Token(Token = "0x600026A")]
		[Address(RVA = "0x57119E0", Offset = "0x57109E0", VA = "0x57119E0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesReceivedFEC): clean
			return this._FramesReceivedFEC_k__BackingField;
		}
		[Token(Token = "0x600026B")]
		[Address(RVA = "0x57119F0", Offset = "0x57109F0", VA = "0x57119F0")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesReceivedFEC): clean
			this._FramesReceivedFEC_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AE")]
	public int FramesTryFEC
	{
		[Token(Token = "0x600026C")]
		[Address(RVA = "0x5711A00", Offset = "0x5710A00", VA = "0x5711A00")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesTryFEC): clean
			return this._FramesTryFEC_k__BackingField;
		}
		[Token(Token = "0x600026D")]
		[Address(RVA = "0x5711A10", Offset = "0x5710A10", VA = "0x5711A10")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesTryFEC): clean
			this._FramesTryFEC_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000AF")]
	public int FramesReceivedFragments
	{
		[Token(Token = "0x600026E")]
		[Address(RVA = "0x5711A20", Offset = "0x5710A20", VA = "0x5711A20")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesReceivedFragments): clean
			return this._FramesReceivedFragments_k__BackingField;
		}
		[Token(Token = "0x600026F")]
		[Address(RVA = "0x5711A30", Offset = "0x5710A30", VA = "0x5711A30")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesReceivedFragments): clean
			this._FramesReceivedFragments_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B0")]
	public int FramesReceivedFragmented
	{
		[Token(Token = "0x6000270")]
		[Address(RVA = "0x5711A40", Offset = "0x5710A40", VA = "0x5711A40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesReceivedFragmented): clean
			return this._FramesReceivedFragmented_k__BackingField;
		}
		[Token(Token = "0x6000271")]
		[Address(RVA = "0x5711A50", Offset = "0x5710A50", VA = "0x5711A50")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_FramesReceivedFragmented): clean
			this._FramesReceivedFragmented_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B1")]
	public int FramesSent
	{
		[Token(Token = "0x6000272")]
		[Address(RVA = "0x5711A60", Offset = "0x5710A60", VA = "0x5711A60")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesSent): 3 lines keep C-only constructs
			Dictionary<byte, object> __this_00;
			bool bVar1;
			int iVar2;
			System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_48;

			local_48._current.key = null;
			local_48._current.value = null;
			local_48._dictionary = null;
			local_48._version = 0;
			local_48._index = 0;
			local_48._getEnumeratorRetType = 0;
			local_48._36_4_ = 0;
			__this_00 = (Dictionary<byte, object>)this.localVoices;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			local_48 = __this_00.GetEnumerator();
			iVar2 = 0;
			while(true) {
				bVar1 = local_48.MoveNext();
				if (!bVar1) {
					local_48.Dispose();
					return iVar2;
				}
				if (local_48._current.value == null) break;
				iVar2 = iVar2 + *(int)((long)&local_48._current.value[1].klass + 4);
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x170000B2")]
	public int FramesSentBytes
	{
		[Token(Token = "0x6000273")]
		[Address(RVA = "0x5711BC0", Offset = "0x5710BC0", VA = "0x5711BC0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_FramesSentBytes): 3 lines keep C-only constructs
			Dictionary<byte, object> __this_00;
			bool bVar1;
			int iVar2;
			System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_48;

			local_48._current.key = null;
			local_48._current.value = null;
			local_48._dictionary = null;
			local_48._version = 0;
			local_48._index = 0;
			local_48._getEnumeratorRetType = 0;
			local_48._36_4_ = 0;
			__this_00 = (Dictionary<byte, object>)this.localVoices;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			local_48 = __this_00.GetEnumerator();
			iVar2 = 0;
			while(true) {
				bVar1 = local_48.MoveNext();
				if (!bVar1) {
					local_48.Dispose();
					return iVar2;
				}
				if (local_48._current.value == null) break;
				iVar2 = iVar2 + *(int)&local_48._current.value[2].klass;
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x170000B3")]
	public int RoundTripTime
	{
		[Token(Token = "0x6000274")]
		[Address(RVA = "0x5711D20", Offset = "0x5710D20", VA = "0x5711D20")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_RoundTripTime): clean
			return this._RoundTripTime_k__BackingField;
		}
		[Token(Token = "0x6000275")]
		[Address(RVA = "0x5711D30", Offset = "0x5710D30", VA = "0x5711D30")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_RoundTripTime): clean
			this._RoundTripTime_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B4")]
	public int RoundTripTimeVariance
	{
		[Token(Token = "0x6000276")]
		[Address(RVA = "0x5711D40", Offset = "0x5710D40", VA = "0x5711D40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_RoundTripTimeVariance): clean
			return this._RoundTripTimeVariance_k__BackingField;
		}
		[Token(Token = "0x6000277")]
		[Address(RVA = "0x5711D50", Offset = "0x5710D50", VA = "0x5711D50")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_RoundTripTimeVariance): clean
			this._RoundTripTimeVariance_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B5")]
	public bool SuppressInfoDuplicateWarning
	{
		[Token(Token = "0x6000278")]
		[Address(RVA = "0x5711D60", Offset = "0x5710D60", VA = "0x5711D60")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_SuppressInfoDuplicateWarning): clean
			return this._SuppressInfoDuplicateWarning_k__BackingField;
		}
		[Token(Token = "0x6000279")]
		[Address(RVA = "0x5711D70", Offset = "0x5710D70", VA = "0x5711D70")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_SuppressInfoDuplicateWarning): clean
			this._SuppressInfoDuplicateWarning_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B6")]
	public RemoteVoiceInfoDelegate OnRemoteVoiceInfoAction
	{
		[Token(Token = "0x600027A")]
		[Address(RVA = "0x5711D80", Offset = "0x5710D80", VA = "0x5711D80")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_OnRemoteVoiceInfoAction): clean
			return this._OnRemoteVoiceInfoAction_k__BackingField;
		}
		[Token(Token = "0x600027B")]
		[Address(RVA = "0x5711D90", Offset = "0x5710D90", VA = "0x5711D90")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_OnRemoteVoiceInfoAction): clean
			this._OnRemoteVoiceInfoAction_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B7")]
	public int DebugLostPercent
	{
		[Token(Token = "0x600027C")]
		[Address(RVA = "0x5711DA0", Offset = "0x5710DA0", VA = "0x5711DA0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_DebugLostPercent): clean
			return this._DebugLostPercent_k__BackingField;
		}
		[Token(Token = "0x600027D")]
		[Address(RVA = "0x5711DB0", Offset = "0x5710DB0", VA = "0x5711DB0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$set_DebugLostPercent): clean
			this._DebugLostPercent_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000B8")]
	public IEnumerable<LocalVoice> LocalVoices
	{
		[Token(Token = "0x600027E")]
		[Address(RVA = "0x5711DC0", Offset = "0x5710DC0", VA = "0x5711DC0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_LocalVoices): 2 lines keep C-only constructs
			Dictionary<byte, object> pSVar1;
			uint length;
			Object[] array;
			System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o __this_00;

			pSVar1 = (Dictionary<byte, object>)this.localVoices;
			if (pSVar1 != null) {
				length = pSVar1.Count;
				array = (Object[])new LocalVoice[length];
				pSVar1 = (Dictionary<byte, object>)this.localVoices;
				if (pSVar1 != null) {
					__this_00 = pSVar1.Values;
					if (__this_00 != null) {
						__this_00.CopyTo(array, 0);
						return (System_Collections_Generic_IEnumerable_LocalVoice__o)array;
					}
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x170000B9")]
	public IEnumerable<RemoteVoiceInfo> RemoteVoiceInfos
	{
		[Token(Token = "0x6000280")]
		[Address(RVA = "0x5711F60", Offset = "0x5710F60", VA = "0x5711F60")]
		[IteratorStateMachine(typeof(_003Cget_RemoteVoiceInfos_003Ed__82))]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$get_RemoteVoiceInfos): 1 lines keep C-only constructs
			int iVar1;
			VoiceClient.d__82<get_RemoteVoiceInfos> __this_00;

			__this_00 = new VoiceClient.d__82<get_RemoteVoiceInfos>();
			__this_00.__1__state = -2;
			iVar1 = Environment.CurrentManagedThreadId;
			__this_00.__l__initialThreadId = iVar1;
			__this_00.__4__this = this;
			return (System_Collections_Generic_IEnumerable_RemoteVoiceInfo__o)__this_00;
		}
	}

	[Token(Token = "0x600027F")]
	[Address(RVA = "0x5711E80", Offset = "0x5710E80", VA = "0x5711E80")]
	public IEnumerable<LocalVoice> LocalVoicesInChannel(int channelId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$LocalVoicesInChannel): 3 lines keep C-only constructs
		Dictionary<int, object> __this_00;
		bool bVar1;
		Object[] array;
		object pIVar2;
		List<object> pSStack_18;

		pSStack_18 = null;
		__this_00 = (Dictionary<int, object>)this.localVoicesPerChannel;
		if (__this_00 != null) {
			bVar1 = __this_00.TryGetValue(channelId, (object*)&pSStack_18);
			if (!bVar1) {
				pIVar2 = new LocalVoice[0];
				return (System_Collections_Generic_IEnumerable_LocalVoice__o)pIVar2;
			}
			if ((pSStack_18 != null) &&(array = (Object[])new LocalVoice[pSStack_18._size], pSStack_18 != null)) {
				pSStack_18.CopyTo(array, 0);
				return (System_Collections_Generic_IEnumerable_LocalVoice__o)array;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000281")]
	[Address(RVA = "0x5712000", Offset = "0x5711000", VA = "0x5712000")]
	public void LogSpacingProfiles()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$LogSpacingProfiles): 44 lines keep C-only constructs
		byte bVar1;
		Dictionary<byte, object> __this_00;
		SpacingProfile pPVar2;
		object pIVar3;
		Object[] pSVar4;
		Dictionary<int, object> __this_01;
		LocalVoice pPVar6;
		bool bVar7;
		MethodInfo pMVar9;
		String pSVar10;
		String pSVar11;
		Il2CppClass pIVar12;
		object pIVar13;
		byte[] auStack_f0 = new byte[16];
		LocalVoice pPStack_d8;
		int iStack_d0;
		uint uStack_cc;
		byte[] auStack_c8 = new byte[8];
		ulong uStack_c0;
		LocalVoice pPStack_b0;
		ulong uStack_a8;
		byte[] auStack_98 = new byte[8];
		LocalVoice pPStack_80;
		ulong uStack_78;
		byte[] auStack_58 = new byte[8];
		LocalVoice pPStack_40;
		ulong uStack_38;

		pPStack_80 = null;
		auStack_98 = (byte[])0x0;
		uStack_78._0_4_ = 0;
		uStack_78._4_4_ = 0;
		pPStack_b0 = null;
		auStack_c8 = (byte[])0x0;
		uStack_c0._0_4_ = 0;
		uStack_c0._4_4_ = 0;
		uStack_a8._0_4_ = 0;
		uStack_a8._4_4_ = 0;
		pPStack_40 = null;
		auStack_58 = (byte[])0x0;
		uStack_38._0_4_ = 0;
		uStack_38._4_4_ = 0;
		__this_00 = (Dictionary<byte, object>)this.localVoices;
		if (__this_00 != null) {
			auStack_f0.GetEnumerator(__this_00);
			uStack_78._0_4_ = iStack_d0;
			uStack_78._4_4_ = uStack_cc;
			pPStack_80 = pPStack_d8;
			auStack_98 = (byte[])auStack_f0._0_8_;
			auStack_f0._0_8_ = null;
			auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)auStack_98;
			while (true) {
				pMVar9 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext;
				bVar7 = auStack_98.MoveNext();
				pPVar6 = pPStack_80;
				if (!(bVar7)) break;
				if ((pPStack_80 == null) ||(pPVar2 = pPStack_80.sendSpacingProfile, pPVar2 == null)) {
					throw new NullReferenceException();
				}
				pPVar2.Start();
				pIVar3 = (object)this.logger;
				pMVar9 = (MethodInfo)pPVar6.Name;
				pSVar10 = String.Concat("[PV] ", (String)pMVar9);
				pPVar2 = pPVar6.sendSpacingProfile;
				if (pPVar2 == null) {
					throw new NullReferenceException();
				}
				pSVar11 = pPVar2.Dump;
				pSVar10 = String.Concat(pSVar10, " ev. prof.: ", pSVar11);
				pMVar9 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar12 = *(Il2CppClass*)((long)(pMVar9.field7_0x38).methodMetadataHandle + 0x10);
					bVar1 = (pIVar12._2).bitflags1;
				}
				else {
					pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					bVar1 = (pIVar12._2).bitflags1;
				}
				if ((bVar1 & 1) == 0) {
					pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				}
				pIVar12 = (pMVar9.field7_0x38).rgctx_data[2].klass;
				if (((pIVar12._2).bitflags1 & 1) == 0) {
					pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				}
				if (pIVar3 == null) {
					throw new NullReferenceException();
				}
				pSVar4 = *(Object[]*)pIVar12.static_fields;
				pIVar12 = pIVar3.klass;
				pIVar3.IsLogTypeAllowed(pSVar10, pSVar4);
			}
			auStack_98.Dispose();
			__this_01 = (Dictionary<int, object>)this.remoteVoices;
			if (__this_01 != null) {
				auStack_f0.GetEnumerator(__this_01);
				uStack_a8._0_4_ = iStack_d0;
				uStack_a8._4_4_ = uStack_cc;
				pPStack_b0 = pPStack_d8;
				auStack_c8 = (byte[])auStack_f0._0_8_;
				uStack_c0 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)auStack_f0._8_8_;
				do {
					bVar7 = auStack_c8.MoveNext();
					if (!bVar7) {
						auStack_c8.Dispose();
						return;
					}
					if (pPStack_b0 == null) {
						throw new NullReferenceException();
					}
					auStack_f0.GetEnumerator((Dictionary<byte, object>)pPStack_b0);
					uStack_38._0_4_ = iStack_d0;
					uStack_38._4_4_ = uStack_cc;
					pPStack_40 = pPStack_d8;
					auStack_58 = (byte[])auStack_f0._0_8_;
					auStack_f0._0_8_ = null;
					auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)auStack_58;
					while (true) {
						pMVar9 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
						bVar7 = auStack_58.MoveNext();
						pPVar6 = pPStack_40;
						if (!(bVar7)) break;
						if ((pPStack_40 == null) ||(pIVar3 = pPStack_40.disposeLock, pIVar3 == null)) {
							throw new NullReferenceException();
						}
						if (pIVar3[2].monitor == null) {
							pIVar12 = (Il2CppClass)new short[*(uint)&pIVar3[2].klass];
							pIVar3[1].klass = pIVar12;
							pIVar13 = new bool[*(uint)&pIVar3[2].klass];
							pIVar3[1].monitor = pIVar13;
							pMVar9 = (MethodInfo)Stopwatch.StartNew();
							pIVar3[2].monitor = pMVar9;
						}
						pPVar2 = (SpacingProfile)pPVar6.disposeLock;
						if (pPVar2 == null) {
							throw new NullReferenceException();
						}
						pIVar3 = (object)this.logger;
						pSVar10 = *(String*)&pPVar6.disposed;
						pSVar11 = pPVar2.Dump;
						pSVar10 = String.Concat(pSVar10, " ev. prof.: ", pSVar11);
						pMVar9 = MethodInfo_System_Array_Empty_object;
						if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
							il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
							pIVar12 = *(Il2CppClass*)((long)(pMVar9.field7_0x38).methodMetadataHandle + 0x10);
							bVar1 = (pIVar12._2).bitflags1;
						}
						else {
							pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10) ;
							bVar1 = (pIVar12._2).bitflags1;
						}
						if ((bVar1 & 1) == 0) {
							pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
						}
						pIVar12 = (pMVar9.field7_0x38).rgctx_data[2].klass;
						if (((pIVar12._2).bitflags1 & 1) == 0) {
							pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
						}
						if (pIVar3 == null) {
							throw new NullReferenceException();
						}
						pSVar4 = *(Object[]*)pIVar12.static_fields;
						pIVar12 = pIVar3.klass;
						pIVar3.IsLogTypeAllowed(pSVar10, pSVar4);
					}
					auStack_58.Dispose();
				} while(true);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000282")]
	[Address(RVA = "0x5712850", Offset = "0x5711850", VA = "0x5712850")]
	public void LogStats()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$LogStats): 18 lines keep C-only constructs
		byte bVar1;
		object pIVar3;
		ulong uVar4;
		MethodInfo pMVar6;
		String[] pSVar7;
		String pSVar8;
		Il2CppClass pIVar10;
		int iStack_44;
		int iStack_40;
		int iStack_3c;
		int iStack_38;
		int iStack_34;

		iStack_3c = 0;
		iStack_40 = 0;
		iStack_44 = 0;
		iStack_3c = FrameBuffer.statDisposerCreated;
		iStack_40 = FrameBuffer.statDisposerDisposed;
		iStack_34 = FrameBuffer.statPinned;
		iStack_38 = FrameBuffer.statUnpinned;
		pIVar3 = (object)this.logger;
		pSVar7 = (String[])new string[6];
		if (pSVar7 == null) goto label_05812d6b;
		if ((int)pSVar7.Length == 0) goto label_05812da5;
		pSVar7[0] = "[PV] FrameBuffer stats Disposer: ";
		pSVar8 = iStack_3c.ToString();
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_05812da5;
		pSVar7[1] = pSVar8;
		if ((uint)pSVar7.Length < 3) goto label_05812da5;
		pSVar7[2] = " - ";
		pSVar8 = iStack_40.ToString();
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_05812da5;
		pSVar7[3] = pSVar8;
		if ((uint)pSVar7.Length < 5) goto label_05812da5;
		pSVar7[4] = " = ";
		iStack_44 = iStack_3c - iStack_40;
		pSVar8 = iStack_44.ToString();
		if ((uint)pSVar7.Length < 6) goto label_05812da5;
		pSVar7[5] = pSVar8;
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05812aa0;
	label_05812a63: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_05812a6c;
	label_05812ab1: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05812a63;
	label_05812aa0: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05812ab1;
	label_05812a6c: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		if (pIVar3 == null) goto label_05812d6b;
		uVar4 = *(ulong)pIVar10.static_fields;
		pIVar10 = pIVar3.klass;
		pIVar3.IsLogTypeAllowed(pSVar8, uVar4);
		pIVar3 = (object)this.logger;
		pSVar7 = (String[])new string[6];
		if (pSVar7 == null) goto label_05812d6b;
		if ((int)pSVar7.Length == 0) {
	label_05812da5: ;
			throw new IndexOutOfRangeException();
		}
		pSVar7[0] = "[PV] FrameBuffer stats Pinned: ";
		pSVar8 = iStack_34.ToString();
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_05812da5;
		pSVar7[1] = pSVar8;
		if ((uint)pSVar7.Length < 3) goto label_05812da5;
		pSVar7[2] = " - ";
		pSVar8 = iStack_38.ToString();
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_05812da5;
		pSVar7[3] = pSVar8;
		if ((uint)pSVar7.Length < 5) goto label_05812da5;
		pSVar7[4] = " = ";
		iStack_44 = iStack_34 - iStack_38;
		pSVar8 = iStack_44.ToString();
		if ((uint)pSVar7.Length < 6) goto label_05812da5;
		pSVar7[5] = pSVar8;
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05812d2b;
	label_05812c8b: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_05812c98;
	label_05812d40: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05812c8b;
	label_05812d2b: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05812d40;
	label_05812c98: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		if (pIVar3 != null) {
			uVar4 = *(ulong)pIVar10.static_fields;
			pIVar10 = pIVar3.klass;
			pIVar3.IsLogTypeAllowed(pSVar8, uVar4);
			return;
		}
	label_05812d6b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000283")]
	[Address(RVA = "0x5712DB0", Offset = "0x5711DB0", VA = "0x5712DB0")]
	public void SetRemoteVoiceDelayFrames(Codec codec, int delayFrames)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$SetRemoteVoiceDelayFrames): 10 lines keep C-only constructs
		Dictionary<Codec, int> __this_00;
		Dictionary<int, object> __this_01;
		bool bVar1;
		byte[] auStack_c0 = new byte[16];
		Dictionary<byte, object> pSStack_a8;
		int iStack_a0;
		uint uStack_9c;
		byte[] auStack_88 = new byte[8];
		Dictionary<byte, object> pSStack_70;
		ulong uStack_68;
		byte[] auStack_58 = new byte[16];
		Dictionary<byte, object> pSStack_40;

		pSStack_70 = null;
		auStack_88 = (byte[])0x0;
		uStack_68._0_4_ = 0;
		uStack_68._4_4_ = 0;
		__this_00 = this.remoteVoiceDelayFramesPerCodec;
		if (__this_00 != null) {
			__this_00.set_Item(codec, delayFrames);
			__this_01 = (Dictionary<int, object>)this.remoteVoices;
			if (__this_01 != null) {
				auStack_c0.GetEnumerator(__this_01);
				pSStack_40 = pSStack_a8;
				auStack_58._0_8_ = auStack_c0._0_8_;
				auStack_58._8_8_ = auStack_c0._8_8_;
				while(true) {
					bVar1 = auStack_58.MoveNext();
					if (!bVar1) {
						auStack_58.Dispose();
						return;
					}
					if (pSStack_40 == null) break;
					auStack_c0.GetEnumerator(pSStack_40);
					uStack_68._0_4_ = iStack_a0;
					uStack_68._4_4_ = uStack_9c;
					pSStack_70 = pSStack_a8;
					auStack_88 = (byte[])auStack_c0._0_8_;
					auStack_c0._0_8_ = null;
					auStack_c0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)auStack_88;
					while (bVar1 = auStack_88.MoveNext()) {
						if (pSStack_70 == null) {
							throw new NullReferenceException();
						}
						if (*(int)&pSStack_70._buckets == codec) {
							*(int)((long)&(*(ulong)((sbyte)pSStack_70 + 0x90)) + 4) = delayFrames;
						}
					}
					auStack_88.Dispose();
				}
				throw new NullReferenceException();
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000284")]
	[Address(RVA = "0x57130B0", Offset = "0x57120B0", VA = "0x57130B0")]
	public VoiceClient(IVoiceTransport transport, ILogger logger, [Optional] CreateOptions opt)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$.ctor): 2 lines keep C-only constructs
		bool bVar1;
		Dictionary<Codec, int> __this_00;
		Dictionary<byte, LocalVoice> __this_01;
		Dictionary<int, List<LocalVoice>> __this_02;
		Dictionary<int, Dictionary<byte, RemoteVoice>> __this_03;
		Random __this_04;
		object obj;
		ushort[] local_48 = new ushort[4];
		ValueType local_40;
		VoiceClient.CreateOptions local_30;

		this._ThreadingEnabled_k__BackingField = true;
		__this_00 = new Dictionary<Codec, int>();
		this.remoteVoiceDelayFramesPerCodec = __this_00;
		__this_01 = new Dictionary<byte, LocalVoice>();
		this.localVoices = __this_01;
		__this_02 = new Dictionary<int, List<LocalVoice>>();
		this.localVoicesPerChannel = __this_02;
		__this_03 = il2cpp_codegen_object_new((Il2CppClass)typeof(Dictionary<int, Dictionary<byte, RemoteVoice>>));
		__this_03 = new Dictionary<int, object>();
		this.remoteVoices = __this_03;
		__this_04 = new Random();
		this.rnd = __this_04;
		base();
		this.transport = transport;
		this.logger = logger;
		local_48[0] = 0;
		obj = (object)local_48;
		local_40.klass = (ValueType)typeof(VoiceClient.CreateOptions);
		local_40.monitor = (IntPtr)0xffffffffffffffff;
		local_30 = opt;
		bVar1 = local_40.Equals(obj);
		if (bVar1) {
			opt = (VoiceClient.CreateOptions.Default);
		}
		this.voiceIDMin = opt.VoiceIDMin;
		this.voiceIDMax = opt.VoiceIDMax;
		this.voiceIdLast = opt.VoiceIDMax;
		return;
	}

	[Token(Token = "0x6000285")]
	[Address(RVA = "0x5713320", Offset = "0x5712320", VA = "0x5713320")]
	public void Service()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$Service): 3 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		bool bVar1;
		System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_38;

		local_38._current.key = null;
		local_38._current.value = null;
		local_38._dictionary = null;
		local_38._version = 0;
		local_38._index = 0;
		local_38._getEnumeratorRetType = 0;
		local_38._36_4_ = 0;
		__this_00 = (Dictionary<byte, object>)this.localVoices;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		local_38 = __this_00.GetEnumerator();
		while(true) {
			bVar1 = local_38.MoveNext();
			if (!bVar1) {
				local_38.Dispose();
				return;
			}
			if (local_38._current.value == null) break;
			(*(local_38._current.value).klass.vtable[5].methodPtr)(local_38._current.value,(local_38._current.value).klass.vtable[5].method);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000286")]
	[Address(RVA = "0x5713480", Offset = "0x5712480", VA = "0x5713480")]
	private LocalVoice createLocalVoice(int channelId, Func<byte, int, LocalVoice> voiceFactory)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$createLocalVoice): 12 lines keep C-only constructs
		byte bVar1;
		object obj;
		ulong uVar2;
		byte newId;
		LocalVoice v;
		MethodInfo pMVar4;
		String pSVar5;
		String str2;
		Il2CppClass pIVar6;
		uint in_register_00000034;
		VoiceInfo local_68;

		pMVar4 = (MethodInfo)CONCAT44(in_register_00000034, channelId);
		newId = this.getNewVoiceId();
		if (newId == 0) {
			return null;
		}
		if (voiceFactory == null) goto label_058136a3;
		v = (LocalVoice)(*(code)voiceFactory.invoke_impl)(voiceFactory.method_code,(uint)newId,channelId,voiceFactory.method);
		if (v == null) {
			return null;
		}
		pMVar4 = (MethodInfo)(ulong)(uint)newId;
		this.addVoice(newId, channelId, v);
		obj = (object)this.logger;
		pMVar4 = (MethodInfo)v.Name;
		pSVar5 = String.Concat("[PV] ", (String)pMVar4);
		local_68._Codec_k__BackingField = v.info._Codec_k__BackingField;
		local_68._SamplingRate_k__BackingField = v.info._SamplingRate_k__BackingField;
		local_68._Channels_k__BackingField = v.info._Channels_k__BackingField;
		local_68._FrameDurationUs_k__BackingField = v.info._FrameDurationUs_k__BackingField;
		local_68._Bitrate_k__BackingField = v.info._Bitrate_k__BackingField;
		local_68._Width_k__BackingField = v.info._Width_k__BackingField;
		local_68._Height_k__BackingField = v.info._Height_k__BackingField;
		local_68._FPS_k__BackingField = v.info._FPS_k__BackingField;
		local_68._KeyFrameInt_k__BackingField = v.info._KeyFrameInt_k__BackingField;
		local_68._36_4_ = *(uint)&v.info.field_0x24;
		local_68._UserData_k__BackingField = v.info._UserData_k__BackingField;
		str2 = local_68.ToString();
		pSVar5 = String.Concat(pSVar5, " added enc: ", str2);
		pMVar4 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar6 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) == 0) goto label_058135b9;
	label_05813670: ;
			if ((pIVar6._2).cctor_finished_or_no_cctor == 0) goto label_058135ce;
	label_0581367d: ;
			pIVar6 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		else {
			pIVar6 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar6._2).bitflags1 & 1) != 0) goto label_05813670;
	label_058135b9: ;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			if ((pIVar6._2).cctor_finished_or_no_cctor != 0) goto label_0581367d;
	label_058135ce: ;
			pIVar6 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		if (obj != null) {
			uVar2 = *(ulong)pIVar6.static_fields;
			pIVar6 = obj.klass;
			obj.IsLogTypeAllowed(pSVar5, uVar2);
			return v;
		}
	label_058136a3: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000287")]
	[Address(RVA = "0x5713B60", Offset = "0x5712B60", VA = "0x5713B60")]
	public LocalVoice CreateLocalVoice(VoiceInfo voiceInfo, int channelId, [Optional] VoiceCreateOptions options)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$CreateLocalVoice): 3 lines keep C-only constructs
		int channelId_00;
		VoiceClient.c__DisplayClass91_0 __this_00;
		Func<byte, int, LocalVoice> __this_01;
		LocalVoice pPVar1;

		__this_00 = new VoiceClient.c__DisplayClass91_0();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.__4__this = this;
		__this_00.voiceInfo._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		*(uint)&__this_00.voiceInfo.field_0x24 = voiceInfo._36_4_;
		__this_00.voiceInfo._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		__this_00.voiceInfo._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		__this_00.voiceInfo._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		__this_00.voiceInfo._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		__this_00.voiceInfo._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		__this_00.voiceInfo._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		__this_00.voiceInfo._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		__this_00.voiceInfo._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		__this_00.voiceInfo._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		__this_00.channelId = channelId;
		__this_00.options.Encoder = options.Encoder;
		__this_00.options.InterestGroup = options.InterestGroup;
		*(undefined7)&__this_00.options.field_0x9 = options._9_7_;
		__this_00.options.TargetPlayers = options.TargetPlayers;
		__this_00.options.DebugEchoMode = options.DebugEchoMode;
		__this_00.options.Reliable = options.Reliable;
		__this_00.options.Encrypt = options.Encrypt;
		__this_00.options.Fragment = options.Fragment;
		__this_00.options.FEC = options.FEC;
		channelId_00 = __this_00.channelId;
		__this_01 = new Func<byte, int, LocalVoice>((object)__this_00, (intptr_t)MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass91_0_CreateLocalVoice_b__0);
		pPVar1 = this.createLocalVoice(channelId_00, __this_01);
		return pPVar1;
	}

	[Token(Token = "0x6000288")]
	public LocalVoiceAudio<T> CreateLocalVoiceAudio<T>(VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, [Optional] VoiceCreateOptions options)
	{
		return null;
	}

	[Token(Token = "0x6000289")]
	[Address(RVA = "0x5713C80", Offset = "0x5712C80", VA = "0x5713C80")]
	public LocalVoice CreateLocalVoiceAudioFromSource(VoiceInfo voiceInfo, IAudioDesc source, AudioSampleType sampleType, int channelId, [Optional] VoiceCreateOptions options)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$CreateLocalVoiceAudioFromSource): 67 lines keep C-only constructs
		byte bVar1;
		ILogger pPVar2;
		Object[] args;
		VoiceCreateOptions options_00;
		VoiceCreateOptions options_01;
		VoiceCreateOptions options_02;
		VoiceCreateOptions options_03;
		VoiceCreateOptions options_04;
		VoiceCreateOptions options_05;
		VoiceCreateOptions options_06;
		VoiceCreateOptions options_07;
		String pSVar3;
		MethodInfo pMVar4;
		object pIVar5;
		VoiceClient.c__DisplayClass93_0 __this_00;
		VoiceClient.c__DisplayClass93_2 __this_01;
		VoiceClient.c__DisplayClass93_1 __this_02;
		Photon_Voice_LocalVoiceAudio_float__o pPVar6;
		Il2CppClass pIVar7;
		VirtualInvokeData pVVar8;
		VoiceClient.c__DisplayClass93_3 __this_03;
		Photon_Voice_LocalVoiceAudio_short__o pPVar9;
		FactoryReusableArray<float> __this_04;
		Action<float[]> pSVar10;
		ulong uVar11;
		Il2CppClass pIVar12;
		object message;
		object pIVar13;
		LocalVoiceAudio<T> pPVar14;
		BufferReaderPushAdapterAsyncPoolFloatToShort __this_05;
		Single[] pSVar15;
		ulong uVar16;
		Il2CppRuntimeInterfaceOffsetPair pIVar17;
		IAudioPusher<short> pPVar18;
		long lVar19;
		VoiceClient.c__DisplayClass93_1 targetAddress;
		FactoryPrimitiveArrayPool<T> pPVar20;
		VoiceClient.c__DisplayClass93_0 targetAddress_00;

		if (sampleType == 0) {
			pIVar5 = ((object)source as IAudioPusher<float>);
			sampleType = 2;
			if ((pIVar5 == null) &&(pIVar5 = ((object)source as IAudioReader<float>), pIVar5 == null)) {
				pIVar5 = ((object)source as IAudioPusher<short>);
				if ((pIVar5 == null) &&(pIVar5 = ((object)source as IAudioReader<short>), pIVar5 == null)) {
					sampleType = 0;
				}
				else {
					sampleType = 1;
				}
			}
		}
		if (options.Encoder == null) {
			if (sampleType == 1) {
				options.Encoder = Platform.CreateDefaultAudioEncoder<short>(this.logger, voiceInfo);
			}
			else {
				if (sampleType != 2) goto label_05813f78;
				options.Encoder = Platform.CreateDefaultAudioEncoder<float>(this.logger, voiceInfo);
			}
		}
	label_05813f78: ;
		pIVar5 = ((object)source as IAudioPusher<float>);
		if (pIVar5 == null) {
			pIVar5 = ((object)source as IAudioPusher<short>);
			if (pIVar5 == null) {
				pIVar5 = ((object)source as IAudioReader<float>);
				pMVar4 = MethodInfo_System_Array_Empty_object;
				if (pIVar5 == null) {
					pIVar5 = ((object)source as IAudioReader<short>);
					if (pIVar5 == null) {
						pIVar5 = (object)this.logger;
						message = new object[1];
						if ((source != null) &&(pIVar7 = (Il2CppClass)source.GetType(), message != null)) {
							if ((pIVar7 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pIVar7, (message.klass._1).element_class), pIVar13 == null)) {
								pIVar5 = new ArrayTypeMismatchException();
								throw pIVar5;
							}
							if (*(int)&message[1].monitor == 0) {
								throw new IndexOutOfRangeException();
							}
							message[2].klass = pIVar7;
							pSVar3 = "[PV] CreateLocalVoiceAudioFromSource does not support Voice.IAudioDesc of type {0}";
							if (pIVar5 != null) {
								pIVar7 = pIVar5.klass;
								uVar16 = (ulong)(pIVar7._2).interface_offsets_count;
								pIVar5.IsLogTypeAllowed(pSVar3, message);
								return (LocalVoice)LocalVoiceAudioDummy.Dummy;
							}
						}
						goto label_05814d98;
					}
					if (sampleType == 2) {
						pPVar2 = this.logger;
						uVar11 = il2cpp_runtime_helper_02aee660(MethodInfo_System_Array_Empty_object);
						if (pPVar2 == null) goto label_05814d98;
						il2cpp_runtime_helper_02aee700(2, typeof(ILogger), pPVar2, "[PV] Creating local voice with source samples type conversion from IAudioReader short to float.", uVar11);
						options_03.InterestGroup = options.InterestGroup;
						options_03._9_7_ = options._9_7_;
						options_03.Encoder = options.Encoder;
						options_03.TargetPlayers = options.TargetPlayers;
						options_03.DebugEchoMode = options.DebugEchoMode;
						options_03.Reliable = options.Reliable;
						options_03.Encrypt = options.Encrypt;
						options_03.Fragment = options.Fragment;
						options_03.FEC = options.FEC;
						pPVar14 = this.CreateLocalVoiceAudio<float>(voiceInfo, source, channelId, options_03);
						__this_05 = (BufferReaderPushAdapterAsyncPoolFloatToShort)il2cpp_codegen_object_new((Il2CppClass)typeof(BufferReaderPushAdapterAsyncPoolShortToFloat));
						pIVar5 = ((object)source as IAudioReader<short>);
						__this_05 = new BufferReaderPushAdapterAsyncPool<float>((IDataReader<short>)pIVar5);
					}
					else {
						options_06.InterestGroup = options.InterestGroup;
						options_06._9_7_ = options._9_7_;
						options_06.Encoder = options.Encoder;
						options_06.TargetPlayers = options.TargetPlayers;
						options_06.DebugEchoMode = options.DebugEchoMode;
						options_06.Reliable = options.Reliable;
						options_06.Encrypt = options.Encrypt;
						options_06.Fragment = options.Fragment;
						options_06.FEC = options.FEC;
						pPVar14 = this.CreateLocalVoiceAudio<short>(voiceInfo, source, channelId, options_06);
						pIVar5 = ((object)source as IAudioReader<short>);
						__this_05 = new BufferReaderPushAdapterAsyncPool<float>((IDataReader<T>)pIVar5);
					}
				}
				else if (sampleType == 1) {
					pIVar5 = (object)this.logger;
					if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
						il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
						pIVar7 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar7._2).bitflags1 & 1) == 0) goto label_05814adf;
	label_05814239: ;
						if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_05814246;
	label_05814af4: ;
						pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
						bVar1 = (pIVar7._2).bitflags1;
					}
					else {
						pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar7._2).bitflags1 & 1) != 0) goto label_05814239;
	label_05814adf: ;
						pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
						if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_05814af4;
	label_05814246: ;
						pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
						bVar1 = (pIVar7._2).bitflags1;
					}
					if ((bVar1 & 1) == 0) {
						pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
					}
					pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioReader float to short.";
					if (pIVar5 == null) goto label_05814d98;
					args = *(Object[]*)pIVar7.static_fields;
					pIVar7 = pIVar5.klass;
					uVar16 = (ulong)(pIVar7._2).interface_offsets_count;
					pIVar5.IsLogTypeAllowed(pSVar3, args);
					options_07.InterestGroup = options.InterestGroup;
					options_07._9_7_ = options._9_7_;
					options_07.Encoder = options.Encoder;
					options_07.TargetPlayers = options.TargetPlayers;
					options_07.DebugEchoMode = options.DebugEchoMode;
					options_07.Reliable = options.Reliable;
					options_07.Encrypt = options.Encrypt;
					options_07.Fragment = options.Fragment;
					options_07.FEC = options.FEC;
					pPVar14 = this.CreateLocalVoiceAudio<short>(voiceInfo, source, channelId, options_07);
					__this_05 = il2cpp_codegen_object_new((Il2CppClass)typeof(BufferReaderPushAdapterAsyncPoolFloatToShort));
					pIVar5 = ((object)source as IAudioReader<float>);
					__this_05 = new BufferReaderPushAdapterAsyncPool<float>((IDataReader<T>)pIVar5);
					pSVar15 = (Single[])new float[0];
					__this_05.buffer = pSVar15;
				}
				else {
					options_04.InterestGroup = options.InterestGroup;
					options_04._9_7_ = options._9_7_;
					options_04.Encoder = options.Encoder;
					options_04.TargetPlayers = options.TargetPlayers;
					options_04.DebugEchoMode = options.DebugEchoMode;
					options_04.Reliable = options.Reliable;
					options_04.Encrypt = options.Encrypt;
					options_04.Fragment = options.Fragment;
					options_04.FEC = options.FEC;
					pPVar14 = this.CreateLocalVoiceAudio<float>(voiceInfo, source, channelId, options_04);
					pIVar5 = ((object)source as IAudioReader<float>);
					__this_05 = new BufferReaderPushAdapterAsyncPool<float>((IDataReader<T>)pIVar5);
				}
				if (pPVar14 != null) {
					pPVar14._LocalUserServiceable_k__BackingField = (IServiceable)__this_05;
					return (LocalVoice)pPVar14;
				}
				goto label_05814d98;
			}
			if (sampleType != 2) {
				__this_03 = new VoiceClient.c__DisplayClass93_3();
				options_01.InterestGroup = options.InterestGroup;
				options_01._9_7_ = options._9_7_;
				options_01.Encoder = options.Encoder;
				options_01.TargetPlayers = options.TargetPlayers;
				options_01.DebugEchoMode = options.DebugEchoMode;
				options_01.Reliable = options.Reliable;
				options_01.Encrypt = options.Encrypt;
				options_01.Fragment = options.Fragment;
				options_01.FEC = options.FEC;
				pPVar9 = (Photon_Voice_LocalVoiceAudio_short__o)this.CreateLocalVoiceAudio<short>(voiceInfo, source, channelId, options_01);
				if (__this_03 == null) goto label_05814d98;
				targetAddress = (VoiceClient.c__DisplayClass93_1)&__this_03.fields;
				__this_03.localVoice = pPVar9;
				pSVar10 = new Action<float[]>((object)__this_03, (intptr_t) MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_3_CreateLocalVoiceAudioFromSource_b__3);
				pPVar18 = typeof(IAudioPusher<short>);
				pPVar9 = __this_03.localVoice;
				if ((pPVar9 == null) ||(source == null)) goto label_05814d98;
				pPVar20 = pPVar9.bufferFactory;
				pIVar5 = ((object)source as IAudioPusher<short>);
				pIVar7 = typeof(IAudioPusher<short>);
				if (pIVar5 == null) goto label_05814d9d;
				pIVar5 = ((object)source as IAudioPusher<short>);
				if (pIVar5 == null) goto label_05814da8;
				pIVar12 = pIVar5.klass;
				uVar16 = (ulong)(pIVar12._2).interface_offsets_count;
				if (uVar16 != 0) {
					pIVar17 = (pIVar12._1).interfaceOffsets;
					lVar19 = 0;
					do {
						if ((Il2CppClass)*(IAudioPusher<short>*)((long)&pIVar17.interfaceType + lVar19) == pIVar7) goto label_0581447e;
						lVar19 = lVar19 + 0x10;
					} while (uVar16 * 0x10 != lVar19);
				}
				goto label_0581446f;
			}
			__this_01 = new VoiceClient.c__DisplayClass93_2();
			pMVar4 = MethodInfo_System_Array_Empty_object;
			pIVar5 = (object)this.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar7 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) == 0) goto label_0581471c;
	label_05814080: ;
				if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_0581408d;
	label_05814731: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			else {
				pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) != 0) goto label_05814080;
	label_0581471c: ;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_05814731;
	label_0581408d: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher short to float.";
			if ((bVar1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher short to float.";
			}
			"[PV] Creating local voice with source samples type conversion from IAudioPusher short to float." = pSVar3;
			if (pIVar5 == null) goto label_05814d98;
			uVar11 = *(ulong)pIVar7.static_fields;
			pIVar7 = pIVar5.klass;
			uVar16 = (ulong)(pIVar7._2).interface_offsets_count;
			pIVar5.IsLogTypeAllowed(pSVar3, uVar11);
			options_05.InterestGroup = options.InterestGroup;
			options_05._9_7_ = options._9_7_;
			options_05.Encoder = options.Encoder;
			options_05.TargetPlayers = options.TargetPlayers;
			options_05.DebugEchoMode = options.DebugEchoMode;
			options_05.Reliable = options.Reliable;
			options_05.Encrypt = options.Encrypt;
			options_05.Fragment = options.Fragment;
			options_05.FEC = options.FEC;
			pPVar6 = (Photon_Voice_LocalVoiceAudio_float__o)this.CreateLocalVoiceAudio<float>(voiceInfo, source, channelId, options_05) ;
			if (__this_01 == null) goto label_05814d98;
			targetAddress_00 = (VoiceClient.c__DisplayClass93_0)&__this_01.fields;
			__this_01.localVoice = pPVar6;
			__this_04 = new FactoryReusableArray<float>(0);
			pSVar10 = new Action<float[]>((object)__this_01, (intptr_t) MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_2_CreateLocalVoiceAudioFromSource_b__2);
			pPVar18 = typeof(IAudioPusher<short>);
			if (source == null) goto label_05814d98;
			pIVar5 = ((object)source as IAudioPusher<short>);
			pIVar7 = typeof(IAudioPusher<short>);
			if ((pIVar5 == null) ||(pIVar5 = ((object)source as IAudioPusher<short>), pPVar18 = (IAudioPusher<short>)pIVar7, pIVar5 == null)) goto label_05814d9d;
			pIVar12 = pIVar5.klass;
			uVar16 = (ulong)(pIVar12._2).interface_offsets_count;
			if (uVar16 != 0) {
				pIVar17 = (pIVar12._1).interfaceOffsets;
				lVar19 = 0;
				do {
					if ((Il2CppClass)*(IAudioPusher<short>*)((long)&pIVar17.interfaceType + lVar19) == pIVar7) goto label_058149be;
					lVar19 = lVar19 + 0x10;
				} while (uVar16 * 0x10 != lVar19);
			}
		}
		else {
			if (sampleType != 1) {
				__this_02 = new VoiceClient.c__DisplayClass93_1();
				options_00.InterestGroup = options.InterestGroup;
				options_00._9_7_ = options._9_7_;
				options_00.Encoder = options.Encoder;
				options_00.TargetPlayers = options.TargetPlayers;
				options_00.DebugEchoMode = options.DebugEchoMode;
				options_00.Reliable = options.Reliable;
				options_00.Encrypt = options.Encrypt;
				options_00.Fragment = options.Fragment;
				options_00.FEC = options.FEC;
				pPVar6 = (Photon_Voice_LocalVoiceAudio_float__o)this.CreateLocalVoiceAudio<float>(voiceInfo, source, channelId, options_00);
				if (__this_02 == null) goto label_05814d98;
				targetAddress = &__this_02.fields;
				__this_02.localVoice = pPVar6;
				pSVar10 = new Action<float[]>((object)__this_02, (intptr_t) MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_1_CreateLocalVoiceAudioFromSource_b__1);
				pPVar18 = (IAudioPusher<short>)typeof(IAudioPusher<float>);
				pPVar6 = __this_02.localVoice;
				if ((pPVar6 == null) ||(source == null)) goto label_05814d98;
				pPVar20 = pPVar6.bufferFactory;
				pIVar5 = ((object)source as IAudioPusher<float>);
				pIVar7 = typeof(IAudioPusher<float>);
				if (pIVar5 == null) goto label_05814d9d;
				pIVar5 = ((object)source as IAudioPusher<float>);
				if (pIVar5 == null) {
	label_05814da8: ;
					throw new InvalidCastException();
				}
				pIVar12 = pIVar5.klass;
				uVar16 = (ulong)(pIVar12._2).interface_offsets_count;
				if (uVar16 != 0) {
					pIVar17 = (pIVar12._1).interfaceOffsets;
					lVar19 = 0;
					do {
						if ((Il2CppClass)*(IAudioPusher<float>*)((long)&pIVar17.interfaceType + lVar19) == pIVar7) goto label_0581447e;
						lVar19 = lVar19 + 0x10;
					} while (uVar16 * 0x10 != lVar19);
				}
	label_0581446f: ;
	label_05814490: ;
				pIVar5.IsLogTypeAllowed(pSVar10, pPVar20);
				return (LocalVoice)targetAddress.localVoice;
			}
			__this_00 = new VoiceClient.c__DisplayClass93_0();
			pMVar4 = MethodInfo_System_Array_Empty_object;
			pIVar5 = (object)this.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar7 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) == 0) goto label_05814288;
	label_05813fe4: ;
				if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_05813ff1;
	label_0581429d: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			else {
				pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) != 0) goto label_05813fe4;
	label_05814288: ;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_0581429d;
	label_05813ff1: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher float to short.";
			if ((bVar1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher float to short.";
			}
			"[PV] Creating local voice with source samples type conversion from IAudioPusher float to short." = pSVar3;
			if (pIVar5 == null) {
	label_05814d98: ;
				throw new NullReferenceException();
			}
			uVar11 = *(ulong)pIVar7.static_fields;
			pIVar7 = pIVar5.klass;
			uVar16 = (ulong)(pIVar7._2).interface_offsets_count;
			pIVar5.IsLogTypeAllowed(pSVar3, uVar11);
			options_02.InterestGroup = options.InterestGroup;
			options_02._9_7_ = options._9_7_;
			options_02.Encoder = options.Encoder;
			options_02.TargetPlayers = options.TargetPlayers;
			options_02.DebugEchoMode = options.DebugEchoMode;
			options_02.Reliable = options.Reliable;
			options_02.Encrypt = options.Encrypt;
			options_02.Fragment = options.Fragment;
			options_02.FEC = options.FEC;
			pPVar9 = (Photon_Voice_LocalVoiceAudio_short__o)this.CreateLocalVoiceAudio<short>(voiceInfo, source, channelId, options_02) ;
			if (__this_00 == null) goto label_05814d98;
			targetAddress_00 = &__this_00.fields;
			__this_00.localVoice = pPVar9;
			__this_04 = new FactoryReusableArray<float>(0);
			pSVar10 = new Action<float[]>((object)__this_00, (intptr_t) MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_0_CreateLocalVoiceAudioFromSource_b__0);
			pPVar18 = (IAudioPusher<short>)typeof(IAudioPusher<float>);
			if (source == null) goto label_05814d98;
			pIVar5 = ((object)source as IAudioPusher<float>);
			pIVar7 = typeof(IAudioPusher<float>);
			if ((pIVar5 == null) ||(pIVar5 = ((object)source as IAudioPusher<float>), pPVar18 = (IAudioPusher<short>)pIVar7, pIVar5 == null)) {
	label_05814d9d: ;
				throw new InvalidCastException();
			}
			pIVar12 = pIVar5.klass;
			uVar16 = (ulong)(pIVar12._2).interface_offsets_count;
			if (uVar16 != 0) {
				pIVar17 = (pIVar12._1).interfaceOffsets;
				lVar19 = 0;
				do {
					if ((Il2CppClass)*(IAudioPusher<float>*)((long)&pIVar17.interfaceType + lVar19) == pIVar7) goto label_058149be;
					lVar19 = lVar19 + 0x10;
				} while (uVar16 * 0x10 != lVar19);
			}
		}
	label_058149d0: ;
		pIVar5.IsLogTypeAllowed(pSVar10, __this_04);
		return (LocalVoice)targetAddress_00.localVoice;
	label_0581447e: ;
		pVVar8 = (VirtualInvokeData)&pIVar12.vtable[*(int)((long)&pIVar17.offset + lVar19)].methodPtr;
		goto label_05814490;
	label_058149be: ;
		pVVar8 = (VirtualInvokeData)&pIVar12.vtable[*(int)((long)&pIVar17.offset + lVar19)].methodPtr;
		goto label_058149d0;
	}

	[Token(Token = "0x600028A")]
	[Address(RVA = "0x5714F00", Offset = "0x5713F00", VA = "0x5714F00")]
	private byte idInc(byte id)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$idInc): clean
		if (this.voiceIDMax == id) {
			return this.voiceIDMin;
		}
		return id + 1;
	}

	[Token(Token = "0x600028B")]
	[Address(RVA = "0x57136E0", Offset = "0x57126E0", VA = "0x57136E0")]
	private byte getNewVoiceId()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$getNewVoiceId): 12 lines keep C-only constructs
		byte bVar1;
		byte bVar2;
		Dictionary<byte, object> __this_00;
		bool bVar3;
		object pIVar4;
		byte bVar5;
		byte[] local_78 = new byte[8];
		object pIStack_60;
		ulong local_58;
		byte[] local_48 = new byte[16];
		object pIStack_30;
		int local_28;
		uint uStack_24;

		pIStack_60 = null;
		local_78 = (byte[])0x0;
		local_58._0_4_ = 0;
		local_58._4_4_ = 0;
		pIVar4 = new bool[0x100];
		__this_00 = (Dictionary<byte, object>)this.localVoices;
		if (__this_00 != null) {
			local_48.GetEnumerator(__this_00);
			local_58._0_4_ = local_28;
			local_58._4_4_ = uStack_24;
			pIStack_60 = pIStack_30;
			local_78 = (byte[])local_48._0_8_;
			local_48._0_8_ = null;
			local_48._8_8_ = local_78;
			if (pIVar4 == null) {
				local_48._8_8_ = local_78;
				bVar3 = local_78.MoveNext() ;
				if (bVar3) {
					if (pIStack_60 != null) {
						throw new NullReferenceException();
					}
	label_058138c1: ;
					throw new NullReferenceException();
				}
			}
			else {
				while (bVar3 = local_78.MoveNext()) {
					if (pIStack_60 == null) goto label_058138c1;
					if (*(uint)&pIVar4[1].monitor <= (uint)*(byte)&pIStack_60[8].klass) {
						throw new IndexOutOfRangeException();
					}
					*(byte)((long)&pIVar4[2].klass + (ulong)*(byte)&pIStack_60[8].klass) = 1;
				}
			}
			local_78.Dispose();
			bVar1 = this.voiceIDMax;
			bVar2 = this.voiceIdLast;
			if (bVar1 == bVar2) {
				bVar5 = this.voiceIDMin;
				if (bVar5 == bVar2) {
					return 0;
				}
			}
			else {
				bVar5 = bVar2 + 1;
			}
			if (pIVar4 != null) {
				while(true) {
					if (*(uint)&pIVar4[1].monitor <= (uint)bVar5) {
						throw new IndexOutOfRangeException();
					}
					if (*(sbyte)((long)&pIVar4[2].klass + (ulong)bVar5) == false) break;
					if (bVar1 == bVar5) {
						bVar5 = this.voiceIDMin;
						if (bVar5 == bVar2) {
							return 0;
						}
					}
					else {
						bVar5 = bVar5 + 1;
						if (bVar5 == bVar2) {
							return 0;
						}
					}
				}
				this.voiceIdLast = bVar5;
				return bVar5;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028C")]
	[Address(RVA = "0x5713930", Offset = "0x5712930", VA = "0x5713930")]
	private void addVoice(byte newId, int channelId, LocalVoice v)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$addVoice): 8 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Dictionary<byte, object> __this_00;
		Dictionary<int, object> pSVar3;
		LocalVoice[] pPVar4;
		object obj;
		Il2CppClass pIVar5;
		Il2CppRuntimeInterfaceOffsetPair pIVar6;
		bool bVar7;
		List<LocalVoice> __this_01;
		MethodInfo pMVar8;
		ulong uVar9;
		long lVar10;
		List<LocalVoice> local_28;

		local_28 = null;
		__this_00 = (Dictionary<byte, object>)this.localVoices;
		if (__this_00 != null) {
			__this_00.set_Item(newId, (object)v);
			pSVar3 = (Dictionary<int, object>)this.localVoicesPerChannel;
			if (pSVar3 != null) {
				bVar7 = pSVar3.TryGetValue(channelId, (object*)&local_28);
				if (!bVar7) {
					__this_01 = new List<LocalVoice>();
					pSVar3 = (Dictionary<int, object>)this.localVoicesPerChannel;
					local_28 = __this_01;
					if (pSVar3 == null) goto label_05813b52;
					pSVar3.set_Item(channelId, (object)__this_01);
				}
				pMVar8 = MethodInfo_System_Collections_Generic_List_LocalVoice_Add;
				if (local_28 != null) {
					piVar1 = &local_28._version;
					*piVar1 = *piVar1 + 1;
					pPVar4 = local_28._items;
					if (pPVar4 != null) {
						uVar2 = local_28._size;
						if (uVar2 < (uint)pPVar4.Length) {
							local_28._size = uVar2 + 1;
							pPVar4[(int)uVar2] = v;
						}
						else {
							local_28.AddWithResize((object)v);
						}
						obj = (object)this.transport;
						if (obj != null) {
							pIVar5 = obj.klass;
							uVar9 = (ulong)(pIVar5._2).interface_offsets_count;
							if (uVar9 != 0) {
								pIVar6 = (pIVar5._1).interfaceOffsets;
								lVar10 = 0;
								do {
									if (*(IVoiceTransport*)((long)&pIVar6.interfaceType + lVar10) == typeof(IVoiceTransport)) {
										pMVar8 = (MethodInfo)(pIVar5.vtable + *(int)((long)&pIVar6.offset + lVar10));
										goto label_05813b21;
									}
									lVar10 = lVar10 + 0x10;
								} while (uVar9 * 0x10 != lVar10);
							}
							pMVar8 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath(obj, typeof(IVoiceTransport), 0);
	label_05813b21: ;
							bVar7 = (*pMVar8.methodPointer)(obj,channelId,(MethodInfo)pMVar8.virtualMethodPointer);
							if (bVar7) {
								if (v == null) goto label_05813b52;
								v.sendVoiceInfoAndConfigFrame(v.debugEchoMode, v.targetPlayers_);
							}
							return;
						}
					}
				}
			}
		}
	label_05813b52: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028D")]
	[Address(RVA = "0x570A680", Offset = "0x5709680", VA = "0x570A680")]
	public void RemoveLocalVoice(LocalVoice voice)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$RemoveLocalVoice): 14 lines keep C-only constructs
		byte bVar1;
		int channelId;
		Dictionary<byte, object> __this_00;
		Dictionary<int, object> __this_01;
		object pIVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		ulong uVar4;
		bool bVar5;
		List<object> __this_02;
		MethodInfo pMVar6;
		String pSVar7;
		VirtualInvokeData pVVar8;
		Il2CppClass pIVar9;
		ulong uVar10;
		long lVar11;

		if ((voice == null) ||(__this_00 = (Dictionary<byte, object>)this.localVoices, __this_00 == null)) goto label_0580a95b;
		__this_00.Remove(voice.id);
		__this_01 = (Dictionary<int, object>)this.localVoicesPerChannel;
		if ((__this_01 == null) ||(__this_02 = (List<object>)__this_01.get_Item(voice.channelId), __this_02 == null)) goto label_0580a95b;
		__this_02.Remove((object)voice);
		pIVar2 = (object)this.transport;
		if (pIVar2 == null) goto label_0580a95b;
		channelId = voice.channelId;
		pIVar9 = pIVar2.klass;
		uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
		if (uVar10 != 0) {
			pIVar3 = (pIVar9._1).interfaceOffsets;
			lVar11 = 0;
			do {
				if (*(IVoiceTransport*)((long)&pIVar3.interfaceType + lVar11) == typeof(IVoiceTransport)) {
					pMVar6 = (MethodInfo)(pIVar9.vtable + *(int)((long)&pIVar3.offset + lVar11));
					goto label_0580a7d1;
				}
				lVar11 = lVar11 + 0x10;
			} while (uVar10 * 0x10 != lVar11);
		}
		pMVar6 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath(pIVar2, typeof(IVoiceTransport), 0);
	label_0580a7d1: ;
		bVar5 = (*pMVar6.methodPointer)(pIVar2,channelId,(MethodInfo)pMVar6.virtualMethodPointer);
		if (bVar5) {
			voice.sendVoiceRemove(voice.debugEchoMode, voice.targetPlayers_);
		}
		pMVar6 = (voice.klass.vtable)._6_Dispose.method;
		voice.Dispose();
		pIVar2 = (object)this.logger;
		pSVar7 = voice.Name;
		pSVar7 = String.Concat("[PV] ", pSVar7);
		pSVar7 = String.Concat(pSVar7, " removed");
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_0580a91b;
	label_0580a87f: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0580a88c;
	label_0580a930: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0580a87f;
	label_0580a91b: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0580a930;
	label_0580a88c: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		if (pIVar2 != null) {
			uVar4 = *(ulong)pIVar9.static_fields;
			pIVar9 = pIVar2.klass;
			uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
			pIVar2.IsLogTypeAllowed(pSVar7, uVar4, pVVar8.method);
			return;
		}
	label_0580a95b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028E")]
	[Address(RVA = "0x5714F10", Offset = "0x5713F10", VA = "0x5714F10")]
	private void clearRemoteVoices()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$clearRemoteVoices): 22 lines keep C-only constructs
		byte bVar1;
		Dictionary<int, object> pSVar2;
		Action pSVar3;
		object obj;
		ulong uVar4;
		String pSVar6;
		VoiceClient pPVar7;
		RemoteVoice __this_00;
		bool bVar8;
		Il2CppClass pIVar10;
		MethodInfo pMVar12;
		byte[] local_c0 = new byte[16];
		RemoteVoice pPStack_a8;
		int local_a0;
		uint uStack_9c;
		byte[] local_98 = new byte[8];
		RemoteVoice pPStack_80;
		ulong local_78;
		VoiceClient local_70;
		byte[] local_58 = new byte[8];
		RemoteVoice pPStack_40;
		ulong local_38;

		pPStack_80 = null;
		local_98 = (byte[])0x0;
		local_78._0_4_ = 0;
		local_78._4_4_ = 0;
		pPStack_40 = null;
		local_58 = (byte[])0x0;
		local_38._0_4_ = 0;
		local_38._4_4_ = 0;
		pSVar2 = (Dictionary<int, object>)this.remoteVoices;
		local_70 = this;
		if (pSVar2 == null) goto label_058152db;
		local_c0.GetEnumerator(pSVar2);
		local_78._0_4_ = local_a0;
		local_78._4_4_ = uStack_9c;
		pPStack_80 = pPStack_a8;
		local_98 = (byte[])local_c0._0_8_;
		while (bVar8 = local_98.MoveNext()) {
			if (pPStack_80 == null) {
				throw new NullReferenceException();
			}
			local_c0.GetEnumerator((Dictionary<byte, object>)pPStack_80);
			local_38._0_4_ = local_a0;
			local_38._4_4_ = uStack_9c;
			pPStack_40 = pPStack_a8;
			local_58 = (byte[])local_c0._0_8_;
			local_c0._0_8_ = null;
			local_c0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)local_58;
			while (true) {
				pMVar12 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
				bVar8 = local_58.MoveNext();
				__this_00 = pPStack_40;
				if (!(bVar8)) break;
				if (pPStack_40 == null) {
					throw new NullReferenceException();
				}
				pSVar3 = pPStack_40.options._OnRemoteVoiceRemoveAction_k__BackingField;
				if (pSVar3 != null) {
					pMVar12 = (MethodInfo)pSVar3.method;
					(*(code)pSVar3.invoke_impl)(pSVar3.method_code);
				}
				__this_00.Dispose();
			}
			local_58.Dispose();
		}
		local_98.Dispose();
		pPVar7 = local_70;
		pSVar2 = (Dictionary<int, object>)local_70.remoteVoices;
		if (pSVar2 == null) goto label_058152db;
		pSVar2.Clear();
		pMVar12 = MethodInfo_System_Array_Empty_object;
		obj = (object)pPVar7.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0581529b;
	label_058151f0: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_058151fd;
	label_058152b0: ;
			pIVar10 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_058151f0;
	label_0581529b: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_058152b0;
	label_058151fd: ;
			pIVar10 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pSVar6 = "[PV] Remote voices cleared";
		}
		else {
			pSVar6 = "[PV] Remote voices cleared";
		}
		"[PV] Remote voices cleared" = pSVar6;
		if (obj != null) {
			uVar4 = *(ulong)pIVar10.static_fields;
			pIVar10 = obj.klass;
			obj.IsLogTypeAllowed(pSVar6, uVar4);
			return;
		}
	label_058152db: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600028F")]
	[Address(RVA = "0x57153B0", Offset = "0x57143B0", VA = "0x57153B0")]
	private void clearRemoteVoicesInChannel(int channelId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$clearRemoteVoicesInChannel): 29 lines keep C-only constructs
		int piVar1;
		byte bVar2;
		uint uVar3;
		Dictionary<int, object> __this_00;
		Action pSVar4;
		Byte[] pSVar5;
		object obj;
		ulong uVar6;
		RemoteVoice __this_01;
		byte item;
		RemoteVoice __this_02;
		bool bVar8;
		List<byte> __this_03;
		String pSVar9;
		Il2CppClass pIVar11;
		MethodInfo pMVar13;
		byte[] local_e8 = new byte[16];
		object local_d8;
		RemoteVoice pPStack_d0;
		int local_c8;
		uint uStack_c4;
		byte[] local_b8 = new byte[8];
		RemoteVoice pPStack_a0;
		ulong local_98;
		byte[] local_88 = new byte[8];
		object local_78;
		VoiceClient local_70;
		byte[] local_58 = new byte[8];
		object local_48;
		RemoteVoice pPStack_40;
		ulong local_38;

		if (Il2CppMethodInitialized_07544e96 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator) ;
			Il2CppMethodInitialized_07544e96 = true;
		}
		pPStack_a0 = null;
		local_b8 = (byte[])0x0;
		local_98._0_4_ = 0;
		local_98._4_4_ = 0;
		local_48 = null;
		pPStack_40 = null;
		local_58 = (byte[])0x0;
		local_38._0_4_ = 0;
		local_38._4_4_ = 0;
		local_88 = (byte[])0x0;
		local_78 = null;
		__this_00 = (Dictionary<int, object>)this.remoteVoices;
		local_70 = this;
		if (__this_00 == null) goto label_058159e6;
		local_e8.GetEnumerator(__this_00);
		local_98._0_4_ = local_c8;
		local_98._4_4_ = uStack_c4;
		pPStack_a0 = pPStack_d0;
		local_b8 = (byte[])local_e8._0_8_;
		while(true) {
			bVar8 = local_b8.MoveNext();
			__this_01 = pPStack_a0;
			if (!bVar8) break;
			__this_03 = new List<byte>();
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			local_e8.GetEnumerator((Dictionary<byte, object>)__this_01);
			local_38._0_4_ = local_c8;
			local_38._4_4_ = uStack_c4;
			local_48 = local_d8;
			pPStack_40 = pPStack_d0;
			local_58 = (byte[])local_e8._0_8_;
			local_e8._0_8_ = null;
			local_e8._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)local_58;
	label_0581565d: ;
			pMVar13 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
			bVar8 = local_58.MoveNext();
			__this_02 = pPStack_40;
			if (bVar8) {
				if (pPStack_40 == null) {
					throw new NullReferenceException();
				}
				if (pPStack_40.channelId == channel) {
					item = (uint8_t)local_48;
					pSVar4 = pPStack_40.options._OnRemoteVoiceRemoveAction_k__BackingField;
					if (pSVar4 != null) {
						pMVar13 = (MethodInfo)pSVar4.method;
						(*(code)pSVar4.invoke_impl)(pSVar4.method_code);
					}
					__this_02.Dispose();
					pMVar13 = MethodInfo_System_Collections_Generic_List_byte_Add;
					if (__this_03 != null) {
						piVar1 = &__this_03._version;
						*piVar1 = *piVar1 + 1;
						pSVar5 = __this_03._items;
						if (pSVar5 != null) {
							uVar3 = __this_03._size;
							if (uVar3 < (uint)pSVar5.Length) {
								__this_03._size = uVar3 + 1;
								pSVar5[(int)uVar3] = item;
							}
							else {
								__this_03.AddWithResize(item);
							}
							goto label_0581565d;
						}
					}
					throw new NullReferenceException();
				}
				goto label_0581565d;
			}
			local_58.Dispose();
			if (__this_03 == null) {
				throw new NullReferenceException();
			}
			local_e8.GetEnumerator(__this_03);
			local_78 = local_d8;
			local_88 = (byte[])local_e8._0_8_;
			local_e8._0_8_ = null;
			local_e8._8_8_ = (System_Collections_Generic_List_Enumerator_T__o)local_88;
			while (bVar8 = local_88.MoveNext()) {
				__this_01.Remove((uint8_t)local_78);
			}
			local_88.Dispose();
		}
		local_b8.Dispose();
		obj = (object)local_70.logger;
		pSVar9 = local_70.channelStr(channel);
		pSVar9 = String.Concat("[PV] Remote voices for channel ", pSVar9, " cleared") ;
		pMVar13 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar13.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_058159a6;
	label_058158e5: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_058158f2;
	label_058159bb: ;
			pIVar11 = (pMVar13.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_058158e5;
	label_058159a6: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_058159bb;
	label_058158f2: ;
			pIVar11 = (pMVar13.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar11._2).bitflags1;
		}
		if ((bVar2 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (obj != null) {
			uVar6 = *(ulong)pIVar11.static_fields;
			pIVar11 = obj.klass;
			obj.IsLogTypeAllowed(pSVar9, uVar6);
			return;
		}
	label_058159e6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000290")]
	[Address(RVA = "0x5715AF0", Offset = "0x5714AF0", VA = "0x5715AF0")]
	private void clearRemoteVoicesInChannelForPlayer(int channelId, int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$clearRemoteVoicesInChannelForPlayer): 17 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Dictionary<int, object> __this_00;
		Byte[] pSVar3;
		Action pSVar4;
		byte item;
		RemoteVoice pPVar5;
		bool bVar6;
		List<byte> __this_01;
		MethodInfo pMVar7;
		Dictionary<byte, object> local_a0;
		byte[] local_98 = new byte[8];
		object local_88;
		RemoteVoice pPStack_80;
		ulong local_78;
		byte[] local_70 = new byte[16];
		object local_60;
		RemoteVoice pPStack_58;
		int local_50;
		uint uStack_4c;
		System_Collections_Generic_List_Enumerator_T__o local_48;

		if (Il2CppMethodInitialized_07544e97 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator) ;
			Il2CppMethodInitialized_07544e97 = true;
		}
		local_88 = null;
		pPStack_80 = null;
		local_98 = (byte[])0x0;
		local_78._0_4_ = 0;
		local_78._4_4_ = 0;
		local_48._list = null;
		local_48._index = 0;
		local_48._version = 0;
		local_48._current = null;
		local_a0 = null;
		__this_00 = (Dictionary<int, object>)this.remoteVoices;
		if (__this_00 != null) {
			bVar6 = __this_00.TryGetValue(playerId, (object*)&local_a0);
			if (!bVar6) {
				return;
			}
			__this_01 = new List<byte>();
			if (local_a0 != null) {
				local_70.GetEnumerator(local_a0);
				local_78._0_4_ = local_50;
				local_78._4_4_ = uStack_4c;
				local_88 = local_60;
				pPStack_80 = pPStack_58;
				local_98 = (byte[])local_70._0_8_;
				local_70._0_8_ = null;
				local_70._8_8_ = local_98;
				if (__this_01 == null) {
					while (true) {
						pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
						bVar6 = local_98.MoveNext();
						pPVar5 = pPStack_80;
						if (!(bVar6)) break;
						if (pPStack_80 == null) {
	label_05815e3f: ;
							throw new NullReferenceException();
						}
						if (pPStack_80.channelId == channelId) {
							pSVar4 = pPStack_80.options._OnRemoteVoiceRemoveAction_k__BackingField;
							if (pSVar4 != null) {
								pMVar7 = (MethodInfo)pSVar4.method;
								(*(code)pSVar4.invoke_impl)(pSVar4.method_code);
							}
							pPVar5.Dispose();
	label_05815e60: ;
							throw new NullReferenceException();
						}
					}
				}
				else {
					while (true) {
						pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
						bVar6 = local_98.MoveNext();
						pPVar5 = pPStack_80;
						if (!(bVar6)) break;
						if (pPStack_80 == null) goto label_05815e3f;
						if (pPStack_80.channelId == channelId) {
							item = (uint8_t)local_88;
							pSVar4 = pPStack_80.options._OnRemoteVoiceRemoveAction_k__BackingField;
							if (pSVar4 != null) {
								pMVar7 = (MethodInfo)pSVar4.method;
								(*(code)pSVar4.invoke_impl)(pSVar4.method_code);
							}
							pPVar5.Dispose();
							pMVar7 = MethodInfo_System_Collections_Generic_List_byte_Add;
							piVar1 = &__this_01._version;
							*piVar1 = *piVar1 + 1;
							pSVar3 = __this_01._items;
							if (pSVar3 == null) goto label_05815e60;
							uVar2 = __this_01._size;
							if (uVar2 < (uint)pSVar3.Length) {
								__this_01._size = uVar2 + 1;
								pSVar3[(int)uVar2] = item;
							}
							else {
								__this_01.AddWithResize(item);
							}
						}
					}
				}
				local_98.Dispose();
				if (__this_01 != null) {
					local_48 = __this_01.GetEnumerator();
					local_70._0_8_ = null;
					local_70._8_8_ = &local_48;
					while(true) {
						bVar6 = local_48.MoveNext();
						if (!bVar6) {
							local_48.Dispose();
							return;
						}
						if (local_a0 == null) break;
						local_a0.Remove((uint8_t)local_48._current);
					}
					throw new NullReferenceException();
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000291")]
	[Address(RVA = "0x5715F30", Offset = "0x5714F30", VA = "0x5715F30")]
	public void onJoinChannel(int channelId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onJoinChannel): 4 lines keep C-only constructs
		Dictionary<int, object> __this_00;
		bool bVar1;
		List<object> pSStack_40;
		System_Collections_Generic_List_Enumerator_T__o SStack_38;
		System_Collections_Generic_List_Enumerator_T__o pSStack_18;

		pSStack_40 = null;
		SStack_38._list = null;
		SStack_38._index = 0;
		SStack_38._version = 0;
		SStack_38._current = null;
		__this_00 = (Dictionary<int, object>)this.localVoicesPerChannel;
		if (__this_00 == null) {
	label_05816059: ;
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue(channelId, (object*)&pSStack_40);
		if (bVar1) {
			if (pSStack_40 == null) goto label_05816059;
			SStack_38 = pSStack_40.GetEnumerator();
			pSStack_18 = &SStack_38;
			while(true) {
				bVar1 = SStack_38.MoveNext();
				if (!bVar1) break;
				if ((LocalVoice)SStack_38._current == null) {
					throw new NullReferenceException();
				}
				SStack_38._current.sendVoiceInfoAndConfigFrame(((LocalVoice)((long)SStack_38._current + 0x10)).debugEchoMode, ((LocalVoice)((long)SStack_38._current + 0x10)).targetPlayers_);
			}
			SStack_38.Dispose() ;
		}
		return;
	}

	[Token(Token = "0x6000292")]
	[Address(RVA = "0x57160C0", Offset = "0x57150C0", VA = "0x57160C0")]
	public void onJoinAllChannels()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onJoinAllChannels): 2 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		bool bVar1;
		System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_38;

		SStack_38._current.key = null;
		SStack_38._current.value = null;
		SStack_38._dictionary = null;
		SStack_38._version = 0;
		SStack_38._index = 0;
		SStack_38._getEnumeratorRetType = 0;
		SStack_38._36_4_ = 0;
		__this_00 = (Dictionary<byte, object>)this.localVoices;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		SStack_38 = __this_00.GetEnumerator();
		while(true) {
			bVar1 = SStack_38.MoveNext();
			if (!bVar1) {
				SStack_38.Dispose();
				return;
			}
			if ((LocalVoice)SStack_38._current.value ==null) break;
			SStack_38._current.value.sendVoiceInfoAndConfigFrame(((LocalVoice)((long)SStack_38._current.value + 0x10)). debugEchoMode, ((LocalVoice)((long)SStack_38._current.value + 0x10)). targetPlayers_);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000293")]
	[Address(RVA = "0x5716220", Offset = "0x5715220", VA = "0x5716220")]
	public void onLeaveChannel(int channel)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onLeaveChannel): clean
		this.clearRemoteVoicesInChannel(channel);
		return;
	}

	[Token(Token = "0x6000294")]
	[Address(RVA = "0x5716230", Offset = "0x5715230", VA = "0x5716230")]
	public void onLeaveAllChannels()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onLeaveAllChannels): clean
		this.clearRemoteVoices();
		return;
	}

	[Token(Token = "0x6000295")]
	[Address(RVA = "0x5716240", Offset = "0x5715240", VA = "0x5716240")]
	public void onPlayerJoin(int channelId, int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onPlayerJoin): 4 lines keep C-only constructs
		Dictionary<int, object> __this_00;
		bool bVar1;
		List<object> pSStack_50;
		System_Collections_Generic_List_Enumerator_T__o SStack_48;
		System_Collections_Generic_List_Enumerator_T__o pSStack_28;

		pSStack_50 = null;
		SStack_48._list = null;
		SStack_48._index = 0;
		SStack_48._version = 0;
		SStack_48._current = null;
		__this_00 = (Dictionary<int, object>)this.localVoicesPerChannel;
		if (__this_00 == null) {
	label_05816367: ;
			throw new NullReferenceException();
		}
		bVar1 = __this_00.TryGetValue(channelId, (object*)&pSStack_50);
		if (bVar1) {
			if (pSStack_50 == null) goto label_05816367;
			SStack_48 = pSStack_50.GetEnumerator();
			pSStack_28 = &SStack_48;
			while(true) {
				bVar1 = SStack_48.MoveNext();
				if (!bVar1) break;
				if ((LocalVoice)SStack_48._current == null) {
					throw new NullReferenceException();
				}
				SStack_48._current.onPlayerJoin(playerId);
			}
			SStack_48.Dispose() ;
		}
		return;
	}

	[Token(Token = "0x6000296")]
	[Address(RVA = "0x57163D0", Offset = "0x57153D0", VA = "0x57163D0")]
	public void onPlayerJoin(int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onPlayerJoin): 2 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		bool bVar1;
		System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_48;

		local_48._current.key = null;
		local_48._current.value = null;
		local_48._dictionary = null;
		local_48._version = 0;
		local_48._index = 0;
		local_48._getEnumeratorRetType = 0;
		local_48._36_4_ = 0;
		__this_00 = (Dictionary<byte, object>)this.localVoices;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		local_48 = __this_00.GetEnumerator();
		while(true) {
			bVar1 = local_48.MoveNext();
			if (!bVar1) {
				local_48.Dispose();
				return;
			}
			if ((LocalVoice)local_48._current.value == null ) break;
			local_48._current.value.onPlayerJoin(playerId);
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000297")]
	[Address(RVA = "0x5716530", Offset = "0x5715530", VA = "0x5716530")]
	public void onPlayerLeave(int channelId, int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onPlayerLeave): clean
		this.clearRemoteVoicesInChannelForPlayer(channelId, playerId);
		return;
	}

	[Token(Token = "0x6000298")]
	[Address(RVA = "0x5716540", Offset = "0x5715540", VA = "0x5716540")]
	public void onPlayerLeave(int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onPlayerLeave): 17 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		Dictionary<int, object> __this_00;
		Action pSVar3;
		Byte[] pSVar4;
		byte item;
		RemoteVoice pPVar5;
		bool bVar6;
		List<byte> __this_01;
		MethodInfo pMVar7;
		Dictionary<byte, object> pSStack_a0;
		byte[] auStack_98 = new byte[8];
		object pIStack_88;
		RemoteVoice pPStack_80;
		ulong uStack_78;
		byte[] auStack_70 = new byte[16];
		object pIStack_60;
		RemoteVoice pPStack_58;
		int iStack_50;
		uint uStack_4c;
		System_Collections_Generic_List_Enumerator_T__o SStack_48;

		if (Il2CppMethodInitialized_07544e9c == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator) ;
			Il2CppMethodInitialized_07544e9c = true;
		}
		pSStack_a0 = null;
		pIStack_88 = null;
		pPStack_80 = null;
		auStack_98 = (byte[])0x0;
		uStack_78._0_4_ = 0;
		uStack_78._4_4_ = 0;
		SStack_48._list = null;
		SStack_48._index = 0;
		SStack_48._version = 0;
		SStack_48._current = null;
		__this_00 = (Dictionary<int, object>)this.remoteVoices;
		if (__this_00 != null) {
			bVar6 = __this_00.TryGetValue(playerId, (object*)&pSStack_a0);
			if (!bVar6) {
				return;
			}
			__this_01 = new List<byte>();
			if (pSStack_a0 != null) {
				auStack_70.GetEnumerator(pSStack_a0);
				uStack_78._0_4_ = iStack_50;
				uStack_78._4_4_ = uStack_4c;
				pIStack_88 = pIStack_60;
				pPStack_80 = pPStack_58;
				auStack_98 = (byte[])auStack_70._0_8_;
				auStack_70._0_8_ = null;
				auStack_70._8_8_ = auStack_98;
				if (__this_01 == null) {
					pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
					bVar6 = auStack_98.MoveNext();
					pPVar5 = pPStack_80;
					if (bVar6) {
						if (pPStack_80 != null) {
							pSVar3 = pPStack_80.options._OnRemoteVoiceRemoveAction_k__BackingField;
							if (pSVar3 != null) {
								pMVar7 = (MethodInfo)pSVar3.method;
								(*(code)pSVar3.invoke_impl)(pSVar3.method_code);
							}
							pPVar5.Dispose();
	label_05816891: ;
							throw new NullReferenceException();
						}
	label_05816870: ;
						throw new NullReferenceException();
					}
				}
				else {
					while (true) {
						pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
						bVar6 = auStack_98.MoveNext();
						pPVar5 = pPStack_80;
						if (!(bVar6)) break;
						if (pPStack_80 == null) goto label_05816870;
						item = (uint8_t)pIStack_88;
						pSVar3 = pPStack_80.options._OnRemoteVoiceRemoveAction_k__BackingField;
						if (pSVar3 != null) {
							pMVar7 = (MethodInfo)pSVar3.method;
							(*(code)pSVar3.invoke_impl)(pSVar3.method_code);
						}
						pPVar5.Dispose();
						pMVar7 = MethodInfo_System_Collections_Generic_List_byte_Add;
						piVar1 = &__this_01._version;
						*piVar1 = *piVar1 + 1;
						pSVar4 = __this_01._items;
						if (pSVar4 == null) goto label_05816891;
						uVar2 = __this_01._size;
						if (uVar2 < (uint)pSVar4.Length) {
							__this_01._size = uVar2 + 1;
							pSVar4[(int)uVar2] = item;
						}
						else {
							__this_01.AddWithResize(item);
						}
					}
				}
				auStack_98.Dispose();
				if (__this_01 != null) {
					SStack_48 = __this_01.GetEnumerator();
					auStack_70._0_8_ = null;
					auStack_70._8_8_ = &SStack_48;
					while(true) {
						bVar6 = SStack_48.MoveNext();
						if (!bVar6) {
							SStack_48.Dispose();
							return;
						}
						if (pSStack_a0 == null) break;
						pSStack_a0.Remove((uint8_t)SStack_48._current);
					}
					throw new NullReferenceException();
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000299")]
	[Address(RVA = "0x5716960", Offset = "0x5715960", VA = "0x5716960")]
	public void onVoiceInfo(int channelId, int playerId, byte voiceId, byte eventNumber, VoiceInfo info)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onVoiceInfo): 49 lines keep C-only constructs
		byte bVar1;
		Dictionary<int, object> pSVar2;
		object pIVar3;
		VoiceClient.RemoteVoiceInfoDelegate pPVar4;
		Dictionary<Codec, int> __this_00;
		ulong uVar5;
		RemoteVoiceOptions options;
		VoiceInfo info_00;
		byte voiceId_00;
		int playerId_00;
		int channelId_00;
		bool bVar7;
		Dictionary<byte, RemoteVoice> __this_01;
		String[] pSVar8;
		String pSVar9;
		String pSVar10;
		RemoteVoice __this_02;
		Il2CppClass pIVar11;
		MethodInfo pMVar14;
		byte local_146;
		byte local_145;
		int local_144;
		Dictionary<byte, RemoteVoice> local_140;
		int local_134;
		int local_130;
		int local_12c;
		IntPtr local_128;
		IntPtr pvStack_120;
		ILogger local_118;
		ulong uStack_110;
		ulong local_108;
		ulong uStack_100;
		ulong local_f8;
		ulong uStack_f0;
		IntPtr local_e8;
		String[] apSStack_e0 = new String[2];
		Enum local_d0;
		ulong local_b8;
		ulong uStack_b0;
		ulong local_a8;
		ulong uStack_a0;
		ulong local_98;
		object pIStack_90;
		IntPtr local_88;
		IntPtr pvStack_80;
		ILogger local_78;
		ulong uStack_70;
		ulong local_68;
		ulong uStack_60;
		ulong local_58;
		ulong uStack_50;
		IntPtr local_48;
		String pSStack_40;

		local_146 = voiceId;
		local_145 = eventNumber;
		local_e8 = null;
		apSStack_e0[0] = null;
		local_f8 = 0;
		uStack_f0 = 0;
		local_108 = 0;
		uStack_100 = 0;
		local_118 = null;
		uStack_110 = 0;
		local_128 = null;
		pvStack_120 = null;
		local_144 = 0;
		local_140 = null;
		pSVar2 = (Dictionary<int, object>)this.remoteVoices;
		if (pSVar2 == null) goto label_058173fa;
		bVar7 = pSVar2.TryGetValue(playerId, (object*)&local_140);
		if (!bVar7) {
			__this_01 = new Dictionary<byte, RemoteVoice>();
			pSVar2 = (Dictionary<int, object>)this.remoteVoices;
			local_140 = __this_01;
			if (pSVar2 == null) goto label_058173fa;
			pSVar2.set_Item(playerId, (object)__this_01);
		}
		if (local_140 == null) goto label_058173fa;
		bVar7 = local_140.ContainsKey(local_146);
		if (!bVar7) {
			pSVar8 = (String[])new string[6];
			if (pSVar8 == null) goto label_058173fa;
			if ((int)pSVar8.Length == 0) goto label_058173f5;
			pSVar8[0] = " p#";
			pSVar9 = this.playerStr(playerId);
			if ((pSVar8.Length & 0xfffffffe) == 0) goto label_058173f5;
			pSVar8[1] = pSVar9;
			if ((uint)pSVar8.Length < 3) goto label_058173f5;
			pSVar8[2] = " v#";
			pSVar9 = local_146.ToString();
			if ((pSVar8.Length & 0xfffffffc) == 0) goto label_058173f5;
			pSVar8[3] = pSVar9;
			if ((uint)pSVar8.Length < 5) goto label_058173f5;
			pSVar8[4] = " ch#";
			local_12c = channelId;
			pSVar9 = this.channelStr(channelId);
			if ((uint)pSVar8.Length < 6) goto label_058173f5;
			pSVar8[5] = pSVar9;
			pSVar9 = String.Concat(pSVar8);
			pIVar3 = (object)this.logger;
			pSVar8 = (String[])new string[6];
			if (pSVar8 == null) goto label_058173fa;
			if ((int)pSVar8.Length == 0) goto label_058173f5;
			pSVar8[0] = "[PV] ";
			if ((pSVar8.Length & 0xfffffffe) == 0) goto label_058173f5;
			pSVar8[1] = pSVar9;
			local_130 = playerId;
			pMVar14 = (MethodInfo *)" Info received: ";
			if ((uint)pSVar8.Length < 3) goto label_058173f5;
			pSVar8[2] = " Info received: ";
			pSVar10 = info.ToString();
			if ((pSVar8.Length & 0xfffffffc) == 0) goto label_058173f5;
			pSVar8[3] = pSVar10;
			if ((uint)pSVar8.Length < 5) goto label_058173f5;
			pSVar8[4] = " ev=";
			pSVar10 = local_145.ToString();
			if ((uint)pSVar8.Length < 6) goto label_058173f5;
			pSVar8[5] = pSVar10;
			pSVar10 = String.Concat(pSVar8);
			pMVar14 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar11 = *(Il2CppClass*)((long)(pMVar14.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) != 0) goto label_05816f48;
	label_05816f85: ;
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
				if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_05816f51;
	label_05816f96: ;
				pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			else {
				pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) == 0) goto label_05816f85;
	label_05816f48: ;
				if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_05816f96;
	label_05816f51: ;
				pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			}
			if (pIVar3 != null) {
				uVar5 = *(ulong)pIVar11.static_fields;
				pIVar11 = pIVar3.klass;
				pIVar3.get_logEnabled(pSVar10, uVar5);
				local_d0.klass = (Enum)typeof(Codec);
				local_d0.monitor = (IntPtr)0xffffffffffffffff;
				local_134 = info._Codec_k__BackingField;
				pSVar10 = local_d0.ToString();
				pSVar9 = String.Concat("[PV] Remote ", pSVar10, pSVar9);
				local_118 = this.logger;
				apSStack_e0[0] = pSVar9;
				uStack_110 = CONCAT44(info._SamplingRate_k__BackingField, info._Codec_k__BackingField);
				local_108 = CONCAT44(info._FrameDurationUs_k__BackingField, info._Channels_k__BackingField) ;
				uStack_100 = CONCAT44(info._Width_k__BackingField, info._Bitrate_k__BackingField);
				local_f8 = CONCAT44(info._FPS_k__BackingField, info._Height_k__BackingField);
				uStack_f0 = CONCAT44(info._36_4_, info._KeyFrameInt_k__BackingField);
				local_e8 = (IntPtr)CONCAT44(info._UserData_k__BackingField._4_4_, info._UserData_k__BackingField._0_4_);
				pvStack_120 = null;
				local_128 = null;
				channelId_00 = local_12c;
				playerId_00 = local_130;
				pPVar4 = this._OnRemoteVoiceInfoAction_k__BackingField;
				if (pPVar4 != null) {
					(*(code)pPVar4.invoke_impl)(pPVar4.method_code,local_12c,local_130,local_146,&local_128,pPVar4.method,info._Codec_k__BackingField, info._Channels_k__BackingField,info._Bitrate_k__BackingField, info._Height_k__BackingField,info._KeyFrameInt_k__BackingField, info._UserData_k__BackingField._0_4_);
				}
				voiceId_00 = local_146;
				local_48 = local_e8;
				pSStack_40 = apSStack_e0[0];
				local_58 = local_f8;
				uStack_50 = uStack_f0;
				local_68 = local_108;
				uStack_60 = uStack_100;
				local_78 = local_118;
				uStack_70 = uStack_110;
				local_88 = local_128;
				pvStack_80 = pvStack_120;
				local_b8 = CONCAT44(info._SamplingRate_k__BackingField, info._Codec_k__BackingField);
				uStack_b0 = CONCAT44(info._FrameDurationUs_k__BackingField, info._Channels_k__BackingField) ;
				local_a8 = CONCAT44(info._Width_k__BackingField, info._Bitrate_k__BackingField);
				uStack_a0 = CONCAT44(info._FPS_k__BackingField, info._Height_k__BackingField);
				local_98 = CONCAT44(info._36_4_, info._KeyFrameInt_k__BackingField);
				pIStack_90 = (object)CONCAT44(info._UserData_k__BackingField._4_4_, info._UserData_k__BackingField._0_4_);
				options._Decoder_k__BackingField._0_4_ = (int)pvStack_80;
				options._OnRemoteVoiceRemoveAction_k__BackingField = local_88;
				options._Decoder_k__BackingField._4_4_ = (int)((ulong)pvStack_80 >> 0x20);
				options.logger._0_4_ = (int)local_78;
				options.logger._4_4_ = (int)((ulong)local_78 >> 0x20);
				options.voiceInfo._Codec_k__BackingField = (int)uStack_70;
				options.voiceInfo._SamplingRate_k__BackingField = (int)((ulong)uStack_70 >> 0x20);
				options.voiceInfo._Channels_k__BackingField = (int)local_68;
				options.voiceInfo._FrameDurationUs_k__BackingField = (int)((ulong)local_68 >> 0x20);
				options.voiceInfo._Bitrate_k__BackingField = (int)uStack_60;
				options.voiceInfo._Width_k__BackingField = (int)((ulong)uStack_60 >> 0x20);
				options.voiceInfo._Height_k__BackingField = (undefined4)local_58;
				options.voiceInfo._FPS_k__BackingField = local_58._4_4_;
				options.voiceInfo._32_8_ = uStack_50;
				options.voiceInfo._UserData_k__BackingField = local_48;
				options._logPrefix_k__BackingField = pSStack_40;
				info_00._Channels_k__BackingField = (undefined4)uStack_b0;
				info_00._FrameDurationUs_k__BackingField = uStack_b0._4_4_;
				info_00._Codec_k__BackingField = (undefined4)local_b8;
				info_00._SamplingRate_k__BackingField = local_b8._4_4_;
				info_00._Bitrate_k__BackingField = (undefined4)local_a8;
				info_00._Width_k__BackingField = local_a8._4_4_;
				info_00._Height_k__BackingField = (undefined4)uStack_a0;
				info_00._FPS_k__BackingField = uStack_a0._4_4_;
				info_00._32_8_ = local_98;
				info_00._UserData_k__BackingField = pIStack_90;
				__this_02 = new RemoteVoice(this, options, channelId_00, playerId_00, voiceId_00, info_00, 0);
				if (local_140 != null) {
					local_140.set_Item(local_146, (object)__this_02);
					__this_00 = this.remoteVoiceDelayFramesPerCodec;
					if (__this_00 != null) {
						bVar7 = __this_00.TryGetValue(local_134, ref local_144);
						if (!bVar7) {
							return;
						}
						if (__this_02 != null) {
							__this_02._DelayFrames_k__BackingField = local_144;
							return;
						}
					}
				}
			}
			goto label_058173fa;
		}
		if (this._SuppressInfoDuplicateWarning_k__BackingField != false) {
			return;
		}
		pIVar3 = (object)this.logger;
		pSVar8 = (String[])new string[6];
		if (pSVar8 == null) goto label_058173fa;
		if ((int)pSVar8.Length == 0) {
	label_058173f5: ;
			throw new IndexOutOfRangeException();
		}
		pSVar8[0] = "[PV] Info duplicate for voice #";
		pSVar9 = local_146.ToString();
		if ((pSVar8.Length & 0xfffffffe) == 0) goto label_058173f5;
		pSVar8[1] = pSVar9;
		if ((uint)pSVar8.Length < 3) goto label_058173f5;
		pSVar8[2] = " of player ";
		pSVar9 = this.playerStr(playerId);
		if ((pSVar8.Length & 0xfffffffc) == 0) goto label_058173f5;
		pSVar8[3] = pSVar9;
		if ((uint)pSVar8.Length < 5) goto label_058173f5;
		pSVar8[4] = " at channel ";
		pSVar9 = this.channelStr(channelId);
		if ((uint)pSVar8.Length < 6) goto label_058173f5;
		pSVar8[5] = pSVar9;
		pSVar9 = String.Concat(pSVar8);
		pMVar14 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar14.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_05816cd9;
	label_05817326: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_05816ce6;
	label_0581733b: ;
			pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_05817326;
	label_05816cd9: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_0581733b;
	label_05816ce6: ;
			pIVar11 = (pMVar14.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pIVar3 != null) {
			uVar5 = *(ulong)pIVar11.static_fields;
			pIVar11 = pIVar3.klass;
			pIVar3.get_logEnabled(pSVar9, uVar5);
			return;
		}
	label_058173fa: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600029A")]
	[Address(RVA = "0x5717510", Offset = "0x5716510", VA = "0x5717510")]
	public void onVoiceRemove(int playerId, byte[] voiceIds)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onVoiceRemove): 29 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		Dictionary<int, object> __this_00;
		object pIVar3;
		ulong uVar4;
		Action pSVar6;
		MethodInfo pMVar7;
		RemoteVoice __this_01;
		bool bVar8;
		ulong uVar9;
		String[] pSVar10;
		String pSVar11;
		MethodInfo pMVar12;
		Il2CppClass pIVar13;
		ulong uVar16;
		byte uStack_45;
		int iStack_44;
		RemoteVoice pPStack_40;
		Dictionary<byte, object> pSStack_38;

		uStack_45 = 0;
		pPStack_40 = null;
		pSStack_38 = null;
		__this_00 = (Dictionary<int, object>)this.remoteVoices;
		if (__this_00 == null) goto label_05817c9b;
		bVar8 = __this_00.TryGetValue(playerId, (object*)&pSStack_38);
		if (bVar8) {
			iStack_44 = playerId;
			if (voiceIds != null) {
				if ((int)voiceIds.Length < 1) {
					return;
				}
				uVar9 = voiceIds.Length & 0xffffffff;
				uVar16 = 0;
				do {
					if (uVar9 <= uVar16) goto label_05817cd4;
					uStack_45 = voiceIds[uVar16];
					if (pSStack_38 == null) break;
					bVar8 = pSStack_38.TryGetValue(uStack_45, (object*)&pPStack_40);
					if (bVar8) {
						if (pSStack_38 == null) break;
						pSStack_38.Remove(uStack_45);
						pIVar3 = (object)this.logger;
						pSVar10 = (String[])new string[7];
						if (pSVar10 == null) break;
						if ((int)pSVar10.Length == 0) {
	label_05817cd4: ;
							throw new IndexOutOfRangeException();
						}
						pSVar10[0] = "[PV] Remote voice #";
						pSVar11 = uStack_45.ToString();
						if ((pSVar10.Length & 0xfffffffe) == 0) goto label_05817cd4;
						pSVar10[1] = pSVar11;
						if ((uint)pSVar10.Length < 3) goto label_05817cd4;
						pSVar10[2] = " of player ";
						pSVar11 = this.playerStr(iStack_44);
						if ((pSVar10.Length & 0xfffffffc) == 0) goto label_05817cd4;
						pSVar10[3] = pSVar11;
						if ((uint)pSVar10.Length < 5) goto label_05817cd4;
						pSVar10[4] = " at channel ";
						if (pPStack_40 == null) break;
						pSVar11 = this.channelStr(pPStack_40.channelId);
						if ((uint)pSVar10.Length < 6) goto label_05817cd4;
						pSVar10[5] = pSVar11;
						if ((uint)pSVar10.Length < 7) goto label_05817cd4;
						pSVar10[6] = " removed";
						pMVar12 = (MethodInfo)String.Concat(pSVar10);
						pMVar7 = MethodInfo_System_Array_Empty_object;
						if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
							il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
							pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
							if (((pIVar13._2).bitflags1 & 1) != 0) goto label_0581782e;
	label_05817a52: ;
							pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
							if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_0581783b;
	label_05817a67: ;
							pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
							bVar1 = (pIVar13._2).bitflags1;
						}
						else {
							pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10) ;
							if (((pIVar13._2).bitflags1 & 1) == 0) goto label_05817a52;
	label_0581782e: ;
							if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_05817a67;
	label_0581783b: ;
							pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
							bVar1 = (pIVar13._2).bitflags1;
						}
						if ((bVar1 & 1) == 0) {
							pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
						}
						if (pIVar3 == null) break;
						uVar4 = *(ulong)pIVar13.static_fields;
						pIVar13 = pIVar3.klass;
						uVar9 = (ulong)(pIVar13._2).interface_offsets_count;
						pIVar3.get_logEnabled(pMVar12, uVar4);
						__this_01 = pPStack_40;
						if (pPStack_40 == null) break;
						pSVar6 = pPStack_40.options._OnRemoteVoiceRemoveAction_k__BackingField;
						if (pSVar6 != null) {
							pMVar12 = (MethodInfo)pSVar6.method;
							(*(code)pSVar6.invoke_impl)(pSVar6.method_code);
						}
						__this_01.Dispose();
					}
					else {
						pIVar3 = (object)this.logger;
						pSVar10 = (String[])new string[5];
						if (pSVar10 == null) break;
						if ((int)pSVar10.Length == 0) goto label_05817cd4;
						pSVar10[0] = "[PV] Remote voice #";
						pSVar11 = uStack_45.ToString();
						if ((pSVar10.Length & 0xfffffffe) == 0) goto label_05817cd4;
						pSVar10[1] = pSVar11;
						if ((uint)pSVar10.Length < 3) goto label_05817cd4;
						pSVar10[2] = " of player ";
						pSVar11 = this.playerStr(iStack_44);
						if ((pSVar10.Length & 0xfffffffc) == 0) goto label_05817cd4;
						pSVar10[3] = pSVar11;
						if ((uint)pSVar10.Length < 5) goto label_05817cd4;
						pSVar10[4] = " not found when trying to remove";
						pSVar11 = String.Concat(pSVar10);
						pMVar12 = MethodInfo_System_Array_Empty_object;
						if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
							il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
							pIVar13 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
							if (((pIVar13._2).bitflags1 & 1) != 0) goto label_0581796a;
	label_058179a7: ;
							pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
							if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_05817973;
	label_058179b8: ;
							pIVar13 = (pMVar12.field7_0x38).rgctx_data[2].klass;
							bVar1 = (pIVar13._2).bitflags1;
						}
						else {
							pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10) ;
							if (((pIVar13._2).bitflags1 & 1) == 0) goto label_058179a7;
	label_0581796a: ;
							if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_058179b8;
	label_05817973: ;
							pIVar13 = (pMVar12.field7_0x38).rgctx_data[2].klass;
							bVar1 = (pIVar13._2).bitflags1;
						}
						if ((bVar1 & 1) == 0) {
							pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
						}
						if (pIVar3 == null) break;
						uVar4 = *(ulong)pIVar13.static_fields;
						pIVar13 = pIVar3.klass;
						uVar9 = (ulong)(pIVar13._2).interface_offsets_count;
						pIVar3.get_logEnabled(pSVar11, uVar4);
					}
					uVar16 = uVar16 + 1;
					uVar2 = (uint)voiceIds.Length;
					uVar9 = (ulong)uVar2;
					if ((long)(int)uVar2 <= (long)uVar16) {
						return;
					}
				} while(true);
			}
			goto label_05817c9b;
		}
		pIVar3 = (object)this.logger;
		pSVar11 = this.playerStr(playerId);
		pSVar11 = String.Concat("[PV] Remote voice list of player ", pSVar11, " not found when trying to remove voice(s)");
		pMVar12 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar13 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_05817bc1;
	label_05817c5b: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_05817bce;
	label_05817c70: ;
			pIVar13 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_05817c5b;
	label_05817bc1: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_05817c70;
	label_05817bce: ;
			pIVar13 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		if (pIVar3 != null) {
			uVar4 = *(ulong)pIVar13.static_fields;
			pIVar13 = pIVar3.klass;
			uVar9 = (ulong)(pIVar13._2).interface_offsets_count;
			pIVar3.get_logEnabled(pSVar11, uVar4);
			return;
		}
	label_05817c9b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600029B")]
	[Address(RVA = "0x5717CE0", Offset = "0x5716CE0", VA = "0x5717CE0")]
	public void onFrame(int playerId, byte voiceId, byte evNumber, ref FrameBuffer receivedBytes, bool isLocalPlayer)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$onFrame): 37 lines keep C-only constructs
		int piVar1;
		byte bVar2;
		Dictionary<byte, object> __this_00;
		Random pSVar3;
		Dictionary<int, object> __this_01;
		bool bVar4;
		int iVar5;
		int iVar6;
		String pSVar7;
		String pSVar8;
		Il2CppClass pIVar9;
		VirtualInvokeData pVVar10;
		int iVar11;
		MethodInfo pMVar12;
		ulong uVar13;
		int iVar14;
		Il2CppRuntimeInterfaceOffsetPair pIVar15;
		Object[] args;
		long lVar16;
		object obj;
		byte local_4d;
		int local_4c;
		RemoteVoice local_48;
		object local_40;
		Dictionary<byte, object> local_38;

		local_4d = voiceId;
		local_38 = null;
		local_40 = null;
		local_4c = 0;
		local_48 = null;
		if (isLocalPlayer) {
			__this_00 = (Dictionary<byte, object>)this.localVoices;
			if (__this_00 == null) goto label_05818352;
			bVar4 = __this_00.TryGetValue(voiceId, ref local_40);
			if (bVar4) {
				if ((local_40 == null) || (local_40[0xe].klass == null)) goto label_05818352;
				bVar4 = local_40[0xe].klass.TryGetValue(evNumber, ref local_4c);
				if (bVar4) {
					iVar5 = Environment.TickCount;
					iVar6 = iVar5 - local_4c;
					iVar11 = iVar6 - this.prevRtt;
					this.prevRtt = iVar6;
					iVar14 = -iVar11;
					if (iVar14 < 0) {
						iVar14 = iVar11;
					}
					this._RoundTripTimeVariance_k__BackingField =(this._RoundTripTimeVariance_k__BackingField * 0x13 + iVar14) / 0x14;
					this._RoundTripTime_k__BackingField =(this._RoundTripTime_k__BackingField * 0x13 + iVar6) / 0x14;
				}
			}
		}
		if (0 < this._DebugLostPercent_k__BackingField) {
			pSVar3 = this.rnd;
			if (pSVar3 == null) goto label_05818352;
			iVar5 = pSVar3.Next(100);
			pMVar12 = MethodInfo_System_Array_Empty_object;
			if (this._DebugLostPercent_k__BackingField <= iVar5) goto label_05817f27;
			obj = (object)this.logger;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_05817ef7;
	label_058181a5: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_05817f04;
	label_058181ba: ;
				pIVar9 = (pMVar12.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_058181a5;
	label_05817ef7: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_058181ba;
	label_05817f04: ;
				pIVar9 = (pMVar12.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar9._2).bitflags1;
			}
			pSVar7 = "[PV] Debug Lost Sim: 1 packet dropped";
			if ((bVar2 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				pSVar7 = "[PV] Debug Lost Sim: 1 packet dropped";
			}
			"[PV] Debug Lost Sim: 1 packet dropped" = pSVar7;
			if (obj == null) {
	label_05818352: ;
				throw new NullReferenceException();
			}
			args = *(Object[]*)pIVar9.static_fields;
			pIVar9 = obj.klass;
			uVar13 = (ulong)(pIVar9._2).interface_offsets_count;
			pMVar12 = pVVar10.method;
			goto override_prt_5818341_f7dc6689;
		}
	label_05817f27: ;
		piVar1 = &this._FramesReceived_k__BackingField;
		*piVar1 = *piVar1 + 1;
		__this_01 = (Dictionary<int, object>)this.remoteVoices;
		if (__this_01 == null) goto label_05818352;
		bVar4 = __this_01.TryGetValue(playerId, (object*)&local_38);
		if (bVar4) {
			if (local_38 == null) goto label_05818352;
			pMVar12 = MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_TryGetValue;
			bVar4 = local_38.TryGetValue(voiceId, (object*)&local_48);
			if (bVar4) {
				if (local_48 != null) {
					local_48.receiveBytes(receivedBytes, evNumber);
					return;
				}
				goto label_05818352;
			}
			obj = (object)this.logger;
			pSVar7 = local_4d.ToString();
			pSVar8 = this.playerStr(playerId);
			pSVar7 = String.Concat("[PV] Frame event for not inited voice #", pSVar7, " of player ", pSVar8);
			pMVar12 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_058180a8;
	label_05818283: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_058180b5;
	label_05818298: ;
				pIVar9 = (pMVar12.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_05818283;
	label_058180a8: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05818298;
	label_058180b5: ;
				pIVar9 = (pMVar12.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar9._2).bitflags1;
			}
			if ((bVar2 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			}
			if (obj == null) goto label_05818352;
			args = *(Object[]*)pIVar9.static_fields;
			pIVar9 = obj.klass;
			uVar13 = (ulong)(pIVar9._2).interface_offsets_count;
			if (uVar13 != 0) {
				pIVar15 = (pIVar9._1).interfaceOffsets;
				lVar16 = 0;
				do {
					if (*(ILogger*)((long)&pIVar15.interfaceType + lVar16) == typeof(ILogger)) goto label_0581831e;
					lVar16 = lVar16 + 0x10;
				} while (uVar13 * 0x10 != lVar16);
			}
		}
		else {
			obj = (object)this.logger;
			pSVar7 = local_4d.ToString();
			pSVar8 = this.playerStr(playerId);
			pSVar7 = String.Concat("[PV] Frame event for voice #", pSVar7, " of not inited player ", pSVar8);
			pMVar12 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar9 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) != 0) goto label_0581800d;
	label_058180f5: ;
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
				if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_0581801a;
	label_0581810a: ;
				pIVar9 = (pMVar12.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar9._2).bitflags1;
			}
			else {
				pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar9._2).bitflags1 & 1) == 0) goto label_058180f5;
	label_0581800d: ;
				if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_0581810a;
	label_0581801a: ;
				pIVar9 = (pMVar12.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar9._2).bitflags1;
			}
			if ((bVar2 & 1) == 0) {
				pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			}
			if (obj == null) goto label_05818352;
			args = *(Object[]*)pIVar9.static_fields;
			pIVar9 = obj.klass;
			uVar13 = (ulong)(pIVar9._2).interface_offsets_count;
			if (uVar13 != 0) {
				pIVar15 = (pIVar9._1).interfaceOffsets;
				lVar16 = 0;
				do {
					if (*(ILogger*)((long)&pIVar15.interfaceType + lVar16) == typeof(ILogger)) goto label_0581831e;
					lVar16 = lVar16 + 0x10;
				} while (uVar13 * 0x10 != lVar16);
			}
		}
	label_05818334: ;
		pMVar12 = pVVar10.method;
	override_prt_5818341_f7dc6689: ;
		obj.get_logEnabled(pSVar7, args);
		return;
	label_0581831e: ;
		pVVar10 = pIVar9.vtable + (*(int)((long)&pIVar15.offset + lVar16) + 1);
		goto label_05818334;
	}

	[Token(Token = "0x600029C")]
	[Address(RVA = "0x5708340", Offset = "0x5707340", VA = "0x5708340")]
	internal string channelStr(int channelId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$channelStr): clean
		object obj;
		String str2;
		String str0;
		int local_14;

		obj = (object)this.transport;
		if (obj == null) {
			throw new NullReferenceException();
		}
		str2 = obj.ChannelIdStr(channelId);
		str0 = local_14.ToString();
		if (str2 != null) {
			str0 = String.Concat(str0, "(", str2, ")");
		}
		return str0;
	}

	[Token(Token = "0x600029D")]
	[Address(RVA = "0x5717400", Offset = "0x5716400", VA = "0x5717400")]
	internal string playerStr(int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$playerStr): clean
		object obj;
		String str2;
		String str0;
		int local_14;

		obj = (object)this.transport;
		if (obj == null) {
			throw new NullReferenceException();
		}
		str2 = obj.PlayerIdStr(playerId);
		str0 = local_14.ToString();
		if (str2 != null) {
			str0 = String.Concat(str0, "(", str2, ")");
		}
		return str0;
	}

	[Token(Token = "0x600029E")]
	[Address(RVA = "0x5718360", Offset = "0x5717360", VA = "0x5718360", Slot = "4")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceClient.c (Photon.Voice.VoiceClient$$Dispose): 24 lines keep C-only constructs
		Dictionary<byte, object> __this_00;
		Dictionary<int, object> __this_01;
		bool bVar1;
		MethodInfo method_00;
		byte[] auStack_f0 = new byte[16];
		RemoteVoice pPStack_d8;
		int iStack_d0;
		uint uStack_cc;
		byte[] auStack_c8 = new byte[8];
		ulong uStack_c0;
		RemoteVoice pPStack_b0;
		ulong uStack_a8;
		byte[] auStack_98 = new byte[8];
		RemoteVoice pPStack_80;
		ulong uStack_78;
		byte[] auStack_58 = new byte[8];
		RemoteVoice pPStack_40;
		ulong uStack_38;

		pPStack_80 = null;
		auStack_98 = (byte[])0x0;
		uStack_78._0_4_ = 0;
		uStack_78._4_4_ = 0;
		pPStack_b0 = null;
		auStack_c8 = (byte[])0x0;
		uStack_c0._0_4_ = 0;
		uStack_c0._4_4_ = 0;
		uStack_a8._0_4_ = 0;
		uStack_a8._4_4_ = 0;
		pPStack_40 = null;
		auStack_58 = (byte[])0x0;
		uStack_38._0_4_ = 0;
		uStack_38._4_4_ = 0;
		__this_00 = (Dictionary<byte, object>)this.localVoices;
		if (__this_00 != null) {
			auStack_f0.GetEnumerator(__this_00);
			uStack_78._0_4_ = iStack_d0;
			uStack_78._4_4_ = uStack_cc;
			pPStack_80 = pPStack_d8;
			auStack_98 = (byte[])auStack_f0._0_8_;
			auStack_f0._0_8_ = null;
			auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)auStack_98;
			while (bVar1 = auStack_98.MoveNext()) {
				if (pPStack_80 == null) {
					throw new NullReferenceException();
				}
				(*(((Dictionary<byte, object>)pPStack_80.klass).vtable). _6_System_Collections_Generic_IDictionary_TKey_TValue__get_Keys.methodPtr)(pPStack_80,(((Dictionary<byte, object>)pPStack_80.klass).vtable). _6_System_Collections_Generic_IDictionary_TKey_TValue__get_Keys.method);
			}
			auStack_98.Dispose();
			__this_01 = (Dictionary<int, object>)this.remoteVoices;
			if (__this_01 != null) {
				auStack_f0.GetEnumerator(__this_01);
				uStack_a8._0_4_ = iStack_d0;
				uStack_a8._4_4_ = uStack_cc;
				pPStack_b0 = pPStack_d8;
				auStack_c8 = (byte[])auStack_f0._0_8_;
				uStack_c0 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)auStack_f0._8_8_;
				while(true) {
					bVar1 = auStack_c8.MoveNext();
					if (!bVar1) {
						auStack_c8.Dispose();
						return;
					}
					if (pPStack_b0 == null) break;
					auStack_f0.GetEnumerator((Dictionary<byte, object>)pPStack_b0);
					uStack_38._0_4_ = iStack_d0;
					uStack_38._4_4_ = uStack_cc;
					pPStack_40 = pPStack_d8;
					auStack_58 = (byte[])auStack_f0._0_8_;
					auStack_f0._0_8_ = null;
					auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)auStack_58;
					while (true) {
						method_00 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
						bVar1 = auStack_58.MoveNext();
						if (!(bVar1)) break;
						if (pPStack_40 == null) {
							throw new NullReferenceException();
						}
						pPStack_40.Dispose();
					}
					auStack_58.Dispose();
				}
				throw new NullReferenceException();
			}
		}
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/VoiceClient.c.

	// Photon.Voice.VoiceClient$$CreateLocalVoiceAudio<short>: 8 lines keep C-only constructs
	private LocalVoiceAudio<T> CreateLocalVoiceAudio_short(VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)
	{
		byte bVar1;
		int channelId_00;
		MethodInfo_3781920_RGCTXs pMVar2;
		Il2CppClass pIVar3;
		VoiceClient.__c__DisplayClass92_0<T> __this_00;
		Func<byte, int, LocalVoice> __this_01;
		LocalVoiceAudio<T> pPVar4;

		pMVar2 = method.rgctx_data;
		if (pMVar2 == null) {
			pMVar2 = method.rgctx_data;
			if (pMVar2 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pIVar3 = method.rgctx_data._0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
				bVar1 = (pIVar3._2).bitflags1;
				goto joined_r0x03881966;
			}
		}
		pIVar3 = pMVar2._0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
		bVar1 = (pIVar3._2).bitflags1;
	joined_r0x03881966: ;
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		__this_00 = (VoiceClient.__c__DisplayClass92_0<T>)il2cpp_codegen_object_new(pIVar3);
		__this_00 = new VoiceClient.__c__DisplayClass92_0<short>();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.__4__this = this;
		__this_00.voiceInfo._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		*(uint)&__this_00.voiceInfo.field_0x24 = voiceInfo._36_4_;
		__this_00.voiceInfo._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		__this_00.voiceInfo._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		__this_00.voiceInfo._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		__this_00.voiceInfo._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		__this_00.voiceInfo._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		__this_00.voiceInfo._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		__this_00.voiceInfo._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		__this_00.voiceInfo._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		__this_00.voiceInfo._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		__this_00.audioSourceDesc = audioSourceDesc;
		__this_00.channelId = channelId;
		__this_00.options.Encoder = options.Encoder;
		__this_00.options.InterestGroup = options.InterestGroup;
		*(undefined7)&__this_00.options.field_0x9 = options._9_7_;
		__this_00.options.TargetPlayers = options.TargetPlayers;
		__this_00.options.DebugEchoMode = options.DebugEchoMode;
		__this_00.options.Reliable = options.Reliable;
		__this_00.options.Encrypt = options.Encrypt;
		__this_00.options.Fragment = options.Fragment;
		__this_00.options.FEC = options.FEC;
		channelId_00 = __this_00.channelId;
		__this_01 = new Func<byte, int, LocalVoice>((object)__this_00, (intptr_t) method.rgctx_data. _2_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___CreateLocalVoiceAudio_b__0);
		pPVar4 = (LocalVoiceAudio<T>)this.createLocalVoice(channelId_00, __this_01);
		pIVar3 = method.rgctx_data._3_Photon_Voice_LocalVoiceAudio_T_;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		if (pPVar4 != null) {
			bVar1 = (pIVar3._2).typeHierarchyDepth;
			if (((pPVar4.klass._2).typeHierarchyDepth < bVar1) ||((pPVar4.klass._2).typeHierarchy[(ulong)bVar1 - 1] != pIVar3)) {
				throw new InvalidCastException();
			}
		}
		return pPVar4;
	}

	// Photon.Voice.VoiceClient$$CreateLocalVoiceAudio<float>: 8 lines keep C-only constructs
	private LocalVoiceAudio<T> CreateLocalVoiceAudio_float(VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)
	{
		byte bVar1;
		int channelId_00;
		MethodInfo_3781AD0_RGCTXs pMVar2;
		Il2CppClass pIVar3;
		VoiceClient.__c__DisplayClass92_0<T> __this_00;
		Func<byte, int, LocalVoice> __this_01;
		LocalVoiceAudio<T> pPVar4;

		pMVar2 = method.rgctx_data;
		if (pMVar2 == null) {
			pMVar2 = method.rgctx_data;
			if (pMVar2 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pIVar3 = method.rgctx_data._0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
				bVar1 = (pIVar3._2).bitflags1;
				goto joined_r0x03881b16;
			}
		}
		pIVar3 = pMVar2._0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
		bVar1 = (pIVar3._2).bitflags1;
	joined_r0x03881b16: ;
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		__this_00 = (VoiceClient.__c__DisplayClass92_0<T>)il2cpp_codegen_object_new(pIVar3);
		__this_00 = new VoiceClient.__c__DisplayClass92_0<float>();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.__4__this = this;
		__this_00.voiceInfo._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		*(uint)&__this_00.voiceInfo.field_0x24 = voiceInfo._36_4_;
		__this_00.voiceInfo._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		__this_00.voiceInfo._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		__this_00.voiceInfo._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		__this_00.voiceInfo._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		__this_00.voiceInfo._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		__this_00.voiceInfo._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		__this_00.voiceInfo._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		__this_00.voiceInfo._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		__this_00.voiceInfo._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		__this_00.audioSourceDesc = audioSourceDesc;
		__this_00.channelId = channelId;
		__this_00.options.Encoder = options.Encoder;
		__this_00.options.InterestGroup = options.InterestGroup;
		*(undefined7)&__this_00.options.field_0x9 = options._9_7_;
		__this_00.options.TargetPlayers = options.TargetPlayers;
		__this_00.options.DebugEchoMode = options.DebugEchoMode;
		__this_00.options.Reliable = options.Reliable;
		__this_00.options.Encrypt = options.Encrypt;
		__this_00.options.Fragment = options.Fragment;
		__this_00.options.FEC = options.FEC;
		channelId_00 = __this_00.channelId;
		__this_01 = new Func<byte, int, LocalVoice>((object)__this_00, (intptr_t) method.rgctx_data. _2_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___CreateLocalVoiceAudio_b__0);
		pPVar4 = (LocalVoiceAudio<T>)this.createLocalVoice(channelId_00, __this_01);
		pIVar3 = method.rgctx_data._3_Photon_Voice_LocalVoiceAudio_T_;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		if (pPVar4 != null) {
			bVar1 = (pIVar3._2).typeHierarchyDepth;
			if (((pPVar4.klass._2).typeHierarchyDepth < bVar1) ||((pPVar4.klass._2).typeHierarchy[(ulong)bVar1 - 1] != pIVar3)) {
				throw new InvalidCastException();
			}
		}
		return pPVar4;
	}

	// Photon.Voice.VoiceClient$$CreateLocalVoiceAudio<__Il2CppFullySharedGenericType>: 18 lines keep C-only constructs
	private LocalVoiceAudio<T> CreateLocalVoiceAudio___Il2CppFullySharedGenericType(VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)
	{
		byte bVar1;
		int channelId_00;
		MethodInfo_3781C80_RGCTXs pMVar2;
		Il2CppClass pIVar3;
		object @object;
		Func<byte, int, LocalVoice> __this_00;
		LocalVoiceAudio<T> pPVar4;

		pMVar2 = method.rgctx_data;
		if (pMVar2 == null) {
			pMVar2 = method.rgctx_data;
			if (pMVar2 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pIVar3 = method.rgctx_data._0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
				bVar1 = (pIVar3._2).bitflags1;
				goto joined_r0x03881cc6;
			}
		}
		pIVar3 = pMVar2._0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
		bVar1 = (pIVar3._2).bitflags1;
	joined_r0x03881cc6: ;
		if ((bVar1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		@object = il2cpp_codegen_object_new(pIVar3);
		(*method.rgctx_data._1_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___ctor.methodPointer)(@object);
		if (@object == null) {
			throw new NullReferenceException();
		}
		@object[1].klass = (Il2CppClass)this;
		@object[3].monitor = (IntPtr)voiceInfo._32_8_;
		@object[4].klass = (Il2CppClass)voiceInfo._UserData_k__BackingField;
		@object[2].monitor = (IntPtr)voiceInfo._16_8_;
		@object[3].klass = (Il2CppClass)voiceInfo._24_8_;
		@object[1].monitor = (IntPtr)voiceInfo._0_8_;
		@object[2].klass = (Il2CppClass)voiceInfo._8_8_;
		@object[4].monitor = audioSourceDesc;
		*(int)&@object[5].klass = channelId;
		@object[5].monitor = options.Encoder;
		@object[6].klass = (Il2CppClass)options._8_8_;
		@object[6].monitor = options.TargetPlayers;
		@object[7].klass = (Il2CppClass)options._24_8_;
		channelId_00 = *(int)&@object[5].klass;
		__this_00 = new Func<byte, int, LocalVoice>(@object, (intptr_t) method.rgctx_data. _2_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___CreateLocalVoiceAudio_b__0);
		pPVar4 = (LocalVoiceAudio<T>)this.createLocalVoice(channelId_00, __this_00);
		pIVar3 = method.rgctx_data._3_Photon_Voice_LocalVoiceAudio_T_;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		if (pPVar4 != null) {
			bVar1 = (pIVar3._2).typeHierarchyDepth;
			if (((pPVar4.klass._2).typeHierarchyDepth < bVar1) ||((pPVar4.klass._2).typeHierarchy[(ulong)bVar1 - 1] != pIVar3)) {
				throw new InvalidCastException();
			}
		}
		return pPVar4;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<short>$$.ctor: clean
	private void c__DisplayClass92_0_short___ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<short>$$<CreateLocalVoiceAudio>b__0: clean
	private LocalVoice c__DisplayClass92_0_short___CreateLocalVoiceAudio_b__0(byte vId, int chId)
	{
		LocalVoiceAudio<T> pPVar1;

		pPVar1 = LocalVoiceAudio<short>.Create(this.__4__this, vId, (VoiceInfo)this.voiceInfo, this.audioSourceDesc, this.channelId, (VoiceCreateOptions)this.options);
		return (LocalVoice)pPVar1;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<float>$$.ctor: clean
	private void c__DisplayClass92_0_float___ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<float>$$<CreateLocalVoiceAudio>b__0: clean
	private LocalVoice c__DisplayClass92_0_float___CreateLocalVoiceAudio_b__0(byte vId, int chId)
	{
		LocalVoiceAudio<T> pPVar1;

		pPVar1 = LocalVoiceAudio<float>.Create(this.__4__this, vId, (VoiceInfo)this.voiceInfo, this.audioSourceDesc, this.channelId, (VoiceCreateOptions)this.options);
		return (LocalVoice)pPVar1;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void c__DisplayClass92_0___Il2CppFullySharedGenericType___ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<__Il2CppFullySharedGenericType>$$<CreateLocalVoiceAudio>b__0: 7 lines keep C-only constructs
	private LocalVoice c__DisplayClass92_0___Il2CppFullySharedGenericType___CreateLocalVoiceAudio_b__0(byte vId, int chId)
	{
		MethodInfo pMVar1;
		ulong uVar2;
		LocalVoice pPVar3;
		ulong uVar4;

		uVar4 = (ulong)(uint)this.channelId;
		pMVar1 = method.klass.rgctx_data._1_Photon_Voice_LocalVoiceAudio_T__Create;
		uVar2._0_1_ = this.options.DebugEchoMode;
		uVar2._1_1_ = this.options.Reliable;
		uVar2._2_1_ = this.options.Encrypt;
		uVar2._3_1_ = this.options.Fragment;
		uVar2._4_4_ = this.options.FEC;
		pPVar3 = (LocalVoice)(*pMVar1.methodPointer)(this.__4__this,vId,this.audioSourceDesc,uVar4,pMVar1,uVar4,this.voiceInfo._Codec_k__BackingField,this.voiceInfo._Channels_k__BackingField,this.voiceInfo._Bitrate_k__BackingField,this.voiceInfo._Height_k__BackingField,this.voiceInfo._KeyFrameInt_k__BackingField, *(uint)&this.voiceInfo._UserData_k__BackingField, *(uint)&this.options.Encoder, *(uint)&this.options.InterestGroup,this.options.TargetPlayers,uVar2);
		return pPVar3;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass91_0$$.ctor: clean
	private void c__DisplayClass91_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_0$$.ctor: clean
	private void c__DisplayClass93_0__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_1$$.ctor: clean
	private void c__DisplayClass93_1__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_2$$.ctor: clean
	private void c__DisplayClass93_2__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_3$$.ctor: clean
	private void c__DisplayClass93_3__ctor()
	{
		base();
		return;
	}

	// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$.ctor: 4 lines keep C-only constructs
	private void RemoteVoiceInfoDelegate__ctor(object @object)
	{
		sbyte cVar1;
		sbyte cVar2;
		object ex;

		this.method_ptr = *(IntPtr)(method + 8);
		this.method = method;
		this.m_target = @object;
		cVar1 = *(sbyte)(method + 0x52);
		this.method_code = (intptr_t)this;
		cVar2 = il2cpp_runtime_helper_030d61c0();
		if (cVar2 == false) {
			if (@object == null) {
				ex = il2cpp_codegen_get_argument_exception(null, "Delegate to an instance method cannot have null \'this\'.");
				throw ex;
			}
		}
		else if (cVar1 == '\x05') {
			this.invoke_impl = (intptr_t)&label_02fcd180;
			goto label_05818836;
		}
		this.invoke_impl = this.method_ptr;
		this.method_code = (intptr_t)this.m_target;
	label_05818836: ;
		this.extra_arg = (intptr_t)&label_02fcd0f0;
		return;
	}

	// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$Invoke: clean
	private void RemoteVoiceInfoDelegate_Invoke(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, RemoteVoiceOptions options)
	{
		(*(code)this.invoke_impl)(this.method_code);
		return;
	}

	// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$BeginInvoke: 1 lines keep C-only constructs
	private IAsyncResult RemoteVoiceInfoDelegate_BeginInvoke(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, RemoteVoiceOptions options, AsyncCallback callback, object @object)
	{
		IAsyncResult pSVar1;
		int iStack_6c;
		object pIStack_68;

		iStack_6c = channelId;
		pIStack_68 = (object)iStack_6c;
		pSVar1 = (IAsyncResult)il2cpp_runtime_helper_031591c0(this, &pIStack_68, callback, @object);
		return pSVar1;
	}

	// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$EndInvoke: 1 lines keep C-only constructs
	private void RemoteVoiceInfoDelegate_EndInvoke(RemoteVoiceOptions options, IAsyncResult result)
	{
		RemoteVoiceOptions pPStack_8;

		pPStack_8 = options;
		il2cpp_runtime_helper_03159300(result, &pPStack_8);
		return;
	}

	// Photon.Voice.VoiceClient.CreateOptions$$.cctor: clean
	private static void CreateOptions__cctor()
	{
		(VoiceClient.CreateOptions.Default) =(VoiceClient.CreateOptions)0xf01;
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass91_0$$<CreateLocalVoice>b__0: clean
	private LocalVoice c__DisplayClass91_0__CreateLocalVoice_b__0(byte vId, int chId)
	{
		int channelId;
		VoiceClient voiceClient;
		VoiceInfo voiceInfo;
		VoiceCreateOptions opt;
		LocalVoice __this_00;

		voiceClient = this.__4__this;
		voiceInfo = this.voiceInfo;
		channelId = this.channelId;
		opt = this.options;
		__this_00 = new LocalVoice(voiceClient, vId, (VoiceInfo)voiceInfo, channelId, (VoiceCreateOptions)opt);
		return __this_00;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_0$$<CreateLocalVoiceAudioFromSource>b__0: 8 lines keep C-only constructs
	private void c__DisplayClass93_0__CreateLocalVoiceAudioFromSource_b__0(Single[] buf)
	{
		float pfVar1;
		Photon_Voice_LocalVoiceAudio_short__o pPVar2;
		FactoryPrimitiveArrayPool<short> __this_00;
		Int16[] buf_00;
		ulong uVar3;
		ulong uVar4;
		ulong uVar5;
		ulong uVar6;
		byte[] auVar7 = new byte[16];

		pPVar2 = this.localVoice;
		if (((pPVar2 != null) && (buf != null)) &&(__this_00 = (FactoryPrimitiveArrayPool<short>)pPVar2.bufferFactory, __this_00 != null)) {
			buf_00 = __this_00.New((int32_t)buf.Length);
			if (0 < (int)buf.Length) {
				uVar3 = buf.Length & 0xffffffff;
				if (buf_00 == null) {
					if (uVar3 == 0) {
	label_05818c17: ;
						throw new IndexOutOfRangeException();
					}
					goto label_05818c1c;
				}
				uVar4 = (ulong)(uint)buf_00.Length;
				uVar5 = uVar3 - 1;
				if (uVar4 <= uVar3 - 1) {
					uVar5 = uVar4;
				}
				if (uVar5 < 4) {
					uVar5 = 0;
				}
				else {
					uVar5 = uVar5 + 1;
					uVar6 = 4;
					if ((uVar5 & 3) != 0) {
						uVar6 = (ulong)((uint)uVar5 & 3);
					}
					uVar5 = uVar5 - uVar6;
					uVar6 = 0;
					do {
						pfVar1 = buf.m_Items + uVar6;
						auVar7._0_4_ = (int)(*pfVar1 * 32767.0);
						auVar7._4_4_ = (int)(pfVar1[1] * 32767.0);
						auVar7._8_4_ = (int)(pfVar1[2] * 32767.0);
						auVar7._12_4_ = (int)(pfVar1[3] * 32767.0);
						auVar7 = packssdw(auVar7, auVar7);
						*(long)(buf_00.m_Items + uVar6) = auVar7._0_8_;
						uVar6 = uVar6 + 4;
					} while (uVar5 != uVar6);
				}
				do {
					if (uVar4 <= uVar5) goto label_05818c17;
					buf_00[uVar5] = (int16_t)(int)(buf[uVar5] * 32767.0);
					uVar5 = uVar5 + 1;
				} while (uVar3 != uVar5);
			}
			pPVar2 = this.localVoice;
			if (pPVar2 != null) {
				pPVar2.PushDataAsync(buf_00);
				return;
			}
		}
	label_05818c1c: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_1$$<CreateLocalVoiceAudioFromSource>b__1: 1 lines keep C-only constructs
	private void c__DisplayClass93_1__CreateLocalVoiceAudioFromSource_b__1(Single[] buf)
	{
		Photon_Voice_LocalVoiceAudio_float__o __this_00;

		__this_00 = this.localVoice;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.PushDataAsync(buf);
		return;
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_2$$<CreateLocalVoiceAudioFromSource>b__2: 31 lines keep C-only constructs
	private void c__DisplayClass93_2__CreateLocalVoiceAudioFromSource_b__2(Int16[] buf)
	{
		ulong uVar1;
		Photon_Voice_LocalVoiceAudio_float__o pPVar2;
		FactoryPrimitiveArrayPool<T> __this_00;
		byte[] auVar3 = new byte[12];
		byte[] auVar4 = new byte[16];
		Single[] buf_00;
		ulong uVar5;
		ulong uVar6;
		ulong uVar7;
		ulong uVar8;
		ushort uVar13;
		byte[] auVar10 = new byte[16];
		byte[] auVar9 = new byte[16];
		byte[] auVar11 = new byte[16];
		byte[] auVar12 = new byte[16];

		pPVar2 = this.localVoice;
		if (((pPVar2 != null) && (buf != null)) &&(__this_00 = pPVar2.bufferFactory, __this_00 != null)) {
			buf_00 = __this_00.New((int32_t)buf.Length);
			auVar4 = _DAT_010058b0;
			if (0 < (int)buf.Length) {
				uVar5 = buf.Length & 0xffffffff;
				if (buf_00 == null) {
					if (uVar5 == 0) {
	label_05818dca: ;
						throw new IndexOutOfRangeException();
					}
					goto label_05818dcf;
				}
				uVar6 = (ulong)(uint)buf_00.Length;
				uVar7 = uVar5 - 1;
				if (uVar6 <= uVar5 - 1) {
					uVar7 = uVar6;
				}
				if (uVar7 < 4) {
					uVar7 = 0;
				}
				else {
					uVar7 = uVar7 + 1;
					uVar8 = 4;
					if ((uVar7 & 3) != 0) {
						uVar8 = (ulong)((uint)uVar7 & 3);
					}
					uVar7 = uVar7 - uVar8;
					uVar8 = 0;
					do {
						uVar1 = *(ulong)(buf.m_Items + uVar8);
						uVar13 = (undefined2)(uVar1 >> 0x30);
						auVar10._8_4_ = 0;
						auVar10._0_8_ = uVar1;
						auVar10._12_2_ = uVar13;
						auVar10._14_2_ = uVar13;
						uVar13 = (undefined2)(uVar1 >> 0x20);
						auVar9._12_4_ = auVar10._12_4_;
						auVar9._8_2_ = 0;
						auVar9._0_8_ = uVar1;
						auVar9._10_2_ = uVar13;
						auVar12._10_6_ = auVar9._10_6_;
						auVar12._8_2_ = uVar13;
						auVar12._0_8_ = uVar1;
						uVar13 = (undefined2)(uVar1 >> 0x10);
						auVar3._4_8_ = auVar12._8_8_;
						auVar3._2_2_ = uVar13;
						auVar3._0_2_ = uVar13;
						auVar11._0_4_ = (float)(int)(short)uVar1;
						auVar11._4_4_ = (float)(auVar3._0_4_ >> 0x10);
						auVar11._8_4_ = (float)(auVar12._8_4_ >> 0x10);
						auVar11._12_4_ = (float)(auVar9._12_4_ >> 0x10);
						auVar12 = divps(auVar11, auVar4);
						__ghidra(@"*(undefined1 (*) [16])(buf_00.m_Items + uVar8) = auVar12;");
						uVar8 = uVar8 + 4;
					} while (uVar7 != uVar8);
				}
				do {
					if (uVar6 <= uVar7) goto label_05818dca;
					buf_00[uVar7] = (float)(int)buf[uVar7] / 32767.0;
					uVar7 = uVar7 + 1;
				} while (uVar5 != uVar7);
			}
			pPVar2 = this.localVoice;
			if (pPVar2 != null) {
				pPVar2.PushDataAsync(buf_00);
				return;
			}
		}
	label_05818dcf: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.VoiceClient.<>c__DisplayClass93_3$$<CreateLocalVoiceAudioFromSource>b__3: 1 lines keep C-only constructs
	private void c__DisplayClass93_3__CreateLocalVoiceAudioFromSource_b__3(Int16[] buf)
	{
		Photon_Voice_LocalVoiceAudio_short__o __this_00;

		__this_00 = this.localVoice;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.PushDataAsync(buf);
		return;
	}
}
