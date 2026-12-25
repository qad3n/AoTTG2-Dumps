// Type: Photon.Voice.Unity.UnityVoiceClient
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/UnityVoiceClient.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UnityVoiceClient.cs
// --------------------------------

// Photon.Voice.Unity.UnityVoiceClient$$get_AlwaysUsePrimaryRecorder
// il2cpp: bool Photon_Voice_Unity_UnityVoiceClient__get_AlwaysUsePrimaryRecorder (Photon_Voice_Unity_UnityVoiceClient_o* __this, const MethodInfo* method);
// 0x5833730

bool Photon_Voice_Unity_UnityVoiceClient__get_AlwaysUsePrimaryRecorder
               (Photon_Voice_Unity_UnityVoiceClient_o *__this,MethodInfo *method)

{
  return true;
}


// Photon.Voice.Unity.UnityVoiceClient$$Start
// il2cpp: void Photon_Voice_Unity_UnityVoiceClient__Start (Photon_Voice_Unity_UnityVoiceClient_o* __this, const MethodInfo* method);
// 0x5833740

void Photon_Voice_Unity_UnityVoiceClient__Start
               (Photon_Voice_Unity_UnityVoiceClient_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_Recorder_o *x;
  bool bVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544f7a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f7a = '\x01';
  }
  x = (__this->fields).primaryRecorder;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    Photon_Voice_Unity_VoiceConnection__AddRecorder
              ((Photon_Voice_Unity_VoiceConnection_o *)__this,(__this->fields).primaryRecorder,method_00);
    return;
  }
  return;
}


// Photon.Voice.Unity.UnityVoiceClient$$ConnectUsingSettings
// il2cpp: bool Photon_Voice_Unity_UnityVoiceClient__ConnectUsingSettings (Photon_Voice_Unity_UnityVoiceClient_o* __this, Photon_Realtime_AppSettings_o* overwriteSettings, const MethodInfo* method);
// 0x58339e0

bool Photon_Voice_Unity_UnityVoiceClient__ConnectUsingSettings
               (Photon_Voice_Unity_UnityVoiceClient_o *__this,Photon_Realtime_AppSettings_o *overwriteSettings
               ,MethodInfo *method)

{
  Photon_Voice_PhotonAppSettings_o *pPVar1;
  bool bVar2;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  
  if (overwriteSettings == (Photon_Realtime_AppSettings_o *)0x0) {
    if ((__this->fields).UseVoiceAppSettings == false) {
      bVar2 = Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings
                        ((Photon_Voice_Unity_VoiceConnection_o *)__this,(Photon_Realtime_AppSettings_o *)0x0,
                         method);
      return bVar2;
    }
    if (Il2CppMethodInitialized_07544f29 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PhotonAppSettings);
      Il2CppMethodInitialized_07544f29 = '\x01';
    }
    method_00 = (MethodInfo *)TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)method_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    method = extraout_RDX;
    if (bVar2) {
      Photon_Voice_PhotonAppSettings__LoadOrCreateSettings(method_00);
      method = extraout_RDX_00;
    }
    pPVar1 = TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance;
    if (pPVar1 == (Photon_Voice_PhotonAppSettings_o *)0x0) {
      ThrowNullReferenceException();
    }
    overwriteSettings = (pPVar1->fields).AppSettings;
  }
  bVar2 = Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings
                    ((Photon_Voice_Unity_VoiceConnection_o *)__this,overwriteSettings,method);
  return bVar2;
}


// Photon.Voice.Unity.UnityVoiceClient$$InstantiateSpeakerForRemoteVoice
// il2cpp: Photon_Voice_Unity_Speaker_o* Photon_Voice_Unity_UnityVoiceClient__InstantiateSpeakerForRemoteVoice (Photon_Voice_Unity_UnityVoiceClient_o* __this, int32_t playerId, uint8_t voiceId, Il2CppObject* userData, const MethodInfo* method);
// 0x5834060

Photon_Voice_Unity_Speaker_o *
Photon_Voice_Unity_UnityVoiceClient__InstantiateSpeakerForRemoteVoice
          (Photon_Voice_Unity_UnityVoiceClient_o *__this,int32_t playerId,uint8_t voiceId,
          Il2CppObject *userData,MethodInfo *method)

{
  UnityEngine_GameObject_o *parent;
  Photon_Voice_Unity_Speaker_o *pPVar1;
  
  parent = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pPVar1 = Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab
                     ((Photon_Voice_Unity_VoiceConnection_o *)__this,parent,true,(MethodInfo *)userData);
  return pPVar1;
}


// Photon.Voice.Unity.UnityVoiceClient$$.ctor
// il2cpp: void Photon_Voice_Unity_UnityVoiceClient___ctor (Photon_Voice_Unity_UnityVoiceClient_o* __this, const MethodInfo* method);
// 0x58348b0

void Photon_Voice_Unity_UnityVoiceClient___ctor
               (Photon_Voice_Unity_UnityVoiceClient_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection___ctor((Photon_Voice_Unity_VoiceConnection_o *)__this,method);
  return;
}


