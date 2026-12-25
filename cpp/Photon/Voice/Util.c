// Type: Photon.Voice.Util
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/Util.cs
// Prior real C# source (older reference): Assets/Scripts/Utility/Util.cs
// --------------------------------

// Photon.Voice.Util$$SetThreadName
// il2cpp: void Photon_Voice_Util__SetThreadName (System_Threading_Thread_o* t, System_String_o* name, const MethodInfo* method);
// 0x5806c40

void Photon_Voice_Util__SetThreadName(System_Threading_Thread_o *t,System_String_o *name,MethodInfo *method)

{
  if (name != (System_String_o *)0x0) {
    if (0x19 < (name->fields)._stringLength) {
      name = System_String__Substring_53042f0(name,0,0x19,(MethodInfo *)0x0);
    }
    if (t != (System_Threading_Thread_o *)0x0) {
      System_Threading_Thread__set_Name(t,name,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


