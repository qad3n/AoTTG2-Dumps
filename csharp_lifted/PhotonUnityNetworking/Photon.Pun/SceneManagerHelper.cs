// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.SceneManagerHelper
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/SceneManagerHelper.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Pun;

[Token(Token = "0x2000021")]
public class SceneManagerHelper
{
	[Token(Token = "0x17000045")]
	public static string ActiveSceneName
	{
		[Token(Token = "0x600016F")]
		[Address(RVA = "0x56F9110", Offset = "0x56F8110", VA = "0x56F9110")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/SceneManagerHelper.c (Photon.Pun.SceneManagerHelper$$get_ActiveSceneName): 3 lines keep C-only constructs
			Scene UVar1;
			ulong in_RAX;
			String pSVar2;
			uint uStack_4;

			uStack_4 = (undefined4)((ulong)in_RAX >> 0x20);
			UVar1 = SceneManager.GetActiveScene();
			_local_8 = CONCAT44(uStack_4, UVar1.m_Handle.m_Value.m_Data);
			return pSVar2;
		}
	}

	[Token(Token = "0x17000046")]
	public static int ActiveSceneBuildIndex
	{
		[Token(Token = "0x6000170")]
		[Address(RVA = "0x56F9160", Offset = "0x56F8160", VA = "0x56F9160")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/SceneManagerHelper.c (Photon.Pun.SceneManagerHelper$$get_ActiveSceneBuildIndex): 3 lines keep C-only constructs
			Scene UVar1;
			int iVar2;
			ulong in_RAX;
			uint uStack_4;

			uStack_4 = (undefined4)((ulong)in_RAX >> 0x20);
			UVar1 = SceneManager.GetActiveScene();
			_local_8 = CONCAT44(uStack_4, UVar1.m_Handle.m_Value.m_Data);
			return iVar2;
		}
	}

	[Token(Token = "0x6000171")]
	[Address(RVA = "0x56F91B0", Offset = "0x56F81B0", VA = "0x56F91B0")]
	public SceneManagerHelper()
	{
		// Lifted from source/cpp/Photon/Pun/SceneManagerHelper.c (Photon.Pun.SceneManagerHelper$$.ctor): clean
		base();
		return;
	}
}
