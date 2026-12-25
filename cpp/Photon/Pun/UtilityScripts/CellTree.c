// Type: Photon.Pun.UtilityScripts.CellTree
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/CellTree.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// --------------------------------

// Photon.Pun.UtilityScripts.CellTree$$get_RootNode
// il2cpp: Photon_Pun_UtilityScripts_CellTreeNode_o* Photon_Pun_UtilityScripts_CellTree__get_RootNode (Photon_Pun_UtilityScripts_CellTree_o* __this, const MethodInfo* method);
// 0x57e8590

Photon_Pun_UtilityScripts_CellTreeNode_o *
Photon_Pun_UtilityScripts_CellTree__get_RootNode
          (Photon_Pun_UtilityScripts_CellTree_o *__this,MethodInfo *method)

{
  return (__this->fields)._RootNode_k__BackingField;
}


// Photon.Pun.UtilityScripts.CellTree$$set_RootNode
// il2cpp: void Photon_Pun_UtilityScripts_CellTree__set_RootNode (Photon_Pun_UtilityScripts_CellTree_o* __this, Photon_Pun_UtilityScripts_CellTreeNode_o* value, const MethodInfo* method);
// 0x57e85a0

void Photon_Pun_UtilityScripts_CellTree__set_RootNode
               (Photon_Pun_UtilityScripts_CellTree_o *__this,Photon_Pun_UtilityScripts_CellTreeNode_o *value,
               MethodInfo *method)

{
  (__this->fields)._RootNode_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._RootNode_k__BackingField);
  return;
}


// Photon.Pun.UtilityScripts.CellTree$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CellTree___ctor (Photon_Pun_UtilityScripts_CellTree_o* __this, const MethodInfo* method);
// 0x57e85b0

void Photon_Pun_UtilityScripts_CellTree___ctor
               (Photon_Pun_UtilityScripts_CellTree_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.CellTree$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CellTree___ctor (Photon_Pun_UtilityScripts_CellTree_o* __this, Photon_Pun_UtilityScripts_CellTreeNode_o* root, const MethodInfo* method);
// 0x57e7eb0

void Photon_Pun_UtilityScripts_CellTree___ctor_56e7eb0
               (Photon_Pun_UtilityScripts_CellTree_o *__this,Photon_Pun_UtilityScripts_CellTreeNode_o *root,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._RootNode_k__BackingField = root;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._RootNode_k__BackingField);
  return;
}


