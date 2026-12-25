// Type: Photon.Voice.FramerResampler
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/FramerResampler.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Framer.cs
// --------------------------------

// Photon.Voice.FramerResampler.<Frame>d__14<short>$$.ctor
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14_short____ctor (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, int32_t __1__state, const MethodInfo_4652750* method);
// 0x4752750

void Photon_Voice_FramerResampler__Frame_d__14_short____ctor
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,int32_t __1__state,
               MethodInfo_4652750 *method)

{
  int32_t iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$.ctor
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14_float____ctor (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, int32_t __1__state, const MethodInfo_4653180* method);
// 0x4753180

void Photon_Voice_FramerResampler__Frame_d__14_float____ctor
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,int32_t __1__state,
               MethodInfo_4653180 *method)

{
  int32_t iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType____ctor (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, int32_t __1__state, const MethodInfo_4653BE0* method);
// 0x4753be0

void Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,int32_t __1__state,
               MethodInfo_4653BE0 *method)

{
  int32_t iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}


// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.IDisposable.Dispose
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14_short___System_IDisposable_Dispose (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4652780* method);
// 0x4752780

void Photon_Voice_FramerResampler__Frame_d__14_short___System_IDisposable_Dispose
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4652780 *method)

{
  return;
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.IDisposable.Dispose
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14_float___System_IDisposable_Dispose (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_46531B0* method);
// 0x47531b0

void Photon_Voice_FramerResampler__Frame_d__14_float___System_IDisposable_Dispose
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_46531B0 *method)

{
  return;
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.IDisposable.Dispose
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_IDisposable_Dispose (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653C10* method);
// 0x4753c10

void Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_IDisposable_Dispose
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653C10 *method)

{
  return;
}


// Photon.Voice.FramerResampler.<Frame>d__14<short>$$MoveNext
// il2cpp: bool Photon_Voice_FramerResampler__Frame_d__14_short___MoveNext (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4652790* method);
// 0x4752790

bool Photon_Voice_FramerResampler__Frame_d__14_short___MoveNext
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4652790 *method)

{
  float fVar1;
  undefined8 uVar2;
  short sVar3;
  uint uVar4;
  Photon_Voice_FramerResampler_T__o *pPVar5;
  System_Object_array *pSVar6;
  int iVar7;
  System_Single_array *pSVar8;
  System_Int16_array *pSVar9;
  int iVar10;
  uint uVar11;
  System_Single_array **targetAddress;
  uint uVar12;
  float fVar13;
  float fVar14;
  
  if (Il2CppMethodInitialized_07541060 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07541060 = '\x01';
  }
  uVar12 = (__this->fields).__1__state;
  if (6 < uVar12) {
label_04752b52:
    uVar12 = 0;
label_04752faa:
    return SUB41(uVar12,0);
  }
  pPVar5 = (__this->fields).__4__this;
  switch(uVar12) {
  case 0:
    (__this->fields).__1__state = -1;
    (__this->fields)._bufPos_5__2 = 0;
    pSVar6 = (__this->fields).bufT;
    if ((pSVar6 == (System_Object_array *)0x0) || (pPVar5 == (Photon_Voice_FramerResampler_T__o *)0x0)) break;
    iVar7 = (pPVar5->fields).channels;
    iVar10 = (int)pSVar6->max_length;
    iVar10 = iVar10 - (int)((long)((ulong)(uint)(iVar10 >> 0x1f) << 0x20 | pSVar6->max_length & 0xffffffff) %
                           (long)iVar7);
    (__this->fields)._bufLen_5__3 = iVar10;
    if ((pPVar5->fields).interpolate != false) {
      if ((pPVar5->fields).TisFloat == false) {
        pSVar9 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        (__this->fields)._buf_5__7 = pSVar9;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__7);
        pSVar6 = (pPVar5->fields).frame;
        pSVar9 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        (__this->fields)._frame_5__8 = pSVar9;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._frame_5__8);
        iVar7 = (pPVar5->fields).delta;
        fVar13 = (float)iVar7 / (float)(pPVar5->fields).resampleNum;
        (__this->fields)._deltaK_5__6 = fVar13;
        iVar10 = (pPVar5->fields).channels;
        if (iVar10 == 1) {
          while( true ) {
            uVar12 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar12) break;
            if (iVar7 < 1) {
              pSVar9 = (__this->fields)._buf_5__7;
              (__this->fields)._bufPos_5__2 = uVar12 + 1;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753057;
              if ((uint)pSVar9->max_length <= uVar12) goto label_04753052;
              sVar3 = pSVar9->m_Items[(int)uVar12];
              *(float *)((long)&(pPVar5->fields).inSampleCh2 + 4) =
                   *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4) - (float)(int)sVar3;
              *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4) = (float)(int)sVar3;
              iVar7 = iVar7 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar7;
              fVar13 = fVar13 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
            while (0 < iVar7) {
              pSVar9 = (__this->fields)._frame_5__8;
              uVar12 = (pPVar5->fields).framePos;
              (pPVar5->fields).framePos = uVar12 + 1;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753057;
              uVar11 = (uint)pSVar9->max_length;
              if (uVar11 <= uVar12) goto label_04753052;
              pSVar9->m_Items[(int)uVar12] =
                   (int16_t)(int)(*(float *)((long)&(pPVar5->fields).inSampleCh2 + 4) * fVar13 +
                                 *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4));
              if (uVar12 + 1 == uVar11) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 5;
                uVar12 = 1;
                goto label_04752faa;
              }
label_04752e47:
              iVar7 = iVar7 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar7;
              fVar13 = fVar13 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
          }
        }
        else if (iVar10 == 2) {
          while( true ) {
            uVar12 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar12) break;
            if (iVar7 < 1) {
              pSVar9 = (__this->fields)._buf_5__7;
              (__this->fields)._bufPos_5__2 = uVar12 + 1;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753057;
              uVar11 = (uint)pSVar9->max_length;
              if (uVar11 <= uVar12) goto label_04753052;
              sVar3 = pSVar9->m_Items[(int)uVar12];
              (__this->fields)._bufPos_5__2 = uVar12 + 2;
              if (uVar11 <= uVar12 + 1) goto label_04753052;
              uVar2 = *(undefined8 *)((long)&(pPVar5->fields).inSampleCh1 + 4);
              fVar14 = (float)(int)((long)((ulong)(ushort)pSVar9->m_Items[(long)(int)uVar12 + 1] << 0x30) >>
                                   0x30);
              *(ulong *)((long)&(pPVar5->fields).inSampleCh2 + 4) =
                   CONCAT44((float)((ulong)uVar2 >> 0x20) - fVar14,(float)uVar2 - (float)(int)sVar3);
              *(ulong *)((long)&(pPVar5->fields).inSampleCh1 + 4) = CONCAT44(fVar14,(float)(int)sVar3);
              iVar7 = iVar7 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar7;
              fVar13 = fVar13 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
            while (0 < iVar7) {
              pSVar9 = (__this->fields)._frame_5__8;
              uVar12 = (pPVar5->fields).framePos;
              uVar11 = uVar12 + 1;
              (pPVar5->fields).framePos = uVar11;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753057;
              uVar4 = (uint)pSVar9->max_length;
              if (uVar4 <= uVar12) goto label_04753052;
              pSVar9->m_Items[(int)uVar12] =
                   (int16_t)(int)(*(float *)((long)&(pPVar5->fields).inSampleCh2 + 4) * fVar13 +
                                 *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4));
              (pPVar5->fields).framePos = uVar12 + 2;
              if (uVar4 <= uVar11) goto label_04753052;
              pSVar9->m_Items[(int)uVar11] =
                   (int16_t)(int)((pPVar5->fields).inSampleCh1Interp * fVar13 +
                                 *(float *)&(pPVar5->fields).inSampleCh2);
              if (uVar12 + 2 == uVar4) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 6;
                uVar12 = 1;
                goto label_04752faa;
              }
label_04752f5b:
              iVar7 = iVar7 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar7;
              fVar13 = fVar13 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
          }
        }
        (__this->fields)._buf_5__7 = (System_Int16_array *)0x0;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__7);
        (__this->fields)._frame_5__8 = (System_Int16_array *)0x0;
        targetAddress = (System_Single_array **)&(__this->fields)._frame_5__8;
      }
      else {
        pSVar8 = (System_Single_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        (__this->fields)._buf_5__4 = pSVar8;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__4);
        pSVar6 = (pPVar5->fields).frame;
        pSVar8 = (System_Single_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        (__this->fields)._frame_5__5 = pSVar8;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._frame_5__5);
        iVar7 = (pPVar5->fields).delta;
        fVar13 = (float)iVar7 / (float)(pPVar5->fields).resampleNum;
        (__this->fields)._deltaK_5__6 = fVar13;
        iVar10 = (pPVar5->fields).channels;
        if (iVar10 == 1) {
          while( true ) {
            uVar12 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar12) break;
            if (iVar7 < 1) {
              pSVar8 = (__this->fields)._buf_5__4;
              (__this->fields)._bufPos_5__2 = uVar12 + 1;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753057;
              if ((uint)pSVar8->max_length <= uVar12) goto label_04753052;
              fVar14 = pSVar8->m_Items[(int)uVar12];
              *(float *)((long)&(pPVar5->fields).inSampleCh2 + 4) =
                   *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4) - fVar14;
              *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4) = fVar14;
              iVar7 = iVar7 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar7;
              fVar13 = fVar13 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
            while (0 < iVar7) {
              pSVar8 = (__this->fields)._frame_5__5;
              uVar12 = (pPVar5->fields).framePos;
              (pPVar5->fields).framePos = uVar12 + 1;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753057;
              uVar11 = (uint)pSVar8->max_length;
              if (uVar11 <= uVar12) goto label_04753052;
              pSVar8->m_Items[(int)uVar12] =
                   fVar13 * *(float *)((long)&(pPVar5->fields).inSampleCh2 + 4) +
                   *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4);
              if (uVar12 + 1 == uVar11) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 3;
                uVar12 = 1;
                goto label_04752faa;
              }
label_04752c0e:
              iVar7 = iVar7 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar7;
              fVar13 = (__this->fields)._deltaK_5__6 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
          }
        }
        else if (iVar10 == 2) {
          while( true ) {
            uVar12 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar12) break;
            if (iVar7 < 1) {
              pSVar8 = (__this->fields)._buf_5__4;
              (__this->fields)._bufPos_5__2 = uVar12 + 1;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753057;
              uVar11 = (uint)pSVar8->max_length;
              if (uVar11 <= uVar12) goto label_04753052;
              fVar14 = pSVar8->m_Items[(int)uVar12];
              (__this->fields)._bufPos_5__2 = uVar12 + 2;
              if (uVar11 <= uVar12 + 1) goto label_04753052;
              fVar1 = pSVar8->m_Items[(long)(int)uVar12 + 1];
              uVar2 = *(undefined8 *)((long)&(pPVar5->fields).inSampleCh1 + 4);
              *(ulong *)((long)&(pPVar5->fields).inSampleCh2 + 4) =
                   CONCAT44((float)((ulong)uVar2 >> 0x20) - fVar1,(float)uVar2 - fVar14);
              *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4) = fVar14;
              *(float *)&(pPVar5->fields).inSampleCh2 = fVar1;
              iVar7 = iVar7 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar7;
              fVar13 = fVar13 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
            while (0 < iVar7) {
              pSVar8 = (__this->fields)._frame_5__5;
              uVar12 = (pPVar5->fields).framePos;
              uVar11 = uVar12 + 1;
              (pPVar5->fields).framePos = uVar11;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753057;
              uVar4 = (uint)pSVar8->max_length;
              if (uVar4 <= uVar12) goto label_04753052;
              pSVar8->m_Items[(int)uVar12] =
                   fVar13 * *(float *)((long)&(pPVar5->fields).inSampleCh2 + 4) +
                   *(float *)((long)&(pPVar5->fields).inSampleCh1 + 4);
              (pPVar5->fields).framePos = uVar12 + 2;
              if (uVar4 <= uVar11) goto label_04753052;
              pSVar8->m_Items[(int)uVar11] =
                   (pPVar5->fields).inSampleCh1Interp * (__this->fields)._deltaK_5__6 +
                   *(float *)&(pPVar5->fields).inSampleCh2;
              if (uVar12 + 2 == uVar4) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 4;
                uVar12 = 1;
                goto label_04752faa;
              }
label_04752d1a:
              iVar7 = iVar7 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar7;
              fVar13 = (__this->fields)._deltaK_5__6 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar13;
            }
          }
        }
        (__this->fields)._buf_5__4 = (System_Single_array *)0x0;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__4);
        (__this->fields)._frame_5__5 = (System_Single_array *)0x0;
        targetAddress = &(__this->fields)._frame_5__5;
      }
      uVar12 = 0;
      Il2CppCodeGenWriteBarrier(targetAddress);
      goto label_04752faa;
    }
    uVar12 = 0;
    if (iVar7 == 1) {
      while ((int)uVar12 < iVar10) {
        iVar7 = (pPVar5->fields).delta;
        if (iVar7 < 1) {
          pSVar6 = (__this->fields).bufT;
          (__this->fields)._bufPos_5__2 = uVar12 + 1;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753057;
          if ((uint)pSVar6->max_length <= uVar12) goto label_04753052;
          *(undefined2 *)&(pPVar5->fields).inSampleCh1 =
               *(undefined2 *)((long)pSVar6->m_Items + (long)(int)uVar12 * 2);
          iVar7 = iVar7 + (pPVar5->fields).resampleNum;
          (pPVar5->fields).delta = iVar7;
        }
        while (0 < iVar7) {
          pSVar6 = (pPVar5->fields).frame;
          uVar12 = (pPVar5->fields).framePos;
          (pPVar5->fields).framePos = uVar12 + 1;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753057;
          uVar11 = (uint)pSVar6->max_length;
          if (uVar11 <= uVar12) goto label_04753052;
          *(undefined2 *)((long)pSVar6->m_Items + (long)(int)uVar12 * 2) =
               *(undefined2 *)&(pPVar5->fields).inSampleCh1;
          if (uVar12 + 1 == uVar11) {
            (__this->fields).__2__current = pSVar6;
            Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
            (__this->fields).__1__state = 1;
            uVar12 = 1;
            goto label_04752faa;
          }
label_04752a77:
          iVar7 = iVar7 - (pPVar5->fields).resampleDen;
          (pPVar5->fields).delta = iVar7;
        }
        iVar10 = (__this->fields)._bufLen_5__3;
        uVar12 = (__this->fields)._bufPos_5__2;
      }
    }
    else {
      if (iVar7 != 2) goto label_04752faa;
      while ((int)uVar12 < iVar10) {
        iVar7 = (pPVar5->fields).delta;
        if (iVar7 < 1) {
          pSVar6 = (__this->fields).bufT;
          uVar11 = uVar12 + 1;
          (__this->fields)._bufPos_5__2 = uVar11;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753057;
          uVar4 = (uint)pSVar6->max_length;
          if (uVar4 <= uVar12) {
label_04753052:
            ThrowIndexOutOfRangeException();
          }
          *(undefined2 *)&(pPVar5->fields).inSampleCh1 =
               *(undefined2 *)((long)pSVar6->m_Items + (long)(int)uVar12 * 2);
          (__this->fields)._bufPos_5__2 = uVar12 + 2;
          if (uVar4 <= uVar11) goto label_04753052;
          *(undefined2 *)((long)&(pPVar5->fields).inSampleCh1 + 2) =
               *(undefined2 *)((long)pSVar6->m_Items + (long)(int)uVar11 * 2);
          iVar7 = iVar7 + (pPVar5->fields).resampleNum;
          (pPVar5->fields).delta = iVar7;
        }
        while (0 < iVar7) {
          pSVar6 = (pPVar5->fields).frame;
          uVar12 = (pPVar5->fields).framePos;
          uVar11 = uVar12 + 1;
          (pPVar5->fields).framePos = uVar11;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753057;
          uVar4 = (uint)pSVar6->max_length;
          if (uVar4 <= uVar12) goto label_04753052;
          *(undefined2 *)((long)pSVar6->m_Items + (long)(int)uVar12 * 2) =
               *(undefined2 *)&(pPVar5->fields).inSampleCh1;
          (pPVar5->fields).framePos = uVar12 + 2;
          if (uVar4 <= uVar11) goto label_04753052;
          *(undefined2 *)((long)pSVar6->m_Items + (long)(int)uVar11 * 2) =
               *(undefined2 *)((long)&(pPVar5->fields).inSampleCh1 + 2);
          if (uVar12 + 2 == uVar4) {
            (__this->fields).__2__current = pSVar6;
            Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
            (__this->fields).__1__state = 2;
            uVar12 = 1;
            goto label_04752faa;
          }
label_04752b3b:
          iVar7 = iVar7 - (pPVar5->fields).resampleDen;
          (pPVar5->fields).delta = iVar7;
        }
        iVar10 = (__this->fields)._bufLen_5__3;
        uVar12 = (__this->fields)._bufPos_5__2;
      }
    }
    goto label_04752b52;
  case 1:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_04752a77;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_04752b3b;
    }
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_04752c0e;
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_04752d1a;
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      fVar13 = (__this->fields)._deltaK_5__6;
      goto label_04752e47;
    }
    break;
  case 6:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      fVar13 = (__this->fields)._deltaK_5__6;
      goto label_04752f5b;
    }
  }
label_04753057:
  ThrowNullReferenceException();
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$MoveNext
// il2cpp: bool Photon_Voice_FramerResampler__Frame_d__14_float___MoveNext (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_46531C0* method);
// 0x47531c0

bool Photon_Voice_FramerResampler__Frame_d__14_float___MoveNext
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_46531C0 *method)

{
  float fVar1;
  Il2CppObject *pIVar2;
  short sVar3;
  uint uVar4;
  Photon_Voice_FramerResampler_T__o *pPVar5;
  System_Object_array *pSVar6;
  int iVar7;
  System_Single_array *pSVar8;
  System_Int16_array *pSVar9;
  int iVar10;
  uint uVar11;
  int32_t iVar12;
  System_Single_array **targetAddress;
  uint uVar13;
  float fVar14;
  float fVar15;
  
  if (Il2CppMethodInitialized_07541061 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07541061 = '\x01';
  }
  uVar13 = (__this->fields).__1__state;
  if (6 < uVar13) {
label_04753590:
    uVar13 = 0;
label_04753a07:
    return SUB41(uVar13,0);
  }
  pPVar5 = (__this->fields).__4__this;
  switch(uVar13) {
  case 0:
    (__this->fields).__1__state = -1;
    (__this->fields)._bufPos_5__2 = 0;
    pSVar6 = (__this->fields).bufT;
    if ((pSVar6 == (System_Object_array *)0x0) || (pPVar5 == (Photon_Voice_FramerResampler_T__o *)0x0)) break;
    iVar7 = (pPVar5->fields).channels;
    iVar10 = (int)pSVar6->max_length;
    iVar10 = iVar10 - (int)((long)((ulong)(uint)(iVar10 >> 0x1f) << 0x20 | pSVar6->max_length & 0xffffffff) %
                           (long)iVar7);
    (__this->fields)._bufLen_5__3 = iVar10;
    if ((pPVar5->fields).interpolate != false) {
      if ((pPVar5->fields).TisFloat == false) {
        pSVar9 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        (__this->fields)._buf_5__7 = pSVar9;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__7);
        pSVar6 = (pPVar5->fields).frame;
        pSVar9 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        (__this->fields)._frame_5__8 = pSVar9;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_short_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._frame_5__8);
        iVar12 = (pPVar5->fields).delta;
        fVar14 = (float)iVar12 / (float)(pPVar5->fields).resampleNum;
        (__this->fields)._deltaK_5__6 = fVar14;
        iVar7 = (pPVar5->fields).channels;
        if (iVar7 == 1) {
          while( true ) {
            uVar13 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar13) break;
            if (iVar12 < 1) {
              pSVar9 = (__this->fields)._buf_5__7;
              (__this->fields)._bufPos_5__2 = uVar13 + 1;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753ab2;
              if ((uint)pSVar9->max_length <= uVar13) goto label_04753aad;
              sVar3 = pSVar9->m_Items[(int)uVar13];
              (pPVar5->fields).inSampleCh1Interp = *(float *)&(pPVar5->fields).inSampleCh2 - (float)(int)sVar3
              ;
              *(float *)&(pPVar5->fields).inSampleCh2 = (float)(int)sVar3;
              iVar12 = iVar12 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar12;
              fVar14 = fVar14 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
            while (0 < iVar12) {
              pSVar9 = (__this->fields)._frame_5__8;
              uVar13 = (pPVar5->fields).framePos;
              (pPVar5->fields).framePos = uVar13 + 1;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753ab2;
              uVar11 = (uint)pSVar9->max_length;
              if (uVar11 <= uVar13) goto label_04753aad;
              pSVar9->m_Items[(int)uVar13] =
                   (int16_t)(int)((pPVar5->fields).inSampleCh1Interp * fVar14 +
                                 *(float *)&(pPVar5->fields).inSampleCh2);
              if (uVar13 + 1 == uVar11) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 5;
                uVar13 = 1;
                goto label_04753a07;
              }
label_04753891:
              iVar12 = iVar12 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar12;
              fVar14 = fVar14 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
          }
        }
        else if (iVar7 == 2) {
          while( true ) {
            uVar13 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar13) break;
            if (iVar12 < 1) {
              pSVar9 = (__this->fields)._buf_5__7;
              (__this->fields)._bufPos_5__2 = uVar13 + 1;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753ab2;
              uVar11 = (uint)pSVar9->max_length;
              if (uVar11 <= uVar13) goto label_04753aad;
              sVar3 = pSVar9->m_Items[(int)uVar13];
              (__this->fields)._bufPos_5__2 = uVar13 + 2;
              if (uVar11 <= uVar13 + 1) goto label_04753aad;
              pIVar2 = (pPVar5->fields).inSampleCh2;
              fVar15 = (float)(int)((long)((ulong)(ushort)pSVar9->m_Items[(long)(int)uVar13 + 1] << 0x30) >>
                                   0x30);
              (pPVar5->fields).inSampleCh1Interp = SUB84(pIVar2,0) - (float)(int)sVar3;
              (pPVar5->fields).inSampleCh2Interp = (float)((ulong)pIVar2 >> 0x20) - fVar15;
              (pPVar5->fields).inSampleCh2 = (Il2CppObject *)CONCAT44(fVar15,(float)(int)sVar3);
              iVar12 = iVar12 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar12;
              fVar14 = fVar14 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
            while (0 < iVar12) {
              pSVar9 = (__this->fields)._frame_5__8;
              uVar13 = (pPVar5->fields).framePos;
              uVar11 = uVar13 + 1;
              (pPVar5->fields).framePos = uVar11;
              if (pSVar9 == (System_Int16_array *)0x0) goto label_04753ab2;
              uVar4 = (uint)pSVar9->max_length;
              if (uVar4 <= uVar13) goto label_04753aad;
              pSVar9->m_Items[(int)uVar13] =
                   (int16_t)(int)((pPVar5->fields).inSampleCh1Interp * fVar14 +
                                 *(float *)&(pPVar5->fields).inSampleCh2);
              (pPVar5->fields).framePos = uVar13 + 2;
              if (uVar4 <= uVar11) goto label_04753aad;
              pSVar9->m_Items[(int)uVar11] =
                   (int16_t)(int)((pPVar5->fields).inSampleCh2Interp * fVar14 +
                                 *(float *)((long)&(pPVar5->fields).inSampleCh2 + 4));
              if (uVar13 + 2 == uVar4) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 6;
                uVar13 = 1;
                goto label_04753a07;
              }
label_047539b1:
              iVar12 = iVar12 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar12;
              fVar14 = fVar14 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
          }
        }
        (__this->fields)._buf_5__7 = (System_Int16_array *)0x0;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__7);
        (__this->fields)._frame_5__8 = (System_Int16_array *)0x0;
        targetAddress = (System_Single_array **)&(__this->fields)._frame_5__8;
      }
      else {
        pSVar8 = (System_Single_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        (__this->fields)._buf_5__4 = pSVar8;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__4);
        pSVar6 = (pPVar5->fields).frame;
        pSVar8 = (System_Single_array *)il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        (__this->fields)._frame_5__5 = pSVar8;
        il2cpp_vm_Object_IsInst(&pSVar6->obj,TypeInfo_float_array);
        Il2CppCodeGenWriteBarrier(&(__this->fields)._frame_5__5);
        iVar7 = (pPVar5->fields).delta;
        fVar14 = (float)iVar7 / (float)(pPVar5->fields).resampleNum;
        (__this->fields)._deltaK_5__6 = fVar14;
        iVar10 = (pPVar5->fields).channels;
        if (iVar10 == 1) {
          while( true ) {
            uVar13 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar13) break;
            if (iVar7 < 1) {
              pSVar8 = (__this->fields)._buf_5__4;
              (__this->fields)._bufPos_5__2 = uVar13 + 1;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753ab2;
              if ((uint)pSVar8->max_length <= uVar13) goto label_04753aad;
              fVar15 = pSVar8->m_Items[(int)uVar13];
              (pPVar5->fields).inSampleCh1Interp = *(float *)&(pPVar5->fields).inSampleCh2 - fVar15;
              *(float *)&(pPVar5->fields).inSampleCh2 = fVar15;
              iVar7 = iVar7 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar7;
              fVar14 = fVar14 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
            while (0 < iVar7) {
              pSVar8 = (__this->fields)._frame_5__5;
              uVar13 = (pPVar5->fields).framePos;
              (pPVar5->fields).framePos = uVar13 + 1;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753ab2;
              uVar11 = (uint)pSVar8->max_length;
              if (uVar11 <= uVar13) goto label_04753aad;
              pSVar8->m_Items[(int)uVar13] =
                   fVar14 * (pPVar5->fields).inSampleCh1Interp + *(float *)&(pPVar5->fields).inSampleCh2;
              if (uVar13 + 1 == uVar11) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 3;
                uVar13 = 1;
                goto label_04753a07;
              }
label_04753650:
              iVar7 = iVar7 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar7;
              fVar14 = (__this->fields)._deltaK_5__6 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
          }
        }
        else if (iVar10 == 2) {
          while( true ) {
            uVar13 = (__this->fields)._bufPos_5__2;
            if ((__this->fields)._bufLen_5__3 <= (int)uVar13) break;
            if (iVar7 < 1) {
              pSVar8 = (__this->fields)._buf_5__4;
              (__this->fields)._bufPos_5__2 = uVar13 + 1;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753ab2;
              uVar11 = (uint)pSVar8->max_length;
              if (uVar11 <= uVar13) goto label_04753aad;
              fVar15 = pSVar8->m_Items[(int)uVar13];
              (__this->fields)._bufPos_5__2 = uVar13 + 2;
              if (uVar11 <= uVar13 + 1) goto label_04753aad;
              fVar1 = pSVar8->m_Items[(long)(int)uVar13 + 1];
              pIVar2 = (pPVar5->fields).inSampleCh2;
              (pPVar5->fields).inSampleCh1Interp = SUB84(pIVar2,0) - fVar15;
              (pPVar5->fields).inSampleCh2Interp = (float)((ulong)pIVar2 >> 0x20) - fVar1;
              *(float *)&(pPVar5->fields).inSampleCh2 = fVar15;
              *(float *)((long)&(pPVar5->fields).inSampleCh2 + 4) = fVar1;
              iVar7 = iVar7 + (pPVar5->fields).resampleNum;
              (pPVar5->fields).delta = iVar7;
              fVar14 = fVar14 + 1.0;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
            while (0 < iVar7) {
              pSVar8 = (__this->fields)._frame_5__5;
              uVar13 = (pPVar5->fields).framePos;
              uVar11 = uVar13 + 1;
              (pPVar5->fields).framePos = uVar11;
              if (pSVar8 == (System_Single_array *)0x0) goto label_04753ab2;
              uVar4 = (uint)pSVar8->max_length;
              if (uVar4 <= uVar13) goto label_04753aad;
              pSVar8->m_Items[(int)uVar13] =
                   fVar14 * (pPVar5->fields).inSampleCh1Interp + *(float *)&(pPVar5->fields).inSampleCh2;
              (pPVar5->fields).framePos = uVar13 + 2;
              if (uVar4 <= uVar11) goto label_04753aad;
              pSVar8->m_Items[(int)uVar11] =
                   (pPVar5->fields).inSampleCh2Interp * (__this->fields)._deltaK_5__6 +
                   *(float *)((long)&(pPVar5->fields).inSampleCh2 + 4);
              if (uVar13 + 2 == uVar4) {
                (__this->fields).__2__current = (pPVar5->fields).frame;
                Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                (__this->fields).__1__state = 4;
                uVar13 = 1;
                goto label_04753a07;
              }
label_0475375c:
              iVar7 = iVar7 - (pPVar5->fields).resampleDen;
              (pPVar5->fields).delta = iVar7;
              fVar14 = (__this->fields)._deltaK_5__6 - (pPVar5->fields).resampleRatioInv;
              (__this->fields)._deltaK_5__6 = fVar14;
            }
          }
        }
        (__this->fields)._buf_5__4 = (System_Single_array *)0x0;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__4);
        (__this->fields)._frame_5__5 = (System_Single_array *)0x0;
        targetAddress = &(__this->fields)._frame_5__5;
      }
      uVar13 = 0;
      Il2CppCodeGenWriteBarrier(targetAddress);
      goto label_04753a07;
    }
    uVar13 = 0;
    if (iVar7 == 1) {
      while ((int)uVar13 < iVar10) {
        iVar7 = (pPVar5->fields).delta;
        if (iVar7 < 1) {
          pSVar6 = (__this->fields).bufT;
          (__this->fields)._bufPos_5__2 = uVar13 + 1;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753ab2;
          if ((uint)pSVar6->max_length <= uVar13) goto label_04753aad;
          *(undefined4 *)&(pPVar5->fields).inSampleCh1 =
               *(undefined4 *)((long)pSVar6->m_Items + (long)(int)uVar13 * 4);
          iVar7 = iVar7 + (pPVar5->fields).resampleNum;
          (pPVar5->fields).delta = iVar7;
        }
        while (0 < iVar7) {
          pSVar6 = (pPVar5->fields).frame;
          uVar13 = (pPVar5->fields).framePos;
          (pPVar5->fields).framePos = uVar13 + 1;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753ab2;
          uVar11 = (uint)pSVar6->max_length;
          if (uVar11 <= uVar13) goto label_04753aad;
          *(undefined4 *)((long)pSVar6->m_Items + (long)(int)uVar13 * 4) =
               *(undefined4 *)&(pPVar5->fields).inSampleCh1;
          if (uVar13 + 1 == uVar11) {
            (__this->fields).__2__current = pSVar6;
            Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
            (__this->fields).__1__state = 1;
            uVar13 = 1;
            goto label_04753a07;
          }
label_047534ab:
          iVar7 = iVar7 - (pPVar5->fields).resampleDen;
          (pPVar5->fields).delta = iVar7;
        }
        iVar10 = (__this->fields)._bufLen_5__3;
        uVar13 = (__this->fields)._bufPos_5__2;
      }
    }
    else {
      if (iVar7 != 2) goto label_04753a07;
      while ((int)uVar13 < iVar10) {
        iVar7 = (pPVar5->fields).delta;
        if (iVar7 < 1) {
          pSVar6 = (__this->fields).bufT;
          uVar11 = uVar13 + 1;
          (__this->fields)._bufPos_5__2 = uVar11;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753ab2;
          uVar4 = (uint)pSVar6->max_length;
          if (uVar4 <= uVar13) {
label_04753aad:
            ThrowIndexOutOfRangeException();
          }
          *(undefined4 *)&(pPVar5->fields).inSampleCh1 =
               *(undefined4 *)((long)pSVar6->m_Items + (long)(int)uVar13 * 4);
          (__this->fields)._bufPos_5__2 = uVar13 + 2;
          if (uVar4 <= uVar11) goto label_04753aad;
          *(undefined4 *)((long)&(pPVar5->fields).inSampleCh1 + 4) =
               *(undefined4 *)((long)pSVar6->m_Items + (long)(int)uVar11 * 4);
          iVar7 = iVar7 + (pPVar5->fields).resampleNum;
          (pPVar5->fields).delta = iVar7;
        }
        while (0 < iVar7) {
          pSVar6 = (pPVar5->fields).frame;
          uVar13 = (pPVar5->fields).framePos;
          uVar11 = uVar13 + 1;
          (pPVar5->fields).framePos = uVar11;
          if (pSVar6 == (System_Object_array *)0x0) goto label_04753ab2;
          uVar4 = (uint)pSVar6->max_length;
          if (uVar4 <= uVar13) goto label_04753aad;
          *(undefined4 *)((long)pSVar6->m_Items + (long)(int)uVar13 * 4) =
               *(undefined4 *)&(pPVar5->fields).inSampleCh1;
          (pPVar5->fields).framePos = uVar13 + 2;
          if (uVar4 <= uVar11) goto label_04753aad;
          *(undefined4 *)((long)pSVar6->m_Items + (long)(int)uVar11 * 4) =
               *(undefined4 *)((long)&(pPVar5->fields).inSampleCh1 + 4);
          if (uVar13 + 2 == uVar4) {
            (__this->fields).__2__current = pSVar6;
            Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
            (__this->fields).__1__state = 2;
            uVar13 = 1;
            goto label_04753a07;
          }
label_04753579:
          iVar7 = iVar7 - (pPVar5->fields).resampleDen;
          (pPVar5->fields).delta = iVar7;
        }
        iVar10 = (__this->fields)._bufLen_5__3;
        uVar13 = (__this->fields)._bufPos_5__2;
      }
    }
    goto label_04753590;
  case 1:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_047534ab;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_04753579;
    }
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_04753650;
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar7 = (pPVar5->fields).delta;
      goto label_0475375c;
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar12 = (pPVar5->fields).delta;
      fVar14 = (__this->fields)._deltaK_5__6;
      goto label_04753891;
    }
    break;
  case 6:
    (__this->fields).__1__state = -1;
    if (pPVar5 != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (pPVar5->fields).framePos = 0;
      iVar12 = (pPVar5->fields).delta;
      fVar14 = (__this->fields)._deltaK_5__6;
      goto label_047539b1;
    }
  }
label_04753ab2:
  ThrowNullReferenceException();
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$MoveNext
// il2cpp: bool Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___MoveNext (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653C20* method);
// 0x4753c20

bool Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___MoveNext
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653C20 *method)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  Photon_Voice_FramerResampler_T__o *instance;
  System_Object_array *pSVar5;
  undefined8 uVar6;
  Photon_Voice_FramerResampler__Frame_d__14_T__Fields *pPVar7;
  Photon_Voice_FramerResampler__Frame_d__14_T__o *pPVar8;
  Photon_Voice_FramerResampler__Frame_d__14_T__c **ppPVar9;
  int iVar10;
  char *pcVar11;
  System_Single_array *pSVar12;
  System_Int16_array *pSVar13;
  void *pvVar14;
  Il2CppClass *pIVar15;
  Photon_Voice_FramerResampler__Frame_d__14_T__c *pPVar16;
  undefined4 *puVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  ulong uVar21;
  void *pvVar22;
  System_Single_array **targetAddress;
  void *pvVar23;
  Photon_Voice_FramerResampler__Frame_d__14_T__c **ppPVar24;
  float fVar25;
  undefined8 uStack_60;
  Photon_Voice_FramerResampler__Frame_d__14_T__o *local_58;
  void *local_50;
  void *local_48;
  Photon_Voice_FramerResampler__Frame_d__14_T__c **local_40;
  ulong local_38;
  
  if (g_data_07541062 == '\0') {
    uStack_60 = 0x4753c4c;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    uStack_60 = 0x4753c58;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    g_data_07541062 = '\x01';
  }
  pPVar16 = method->klass;
  local_38 = (ulong)(pPVar16->rgctx_data->_3_T->_2).stack_slot_size;
  uVar21 = local_38 + 0xf & 0xfffffffffffffff0;
  local_48 = (void *)((long)&local_58 - uVar21);
  pvVar22 = (void *)((long)local_48 - uVar21);
  uVar2 = (__this->fields).__1__state;
  if (6 < uVar2) {
    return false;
  }
  ppPVar24 = &method->klass;
  instance = (__this->fields).__4__this;
  local_58 = __this;
  local_50 = pvVar22;
  local_40 = ppPVar24;
  switch(uVar2) {
  case 0:
    (__this->fields).__1__state = -1;
    (__this->fields)._bufPos_5__2 = 0;
    pSVar5 = (__this->fields).bufT;
    if (pSVar5 != (System_Object_array *)0x0) {
      pvVar23 = (pPVar16->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
      *(undefined8 *)((long)pvVar22 + -8) = 0x4753d03;
      piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x40));
      iVar10 = *piVar18;
      pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
      *(undefined8 *)((long)pvVar22 + -8) = 0x4753d27;
      piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x40));
      (__this->fields)._bufLen_5__3 = ((int)pSVar5->max_length / iVar10) * *piVar18;
      pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
      *(undefined8 *)((long)pvVar22 + -8) = 0x4753d59;
      pcVar11 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x20));
      pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
      if (*pcVar11 == '\0') {
        *(undefined8 *)((long)pvVar22 + -8) = 0x4753f62;
        piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x40));
        if (*piVar18 == 1) {
          while( true ) {
            if ((__this->fields)._bufLen_5__3 <= (__this->fields)._bufPos_5__2) {
              return false;
            }
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47540ad;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0xc0));
            uVar21 = local_38;
            pvVar23 = local_48;
            if (0 < *piVar18) goto label_04754338;
            pSVar5 = (__this->fields).bufT;
            uVar2 = (__this->fields)._bufPos_5__2;
            (__this->fields)._bufPos_5__2 = uVar2 + 1;
            if (pSVar5 == (System_Object_array *)0x0) break;
            if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
            uVar20 = (((pSVar5->obj).klass)->_2).element_size;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47540ff;
            memcpy(pvVar23,(Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2),uVar21)
            ;
            if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) break;
            pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x475412f;
            il2cpp_codegen_write_instance_field_data
                      (instance,(void *)((long)pvVar14 + 0xe0),pvVar23,(int32_t)uVar21);
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4754151;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0xc0));
            iVar10 = *piVar18;
            pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4754179;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x60));
            pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            iVar10 = iVar10 + *piVar18;
            while( true ) {
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754315;
              il2cpp_runtime_helper_030d6090((void *)((long)pvVar23 + 0xc0),4);
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754320;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xc0));
              ppPVar24 = local_40;
              *piVar18 = iVar10;
              uVar6 = *(undefined8 *)((long)pvVar23 + 200);
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754338;
              il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
label_04754338:
              pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x475435a;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xc0));
              if (*piVar18 < 1) break;
              if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
              pSVar5 = (instance->fields).frame;
              uVar2 = (instance->fields).framePos;
              (instance->fields).framePos = uVar2 + 1;
              pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x47541e3;
              pvVar14 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xe0));
              uVar21 = local_38;
              pvVar23 = local_48;
              *(undefined8 *)((long)pvVar22 + -8) = 0x47541f6;
              memcpy(pvVar23,pvVar14,uVar21);
              uVar21 = local_38;
              if (pSVar5 == (System_Object_array *)0x0) goto label_04755a34;
              if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
              uVar20 = (((pSVar5->obj).klass)->_2).element_size;
              *(undefined8 *)((long)pvVar22 + -8) = 0x475422e;
              memmove((Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2),pvVar14,
                      uVar21);
              pIVar15 = (*local_40)->rgctx_data->_3_T;
              if (((pIVar15->_2).bitflags1 & 1) == 0) {
                *(undefined8 *)((long)pvVar22 + -8) = 0x475424e;
                pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
              }
              pvVar23 = local_48;
              if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
              uVar20 = (((pSVar5->obj).klass)->_2).element_size;
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754277;
              il2cpp_runtime_helper_030d5fd0(pIVar15,(Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2)
                           ,pvVar23);
              pPVar8 = local_58;
              pSVar5 = (instance->fields).frame;
              if (pSVar5 == (System_Object_array *)0x0) goto label_04755a34;
              if ((instance->fields).framePos == (int)pSVar5->max_length) {
                pPVar7 = &local_58->fields;
                (local_58->fields).__2__current = pSVar5;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754383;
                Il2CppCodeGenWriteBarrier(&pPVar7->__2__current);
                (pPVar8->fields).__1__state = 1;
                return true;
              }
              pPVar16 = *local_40;
label_0475429e:
              __this = local_58;
              pvVar23 = (pPVar16->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x47542bd;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xc0));
              iVar10 = *piVar18;
              pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x47542e5;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0x80));
              pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              iVar10 = iVar10 - *piVar18;
            }
          }
        }
        else {
          if (*piVar18 != 2) {
            return false;
          }
          while( true ) {
            if ((__this->fields)._bufLen_5__3 <= (__this->fields)._bufPos_5__2) {
              return false;
            }
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47543b4;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0xc0));
            uVar21 = local_38;
            pvVar23 = local_48;
            if (0 < *piVar18) goto label_0475477c;
            pSVar5 = (__this->fields).bufT;
            uVar2 = (__this->fields)._bufPos_5__2;
            (__this->fields)._bufPos_5__2 = uVar2 + 1;
            if (pSVar5 == (System_Object_array *)0x0) break;
            if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
            uVar20 = (((pSVar5->obj).klass)->_2).element_size;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4754406;
            memcpy(pvVar23,(Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2),uVar21)
            ;
            if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) break;
            pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4754436;
            il2cpp_codegen_write_instance_field_data
                      (instance,(void *)((long)pvVar14 + 0xe0),pvVar23,(int32_t)uVar21);
            uVar21 = local_38;
            pvVar23 = local_50;
            pSVar5 = (__this->fields).bufT;
            uVar2 = (__this->fields)._bufPos_5__2;
            (__this->fields)._bufPos_5__2 = uVar2 + 1;
            if (pSVar5 == (System_Object_array *)0x0) break;
            if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
            uVar20 = (((pSVar5->obj).klass)->_2).element_size;
            *(undefined8 *)((long)pvVar22 + -8) = 0x475447f;
            memcpy(pvVar23,(Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2),uVar21)
            ;
            pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47544a6;
            il2cpp_codegen_write_instance_field_data
                      (instance,(void *)((long)pvVar14 + 0x100),pvVar23,(int32_t)uVar21);
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47544c8;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0xc0));
            iVar10 = *piVar18;
            pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47544f0;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x60));
            pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            iVar10 = iVar10 + *piVar18;
            while( true ) {
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754759;
              il2cpp_runtime_helper_030d6090((void *)((long)pvVar23 + 0xc0),4);
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754764;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xc0));
              ppPVar24 = local_40;
              *piVar18 = iVar10;
              uVar6 = *(undefined8 *)((long)pvVar23 + 200);
              *(undefined8 *)((long)pvVar22 + -8) = 0x475477c;
              il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
label_0475477c:
              pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x475479e;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xc0));
              if (*piVar18 < 1) break;
              if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
              pSVar5 = (instance->fields).frame;
              uVar2 = (instance->fields).framePos;
              (instance->fields).framePos = uVar2 + 1;
              pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x475455a;
              pvVar14 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xe0));
              uVar21 = local_38;
              pvVar23 = local_48;
              *(undefined8 *)((long)pvVar22 + -8) = 0x475456d;
              memcpy(pvVar23,pvVar14,uVar21);
              uVar21 = local_38;
              if (pSVar5 == (System_Object_array *)0x0) goto label_04755a34;
              if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
              uVar20 = (((pSVar5->obj).klass)->_2).element_size;
              *(undefined8 *)((long)pvVar22 + -8) = 0x47545a5;
              memmove((Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2),pvVar14,
                      uVar21);
              pIVar15 = (*local_40)->rgctx_data->_3_T;
              if (((pIVar15->_2).bitflags1 & 1) == 0) {
                *(undefined8 *)((long)pvVar22 + -8) = 0x47545c5;
                pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
              }
              pvVar23 = local_48;
              if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
              uVar20 = (((pSVar5->obj).klass)->_2).element_size;
              *(undefined8 *)((long)pvVar22 + -8) = 0x47545ee;
              il2cpp_runtime_helper_030d5fd0(pIVar15,(Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2)
                           ,pvVar23);
              pSVar5 = (instance->fields).frame;
              uVar2 = (instance->fields).framePos;
              (instance->fields).framePos = uVar2 + 1;
              pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754627;
              pvVar14 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0x100));
              uVar21 = local_38;
              pvVar23 = local_50;
              *(undefined8 *)((long)pvVar22 + -8) = 0x475463a;
              memcpy(pvVar23,pvVar14,uVar21);
              uVar21 = local_38;
              if (pSVar5 == (System_Object_array *)0x0) goto label_04755a34;
              if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
              uVar20 = (((pSVar5->obj).klass)->_2).element_size;
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754672;
              memmove((Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2),pvVar14,
                      uVar21);
              pIVar15 = (*local_40)->rgctx_data->_3_T;
              if (((pIVar15->_2).bitflags1 & 1) == 0) {
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754692;
                pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
              }
              pvVar23 = local_50;
              if ((uint)pSVar5->max_length <= uVar2) goto label_04755a39;
              uVar20 = (((pSVar5->obj).klass)->_2).element_size;
              *(undefined8 *)((long)pvVar22 + -8) = 0x47546bb;
              il2cpp_runtime_helper_030d5fd0(pIVar15,(Il2CppObject **)((long)pSVar5->m_Items + (ulong)uVar20 * (long)(int)uVar2)
                           ,pvVar23);
              pPVar8 = local_58;
              pSVar5 = (instance->fields).frame;
              if (pSVar5 == (System_Object_array *)0x0) goto label_04755a34;
              if ((instance->fields).framePos == (int)pSVar5->max_length) {
                pPVar7 = &local_58->fields;
                (local_58->fields).__2__current = pSVar5;
                *(undefined8 *)((long)pvVar22 + -8) = 0x47547c9;
                Il2CppCodeGenWriteBarrier(&pPVar7->__2__current);
                (pPVar8->fields).__1__state = 2;
                return true;
              }
              pPVar16 = *local_40;
label_047546e2:
              __this = local_58;
              pvVar23 = (pPVar16->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754701;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0xc0));
              iVar10 = *piVar18;
              pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              *(undefined8 *)((long)pvVar22 + -8) = 0x4754729;
              piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                  (instance,(void *)((long)pvVar23 + 0x80));
              pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
              iVar10 = iVar10 - *piVar18;
            }
          }
        }
      }
      else {
        *(undefined8 *)((long)pvVar22 + -8) = 0x4753d7f;
        pcVar11 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
        pSVar5 = (__this->fields).bufT;
        if (*pcVar11 == '\0') {
          *(undefined8 *)((long)pvVar22 + -8) = 0x4753f8d;
          pSVar13 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_short_array);
          (__this->fields)._buf_5__7 = pSVar13;
          *(undefined8 *)((long)pvVar22 + -8) = 0x4753fa3;
          il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_short_array);
          *(undefined8 *)((long)pvVar22 + -8) = 0x4753fae;
          Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__7);
          if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
            pSVar5 = (instance->fields).frame;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753fc7;
            pSVar13 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_short_array);
            (__this->fields)._frame_5__8 = pSVar13;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753fda;
            il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_short_array);
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753fe5;
            Il2CppCodeGenWriteBarrier(&(__this->fields)._frame_5__8);
            ppPVar24 = local_40;
            pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x475400b;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0xc0));
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            local_38 = CONCAT44(local_38._4_4_,(float)*piVar18);
            *(undefined8 *)((long)pvVar22 + -8) = 0x4754035;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x60));
            (__this->fields)._deltaK_5__6 = (float)local_38 / (float)*piVar18;
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x475406c;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x40));
            if (*piVar18 == 1) {
              while ((__this->fields)._bufPos_5__2 < (__this->fields)._bufLen_5__3) {
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x47550f7;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0xc0));
                if (0 < *piVar18) goto label_04755446;
                pSVar13 = (__this->fields)._buf_5__7;
                uVar2 = (__this->fields)._bufPos_5__2;
                (__this->fields)._bufPos_5__2 = uVar2 + 1;
                if (pSVar13 == (System_Int16_array *)0x0) goto label_04755a34;
                if ((uint)pSVar13->max_length <= uVar2) goto label_04755a39;
                sVar1 = pSVar13->m_Items[(int)uVar2];
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4755149;
                pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0x120));
                if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x160);
                local_38 = CONCAT44(local_38._4_4_,(float)(int)sVar1);
                local_48 = (void *)CONCAT44(local_48._4_4_,*pfVar19 - (float)(int)sVar1);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4755198;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47551a3;
                puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *puVar17 = local_48._0_4_;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x168);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47551bd;
                il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                pvVar14 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x120);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47551ea;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47551f5;
                puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *puVar17 = (float)local_38;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x128);
                *(undefined8 *)((long)pvVar22 + -8) = 0x475520f;
                il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4755235;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0xc0));
                iVar10 = *piVar18;
                pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x475525d;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0x60));
                pvVar14 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0xc0);
                iVar4 = *piVar18;
                *(undefined8 *)((long)pvVar22 + -8) = 0x475528d;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4755298;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                ppPVar24 = local_40;
                *piVar18 = iVar10 + iVar4;
                uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47552b0;
                il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                fVar25 = (__this->fields)._deltaK_5__6 + 1.0;
                while( true ) {
                  (__this->fields)._deltaK_5__6 = fVar25;
label_04755446:
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755468;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  if (*piVar18 < 1) break;
                  if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                  pSVar13 = (__this->fields)._frame_5__8;
                  uVar2 = (instance->fields).framePos;
                  (instance->fields).framePos = uVar2 + 1;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47552ff;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x120));
                  local_38 = CONCAT44(local_38._4_4_,*puVar17);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475532a;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x160));
                  if (pSVar13 == (System_Int16_array *)0x0) goto label_04755a34;
                  if ((uint)pSVar13->max_length <= uVar2) goto label_04755a39;
                  pSVar13->m_Items[(int)uVar2] =
                       (int16_t)(int)((float)local_38 + *pfVar19 * (__this->fields)._deltaK_5__6);
                  pSVar13 = (__this->fields)._frame_5__8;
                  if (pSVar13 == (System_Int16_array *)0x0) goto label_04755a34;
                  if ((instance->fields).framePos == (int)pSVar13->max_length) {
                    (__this->fields).__2__current = (instance->fields).frame;
                    *(undefined8 *)((long)pvVar22 + -8) = 0x4755496;
                    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                    (__this->fields).__1__state = 5;
                    return true;
                  }
                  pPVar16 = *ppPVar24;
label_04755378:
                  pvVar23 = (pPVar16->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755397;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  iVar10 = *piVar18;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47553bb;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x80));
                  pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0xc0);
                  iVar4 = *piVar18;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47553e7;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47553f2;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  ppPVar24 = local_40;
                  *piVar18 = iVar10 - iVar4;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475540a;
                  il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                  local_38 = CONCAT44(local_38._4_4_,(__this->fields)._deltaK_5__6);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755437;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xa0));
                  fVar25 = (float)local_38 - *pfVar19;
                }
              }
            }
            else if (*piVar18 == 2) {
              while ((__this->fields)._bufPos_5__2 < (__this->fields)._bufLen_5__3) {
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x47554c7;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0xc0));
                ppPVar9 = local_40;
                if (*piVar18 < 1) {
                  pSVar13 = (__this->fields)._buf_5__7;
                  uVar2 = (__this->fields)._bufPos_5__2;
                  uVar20 = uVar2 + 1;
                  (__this->fields)._bufPos_5__2 = uVar20;
                  if (pSVar13 == (System_Int16_array *)0x0) goto label_04755a34;
                  uVar3 = (uint)pSVar13->max_length;
                  if (uVar3 <= uVar2) goto label_04755a39;
                  sVar1 = pSVar13->m_Items[(int)uVar2];
                  (__this->fields)._bufPos_5__2 = uVar2 + 2;
                  if (uVar3 <= uVar20) goto label_04755a39;
                  local_38 = CONCAT62(local_38._2_6_,pSVar13->m_Items[(int)uVar20]);
                  pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475553a;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x120));
                  if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                  pvVar14 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0x160);
                  local_48 = (void *)CONCAT44(local_48._4_4_,(float)(int)sVar1);
                  local_50._0_4_ = *pfVar19 - (float)(int)sVar1;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755589;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755594;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  *pfVar19 = local_50._0_4_;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 0x168);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47555ae;
                  il2cpp_runtime_helper_030d5fc0(uVar6,pfVar19,0);
                  pvVar23 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47555d0;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x140));
                  pvVar14 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0x180);
                  iVar10 = (int)(short)local_38;
                  local_38 = CONCAT44(local_38._4_4_,(float)iVar10);
                  local_50 = (void *)CONCAT44(local_50._4_4_,*pfVar19 - (float)iVar10);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755619;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755624;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  *puVar17 = local_50._0_4_;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 0x188);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475563e;
                  il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                  pvVar14 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0x120);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755667;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755672;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  *puVar17 = local_48._0_4_;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 0x128);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475568c;
                  il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                  pvVar14 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0x140);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47556b6;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47556c1;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  *puVar17 = (float)local_38;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 0x148);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47556db;
                  il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                  pvVar23 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47556fe;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  iVar10 = *piVar18;
                  pvVar23 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755723;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x60));
                  pvVar14 = ((*ppPVar9)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0xc0);
                  iVar4 = *piVar18;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755750;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475575b;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  *piVar18 = iVar10 + iVar4;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475576f;
                  il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                  (local_58->fields)._deltaK_5__6 = (local_58->fields)._deltaK_5__6 + 1.0;
                  __this = local_58;
                  ppPVar24 = local_40;
                }
                while( true ) {
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47559c3;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  if (*piVar18 < 1) break;
                  if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                  pSVar13 = (__this->fields)._frame_5__8;
                  uVar2 = (instance->fields).framePos;
                  (instance->fields).framePos = uVar2 + 1;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47557cc;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x120));
                  local_38 = CONCAT44(local_38._4_4_,*puVar17);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47557f7;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x160));
                  if (pSVar13 == (System_Int16_array *)0x0) goto label_04755a34;
                  if ((uint)pSVar13->max_length <= uVar2) goto label_04755a39;
                  pSVar13->m_Items[(int)uVar2] =
                       (int16_t)(int)((float)local_38 + *pfVar19 * (__this->fields)._deltaK_5__6);
                  pSVar13 = (__this->fields)._frame_5__8;
                  uVar2 = (instance->fields).framePos;
                  (instance->fields).framePos = uVar2 + 1;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475585a;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x140));
                  local_38 = CONCAT44(local_38._4_4_,*puVar17);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755885;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x180));
                  if (pSVar13 == (System_Int16_array *)0x0) goto label_04755a34;
                  if ((uint)pSVar13->max_length <= uVar2) goto label_04755a39;
                  pSVar13->m_Items[(int)uVar2] =
                       (int16_t)(int)((float)local_38 + *pfVar19 * (__this->fields)._deltaK_5__6);
                  pSVar13 = (__this->fields)._frame_5__8;
                  if (pSVar13 == (System_Int16_array *)0x0) goto label_04755a34;
                  if ((instance->fields).framePos == (int)pSVar13->max_length) {
                    (__this->fields).__2__current = (instance->fields).frame;
                    *(undefined8 *)((long)pvVar22 + -8) = 0x4755a28;
                    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                    (__this->fields).__1__state = 6;
                    return true;
                  }
                  pPVar16 = *ppPVar24;
label_047558d3:
                  pvVar23 = (pPVar16->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47558f2;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  iVar10 = *piVar18;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755916;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x80));
                  pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0xc0);
                  iVar4 = *piVar18;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755942;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x475594d;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  ppPVar24 = local_40;
                  *piVar18 = iVar10 - iVar4;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755965;
                  il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                  local_38 = CONCAT44(local_38._4_4_,(__this->fields)._deltaK_5__6);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755992;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xa0));
                  (__this->fields)._deltaK_5__6 = (float)local_38 - *pfVar19;
                }
              }
            }
            (__this->fields)._buf_5__7 = (System_Int16_array *)0x0;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47559ef;
            Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__7);
            (__this->fields)._frame_5__8 = (System_Int16_array *)0x0;
            targetAddress = (System_Single_array **)&(__this->fields)._frame_5__8;
            goto label_047559fb;
          }
        }
        else {
          *(undefined8 *)((long)pvVar22 + -8) = 0x4753d9e;
          pSVar12 = (System_Single_array *)il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_float_array);
          (__this->fields)._buf_5__4 = pSVar12;
          *(undefined8 *)((long)pvVar22 + -8) = 0x4753db4;
          il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_float_array);
          *(undefined8 *)((long)pvVar22 + -8) = 0x4753dbf;
          Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__4);
          if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
            pSVar5 = (instance->fields).frame;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753dd8;
            pSVar12 = (System_Single_array *)il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_float_array);
            (__this->fields)._frame_5__5 = pSVar12;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753deb;
            il2cpp_vm_Object_IsInst(&pSVar5->obj,TypeInfo_float_array);
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753df6;
            Il2CppCodeGenWriteBarrier(&(__this->fields)._frame_5__5);
            ppPVar24 = local_40;
            pvVar23 = ((*local_40)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753e1c;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0xc0));
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            local_38 = CONCAT44(local_38._4_4_,(float)*piVar18);
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753e46;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x60));
            (__this->fields)._deltaK_5__6 = (float)local_38 / (float)*piVar18;
            pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
            *(undefined8 *)((long)pvVar22 + -8) = 0x4753e7d;
            piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,(void *)((long)pvVar23 + 0x40));
            if (*piVar18 == 1) {
              while ((__this->fields)._bufPos_5__2 < (__this->fields)._bufLen_5__3) {
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x47547fa;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0xc0));
                if (0 < *piVar18) goto label_04754b2c;
                pSVar12 = (__this->fields)._buf_5__4;
                uVar2 = (__this->fields)._bufPos_5__2;
                (__this->fields)._bufPos_5__2 = uVar2 + 1;
                if (pSVar12 == (System_Single_array *)0x0) goto label_04755a34;
                if ((uint)pSVar12->max_length <= uVar2) goto label_04755a39;
                local_38 = CONCAT44(local_38._4_4_,pSVar12->m_Items[(int)uVar2]);
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754851;
                pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0x120));
                if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x160);
                local_48 = (void *)CONCAT44(local_48._4_4_,*pfVar19 - (float)local_38);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754891;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x475489c;
                puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *puVar17 = local_48._0_4_;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x168);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47548b6;
                il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x120);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47548df;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x47548ea;
                puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *puVar17 = (float)local_38;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x128);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754904;
                il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754926;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0xc0));
                iVar10 = *piVar18;
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x475494a;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0x60));
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0xc0);
                iVar4 = *piVar18;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754976;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754981;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                ppPVar24 = local_40;
                *piVar18 = iVar10 + iVar4;
                uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754999;
                il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                fVar25 = (__this->fields)._deltaK_5__6 + 1.0;
                while( true ) {
                  (__this->fields)._deltaK_5__6 = fVar25;
label_04754b2c:
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754b4e;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  if (*piVar18 < 1) break;
                  if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                  pSVar12 = (__this->fields)._frame_5__5;
                  uVar2 = (instance->fields).framePos;
                  (instance->fields).framePos = uVar2 + 1;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x47549e8;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x120));
                  local_38 = CONCAT44(local_38._4_4_,*puVar17);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754a13;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x160));
                  if (pSVar12 == (System_Single_array *)0x0) goto label_04755a34;
                  if ((uint)pSVar12->max_length <= uVar2) goto label_04755a39;
                  pSVar12->m_Items[(int)uVar2] = (float)local_38 + *pfVar19 * (__this->fields)._deltaK_5__6;
                  pSVar12 = (__this->fields)._frame_5__5;
                  if (pSVar12 == (System_Single_array *)0x0) goto label_04755a34;
                  if ((instance->fields).framePos == (int)pSVar12->max_length) {
                    (__this->fields).__2__current = (instance->fields).frame;
                    *(undefined8 *)((long)pvVar22 + -8) = 0x4754b7c;
                    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                    (__this->fields).__1__state = 3;
                    return true;
                  }
                  pPVar16 = *ppPVar24;
label_04754a5e:
                  pvVar23 = (pPVar16->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754a7d;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  iVar10 = *piVar18;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754aa1;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x80));
                  pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0xc0);
                  iVar4 = *piVar18;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754acd;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754ad8;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  ppPVar24 = local_40;
                  *piVar18 = iVar10 - iVar4;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754af0;
                  il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                  local_38 = CONCAT44(local_38._4_4_,(__this->fields)._deltaK_5__6);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754b1d;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xa0));
                  fVar25 = (float)local_38 - *pfVar19;
                }
              }
            }
            else if (*piVar18 == 2) {
              while ((__this->fields)._bufPos_5__2 < (__this->fields)._bufLen_5__3) {
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754bad;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0xc0));
                if (0 < *piVar18) goto label_04755055;
                pSVar12 = (__this->fields)._buf_5__4;
                uVar2 = (__this->fields)._bufPos_5__2;
                uVar20 = uVar2 + 1;
                (__this->fields)._bufPos_5__2 = uVar20;
                if (pSVar12 == (System_Single_array *)0x0) goto label_04755a34;
                uVar3 = (uint)pSVar12->max_length;
                if (uVar3 <= uVar2) {
label_04755a39:
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755a3e;
                  ThrowIndexOutOfRangeException();
                }
                local_38 = CONCAT44(local_38._4_4_,pSVar12->m_Items[(int)uVar2]);
                (__this->fields)._bufPos_5__2 = uVar2 + 2;
                if (uVar3 <= uVar20) goto label_04755a39;
                local_48 = (void *)CONCAT44(local_48._4_4_,pSVar12->m_Items[(int)uVar20]);
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754c23;
                pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0x120));
                if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x160);
                local_50._0_4_ = *pfVar19 - (float)local_38;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754c63;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754c6e;
                pfVar19 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *pfVar19 = local_50._0_4_;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x168);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754c88;
                il2cpp_runtime_helper_030d5fc0(uVar6,pfVar19,0);
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754caa;
                pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0x140));
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x180);
                local_50 = (void *)CONCAT44(local_50._4_4_,*pfVar19 - local_48._0_4_);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754ce1;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754cec;
                puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *puVar17 = local_50._0_4_;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x188);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754d06;
                il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x120);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754d2f;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754d3a;
                puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *puVar17 = (float)local_38;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x128);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754d54;
                il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0x140);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754d7d;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754d88;
                puVar17 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                *puVar17 = local_48._0_4_;
                uVar6 = *(undefined8 *)((long)pvVar14 + 0x148);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754da2;
                il2cpp_runtime_helper_030d5fc0(uVar6,puVar17,0);
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754dc4;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0xc0));
                iVar10 = *piVar18;
                pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754de8;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                    (instance,(void *)((long)pvVar23 + 0x60));
                pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                pvVar23 = (void *)((long)pvVar14 + 0xc0);
                iVar4 = *piVar18;
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754e14;
                il2cpp_runtime_helper_030d6090(pvVar23,4);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754e1f;
                piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                ppPVar24 = local_40;
                *piVar18 = iVar10 + iVar4;
                uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                *(undefined8 *)((long)pvVar22 + -8) = 0x4754e37;
                il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                fVar25 = (__this->fields)._deltaK_5__6 + 1.0;
                while( true ) {
                  (__this->fields)._deltaK_5__6 = fVar25;
label_04755055:
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755077;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  if (*piVar18 < 1) break;
                  if (instance == (Photon_Voice_FramerResampler_T__o *)0x0) goto label_04755a34;
                  pSVar12 = (__this->fields)._frame_5__5;
                  uVar2 = (instance->fields).framePos;
                  (instance->fields).framePos = uVar2 + 1;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754e86;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x120));
                  local_38 = CONCAT44(local_38._4_4_,*puVar17);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754eb1;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x160));
                  if (pSVar12 == (System_Single_array *)0x0) goto label_04755a34;
                  if ((uint)pSVar12->max_length <= uVar2) goto label_04755a39;
                  pSVar12->m_Items[(int)uVar2] = (float)local_38 + *pfVar19 * (__this->fields)._deltaK_5__6;
                  pSVar12 = (__this->fields)._frame_5__5;
                  uVar2 = (instance->fields).framePos;
                  (instance->fields).framePos = uVar2 + 1;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754f11;
                  puVar17 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x140));
                  local_38 = CONCAT44(local_38._4_4_,*puVar17);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754f3c;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x180));
                  if (pSVar12 == (System_Single_array *)0x0) goto label_04755a34;
                  if ((uint)pSVar12->max_length <= uVar2) goto label_04755a39;
                  pSVar12->m_Items[(int)uVar2] = (float)local_38 + *pfVar19 * (__this->fields)._deltaK_5__6;
                  pSVar12 = (__this->fields)._frame_5__5;
                  if (pSVar12 == (System_Single_array *)0x0) goto label_04755a34;
                  if ((instance->fields).framePos == (int)pSVar12->max_length) {
                    (__this->fields).__2__current = (instance->fields).frame;
                    *(undefined8 *)((long)pvVar22 + -8) = 0x47550c6;
                    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                    (__this->fields).__1__state = 4;
                    return true;
                  }
                  pPVar16 = *ppPVar24;
label_04754f87:
                  pvVar23 = (pPVar16->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754fa6;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xc0));
                  iVar10 = *piVar18;
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754fca;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0x80));
                  pvVar14 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  pvVar23 = (void *)((long)pvVar14 + 0xc0);
                  iVar4 = *piVar18;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4754ff6;
                  il2cpp_runtime_helper_030d6090(pvVar23,4);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755001;
                  piVar18 = il2cpp_codegen_get_instance_field_data_pointer(instance,pvVar23);
                  ppPVar24 = local_40;
                  *piVar18 = iVar10 - iVar4;
                  uVar6 = *(undefined8 *)((long)pvVar14 + 200);
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755019;
                  il2cpp_runtime_helper_030d5fc0(uVar6,piVar18,0);
                  local_38 = CONCAT44(local_38._4_4_,(__this->fields)._deltaK_5__6);
                  pvVar23 = ((*ppPVar24)->rgctx_data->_1_Photon_Voice_FramerResampler_T_->_1).fields;
                  *(undefined8 *)((long)pvVar22 + -8) = 0x4755046;
                  pfVar19 = il2cpp_codegen_get_instance_field_data_pointer
                                      (instance,(void *)((long)pvVar23 + 0xa0));
                  fVar25 = (float)local_38 - *pfVar19;
                }
              }
            }
            (__this->fields)._buf_5__4 = (System_Single_array *)0x0;
            *(undefined8 *)((long)pvVar22 + -8) = 0x47550a3;
            Il2CppCodeGenWriteBarrier(&(__this->fields)._buf_5__4);
            (__this->fields)._frame_5__5 = (System_Single_array *)0x0;
            targetAddress = &(__this->fields)._frame_5__5;
label_047559fb:
            *(undefined8 *)((long)pvVar22 + -8) = 0x4755a05;
            Il2CppCodeGenWriteBarrier(targetAddress);
            return false;
          }
        }
      }
    }
    break;
  case 1:
    (__this->fields).__1__state = -1;
    if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (instance->fields).framePos = 0;
      goto label_0475429e;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (instance->fields).framePos = 0;
      goto label_047546e2;
    }
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (instance->fields).framePos = 0;
      goto label_04754a5e;
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (instance->fields).framePos = 0;
      goto label_04754f87;
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (instance->fields).framePos = 0;
      goto label_04755378;
    }
    break;
  case 6:
    (__this->fields).__1__state = -1;
    if (instance != (Photon_Voice_FramerResampler_T__o *)0x0) {
      (instance->fields).framePos = 0;
      goto label_047558d3;
    }
  }
label_04755a34:
  *(undefined8 *)((long)pvVar22 + -8) = 0x4755a39;
  ThrowNullReferenceException();
}


// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.Generic.IEnumerator<T[]>.get_Current
// il2cpp: System_Int16_array* Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerator_T____get_Current (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653060* method);
// 0x4753060

System_Int16_array *
Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerator_T____get_Current
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653060 *method)

{
  return (System_Int16_array *)(__this->fields).__2__current;
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.Generic.IEnumerator<T[]>.get_Current
// il2cpp: System_Single_array* Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_Generic_IEnumerator_T____get_Current (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653AC0* method);
// 0x4753ac0

System_Single_array *
Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_Generic_IEnumerator_T____get_Current
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653AC0 *method)

{
  return (System_Single_array *)(__this->fields).__2__current;
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerator<T[]>.get_Current
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerator_T____get_Current (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4655A40* method);
// 0x4755a40

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerator_T____get_Current
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4655A40 *method)

{
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__this->fields).__2__current;
}


// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerator_Reset (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653070* method);
// 0x4753070

void Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerator_Reset
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653070 *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_IEnumerator_Reset (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653AD0* method);
// 0x4753ad0

void Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_IEnumerator_Reset
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653AD0 *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_IEnumerator_Reset (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4655A50* method);
// 0x4755a50

void Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_IEnumerator_Reset
               (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4655A50 *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
}


// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerator_get_Current (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_46530B0* method);
// 0x47530b0

Il2CppObject *
Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerator_get_Current
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_46530B0 *method)

{
  return &((__this->fields).__2__current)->obj;
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_IEnumerator_get_Current (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653B10* method);
// 0x4753b10

Il2CppObject *
Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_IEnumerator_get_Current
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653B10 *method)

{
  return &((__this->fields).__2__current)->obj;
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_IEnumerator_get_Current (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4655A90* method);
// 0x4755a90

Il2CppObject *
Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_IEnumerator_get_Current
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4655A90 *method)

{
  return &((__this->fields).__2__current)->obj;
}


// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_T____o* Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerable_T____GetEnumerator (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_46530C0* method);
// 0x47530c0

System_Collections_Generic_IEnumerator_T____o *
Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerable_T____GetEnumerator
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_46530C0 *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppClass *klass;
  Photon_Voice_FramerResampler__Frame_d__14_T__o *__this_00;
  
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      __this_00 = __this;
      goto label_04753142;
    }
  }
  klass = method->klass->rgctx_data->_0_Photon_Voice_FramerResampler__Frame_d__14_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o *)il2cpp_codegen_object_new(klass);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this_00->fields).__l__initialThreadId = iVar2;
  (__this_00->fields).__4__this = (__this->fields).__4__this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
label_04753142:
  (__this_00->fields).bufT = (__this->fields).__3__bufT;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).bufT);
  return (System_Collections_Generic_IEnumerator_T____o *)__this_00;
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_T____o* Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_Generic_IEnumerable_T____GetEnumerator (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653B20* method);
// 0x4753b20

System_Collections_Generic_IEnumerator_T____o *
Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_Generic_IEnumerable_T____GetEnumerator
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653B20 *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppClass *klass;
  Photon_Voice_FramerResampler__Frame_d__14_T__o *__this_00;
  
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      __this_00 = __this;
      goto label_04753ba2;
    }
  }
  klass = method->klass->rgctx_data->_0_Photon_Voice_FramerResampler__Frame_d__14_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o *)il2cpp_codegen_object_new(klass);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this_00->fields).__l__initialThreadId = iVar2;
  (__this_00->fields).__4__this = (__this->fields).__4__this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
label_04753ba2:
  (__this_00->fields).bufT = (__this->fields).__3__bufT;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).bufT);
  return (System_Collections_Generic_IEnumerator_T____o *)__this_00;
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_T____o* Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerable_T____GetEnumerator (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4655AA0* method);
// 0x4755aa0

System_Collections_Generic_IEnumerator_T____o *
Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerable_T____GetEnumerator
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4655AA0 *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppClass *klass;
  Photon_Voice_FramerResampler__Frame_d__14_T__o *pPVar3;
  
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      pPVar3 = __this;
      goto label_04755b23;
    }
  }
  klass = method->klass->rgctx_data->_0_Photon_Voice_FramerResampler__Frame_d__14_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pPVar3 = (Photon_Voice_FramerResampler__Frame_d__14_T__o *)il2cpp_codegen_object_new(klass);
  (*method->klass->rgctx_data->_5_Photon_Voice_FramerResampler__Frame_d__14_T___ctor->methodPointer)(pPVar3,0)
  ;
  if (pPVar3 == (Photon_Voice_FramerResampler__Frame_d__14_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar3->fields).__4__this = (__this->fields).__4__this;
  Il2CppCodeGenWriteBarrier(&(pPVar3->fields).__4__this);
label_04755b23:
  (pPVar3->fields).bufT = (__this->fields).__3__bufT;
  Il2CppCodeGenWriteBarrier(&(pPVar3->fields).bufT);
  return (System_Collections_Generic_IEnumerator_T____o *)pPVar3;
}


// Photon.Voice.FramerResampler.<Frame>d__14<short>$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerable_GetEnumerator (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653160* method);
// 0x4753160

System_Collections_IEnumerator_o *
Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653160 *method)

{
  System_Collections_Generic_IEnumerator_T____o *pSVar1;
  
  pSVar1 = Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerable_T____GetEnumerator
                     (__this,(MethodInfo_46530C0 *)
                             method->klass->rgctx_data->
                             _7_Photon_Voice_FramerResampler__Frame_d__14_T__System_Collections_Generic_IEnumerable_T____GetEnumerator
                     );
  return (System_Collections_IEnumerator_o *)pSVar1;
}


// Photon.Voice.FramerResampler.<Frame>d__14<float>$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_IEnumerable_GetEnumerator (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4653BC0* method);
// 0x4753bc0

System_Collections_IEnumerator_o *
Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4653BC0 *method)

{
  System_Collections_Generic_IEnumerator_T____o *pSVar1;
  
  pSVar1 = Photon_Voice_FramerResampler__Frame_d__14_float___System_Collections_Generic_IEnumerable_T____GetEnumerator
                     (__this,(MethodInfo_4653B20 *)
                             method->klass->rgctx_data->
                             _7_Photon_Voice_FramerResampler__Frame_d__14_T__System_Collections_Generic_IEnumerable_T____GetEnumerator
                     );
  return (System_Collections_IEnumerator_o *)pSVar1;
}


// Photon.Voice.FramerResampler.<Frame>d__14<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_IEnumerable_GetEnumerator (Photon_Voice_FramerResampler__Frame_d__14_T__o* __this, const MethodInfo_4655B50* method);
// 0x4755b50

System_Collections_IEnumerator_o *
Photon_Voice_FramerResampler__Frame_d__14___Il2CppFullySharedGenericType___System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_FramerResampler__Frame_d__14_T__o *__this,MethodInfo_4655B50 *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  
  pSVar1 = (System_Collections_IEnumerator_o *)
           (*method->klass->rgctx_data->
             _7_Photon_Voice_FramerResampler__Frame_d__14_T__System_Collections_Generic_IEnumerable_T____GetEnumerator
             ->methodPointer)();
  return pSVar1;
}


// Photon.Voice.FramerResampler<short>$$.ctor
// il2cpp: void Photon_Voice_FramerResampler_short____ctor (Photon_Voice_FramerResampler_T__o* __this, int32_t frameSize, int32_t channels, int32_t resampleNum, int32_t resampleDen, bool interpolate, const MethodInfo_4F04BE0* method);
// 0x5004be0

void Photon_Voice_FramerResampler_short____ctor
               (Photon_Voice_FramerResampler_T__o *__this,int32_t frameSize,int32_t channels,
               int32_t resampleNum,int32_t resampleDen,bool interpolate,MethodInfo_4F04BE0 *method)

{
  ulong in_RAX;
  Il2CppObject *pIVar1;
  bool bVar2;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  Photon_Voice_Framer_short____ctor
            ((Photon_Voice_Framer_T__o *)__this,frameSize - frameSize % channels,
             (MethodInfo_4F051A0 *)method->klass->rgctx_data->_0_Photon_Voice_Framer_T___ctor);
  uStack_38 = uStack_38 & 0xffffffffffff;
  pIVar1 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_2_T,(void *)((long)&uStack_38 + 6));
  if (pIVar1 == (Il2CppObject *)0x0) {
    bVar2 = false;
  }
  else {
    bVar2 = pIVar1->klass == g_data_07556740;
  }
  (__this->fields).TisFloat = bVar2;
  (__this->fields).channels = channels;
  (__this->fields).resampleNum = resampleNum;
  (__this->fields).resampleDen = resampleDen;
  (__this->fields).interpolate = interpolate;
  (__this->fields).resampleRatioInv = (float)resampleDen / (float)resampleNum;
  return;
}


// Photon.Voice.FramerResampler<float>$$.ctor
// il2cpp: void Photon_Voice_FramerResampler_float____ctor (Photon_Voice_FramerResampler_float__o* __this, int32_t frameSize, int32_t channels, int32_t resampleNum, int32_t resampleDen, bool interpolate, const MethodInfo_4F04D30* method);
// 0x5004d30

void Photon_Voice_FramerResampler_float____ctor
               (Photon_Voice_FramerResampler_float__o *__this,int32_t frameSize,int32_t channels,
               int32_t resampleNum,int32_t resampleDen,bool interpolate,MethodInfo_4F04D30 *method)

{
  uint in_EAX;
  Il2CppObject *pIVar1;
  bool bVar2;
  undefined8 uStack_38;
  
  uStack_38._0_4_ = in_EAX;
  Photon_Voice_Framer_float____ctor
            ((Photon_Voice_Framer_float__o *)__this,frameSize - frameSize % channels,
             (MethodInfo_4F05460 *)method->klass->rgctx_data->_0_Photon_Voice_Framer_T___ctor);
  uStack_38 = (ulong)(uint)uStack_38;
  pIVar1 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_2_T,(void *)((long)&uStack_38 + 4));
  if (pIVar1 == (Il2CppObject *)0x0) {
    bVar2 = false;
  }
  else {
    bVar2 = pIVar1->klass == g_data_07556740;
  }
  (__this->fields).TisFloat = bVar2;
  (__this->fields).channels = channels;
  (__this->fields).resampleNum = resampleNum;
  (__this->fields).resampleDen = resampleDen;
  (__this->fields).interpolate = interpolate;
  (__this->fields).resampleRatioInv = (float)resampleDen / (float)resampleNum;
  return;
}


// Photon.Voice.FramerResampler<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_FramerResampler___Il2CppFullySharedGenericType____ctor (Photon_Voice_FramerResampler_T__o* __this, int32_t frameSize, int32_t channels, int32_t resampleNum, int32_t resampleDen, bool interpolate, const MethodInfo_4F04E80* method);
// 0x5004e80

void Photon_Voice_FramerResampler___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_FramerResampler_T__o *__this,int32_t frameSize,int32_t channels,
               int32_t resampleNum,int32_t resampleDen,bool interpolate,MethodInfo_4F04E80 *method)

{
  Photon_Voice_FramerResampler_T__RGCTXs *pPVar1;
  MethodInfo *pMVar2;
  Il2CppMethodPointer pIVar3;
  Il2CppClass *klass;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  int32_t iVar8;
  float fVar9;
  Il2CppObject *pIVar10;
  undefined1 *puVar11;
  int32_t *piVar12;
  int *piVar13;
  float *pfVar14;
  undefined3 in_register_00000089;
  ulong __n;
  bool bVar15;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  int32_t local_40;
  undefined4 local_3c;
  int32_t local_38;
  float local_34;
  
  local_3c = CONCAT31(in_register_00000089,interpolate);
  pPVar1 = method->klass->rgctx_data;
  __n = (ulong)(pPVar1->_2_T->_2).stack_slot_size;
  lVar7 = -(__n + 0xf & 0xfffffffffffffff0);
  pMVar2 = pPVar1->_0_Photon_Voice_Framer_T___ctor;
  pIVar3 = pMVar2->methodPointer;
  local_40 = resampleDen;
  local_38 = channels;
  local_34 = (float)resampleNum;
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004ee2;
  (*pIVar3)(__this,(ulong)(uint)(frameSize - frameSize % channels),pMVar2);
  bVar15 = false;
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004ef2;
  memset(auStack_48 + lVar7,0,__n);
  klass = method->klass->rgctx_data->_2_T;
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004f09;
  pIVar10 = il2cpp_vm_Object_Box(klass,auStack_48 + lVar7);
  pvVar4 = (method->klass->rgctx_data->_3_Photon_Voice_FramerResampler_T_->_1).fields;
  if (pIVar10 != (Il2CppObject *)0x0) {
    bVar15 = pIVar10->klass == g_data_07556740;
  }
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004f46;
  il2cpp_runtime_helper_030d6090(pvVar4,1);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004f51;
  puVar11 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar4);
  *puVar11 = bVar15;
  uVar5 = *(undefined8 *)((long)pvVar4 + 8);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004f63;
  il2cpp_runtime_helper_030d5fc0(uVar5,puVar11,0);
  pvVar6 = (method->klass->rgctx_data->_3_Photon_Voice_FramerResampler_T_->_1).fields;
  pvVar4 = (void *)((long)pvVar6 + 0x40);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004f8d;
  il2cpp_runtime_helper_030d6090(pvVar4,4);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004f98;
  piVar12 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar4);
  *piVar12 = local_38;
  uVar5 = *(undefined8 *)((long)pvVar6 + 0x48);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004fab;
  il2cpp_runtime_helper_030d5fc0(uVar5,piVar12,0);
  pvVar6 = (method->klass->rgctx_data->_3_Photon_Voice_FramerResampler_T_->_1).fields;
  pvVar4 = (void *)((long)pvVar6 + 0x60);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004fd6;
  il2cpp_runtime_helper_030d6090(pvVar4,4);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004fe1;
  piVar13 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar4);
  fVar9 = local_34;
  *piVar13 = (int)local_34;
  uVar5 = *(undefined8 *)((long)pvVar6 + 0x68);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5004ff6;
  il2cpp_runtime_helper_030d5fc0(uVar5,piVar13,0);
  pvVar6 = (method->klass->rgctx_data->_3_Photon_Voice_FramerResampler_T_->_1).fields;
  pvVar4 = (void *)((long)pvVar6 + 0x80);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5005020;
  il2cpp_runtime_helper_030d6090(pvVar4,4);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x500502b;
  piVar13 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar4);
  iVar8 = local_40;
  *piVar13 = local_40;
  uVar5 = *(undefined8 *)((long)pvVar6 + 0x88);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5005043;
  il2cpp_runtime_helper_030d5fc0(uVar5,piVar13,0);
  pvVar6 = (method->klass->rgctx_data->_3_Photon_Voice_FramerResampler_T_->_1).fields;
  pvVar4 = (void *)((long)pvVar6 + 0x20);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x500506e;
  il2cpp_runtime_helper_030d6090(pvVar4,1);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x5005079;
  puVar11 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar4);
  *puVar11 = (char)local_3c;
  uVar5 = *(undefined8 *)((long)pvVar6 + 0x28);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x500508c;
  il2cpp_runtime_helper_030d5fc0(uVar5,puVar11,0);
  pvVar6 = (method->klass->rgctx_data->_3_Photon_Voice_FramerResampler_T_->_1).fields;
  pvVar4 = (void *)((long)pvVar6 + 0xa0);
  local_34 = (float)iVar8 / (float)(int)fVar9;
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x50050cd;
  il2cpp_runtime_helper_030d6090(pvVar4,4);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x50050d8;
  pfVar14 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar4);
  *pfVar14 = local_34;
  uVar5 = *(undefined8 *)((long)pvVar6 + 0xa8);
  *(undefined8 *)(auStack_48 + lVar7 + -8) = 0x50050f2;
  il2cpp_runtime_helper_030d5fc0(uVar5,pfVar14,0);
  return;
}


// Photon.Voice.FramerResampler<short>$$Frame
// il2cpp: System_Collections_Generic_IEnumerable_T____o* Photon_Voice_FramerResampler_short___Frame (Photon_Voice_FramerResampler_T__o* __this, System_Int16_array* bufT, const MethodInfo_4F04C90* method);
// 0x5004c90

System_Collections_Generic_IEnumerable_T____o *
Photon_Voice_FramerResampler_short___Frame
          (Photon_Voice_FramerResampler_T__o *__this,System_Int16_array *bufT,MethodInfo_4F04C90 *method)

{
  Il2CppClass *klass;
  Photon_Voice_FramerResampler__Frame_d__14_T__o *__this_00;
  
  klass = method->klass->rgctx_data->_4_Photon_Voice_FramerResampler__Frame_d__14_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o *)il2cpp_codegen_object_new(klass);
  Photon_Voice_FramerResampler__Frame_d__14_short____ctor
            (__this_00,-2,
             (MethodInfo_4652750 *)
             method->klass->rgctx_data->_5_Photon_Voice_FramerResampler__Frame_d__14_T___ctor);
  if (__this_00 == (Photon_Voice_FramerResampler__Frame_d__14_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).__3__bufT = (System_Object_array *)bufT;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__3__bufT);
  return (System_Collections_Generic_IEnumerable_T____o *)__this_00;
}


// Photon.Voice.FramerResampler<float>$$Frame
// il2cpp: System_Collections_Generic_IEnumerable_T____o* Photon_Voice_FramerResampler_float___Frame (Photon_Voice_FramerResampler_float__o* __this, System_Single_array* bufT, const MethodInfo_4F04DE0* method);
// 0x5004de0

System_Collections_Generic_IEnumerable_T____o *
Photon_Voice_FramerResampler_float___Frame
          (Photon_Voice_FramerResampler_float__o *__this,System_Single_array *bufT,MethodInfo_4F04DE0 *method)

{
  Il2CppClass *klass;
  Photon_Voice_FramerResampler__Frame_d__14_T__o *__this_00;
  
  klass = method->klass->rgctx_data->_4_Photon_Voice_FramerResampler__Frame_d__14_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_FramerResampler__Frame_d__14_T__o *)il2cpp_codegen_object_new(klass);
  Photon_Voice_FramerResampler__Frame_d__14_float____ctor
            (__this_00,-2,
             (MethodInfo_4653180 *)
             method->klass->rgctx_data->_5_Photon_Voice_FramerResampler__Frame_d__14_T___ctor);
  if (__this_00 == (Photon_Voice_FramerResampler__Frame_d__14_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).__4__this = (Photon_Voice_FramerResampler_T__o *)__this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).__3__bufT = (System_Object_array *)bufT;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__3__bufT);
  return (System_Collections_Generic_IEnumerable_T____o *)__this_00;
}


// Photon.Voice.FramerResampler<__Il2CppFullySharedGenericType>$$Frame
// il2cpp: System_Collections_Generic_IEnumerable_T____o* Photon_Voice_FramerResampler___Il2CppFullySharedGenericType___Frame (Photon_Voice_FramerResampler_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* bufT, const MethodInfo_4F05110* method);
// 0x5005110

System_Collections_Generic_IEnumerable_T____o *
Photon_Voice_FramerResampler___Il2CppFullySharedGenericType___Frame
          (Photon_Voice_FramerResampler_T__o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *bufT,MethodInfo_4F05110 *method)

{
  Il2CppClass *klass;
  Il2CppObject *pIVar1;
  
  klass = method->klass->rgctx_data->_4_Photon_Voice_FramerResampler__Frame_d__14_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pIVar1 = il2cpp_codegen_object_new(klass);
  (*method->klass->rgctx_data->_5_Photon_Voice_FramerResampler__Frame_d__14_T___ctor->methodPointer)
            (pIVar1,0xfffffffe);
  if (pIVar1 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1[3].monitor = __this;
  Il2CppCodeGenWriteBarrier(&pIVar1[3].monitor);
  pIVar1[3].klass = (Il2CppClass *)bufT;
  Il2CppCodeGenWriteBarrier(&pIVar1[3].klass);
  return (System_Collections_Generic_IEnumerable_T____o *)pIVar1;
}


