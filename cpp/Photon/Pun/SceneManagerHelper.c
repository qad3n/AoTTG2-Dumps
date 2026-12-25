// Type: Photon.Pun.SceneManagerHelper
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/SceneManagerHelper.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// --------------------------------

// Photon.Pun.SceneManagerHelper$$get_ActiveSceneName
// il2cpp: System_String_o* Photon_Pun_SceneManagerHelper__get_ActiveSceneName (const MethodInfo* method);
// 0x57f9110

System_String_o * Photon_Pun_SceneManagerHelper__get_ActiveSceneName(MethodInfo *method)

{
  UnityEngine_SceneManagement_Scene_o UVar1;
  undefined8 in_RAX;
  System_String_o *pSVar2;
  UnityEngine_SceneManagement_Scene_o local_8;
  undefined4 uStack_4;
  
  uStack_4 = (undefined4)((ulong)in_RAX >> 0x20);
  if (Il2CppMethodInitialized_07544d57 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_SceneManagement_SceneManager);
    Il2CppMethodInitialized_07544d57 = '\x01';
  }
  if ((TypeInfo_UnityEngine_SceneManagement_SceneManager->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_SceneManagement_SceneManager);
  }
  UVar1 = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
  _local_8 = CONCAT44(uStack_4,UVar1.fields.m_Handle.fields.m_Value.fields.m_Data);
  pSVar2 = UnityEngine_SceneManagement_Scene__get_name(&local_8,(MethodInfo *)0x0);
  return pSVar2;
}


// Photon.Pun.SceneManagerHelper$$get_ActiveSceneBuildIndex
// il2cpp: int32_t Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex (const MethodInfo* method);
// 0x57f9160

int32_t Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex(MethodInfo *method)

{
  UnityEngine_SceneManagement_Scene_o UVar1;
  int32_t iVar2;
  undefined8 in_RAX;
  UnityEngine_SceneManagement_Scene_o local_8;
  undefined4 uStack_4;
  
  uStack_4 = (undefined4)((ulong)in_RAX >> 0x20);
  if (Il2CppMethodInitialized_07544d58 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_SceneManagement_SceneManager);
    Il2CppMethodInitialized_07544d58 = '\x01';
  }
  if ((TypeInfo_UnityEngine_SceneManagement_SceneManager->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_SceneManagement_SceneManager);
  }
  UVar1 = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
  _local_8 = CONCAT44(uStack_4,UVar1.fields.m_Handle.fields.m_Value.fields.m_Data);
  iVar2 = UnityEngine_SceneManagement_Scene__get_buildIndex(&local_8,(MethodInfo *)0x0);
  return iVar2;
}


// Photon.Pun.SceneManagerHelper$$.ctor
// il2cpp: void Photon_Pun_SceneManagerHelper___ctor (Photon_Pun_SceneManagerHelper_o* __this, const MethodInfo* method);
// 0x57f91b0

void Photon_Pun_SceneManagerHelper___ctor(Photon_Pun_SceneManagerHelper_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


