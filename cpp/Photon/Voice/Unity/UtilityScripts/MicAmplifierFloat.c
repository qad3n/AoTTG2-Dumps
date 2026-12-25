// Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/MicAmplifierFloat.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicAmplifier/MicAmplifierFloat.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$get_AmplificationFactor
// il2cpp: float Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__get_AmplificationFactor (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o* __this, const MethodInfo* method);
// 0x5839af0

float Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__get_AmplificationFactor
                (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *__this,MethodInfo *method)

{
  return (__this->fields)._AmplificationFactor_k__BackingField;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$set_AmplificationFactor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__set_AmplificationFactor (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o* __this, float value, const MethodInfo* method);
// 0x5839b00

void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__set_AmplificationFactor
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._AmplificationFactor_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$get_Disabled
// il2cpp: bool Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__get_Disabled (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o* __this, const MethodInfo* method);
// 0x5839b10

bool Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__get_Disabled
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *__this,MethodInfo *method)

{
  return (__this->fields)._Disabled_k__BackingField;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$set_Disabled
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__set_Disabled (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o* __this, bool value, const MethodInfo* method);
// 0x5839b20

void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__set_Disabled
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Disabled_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat___ctor (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o* __this, float amplificationFactor, const MethodInfo* method);
// 0x5839a20

void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat___ctor
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *__this,float amplificationFactor,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._AmplificationFactor_k__BackingField = amplificationFactor;
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$Process
// il2cpp: System_Single_array* Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__Process (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o* __this, System_Single_array* buf, const MethodInfo* method);
// 0x5839b30
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5839b8f: nop 
// asm:   0x5839bae: nop 
// asm:   0x5839bf9: jmp 0x5839b37
// asm:   0x5839c4c: jmp 0x5839b37

System_Single_array *
Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__Process
          (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *__this,System_Single_array *buf,
          MethodInfo *method)

{
  float *pfVar1;
  Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_Fields *pPVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  if ((__this->fields)._Disabled_k__BackingField == false) {
    if (buf == (System_Single_array *)0x0) {
      ThrowNullReferenceException();
    }
    uVar13 = (uint)buf->max_length;
    if (0 < (int)uVar13) {
      pfVar1 = buf->m_Items;
      pPVar2 = &__this->fields;
      uVar17 = buf->max_length & 0xffffffff;
      if ((uVar17 < 8) ||
         ((pfVar1 < &(__this->fields)._Disabled_k__BackingField && (pPVar2 < buf->m_Items + uVar17)))) {
        uVar15 = 0;
      }
      else {
        uVar15 = uVar17 - (uVar13 & 7);
        fVar5 = pPVar2->_AmplificationFactor_k__BackingField;
        uVar14 = 0;
        do {
          pfVar3 = buf->m_Items + uVar14;
          fVar6 = pfVar3[1];
          fVar7 = pfVar3[2];
          fVar8 = pfVar3[3];
          pfVar4 = buf->m_Items + uVar14 + 4;
          fVar9 = *pfVar4;
          fVar10 = pfVar4[1];
          fVar11 = pfVar4[2];
          fVar12 = pfVar4[3];
          pfVar4 = buf->m_Items + uVar14;
          *pfVar4 = *pfVar3 * fVar5;
          pfVar4[1] = fVar6 * fVar5;
          pfVar4[2] = fVar7 * fVar5;
          pfVar4[3] = fVar8 * fVar5;
          pfVar3 = buf->m_Items + uVar14 + 4;
          *pfVar3 = fVar9 * fVar5;
          pfVar3[1] = fVar10 * fVar5;
          pfVar3[2] = fVar11 * fVar5;
          pfVar3[3] = fVar12 * fVar5;
          uVar14 = uVar14 + 8;
        } while (uVar15 != uVar14);
        if ((ulong)(uVar13 & 7) == 0) {
          return buf;
        }
      }
      uVar13 = uVar13 - (int)uVar15;
      uVar16 = ~uVar15;
      uVar14 = (ulong)uVar13 & 3;
      if ((uVar13 & 3) != 0) {
        do {
          pfVar1[uVar15] = pfVar1[uVar15] * pPVar2->_AmplificationFactor_k__BackingField;
          uVar15 = uVar15 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      if (2 < uVar16 + uVar17) {
        do {
          buf->m_Items[uVar15] = buf->m_Items[uVar15] * pPVar2->_AmplificationFactor_k__BackingField;
          buf->m_Items[uVar15 + 1] = buf->m_Items[uVar15 + 1] * pPVar2->_AmplificationFactor_k__BackingField;
          buf->m_Items[uVar15 + 2] = buf->m_Items[uVar15 + 2] * pPVar2->_AmplificationFactor_k__BackingField;
          buf->m_Items[uVar15 + 3] = buf->m_Items[uVar15 + 3] * pPVar2->_AmplificationFactor_k__BackingField;
          uVar15 = uVar15 + 4;
        } while (uVar17 != uVar15);
      }
    }
  }
  return buf;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat$$Dispose
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__Dispose (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o* __this, const MethodInfo* method);
// 0x5839c60

void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__Dispose
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *__this,MethodInfo *method)

{
  return;
}


