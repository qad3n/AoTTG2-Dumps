// Type: Photon.Voice.UnsupportedPlatformException
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/UnsupportedPlatformException.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.UnsupportedPlatformException$$.ctor
// il2cpp: void Photon_Voice_UnsupportedPlatformException___ctor (Photon_Voice_UnsupportedPlatformException_o* __this, System_String_o* subject, System_String_o* platform, const MethodInfo* method);
// 0x58196d0

void Photon_Voice_UnsupportedPlatformException___ctor
               (Photon_Voice_UnsupportedPlatformException_o *__this,System_String_o *subject,
               System_String_o *platform,MethodInfo *method)

{
  System_String_array *values;
  System_String_o *message;
  
  if (Il2CppMethodInitialized_07544eb0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Exception);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"current");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    il2cpp_codegen_initialize_runtime_metadata(&" does not support ");
    il2cpp_codegen_initialize_runtime_metadata(&" platform");
    Il2CppMethodInitialized_07544eb0 = '\x01';
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "[PV] ";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = subject;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = " does not support ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        if ((values->max_length & 0xfffffffc) != 0) {
          if (platform == (System_String_o *)0x0) {
            platform = "current";
          }
          values->m_Items[3] = platform;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = " platform";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            message = System_String__Concat_5302910(values,(MethodInfo *)0x0);
            if ((TypeInfo_System_Exception->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Exception);
            }
            System_Exception___ctor_54fa440((System_Exception_o *)__this,message,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


