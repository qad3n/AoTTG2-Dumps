// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.AudioUtil
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/AudioUtil.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/AudioUtil.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Timers;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000013")]
public static class AudioUtil
{
	[Token(Token = "0x2000014")]
	public abstract class GeneratorReader<T> : IAudioReader<T>, IDataReader<T>, IDisposable, IAudioDesc
	{
		[Token(Token = "0x400007E")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private long timeSamples;

		[Token(Token = "0x400007F")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private Func<double> clockSec;

		[Token(Token = "0x17000011")]
		public int Channels
		{
			[Token(Token = "0x600005C")]
			[CompilerGenerated]
			get
			{
				return default(int);
			}
		}

		[Token(Token = "0x17000012")]
		public int SamplingRate
		{
			[Token(Token = "0x600005D")]
			[CompilerGenerated]
			get
			{
				return default(int);
			}
		}

		[Token(Token = "0x17000013")]
		public string Error
		{
			[Token(Token = "0x600005E")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x600005F")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x600005B")]
		public GeneratorReader([Optional] Func<double> clockSec, int samplingRate = 48000, int channels = 1)
		{
		}

		[Token(Token = "0x6000060")]
		public void Dispose()
		{
		}

		[Token(Token = "0x6000061")]
		public bool Read(T[] buf)
		{
			return default(bool);
		}

		[Token(Token = "0x6000062")]
		protected abstract int Gen(T[] buf, long timeSamples);
	}

	[Token(Token = "0x2000016")]
	public abstract class GeneratorPusher<T> : IAudioPusher<T>, IAudioDesc, IDisposable
	{
		[Token(Token = "0x4000082")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private Timer timer;

		[Token(Token = "0x4000083")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private Action<T[]> callback;

		[Token(Token = "0x4000084")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private ObjectFactory<T[], int> bufferFactory;

		[Token(Token = "0x4000085")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected long timeSamples;

		[Token(Token = "0x4000086")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int bufSamples;

		[Token(Token = "0x17000014")]
		public int Channels
		{
			[Token(Token = "0x600006A")]
			[CompilerGenerated]
			get
			{
				return default(int);
			}
		}

		[Token(Token = "0x17000015")]
		public int SamplingRate
		{
			[Token(Token = "0x600006B")]
			[CompilerGenerated]
			get
			{
				return default(int);
			}
		}

		[Token(Token = "0x17000016")]
		public string Error
		{
			[Token(Token = "0x600006C")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x600006D")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x6000066")]
		public GeneratorPusher(int bufSizeMs = 100, int samplingRate = 48000, int channels = 1)
		{
		}

		[Token(Token = "0x6000067")]
		public void SetCallback(Action<T[]> callback, ObjectFactory<T[], int> bufferFactory)
		{
		}

		[Token(Token = "0x6000068")]
		private void OnTimedEvent(object source, ElapsedEventArgs e)
		{
		}

		[Token(Token = "0x6000069")]
		protected abstract int Gen(T[] buf, long timeSamples);

		[Token(Token = "0x600006E")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000017")]
	public class ToneAudioReader<T> : GeneratorReader<T>
	{
		[Token(Token = "0x400008A")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private double k;

		[Token(Token = "0x600006F")]
		public ToneAudioReader([Optional] Func<double> clockSec, double frequency = 440.0, int samplingRate = 48000, int channels = 1)
		{
		}

		[Token(Token = "0x6000070")]
		protected override int Gen(T[] buf, long timeSamples)
		{
			return default(int);
		}
	}

	[Token(Token = "0x2000018")]
	public class ToneAudioPusher<T> : GeneratorPusher<T>
	{
		[Token(Token = "0x400008B")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private double k;

		[Token(Token = "0x6000071")]
		public ToneAudioPusher(int frequency = 440, int bufSizeMs = 100, int samplingRate = 48000, int channels = 1)
		{
		}

		[Token(Token = "0x6000072")]
		protected override int Gen(T[] buf, long timeSamples)
		{
			return default(int);
		}
	}

	[Token(Token = "0x2000019")]
	public class WaveformAudioReader<T> : GeneratorReader<T>
	{
		[Token(Token = "0x17000017")]
		public T[] Waveform
		{
			[Token(Token = "0x6000075")]
			[CompilerGenerated]
			private get
			{
				return null;
			}
			[Token(Token = "0x6000076")]
			[CompilerGenerated]
			set
			{
			}
		}

		[Token(Token = "0x6000073")]
		public WaveformAudioReader([Optional] Func<double> clockSec, int samplingRate = 48000, int channels = 1)
		{
		}

		[Token(Token = "0x6000074")]
		protected override int Gen(T[] buf, long timeSamples)
		{
			return default(int);
		}
	}

	[Token(Token = "0x200001A")]
	public class WaveformAudioPusher<T> : GeneratorPusher<T>
	{
		[Token(Token = "0x17000018")]
		public T[] Waveform
		{
			[Token(Token = "0x6000078")]
			[CompilerGenerated]
			private get
			{
				return null;
			}
			[Token(Token = "0x6000079")]
			[CompilerGenerated]
			set
			{
			}
		}

		[Token(Token = "0x6000077")]
		public WaveformAudioPusher(int bufSizeMs = 100, int samplingRate = 48000, int channels = 1)
		{
		}

		[Token(Token = "0x600007A")]
		protected override int Gen(T[] buf, long timeSamples)
		{
			return default(int);
		}
	}

	[Token(Token = "0x200001B")]
	public class TempoUp<T>
	{
		[Token(Token = "0x400008E")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private readonly int sizeofT;

		[Token(Token = "0x400008F")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int channels;

		[Token(Token = "0x4000090")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int skipGroup;

		[Token(Token = "0x4000091")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int skipFactor;

		[Token(Token = "0x4000092")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int sign;

		[Token(Token = "0x4000093")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int waveCnt;

		[Token(Token = "0x4000094")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private bool skipping;

		[Token(Token = "0x600007B")]
		public void Begin(int channels, int changePerc, int skipGroup)
		{
		}

		[Token(Token = "0x600007C")]
		public int Process(T[] s, T[] d)
		{
			return default(int);
		}

		[Token(Token = "0x600007D")]
		public int End(T[] s)
		{
			return default(int);
		}

		[Token(Token = "0x600007E")]
		private int processFloat(float[] s, float[] d)
		{
			return default(int);
		}

		[Token(Token = "0x600007F")]
		public int endFloat(float[] s)
		{
			return default(int);
		}

		[Token(Token = "0x6000080")]
		private int processShort(short[] s, short[] d)
		{
			return default(int);
		}

		[Token(Token = "0x6000081")]
		public int endShort(short[] s)
		{
			return default(int);
		}

		[Token(Token = "0x6000082")]
		public TempoUp()
		{
		}
	}

	[Token(Token = "0x200001C")]
	public class Resampler<T> : IProcessor<T>, IDisposable
	{
		[Token(Token = "0x4000095")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected T[] frameResampled;

		[Token(Token = "0x4000096")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int channels;

		[Token(Token = "0x6000083")]
		public Resampler(int dstSize, int channels)
		{
		}

		[Token(Token = "0x6000084")]
		public T[] Process(T[] buf)
		{
			return null;
		}

		[Token(Token = "0x6000085")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x200001D")]
	public interface ILevelMeter
	{
		[Token(Token = "0x17000019")]
		float CurrentAvgAmp
		{
			[Token(Token = "0x6000086")]
			get;
		}

		[Token(Token = "0x1700001A")]
		float CurrentPeakAmp
		{
			[Token(Token = "0x6000087")]
			get;
		}

		[Token(Token = "0x1700001B")]
		float AccumAvgPeakAmp
		{
			[Token(Token = "0x6000088")]
			get;
		}

		[Token(Token = "0x6000089")]
		void ResetAccumAvgPeakAmp();
	}

	[Token(Token = "0x200001E")]
	public class LevelMeterDummy : ILevelMeter
	{
		[Token(Token = "0x1700001C")]
		public float CurrentAvgAmp
		{
			[Token(Token = "0x600008A")]
			[Address(RVA = "0x5703840", Offset = "0x5702840", VA = "0x5703840", Slot = "4")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterDummy$$get_CurrentAvgAmp): clean
				return 0.0;
			}
		}

		[Token(Token = "0x1700001D")]
		public float CurrentPeakAmp
		{
			[Token(Token = "0x600008B")]
			[Address(RVA = "0x5703850", Offset = "0x5702850", VA = "0x5703850", Slot = "5")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterDummy$$get_CurrentPeakAmp): clean
				return 0.0;
			}
		}

		[Token(Token = "0x1700001E")]
		public float AccumAvgPeakAmp
		{
			[Token(Token = "0x600008C")]
			[Address(RVA = "0x5703860", Offset = "0x5702860", VA = "0x5703860", Slot = "6")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterDummy$$get_AccumAvgPeakAmp): clean
				return 0.0;
			}
		}

		[Token(Token = "0x600008D")]
		[Address(RVA = "0x5703870", Offset = "0x5702870", VA = "0x5703870", Slot = "7")]
		public void ResetAccumAvgPeakAmp()
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterDummy$$ResetAccumAvgPeakAmp): clean
			return;
		}

		[Token(Token = "0x600008E")]
		[Address(RVA = "0x5703880", Offset = "0x5702880", VA = "0x5703880")]
		public LevelMeterDummy()
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterDummy$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x200001F")]
	public abstract class LevelMeter<T> : IProcessor<T>, IDisposable, ILevelMeter
	{
		[Token(Token = "0x4000097")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float ampSum;

		[Token(Token = "0x4000098")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float ampPeak;

		[Token(Token = "0x4000099")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int bufferSize;

		[Token(Token = "0x400009A")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float[] prevValues;

		[Token(Token = "0x400009B")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int prevValuesHead;

		[Token(Token = "0x400009C")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float accumAvgPeakAmpSum;

		[Token(Token = "0x400009D")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int accumAvgPeakAmpCount;

		[Token(Token = "0x400009E")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float currentPeakAmp;

		[Token(Token = "0x400009F")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float norm;

		[Token(Token = "0x1700001F")]
		public float CurrentAvgAmp
		{
			[Token(Token = "0x6000090")]
			get
			{
				return default(float);
			}
		}

		[Token(Token = "0x17000020")]
		public float CurrentPeakAmp
		{
			[Token(Token = "0x6000091")]
			get
			{
				return default(float);
			}
			[Token(Token = "0x6000092")]
			protected set
			{
			}
		}

		[Token(Token = "0x17000021")]
		public float AccumAvgPeakAmp
		{
			[Token(Token = "0x6000093")]
			get
			{
				return default(float);
			}
		}

		[Token(Token = "0x600008F")]
		internal LevelMeter(int samplingRate, int numChannels)
		{
		}

		[Token(Token = "0x6000094")]
		public void ResetAccumAvgPeakAmp()
		{
		}

		[Token(Token = "0x6000095")]
		public abstract T[] Process(T[] buf);

		[Token(Token = "0x6000096")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000020")]
	public class LevelMeterFloat : LevelMeter<float>
	{
		[Token(Token = "0x6000097")]
		[Address(RVA = "0x5703890", Offset = "0x5702890", VA = "0x5703890")]
		public LevelMeterFloat(int samplingRate, int numChannels)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterFloat$$.ctor): clean
			base(samplingRate, numChannels);
			this.norm = 1.0;
			return;
		}

		[Token(Token = "0x6000098")]
		[Address(RVA = "0x57038E0", Offset = "0x57028E0", VA = "0x57038E0", Slot = "10")]
		public override float[] Process(float[] buf)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterFloat$$Process): 3 lines keep C-only constructs
			int piVar1;
			ulong uVar2;
			Single[] pSVar3;
			il2cpp_array_size_t iVar4;
			ulong uVar5;
			uint uVar6;
			float fVar7;
			float fVar8;

			if (buf == null) {
		label_058039a5: ;
				throw new NullReferenceException();
			}
			uVar2 = buf.Length;
			if (0 < (int)uVar2) {
				pSVar3 = this.prevValues;
				if (pSVar3 == null) goto label_058039a5;
				uVar6 = this.prevValuesHead;
				iVar4 = pSVar3.Length;
				uVar5 = 0;
				do {
					if ((uint)iVar4 <= uVar6) {
						throw new IndexOutOfRangeException();
					}
					fVar8 = buf[uVar5];
					fVar7 = -fVar8;
					if (-fVar8 <= fVar8) {
						fVar7 = fVar8;
					}
					this.ampSum = (this.ampSum + fVar7) - pSVar3[(int)uVar6];
					pSVar3[(int)uVar6] = fVar7;
					fVar8 = this.ampPeak;
					if (fVar8 < fVar7) {
						this.ampPeak = fVar7;
						fVar8 = fVar7;
					}
					if (uVar6 == 0) {
						this.currentPeakAmp = fVar8;
						this.ampPeak = 0.0;
						this.accumAvgPeakAmpSum = fVar8 + this.accumAvgPeakAmpSum;
						piVar1 = &this.accumAvgPeakAmpCount;
						*piVar1 = *piVar1 + 1;
					}
					uVar6 = (int)(uVar6 + 1) % this.bufferSize;
					this.prevValuesHead = uVar6;
					uVar5 = uVar5 + 1;
				} while ((uVar2 & 0xffffffff) != uVar5);
			}
			return buf;
		}
	}

	[Token(Token = "0x2000021")]
	public class LevelMeterShort : LevelMeter<short>
	{
		[Token(Token = "0x6000099")]
		[Address(RVA = "0x57039B0", Offset = "0x57029B0", VA = "0x57039B0")]
		public LevelMeterShort(int samplingRate, int numChannels)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterShort$$.ctor): clean
			base(samplingRate, numChannels);
			this.norm = 3.051851e-05;
			return;
		}

		[Token(Token = "0x600009A")]
		[Address(RVA = "0x5703A00", Offset = "0x5702A00", VA = "0x5703A00", Slot = "10")]
		public override short[] Process(short[] buf)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.LevelMeterShort$$Process): 2 lines keep C-only constructs
			int piVar1;
			uint uVar2;
			ulong uVar3;
			Single[] pSVar4;
			short sVar5;
			ulong uVar6;
			float fVar7;
			float fVar8;

			if (buf == null) {
		label_05803ad8: ;
				throw new NullReferenceException();
			}
			uVar3 = buf.Length;
			if (0 < (int)uVar3) {
				uVar6 = 0;
				do {
					if ((uVar3 & 0xffffffff) == uVar6) {
		label_05803ad3: ;
						throw new IndexOutOfRangeException();
					}
					sVar5 = -buf[uVar6];
					if (sVar5 < 0) {
						sVar5 = buf[uVar6];
					}
					pSVar4 = this.prevValues;
					if (pSVar4 == null) goto label_05803ad8;
					uVar2 = this.prevValuesHead;
					if ((uint)pSVar4.Length <= uVar2) goto label_05803ad3;
					fVar8 = (float)(int)sVar5;
					this.ampSum = (this.ampSum + fVar8) - pSVar4[(int)uVar2];
					pSVar4[(int)uVar2] = fVar8;
					fVar7 = this.ampPeak;
					if (fVar7 < fVar8) {
						this.ampPeak = fVar8;
						fVar7 = fVar8;
					}
					if (uVar2 == 0) {
						this.currentPeakAmp = fVar7;
						this.ampPeak = 0.0;
						this.accumAvgPeakAmpSum = fVar7 + this.accumAvgPeakAmpSum;
						piVar1 = &this.accumAvgPeakAmpCount;
						*piVar1 = *piVar1 + 1;
					}
					this.prevValuesHead = (int)(uVar2 + 1) % this.bufferSize;
					uVar6 = uVar6 + 1;
				} while ((uVar3 & 0xffffffff) != uVar6);
			}
			return buf;
		}
	}

	[Token(Token = "0x2000022")]
	public interface IVoiceDetector
	{
		[Token(Token = "0x17000022")]
		bool On
		{
			[Token(Token = "0x600009B")]
			get;
			[Token(Token = "0x600009C")]
			set;
		}

		[Token(Token = "0x17000023")]
		float Threshold
		{
			[Token(Token = "0x600009D")]
			get;
			[Token(Token = "0x600009E")]
			set;
		}

		[Token(Token = "0x17000024")]
		bool Detected
		{
			[Token(Token = "0x600009F")]
			get;
		}

		[Token(Token = "0x17000025")]
		DateTime DetectedTime
		{
			[Token(Token = "0x60000A0")]
			get;
		}

		[Token(Token = "0x17000026")]
		int ActivityDelayMs
		{
			[Token(Token = "0x60000A3")]
			get;
			[Token(Token = "0x60000A4")]
			set;
		}

		[Token(Token = "0x14000001")]
		event Action OnDetected;
	}

	[Token(Token = "0x2000023")]
	public class VoiceDetectorCalibration<T> : IProcessor<T>, IDisposable
	{
		[Token(Token = "0x40000A0")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private IVoiceDetector voiceDetector;

		[Token(Token = "0x40000A1")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private ILevelMeter levelMeter;

		[Token(Token = "0x40000A2")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private int valuesPerSec;

		[Token(Token = "0x40000A3")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int calibrateCount;

		[Token(Token = "0x40000A4")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private Action<float> onCalibrated;

		[Token(Token = "0x17000027")]
		public bool IsCalibrating
		{
			[Token(Token = "0x60000A5")]
			get
			{
				return default(bool);
			}
		}

		[Token(Token = "0x60000A6")]
		public VoiceDetectorCalibration(IVoiceDetector voiceDetector, ILevelMeter levelMeter, int samplingRate, int channels)
		{
		}

		[Token(Token = "0x60000A7")]
		public void Calibrate(int durationMs, [Optional] Action<float> onCalibrated)
		{
		}

		[Token(Token = "0x60000A8")]
		public T[] Process(T[] buf)
		{
			return null;
		}

		[Token(Token = "0x60000A9")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000024")]
	public class VoiceDetectorDummy : IVoiceDetector
	{
		[Token(Token = "0x17000028")]
		public bool On
		{
			[Token(Token = "0x60000AA")]
			[Address(RVA = "0x5703AE0", Offset = "0x5702AE0", VA = "0x5703AE0", Slot = "4")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_On): clean
				return false;
			}
			[Token(Token = "0x60000AB")]
			[Address(RVA = "0x5703AF0", Offset = "0x5702AF0", VA = "0x5703AF0", Slot = "5")]
			set
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_On): clean
				return;
			}
		}

		[Token(Token = "0x17000029")]
		public float Threshold
		{
			[Token(Token = "0x60000AC")]
			[Address(RVA = "0x5703B00", Offset = "0x5702B00", VA = "0x5703B00", Slot = "6")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_Threshold): clean
				return 0.0;
			}
			[Token(Token = "0x60000AD")]
			[Address(RVA = "0x5703B10", Offset = "0x5702B10", VA = "0x5703B10", Slot = "7")]
			set
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_Threshold): clean
				return;
			}
		}

		[Token(Token = "0x1700002A")]
		public bool Detected
		{
			[Token(Token = "0x60000AE")]
			[Address(RVA = "0x5703B20", Offset = "0x5702B20", VA = "0x5703B20", Slot = "8")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_Detected): clean
				return false;
			}
		}

		[Token(Token = "0x1700002B")]
		public int ActivityDelayMs
		{
			[Token(Token = "0x60000AF")]
			[Address(RVA = "0x5703B30", Offset = "0x5702B30", VA = "0x5703B30", Slot = "12")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_ActivityDelayMs): clean
				return 0;
			}
			[Token(Token = "0x60000B0")]
			[Address(RVA = "0x5703B40", Offset = "0x5702B40", VA = "0x5703B40", Slot = "13")]
			set
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_ActivityDelayMs): clean
				return;
			}
		}

		[Token(Token = "0x1700002C")]
		public DateTime DetectedTime
		{
			[Token(Token = "0x60000B1")]
			[Address(RVA = "0x5703B50", Offset = "0x5702B50", VA = "0x5703B50", Slot = "9")]
			[CompilerGenerated]
			get
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_DetectedTime): clean
				return (DateTime)(DateTime)this._DetectedTime_k__BackingField._dateData;
			}
			[Token(Token = "0x60000B2")]
			[Address(RVA = "0x5703B60", Offset = "0x5702B60", VA = "0x5703B60")]
			[CompilerGenerated]
			private set
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_DetectedTime): clean
				this._DetectedTime_k__BackingField._dateData = (uint64_t)value._dateData;
				return;
			}
		}

		[Token(Token = "0x14000002")]
		public event Action OnDetected
		{
			[Token(Token = "0x60000B3")]
			[Address(RVA = "0x5703B70", Offset = "0x5702B70", VA = "0x5703B70", Slot = "10")]
			add
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$add_OnDetected): clean
				return;
			}
			[Token(Token = "0x60000B4")]
			[Address(RVA = "0x5703B80", Offset = "0x5702B80", VA = "0x5703B80", Slot = "11")]
			remove
			{
				// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$remove_OnDetected): clean
				return;
			}
		}

		[Token(Token = "0x60000B5")]
		[Address(RVA = "0x5703B90", Offset = "0x5702B90", VA = "0x5703B90")]
		public VoiceDetectorDummy()
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorDummy$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x2000025")]
	public abstract class VoiceDetector<T> : IProcessor<T>, IDisposable, IVoiceDetector
	{
		[Token(Token = "0x40000A7")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float norm;

		[Token(Token = "0x40000A8")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected float threshold;

		[Token(Token = "0x40000A9")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private bool detected;

		[Token(Token = "0x40000AB")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		[CompilerGenerated]
		private Action m_OnDetected;

		[Token(Token = "0x40000AC")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int activityDelay;

		[Token(Token = "0x40000AD")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int autoSilenceCounter;

		[Token(Token = "0x40000AE")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int valuesCountPerSec;

		[Token(Token = "0x40000AF")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		protected int activityDelayValuesCount;

		[Token(Token = "0x1700002D")]
		public bool On
		{
			[Token(Token = "0x60000B6")]
			[CompilerGenerated]
			get
			{
				return default(bool);
			}
			[Token(Token = "0x60000B7")]
			[CompilerGenerated]
			set
			{
			}
		}

		[Token(Token = "0x1700002E")]
		public float Threshold
		{
			[Token(Token = "0x60000B8")]
			get
			{
				return default(float);
			}
			[Token(Token = "0x60000B9")]
			set
			{
			}
		}

		[Token(Token = "0x1700002F")]
		public bool Detected
		{
			[Token(Token = "0x60000BA")]
			get
			{
				return default(bool);
			}
			[Token(Token = "0x60000BB")]
			protected set
			{
			}
		}

		[Token(Token = "0x17000030")]
		public DateTime DetectedTime
		{
			[Token(Token = "0x60000BC")]
			[CompilerGenerated]
			get
			{
				return default(DateTime);
			}
			[Token(Token = "0x60000BD")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x17000031")]
		public int ActivityDelayMs
		{
			[Token(Token = "0x60000BE")]
			get
			{
				return default(int);
			}
			[Token(Token = "0x60000BF")]
			set
			{
			}
		}

		[Token(Token = "0x14000003")]
		public event Action OnDetected
		{
			[Token(Token = "0x60000C0")]
			[CompilerGenerated]
			add
			{
			}
			[Token(Token = "0x60000C1")]
			[CompilerGenerated]
			remove
			{
			}
		}

		[Token(Token = "0x60000C2")]
		internal VoiceDetector(int samplingRate, int numChannels)
		{
		}

		[Token(Token = "0x60000C3")]
		public abstract T[] Process(T[] buf);

		[Token(Token = "0x60000C4")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000026")]
	public class VoiceDetectorFloat : VoiceDetector<float>
	{
		[Token(Token = "0x60000C5")]
		[Address(RVA = "0x5703BA0", Offset = "0x5702BA0", VA = "0x5703BA0")]
		public VoiceDetectorFloat(int samplingRate, int numChannels)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorFloat$$.ctor): clean
			base(samplingRate, numChannels);
			this.norm = 1.0;
			return;
		}

		[Token(Token = "0x60000C6")]
		[Address(RVA = "0x5703BF0", Offset = "0x5702BF0", VA = "0x5703BF0", Slot = "16")]
		public override float[] Process(float[] buffer)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorFloat$$Process): 2 lines keep C-only constructs
			float pfVar1;
			ulong uVar2;
			int iVar3;
			ulong uVar4;

			if (this._On_k__BackingField != false) {
				if (buffer == null) {
					throw new NullReferenceException();
				}
				if ((int)buffer.Length < 1) {
					iVar3 = this.autoSilenceCounter;
				}
				else {
					uVar2 = buffer.Length & 0xffffffff;
					uVar4 = 0;
					do {
						if (uVar2 <= uVar4) {
							throw new IndexOutOfRangeException();
						}
						pfVar1 = &this.threshold;
						if (buffer[uVar4] < *pfVar1 || buffer[uVar4] == *pfVar1) {
							iVar3 = this.autoSilenceCounter + 1;
							this.autoSilenceCounter = iVar3;
						}
						else {
							this.Detected = true ;
							this.autoSilenceCounter = 0;
							uVar2 = (ulong)(uint)buffer.Length;
							iVar3 = 0;
						}
						uVar4 = uVar4 + 1;
					} while ((long)uVar4 < (long)(int)uVar2);
				}
				if (this.activityDelayValuesCount < iVar3) {
					this.Detected = false;
				}
				if (this.detected == false) {
					buffer = null;
				}
			}
			return buffer;
		}
	}

	[Token(Token = "0x2000027")]
	public class VoiceDetectorShort : VoiceDetector<short>
	{
		[Token(Token = "0x60000C7")]
		[Address(RVA = "0x5703CF0", Offset = "0x5702CF0", VA = "0x5703CF0")]
		public VoiceDetectorShort(int samplingRate, int numChannels)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorShort$$.ctor): clean
			base(samplingRate, numChannels);
			this.norm = 3.051851e-05;
			return;
		}

		[Token(Token = "0x60000C8")]
		[Address(RVA = "0x5703D40", Offset = "0x5702D40", VA = "0x5703D40", Slot = "16")]
		public override short[] Process(short[] buffer)
		{
			// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil.VoiceDetectorShort$$Process): 2 lines keep C-only constructs
			float pfVar1;
			ulong uVar2;
			int iVar3;
			ulong uVar4;

			if (this._On_k__BackingField != false) {
				if (buffer == null) {
					throw new NullReferenceException();
				}
				if ((int)buffer.Length < 1) {
					iVar3 = this.autoSilenceCounter;
				}
				else {
					uVar2 = buffer.Length & 0xffffffff;
					uVar4 = 0;
					do {
						if (uVar2 <= uVar4) {
							throw new IndexOutOfRangeException();
						}
						pfVar1 = &this.threshold;
						if ((float)(int)buffer[uVar4] < *pfVar1 || (float)(int)buffer[uVar4] == *pfVar1) {
							iVar3 = this.autoSilenceCounter + 1;
							this.autoSilenceCounter = iVar3;
						}
						else {
							this.Detected = true ;
							this.autoSilenceCounter = 0;
							uVar2 = (ulong)(uint)buffer.Length;
							iVar3 = 0;
						}
						uVar4 = uVar4 + 1;
					} while ((long)uVar4 < (long)(int)uVar2);
				}
				if (this.activityDelayValuesCount < iVar3) {
					this.Detected = false;
				}
				if (this.detected == false) {
					buffer = null;
				}
			}
			return buffer;
		}
	}

	[Token(Token = "0x2000028")]
	public class VoiceLevelDetectCalibrate<T> : IProcessor<T>, IDisposable
	{
		[Token(Token = "0x40000B2")]
		[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
		private VoiceDetectorCalibration<T> calibration;

		[Token(Token = "0x17000032")]
		public ILevelMeter LevelMeter
		{
			[Token(Token = "0x60000C9")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x60000CA")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x17000033")]
		public IVoiceDetector VoiceDetector
		{
			[Token(Token = "0x60000CB")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x60000CC")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x17000034")]
		public bool IsCalibrating
		{
			[Token(Token = "0x60000CF")]
			get
			{
				return default(bool);
			}
		}

		[Token(Token = "0x60000CD")]
		public VoiceLevelDetectCalibrate(int samplingRate, int channels)
		{
		}

		[Token(Token = "0x60000CE")]
		public void Calibrate(int durationMs, [Optional] Action<float> onCalibrated)
		{
		}

		[Token(Token = "0x60000D0")]
		public T[] Process(T[] buf)
		{
			return null;
		}

		[Token(Token = "0x60000D1")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x600004F")]
	public static int ToneToBuf<T>(T[] buf, long timeSamples, int channels, double amp, double k, double phaseMod = 0.0)
	{
		return default(int);
	}

	[Token(Token = "0x6000050")]
	public static int ToneToBuf<T>(T[] buf, int offset, int length, long timeSamples, int channels, double amp, double k, double phaseMod = 0.0)
	{
		return default(int);
	}

	[Token(Token = "0x6000051")]
	public static int WaveformToBuf<T>(T[] buf, T[] waveform, long timePos)
	{
		return default(int);
	}

	[Token(Token = "0x6000052")]
	public static void Resample<T>(T[] src, T[] dst, int dstCount, int channels)
	{
	}

	[Token(Token = "0x6000053")]
	public static void Resample<T>(T[] src, int srcOffset, int srcCount, T[] dst, int dstOffset, int dstCount, int channels)
	{
	}

	[Token(Token = "0x6000054")]
	public static void Resample<T>(T[] src, int srcOffset, int srcCount, int srcChannels, T[] dst, int dstOffset, int dstCount, int dstChannels)
	{
	}

	[Token(Token = "0x6000055")]
	[Address(RVA = "0x5703370", Offset = "0x5702370", VA = "0x5703370")]
	public static void ResampleAndConvert(short[] src, float[] dst, int dstCount, int channels)
	{
		// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil$$ResampleAndConvert): clean
		uint uVar1;
		uint uVar2;
		ulong uVar3;
		ulong uVar4;
		int iVar5;
		uint uVar6;
		int iVar7;

		if (channels == 1) {
			if (dstCount < 1) {
				return;
			}
			if (src == null) goto label_0580356f;
			uVar6 = (uint)src.Length;
			if (dst != null) {
				iVar7 = 0;
				uVar3 = 0;
				while (((uint)(iVar7 / dstCount) < uVar6 && (uVar3 < (uint)dst.Length))) {
					dst[uVar3] = (float)(int)src[iVar7 / dstCount] / 32767.0;
					uVar3 = uVar3 + 1;
					iVar7 = iVar7 + uVar6;
					if ((uint)dstCount == uVar3) {
						return;
					}
				}
				goto label_05803562;
			}
		}
		else {
			if (channels != 2) {
				if (dstCount / channels < 1) {
					return;
				}
				if (src != null) {
					if (channels < 1) {
						return;
					}
					uVar6 = (uint)src.Length;
					if (dst != null) {
						iVar7 = 0;
						do {
							uVar1 = iVar7 * channels;
							uVar2 = ((int)(iVar7 * uVar6) / dstCount) * channels;
							iVar5 = channels;
							do {
								if ((uVar6 <= uVar2) || ((uint)dst.Length <= uVar1)) goto label_05803562;
								dst[(int)uVar1] = (float)(int)src[(int)uVar2] / 32767.0;
								uVar1 = uVar1 + 1;
								uVar2 = uVar2 + 1;
								iVar5 = iVar5 + -1;
							} while (iVar5 != 0);
							iVar7 = iVar7 + 1;
							if (iVar7 == dstCount / channels) {
								return;
							}
						} while(true);
					}
					if ((src.Length & 0xffffffff) == 0) goto label_05803562;
				}
				goto label_0580356f;
			}
			if (dstCount < 2) {
				return;
			}
			if (src == null) goto label_0580356f;
			uVar6 = (uint)src.Length;
			if (dst != null) {
				uVar3 = 0;
				iVar7 = 0;
				while(true) {
					uVar2 = (iVar7 / dstCount) * 2;
					if ((uVar6 <= uVar2) || (uVar4 = (ulong)(uint)dst.Length, uVar4 <= uVar3)) break;
					uVar1 = (iVar7 / dstCount) * 2 + 1;
					dst[uVar3] = (float)(int)src[(int)uVar2] / 32767.0;
					if ((uVar6 <= uVar1) || (uVar4 <= uVar3 + 1)) break;
					dst[uVar3 + 1] = (float)(int)src[(int)uVar1] / 32767.0;
					iVar7 = iVar7 + uVar6;
					uVar3 = uVar3 + 2;
					if ((ulong)(uint)(dstCount / 2) * 2 == uVar3) {
						return;
					}
				}
				goto label_05803562;
			}
		}
		if (uVar6 == 0) {
	label_05803562: ;
			throw new IndexOutOfRangeException();
		}
	label_0580356f: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000056")]
	[Address(RVA = "0x5703580", Offset = "0x5702580", VA = "0x5703580")]
	public static void ResampleAndConvert(float[] src, short[] dst, int dstCount, int channels)
	{
		// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil$$ResampleAndConvert): clean
		uint uVar1;
		uint uVar2;
		ulong uVar3;
		ulong uVar4;
		int iVar5;
		uint uVar6;
		int iVar7;

		if (channels == 1) {
			if (dstCount < 1) {
				return;
			}
			if (src == null) goto label_0580376c;
			uVar6 = (uint)src.Length;
			if (dst != null) {
				iVar7 = 0;
				uVar3 = 0;
				while (((uint)(iVar7 / dstCount) < uVar6 && (uVar3 < (uint)dst.Length))) {
					dst[uVar3] = (int16_t)(int)(src[iVar7 / dstCount] * 32767.0);
					uVar3 = uVar3 + 1;
					iVar7 = iVar7 + uVar6;
					if ((uint)dstCount == uVar3) {
						return;
					}
				}
				goto label_0580375f;
			}
		}
		else {
			if (channels != 2) {
				if (dstCount / channels < 1) {
					return;
				}
				if (src != null) {
					if (channels < 1) {
						return;
					}
					uVar6 = (uint)src.Length;
					if (dst != null) {
						iVar7 = 0;
						do {
							uVar1 = iVar7 * channels;
							uVar2 = ((int)(iVar7 * uVar6) / dstCount) * channels;
							iVar5 = channels;
							do {
								if ((uVar6 <= uVar2) || ((uint)dst.Length <= uVar1)) goto label_0580375f;
								dst[(int)uVar1] = (int16_t)(int)(src[(int)uVar2] * 32767.0);
								uVar1 = uVar1 + 1;
								uVar2 = uVar2 + 1;
								iVar5 = iVar5 + -1;
							} while (iVar5 != 0);
							iVar7 = iVar7 + 1;
							if (iVar7 == dstCount / channels) {
								return;
							}
						} while(true);
					}
					if ((src.Length & 0xffffffff) == 0) goto label_0580375f;
				}
				goto label_0580376c;
			}
			if (dstCount < 2) {
				return;
			}
			if (src == null) goto label_0580376c;
			uVar6 = (uint)src.Length;
			if (dst != null) {
				uVar3 = 0;
				iVar7 = 0;
				while(true) {
					uVar2 = (iVar7 / dstCount) * 2;
					if ((uVar6 <= uVar2) || (uVar4 = (ulong)(uint)dst.Length, uVar4 <= uVar3)) break;
					uVar1 = (iVar7 / dstCount) * 2 + 1;
					dst[uVar3] = (int16_t)(int)(src[(int)uVar2] * 32767.0);
					if ((uVar6 <= uVar1) || (uVar4 <= uVar3 + 1)) break;
					dst[uVar3 + 1] = (int16_t)(int)(src[(int)uVar1] * 32767.0);
					iVar7 = iVar7 + uVar6;
					uVar3 = uVar3 + 2;
					if ((ulong)(uint)(dstCount / 2) * 2 == uVar3) {
						return;
					}
				}
				goto label_0580375f;
			}
		}
		if (uVar6 == 0) {
	label_0580375f: ;
			throw new IndexOutOfRangeException();
		}
	label_0580376c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000057")]
	[Address(RVA = "0x5703780", Offset = "0x5702780", VA = "0x5703780")]
	public static void Convert(float[] src, short[] dst, int dstCount)
	{
		// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil$$Convert): clean
		ulong uVar1;
		ulong uVar2;

		if (dstCount < 1) {
			return;
		}
		if (src == null) {
	label_058037d4: ;
			throw new NullReferenceException();
		}
		uVar2 = (ulong)(uint)src.Length;
		if (dst == null) {
			if (uVar2 != 0) goto label_058037d4;
		}
		else {
			uVar1 = 0;
			while ((uVar2 != uVar1 && (uVar1 < (uint)dst.Length))) {
				dst[uVar1] = (int16_t)(int)(src[uVar1] * 32767.0);
				uVar1 = uVar1 + 1;
				if ((uint)dstCount == uVar1) {
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000058")]
	[Address(RVA = "0x57037E0", Offset = "0x57027E0", VA = "0x57037E0")]
	public static void Convert(short[] src, float[] dst, int dstCount)
	{
		// Lifted from source/cpp/Photon/Voice/AudioUtil.c (Photon.Voice.AudioUtil$$Convert): clean
		ulong uVar1;
		ulong uVar2;

		if (dstCount < 1) {
			return;
		}
		if (src == null) {
	label_05803837: ;
			throw new NullReferenceException();
		}
		uVar2 = (ulong)(uint)src.Length;
		if (dst == null) {
			if (uVar2 != 0) goto label_05803837;
		}
		else {
			uVar1 = 0;
			while ((uVar2 != uVar1 && (uVar1 < (uint)dst.Length))) {
				dst[uVar1] = (float)(int)src[uVar1] / 32767.0;
				uVar1 = uVar1 + 1;
				if ((uint)dstCount == uVar1) {
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000059")]
	public static void ForceToStereo<T>(T[] src, T[] dst, int srcChannels)
	{
	}

	[Token(Token = "0x600005A")]
	internal static string tostr<T>(T[] x, int lim = 10)
	{
		return null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/AudioUtil.c.

	// Photon.Voice.AudioUtil$$ForceToStereo<__Il2CppFullySharedGenericType>: 20 lines keep C-only constructs
	private static void ForceToStereo___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] src, __Il2CppFullySharedGenericType[] dst, int srcChannels)
	{
		uint uVar1;
		__Il2CppFullySharedGenericType* ppUVar2;
		size_t sVar3;
		IntPtr pvVar4;
		__Il2CppFullySharedGenericType[] pUVar5;
		int iVar6;
		uint uVar7;
		MethodInfo_3413C60_RGCTXs pMVar8;
		ulong uVar9;
		Il2CppClass pIVar10;
		long lVar11;
		uint uVar12;
		IntPtr __s;
		__Il2CppFullySharedGenericType* ppUVar13;
		uint uVar14;
		ulong __n;
		long local_98;
		MethodInfo_3413C60 local_90;
		ulong local_88;
		ulong local_80;
		size_t local_78;
		__Il2CppFullySharedGenericType local_70;
		IntPtr local_68;
		uint local_5c;
		IntPtr local_58;
		__Il2CppFullySharedGenericType local_50;
		__Il2CppFullySharedGenericType[] local_48;
		__Il2CppFullySharedGenericType[] local_40;
		int local_34;

		pMVar8 = method.rgctx_data;
		local_48 = src;
		local_34 = srcChannels;
		if (pMVar8 == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pMVar8 = method.rgctx_data;
		}
		__n = (ulong)(pMVar8._1_T._2).stack_slot_size;
		uVar9 = __n + 0xf & 0xfffffffffffffff0;
		local_58 = (IntPtr)((long)&local_98 - uVar9);
		__s = (IntPtr)((long)local_58 - uVar9);
		*(ulong)((long)__s + -8) = 0x3513cca;
		memset(__s, 0, __n);
		if (dst == null) {
	label_03513f16: ;
			*(ulong)((long)__s + -8) = 0x3513f1b;
			throw new NullReferenceException();
		}
		uVar12 = (uint)dst.Length;
		local_40 = dst;
		if (local_48 == null) {
			if (0 < (int)(uVar12 - 1)) goto label_03513f16;
		}
		else if (0 < (int)(uVar12 - 1)) {
			local_70 = local_48.m_Items;
			local_50 = dst.m_Items;
			local_80 = 1;
			uVar9 = 1;
			local_90 = method;
			local_78 = __n;
			local_68 = __s;
			do {
				pvVar4 = local_58;
				sVar3 = local_78;
				uVar7 = (int)local_80 - 1;
				if ((uint)local_48.Length <= uVar7) {
	label_03513f11: ;
					*(ulong)((long)__s + -8) = 0x3513f16;
					throw new IndexOutOfRangeException();
				}
				uVar1 = (uint)uVar9;
				uVar14 = uVar1 - 1;
				local_98 = (long)(int)uVar7;
				ppUVar13 = (__Il2CppFullySharedGenericType*)((long)&local_70.klass + (ulong)(((local_48.obj).klass)._2).element_size * local_98);
				local_88 = uVar9;
				local_5c = uVar7;
				*(ulong)((long)__s + -8) = 0x3513d7a;
				memcpy(pvVar4, ppUVar13, sVar3);
				if (uVar12 <= uVar14) goto label_03513f11;
				uVar12 = (((local_40.obj).klass)._2).element_size;
				ppUVar2 = &local_50.klass;
				*(ulong)((long)__s + -8) = 0x3513da6;
				memmove((__Il2CppFullySharedGenericType*)((long)ppUVar2 + (ulong)uVar12 * (long)(int)uVar14), ppUVar13, sVar3);
				pIVar10 = method.rgctx_data._1_T;
				if (((pIVar10._2).bitflags1 & 1) == 0) {
					*(ulong)((long)__s + -8) = 0x3513dbd;
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				}
				iVar6 = local_34;
				pvVar4 = local_58;
				if ((uint)local_40.Length <= uVar14) goto label_03513f11;
				uVar12 = (((local_40.obj).klass)._2).element_size;
				ppUVar13 = &local_50.klass;
				*(ulong)((long)__s + -8) = 0x3513deb;
				il2cpp_runtime_helper_030d5fd0(pIVar10, (__Il2CppFullySharedGenericType*)((long)ppUVar13 + (ulong)uVar12 * (long)(int)uVar14), pvVar4);
				pUVar5 = local_40;
				pvVar4 = local_58;
				sVar3 = local_78;
				if (iVar6 < 2) {
					lVar11 = local_98;
					if ((uint)local_48.Length <= local_5c) goto label_03513f11;
				}
				else {
					if ((uint)local_48.Length <= (uint)local_80) goto label_03513f11;
					lVar11 = (long)(int)(uint)local_80;
				}
				ppUVar13 = (__Il2CppFullySharedGenericType*)((long)&local_70.klass + (ulong)(((local_48.obj).klass)._2).element_size * lVar11);
				*(ulong)((long)__s + -8) = 0x3513e4f;
				memcpy(pvVar4, ppUVar13, sVar3);
				pvVar4 = local_68;
				*(ulong)((long)__s + -8) = 0x3513e61;
				memcpy(pvVar4, ppUVar13, sVar3);
				if ((uint)pUVar5.Length <= uVar1) goto label_03513f11;
				lVar11 = (long)(int)local_88;
				uVar12 = (((pUVar5.obj).klass)._2).element_size;
				ppUVar13 = &local_50.klass;
				*(ulong)((long)__s + -8) = 0x3513e8f;
				memcpy((__Il2CppFullySharedGenericType*)((long)ppUVar13 + (ulong)uVar12 * lVar11), pvVar4, sVar3);
				method = local_90;
				pIVar10 = local_90.rgctx_data._1_T;
				if (((pIVar10._2).bitflags1 & 1) == 0) {
					*(ulong)((long)__s + -8) = 0x3513ead;
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				}
				pvVar4 = local_68;
				if ((uint)pUVar5.Length <= uVar1) goto label_03513f11;
				uVar12 = (((pUVar5.obj).klass)._2).element_size;
				ppUVar13 = &local_50.klass;
				*(ulong)((long)__s + -8) = 0x3513ed4;
				il2cpp_runtime_helper_030d5fd0(pIVar10, (__Il2CppFullySharedGenericType*)((long)ppUVar13 + (ulong)uVar12 * lVar11), pvVar4);
				uVar12 = (uint)pUVar5.Length;
				uVar9 = (ulong)((int)local_88 + 2);
				local_80 = (ulong)(uint)((int)local_80 + local_34);
			} while ((int)(uVar1 + 1) < (int)(uVar12 - 1));
		}
		return;
	}

	// Photon.Voice.AudioUtil$$Resample<__Il2CppFullySharedGenericType>: 35 lines keep C-only constructs
	private static void Resample___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] src, __Il2CppFullySharedGenericType[] dst, int dstCount, int channels)
	{
		byte puVar1;
		__Il2CppFullySharedGenericType* ppUVar2;
		size_t sVar3;
		__Il2CppFullySharedGenericType[] pUVar4;
		uint uVar5;
		MethodInfo_3413F20_RGCTXs pMVar6;
		ulong uVar7;
		Il2CppClass pIVar8;
		byte puVar9;
		uint uVar10;
		__Il2CppFullySharedGenericType pUVar11;
		__Il2CppFullySharedGenericType* ppUVar12;
		long lVar13;
		__Il2CppFullySharedGenericType pUVar14;
		uint uVar15;
		byte puVar16;
		ulong uVar17;
		int iVar18;
		ulong __n;
		byte[] auStack_98 = new byte[8];
		ulong local_90;
		ulong local_88;
		__Il2CppFullySharedGenericType local_80;
		__Il2CppFullySharedGenericType local_78;
		byte local_70;
		MethodInfo_3413F20 local_68;
		__Il2CppFullySharedGenericType[] local_60;
		size_t local_58;
		byte local_50;
		__Il2CppFullySharedGenericType local_48;
		__Il2CppFullySharedGenericType[] local_40;
		uint local_34;

		pMVar6 = method.rgctx_data;
		local_68 = method;
		local_60 = src;
		local_40 = dst;
		local_34 = dstCount;
		if (pMVar6 == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pMVar6 = method.rgctx_data;
		}
		uVar15 = local_34;
		pUVar4 = local_40;
		__n = (ulong)(pMVar6._1_T._2).stack_slot_size;
		uVar7 = __n + 0xf & 0xfffffffffffffff0;
		puVar9 = auStack_98 + -uVar7;
		puVar16 = puVar9 + -uVar7;
		local_50 = puVar9;
		if (channels == 1) {
			if ((int)local_34 < 1) {
				return;
			}
			if (local_60 == null) goto label_035143d7;
			pUVar14 = local_60.m_Items;
			local_48 = pUVar14;
			if (local_40 == null) {
				if ((int)local_60.Length != 0) {
					*(ulong)(puVar16 + -8) = 0x35143f2;
					memcpy(puVar9, pUVar14, __n);
					*(ulong)(puVar16 + -8) = 0x35143f7;
					throw new NullReferenceException();
				}
			}
			else {
				uVar7 = (ulong)local_34;
				uVar17 = 0;
				while (true) {
					puVar9 = local_50;
					uVar10 = (uint)local_60.Length;
					uVar5 = (int)((int)uVar17 * uVar10) / (int)uVar15;
					if (!(uVar5 < uVar10)) break;
					ppUVar12 = (__Il2CppFullySharedGenericType*)((long)&local_48.klass +(ulong)(((local_60.obj).klass)._2).element_size * (long)(int)uVar5);
					*(ulong)(puVar16 + -8) = 0x35141f7;
					memcpy(puVar9, ppUVar12, __n);
					if ((uint)local_40.Length <= uVar17) break;
					uVar10 = (((local_40.obj).klass)._2).element_size;
					*(ulong)(puVar16 + -8) = 0x3514222;
					memmove((__Il2CppFullySharedGenericType*)((long)&pUVar4[0].klass + uVar10 * uVar17), ppUVar12, __n);
					pIVar8 = local_68.rgctx_data._1_T;
					if (((pIVar8._2).bitflags1 & 1) == 0) {
						*(ulong)(puVar16 + -8) = 0x351423c;
						pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
					}
					puVar9 = local_50;
					if ((uint)local_40.Length <= uVar17) break;
					uVar10 = (((local_40.obj).klass)._2).element_size;
					*(ulong)(puVar16 + -8) = 0x3514268;
					il2cpp_runtime_helper_030d5fd0(pIVar8, (__Il2CppFullySharedGenericType*)((long)&pUVar4[0].klass + uVar10 * uVar17), puVar9);
					uVar17 = uVar17 + 1;
					if (uVar7 == uVar17) {
						return;
					}
				}
			}
		}
		else {
			local_58 = __n;
			if (channels == 2) {
				if ((int)local_34 < 2) {
					return;
				}
				if (local_60 == null) {
	label_035143d7: ;
					*(ulong)(puVar16 + -8) = 0x35143dc;
					throw new NullReferenceException();
				}
				local_48 = local_60.m_Items;
				if (local_40 != null) {
					pUVar14 = local_40.m_Items;
					local_88 = (ulong)(uint)((int)local_34 / 2);
					pUVar11 = (__Il2CppFullySharedGenericType)0x1;
					local_90 = 0;
					local_80 = pUVar14;
					local_70 = puVar16;
					while(true) {
						puVar9 = local_50;
						sVar3 = local_58;
						uVar15 = (uint)local_60.Length;
						iVar18 = (int)((int)local_90 * uVar15) / (int)local_34;
						uVar10 = iVar18 * 2;
						if (uVar15 <= uVar10) break;
						puVar1 = (byte)((long)(pUVar11 + -1) + 0xf);
						ppUVar12 = (__Il2CppFullySharedGenericType*)((long)&local_48.klass +(ulong)(((local_60.obj).klass)._2).element_size * (long)(int)uVar10);
						local_78 = pUVar11;
						*(ulong)(puVar16 + -8) = 0x351403f;
						memcpy(puVar9, ppUVar12, sVar3);
						if ((byte)(ulong)(uint)local_40.Length <= puVar1) break;
						uVar15 = (((local_40.obj).klass)._2).element_size;
						*(ulong)(puVar16 + -8) = 0x351406a;
						memmove((__Il2CppFullySharedGenericType*)((long)&pUVar14.klass + (ulong)uVar15 * (long)puVar1), ppUVar12, sVar3);
						pIVar8 = local_68.rgctx_data._1_T;
						if (((pIVar8._2).bitflags1 & 1) == 0) {
							*(ulong)(puVar16 + -8) = 0x3514084;
							pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
						}
						pUVar4 = local_40;
						puVar9 = local_50;
						if ((byte)(ulong)(uint)local_40.Length <= puVar1) break;
						uVar10 = iVar18 * 2 + 1;
						uVar15 = (((local_40.obj).klass)._2).element_size;
						*(ulong)(puVar16 + -8) = 0x35140bb;
						il2cpp_runtime_helper_030d5fd0(pIVar8, (__Il2CppFullySharedGenericType*)((long)&pUVar14.klass + (long)puVar1 * (ulong)uVar15), puVar9);
						sVar3 = local_58;
						puVar9 = local_70;
						if ((uint)local_60.Length <= uVar10) break;
						ppUVar12 = (__Il2CppFullySharedGenericType*)((long)&local_48.klass +(ulong)(((local_60.obj).klass)._2).element_size * (long)(int)uVar10);
						*(ulong)(puVar16 + -8) = 0x35140f2;
						memcpy(puVar9, ppUVar12, sVar3);
						pUVar11 = local_78;
						if ((byte)(ulong)(uint)pUVar4.Length <= local_78) break;
						lVar13 = (ulong)(((pUVar4.obj).klass)._2).element_size * (long)local_78;
						ppUVar2 = &local_80.klass;
						*(ulong)(puVar16 + -8) = 0x351411f;
						memmove((__Il2CppFullySharedGenericType*)((long)ppUVar2 + lVar13), ppUVar12, sVar3);
						pIVar8 = local_68.rgctx_data._1_T;
						if (((pIVar8._2).bitflags1 & 1) == 0) {
							*(ulong)(puVar16 + -8) = 0x351413c;
							pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
						}
						pUVar14 = local_80;
						if ((byte)(ulong)(uint)local_40.Length <= pUVar11) break;
						uVar15 = (((local_40.obj).klass)._2).element_size;
						ppUVar12 = &local_80.klass;
						*(ulong)(puVar16 + -8) = 0x351416b;
						il2cpp_runtime_helper_030d5fd0(pIVar8, (__Il2CppFullySharedGenericType*)((long)ppUVar12 + (ulong)uVar15 * (long)pUVar11), puVar9);
						local_90 = local_90 + 1;
						pUVar11 = (__Il2CppFullySharedGenericType)((long)&pUVar11.klass + 2);
						if (local_88 == local_90) {
							return;
						}
					}
					goto label_0351440d;
				}
				iVar18 = (int)local_60.Length;
			}
			else {
				local_70 = (byte)CONCAT44(local_70._4_4_, channels);
				local_88 = CONCAT44(local_88._4_4_, (int)local_34 / channels);
				if ((int)local_34 / channels < 1) {
					return;
				}
				if (local_60 == null) goto label_035143d7;
				if (channels < 1) {
					return;
				}
				local_78 = local_60.m_Items;
				if (local_40 != null) {
					local_48 = local_40.m_Items;
					iVar18 = 0;
					do {
						uVar10 = iVar18 * (int)local_70;
						local_90 = CONCAT44(local_90._4_4_, iVar18);
						uVar15 = (((int)local_60.Length * iVar18) / (int)local_34) * (int)local_70;
						iVar18 = (int)local_70;
						do {
							puVar9 = local_50;
							if ((uint)local_60.Length <= uVar15) goto label_0351440d;
							ppUVar12 = (__Il2CppFullySharedGenericType*)((long)&local_78.klass +(ulong)(((local_60.obj).klass)._2).element_size * (long)(int)uVar15);
							*(ulong)(puVar16 + -8) = 0x351432d;
							memcpy(puVar9, ppUVar12, __n);
							if ((uint)local_40.Length <= uVar10) goto label_0351440d;
							local_80 = (__Il2CppFullySharedGenericType)(long)(int)uVar10;
							lVar13 = (ulong)(((local_40.obj).klass)._2).element_size * (long)local_80;
							ppUVar2 = &local_48.klass;
							*(ulong)(puVar16 + -8) = 0x351435e;
							memmove((__Il2CppFullySharedGenericType*)((long)ppUVar2 + lVar13), ppUVar12, __n);
							pIVar8 = local_68.rgctx_data._1_T;
							if (((pIVar8._2).bitflags1 & 1) == 0) {
								*(ulong)(puVar16 + -8) = 0x3514378;
								pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
							}
							puVar9 = local_50;
							if ((uint)local_40.Length <= uVar10) goto label_0351440d;
							lVar13 = (ulong)(((local_40.obj).klass)._2).element_size * (long)local_80;
							ppUVar12 = &local_48.klass;
							*(ulong)(puVar16 + -8) = 0x35143a4;
							il2cpp_runtime_helper_030d5fd0(pIVar8, (__Il2CppFullySharedGenericType*)((long)ppUVar12 + lVar13), puVar9);
							uVar10 = uVar10 + 1;
							uVar15 = uVar15 + 1;
							iVar18 = iVar18 + -1;
						} while (iVar18 != 0);
						iVar18 = (int)local_90 + 1;
						if (iVar18 == (int)local_88) {
							return;
						}
					} while(true);
				}
				iVar18 = (int)local_60.Length;
			}
			if (iVar18 != 0) {
				pUVar14 = local_60.m_Items;
				*(ulong)(puVar16 + -8) = 0x3514423;
				memcpy(puVar9, pUVar14, __n);
				*(ulong)(puVar16 + -8) = 0x3514428;
				throw new NullReferenceException();
			}
		}
	label_0351440d: ;
		*(ulong)(puVar16 + -8) = 0x3514412;
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.AudioUtil$$Resample<float>: clean
	private static void Resample_float(Single[] src, int srcOffset, int srcCount, Single[] dst, int dstOffset, int dstCount, int channels)
	{
		uint uVar1;
		uint uVar2;
		int iVar3;
		uint uVar4;
		ulong uVar5;
		long lVar6;
		int iVar7;

		if (channels == 1) {
			if (dstCount < 1) {
				return;
			}
			if (src == null) goto label_0351460d;
			uVar1 = (uint)src.Length;
			if (dst != null) {
				lVar6 = (ulong)(uint)dstOffset << 0x20;
				iVar7 = 0;
				uVar5 = 0;
				while ((uVar4 = iVar7 / dstCount + srcOffset, uVar4 < uVar1 &&((uint)dstOffset + uVar5 < (ulong)(uint)dst.Length))) {
					*(float)((long)dst.m_Items + (lVar6 >> 0x1e)) = src[(int)uVar4];
					uVar5 = uVar5 + 1;
					iVar7 = iVar7 + srcCount;
					lVar6 = lVar6 + 0x100000000;
					if ((uint)dstCount == uVar5) {
						return;
					}
				}
				goto label_03514617;
			}
		}
		else if (channels == 2) {
			if (dstCount < 2) {
				return;
			}
			if (src == null) goto label_0351460d;
			uVar1 = (uint)src.Length;
			if (dst != null) {
				uVar5 = (ulong)(uint)(dstCount / 2);
				iVar7 = 0;
				while(true) {
					uVar4 = srcOffset + (iVar7 / dstCount) * 2;
					if ((uVar1 <= uVar4) || (uVar2 = (uint)dst.Length, uVar2 <= (uint)dstOffset)) break;
					dst[dstOffset] = src[(int)uVar4];
					uVar4 = (iVar7 / dstCount) * 2 + 1 + srcOffset;
					if ((uVar1 <= uVar4) || (uVar2 <= dstOffset + 1U)) break;
					dst[(int)(dstOffset + 1U)] = src[(int)uVar4];
					iVar7 = iVar7 + srcCount;
					dstOffset = dstOffset + 2;
					uVar5 = uVar5 - 1;
					if (uVar5 == 0) {
						return;
					}
				}
				goto label_03514617;
			}
		}
		else {
			if (dstCount / channels < 1) {
				return;
			}
			if (channels < 1) {
				return;
			}
			if (src == null) goto label_0351460d;
			uVar1 = (uint)src.Length;
			if (dst != null) {
				iVar7 = 0;
				do {
					uVar2 = ((iVar7 * srcCount) / dstCount) * channels + srcOffset;
					iVar3 = channels;
					uVar4 = dstOffset;
					do {
						if ((uVar1 <= uVar2) || ((uint)dst.Length <= uVar4)) goto label_03514617;
						dst[(int)uVar4] = src[(int)uVar2];
						uVar4 = uVar4 + 1;
						uVar2 = uVar2 + 1;
						iVar3 = iVar3 + -1;
					} while (iVar3 != 0);
					iVar7 = iVar7 + 1;
					dstOffset = dstOffset + channels;
					if (iVar7 == dstCount / channels) {
						return;
					}
				} while(true);
			}
		}
		if (uVar1 <= (uint)srcOffset) {
	label_03514617: ;
			throw new IndexOutOfRangeException();
		}
	label_0351460d: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil$$Resample<__Il2CppFullySharedGenericType>: 48 lines keep C-only constructs
	private static void Resample___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] src, int srcOffset, int srcCount, __Il2CppFullySharedGenericType[] dst, int dstOffset, int dstCount, int channels)
	{
		ulong uVar1;
		uint uVar2;
		__Il2CppFullySharedGenericType* ppUVar3;
		__Il2CppFullySharedGenericType pUVar4;
		__Il2CppFullySharedGenericType[] pUVar5;
		uint uVar6;
		MethodInfo_3414630_RGCTXs pMVar7;
		ulong uVar8;
		ulong uVar9;
		Il2CppClass pIVar10;
		IntPtr pvVar11;
		__Il2CppFullySharedGenericType pUVar12;
		long lVar13;
		int iVar14;
		__Il2CppFullySharedGenericType* ppUVar15;
		uint in_register_00000034;
		int iVar16;
		uint uVar17;
		ulong uVar18;
		__Il2CppFullySharedGenericType UStack_98;
		ulong local_88;
		ulong local_80;
		int local_74;
		__Il2CppFullySharedGenericType local_70;
		ulong local_68;
		__Il2CppFullySharedGenericType local_60;
		IntPtr local_58;
		ulong local_50;
		__Il2CppFullySharedGenericType[] local_48;
		__Il2CppFullySharedGenericType local_40;
		ulong local_38;

		local_38 = CONCAT44(in_register_00000034, srcOffset);
		local_50 = CONCAT44(local_50._4_4_, dstCount);
		uVar18 = (ulong)(uint)dstOffset;
		pMVar7 = method.rgctx_data;
		UStack_98.monitor = src;
		local_74 = srcCount;
		local_48 = dst;
		if (pMVar7 == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pMVar7 = method.rgctx_data;
		}
		uVar8 = (ulong)(pMVar7._1_T._2).stack_slot_size;
		uVar9 = uVar8 + 0xf & 0xfffffffffffffff0;
		pvVar11 = (IntPtr)((long)&UStack_98 - uVar9);
		pUVar12 = (__Il2CppFullySharedGenericType)((long)pvVar11 - uVar9);
		local_80 = uVar8;
		local_70 = pUVar12;
		local_58 = pvVar11;
		if (channels == 1) {
			if ((int)local_50 < 1) {
				return;
			}
			if (UStack_98.monitor == null) goto label_03514b41;
			local_60 = (__Il2CppFullySharedGenericType)((long)UStack_98.monitor + 0x20);
			if (local_48 != null) {
				local_88 = local_50 & 0xffffffff;
				local_40 = local_48.m_Items;
				local_50 = (ulong)(uint)dstOffset;
				uVar9 = local_50 << 0x20;
				local_70 = null;
				uVar18 = 0;
				while(true) {
					pvVar11 = local_58;
					uVar6 = (int)local_70 / (int)local_88 + (uint)local_38;
					if ((uint)*(il2cpp_array_size_t)((long)UStack_98.monitor + 0x18) <= uVar6) break;
					ppUVar15 = (__Il2CppFullySharedGenericType*)((long)&local_60.klass +(ulong)((UStack_98.monitor).klass._2).element_size * (long)(int)uVar6);
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514936;
					memcpy(pvVar11, ppUVar15, uVar8);
					uVar1 = local_50 + uVar18;
					if ((uint)local_48.Length <= uVar1) break;
					uVar6 = (((local_48.obj).klass)._2).element_size;
					ppUVar3 = &local_40.klass;
					local_68 = uVar9;
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514972;
					memmove((__Il2CppFullySharedGenericType*)((long)ppUVar3 + (ulong)uVar6 * ((long)uVar9 >> 0x20)), ppUVar15, uVar8);
					pIVar10 = method.rgctx_data._1_T;
					if (((pIVar10._2).bitflags1 & 1) == 0) {
						*(ulong)((long)(pUVar12 + -1) + 8) = 0x351498c;
						pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					}
					pvVar11 = local_58;
					if ((uint)local_48.Length <= uVar1) break;
					uVar6 = (((local_48.obj).klass)._2).element_size;
					ppUVar15 = &local_40.klass;
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x35149bc;
					il2cpp_runtime_helper_030d5fd0(pIVar10, (__Il2CppFullySharedGenericType*)((long)ppUVar15 + ((long)uVar9 >> 0x20) * (ulong)uVar6), pvVar11);
					uVar18 = uVar18 + 1;
					local_70 = (__Il2CppFullySharedGenericType)(ulong)(uint)((int)local_70 + local_74);
					uVar9 = local_68 + 0x100000000;
					if (local_88 == uVar18) {
						return;
					}
				}
				goto label_03514b99;
			}
		}
		else {
			if (channels != 2) {
				local_88 = CONCAT44(local_88._4_4_, (int)local_50 / channels);
				if ((int)local_50 / channels < 1) {
					return;
				}
				if (channels < 1) {
					return;
				}
				if (UStack_98.monitor == null) goto label_03514b41;
				local_70 = (__Il2CppFullySharedGenericType)((long)UStack_98.monitor + 0x20);
				if (local_48 != null) {
					local_40 = local_48.m_Items;
					iVar14 = 0;
					do {
						local_60 = (__Il2CppFullySharedGenericType)CONCAT44(local_60._4_4_, iVar14) ;
						uVar6 = ((iVar14 * local_74) / (int)local_50) * channels + (uint)local_38;
						iVar16 = channels;
						local_68 = uVar18;
						do {
							pvVar11 = local_58;
							uVar8 = local_80;
							if ((uint)*(il2cpp_array_size_t)((long)UStack_98.monitor + 0x18) <= uVar6) goto label_03514b99;
							ppUVar15 = (__Il2CppFullySharedGenericType*)((long)&local_70.klass +(ulong)((UStack_98.monitor).klass._2).element_size * (long)(int)uVar6);
							*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514a91;
							memcpy(pvVar11, ppUVar15, uVar8);
							uVar17 = (uint)uVar18;
							if ((uint)local_48.Length <= uVar17) goto label_03514b99;
							uVar2 = (((local_48.obj).klass)._2).element_size;
							ppUVar3 = &local_40.klass;
							*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514abe;
							memmove((__Il2CppFullySharedGenericType*)((long)ppUVar3 + (ulong)uVar2 * (long)(int)uVar17), ppUVar15, uVar8);
							pIVar10 = method.rgctx_data._1_T;
							if (((pIVar10._2).bitflags1 & 1) == 0) {
								*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514ad8;
								pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
							}
							pvVar11 = local_58;
							if ((uint)local_48.Length <= uVar17) goto label_03514b99;
							uVar2 = (((local_48.obj).klass)._2).element_size;
							ppUVar15 = &local_40.klass;
							*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514b03;
							il2cpp_runtime_helper_030d5fd0(pIVar10, (__Il2CppFullySharedGenericType*)((long)ppUVar15 + (ulong)uVar2 * (long)(int)uVar17), pvVar11);
							uVar18 = (ulong)(uVar17 + 1);
							uVar6 = uVar6 + 1;
							iVar16 = iVar16 + -1;
						} while (iVar16 != 0);
						iVar14 = (int)local_60 + 1;
						uVar18 = (ulong)(uint)((int)local_68 + channels);
						if (iVar14 == (int)local_88) {
							return;
						}
					} while(true);
				}
				if ((uint)*(il2cpp_array_size_t)((long)UStack_98.monitor + 0x18) <= (uint)local_38) goto label_03514b99;
				lVar13 = (ulong)((UStack_98.monitor).klass._2).element_size * (long)(int)(uint)local_38;
				goto label_03514b84;
			}
			if ((int)local_50 < 2) {
				return;
			}
			if (UStack_98.monitor == null) {
	label_03514b41: ;
				*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514b46;
				throw new NullReferenceException();
			}
			local_60 = (__Il2CppFullySharedGenericType)((long)UStack_98.monitor + 0x20);
			if (local_48 != null) {
				local_40 = local_48.m_Items;
				uVar9 = (ulong)(uint)((int)local_50 / 2);
				iVar14 = 0;
				while(true) {
					pvVar11 = local_58;
					local_88 = CONCAT44(local_88._4_4_, iVar14);
					iVar14 = iVar14 / (int)local_50;
					uVar6 = (int)local_38 + iVar14 * 2;
					if ((uint)*(il2cpp_array_size_t)((long)UStack_98.monitor + 0x18) <= uVar6) break;
					ppUVar15 = (__Il2CppFullySharedGenericType*)((long)&local_60.klass +(ulong)((UStack_98.monitor).klass._2).element_size * (long)(int)uVar6);
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x351474f;
					memcpy(pvVar11, ppUVar15, uVar8);
					uVar6 = (uint)uVar18;
					if ((uint)local_48.Length <= uVar6) break;
					uVar17 = (((local_48.obj).klass)._2).element_size;
					ppUVar3 = &local_40.klass;
					local_68 = uVar18;
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514780;
					memmove((__Il2CppFullySharedGenericType*)((long)ppUVar3 + (ulong)uVar17 * (long)(int)uVar6), ppUVar15, uVar8);
					pIVar10 = method.rgctx_data._1_T;
					if (((pIVar10._2).bitflags1 & 1) == 0) {
						*(ulong)((long)(pUVar12 + -1) + 8) = 0x351479a;
						pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					}
					pUVar5 = local_48;
					pvVar11 = local_58;
					if ((uint)local_48.Length <= (uint)local_68) break;
					uVar17 = (((local_48.obj).klass)._2).element_size;
					ppUVar15 = &local_40.klass;
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x35147d1;
					il2cpp_runtime_helper_030d5fd0(pIVar10, (__Il2CppFullySharedGenericType*)((long)ppUVar15 + (ulong)uVar17 * (long)(int)uVar6), pvVar11);
					pUVar4 = local_70;
					uVar6 = iVar14 * 2 + 1 + (uint)local_38;
					if ((uint)*(il2cpp_array_size_t)((long)UStack_98.monitor + 0x18) <= uVar6) break;
					ppUVar15 = (__Il2CppFullySharedGenericType*)((long)&local_60.klass +(ulong)((UStack_98.monitor).klass._2).element_size * (long)(int)uVar6);
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514807;
					memcpy(pUVar4, ppUVar15, uVar8);
					uVar6 = (int)local_68 + 1;
					if ((uint)pUVar5.Length <= uVar6) break;
					uVar17 = (((pUVar5.obj).klass)._2).element_size;
					ppUVar3 = &local_40.klass;
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x351483b;
					memmove((__Il2CppFullySharedGenericType*)((long)ppUVar3 + (ulong)uVar17 * (long)(int)uVar6), ppUVar15, uVar8);
					pIVar10 = method.rgctx_data._1_T;
					if (((pIVar10._2).bitflags1 & 1) == 0) {
						*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514855;
						pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					}
					pUVar4 = local_70;
					if ((uint)local_48.Length <= uVar6) break;
					iVar14 = (int)local_88 + local_74;
					uVar18 = (ulong)((int)local_68 + 2);
					uVar9 = uVar9 - 1;
					uVar17 = (((local_48.obj).klass)._2).element_size;
					ppUVar15 = &local_40.klass;
					*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514893;
					il2cpp_runtime_helper_030d5fd0(pIVar10, (__Il2CppFullySharedGenericType*)((long)ppUVar15 + (ulong)uVar17 * (long)(int)uVar6), pUVar4);
					if (uVar9 == 0) {
						return;
					}
				}
				goto label_03514b99;
			}
		}
		local_60 = (__Il2CppFullySharedGenericType)((long)UStack_98.monitor + 0x20);
		if ((uint)*(il2cpp_array_size_t)((long)UStack_98.monitor + 0x18) <= (uint)local_38) {
	label_03514b99: ;
			*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514b9e;
			throw new IndexOutOfRangeException();
		}
		lVar13 = (ulong)((UStack_98.monitor).klass._2).element_size * (long)(int)(uint)local_38;
	label_03514b84: ;
		pUVar4 = (__Il2CppFullySharedGenericType)((long)UStack_98.monitor + 0x20);
		*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514b94;
		memcpy(pvVar11, (IntPtr)((long)&pUVar4.klass + lVar13), uVar8);
		*(ulong)((long)(pUVar12 + -1) + 8) = 0x3514b99;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil$$Resample<float>: 1 lines keep C-only constructs
	private static void Resample_float(Single[] src, int srcOffset, int srcCount, int srcChannels, Single[] dst, int dstOffset, int dstCount, int dstChannels)
	{
		float fVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		int iVar5;
		int iVar6;
		long lVar7;
		ulong uVar8;
		ulong uVar9;
		int iVar10;
		long lVar11;
		int iVar12;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (dstChannels == srcChannels) {
			AudioUtil.Resample<float>(src, srcOffset, srcCount, dst, dstOffset, dstCount, dstChannels);
			return;
		}
		if ((srcChannels == 1) && (dstChannels == 2)) {
			if (dstCount < 2) {
				return;
			}
			if (src == null) goto label_03514ef2;
			uVar3 = (uint)src.Length;
			if (dst != null) {
				iVar10 = dstCount / 2;
				iVar6 = 0;
				while ((uVar4 = iVar6 / dstCount + srcOffset, uVar4 < uVar3 &&(uVar2 = (uint)dst.Length, (uint)dstOffset < uVar2))) {
					fVar1 = src[(int)uVar4];
					dst[dstOffset] = fVar1;
					if (uVar2 <= dstOffset + 1U) break;
					dst[(int)(dstOffset + 1U)] = fVar1;
					dstOffset = dstOffset + 2;
					iVar6 = iVar6 + srcCount * 2;
					iVar10 = iVar10 + -1;
					if (iVar10 == 0) {
						return;
					}
				}
				goto label_03514efc;
			}
		}
		else if ((srcChannels == 2) && (dstChannels == 1)) {
			if (dstCount < 1) {
				return;
			}
			if (src == null) goto label_03514ef2;
			uVar3 = (uint)src.Length;
			if (dst != null) {
				lVar11 = (ulong)(uint)dstOffset << 0x20;
				iVar6 = 0;
				uVar9 = 0;
				while ((uVar4 = (((uint)((ulong)((long)iVar6 / (long)dstCount) >> 0x1f) & 1) +(int)((long)iVar6 / (long)dstCount) & 0xfffffffe) + srcOffset, uVar4 < uVar3 &&((uint)dstOffset + uVar9 < (ulong)(uint)dst.Length))) {
					*(float)((long)dst.m_Items + (lVar11 >> 0x1e)) = src[(int)uVar4];
					uVar9 = uVar9 + 1;
					iVar6 = iVar6 + srcCount;
					lVar11 = lVar11 + 0x100000000;
					if ((uint)dstCount == uVar9) {
						return;
					}
				}
				goto label_03514efc;
			}
		}
		else {
			iVar6 = dstCount / dstChannels;
			if (iVar6 < 1) {
				return;
			}
			if (srcChannels < dstChannels) {
				if (srcChannels < 1) {
					return;
				}
				if (src == null) goto label_03514ef2;
				uVar3 = (uint)src.Length;
				if (dst != null) {
					iVar12 = 0;
					iVar10 = 0;
					do {
						uVar9 = (long)(srcCount * dstChannels * iVar12) / (long)dstCount;
						iVar5 = (int)uVar9;
						uVar8 = (ulong)(uint)((iVar5 - (int)((long)((ulong)(uint)(iVar5 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) % (long)srcChannels)) + srcOffset);
						lVar11 = uVar8 << 0x20;
						uVar4 = dstOffset + iVar10;
						uVar9 = (ulong)(uint)srcChannels;
						do {
							if ((uVar3 <= uVar8) || ((uint)dst.Length <= uVar4)) goto label_03514efc;
							dst[(int)uVar4] = *(float)((long)src.m_Items + (lVar11 >> 0x1e));
							lVar11 = lVar11 + 0x100000000;
							uVar8 = uVar8 + 1;
							uVar4 = uVar4 + 1;
							uVar9 = uVar9 - 1;
						} while (uVar9 != 0);
						iVar10 = iVar10 + dstChannels;
						iVar12 = iVar12 + 1;
						if (iVar12 == iVar6) {
							return;
						}
					} while(true);
				}
			}
			else {
				if (dstChannels < 1) {
					return;
				}
				if (src == null) goto label_03514ef2;
				uVar3 = (uint)src.Length;
				if (dst != null) {
					iVar12 = 0;
					iVar10 = 0;
					do {
						uVar9 = (long)(srcCount * dstChannels * iVar12) / (long)dstCount;
						iVar5 = (int)uVar9;
						uVar9 = (ulong)(uint)((iVar5 - (int)((long)((ulong)(uint)(iVar5 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) % (long)srcChannels)) + srcOffset);
						lVar11 = uVar9 << 0x20;
						uVar4 = dstOffset + iVar10;
						lVar7 = 0;
						do {
							if ((uVar3 <= uVar9) || ((uint)dst.Length <= uVar4)) goto label_03514efc;
							dst[(int)uVar4] = *(float)((long)src.m_Items + (lVar11 >> 0x1e));
							lVar11 = lVar11 + 0x100000000;
							uVar9 = uVar9 + 1;
							lVar7 = lVar7 + -1;
							uVar4 = uVar4 + 1;
						} while (-lVar7 != (ulong)(uint)dstChannels);
						iVar12 = iVar12 + 1;
						iVar10 = iVar10 - (int)lVar7;
						if (iVar12 == iVar6) {
							return;
						}
					} while(true);
				}
			}
		}
		if ((uint)srcOffset < uVar3) {
	label_03514ef2: ;
			throw new NullReferenceException();
		}
	label_03514efc: ;
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.AudioUtil$$Resample<__Il2CppFullySharedGenericType>: 58 lines keep C-only constructs
	private static void Resample___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] src, int srcOffset, int srcCount, int srcChannels, __Il2CppFullySharedGenericType[] dst, int dstOffset, int dstCount, int dstChannels)
	{
		uint uVar1;
		MethodInfo pMVar2;
		Il2CppMethodPointer pIVar3;
		__Il2CppFullySharedGenericType* ppUVar4;
		__Il2CppFullySharedGenericType[] pUVar5;
		__Il2CppFullySharedGenericType pUVar6;
		__Il2CppFullySharedGenericType __src;
		IntPtr pvVar7;
		__Il2CppFullySharedGenericType[] pUVar8;
		uint uVar9;
		ulong uVar10;
		Il2CppClass pIVar11;
		ulong uVar12;
		uint uVar13;
		__Il2CppFullySharedGenericType* ppUVar14;
		ulong uVar15;
		__Il2CppFullySharedGenericType __s;
		long lVar16;
		long lVar17;
		uint in_register_0000008c;
		__Il2CppFullySharedGenericType pUVar18;
		IntPtr __n;
		int iVar19;
		MethodInfo_3414F10_RGCTXs pMVar20;
		int iVar21;
		__Il2CppFullySharedGenericType local_a8;
		int local_94;
		__Il2CppFullySharedGenericType local_90;
		__Il2CppFullySharedGenericType[] local_88;
		ulong local_80;
		__Il2CppFullySharedGenericType local_78;
		__Il2CppFullySharedGenericType local_70;
		__Il2CppFullySharedGenericType local_68;
		__Il2CppFullySharedGenericType local_60;
		IntPtr local_58;
		ulong local_50;
		IntPtr local_48;
		__Il2CppFullySharedGenericType[] local_40;
		uint local_38;
		uint local_34;

		local_50 = CONCAT44(in_register_0000008c, dstOffset);
		pMVar20 = method.rgctx_data;
		local_88 = src;
		local_40 = dst;
		local_38 = srcCount;
		local_34 = srcOffset;
		if (pMVar20 == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			pMVar20 = method.rgctx_data;
		}
		__n = (IntPtr)(ulong)(pMVar20._2_T._2).stack_slot_size;
		uVar10 = (long)__n + 0xfU & 0xfffffffffffffff0;
		local_48 = (IntPtr)((long)&local_a8 - uVar10);
		local_58 = (IntPtr)((long)local_48 - uVar10);
		local_70 = (__Il2CppFullySharedGenericType)((long)local_58 - uVar10);
		__s = (__Il2CppFullySharedGenericType)((long)local_70 - uVar10);
		local_60 = __s;
		*(ulong)((long)(__s + -1) + 8) = 0x3514fab;
		memset(__s, 0, (size_t)__n);
		pUVar8 = local_40;
		pvVar7 = local_48;
		uVar10 = local_50;
		pUVar5 = local_88;
		if (dstChannels == srcChannels) {
			pMVar2 = pMVar20._1_Photon_Voice_AudioUtil_Resample_T_;
			uVar15 = (ulong)local_34;
			uVar12 = (ulong)local_38;
			*(MethodInfo*)((long)(__s + -1) + 8) = pMVar2;
			*(ulong)(__s + -1) = (ulong)(uint)dstChannels;
			pIVar3 = pMVar2.methodPointer;
			(((__Il2CppFullySharedGenericType[])(__s + -2)).obj).monitor =(IntPtr)0x3514fce;
			(*pIVar3)(pUVar5,uVar15,uVar12,pUVar8,uVar10,(ulong)(uint)dstCount);
			return;
		}
		if ((srcChannels == 1) && (dstChannels == 2)) {
			if (dstCount < 2) {
				return;
			}
			if (local_88 != null) {
				local_90 = local_88.m_Items;
				if (local_40 == null) {
					if (local_34 < (uint)local_88.Length) {
						lVar16 = (long)(int)local_34;
						uVar9 = (((local_88.obj).klass)._2).element_size;
						ppUVar14 = &local_90.klass;
						*(ulong)((long)(__s + -1) + 8) = 0x3515693;
						memcpy(pvVar7, (__Il2CppFullySharedGenericType*)((long)ppUVar14 + (ulong)uVar9 * lVar16), (size_t)__n);
						*(ulong)((long)(__s + -1) + 8) = 0x3515698;
						throw new NullReferenceException();
					}
				}
				else {
					iVar21 = dstCount / 2;
					local_38 = local_38 * 2;
					pUVar18 = local_40.m_Items;
					iVar19 = 0;
					local_78 = pUVar18;
					while(true) {
						pvVar7 = local_48;
						pUVar6 = local_60;
						local_68 = (__Il2CppFullySharedGenericType)CONCAT44(local_68._4_4_, iVar19) ;
						uVar9 = iVar19 / dstCount + local_34;
						if ((uint)local_88.Length <= uVar9) break;
						ppUVar14 = (__Il2CppFullySharedGenericType*)((long)&local_90.klass +(ulong)(((local_88.obj).klass)._2).element_size * (long)(int)uVar9);
						*(ulong)((long)(__s + -1) + 8) = 0x351507f;
						memcpy(pvVar7, ppUVar14, (size_t)__n);
						*(ulong)((long)(__s + -1) + 8) = 0x351508d;
						memcpy(pUVar6, ppUVar14, (size_t)__n);
						pvVar7 = local_58;
						*(ulong)((long)(__s + -1) + 8) = 0x351509c;
						memcpy(pvVar7, ppUVar14, (size_t)__n);
						uVar9 = (uint)local_50;
						if ((uint)local_40.Length <= uVar9) break;
						uVar13 = (((local_40.obj).klass)._2).element_size;
						*(ulong)((long)(__s + -1) + 8) = 0x35150cb;
						memmove((__Il2CppFullySharedGenericType*)((long)&pUVar18.klass + (ulong)uVar13 * (long)(int)uVar9), ppUVar14, (size_t)__n);
						pIVar11 = method.rgctx_data._2_T;
						if (((pIVar11._2).bitflags1 & 1) == 0) {
							*(ulong)((long)(__s + -1) + 8) = 0x35150e5;
							pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
						}
						pvVar7 = local_58;
						pUVar18 = local_78;
						uVar13 = (uint)local_50;
						if ((uint)local_40.Length <= uVar13) break;
						uVar1 = (((local_40.obj).klass)._2).element_size;
						ppUVar14 = &local_78.klass;
						*(ulong)((long)(__s + -1) + 8) = 0x3515119;
						il2cpp_runtime_helper_030d5fd0(pIVar11, (__Il2CppFullySharedGenericType*)((long)ppUVar14 + (ulong)uVar1 * (long)(int)uVar9), pvVar7);
						__src = local_60;
						pUVar6 = local_70;
						*(ulong)((long)(__s + -1) + 8) = 0x351512c;
						memcpy(pUVar6, __src, (size_t)__n);
						uVar13 = uVar13 + 1;
						if ((uint)local_40.Length <= uVar13) break;
						local_80 = (ulong)(int)uVar13;
						lVar16 = (((local_40.obj).klass)._2).element_size * local_80;
						*(ulong)((long)(__s + -1) + 8) = 0x351515d;
						memcpy((__Il2CppFullySharedGenericType*)((long)&pUVar18.klass + lVar16), __src, (size_t)__n);
						pIVar11 = method.rgctx_data._2_T;
						if (((pIVar11._2).bitflags1 & 1) == 0) {
							*(ulong)((long)(__s + -1) + 8) = 0x3515177;
							pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
						}
						pUVar6 = local_70;
						pUVar18 = local_78;
						if ((uint)local_40.Length <= uVar13) break;
						local_50 = (ulong)((int)local_50 + 2);
						iVar21 = iVar21 + -1;
						iVar19 = (int)local_68 + local_38;
						lVar16 = (((local_40.obj).klass)._2).element_size * local_80;
						ppUVar14 = &local_78.klass;
						*(ulong)((long)(__s + -1) + 8) = 0x35151be;
						il2cpp_runtime_helper_030d5fd0(pIVar11, (__Il2CppFullySharedGenericType*)((long)ppUVar14 + lVar16), pUVar6);
						if (iVar21 == 0) {
							return;
						}
					}
				}
				goto label_035156e9;
			}
		}
		else {
			if ((srcChannels == 2) && (dstChannels == 1)) {
				if (dstCount < 1) {
					return;
				}
				if (local_88 == null) goto label_035156e4;
				local_68 = local_88.m_Items;
				if (local_40 != null) {
					local_60 = local_40.m_Items;
					local_80 = local_50 & 0xffffffff;
					pUVar18 = (__Il2CppFullySharedGenericType)(local_50 << 0x20);
					local_70 = null;
					uVar10 = 0;
					local_58 = __n;
					local_50 = (ulong)(uint)dstCount;
					while (true) {
						pvVar7 = local_48;
						uVar12 = (long)(int)local_70 / (long)dstCount;
						uVar9 = (((uint)(uVar12 >> 0x1f) & 1) + (int)uVar12 & 0xfffffffe) + local_34;
						if (!(uVar9 < (uint)local_88.Length)) break;
						ppUVar14 = (__Il2CppFullySharedGenericType*)((long)&local_68.klass +(ulong)(((local_88.obj).klass)._2).element_size * (long)(int)uVar9);
						*(ulong)((long)(__s + -1) + 8) = 0x3515282;
						memcpy(pvVar7, ppUVar14, (size_t)__n);
						uVar12 = local_80 + uVar10;
						if ((uint)local_40.Length <= uVar12) break;
						uVar9 = (((local_40.obj).klass)._2).element_size;
						ppUVar4 = &local_60.klass;
						local_78 = pUVar18;
						*(ulong)((long)(__s + -1) + 8) = 0x35152be;
						memmove((__Il2CppFullySharedGenericType*)((long)ppUVar4 + (ulong)uVar9 * ((long)pUVar18 >> 0x20)), ppUVar14, (size_t)__n);
						pIVar11 = method.rgctx_data._2_T;
						if (((pIVar11._2).bitflags1 & 1) == 0) {
							*(ulong)((long)(__s + -1) + 8) = 0x35152d8;
							pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
						}
						pvVar7 = local_48;
						if ((uint)local_40.Length <= uVar12) break;
						uVar9 = (((local_40.obj).klass)._2).element_size;
						ppUVar14 = &local_60.klass;
						*(ulong)((long)(__s + -1) + 8) = 0x3515308;
						il2cpp_runtime_helper_030d5fd0(pIVar11, (__Il2CppFullySharedGenericType*)((long)ppUVar14 + ((long)pUVar18 >> 0x20) * (ulong)uVar9), pvVar7);
						uVar10 = uVar10 + 1;
						local_70 = (__Il2CppFullySharedGenericType)(ulong)((int)local_70 + local_38);
						pUVar18 = local_78 + 0x10000000;
						if (local_50 == uVar10) {
							return;
						}
					}
	label_035156e9: ;
					*(ulong)((long)(__s + -1) + 8) = 0x35156ee;
					throw new IndexOutOfRangeException();
				}
				local_58 = __n;
				if ((uint)local_88.Length <= local_34) goto label_035156e9;
				lVar16 = (ulong)(((local_88.obj).klass)._2).element_size * (long)(int)local_34;
			}
			else {
				local_90 = (__Il2CppFullySharedGenericType)CONCAT44(local_90._4_4_, dstCount / dstChannels);
				if (dstCount / dstChannels < 1) {
					return;
				}
				local_38 = local_38 * dstChannels;
				local_70 = local_88.m_Items;
				local_60 = local_40.m_Items;
				local_94 = srcChannels;
				if (srcChannels < dstChannels) {
					if (srcChannels < 1) {
						return;
					}
					local_58 = __n;
					if (local_88 == null) goto label_035156e4;
					if (local_40 != null) {
						local_a8.monitor = (IntPtr)(ulong)(uint)srcChannels;
						iVar19 = 0;
						local_a8.klass = null;
						do {
							local_80 = CONCAT44(local_80._4_4_, iVar19);
							uVar10 = (long)(int)(local_38 * iVar19) / (long)dstCount;
							iVar19 = (int)uVar10;
							uVar10 = (ulong)((iVar19 - (int)((long)((ulong)(uint)(iVar19 >> 0x1f) << 0x20 | uVar10 & 0xffffffff) % (long)local_94)) + local_34);
							lVar16 = uVar10 << 0x20;
							uVar9 = (int)local_50 + (int)local_a8.klass;
							local_78 = local_a8.monitor;
							do {
								pvVar7 = local_48;
								if ((uint)local_88.Length <= uVar10) goto label_035156e9;
								ppUVar14 = (__Il2CppFullySharedGenericType*)((long)&local_70.klass +(ulong)(((local_88.obj).klass)._2).element_size * (lVar16 >> 0x20));
								*(ulong)((long)(__s + -1) + 8) = 0x3515427;
								memcpy(pvVar7, ppUVar14, (size_t)__n);
								if ((uint)local_40.Length <= uVar9) goto label_035156e9;
								local_68 = (__Il2CppFullySharedGenericType)(long)(int)uVar9;
								lVar17 = (ulong)(((local_40.obj).klass)._2).element_size * (long)local_68;
								ppUVar4 = &local_60.klass;
								*(ulong)((long)(__s + -1) + 8) = 0x3515458;
								memmove((__Il2CppFullySharedGenericType*)((long)ppUVar4 + lVar17), ppUVar14, (size_t)__n);
								pIVar11 = method.rgctx_data._2_T;
								if (((pIVar11._2).bitflags1 & 1) == 0) {
									*(ulong)((long)(__s + -1) + 8) = 0x3515472;
									pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
								}
								pvVar7 = local_48;
								if ((uint)local_40.Length <= uVar9) goto label_035156e9;
								lVar17 = (ulong)(((local_40.obj).klass)._2).element_size * (long)local_68;
								ppUVar14 = &local_60.klass;
								*(ulong)((long)(__s + -1) + 8) = 0x351549e;
								il2cpp_runtime_helper_030d5fd0(pIVar11, (__Il2CppFullySharedGenericType*)((long)ppUVar14 + lVar17), pvVar7);
								lVar16 = lVar16 + 0x100000000;
								uVar10 = uVar10 + 1;
								uVar9 = uVar9 + 1;
								local_78 = (__Il2CppFullySharedGenericType)((long)(local_78 + -1) + 0xf);
							} while (local_78 != null);
							local_a8.klass =(__Il2CppFullySharedGenericType)(ulong)(uint)((int)local_a8.klass + dstChannels);
							iVar19 = (int)local_80 + 1;
							if (iVar19 == (uint)local_90) {
								return;
							}
						} while(true);
					}
				}
				else {
					if (dstChannels < 1) {
						return;
					}
					local_58 = __n;
					if (local_88 == null) goto label_035156e4;
					if (local_40 != null) {
						local_80 = -(ulong)(uint)dstChannels;
						local_a8.klass = null;
						local_a8.monitor = null;
						do {
							uVar10 = (long)(int)(local_38 * (int)local_a8.klass) / (long)dstCount;
							iVar19 = (int)uVar10;
							local_78 = (__Il2CppFullySharedGenericType)(ulong)((iVar19 - (int)((long)((ulong)(uint)(iVar19 >> 0x1f) << 0x20 | uVar10 & 0xffffffff) % (long)local_94)) + local_34);
							lVar16 = (long)local_78 << 0x20;
							uVar9 = (int)local_50 + (int)local_a8.monitor;
							uVar10 = 0;
							do {
								pvVar7 = local_48;
								if ((byte)(ulong)(uint)local_88.Length <= local_78) goto label_035156e9;
								ppUVar14 = (__Il2CppFullySharedGenericType*)((long)&local_70.klass +(ulong)(((local_88.obj).klass)._2).element_size * (lVar16 >> 0x20));
								*(ulong)((long)(__s + -1) + 8) = 0x3515597;
								memcpy(pvVar7, ppUVar14, (size_t)__n);
								if ((uint)local_40.Length <= uVar9) goto label_035156e9;
								local_68 = (__Il2CppFullySharedGenericType)(long)(int)uVar9;
								lVar17 = (ulong)(((local_40.obj).klass)._2).element_size * (long)local_68;
								ppUVar4 = &local_60.klass;
								*(ulong)((long)(__s + -1) + 8) = 0x35155c8;
								memmove((__Il2CppFullySharedGenericType*)((long)ppUVar4 + lVar17), ppUVar14, (size_t)__n);
								pIVar11 = method.rgctx_data._2_T;
								if (((pIVar11._2).bitflags1 & 1) == 0) {
									*(ulong)((long)(__s + -1) + 8) = 0x35155e2;
									pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
								}
								pvVar7 = local_48;
								if ((uint)local_40.Length <= uVar9) goto label_035156e9;
								lVar17 = (ulong)(((local_40.obj).klass)._2).element_size * (long)local_68;
								ppUVar14 = &local_60.klass;
								*(ulong)((long)(__s + -1) + 8) = 0x351560e;
								il2cpp_runtime_helper_030d5fd0(pIVar11, (__Il2CppFullySharedGenericType*)((long)ppUVar14 + lVar17), pvVar7);
								lVar16 = lVar16 + 0x100000000;
								local_78 = (__Il2CppFullySharedGenericType)((long)&local_78.klass + 1);
								uVar10 = uVar10 - 1;
								uVar9 = uVar9 + 1;
							} while (local_80 != uVar10);
							uVar9 = (int)local_a8.klass + 1;
							local_a8.klass = (__Il2CppFullySharedGenericType)(ulong)uVar9;
							local_a8.monitor = (IntPtr)(ulong)(uint)((int)local_a8.monitor - (int)uVar10);
							if (uVar9 == (uint)local_90) {
								return;
							}
						} while(true);
					}
				}
				local_58 = __n;
				if ((uint)local_88.Length <= local_34) goto label_035156e9;
				lVar16 = (ulong)(((local_88.obj).klass)._2).element_size * (long)(int)local_34;
			}
			pUVar18 = local_88.m_Items;
			local_58 = __n;
			*(ulong)((long)(__s + -1) + 8) = 0x35156e4;
			memcpy(pvVar7, (IntPtr)((long)&pUVar18.klass + lVar16), (size_t)__n);
		}
	label_035156e4: ;
		*(ulong)((long)(__s + -1) + 8) = 0x35156e9;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil$$ToneToBuf<float>: 1 lines keep C-only constructs
	private static int ToneToBuf_float(Single[] buf, long timeSamples, int channels, double amp, double k, double phaseMod)
	{
		int iVar1;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (buf == null) {
			throw new NullReferenceException();
		}
		iVar1 = AudioUtil.ToneToBuf<float>(buf, 0, (int32_t)buf.Length, timeSamples, channels, amp, k, phaseMod);
		return iVar1;
	}

	// Photon.Voice.AudioUtil$$ToneToBuf<__Il2CppFullySharedGenericType>: 2 lines keep C-only constructs
	private static int ToneToBuf___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] buf, long timeSamples, int channels, double amp, double k, double phaseMod)
	{
		int iVar1;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (buf == null) {
			throw new NullReferenceException();
		}
		iVar1 = (*method.rgctx_data._1_Photon_Voice_AudioUtil_ToneToBuf_T_.methodPointer)(amp,k,phaseMod,buf,0,(ulong)(uint)buf.Length,timeSamples,(ulong)(uint)channels);
		return iVar1;
	}

	// Photon.Voice.AudioUtil$$ToneToBuf<float>: 15 lines keep C-only constructs
	private static int ToneToBuf_float(Single[] buf, int offset, int length, long timeSamples, int channels, double amp, double k, double phaseMod)
	{
		float pfVar1;
		uint puVar2;
		uint uVar3;
		int iVar4;
		object pIVar5;
		uint uVar6;
		uint uVar7;
		uint uVar8;
		int iVar9;
		int iVar10;
		uint uVar11;
		uint uVar12;
		Math pSVar13;
		int iVar14;
		int iVar15;
		uint uVar16;
		float fVar17;
		uint uVar18;
		double dVar19;
		byte[] auVar20 = new byte[16];

		iVar9 = length / channels;
		pIVar5 = (&buf.obj as float[]);
		if (pIVar5 == null) {
			pIVar5 = (&buf.obj as short[]);
			if ((pIVar5 != null) &&(pIVar5 = (&buf.obj as short[]), 0 < iVar9)) {
				if (channels < 1) {
					iVar15 = iVar9;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						timeSamples = timeSamples + 1;
						iVar15 = iVar15 + -1;
					} while (iVar15 != 0);
				}
				else {
					if (pIVar5 == null) goto label_03515c2d;
					uVar16 = channels - 1;
					iVar15 = 0;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						uVar7 = (uint)(dVar19 * amp * 32767.0);
						uVar3 = *(uint)&pIVar5[1].monitor;
						iVar4 = 0;
						uVar6 = uVar3 - offset;
						if (uVar3 < (uint)offset) {
							uVar6 = 0;
						}
						uVar12 = uVar16;
						if (uVar6 < uVar16) {
							uVar12 = uVar6;
						}
						uVar8 = uVar12 + 1;
						iVar14 = 0;
						uVar11 = offset;
						if (0x10 < uVar8) {
							if (uVar16 <= uVar6) {
								uVar6 = uVar16;
							}
							iVar14 = 0;
							if (offset <= (int)(uVar6 + offset)) {
								uVar6 = uVar8 & 0xf;
								if (uVar6 == 0) {
									uVar6 = 0x10;
								}
								iVar14 = uVar8 - uVar6;
								uVar11 = offset + iVar14;
								auVar20 = pshuflw(ZEXT416(uVar7), ZEXT416(uVar7), 0);
								uVar18 = auVar20._0_4_;
								iVar10 = ~uVar12 + uVar6;
								uVar6 = offset;
								do {
									puVar2 = (uint)((long)&pIVar5[2].klass + (long)(int)uVar6 * 2);
									*puVar2 = uVar18;
									puVar2[1] = uVar18;
									puVar2[2] = uVar18;
									puVar2[3] = uVar18;
									puVar2 = (uint)((long)&pIVar5[3].klass + (long)(int)uVar6 * 2);
									*puVar2 = uVar18;
									puVar2[1] = uVar18;
									puVar2[2] = uVar18;
									puVar2[3] = uVar18;
									uVar6 = uVar6 + 0x10;
									iVar10 = iVar10 + 0x10;
								} while (iVar10 != 0);
							}
						}
						timeSamples = timeSamples + 1;
						uVar6 = uVar3;
						if ((uint)offset < uVar3) {
							uVar6 = offset;
						}
						do {
							if ((uVar3 - iVar14) - uVar6 == iVar4) goto label_03515c28;
							*(short)((long)&pIVar5[2].klass + (long)(int)(uVar11 + iVar4) * 2) = (short)uVar7;
							iVar4 = iVar4 + 1;
						} while (channels - iVar14 != iVar4);
						iVar15 = iVar15 + 1;
						offset = uVar11 + iVar4;
					} while (iVar15 != iVar9);
				}
			}
		}
		else {
			pIVar5 = (&buf.obj as float[]);
			if (0 < iVar9) {
				if (channels < 1) {
					iVar15 = iVar9;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						timeSamples = timeSamples + 1;
						iVar15 = iVar15 + -1;
					} while (iVar15 != 0);
				}
				else {
					if (pIVar5 == null) {
	label_03515c2d: ;
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						throw new NullReferenceException();
					}
					uVar16 = channels - 1;
					iVar15 = 0;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						fVar17 = (float)(dVar19 * amp);
						uVar3 = *(uint)&pIVar5[1].monitor;
						iVar4 = 0;
						uVar6 = uVar3 - offset;
						if (uVar3 < (uint)offset) {
							uVar6 = 0;
						}
						uVar7 = uVar16;
						if (uVar6 < uVar16) {
							uVar7 = uVar6;
						}
						uVar12 = uVar7 + 1;
						iVar14 = 0;
						uVar8 = offset;
						if (8 < uVar12) {
							if (uVar16 <= uVar6) {
								uVar6 = uVar16;
							}
							iVar14 = 0;
							if (offset <= (int)(uVar6 + offset)) {
								uVar6 = uVar12 & 7;
								if (uVar6 == 0) {
									uVar6 = 8;
								}
								iVar14 = uVar12 - uVar6;
								uVar8 = offset + iVar14;
								iVar10 = ~uVar7 + uVar6;
								uVar6 = offset;
								do {
									pfVar1 = (float)((long)&pIVar5[2].klass + (long)(int)uVar6 * 4);
									*pfVar1 = fVar17;
									pfVar1[1] = fVar17;
									pfVar1[2] = fVar17;
									pfVar1[3] = fVar17;
									pfVar1 = (float)((long)&pIVar5[3].klass + (long)(int)uVar6 * 4);
									*pfVar1 = fVar17;
									pfVar1[1] = fVar17;
									pfVar1[2] = fVar17;
									pfVar1[3] = fVar17;
									uVar6 = uVar6 + 8;
									iVar10 = iVar10 + 8;
								} while (iVar10 != 0);
							}
						}
						timeSamples = timeSamples + 1;
						uVar6 = uVar3;
						if ((uint)offset < uVar3) {
							uVar6 = offset;
						}
						do {
							if ((uVar3 - iVar14) - uVar6 == iVar4) {
	label_03515c28: ;
								throw new IndexOutOfRangeException();
							}
							*(float)((long)&pIVar5[2].klass + (long)(int)(uVar8 + iVar4) * 4) = fVar17;
							iVar4 = iVar4 + 1;
						} while (channels - iVar14 != iVar4);
						iVar15 = iVar15 + 1;
						offset = uVar8 + iVar4;
					} while (iVar15 != iVar9);
				}
			}
		}
		return iVar9;
	}

	// Photon.Voice.AudioUtil$$ToneToBuf<__Il2CppFullySharedGenericType>: 15 lines keep C-only constructs
	private static int ToneToBuf___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] buf, int offset, int length, long timeSamples, int channels, double amp, double k, double phaseMod)
	{
		float pfVar1;
		uint puVar2;
		uint uVar3;
		int iVar4;
		object pIVar5;
		uint uVar6;
		uint uVar7;
		uint uVar8;
		int iVar9;
		int iVar10;
		uint uVar11;
		uint uVar12;
		Math pSVar13;
		int iVar14;
		int iVar15;
		uint uVar16;
		float fVar17;
		uint uVar18;
		double dVar19;
		byte[] auVar20 = new byte[16];

		iVar9 = length / channels;
		pIVar5 = (&buf.obj as float[]);
		if (pIVar5 == null) {
			pIVar5 = (&buf.obj as short[]);
			if ((pIVar5 != null) &&(pIVar5 = (&buf.obj as short[]), 0 < iVar9)) {
				if (channels < 1) {
					iVar15 = iVar9;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						timeSamples = timeSamples + 1;
						iVar15 = iVar15 + -1;
					} while (iVar15 != 0);
				}
				else {
					if (pIVar5 == null) goto label_035160cd;
					uVar16 = channels - 1;
					iVar15 = 0;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						uVar7 = (uint)(dVar19 * amp * 32767.0);
						uVar3 = *(uint)&pIVar5[1].monitor;
						iVar4 = 0;
						uVar6 = uVar3 - offset;
						if (uVar3 < (uint)offset) {
							uVar6 = 0;
						}
						uVar12 = uVar16;
						if (uVar6 < uVar16) {
							uVar12 = uVar6;
						}
						uVar8 = uVar12 + 1;
						iVar14 = 0;
						uVar11 = offset;
						if (0x10 < uVar8) {
							if (uVar16 <= uVar6) {
								uVar6 = uVar16;
							}
							iVar14 = 0;
							if (offset <= (int)(uVar6 + offset)) {
								uVar6 = uVar8 & 0xf;
								if (uVar6 == 0) {
									uVar6 = 0x10;
								}
								iVar14 = uVar8 - uVar6;
								uVar11 = offset + iVar14;
								auVar20 = pshuflw(ZEXT416(uVar7), ZEXT416(uVar7), 0);
								uVar18 = auVar20._0_4_;
								iVar10 = ~uVar12 + uVar6;
								uVar6 = offset;
								do {
									puVar2 = (uint)((long)&pIVar5[2].klass + (long)(int)uVar6 * 2);
									*puVar2 = uVar18;
									puVar2[1] = uVar18;
									puVar2[2] = uVar18;
									puVar2[3] = uVar18;
									puVar2 = (uint)((long)&pIVar5[3].klass + (long)(int)uVar6 * 2);
									*puVar2 = uVar18;
									puVar2[1] = uVar18;
									puVar2[2] = uVar18;
									puVar2[3] = uVar18;
									uVar6 = uVar6 + 0x10;
									iVar10 = iVar10 + 0x10;
								} while (iVar10 != 0);
							}
						}
						timeSamples = timeSamples + 1;
						uVar6 = uVar3;
						if ((uint)offset < uVar3) {
							uVar6 = offset;
						}
						do {
							if ((uVar3 - iVar14) - uVar6 == iVar4) goto label_035160c8;
							*(short)((long)&pIVar5[2].klass + (long)(int)(uVar11 + iVar4) * 2) = (short)uVar7;
							iVar4 = iVar4 + 1;
						} while (channels - iVar14 != iVar4);
						iVar15 = iVar15 + 1;
						offset = uVar11 + iVar4;
					} while (iVar15 != iVar9);
				}
			}
		}
		else {
			pIVar5 = (&buf.obj as float[]);
			if (0 < iVar9) {
				if (channels < 1) {
					iVar15 = iVar9;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						timeSamples = timeSamples + 1;
						iVar15 = iVar15 + -1;
					} while (iVar15 != 0);
				}
				else {
					if (pIVar5 == null) {
	label_035160cd: ;
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						throw new NullReferenceException();
					}
					uVar16 = channels - 1;
					iVar15 = 0;
					do {
						pSVar13 = typeof(Math);
						dVar19 = sin((double)timeSamples * k, (MethodInfo)pSVar13);
						dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k, (MethodInfo)pSVar13);
						fVar17 = (float)(dVar19 * amp);
						uVar3 = *(uint)&pIVar5[1].monitor;
						iVar4 = 0;
						uVar6 = uVar3 - offset;
						if (uVar3 < (uint)offset) {
							uVar6 = 0;
						}
						uVar7 = uVar16;
						if (uVar6 < uVar16) {
							uVar7 = uVar6;
						}
						uVar12 = uVar7 + 1;
						iVar14 = 0;
						uVar8 = offset;
						if (8 < uVar12) {
							if (uVar16 <= uVar6) {
								uVar6 = uVar16;
							}
							iVar14 = 0;
							if (offset <= (int)(uVar6 + offset)) {
								uVar6 = uVar12 & 7;
								if (uVar6 == 0) {
									uVar6 = 8;
								}
								iVar14 = uVar12 - uVar6;
								uVar8 = offset + iVar14;
								iVar10 = ~uVar7 + uVar6;
								uVar6 = offset;
								do {
									pfVar1 = (float)((long)&pIVar5[2].klass + (long)(int)uVar6 * 4);
									*pfVar1 = fVar17;
									pfVar1[1] = fVar17;
									pfVar1[2] = fVar17;
									pfVar1[3] = fVar17;
									pfVar1 = (float)((long)&pIVar5[3].klass + (long)(int)uVar6 * 4);
									*pfVar1 = fVar17;
									pfVar1[1] = fVar17;
									pfVar1[2] = fVar17;
									pfVar1[3] = fVar17;
									uVar6 = uVar6 + 8;
									iVar10 = iVar10 + 8;
								} while (iVar10 != 0);
							}
						}
						timeSamples = timeSamples + 1;
						uVar6 = uVar3;
						if ((uint)offset < uVar3) {
							uVar6 = offset;
						}
						do {
							if ((uVar3 - iVar14) - uVar6 == iVar4) {
	label_035160c8: ;
								throw new IndexOutOfRangeException();
							}
							*(float)((long)&pIVar5[2].klass + (long)(int)(uVar8 + iVar4) * 4) = fVar17;
							iVar4 = iVar4 + 1;
						} while (channels - iVar14 != iVar4);
						iVar15 = iVar15 + 1;
						offset = uVar8 + iVar4;
					} while (iVar15 != iVar9);
				}
			}
		}
		return iVar9;
	}

	// Photon.Voice.AudioUtil$$WaveformToBuf<__Il2CppFullySharedGenericType>: clean
	private static int WaveformToBuf___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] buf, __Il2CppFullySharedGenericType[] waveform, long timePos)
	{
		int iVar1;
		int destinationIndex;
		int sourceIndex;
		int length;
		int iVar2;

		if (waveform != null) {
			iVar2 = (int)waveform.Length;
			if ((ulong)(timePos | iVar2) >> 0x20 == 0) {
				sourceIndex = (int)((timePos & 0xffffffffU) % (waveform.Length & 0xffffffff));
			}
			else {
				sourceIndex = (int)(timePos % (long)iVar2);
			}
			if (buf != null) {
				length = (int)buf.Length;
				if (iVar2 < length + sourceIndex) {
					destinationIndex = 0;
					if (length < iVar2 - sourceIndex) {
						iVar1 = sourceIndex;
					}
					else {
						iVar1 = 0;
						Array.Copy((Array)waveform, sourceIndex, (Array)buf, 0, iVar2 - sourceIndex);
						iVar2 = (int)waveform.Length;
						destinationIndex = iVar2 - sourceIndex;
						length = (int)buf.Length - destinationIndex;
						if (iVar2 <= length) {
							do {
								iVar1 = 0;
								Array.Copy((Array)waveform, 0, (Array)buf, destinationIndex, iVar2);
								iVar2 = (int)waveform.Length;
								destinationIndex = destinationIndex + iVar2;
								length = (int)buf.Length - destinationIndex;
							} while (iVar2 <= length);
						}
					}
					sourceIndex = iVar1;
				}
				else {
					destinationIndex = 0;
				}
				Array.Copy((Array)waveform, sourceIndex, (Array)buf, destinationIndex, length);
				return (int32_t)buf.Length;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil$$tostr<__Il2CppFullySharedGenericType>: 22 lines keep C-only constructs
	private static String tostr___Il2CppFullySharedGenericType(__Il2CppFullySharedGenericType[] x, int lim)
	{
		uint uVar1;
		Il2CppClass klass;
		MethodInfo pMVar2;
		_func_7 p_Var3;
		long lVar4;
		__Il2CppFullySharedGenericType* ppUVar5;
		ulong __n;
		int iVar6;
		MethodInfo_3416210_RGCTXs pMVar7;
		StringBuilder __this;
		object value;
		String pSVar8;
		ulong uVar9;
		ulong uStack_50;
		ulong local_48;
		MethodInfo_3416210 local_40;
		__Il2CppFullySharedGenericType local_38;

		pMVar7 = method.rgctx_data;
		if (pMVar7 == null) {
			uStack_50 = 0x351623f;
			uStack_50 = 0x351624b;
			pMVar7 = method.rgctx_data;
			if (pMVar7 == null) {
				uStack_50 = 0x351625d;
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar7 = method.rgctx_data;
			}
		}
		local_48 = (ulong)(pMVar7._1_T._2).stack_slot_size;
		lVar4 = -(local_48 + 0xf & 0xfffffffffffffff0);
		*(ulong)((long)&uStack_50 + lVar4) = 0x3516290;
		*(ulong)((long)&uStack_50 + lVar4) = 0x351629d;
		__this = new StringBuilder();
		if (x != null) {
			iVar6 = (int)x.Length;
			if (lim <= iVar6) {
				iVar6 = lim;
			}
			if (__this != null) {
				if (0 < iVar6) {
					local_38 = x.m_Items;
					uVar9 = 0;
					local_40 = method;
					do {
						*(ulong)((long)&uStack_50 + lVar4) = 0x35162e4;
						__this.Append("-");
						__n = local_48;
						if ((uint)x.Length <= uVar9) {
							*(ulong)((long)&uStack_50 + lVar4) = 0x351636a;
							throw new IndexOutOfRangeException();
						}
						uVar1 = (((x.obj).klass)._2).element_size;
						ppUVar5 = &local_38.klass;
						*(ulong)((long)&uStack_50 + lVar4) = 0x3516309;
						memcpy((IntPtr)((long)&local_48 + lVar4), (__Il2CppFullySharedGenericType*)((long)ppUVar5 + uVar1 * uVar9), __n);
						klass = local_40.rgctx_data._1_T;
						*(ulong)((long)&uStack_50 + lVar4) = 0x351631d;
						value = (object)(((long)&local_48 + lVar4));
						*(ulong)((long)&uStack_50 + lVar4) = 0x351632a;
						__this.Append(value);
						uVar9 = uVar9 + 1;
						iVar6 = (int)x.Length;
						if (lim <= iVar6) {
							iVar6 = lim;
						}
					} while ((long)uVar9 < (long)iVar6);
					if (__this == null) goto label_0351636c;
				}
				pMVar2 = (__this.klass.vtable)._3_ToString.method;
				p_Var3 = (__this.klass.vtable)._3_ToString.methodPtr;
				*(ulong)((long)&uStack_50 + lVar4) = 0x3516356;
				pSVar8 = (*p_Var3)(__this,pMVar2);
				return pSVar8;
			}
		}
	label_0351636c: ;
		*(ulong)((long)&uStack_50 + lVar4) = 0x3516371;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.GeneratorReader.<>c<__Il2CppFullySharedGenericType>$$.cctor: 24 lines keep C-only constructs
	private static void GeneratorReader_c___Il2CppFullySharedGenericType___cctor()
	{
		Il2CppMethodPointer pIVar1;
		Il2CppClass pIVar2;
		object pIVar3;
		Il2CppClass klass;
		ushort uVar4;

		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar3 = il2cpp_codegen_object_new(pIVar2);
		pIVar2 = (Il2CppClass)method.klass;
		uVar4._0_1_ = (pIVar2._2).bitflags1;
		uVar4._1_1_ = (pIVar2._2).bitflags2;
		if ((uVar4 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			klass = (Il2CppClass)method.klass;
			uVar4._0_1_ = (klass._2).bitflags1;
			uVar4._1_1_ = (klass._2).bitflags2;
		}
		else {
			klass = pIVar2;
		}
		pIVar1 = (pIVar2.rgctx_data[1].method).methodPointer;
		if ((uVar4 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		(*pIVar1)(pIVar3,klass.rgctx_data[1].rgctxDataDummy);
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[2].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		*(object*)pIVar2.static_fields = pIVar3;
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[2].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorReader.<>c<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void GeneratorReader_c___Il2CppFullySharedGenericType___ctor()
	{
		base();
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorReader.<>c<__Il2CppFullySharedGenericType>$$<.ctor>b__0_0: clean
	private double GeneratorReader_c___Il2CppFullySharedGenericType___ctor_b__0_0()
	{
		long iVar1;
		DateTime SStack_8;

		SStack_8 = DateTime.Now;
		iVar1 = SStack_8.Ticks;
		return (double)iVar1 / 10000000.0;
	}

	// Photon.Voice.AudioUtil.Resampler<__Il2CppFullySharedGenericType>$$.ctor: 5 lines keep C-only constructs
	private void Resampler___Il2CppFullySharedGenericType___ctor(int dstSize, int channels)
	{
		Il2CppClass klass;
		Object[] pSVar1;

		base();
		klass = method.klass.rgctx_data._0_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Object[])new klass[dstSize];
		this.frameResampled = pSVar1;
		this.channels = channels;
		return;
	}

	// Photon.Voice.AudioUtil.Resampler<__Il2CppFullySharedGenericType>$$Process: 1 lines keep C-only constructs
	private __Il2CppFullySharedGenericType[] Resampler___Il2CppFullySharedGenericType__Process(__Il2CppFullySharedGenericType[] buf)
	{
		Object[] pSVar1;

		pSVar1 = this.frameResampled;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		(*method.klass.rgctx_data._3_Photon_Voice_AudioUtil_Resample_T_.methodPointer)(buf,pSVar1,(ulong)(uint)pSVar1.Length,(ulong)(uint)this.channels);
		return (__Il2CppFullySharedGenericType[])this.frameResampled;
	}

	// Photon.Voice.AudioUtil.Resampler<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void Resampler___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$Begin: clean
	private void TempoUp_float__Begin(int channels, int changePerc, int skipGroup)
	{
		this.channels = channels;
		this.skipFactor = (int32_t)(100 / (long)changePerc);
		this.skipGroup = skipGroup;
		this.sign = 0;
		this.waveCnt = 0;
		this.skipping = false;
		return;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$Process: 4 lines keep C-only constructs
	private int TempoUp_float__Process(Single[] s, Single[] d)
	{
		int iVar1;
		Int16[] s_00;
		Int16[] d_00;
		Single[] s_01;
		Single[] d_01;

		if (this.sizeofT == 2) {
			s_00 = (Int16[])(&s.obj as short[]);
			d_00 = (Int16[])(&d.obj as short[]);
			iVar1 = this.processShort(s_00, d_00) ;
			return iVar1;
		}
		s_01 = (Single[])(&s.obj as float[]);
		d_01 = (Single[])(&d.obj as float[]);
		iVar1 = this.processFloat(s_01, d_01);
		return iVar1;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$End: 2 lines keep C-only constructs
	private int TempoUp_float__End(Single[] s)
	{
		int iVar1;
		Int16[] s_00;
		Single[] s_01;

		if (this.skipping == false) {
			return 0;
		}
		if (this.sizeofT == 2) {
			s_00 = (Int16[])(&s.obj as short[]);
			return iVar1;
		}
		s_01 = (Single[])(&s.obj as float[]);
		return iVar1;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$processFloat: clean
	private int TempoUp_float__processFloat(Single[] s, Single[] d)
	{
		uint uVar1;
		uint uVar2;
		uint uVar3;
		float fVar4;
		int iVar5;
		uint uVar6;
		sbyte cVar7;
		int iVar8;
		uint uVar9;
		ulong uVar10;
		int iVar11;
		long lVar12;
		int iVar13;
		ulong uVar14;
		uint uVar15;

		iVar5 = this.channels;
		if (iVar5 == 1) {
			if (s == null) goto label_042e58c6;
			if (0 < (int)s.Length) {
				uVar14 = s.Length & 0xffffffff;
				cVar7 = this.skipping;
				uVar10 = 0;
				uVar15 = 0;
				do {
					while(true) {
						fVar4 = s[uVar10];
						iVar11 = -1;
						if (fVar4 < 0.0) break;
						if (this.sign < 0) {
							iVar13 = this.skipGroup;
							iVar8 = this.waveCnt + 1;
							this.waveCnt = iVar8;
							iVar8 = iVar8 % (this.skipFactor * iVar13);
							cVar7 = iVar8 < iVar13;
							this.skipping = iVar8 < iVar13;
							iVar11 = 0;
							break;
						}
						if (cVar7 != false) goto label_042e56d6;
	label_042e56fc: ;
						if (d == null) goto label_042e58c6;
						if ((uint)d.Length <= uVar15) goto label_042e58e0;
						lVar12 = (long)(int)uVar15;
						uVar15 = uVar15 + 1;
						d[lVar12] = fVar4;
						uVar10 = uVar10 + 1;
						if (uVar14 == uVar10) goto label_042e58ce;
					}
					this.sign = iVar11;
					if (cVar7 == false) goto label_042e56fc;
	label_042e56d6: ;
					uVar10 = uVar10 + 1;
				} while (uVar14 != uVar10);
				goto label_042e58ce;
			}
		}
		else if (iVar5 == 2) {
			if (s == null) {
	label_042e58c6: ;
				throw new NullReferenceException();
			}
			uVar6 = (uint)s.Length;
			if (d != null) {
				uVar15 = 0;
				if (0 < (int)uVar6) {
					uVar9 = 1;
					do {
						while(true) {
							if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e58e0;
							fVar4 = s[(int)(uVar9 - 1)];
							if (0.0 <= s[(int)uVar9] + fVar4) break;
							this.sign = -1;
							if (this.skipping == false) goto label_042e560e;
	label_042e55bf: ;
							iVar13 = uVar9 + 1;
							uVar9 = uVar9 + 2;
							if ((int)uVar6 <= iVar13) goto label_042e58ce;
						}
						if (this.sign < 0) {
							iVar13 = this.skipGroup;
							iVar8 = this.waveCnt + 1;
							this.waveCnt = iVar8;
							iVar8 = iVar8 % (this.skipFactor * iVar13);
							this.skipping = iVar8 < iVar13;
							this.sign = 0;
							if (iVar13 <= iVar8) goto label_042e560e;
							goto label_042e55bf;
						}
						if (this.skipping != false) goto label_042e55bf;
	label_042e560e: ;
						uVar2 = (uint)d.Length;
						if (uVar2 <= uVar15) goto label_042e58e0;
						uVar1 = uVar15 + 1;
						d[(int)uVar15] = fVar4;
						if (uVar2 <= uVar1) goto label_042e58e0;
						uVar15 = uVar15 + 2;
						d[(int)uVar1] = s[(int)uVar9];
						iVar13 = uVar9 + 1;
						uVar9 = uVar9 + 2;
					} while (iVar13 < (int)uVar6);
				}
				goto label_042e58ce;
			}
			if (0 < (int)uVar6) {
				uVar15 = 0;
				do {
					if ((uVar6 <= uVar15) || (uVar6 <= uVar15 + 1)) {
	label_042e58e0: ;
						throw new IndexOutOfRangeException();
					}
					if (0.0 <= s[(int)uVar15] + s[(int)(uVar15 + 1)]) {
						if (-1 < this.sign) {
							cVar7 = this.skipping;
							goto joined_r0x042e585c;
						}
						iVar13 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar13);
						this.skipping = iVar8 < iVar13;
						this.sign = 0;
						if (iVar13 <= iVar8) goto label_042e58c6;
					}
					else {
						this.sign = -1;
						cVar7 = this.skipping;
	joined_r0x042e585c: ;
						if (cVar7 == false) goto label_042e58c6;
					}
					uVar15 = uVar15 + 2;
				} while ((int)uVar15 < (int)uVar6);
			}
		}
		else {
			if (s == null) goto label_042e58c6;
			uVar6 = (uint)s.Length;
			if (0 < (int)uVar6) {
				uVar9 = 0;
				uVar15 = 0;
				do {
					while(true) {
						if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5)) goto label_042e58e0;
						fVar4 = s[(int)uVar9];
						if (0.0 <= s[(int)uVar2] + fVar4) break;
						this.sign = -1;
						if (this.skipping != false) goto label_042e575f;
	label_042e57b2: ;
						if (d == null) goto label_042e58c6;
						uVar1 = (uint)d.Length;
						if (uVar1 <= uVar15) goto label_042e58e0;
						uVar3 = uVar15 + 1;
						d[(int)uVar15] = fVar4;
						if (uVar1 <= uVar3) goto label_042e58e0;
						uVar15 = uVar15 + 2;
						d[(int)uVar3] = s[(int)uVar2];
						uVar9 = uVar9 + iVar5;
						if ((int)uVar6 <= (int)uVar9) goto label_042e58ce;
					}
					if (this.sign < 0) {
						iVar13 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar13);
						this.skipping = iVar8 < iVar13;
						this.sign = 0;
						if (iVar8 < iVar13) goto label_042e575f;
						goto label_042e57b2;
					}
					if (this.skipping == false) goto label_042e57b2;
	label_042e575f: ;
					uVar9 = uVar9 + iVar5;
				} while ((int)uVar9 < (int)uVar6);
				goto label_042e58ce;
			}
		}
		uVar15 = 0;
	label_042e58ce: ;
		return (int)uVar15 / iVar5;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$endFloat: clean
	private int TempoUp_float__endFloat(Single[] s)
	{
		int iVar1;
		uint uVar2;
		ulong uVar3;
		int iVar4;
		int iVar5;
		int iVar6;
		uint uVar7;
		ulong uVar8;

		iVar1 = this.channels;
		if (iVar1 == 1) {
			if (s == null) goto label_042e5abc;
			uVar3 = s.Length;
			if (0 < (int)uVar3) {
				uVar8 = 0;
				do {
					iVar4 = -1;
					if (s[uVar8] <= 0.0 && s[uVar8] != 0.0) {
	label_042e59d0: ;
						this.sign = iVar4;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar5 = this.waveCnt + 1;
						this.waveCnt = iVar5;
						iVar5 = iVar5 % (this.skipFactor * iVar1);
						iVar4 = 0;
						this.skipping = iVar5 < iVar1;
						if (iVar5 < iVar1) goto label_042e59d0;
						goto label_042e5a13;
					}
					uVar8 = uVar8 + 1;
				} while ((uVar3 & 0xffffffff) != uVar8);
			}
		}
		else if (iVar1 == 2) {
			if (s == null) {
	label_042e5abc: ;
				throw new NullReferenceException();
			}
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
	label_042e5ab7: ;
						throw new IndexOutOfRangeException();
					}
					iVar4 = -1;
					if (s[(int)uVar7] + s[(int)(uVar7 + 1)] < 0.0) {
	label_042e5930: ;
						this.sign = iVar4;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar5 = this.waveCnt + 1;
						this.waveCnt = iVar5;
						iVar5 = iVar5 % (this.skipFactor * iVar1);
						iVar4 = 0;
						this.skipping = iVar5 < iVar1;
						if (iVar1 <= iVar5) {
							uVar8 = (ulong)(uint)((int)uVar7 / 2);
	label_042e5a13: ;
							return (int32_t)uVar8;
						}
						goto label_042e5930;
					}
					uVar7 = uVar7 + 2;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		else {
			if (s == null) goto label_042e5abc;
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e5ab7;
					iVar4 = -1;
					if (s[(int)uVar7] + s[(int)(uVar7 + 1)] < 0.0) {
	label_042e5a40: ;
						this.sign = iVar4;
					}
					else if (this.sign < 0) {
						iVar5 = this.skipGroup;
						iVar6 = this.waveCnt + 1;
						this.waveCnt = iVar6;
						iVar6 = iVar6 % (this.skipFactor * iVar5);
						iVar4 = 0;
						this.skipping = iVar6 < iVar5;
						if (iVar5 <= iVar6) {
							return (int)uVar7 / iVar1;
						}
						goto label_042e5a40;
					}
					uVar7 = uVar7 + iVar1;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		return 0;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$processShort: clean
	private int TempoUp_float__processShort(Int16[] s, Int16[] d)
	{
		uint uVar1;
		uint uVar2;
		uint uVar3;
		short sVar4;
		int iVar5;
		uint uVar6;
		sbyte cVar7;
		int iVar8;
		uint uVar9;
		ulong uVar10;
		long lVar11;
		int iVar12;
		uint uVar13;
		ulong uVar14;

		iVar5 = this.channels;
		if (iVar5 == 1) {
			if (s == null) goto label_042e5e56;
			if (0 < (int)s.Length) {
				uVar14 = s.Length & 0xffffffff;
				cVar7 = this.skipping;
				uVar10 = 0;
				uVar13 = 0;
				do {
					while (true) {
						sVar4 = s[uVar10];
						if (!(-1 < sVar4)) break;
						if (-1 < this.sign) goto joined_r0x042e5c7a;
						iVar12 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar12);
						cVar7 = iVar8 < iVar12;
						this.skipping = iVar8 < iVar12;
						this.sign = 0;
						if ((bool)cVar7) goto label_042e5c24;
	label_042e5c7c: ;
						if (d == null) goto label_042e5e56;
						if ((uint)d.Length <= uVar13) goto label_042e5e51;
						lVar11 = (long)(int)uVar13;
						uVar13 = uVar13 + 1;
						d[lVar11] = sVar4;
						uVar10 = uVar10 + 1;
						if (uVar14 == uVar10) goto label_042e5e3b;
					}
					this.sign = -1;
	joined_r0x042e5c7a: ;
					if (cVar7 == false) goto label_042e5c7c;
	label_042e5c24: ;
					uVar10 = uVar10 + 1;
				} while (uVar14 != uVar10);
				goto label_042e5e3b;
			}
		}
		else if (iVar5 == 2) {
			if (s == null) {
	label_042e5e56: ;
				throw new NullReferenceException();
			}
			uVar6 = (uint)s.Length;
			if (d != null) {
				uVar13 = 0;
				if (0 < (int)uVar6) {
					uVar9 = 1;
					do {
						while(true) {
							if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e5e51;
							sVar4 = s[(int)(uVar9 - 1)];
							if (-1 < (int)s[(int)uVar9] + (int)sVar4) break;
							this.sign = -1;
							if (this.skipping == false) goto label_042e5baf;
	label_042e5b50: ;
							iVar12 = uVar9 + 1;
							uVar9 = uVar9 + 2;
							if ((int)uVar6 <= iVar12) goto label_042e5e3b;
						}
						if (this.sign < 0) {
							iVar12 = this.skipGroup;
							iVar8 = this.waveCnt + 1;
							this.waveCnt = iVar8;
							iVar8 = iVar8 % (this.skipFactor * iVar12);
							this.skipping = iVar8 < iVar12;
							this.sign = 0;
							if (iVar12 <= iVar8) goto label_042e5baf;
							goto label_042e5b50;
						}
						if (this.skipping != false) goto label_042e5b50;
	label_042e5baf: ;
						uVar2 = (uint)d.Length;
						if (uVar2 <= uVar13) goto label_042e5e51;
						uVar1 = uVar13 + 1;
						d[(int)uVar13] = sVar4;
						if (uVar2 <= uVar1) goto label_042e5e51;
						uVar13 = uVar13 + 2;
						d[(int)uVar1] = s[(int)uVar9];
						iVar12 = uVar9 + 1;
						uVar9 = uVar9 + 2;
					} while (iVar12 < (int)uVar6);
				}
				goto label_042e5e3b;
			}
			if (0 < (int)uVar6) {
				uVar13 = 0;
				do {
					if ((uVar6 <= uVar13) || (uVar6 <= uVar13 + 1)) {
	label_042e5e51: ;
						throw new IndexOutOfRangeException();
					}
					if ((int)s[(int)(uVar13 + 1)] + (int)s[(int)uVar13] < 0) {
						this.sign = -1;
	label_042e5e27: ;
						cVar7 = this.skipping;
					}
					else {
						if (-1 < this.sign) goto label_042e5e27;
						iVar12 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar12);
						cVar7 = iVar8 < iVar12;
						this.skipping = iVar8 < iVar12;
						this.sign = 0;
					}
					if (cVar7 == false) goto label_042e5e56;
					uVar13 = uVar13 + 2;
				} while ((int)uVar13 < (int)uVar6);
			}
		}
		else {
			if (s == null) goto label_042e5e56;
			uVar6 = (uint)s.Length;
			if (0 < (int)uVar6) {
				uVar9 = 0;
				uVar13 = 0;
				do {
					while(true) {
						if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5)) goto label_042e5e51;
						sVar4 = s[(int)uVar9];
						if (-1 < (int)s[(int)uVar2] + (int)sVar4) break;
						this.sign = -1;
						if (this.skipping != false) goto label_042e5d00;
	label_042e5d6f: ;
						if (d == null) goto label_042e5e56;
						uVar1 = (uint)d.Length;
						if (uVar1 <= uVar13) goto label_042e5e51;
						uVar3 = uVar13 + 1;
						d[(int)uVar13] = sVar4;
						if (uVar1 <= uVar3) goto label_042e5e51;
						uVar13 = uVar13 + 2;
						d[(int)uVar3] = s[(int)uVar2];
						uVar9 = uVar9 + iVar5;
						if ((int)uVar6 <= (int)uVar9) goto label_042e5e3b;
					}
					if (this.sign < 0) {
						iVar12 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar12);
						this.skipping = iVar8 < iVar12;
						this.sign = 0;
						if (iVar8 < iVar12) goto label_042e5d00;
						goto label_042e5d6f;
					}
					if (this.skipping == false) goto label_042e5d6f;
	label_042e5d00: ;
					uVar9 = uVar9 + iVar5;
				} while ((int)uVar9 < (int)uVar6);
				goto label_042e5e3b;
			}
		}
		uVar13 = 0;
	label_042e5e3b: ;
		return (int)uVar13 / iVar5;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$endShort: clean
	private int TempoUp_float__endShort(Int16[] s)
	{
		int iVar1;
		uint uVar2;
		ulong uVar3;
		int iVar4;
		int iVar5;
		int iVar6;
		uint uVar7;
		ulong uVar8;

		iVar1 = this.channels;
		if (iVar1 == 1) {
			if (s == null) goto label_042e6019;
			uVar3 = s.Length;
			if (0 < (int)uVar3) {
				uVar8 = 0;
				do {
					if (s[uVar8] < 0) {
						iVar5 = -1;
	label_042e5f45: ;
						this.sign = iVar5;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar4 = this.waveCnt + 1;
						this.waveCnt = iVar4;
						iVar4 = iVar4 % (this.skipFactor * iVar1);
						iVar5 = 0;
						this.skipping = iVar4 < iVar1;
						if (iVar4 < iVar1) goto label_042e5f45;
						goto label_042e5f84;
					}
					uVar8 = uVar8 + 1;
				} while ((uVar3 & 0xffffffff) != uVar8);
			}
		}
		else if (iVar1 == 2) {
			if (s == null) {
	label_042e6019: ;
				throw new NullReferenceException();
			}
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
	label_042e6014: ;
						throw new IndexOutOfRangeException();
					}
					if ((int)s[(int)(uVar7 + 1)] + (int)s[(int)uVar7] < 0) {
						iVar5 = -1;
	label_042e5ea5: ;
						this.sign = iVar5;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar4 = this.waveCnt + 1;
						this.waveCnt = iVar4;
						iVar4 = iVar4 % (this.skipFactor * iVar1);
						iVar5 = 0;
						this.skipping = iVar4 < iVar1;
						if (iVar1 <= iVar4) {
							uVar8 = (ulong)(uint)((int)uVar7 / 2);
	label_042e5f84: ;
							return (int32_t)uVar8;
						}
						goto label_042e5ea5;
					}
					uVar7 = uVar7 + 2;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		else {
			if (s == null) goto label_042e6019;
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e6014;
					if ((int)s[(int)uVar7] + (int)s[(int)(uVar7 + 1)] < 0) {
						iVar5 = -1;
	label_042e5fa5: ;
						this.sign = iVar5;
					}
					else if (this.sign < 0) {
						iVar4 = this.skipGroup;
						iVar6 = this.waveCnt + 1;
						this.waveCnt = iVar6;
						iVar6 = iVar6 % (this.skipFactor * iVar4);
						iVar5 = 0;
						this.skipping = iVar6 < iVar4;
						if (iVar4 <= iVar6) {
							return (int)uVar7 / iVar1;
						}
						goto label_042e5fa5;
					}
					uVar7 = uVar7 + iVar1;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		return 0;
	}

	// Photon.Voice.AudioUtil.TempoUp<float>$$.ctor: clean
	private void TempoUp_float___ctor()
	{
		int iVar1;

		iVar1 = Marshal.SizeOf<float>(0.0);
		this.sizeofT = iVar1;
		base();
		return;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$Begin: clean
	private void TempoUp___Il2CppFullySharedGenericType__Begin(int channels, int changePerc, int skipGroup)
	{
		this.channels = channels;
		this.skipFactor = (int32_t)(100 / (long)changePerc);
		this.skipGroup = skipGroup;
		this.sign = 0;
		this.waveCnt = 0;
		this.skipping = false;
		return;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$Process: 7 lines keep C-only constructs
	private int TempoUp___Il2CppFullySharedGenericType__Process(__Il2CppFullySharedGenericType[] s, __Il2CppFullySharedGenericType[] d)
	{
		Il2CppMethodPointer vtableDispatch;
		int iVar1;
		object pIVar2;
		object pIVar3;
		Il2CppClass* ppIVar4;
		bool bVar5;

		bVar5 = this.sizeofT != 2;
		if (bVar5) {
			ppIVar4 = &typeof(float[]);
		}
		else {
			ppIVar4 = &typeof(short[]);
		}
		vtableDispatch =(&method.klass.rgctx_data._2_Photon_Voice_AudioUtil_TempoUp_T__processShort)[bVar5].methodPointer;
		pIVar2 = il2cpp_vm_Object_IsInst(&s.obj, *ppIVar4);
		pIVar3 = il2cpp_vm_Object_IsInst(&d.obj, *ppIVar4);
		iVar1 = (*vtableDispatch)(this,pIVar2,pIVar3,(&method.klass.rgctx_data._2_Photon_Voice_AudioUtil_TempoUp_T__processShort)[bVar5]);
		return iVar1;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$End: 6 lines keep C-only constructs
	private int TempoUp___Il2CppFullySharedGenericType__End(__Il2CppFullySharedGenericType[] s)
	{
		Il2CppMethodPointer vtableDispatch;
		int iVar1;
		Il2CppClass* ppIVar2;
		object pIVar3;
		bool bVar4;

		if (this.skipping == false) {
			return 0;
		}
		bVar4 = this.sizeofT != 2;
		vtableDispatch =(&method.klass.rgctx_data._4_Photon_Voice_AudioUtil_TempoUp_T__endShort)[bVar4].methodPointer;
		if (bVar4) {
			ppIVar2 = &typeof(float[]);
		}
		else {
			ppIVar2 = &typeof(short[]);
		}
		pIVar3 = il2cpp_vm_Object_IsInst(&s.obj, *ppIVar2);
		iVar1 = (*vtableDispatch)(this,pIVar3,(&method.klass.rgctx_data._4_Photon_Voice_AudioUtil_TempoUp_T__endShort)[bVar4]);
		return iVar1;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$processFloat: clean
	private int TempoUp___Il2CppFullySharedGenericType__processFloat(Single[] s, Single[] d)
	{
		uint uVar1;
		uint uVar2;
		uint uVar3;
		float fVar4;
		int iVar5;
		uint uVar6;
		sbyte cVar7;
		int iVar8;
		uint uVar9;
		ulong uVar10;
		int iVar11;
		long lVar12;
		int iVar13;
		ulong uVar14;
		uint uVar15;

		iVar5 = this.channels;
		if (iVar5 == 1) {
			if (s == null) goto label_042e6596;
			if (0 < (int)s.Length) {
				uVar14 = s.Length & 0xffffffff;
				cVar7 = this.skipping;
				uVar10 = 0;
				uVar15 = 0;
				do {
					while(true) {
						fVar4 = s[uVar10];
						iVar11 = -1;
						if (fVar4 < 0.0) break;
						if (this.sign < 0) {
							iVar13 = this.skipGroup;
							iVar8 = this.waveCnt + 1;
							this.waveCnt = iVar8;
							iVar8 = iVar8 % (this.skipFactor * iVar13);
							cVar7 = iVar8 < iVar13;
							this.skipping = iVar8 < iVar13;
							iVar11 = 0;
							break;
						}
						if (cVar7 != false) goto label_042e63a6;
	label_042e63cc: ;
						if (d == null) goto label_042e6596;
						if ((uint)d.Length <= uVar15) goto label_042e65b0;
						lVar12 = (long)(int)uVar15;
						uVar15 = uVar15 + 1;
						d[lVar12] = fVar4;
						uVar10 = uVar10 + 1;
						if (uVar14 == uVar10) goto label_042e659e;
					}
					this.sign = iVar11;
					if (cVar7 == false) goto label_042e63cc;
	label_042e63a6: ;
					uVar10 = uVar10 + 1;
				} while (uVar14 != uVar10);
				goto label_042e659e;
			}
		}
		else if (iVar5 == 2) {
			if (s == null) {
	label_042e6596: ;
				throw new NullReferenceException();
			}
			uVar6 = (uint)s.Length;
			if (d != null) {
				uVar15 = 0;
				if (0 < (int)uVar6) {
					uVar9 = 1;
					do {
						while(true) {
							if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e65b0;
							fVar4 = s[(int)(uVar9 - 1)];
							if (0.0 <= s[(int)uVar9] + fVar4) break;
							this.sign = -1;
							if (this.skipping == false) goto label_042e62de;
	label_042e628f: ;
							iVar13 = uVar9 + 1;
							uVar9 = uVar9 + 2;
							if ((int)uVar6 <= iVar13) goto label_042e659e;
						}
						if (this.sign < 0) {
							iVar13 = this.skipGroup;
							iVar8 = this.waveCnt + 1;
							this.waveCnt = iVar8;
							iVar8 = iVar8 % (this.skipFactor * iVar13);
							this.skipping = iVar8 < iVar13;
							this.sign = 0;
							if (iVar13 <= iVar8) goto label_042e62de;
							goto label_042e628f;
						}
						if (this.skipping != false) goto label_042e628f;
	label_042e62de: ;
						uVar2 = (uint)d.Length;
						if (uVar2 <= uVar15) goto label_042e65b0;
						uVar1 = uVar15 + 1;
						d[(int)uVar15] = fVar4;
						if (uVar2 <= uVar1) goto label_042e65b0;
						uVar15 = uVar15 + 2;
						d[(int)uVar1] = s[(int)uVar9];
						iVar13 = uVar9 + 1;
						uVar9 = uVar9 + 2;
					} while (iVar13 < (int)uVar6);
				}
				goto label_042e659e;
			}
			if (0 < (int)uVar6) {
				uVar15 = 0;
				do {
					if ((uVar6 <= uVar15) || (uVar6 <= uVar15 + 1)) {
	label_042e65b0: ;
						throw new IndexOutOfRangeException();
					}
					if (0.0 <= s[(int)uVar15] + s[(int)(uVar15 + 1)]) {
						if (-1 < this.sign) {
							cVar7 = this.skipping;
							goto joined_r0x042e652c;
						}
						iVar13 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar13);
						this.skipping = iVar8 < iVar13;
						this.sign = 0;
						if (iVar13 <= iVar8) goto label_042e6596;
					}
					else {
						this.sign = -1;
						cVar7 = this.skipping;
	joined_r0x042e652c: ;
						if (cVar7 == false) goto label_042e6596;
					}
					uVar15 = uVar15 + 2;
				} while ((int)uVar15 < (int)uVar6);
			}
		}
		else {
			if (s == null) goto label_042e6596;
			uVar6 = (uint)s.Length;
			if (0 < (int)uVar6) {
				uVar9 = 0;
				uVar15 = 0;
				do {
					while(true) {
						if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5)) goto label_042e65b0;
						fVar4 = s[(int)uVar9];
						if (0.0 <= s[(int)uVar2] + fVar4) break;
						this.sign = -1;
						if (this.skipping != false) goto label_042e642f;
	label_042e6482: ;
						if (d == null) goto label_042e6596;
						uVar1 = (uint)d.Length;
						if (uVar1 <= uVar15) goto label_042e65b0;
						uVar3 = uVar15 + 1;
						d[(int)uVar15] = fVar4;
						if (uVar1 <= uVar3) goto label_042e65b0;
						uVar15 = uVar15 + 2;
						d[(int)uVar3] = s[(int)uVar2];
						uVar9 = uVar9 + iVar5;
						if ((int)uVar6 <= (int)uVar9) goto label_042e659e;
					}
					if (this.sign < 0) {
						iVar13 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar13);
						this.skipping = iVar8 < iVar13;
						this.sign = 0;
						if (iVar8 < iVar13) goto label_042e642f;
						goto label_042e6482;
					}
					if (this.skipping == false) goto label_042e6482;
	label_042e642f: ;
					uVar9 = uVar9 + iVar5;
				} while ((int)uVar9 < (int)uVar6);
				goto label_042e659e;
			}
		}
		uVar15 = 0;
	label_042e659e: ;
		return (int)uVar15 / iVar5;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$endFloat: clean
	private int TempoUp___Il2CppFullySharedGenericType__endFloat(Single[] s)
	{
		int iVar1;
		uint uVar2;
		ulong uVar3;
		int iVar4;
		int iVar5;
		int iVar6;
		uint uVar7;
		ulong uVar8;

		iVar1 = this.channels;
		if (iVar1 == 1) {
			if (s == null) goto label_042e678c;
			uVar3 = s.Length;
			if (0 < (int)uVar3) {
				uVar8 = 0;
				do {
					iVar4 = -1;
					if (s[uVar8] <= 0.0 && s[uVar8] != 0.0) {
	label_042e66a0: ;
						this.sign = iVar4;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar5 = this.waveCnt + 1;
						this.waveCnt = iVar5;
						iVar5 = iVar5 % (this.skipFactor * iVar1);
						iVar4 = 0;
						this.skipping = iVar5 < iVar1;
						if (iVar5 < iVar1) goto label_042e66a0;
						goto label_042e66e3;
					}
					uVar8 = uVar8 + 1;
				} while ((uVar3 & 0xffffffff) != uVar8);
			}
		}
		else if (iVar1 == 2) {
			if (s == null) {
	label_042e678c: ;
				throw new NullReferenceException();
			}
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
	label_042e6787: ;
						throw new IndexOutOfRangeException();
					}
					iVar4 = -1;
					if (s[(int)uVar7] + s[(int)(uVar7 + 1)] < 0.0) {
	label_042e6600: ;
						this.sign = iVar4;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar5 = this.waveCnt + 1;
						this.waveCnt = iVar5;
						iVar5 = iVar5 % (this.skipFactor * iVar1);
						iVar4 = 0;
						this.skipping = iVar5 < iVar1;
						if (iVar1 <= iVar5) {
							uVar8 = (ulong)(uint)((int)uVar7 / 2);
	label_042e66e3: ;
							return (int32_t)uVar8;
						}
						goto label_042e6600;
					}
					uVar7 = uVar7 + 2;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		else {
			if (s == null) goto label_042e678c;
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e6787;
					iVar4 = -1;
					if (s[(int)uVar7] + s[(int)(uVar7 + 1)] < 0.0) {
	label_042e6710: ;
						this.sign = iVar4;
					}
					else if (this.sign < 0) {
						iVar5 = this.skipGroup;
						iVar6 = this.waveCnt + 1;
						this.waveCnt = iVar6;
						iVar6 = iVar6 % (this.skipFactor * iVar5);
						iVar4 = 0;
						this.skipping = iVar6 < iVar5;
						if (iVar5 <= iVar6) {
							return (int)uVar7 / iVar1;
						}
						goto label_042e6710;
					}
					uVar7 = uVar7 + iVar1;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		return 0;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$processShort: clean
	private int TempoUp___Il2CppFullySharedGenericType__processShort(Int16[] s, Int16[] d)
	{
		uint uVar1;
		uint uVar2;
		uint uVar3;
		short sVar4;
		int iVar5;
		uint uVar6;
		sbyte cVar7;
		int iVar8;
		uint uVar9;
		ulong uVar10;
		long lVar11;
		int iVar12;
		uint uVar13;
		ulong uVar14;

		iVar5 = this.channels;
		if (iVar5 == 1) {
			if (s == null) goto label_042e6b26;
			if (0 < (int)s.Length) {
				uVar14 = s.Length & 0xffffffff;
				cVar7 = this.skipping;
				uVar10 = 0;
				uVar13 = 0;
				do {
					while (true) {
						sVar4 = s[uVar10];
						if (!(-1 < sVar4)) break;
						if (-1 < this.sign) goto joined_r0x042e694a;
						iVar12 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar12);
						cVar7 = iVar8 < iVar12;
						this.skipping = iVar8 < iVar12;
						this.sign = 0;
						if ((bool)cVar7) goto label_042e68f4;
	label_042e694c: ;
						if (d == null) goto label_042e6b26;
						if ((uint)d.Length <= uVar13) goto label_042e6b21;
						lVar11 = (long)(int)uVar13;
						uVar13 = uVar13 + 1;
						d[lVar11] = sVar4;
						uVar10 = uVar10 + 1;
						if (uVar14 == uVar10) goto label_042e6b0b;
					}
					this.sign = -1;
	joined_r0x042e694a: ;
					if (cVar7 == false) goto label_042e694c;
	label_042e68f4: ;
					uVar10 = uVar10 + 1;
				} while (uVar14 != uVar10);
				goto label_042e6b0b;
			}
		}
		else if (iVar5 == 2) {
			if (s == null) {
	label_042e6b26: ;
				throw new NullReferenceException();
			}
			uVar6 = (uint)s.Length;
			if (d != null) {
				uVar13 = 0;
				if (0 < (int)uVar6) {
					uVar9 = 1;
					do {
						while(true) {
							if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e6b21;
							sVar4 = s[(int)(uVar9 - 1)];
							if (-1 < (int)s[(int)uVar9] + (int)sVar4) break;
							this.sign = -1;
							if (this.skipping == false) goto label_042e687f;
	label_042e6820: ;
							iVar12 = uVar9 + 1;
							uVar9 = uVar9 + 2;
							if ((int)uVar6 <= iVar12) goto label_042e6b0b;
						}
						if (this.sign < 0) {
							iVar12 = this.skipGroup;
							iVar8 = this.waveCnt + 1;
							this.waveCnt = iVar8;
							iVar8 = iVar8 % (this.skipFactor * iVar12);
							this.skipping = iVar8 < iVar12;
							this.sign = 0;
							if (iVar12 <= iVar8) goto label_042e687f;
							goto label_042e6820;
						}
						if (this.skipping != false) goto label_042e6820;
	label_042e687f: ;
						uVar2 = (uint)d.Length;
						if (uVar2 <= uVar13) goto label_042e6b21;
						uVar1 = uVar13 + 1;
						d[(int)uVar13] = sVar4;
						if (uVar2 <= uVar1) goto label_042e6b21;
						uVar13 = uVar13 + 2;
						d[(int)uVar1] = s[(int)uVar9];
						iVar12 = uVar9 + 1;
						uVar9 = uVar9 + 2;
					} while (iVar12 < (int)uVar6);
				}
				goto label_042e6b0b;
			}
			if (0 < (int)uVar6) {
				uVar13 = 0;
				do {
					if ((uVar6 <= uVar13) || (uVar6 <= uVar13 + 1)) {
	label_042e6b21: ;
						throw new IndexOutOfRangeException();
					}
					if ((int)s[(int)(uVar13 + 1)] + (int)s[(int)uVar13] < 0) {
						this.sign = -1;
	label_042e6af7: ;
						cVar7 = this.skipping;
					}
					else {
						if (-1 < this.sign) goto label_042e6af7;
						iVar12 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar12);
						cVar7 = iVar8 < iVar12;
						this.skipping = iVar8 < iVar12;
						this.sign = 0;
					}
					if (cVar7 == false) goto label_042e6b26;
					uVar13 = uVar13 + 2;
				} while ((int)uVar13 < (int)uVar6);
			}
		}
		else {
			if (s == null) goto label_042e6b26;
			uVar6 = (uint)s.Length;
			if (0 < (int)uVar6) {
				uVar9 = 0;
				uVar13 = 0;
				do {
					while(true) {
						if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5)) goto label_042e6b21;
						sVar4 = s[(int)uVar9];
						if (-1 < (int)s[(int)uVar2] + (int)sVar4) break;
						this.sign = -1;
						if (this.skipping != false) goto label_042e69d0;
	label_042e6a3f: ;
						if (d == null) goto label_042e6b26;
						uVar1 = (uint)d.Length;
						if (uVar1 <= uVar13) goto label_042e6b21;
						uVar3 = uVar13 + 1;
						d[(int)uVar13] = sVar4;
						if (uVar1 <= uVar3) goto label_042e6b21;
						uVar13 = uVar13 + 2;
						d[(int)uVar3] = s[(int)uVar2];
						uVar9 = uVar9 + iVar5;
						if ((int)uVar6 <= (int)uVar9) goto label_042e6b0b;
					}
					if (this.sign < 0) {
						iVar12 = this.skipGroup;
						iVar8 = this.waveCnt + 1;
						this.waveCnt = iVar8;
						iVar8 = iVar8 % (this.skipFactor * iVar12);
						this.skipping = iVar8 < iVar12;
						this.sign = 0;
						if (iVar8 < iVar12) goto label_042e69d0;
						goto label_042e6a3f;
					}
					if (this.skipping == false) goto label_042e6a3f;
	label_042e69d0: ;
					uVar9 = uVar9 + iVar5;
				} while ((int)uVar9 < (int)uVar6);
				goto label_042e6b0b;
			}
		}
		uVar13 = 0;
	label_042e6b0b: ;
		return (int)uVar13 / iVar5;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$endShort: clean
	private int TempoUp___Il2CppFullySharedGenericType__endShort(Int16[] s)
	{
		int iVar1;
		uint uVar2;
		ulong uVar3;
		int iVar4;
		int iVar5;
		int iVar6;
		uint uVar7;
		ulong uVar8;

		iVar1 = this.channels;
		if (iVar1 == 1) {
			if (s == null) goto label_042e6ce9;
			uVar3 = s.Length;
			if (0 < (int)uVar3) {
				uVar8 = 0;
				do {
					if (s[uVar8] < 0) {
						iVar5 = -1;
	label_042e6c15: ;
						this.sign = iVar5;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar4 = this.waveCnt + 1;
						this.waveCnt = iVar4;
						iVar4 = iVar4 % (this.skipFactor * iVar1);
						iVar5 = 0;
						this.skipping = iVar4 < iVar1;
						if (iVar4 < iVar1) goto label_042e6c15;
						goto label_042e6c54;
					}
					uVar8 = uVar8 + 1;
				} while ((uVar3 & 0xffffffff) != uVar8);
			}
		}
		else if (iVar1 == 2) {
			if (s == null) {
	label_042e6ce9: ;
				throw new NullReferenceException();
			}
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
	label_042e6ce4: ;
						throw new IndexOutOfRangeException();
					}
					if ((int)s[(int)(uVar7 + 1)] + (int)s[(int)uVar7] < 0) {
						iVar5 = -1;
	label_042e6b75: ;
						this.sign = iVar5;
					}
					else if (this.sign < 0) {
						iVar1 = this.skipGroup;
						iVar4 = this.waveCnt + 1;
						this.waveCnt = iVar4;
						iVar4 = iVar4 % (this.skipFactor * iVar1);
						iVar5 = 0;
						this.skipping = iVar4 < iVar1;
						if (iVar1 <= iVar4) {
							uVar8 = (ulong)(uint)((int)uVar7 / 2);
	label_042e6c54: ;
							return (int32_t)uVar8;
						}
						goto label_042e6b75;
					}
					uVar7 = uVar7 + 2;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		else {
			if (s == null) goto label_042e6ce9;
			uVar2 = (uint)s.Length;
			if (0 < (int)uVar2) {
				uVar7 = 0;
				do {
					if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e6ce4;
					if ((int)s[(int)uVar7] + (int)s[(int)(uVar7 + 1)] < 0) {
						iVar5 = -1;
	label_042e6c75: ;
						this.sign = iVar5;
					}
					else if (this.sign < 0) {
						iVar4 = this.skipGroup;
						iVar6 = this.waveCnt + 1;
						this.waveCnt = iVar6;
						iVar6 = iVar6 % (this.skipFactor * iVar4);
						iVar5 = 0;
						this.skipping = iVar6 < iVar4;
						if (iVar4 <= iVar6) {
							return (int)uVar7 / iVar1;
						}
						goto label_042e6c75;
					}
					uVar7 = uVar7 + iVar1;
				} while ((int)uVar7 < (int)uVar2);
			}
		}
		return 0;
	}

	// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$.ctor: 8 lines keep C-only constructs
	private void TempoUp___Il2CppFullySharedGenericType___ctor()
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer pIVar2;
		InvokerMethod pIVar3;
		long lVar4;
		ulong __n;
		ulong __s;
		byte puVar5;
		AudioUtil.TempoUp<T> pPVar6;
		ulong uStack_40;
		ulong local_38;
		int local_2c;

		if (g_data_07540094 == false) {
			uStack_40 = 0x42e6d1a;
			g_data_07540094 = true;
		}
		pPVar6 = method.klass;
		__n = (ulong)(pPVar6.rgctx_data._6_T._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__s = (ulong)((long)&local_38 + lVar4);
		*(ulong)((long)&uStack_40 + lVar4) = 0x42e6d52;
		memset(__s, 0, __n);
		puVar5 = (byte)((long)&local_38 + lVar4);
		if ((typeof(Marshal)._2).cctor_finished_or_no_cctor == 0) {
			*(ulong)((long)&uStack_40 + lVar4) = 0x42e6d6a;
			puVar5 = (byte)((long)&local_38 + lVar4);
			pPVar6 = method.klass;
		}
		pMVar1 = pPVar6.rgctx_data._7_System_Runtime_InteropServices_Marshal_SizeOf_T_;
		pIVar2 = pMVar1.methodPointer;
		if (-1 < (int)(pPVar6.rgctx_data._6_T._1).byval_arg.bits) {
			__s = (ulong)*__s;
		}
		pIVar3 = pMVar1.invoker_method;
		local_38 = __s;
		*(ulong)(puVar5 + -8) = 0x42e6d9b;
		(*pIVar3)(pIVar2,pMVar1,null,&local_38,&local_2c);
		this.sizeofT = local_2c;
		*(ulong)(puVar5 + -8) = 0x42e6dac;
		base();
		return;
	}

	// Photon.Voice.AudioUtil.ToneAudioPusher<float>$$.ctor: clean
	private void ToneAudioPusher_float___ctor(int frequency, int bufSizeMs, int samplingRate, int channels)
	{
		base(bufSizeMs, samplingRate, channels);
		if (this == null) {
			throw new NullReferenceException();
		}
		this.k =((double)frequency * 6.283185307179586) / (double)this._SamplingRate_k__BackingField;
		return;
	}

	// Photon.Voice.AudioUtil.ToneAudioPusher<float>$$Gen: clean
	private int ToneAudioPusher_float__Gen(Single[] buf, long timeSamples)
	{
		int iVar1;

		if (this == null) {
			throw new NullReferenceException();
		}
		iVar1 = AudioUtil.ToneToBuf<float>(buf, timeSamples, this._Channels_k__BackingField, 0.2, this.k, 0.0);
		return iVar1;
	}

	// Photon.Voice.AudioUtil.ToneAudioPusher<__Il2CppFullySharedGenericType>$$.ctor: 2 lines keep C-only constructs
	private void ToneAudioPusher___Il2CppFullySharedGenericType___ctor(int frequency, int bufSizeMs, int samplingRate, int channels)
	{
		int iVar1;

		(*method.klass.rgctx_data._0_Photon_Voice_AudioUtil_GeneratorPusher_T___ctor.methodPointer)(this,(ulong)(uint)bufSizeMs,(ulong)(uint)samplingRate,channels);
		if (this == null) {
			throw new NullReferenceException();
		}
		iVar1 = (*method.klass.rgctx_data._2_Photon_Voice_AudioUtil_GeneratorPusher_T__get_SamplingRate. methodPointer)(this);
		this.k = ((double)frequency * 6.283185307179586) / (double)iVar1;
		return;
	}

	// Photon.Voice.AudioUtil.ToneAudioPusher<__Il2CppFullySharedGenericType>$$Gen: 3 lines keep C-only constructs
	private int ToneAudioPusher___Il2CppFullySharedGenericType__Gen(__Il2CppFullySharedGenericType[] buf, long timeSamples)
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer vtableDispatch;
		uint uVar2;
		int iVar3;

		if (this == null) {
			throw new NullReferenceException();
		}
		uVar2 = (*method.klass.rgctx_data._5_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels. methodPointer)();
		pMVar1 = method.klass.rgctx_data._6_Photon_Voice_AudioUtil_ToneToBuf_T_;
		vtableDispatch = pMVar1.methodPointer;
		iVar3 = (*vtableDispatch)(0x3fc999999999999a,this.k,0,buf,timeSamples,(ulong)uVar2,pMVar1, vtableDispatch);
		return iVar3;
	}

	// Photon.Voice.AudioUtil.ToneAudioReader<__Il2CppFullySharedGenericType>$$.ctor: 2 lines keep C-only constructs
	private void ToneAudioReader___Il2CppFullySharedGenericType___ctor(Func<double> clockSec, double frequency, int samplingRate, int channels)
	{
		int iVar1;

		(*method.klass.rgctx_data._0_Photon_Voice_AudioUtil_GeneratorReader_T___ctor.methodPointer)();
		if (this == null) {
			throw new NullReferenceException();
		}
		iVar1 = (*method.klass.rgctx_data._2_Photon_Voice_AudioUtil_GeneratorReader_T__get_SamplingRate. methodPointer)(this);
		this.k = (frequency * 6.283185307179586) / (double)iVar1;
		return;
	}

	// Photon.Voice.AudioUtil.ToneAudioReader<__Il2CppFullySharedGenericType>$$Gen: 3 lines keep C-only constructs
	private int ToneAudioReader___Il2CppFullySharedGenericType__Gen(__Il2CppFullySharedGenericType[] buf, long timeSamples)
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer vtableDispatch;
		uint uVar2;
		int iVar3;

		if (this == null) {
			throw new NullReferenceException();
		}
		uVar2 = (*method.klass.rgctx_data._5_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels. methodPointer)();
		pMVar1 = method.klass.rgctx_data._6_Photon_Voice_AudioUtil_ToneToBuf_T_;
		vtableDispatch = pMVar1.methodPointer;
		iVar3 = (*vtableDispatch)(0x3fc999999999999a,this.k,0,buf,timeSamples,(ulong)uVar2,pMVar1, vtableDispatch);
		return iVar3;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$get_IsCalibrating: clean
	private bool VoiceDetectorCalibration_short__get_IsCalibrating()
	{
		return 0 < this.calibrateCount;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$.ctor: clean
	private void VoiceDetectorCalibration_short___ctor(AudioUtil.IVoiceDetector voiceDetector, AudioUtil.ILevelMeter levelMeter, int samplingRate, int channels)
	{
		base();
		this.valuesPerSec = samplingRate * channels;
		this.voiceDetector = voiceDetector;
		this.levelMeter = levelMeter;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$Calibrate: clean
	private void VoiceDetectorCalibration_short__Calibrate(int durationMs, Action<float> onCalibrated)
	{
		object obj;

		this.calibrateCount = (durationMs * this.valuesPerSec) / 1000;
		this.onCalibrated = onCalibrated;
		obj = (object)this.levelMeter;
		if (obj == null) {
			throw new NullReferenceException();
		}
		obj.ResetAccumAvgPeakAmp();
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$Process: clean
	private Int16[] VoiceDetectorCalibration_short__Process(Int16[] buf)
	{
		object pIVar1;
		object obj;
		Action<float> pSVar4;
		int iVar5;
		float fVar9;

		iVar5 = this.calibrateCount;
		if (iVar5 == 0) {
			return buf;
		}
		if (buf != null) {
			iVar5 = iVar5 - (int)buf.Length;
			this.calibrateCount = iVar5;
			if (0 < iVar5) {
				return buf;
			}
			this.calibrateCount = 0;
			pIVar1 = (object)this.levelMeter;
			if (pIVar1 != null) {
				obj = (object)this.voiceDetector;
				fVar9 = pIVar1.get_Threshold();
				if (obj != null) {
					obj.get_Threshold(fVar9 + fVar9);
					pSVar4 = this.onCalibrated;
					if (pSVar4 == null) {
						return buf;
					}
					pIVar1 = (object)this.voiceDetector;
					if (pIVar1 != null) {
						pIVar1.get_Threshold();
						(*(code)pSVar4.invoke_impl)(pSVar4.method_code,pSVar4.method);
						return buf;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$Dispose: clean
	private void VoiceDetectorCalibration_short__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$get_IsCalibrating: clean
	private bool VoiceDetectorCalibration_float__get_IsCalibrating()
	{
		return 0 < this.calibrateCount;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$.ctor: clean
	private void VoiceDetectorCalibration_float___ctor(AudioUtil.IVoiceDetector voiceDetector, AudioUtil.ILevelMeter levelMeter, int samplingRate, int channels)
	{
		base();
		this.valuesPerSec = samplingRate * channels;
		this.voiceDetector = voiceDetector;
		this.levelMeter = levelMeter;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$Calibrate: clean
	private void VoiceDetectorCalibration_float__Calibrate(int durationMs, Action<float> onCalibrated)
	{
		object obj;

		this.calibrateCount = (durationMs * this.valuesPerSec) / 1000;
		this.onCalibrated = onCalibrated;
		obj = (object)this.levelMeter;
		if (obj == null) {
			throw new NullReferenceException();
		}
		obj.ResetAccumAvgPeakAmp();
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$Process: clean
	private Single[] VoiceDetectorCalibration_float__Process(Single[] buf)
	{
		object pIVar1;
		object obj;
		Action<float> pSVar4;
		int iVar5;
		float fVar9;

		iVar5 = this.calibrateCount;
		if (iVar5 == 0) {
			return buf;
		}
		if (buf != null) {
			iVar5 = iVar5 - (int)buf.Length;
			this.calibrateCount = iVar5;
			if (0 < iVar5) {
				return buf;
			}
			this.calibrateCount = 0;
			pIVar1 = (object)this.levelMeter;
			if (pIVar1 != null) {
				obj = (object)this.voiceDetector;
				fVar9 = pIVar1.get_Threshold();
				if (obj != null) {
					obj.get_Threshold(fVar9 + fVar9);
					pSVar4 = this.onCalibrated;
					if (pSVar4 == null) {
						return buf;
					}
					pIVar1 = (object)this.voiceDetector;
					if (pIVar1 != null) {
						pIVar1.get_Threshold();
						(*(code)pSVar4.invoke_impl)(pSVar4.method_code,pSVar4.method);
						return buf;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$Dispose: clean
	private void VoiceDetectorCalibration_float__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$get_IsCalibrating: clean
	private bool VoiceDetectorCalibration___Il2CppFullySharedGenericType__get_IsCalibrating()
	{
		return 0 < this.calibrateCount;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void VoiceDetectorCalibration___Il2CppFullySharedGenericType___ctor(AudioUtil.IVoiceDetector voiceDetector, AudioUtil.ILevelMeter levelMeter, int samplingRate, int channels)
	{
		base();
		this.valuesPerSec = samplingRate * channels;
		this.voiceDetector = voiceDetector;
		this.levelMeter = levelMeter;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$Calibrate: clean
	private void VoiceDetectorCalibration___Il2CppFullySharedGenericType__Calibrate(int durationMs, Action<float> onCalibrated)
	{
		object obj;

		this.calibrateCount = (durationMs * this.valuesPerSec) / 1000;
		this.onCalibrated = onCalibrated;
		obj = (object)this.levelMeter;
		if (obj == null) {
			throw new NullReferenceException();
		}
		obj.ResetAccumAvgPeakAmp();
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$Process: clean
	private __Il2CppFullySharedGenericType[] VoiceDetectorCalibration___Il2CppFullySharedGenericType__Process(__Il2CppFullySharedGenericType[] buf)
	{
		object pIVar1;
		object obj;
		Action<float> pSVar4;
		int iVar5;
		float fVar9;

		iVar5 = this.calibrateCount;
		if (iVar5 == 0) {
			return buf;
		}
		if (buf != null) {
			iVar5 = iVar5 - (int)buf.Length;
			this.calibrateCount = iVar5;
			if (0 < iVar5) {
				return buf;
			}
			this.calibrateCount = 0;
			pIVar1 = (object)this.levelMeter;
			if (pIVar1 != null) {
				obj = (object)this.voiceDetector;
				fVar9 = pIVar1.get_Threshold();
				if (obj != null) {
					obj.get_Threshold(fVar9 + fVar9);
					pSVar4 = this.onCalibrated;
					if (pSVar4 == null) {
						return buf;
					}
					pIVar1 = (object)this.voiceDetector;
					if (pIVar1 != null) {
						pIVar1.get_Threshold();
						(*(code)pSVar4.invoke_impl)(pSVar4.method_code,pSVar4.method);
						return buf;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void VoiceDetectorCalibration___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_On: clean
	private bool VoiceDetector_short__get_On()
	{
		return this._On_k__BackingField;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_On: clean
	private void VoiceDetector_short__set_On(bool value)
	{
		this._On_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_Threshold: clean
	private float VoiceDetector_short__get_Threshold()
	{
		return this.threshold * this.norm;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_Threshold: clean
	private void VoiceDetector_short__set_Threshold(float value)
	{
		this.threshold = value / this.norm;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_Detected: clean
	private bool VoiceDetector_short__get_Detected()
	{
		return this.detected;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_Detected: clean
	private void VoiceDetector_short__set_Detected(bool value)
	{
		sbyte cVar1;
		Action pSVar2;
		DateTime SVar3;

		if (Il2CppMethodInitialized_0754113a == false) {
			Il2CppMethodInitialized_0754113a = true;
			cVar1 = this.detected;
		}
		else {
			cVar1 = this.detected;
		}
		if ((bool)cVar1 != value) {
			this.detected = value;
			SVar3 = DateTime.Now;
			this._DetectedTime_k__BackingField._dateData = (uint64_t)SVar3._dateData;
			if ((this.detected != false) &&(pSVar2 = this.OnDetected, pSVar2 != null)) {
				(*(code)pSVar2.invoke_impl)(pSVar2.method_code,pSVar2.method);
				return;
			}
		}
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_DetectedTime: clean
	private DateTime VoiceDetector_short__get_DetectedTime()
	{
		return (DateTime)(DateTime)this._DetectedTime_k__BackingField._dateData;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_DetectedTime: clean
	private void VoiceDetector_short__set_DetectedTime(DateTime value)
	{
		this._DetectedTime_k__BackingField._dateData = (uint64_t)value._dateData;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_ActivityDelayMs: clean
	private int VoiceDetector_short__get_ActivityDelayMs()
	{
		return this.activityDelay;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_ActivityDelayMs: clean
	private void VoiceDetector_short__set_ActivityDelayMs(int value)
	{
		this.activityDelay = value;
		this.activityDelayValuesCount = (value * this.valuesCountPerSec) / 1000;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$add_OnDetected: 2 lines keep C-only constructs
	private void VoiceDetector_short__add_OnDetected(Action value)
	{
		Action pSVar1;
		Delegate value_00;
		Action a;
		bool bVar2;

		a = this.OnDetected;
		while(true) {
			value_00 = Delegate.Combine((Delegate)a, (Delegate)value);
			if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
			pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDetected, value_00, a);
			bVar2 = pSVar1 == a;
			a = pSVar1;
			if (bVar2) {
				return;
			}
		}
		throw new InvalidCastException();
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$remove_OnDetected: 2 lines keep C-only constructs
	private void VoiceDetector_short__remove_OnDetected(Action value)
	{
		Action pSVar1;
		Delegate value_00;
		Action source;
		bool bVar2;

		source = this.OnDetected;
		while(true) {
			value_00 = Delegate.Remove((Delegate)source, (Delegate)value);
			if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
			pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDetected, value_00, source);
			bVar2 = pSVar1 == source;
			source = pSVar1;
			if (bVar2) {
				return;
			}
		}
		throw new InvalidCastException();
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$.ctor: clean
	private void VoiceDetector_short___ctor(int samplingRate, int numChannels)
	{
		base();
		this.valuesCountPerSec = samplingRate * numChannels;
		this.activityDelay = 500;
		this.activityDelayValuesCount = (samplingRate * numChannels * 500) / 1000;
		this._On_k__BackingField = true;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<short>$$Dispose: clean
	private void VoiceDetector_short__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_On: clean
	private bool VoiceDetector_float__get_On()
	{
		return this._On_k__BackingField;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_On: clean
	private void VoiceDetector_float__set_On(bool value)
	{
		this._On_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_Threshold: clean
	private float VoiceDetector_float__get_Threshold()
	{
		return this.threshold * this.norm;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_Threshold: clean
	private void VoiceDetector_float__set_Threshold(float value)
	{
		this.threshold = value / this.norm;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_Detected: clean
	private bool VoiceDetector_float__get_Detected()
	{
		return this.detected;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_Detected: clean
	private void VoiceDetector_float__set_Detected(bool value)
	{
		sbyte cVar1;
		Action pSVar2;
		DateTime SVar3;

		if (Il2CppMethodInitialized_0754113d == false) {
			Il2CppMethodInitialized_0754113d = true;
			cVar1 = this.detected;
		}
		else {
			cVar1 = this.detected;
		}
		if ((bool)cVar1 != value) {
			this.detected = value;
			SVar3 = DateTime.Now;
			this._DetectedTime_k__BackingField._dateData = (uint64_t)SVar3._dateData;
			if ((this.detected != false) &&(pSVar2 = this.OnDetected, pSVar2 != null)) {
				(*(code)pSVar2.invoke_impl)(pSVar2.method_code,pSVar2.method);
				return;
			}
		}
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_DetectedTime: clean
	private DateTime VoiceDetector_float__get_DetectedTime()
	{
		return (DateTime)(DateTime)this._DetectedTime_k__BackingField._dateData;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_DetectedTime: clean
	private void VoiceDetector_float__set_DetectedTime(DateTime value)
	{
		this._DetectedTime_k__BackingField._dateData = (uint64_t)value._dateData;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_ActivityDelayMs: clean
	private int VoiceDetector_float__get_ActivityDelayMs()
	{
		return this.activityDelay;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_ActivityDelayMs: clean
	private void VoiceDetector_float__set_ActivityDelayMs(int value)
	{
		this.activityDelay = value;
		this.activityDelayValuesCount = (value * this.valuesCountPerSec) / 1000;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$add_OnDetected: 2 lines keep C-only constructs
	private void VoiceDetector_float__add_OnDetected(Action value)
	{
		Action pSVar1;
		Delegate value_00;
		Action a;
		bool bVar2;

		a = this.OnDetected;
		while(true) {
			value_00 = Delegate.Combine((Delegate)a, (Delegate)value);
			if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
			pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDetected, value_00, a);
			bVar2 = pSVar1 == a;
			a = pSVar1;
			if (bVar2) {
				return;
			}
		}
		throw new InvalidCastException();
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$remove_OnDetected: 2 lines keep C-only constructs
	private void VoiceDetector_float__remove_OnDetected(Action value)
	{
		Action pSVar1;
		Delegate value_00;
		Action source;
		bool bVar2;

		source = this.OnDetected;
		while(true) {
			value_00 = Delegate.Remove((Delegate)source, (Delegate)value);
			if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
			pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDetected, value_00, source);
			bVar2 = pSVar1 == source;
			source = pSVar1;
			if (bVar2) {
				return;
			}
		}
		throw new InvalidCastException();
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$.ctor: clean
	private void VoiceDetector_float___ctor(int samplingRate, int numChannels)
	{
		base();
		this.valuesCountPerSec = samplingRate * numChannels;
		this.activityDelay = 500;
		this.activityDelayValuesCount = (samplingRate * numChannels * 500) / 1000;
		this._On_k__BackingField = true;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<float>$$Dispose: clean
	private void VoiceDetector_float__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_On: clean
	private bool VoiceDetector___Il2CppFullySharedGenericType__get_On()
	{
		return this._On_k__BackingField;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_On: clean
	private void VoiceDetector___Il2CppFullySharedGenericType__set_On(bool value)
	{
		this._On_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_Threshold: clean
	private float VoiceDetector___Il2CppFullySharedGenericType__get_Threshold()
	{
		return this.threshold * this.norm;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_Threshold: clean
	private void VoiceDetector___Il2CppFullySharedGenericType__set_Threshold(float value)
	{
		this.threshold = value / this.norm;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_Detected: clean
	private bool VoiceDetector___Il2CppFullySharedGenericType__get_Detected()
	{
		return this.detected;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_Detected: 3 lines keep C-only constructs
	private void VoiceDetector___Il2CppFullySharedGenericType__set_Detected(bool value)
	{
		sbyte cVar1;
		Action pSVar2;
		code *vtableDispatch;
		DateTime SVar3;
		ulong extraout_RDX;

		if (Il2CppMethodInitialized_07541140 == false) {
			Il2CppMethodInitialized_07541140 = true;
			cVar1 = this.detected;
		}
		else {
			cVar1 = this.detected;
		}
		if ((bool)cVar1 != value) {
			this.detected = value;
			SVar3 = DateTime.Now;
			(*method.klass.rgctx_data._1_Photon_Voice_AudioUtil_VoiceDetector_T__set_DetectedTime.methodPointer)(this,SVar3._dateData);
			if ((this.detected != false) &&(pSVar2 = this.OnDetected, pSVar2 != null)) {
				vtableDispatch = (code)pSVar2.invoke_impl;
				(*vtableDispatch)(pSVar2.method_code,pSVar2.method,extraout_RDX,vtableDispatch);
				return;
			}
		}
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_DetectedTime: clean
	private DateTime VoiceDetector___Il2CppFullySharedGenericType__get_DetectedTime()
	{
		return (DateTime)(DateTime)this._DetectedTime_k__BackingField._dateData;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_DetectedTime: clean
	private void VoiceDetector___Il2CppFullySharedGenericType__set_DetectedTime(DateTime value)
	{
		this._DetectedTime_k__BackingField._dateData = (uint64_t)value._dateData;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_ActivityDelayMs: clean
	private int VoiceDetector___Il2CppFullySharedGenericType__get_ActivityDelayMs()
	{
		return this.activityDelay;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_ActivityDelayMs: clean
	private void VoiceDetector___Il2CppFullySharedGenericType__set_ActivityDelayMs(int value)
	{
		this.activityDelay = value;
		this.activityDelayValuesCount = (value * this.valuesCountPerSec) / 1000;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$add_OnDetected: 2 lines keep C-only constructs
	private void VoiceDetector___Il2CppFullySharedGenericType__add_OnDetected(Action value)
	{
		Action pSVar1;
		Delegate value_00;
		Action a;
		bool bVar2;

		a = this.OnDetected;
		while(true) {
			value_00 = Delegate.Combine((Delegate)a, (Delegate)value);
			if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
			pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDetected, value_00, a);
			bVar2 = pSVar1 == a;
			a = pSVar1;
			if (bVar2) {
				return;
			}
		}
		throw new InvalidCastException();
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$remove_OnDetected: 2 lines keep C-only constructs
	private void VoiceDetector___Il2CppFullySharedGenericType__remove_OnDetected(Action value)
	{
		Action pSVar1;
		Delegate value_00;
		Action source;
		bool bVar2;

		source = this.OnDetected;
		while(true) {
			value_00 = Delegate.Remove((Delegate)source, (Delegate)value);
			if ((value_00 != null) &&((Action)value_00.klass != typeof(Action))) break;
			pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&this.OnDetected, value_00, source);
			bVar2 = pSVar1 == source;
			source = pSVar1;
			if (bVar2) {
				return;
			}
		}
		throw new InvalidCastException();
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$.ctor: 2 lines keep C-only constructs
	private void VoiceDetector___Il2CppFullySharedGenericType___ctor(int samplingRate, int numChannels)
	{
		base();
		this.valuesCountPerSec = samplingRate * numChannels;
		(*method.klass.rgctx_data._2_Photon_Voice_AudioUtil_VoiceDetector_T__set_ActivityDelayMs.methodPointer)(this,500);
		(*method.klass.rgctx_data._3_Photon_Voice_AudioUtil_VoiceDetector_T__set_On.methodPointer)(this,1);
		return;
	}

	// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void VoiceDetector___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$get_LevelMeter: clean
	private AudioUtil.ILevelMeter VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__get_LevelMeter()
	{
		return this._LevelMeter_k__BackingField;
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$set_LevelMeter: clean
	private void VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__set_LevelMeter(AudioUtil.ILevelMeter value)
	{
		this._LevelMeter_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$get_VoiceDetector: clean
	private AudioUtil.IVoiceDetector VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__get_VoiceDetector()
	{
		return this._VoiceDetector_k__BackingField;
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$set_VoiceDetector: clean
	private void VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__set_VoiceDetector(AudioUtil.IVoiceDetector value)
	{
		this._VoiceDetector_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$.ctor: 37 lines keep C-only constructs
	private void VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___ctor(int samplingRate, int channels)
	{
		Il2CppMethodPointer pIVar1;
		code *pcVar2;
		int iVar3;
		int iVar4;
		uint uVar5;
		Il2CppClass pIVar6;
		object pIVar7;
		object pIVar8;
		AudioUtil.LevelMeterShort __this_00;
		AudioUtil.VoiceDetectorFloat __this_01;
		AudioUtil.LevelMeterFloat __this_02;
		ulong uVar9;
		ulong uVar10;
		AudioUtil.VoiceDetectorCalibration<T> pPVar11;
		String pSVar12;
		String str1;
		Exception __this_03;
		MethodInfo pMVar13;
		byte __dest;
		AudioUtil.VoiceLevelDetectCalibrate<T> pPVar14;
		object __src;
		ulong __n;
		byte[] auStack_58 = new byte[8];
		long local_50;
		AudioUtil.VoiceLevelDetectCalibrate<T> local_48;
		int local_40;
		int local_3c;
		MethodInfo local_38;

		local_40 = channels;
		local_3c = samplingRate;
		if (g_data_07541143 == false) {
			g_data_07541143 = true;
		}
		pIVar6 = method.klass.rgctx_data._2_T;
		uVar5 = (pIVar6._2).stack_slot_size;
		__n = (ulong)uVar5;
		local_48 = this;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			uVar5 = (pIVar6._2).stack_slot_size;
		}
		pPVar14 = local_48;
		__dest = auStack_58 + -((ulong)(uVar5 + 0x10) + 0xf & 0xfffffffffffffff0) + -(__n + 0xf & 0xfffffffffffffff0);
		*(ulong)(__dest + -8) = 0x47a1d4e;
		pPVar14 = new Object();
		pIVar6 = method.klass.rgctx_data._1_T__;
		local_38 = (MethodInfo)method;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			*(ulong)(__dest + -8) = 0x47a1d6f;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		*(ulong)(__dest + -8) = 0x47a1d7c;
		pIVar7 = new pIVar6[1];
		if (pIVar7 == null) {
			*(ulong)(__dest + -8) = 0x47a1ff3;
			throw new NullReferenceException();
		}
		if (*(int)&pIVar7[1].monitor != 0) {
			__src = pIVar7 + 2;
			*(ulong)(__dest + -8) = 0x47a1da7;
			memcpy(__dest, __src, __n);
			pIVar6 = local_38.klass.rgctx_data[2].klass;
			*(ulong)(__dest + -8) = 0x47a1dc2;
			pIVar8 = (object)__dest;
			if ((pIVar8 != null) && (pIVar8.klass == g_data_07556740)) {
				*(ulong)(__dest + -8) = 0x47a1eaa;
				iVar4 = local_3c;
				iVar3 = local_40;
				*(ulong)(__dest + -8) = 0x47a1ec5;
				__this_02 = new AudioUtil.LevelMeterFloat(iVar4, iVar3);
				pMVar13 = local_38;
				pPVar14 = local_48;
				pIVar1 = (local_38.klass.rgctx_data[3].method).methodPointer;
				*(ulong)(__dest + -8) = 0x47a1ee5;
				(*pIVar1)(pPVar14,__this_02);
				*(ulong)(__dest + -8) = 0x47a1ef4;
				__this_01 = il2cpp_codegen_object_new(typeof(AudioUtil.VoiceDetectorFloat)) ;
				*(ulong)(__dest + -8) = 0x47a1f07;
				__this_01 = new AudioUtil.VoiceDetectorShort(iVar4, iVar3);
	label_047a1f07: ;
				pIVar1 = (pMVar13.klass.rgctx_data[4].method).methodPointer;
				*(ulong)(__dest + -8) = 0x47a1f1f;
				(*pIVar1)(pPVar14,__this_01);
				pIVar1 = (pMVar13.klass.rgctx_data[6].method).methodPointer;
				*(ulong)(__dest + -8) = 0x47a1f34;
				uVar9 = (*pIVar1)(pPVar14);
				pcVar2 = (((Il2CppClass)pMVar13.klass.rgctx_data[7].method)._1).image;
				*(ulong)(__dest + -8) = 0x47a1f4c;
				uVar10 = (*pcVar2)(pPVar14);
				pIVar6 = pMVar13.klass.rgctx_data[8].klass;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					*(ulong)(__dest + -8) = 0x47a1f6d;
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				*(ulong)(__dest + -8) = 0x47a1f75;
				pPVar11 = (AudioUtil.VoiceDetectorCalibration<T>)il2cpp_codegen_object_new(pIVar6);
				iVar4 = local_3c;
				iVar3 = local_40;
				pcVar2 = (((Il2CppClass)pMVar13.klass.rgctx_data[9].method)._1).image;
				*(ulong)(__dest + -8) = 0x47a1f9b;
				(*pcVar2)(pPVar11,uVar9,uVar10,iVar4,iVar3);
				pPVar14.calibration = pPVar11;
				*(ulong)(__dest + -8) = 0x47a1fae;
				return;
			}
			if (*(int)&pIVar7[1].monitor != 0) {
				*(ulong)(__dest + -8) = 0x47a1df5;
				memcpy(__dest, __src, __n);
				pIVar6 = local_38.klass.rgctx_data[2].klass;
				*(ulong)(__dest + -8) = 0x47a1e10;
				pIVar8 = (object)__dest;
				if ((pIVar8 != null) && (pIVar8.klass == g_data_07556700)) {
					*(ulong)(__dest + -8) = 0x47a1e3c;
					iVar4 = local_3c;
					iVar3 = local_40;
					*(ulong)(__dest + -8) = 0x47a1e57;
					__this_00 = new AudioUtil.LevelMeterShort(iVar4, iVar3);
					pMVar13 = local_38;
					pPVar14 = local_48;
					pIVar1 = (local_38.klass.rgctx_data[3].method).methodPointer;
					*(ulong)(__dest + -8) = 0x47a1e77;
					(*pIVar1)(pPVar14,__this_00);
					*(ulong)(__dest + -8) = 0x47a1e86;
					*(ulong)(__dest + -8) = 0x47a1e99;
					__this_01 = new AudioUtil.VoiceDetectorShort(iVar4, iVar3);
					goto label_047a1f07;
				}
				pIVar6 = local_38.klass.rgctx_data[2].klass;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					*(ulong)(__dest + -8) = 0x47a1fde;
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				if (*(int)&pIVar7[1].monitor != 0) {
					pMVar13 = local_38.klass.rgctx_data[5].rgctxDataDummy;
					str1 = null;
					*(ulong)(__dest + -8) = 0x47a201b;
					il2cpp_runtime_helper_030d6e00(pIVar6, pMVar13, auStack_58 + -((ulong)(uVar5 + 0x10) + 0xf & 0xfffffffffffffff0), __src, 0, &local_50);
					*(ulong)(__dest + -8) = 0x47a202b;
					pSVar12 = il2cpp_codegen_get_runtime_metadata(&"VoiceLevelDetectCalibrate: type not supported: ");
					if (local_50 != null) {
						uVar9 = *(ulong)(*local_50 + 0x170);
						pcVar2 = *(code*)(*local_50 + 0x168);
						*(ulong)(__dest + -8) = 0x47a2046;
						str1 = (String)(*pcVar2)(local_50,uVar9);
					}
					*(ulong)(__dest + -8) = 0x47a2056;
					pSVar12 = String.Concat(pSVar12, str1);
					*(ulong)(__dest + -8) = 0x47a2065;
					pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(Exception));
					*(ulong)(__dest + -8) = 0x47a206d;
					__this_03 = (Exception)il2cpp_codegen_object_new(pIVar6);
					*(ulong)(__dest + -8) = 0x47a207d;
					__this_03 = new Exception(pSVar12);
					pMVar13 = local_38;
					*(ulong)(__dest + -8) = 0x47a2089;
					throw (object)__this_03;
				}
			}
		}
		*(ulong)(__dest + -8) = 0x47a1fee;
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$Calibrate: 1 lines keep C-only constructs
	private void VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__Calibrate(int durationMs, Action<float> onCalibrated)
	{
		if (this.calibration == null) {
			throw new NullReferenceException();
		}
		(*method.klass.rgctx_data._12_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__get_IsCalibrating. methodPointer)();
		return;
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$get_IsCalibrating: 1 lines keep C-only constructs
	private bool VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__get_IsCalibrating()
	{
		byte uVar1;

		if (this.calibration == null) {
			throw new NullReferenceException();
		}
		uVar1 = (*(method.klass.rgctx_data._13_Photon_Voice_IProcessor_T_._1).image)();
		return (bool)uVar1;
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$Process: 40 lines keep C-only constructs
	private __Il2CppFullySharedGenericType[] VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__Process(__Il2CppFullySharedGenericType[] buf)
	{
		ushort uVar1;
		ushort uVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		AudioUtil.VoiceDetectorCalibration<T> obj;
		object pIVar4;
		Il2CppClass pIVar5;
		object pIVar6;
		Il2CppClass pIVar7;
		VirtualInvokeData pVVar8;
		ulong uVar9;
		__Il2CppFullySharedGenericType[] pUVar10;
		ulong uVar11;
		long lVar12;

		pIVar4 = (object)(*(method.klass.rgctx_data._8_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_._1).image)();
		pIVar5 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		pIVar6 = il2cpp_vm_Object_IsInst(pIVar4, pIVar5);
		if (pIVar6 != null) {
			pIVar5 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
			uVar1._0_1_ = (pIVar5._2).bitflags1;
			uVar1._1_1_ = (pIVar5._2).bitflags2;
			pIVar7 = pIVar5;
			if ((uVar1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar5);
				pIVar5 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
				uVar1._0_1_ = (pIVar5._2).bitflags1;
				uVar1._1_1_ = (pIVar5._2).bitflags2;
			}
			if ((uVar1 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			}
			pIVar4 = il2cpp_vm_Object_IsInst(pIVar4, pIVar5);
			pIVar5 = pIVar4.klass;
			uVar11 = (ulong)(pIVar5._2).interface_offsets_count;
			if (uVar11 != 0) {
				pIVar3 = (pIVar5._1).interfaceOffsets;
				lVar12 = 0;
				do {
					if (*(Il2CppClass*)((long)&pIVar3.interfaceType + lVar12) == pIVar7) {
						pVVar8 = pIVar5.vtable + *(int)((long)&pIVar3.offset + lVar12);
						goto label_047a2204;
					}
					lVar12 = lVar12 + 0x10;
				} while (uVar11 * 0x10 != lVar12);
			}
			pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4, pIVar7, 0);
	label_047a2204: ;
			uVar9 = (*pVVar8.methodPtr)(pIVar4,buf,pVVar8.method);
			obj = this.calibration;
			if (obj != null) {
				pIVar5 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
				if (((pIVar5._2).bitflags1 & 1) == 0) {
					pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				}
				pIVar7 = (Il2CppClass)obj.klass;
				uVar11 = (ulong)(pIVar7._2).interface_offsets_count;
				if (uVar11 != 0) {
					pIVar3 = (pIVar7._1).interfaceOffsets;
					lVar12 = 0;
					do {
						if (*(Il2CppClass*)((long)&pIVar3.interfaceType + lVar12) == pIVar5) {
							pVVar8 = pIVar7.vtable + *(int)((long)&pIVar3.offset + lVar12);
							goto label_047a2291;
						}
						lVar12 = lVar12 + 0x10;
					} while (uVar11 * 0x10 != lVar12);
				}
				pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath((object)obj, pIVar5, 0);
	label_047a2291: ;
				uVar9 = (*pVVar8.methodPtr)(obj,uVar9,pVVar8.method);
				pIVar4 = (object)(*method.klass.rgctx_data. _7_Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__get_LevelMeter.methodPointer)(this) ;
				pIVar5 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
				if (((pIVar5._2).bitflags1 & 1) == 0) {
					pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
				}
				pIVar6 = il2cpp_vm_Object_IsInst(pIVar4, pIVar5);
				if (pIVar6 != null) {
					pIVar5 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
					uVar2._0_1_ = (pIVar5._2).bitflags1;
					uVar2._1_1_ = (pIVar5._2).bitflags2;
					pIVar7 = pIVar5;
					if ((uVar2 & 1) == 0) {
						pIVar7 = il2cpp_codegen_class_init_checked(pIVar5);
						pIVar5 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
						uVar2._0_1_ = (pIVar5._2).bitflags1;
						uVar2._1_1_ = (pIVar5._2).bitflags2;
					}
					if ((uVar2 & 1) == 0) {
						pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
					}
					pIVar4 = il2cpp_vm_Object_IsInst(pIVar4, pIVar5);
					pIVar5 = pIVar4.klass;
					uVar11 = (ulong)(pIVar5._2).interface_offsets_count;
					if (uVar11 != 0) {
						pIVar3 = (pIVar5._1).interfaceOffsets;
						lVar12 = 0;
						do {
							if (*(Il2CppClass*)((long)&pIVar3.interfaceType + lVar12) == pIVar7) {
								pVVar8 = pIVar5.vtable + *(int)((long)&pIVar3.offset + lVar12);
								goto label_047a23a0;
							}
							lVar12 = lVar12 + 0x10;
						} while (uVar11 * 0x10 != lVar12);
					}
					pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4, pIVar7, 0);
	label_047a23a0: ;
					pUVar10 = (__Il2CppFullySharedGenericType[])(*pVVar8.methodPtr)(pIVar4,uVar9,pVVar8.method,pVVar8.methodPtr);
					return pUVar10;
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$Dispose: 23 lines keep C-only constructs
	private void VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType__Dispose()
	{
		Il2CppRuntimeInterfaceOffsetPair pIVar1;
		IDisposable pSVar2;
		object pIVar3;
		Il2CppClass pIVar4;
		object pIVar5;
		VirtualInvokeData pVVar6;
		ulong uVar7;
		long lVar8;

		pIVar3 = (object)(*(method.klass.rgctx_data._8_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_._1).image)(this);
		pIVar4 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		pIVar5 = il2cpp_vm_Object_IsInst(pIVar3, pIVar4);
		pSVar2 = typeof(IDisposable);
		if (pIVar5 != null) {
			pIVar4 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			}
			pIVar3 = il2cpp_vm_Object_IsInst(pIVar3, pIVar4);
			pIVar4 = pIVar3.klass;
			uVar7 = (ulong)(pIVar4._2).interface_offsets_count;
			if (uVar7 != 0) {
				pIVar1 = (pIVar4._1).interfaceOffsets;
				lVar8 = 0;
				do {
					if (*(IDisposable*)((long)&pIVar1.interfaceType + lVar8) == pSVar2) {
						pVVar6 = pIVar4.vtable + *(int)((long)&pIVar1.offset + lVar8);
						goto label_047a24c0;
					}
					lVar8 = lVar8 + 0x10;
				} while (uVar7 * 0x10 != lVar8);
			}
			pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3, (Il2CppClass)pSVar2, 0);
	label_047a24c0: ;
			(*pVVar6.methodPtr)(pIVar3,pVVar6.method);
			pIVar3 = (object)(*method.klass.rgctx_data. _7_Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__get_LevelMeter.methodPointer)(this);
			pIVar4 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			}
			pIVar5 = il2cpp_vm_Object_IsInst(pIVar3, pIVar4);
			pSVar2 = typeof(IDisposable);
			if (pIVar5 != null) {
				pIVar4 = (Il2CppClass)method.klass.rgctx_data._14_Photon_Voice_IProcessor_T__Process;
				if (((pIVar4._2).bitflags1 & 1) == 0) {
					pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				}
				pIVar3 = il2cpp_vm_Object_IsInst(pIVar3, pIVar4);
				pIVar4 = pIVar3.klass;
				uVar7 = (ulong)(pIVar4._2).interface_offsets_count;
				if (uVar7 != 0) {
					pIVar1 = (pIVar4._1).interfaceOffsets;
					lVar8 = 0;
					do {
						if (*(IDisposable*)((long)&pIVar1.interfaceType + lVar8) == pSVar2) {
							pVVar6 = pIVar4.vtable + *(int)((long)&pIVar1.offset + lVar8);
							goto label_047a25a0;
						}
						lVar8 = lVar8 + 0x10;
					} while (uVar7 * 0x10 != lVar8);
				}
				pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3, (Il2CppClass)pSVar2, 0);
	label_047a25a0: ;
				(*pVVar6.methodPtr)(pIVar3,pVVar6.method);
				if (this.calibration != null) {
					(*((method.klass.rgctx_data[1]._0_Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T_)._1).image)() ;
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$.ctor: 1 lines keep C-only constructs
	private void WaveformAudioPusher___Il2CppFullySharedGenericType___ctor(int bufSizeMs, int samplingRate, int channels)
	{
		(*method.klass.rgctx_data._0_Photon_Voice_AudioUtil_GeneratorPusher_T___ctor.methodPointer)();
		return;
	}

	// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$get_Waveform: clean
	private __Il2CppFullySharedGenericType[] WaveformAudioPusher___Il2CppFullySharedGenericType__get_Waveform()
	{
		return (__Il2CppFullySharedGenericType[])this._Waveform_k__BackingField;
	}

	// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$set_Waveform: clean
	private void WaveformAudioPusher___Il2CppFullySharedGenericType__set_Waveform(__Il2CppFullySharedGenericType[] value)
	{
		this._Waveform_k__BackingField = (Object[])value;
		return;
	}

	// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$Gen: 4 lines keep C-only constructs
	private int WaveformAudioPusher___Il2CppFullySharedGenericType__Gen(__Il2CppFullySharedGenericType[] buf, long timeSamples)
	{
		int iVar1;
		int iVar2;
		long lVar3;

		lVar3 = (*method.klass.rgctx_data._4_Photon_Voice_AudioUtil_WaveformAudioPusher_T__get_Waveform. methodPointer)();
		iVar1 = 0;
		if ((lVar3 != 0) && (*(long)(lVar3 + 0x18) != 0)) {
			if (this == null) {
				throw new NullReferenceException();
			}
			iVar1 = (*method.klass.rgctx_data._5_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels. methodPointer)(this);
			iVar1 = (*method.klass.rgctx_data._6_Photon_Voice_AudioUtil_WaveformToBuf_T_.methodPointer)(buf,lVar3,iVar1 * timeSamples);
			iVar2 = (*method.klass.rgctx_data._5_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels. methodPointer)(this);
			iVar1 = iVar1 / iVar2;
		}
		return iVar1;
	}

	// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$.ctor: 1 lines keep C-only constructs
	private void WaveformAudioReader___Il2CppFullySharedGenericType___ctor(Func<double> clockSec, int samplingRate, int channels)
	{
		(*method.klass.rgctx_data._0_Photon_Voice_AudioUtil_GeneratorReader_T___ctor.methodPointer)();
		return;
	}

	// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$Gen: 4 lines keep C-only constructs
	private int WaveformAudioReader___Il2CppFullySharedGenericType__Gen(__Il2CppFullySharedGenericType[] buf, long timeSamples)
	{
		int iVar1;
		int iVar2;
		long lVar3;

		lVar3 = (*method.klass.rgctx_data._2_Photon_Voice_AudioUtil_WaveformAudioReader_T__get_Waveform. methodPointer)();
		iVar1 = 0;
		if ((lVar3 != 0) && (*(long)(lVar3 + 0x18) != 0)) {
			if (this == null) {
				throw new NullReferenceException();
			}
			iVar1 = (*method.klass.rgctx_data._4_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels. methodPointer)(this);
			iVar1 = (*method.klass.rgctx_data._5_Photon_Voice_AudioUtil_WaveformToBuf_T_.methodPointer)(buf,lVar3,iVar1 * timeSamples);
			iVar2 = (*method.klass.rgctx_data._4_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels. methodPointer)(this);
			iVar1 = iVar1 / iVar2;
		}
		return iVar1;
	}

	// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$get_Waveform: clean
	private __Il2CppFullySharedGenericType[] WaveformAudioReader___Il2CppFullySharedGenericType__get_Waveform()
	{
		return (__Il2CppFullySharedGenericType[])this._Waveform_k__BackingField;
	}

	// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$set_Waveform: clean
	private void WaveformAudioReader___Il2CppFullySharedGenericType__set_Waveform(__Il2CppFullySharedGenericType[] value)
	{
		this._Waveform_k__BackingField = (Object[])value;
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$.ctor: clean
	private void GeneratorPusher_float___ctor(int bufSizeMs, int samplingRate, int channels)
	{
		base();
		this._SamplingRate_k__BackingField = samplingRate;
		this._Channels_k__BackingField = channels;
		this.bufSamples = (bufSizeMs * samplingRate) / 1000;
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$SetCallback: 1 lines keep C-only constructs
	private void GeneratorPusher_float__SetCallback(System_Action_T____o callback, Photon_Voice_ObjectFactory_T____int__o bufferFactory)
	{
		int iVar1;
		int iVar2;
		Timer pSVar3;
		ElapsedEventHandler __this_00;

		pSVar3 = this.timer;
		if (pSVar3 != null) {
			pSVar3.Close();
		}
		this.callback = callback;
		this.bufferFactory = bufferFactory;
		iVar1 = this.bufSamples;
		iVar2 = this._SamplingRate_k__BackingField;
		pSVar3 = new Timer(((double)iVar1 * 1000.0) / (double)iVar2);
		this.timer = pSVar3;
		pSVar3 = this.timer;
		__this_00 = new ElapsedEventHandler((object)this, (intptr_t)method.klass.rgctx_data._5_Photon_Voice_AudioUtil_GeneratorPusher_T__OnTimedEvent);
		if (pSVar3 != null) {
			pSVar3.add_Elapsed(__this_00);
			pSVar3 = this.timer;
			if (pSVar3 != null) {
				pSVar3.Enabled = true;
				return;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$OnTimedEvent: 11 lines keep C-only constructs
	private void GeneratorPusher_float__OnTimedEvent(object source, ElapsedEventArgs e)
	{
		int iVar1;
		object obj;
		Il2CppClass pIVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		System_Action_T____o pSVar4;
		code *vtableDispatch;
		int iVar5;
		Il2CppClass klass;
		VirtualInvokeData pVVar6;
		ulong uVar7;
		ulong uVar8;
		long lVar9;

		obj = (object)this.bufferFactory;
		if (obj != null) {
			iVar5 = this.bufSamples;
			iVar1 = this._Channels_k__BackingField;
			klass = method.klass.rgctx_data._4_Photon_Voice_ObjectFactory_T____int_;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			pIVar2 = obj.klass;
			uVar8 = (ulong)(pIVar2._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar3 = (pIVar2._1).interfaceOffsets;
				lVar9 = 0;
				do {
					if (*(Il2CppClass*)((long)&pIVar3.interfaceType + lVar9) == klass) {
						pVVar6 = pIVar2.vtable + (*(int)((long)&pIVar3.offset + lVar9) + 2);
						goto label_050270e9;
					}
					lVar9 = lVar9 + 0x10;
				} while (uVar8 * 0x10 != lVar9);
			}
			pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(obj, klass, 2);
	label_050270e9: ;
			uVar7 = (*pVVar6.methodPtr)(obj,(ulong)(uint)(iVar1 * iVar5),pVVar6.method);
			lVar9 = this.timeSamples;
			iVar5 = this.Gen(uVar7, lVar9);
			this.timeSamples = iVar5 + lVar9;
			pSVar4 = this.callback;
			if (pSVar4 != null) {
				vtableDispatch = (code)pSVar4.invoke_impl;
				(*vtableDispatch)(pSVar4.method_code,uVar7,pSVar4.method,vtableDispatch);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$get_Channels: clean
	private int GeneratorPusher_float__get_Channels()
	{
		return this._Channels_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$get_SamplingRate: clean
	private int GeneratorPusher_float__get_SamplingRate()
	{
		return this._SamplingRate_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$get_Error: clean
	private String GeneratorPusher_float__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$set_Error: clean
	private void GeneratorPusher_float__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<float>$$Dispose: clean
	private void GeneratorPusher_float__Dispose()
	{
		Timer __this_00;

		__this_00 = this.timer;
		if (__this_00 == null) {
			return;
		}
		__this_00.Close();
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$.ctor: 1 lines keep C-only constructs
	private void GeneratorPusher___Il2CppFullySharedGenericType___ctor(int bufSizeMs, int samplingRate, int channels)
	{
		int iVar1;

		base();
		this._SamplingRate_k__BackingField = samplingRate;
		this._Channels_k__BackingField = channels;
		iVar1 = (*method.klass.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorPusher_T__get_SamplingRate. methodPointer)(this);
		this.bufSamples = (iVar1 * bufSizeMs) / 1000;
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$SetCallback: 3 lines keep C-only constructs
	private void GeneratorPusher___Il2CppFullySharedGenericType__SetCallback(System_Action_T____o callback, Photon_Voice_ObjectFactory_T____int__o bufferFactory)
	{
		int iVar1;
		int iVar2;
		Timer pSVar3;
		ElapsedEventHandler __this_00;

		if (this.timer != null) {
			(*method.klass.rgctx_data._2_Photon_Voice_AudioUtil_GeneratorPusher_T__Dispose.methodPointer)(this);
		}
		this.callback = callback;
		this.bufferFactory = bufferFactory;
		iVar1 = this.bufSamples;
		iVar2 = (*method.klass.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorPusher_T__get_SamplingRate. methodPointer)(this);
		pSVar3 = new Timer(((double)iVar1 * 1000.0) / (double)iVar2);
		this.timer = pSVar3;
		pSVar3 = this.timer;
		__this_00 = new ElapsedEventHandler((object)this, (intptr_t)method.klass.rgctx_data._5_Photon_Voice_AudioUtil_GeneratorPusher_T__OnTimedEvent);
		if (pSVar3 != null) {
			pSVar3.add_Elapsed(__this_00);
			pSVar3 = this.timer;
			if (pSVar3 != null) {
				pSVar3.Enabled = true;
				return;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$OnTimedEvent: 14 lines keep C-only constructs
	private void GeneratorPusher___Il2CppFullySharedGenericType__OnTimedEvent(object source, ElapsedEventArgs e)
	{
		object obj;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		MethodInfo pMVar3;
		System_Action_T____o pSVar4;
		int iVar5;
		int iVar6;
		Il2CppClass klass;
		VirtualInvokeData pVVar7;
		ulong uVar8;
		long lVar9;
		IntPtr pvStack_40;
		int iStack_34;
		int piStack_30;

		obj = (object)this.bufferFactory;
		iVar6 = this.bufSamples;
		iVar5 = (*method.klass.rgctx_data._6_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels. methodPointer)();
		if (obj != null) {
			klass = method.klass.rgctx_data._4_Photon_Voice_ObjectFactory_T____int_;
			if (((klass._2).bitflags1 & 1) == 0) {
				klass = il2cpp_codegen_class_init_checked(klass);
			}
			iStack_34 = iVar5 * iVar6;
			pIVar1 = obj.klass;
			uVar8 = (ulong)(pIVar1._2).interface_offsets_count;
			if (uVar8 != 0) {
				pIVar2 = (pIVar1._1).interfaceOffsets;
				lVar9 = 0;
				do {
					if (*(Il2CppClass*)((long)&pIVar2.interfaceType + lVar9) == klass) {
						pVVar7 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar9) + 2);
						goto label_05027425;
					}
					lVar9 = lVar9 + 0x10;
				} while (uVar8 * 0x10 != lVar9);
			}
			pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath(obj, klass, 2);
	label_05027425: ;
			piStack_30 = &iStack_34;
			pMVar3 = pVVar7.method;
			(*pMVar3.invoker_method)(pMVar3.virtualMethodPointer,pMVar3,obj,&piStack_30,&pvStack_40);
			lVar9 = this.timeSamples;
			iVar6 = this.Gen(pvStack_40, lVar9);
			this.timeSamples = iVar6 + lVar9;
			pSVar4 = this.callback;
			if (pSVar4 != null) {
				pMVar3 = method.klass.rgctx_data._10_System_Action_T____Invoke;
				(*pMVar3.invoker_method)(pMVar3.methodPointer,pMVar3,pSVar4,&pvStack_40,pvStack_40);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$get_Channels: clean
	private int GeneratorPusher___Il2CppFullySharedGenericType__get_Channels()
	{
		return this._Channels_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$get_SamplingRate: clean
	private int GeneratorPusher___Il2CppFullySharedGenericType__get_SamplingRate()
	{
		return this._SamplingRate_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$get_Error: clean
	private String GeneratorPusher___Il2CppFullySharedGenericType__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$set_Error: clean
	private void GeneratorPusher___Il2CppFullySharedGenericType__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void GeneratorPusher___Il2CppFullySharedGenericType__Dispose()
	{
		Timer __this_00;

		__this_00 = this.timer;
		if (__this_00 == null) {
			return;
		}
		__this_00.Close();
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$.ctor: 13 lines keep C-only constructs
	private void GeneratorReader___Il2CppFullySharedGenericType___ctor(Func<double> clockSec, int samplingRate, int channels)
	{
		object @object;
		Il2CppClass pIVar1;
		AudioUtil.GeneratorReader<T> pPVar2;

		base();
		if (clockSec == null) {
			pIVar1 = method.klass.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
			if (((pIVar1._2).bitflags1 & 1) == 0) {
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			}
			pIVar1 = method.klass.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
			if (((pIVar1._2).bitflags1 & 1) == 0) {
				pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
			}
			clockSec = *(Func<double>*)((long)pIVar1.static_fields + 8);
			if (clockSec == null) {
				pIVar1 = method.klass.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
				if (((pIVar1._2).bitflags1 & 1) == 0) {
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				}
				pIVar1 = method.klass.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
				if (((pIVar1._2).bitflags1 & 1) == 0) {
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				}
				@object = *(@object*)pIVar1.static_fields;
				clockSec = new Func<double>(@object, (intptr_t) method.klass.rgctx_data._2_Photon_Voice_AudioUtil_GeneratorReader___c_T____ctor_b__0_0);
				pPVar2 = method.klass;
				pIVar1 = pPVar2.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
				if (((pIVar1._2).bitflags1 & 1) == 0) {
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
					pPVar2 = method.klass;
				}
				*(Func<double>*)((long)pIVar1.static_fields + 8) = clockSec;
				pIVar1 = pPVar2.rgctx_data._1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
				if (((pIVar1._2).bitflags1 & 1) == 0) {
					pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
				}
			}
		}
		if (this == null) {
			throw new NullReferenceException();
		}
		this.clockSec = clockSec;
		this._SamplingRate_k__BackingField = samplingRate;
		this._Channels_k__BackingField = channels;
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$get_Channels: clean
	private int GeneratorReader___Il2CppFullySharedGenericType__get_Channels()
	{
		return this._Channels_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$get_SamplingRate: clean
	private int GeneratorReader___Il2CppFullySharedGenericType__get_SamplingRate()
	{
		return this._SamplingRate_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$get_Error: clean
	private String GeneratorReader___Il2CppFullySharedGenericType__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$set_Error: clean
	private void GeneratorReader___Il2CppFullySharedGenericType__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void GeneratorReader___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$Read: 5 lines keep C-only constructs
	private bool GeneratorReader___Il2CppFullySharedGenericType__Read(__Il2CppFullySharedGenericType[] buf)
	{
		long piVar1;
		Func<double> pSVar2;
		int iVar3;
		int iVar4;
		int iVar5;
		int iVar6;
		long lVar7;
		long lVar8;
		long iVar9;
		double dVar10;

		if (buf != null) {
			iVar3 = (*method.klass.rgctx_data._5_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels. methodPointer)(this);
			iVar5 = (int)buf.Length;
			iVar4 = iVar5 / iVar3;
			pSVar2 = this.clockSec;
			if (pSVar2 != null) {
				dVar10 = (double)(*(code)pSVar2.invoke_impl)(pSVar2.method_code,pSVar2.method,(long)iVar5 % (long)iVar3 & 0xffffffff);
				iVar5 = (*method.klass.rgctx_data._6_Photon_Voice_AudioUtil_GeneratorReader_T__get_SamplingRate. methodPointer)(this);
				lVar8 = (long)((double)iVar5 * dVar10) - this.timeSamples;
				lVar7 = -lVar8;
				if (-lVar8 < 0) {
					lVar7 = lVar8;
				}
				iVar6 = (*method.klass.rgctx_data._6_Photon_Voice_AudioUtil_GeneratorReader_T__get_SamplingRate. methodPointer)(this);
				iVar3 = iVar6 + 3;
				if (-1 < iVar6) {
					iVar3 = iVar6;
				}
				if (iVar3 >> 2 < lVar7) {
					iVar9 = (long)((double)iVar5 * dVar10) - (long)iVar4;
					this.timeSamples = iVar9;
				}
				else {
					if (lVar8 < iVar4) {
						return false;
					}
					iVar9 = this.timeSamples;
				}
				iVar5 = this.Gen(buf, iVar9);
				piVar1 = &this.timeSamples;
				*piVar1 = *piVar1 + (long)iVar5;
				return iVar5 == iVar4;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioUtil.LevelMeter<short>$$.ctor: clean
	private void LevelMeter_short___ctor(int samplingRate, int numChannels)
	{
		Single[] pSVar1;
		uint length;

		base();
		length = (numChannels * samplingRate) / 2;
		this.bufferSize = length;
		pSVar1 = (Single[])new float[length];
		this.prevValues = pSVar1;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<short>$$get_CurrentAvgAmp: clean
	private float LevelMeter_short__get_CurrentAvgAmp()
	{
		return (this.ampSum / (float)this.bufferSize) * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<short>$$get_CurrentPeakAmp: clean
	private float LevelMeter_short__get_CurrentPeakAmp()
	{
		return this.currentPeakAmp * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<short>$$set_CurrentPeakAmp: clean
	private void LevelMeter_short__set_CurrentPeakAmp(float value)
	{
		this.currentPeakAmp = value / this.norm;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<short>$$get_AccumAvgPeakAmp: clean
	private float LevelMeter_short__get_AccumAvgPeakAmp()
	{
		int iVar1;

		iVar1 = this.accumAvgPeakAmpCount;
		if (iVar1 == 0) {
			return 0.0;
		}
		return (this.accumAvgPeakAmpSum / (float)iVar1) * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<short>$$ResetAccumAvgPeakAmp: clean
	private void LevelMeter_short__ResetAccumAvgPeakAmp()
	{
		this.accumAvgPeakAmpSum = 0.0;
		this.accumAvgPeakAmpCount = 0;
		this.ampPeak = 0.0;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<short>$$Dispose: clean
	private void LevelMeter_short__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<float>$$.ctor: clean
	private void LevelMeter_float___ctor(int samplingRate, int numChannels)
	{
		Single[] pSVar1;
		uint length;

		base();
		length = (numChannels * samplingRate) / 2;
		this.bufferSize = length;
		pSVar1 = (Single[])new float[length];
		this.prevValues = pSVar1;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<float>$$get_CurrentAvgAmp: clean
	private float LevelMeter_float__get_CurrentAvgAmp()
	{
		return (this.ampSum / (float)this.bufferSize) * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<float>$$get_CurrentPeakAmp: clean
	private float LevelMeter_float__get_CurrentPeakAmp()
	{
		return this.currentPeakAmp * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<float>$$set_CurrentPeakAmp: clean
	private void LevelMeter_float__set_CurrentPeakAmp(float value)
	{
		this.currentPeakAmp = value / this.norm;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<float>$$get_AccumAvgPeakAmp: clean
	private float LevelMeter_float__get_AccumAvgPeakAmp()
	{
		int iVar1;

		iVar1 = this.accumAvgPeakAmpCount;
		if (iVar1 == 0) {
			return 0.0;
		}
		return (this.accumAvgPeakAmpSum / (float)iVar1) * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<float>$$ResetAccumAvgPeakAmp: clean
	private void LevelMeter_float__ResetAccumAvgPeakAmp()
	{
		this.accumAvgPeakAmpSum = 0.0;
		this.accumAvgPeakAmpCount = 0;
		this.ampPeak = 0.0;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<float>$$Dispose: clean
	private void LevelMeter_float__Dispose()
	{
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void LevelMeter___Il2CppFullySharedGenericType___ctor(int samplingRate, int numChannels)
	{
		Single[] pSVar1;
		uint length;

		base();
		length = (numChannels * samplingRate) / 2;
		this.bufferSize = length;
		pSVar1 = (Single[])new float[length];
		this.prevValues = pSVar1;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$get_CurrentAvgAmp: clean
	private float LevelMeter___Il2CppFullySharedGenericType__get_CurrentAvgAmp()
	{
		return (this.ampSum / (float)this.bufferSize) * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$get_CurrentPeakAmp: clean
	private float LevelMeter___Il2CppFullySharedGenericType__get_CurrentPeakAmp()
	{
		return this.currentPeakAmp * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$set_CurrentPeakAmp: clean
	private void LevelMeter___Il2CppFullySharedGenericType__set_CurrentPeakAmp(float value)
	{
		this.currentPeakAmp = value / this.norm;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$get_AccumAvgPeakAmp: clean
	private float LevelMeter___Il2CppFullySharedGenericType__get_AccumAvgPeakAmp()
	{
		int iVar1;

		iVar1 = this.accumAvgPeakAmpCount;
		if (iVar1 == 0) {
			return 0.0;
		}
		return (this.accumAvgPeakAmpSum / (float)iVar1) * this.norm;
	}

	// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$ResetAccumAvgPeakAmp: clean
	private void LevelMeter___Il2CppFullySharedGenericType__ResetAccumAvgPeakAmp()
	{
		this.accumAvgPeakAmpSum = 0.0;
		this.accumAvgPeakAmpCount = 0;
		this.ampPeak = 0.0;
		return;
	}

	// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void LevelMeter___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}
}
