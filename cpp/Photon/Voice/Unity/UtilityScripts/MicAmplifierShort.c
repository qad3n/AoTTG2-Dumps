// Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierShort
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/MicAmplifierShort.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicAmplifier/MicAmplifierShort.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$get_AmplificationFactor
// il2cpp: float Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__get_AmplificationFactor (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o* __this, const MethodInfo* method);
// 0x5839c70

float Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__get_AmplificationFactor
                (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *__this,MethodInfo *method)

{
  return (__this->fields)._AmplificationFactor_k__BackingField;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$set_AmplificationFactor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__set_AmplificationFactor (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o* __this, float value, const MethodInfo* method);
// 0x5839c80

void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__set_AmplificationFactor
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._AmplificationFactor_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$get_Disabled
// il2cpp: bool Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__get_Disabled (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o* __this, const MethodInfo* method);
// 0x5839c90

bool Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__get_Disabled
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *__this,MethodInfo *method)

{
  return (__this->fields)._Disabled_k__BackingField;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$set_Disabled
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__set_Disabled (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o* __this, bool value, const MethodInfo* method);
// 0x5839ca0

void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__set_Disabled
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Disabled_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort___ctor (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o* __this, float amplificationFactor, const MethodInfo* method);
// 0x5839a50

void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort___ctor
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *__this,float amplificationFactor,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._AmplificationFactor_k__BackingField = amplificationFactor;
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$Process
// il2cpp: System_Int16_array* Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__Process (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o* __this, System_Int16_array* buf, const MethodInfo* method);
// 0x5839cb0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5839d44: nop word ptr cs:[rax + rax]

System_Int16_array *
Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__Process
          (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *__this,System_Int16_array *buf,
          MethodInfo *method)

{
  float fVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [12];
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar13 [16];
  undefined1 auVar12 [16];
  undefined1 auVar11 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  if ((__this->fields)._Disabled_k__BackingField == false) {
    if (buf == (System_Int16_array *)0x0) {
      ThrowNullReferenceException();
    }
    uVar2 = buf->max_length;
    uVar8 = (uint)uVar2;
    if (0 < (int)uVar8) {
      fVar1 = (__this->fields)._AmplificationFactor_k__BackingField;
      if (uVar8 < 8) {
        uVar9 = 0;
      }
      else {
        uVar9 = (ulong)(uVar8 & 0xfffffff8);
        uVar10 = 0;
        do {
          auVar15 = *(undefined1 (*) [16])(buf->m_Items + uVar10);
          auVar13._0_12_ = auVar15._0_12_;
          auVar13._12_2_ = auVar15._6_2_;
          auVar13._14_2_ = auVar15._6_2_;
          auVar12._12_4_ = auVar13._12_4_;
          auVar12._0_10_ = auVar15._0_10_;
          auVar12._10_2_ = auVar15._4_2_;
          auVar11._10_6_ = auVar12._10_6_;
          auVar11._0_8_ = auVar15._0_8_;
          auVar11._8_2_ = auVar15._4_2_;
          auVar7._4_8_ = auVar11._8_8_;
          auVar7._2_2_ = auVar15._2_2_;
          auVar7._0_2_ = auVar15._2_2_;
          iVar4 = (int)((float)(int)auVar15._10_2_ * fVar1);
          iVar5 = (int)((float)(int)auVar15._12_2_ * fVar1);
          iVar6 = (int)((float)(int)auVar15._14_2_ * fVar1);
          auVar14._0_4_ = (int)((float)(int)auVar15._0_2_ * fVar1);
          auVar14._4_4_ = (int)((float)(auVar7._0_4_ >> 0x10) * fVar1);
          auVar14._8_4_ = (int)((float)(auVar11._8_4_ >> 0x10) * fVar1);
          auVar14._12_4_ = (int)((float)(auVar12._12_4_ >> 0x10) * fVar1);
          auVar3._4_2_ = (short)iVar4;
          auVar3._0_4_ = (int)((float)(int)auVar15._8_2_ * fVar1);
          auVar3._6_2_ = (short)((uint)iVar4 >> 0x10);
          auVar3._8_2_ = (short)iVar5;
          auVar3._10_2_ = (short)((uint)iVar5 >> 0x10);
          auVar3._12_2_ = (short)iVar6;
          auVar3._14_2_ = (short)((uint)iVar6 >> 0x10);
          auVar15 = packssdw(auVar14,auVar3);
          *(undefined1 (*) [16])(buf->m_Items + uVar10) = auVar15;
          uVar10 = uVar10 + 8;
        } while (uVar9 != uVar10);
        if ((uVar2 & 7) == 0) {
          return buf;
        }
      }
      do {
        buf->m_Items[uVar9] = (int16_t)(int)((float)(int)buf->m_Items[uVar9] * fVar1);
        uVar9 = uVar9 + 1;
      } while ((uVar2 & 0xffffffff) != uVar9);
    }
  }
  return buf;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifierShort$$Dispose
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__Dispose (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o* __this, const MethodInfo* method);
// 0x5839d80

void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__Dispose
               (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *__this,MethodInfo *method)

{
  return;
}


