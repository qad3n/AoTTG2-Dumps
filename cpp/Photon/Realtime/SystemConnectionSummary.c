// Type: Photon.Realtime.SystemConnectionSummary
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/SystemConnectionSummary.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/ConnectionHandler.cs
// --------------------------------

// Photon.Realtime.SystemConnectionSummary.SCSBitPos$$.ctor
// il2cpp: void Photon_Realtime_SystemConnectionSummary_SCSBitPos___ctor (Photon_Realtime_SystemConnectionSummary_SCSBitPos_o* __this, const MethodInfo* method);
// 0x57a7de0

void Photon_Realtime_SystemConnectionSummary_SCSBitPos___ctor
               (Photon_Realtime_SystemConnectionSummary_SCSBitPos_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SystemConnectionSummary$$.ctor
// il2cpp: void Photon_Realtime_SystemConnectionSummary___ctor (Photon_Realtime_SystemConnectionSummary_o* __this, Photon_Realtime_LoadBalancingClient_o* client, const MethodInfo* method);
// 0x57a7690

void Photon_Realtime_SystemConnectionSummary___ctor
               (Photon_Realtime_SystemConnectionSummary_o *__this,
               Photon_Realtime_LoadBalancingClient_o *client,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  Photon_Realtime_ConnectionHandler_StaticFields *pPVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint8_t uVar6;
  int32_t iVar7;
  
  if (Il2CppMethodInitialized_07544ab5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    Il2CppMethodInitialized_07544ab5 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (client == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
label_057a76f1:
    pPVar2 = TypeInfo_Photon_Realtime_ConnectionHandler->static_fields;
    bVar3 = pPVar2->AppPause;
    bVar4 = pPVar2->AppPauseRecent;
    bVar5 = pPVar2->AppOutOfFocus;
    (__this->fields).AppQuits = pPVar2->AppQuits;
    (__this->fields).AppPause = bVar3;
    (__this->fields).AppPauseRecent = bVar4;
    (__this->fields).AppOutOfFocus = bVar5;
    (__this->fields).AppOutOfFocusRecent = pPVar2->AppOutOfFocusRecent;
    if (Il2CppMethodInitialized_07544ab1 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
      Il2CppMethodInitialized_07544ab1 = '\x01';
    }
    if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
    }
    iVar7 = UnityEngine_Application__get_internetReachability((MethodInfo *)0x0);
    (__this->fields).NetworkReachable = iVar7 != 0;
    (__this->fields).ErrorCodeFits = (__this->fields).SocketErrorCode < 0x8000;
    (__this->fields).ErrorCodeWinSock = true;
    return;
  }
  pPVar1 = (client->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    uVar6 = ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    (__this->fields).UsedProtocol = uVar6 & 7;
    pPVar1 = (client->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      iVar7 = ExitGames_Client_Photon_PhotonPeer__get_SocketErrorCode
                        ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
      (__this->fields).SocketErrorCode = iVar7;
      goto label_057a76f1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.SystemConnectionSummary$$.ctor
// il2cpp: void Photon_Realtime_SystemConnectionSummary___ctor (Photon_Realtime_SystemConnectionSummary_o* __this, int32_t summary, const MethodInfo* method);
// 0x57a7770

void Photon_Realtime_SystemConnectionSummary___ctor_56a7770
               (Photon_Realtime_SystemConnectionSummary_o *__this,int32_t summary,MethodInfo *method)

{
  byte bVar1;
  
  if (Il2CppMethodInitialized_07544ab6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_SystemConnectionSummary);
    Il2CppMethodInitialized_07544ab6 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Realtime_SystemConnectionSummary->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_SystemConnectionSummary);
  }
  bVar1 = (byte)((uint)summary >> 0x18);
  (__this->fields).Version = bVar1 >> 4;
  (__this->fields).UsedProtocol = bVar1 >> 1 & 7;
  (__this->fields).AppQuits = (bool)((byte)((uint)summary >> 0x17) & 1);
  (__this->fields).AppPause = (bool)((byte)((uint)summary >> 0x16) & 1);
  (__this->fields).AppPauseRecent = (bool)((byte)((uint)summary >> 0x15) & 1);
  (__this->fields).AppOutOfFocus = (bool)((byte)((uint)summary >> 0x14) & 1);
  (__this->fields).AppOutOfFocusRecent = (bool)((byte)((uint)summary >> 0x13) & 1);
  (__this->fields).NetworkReachable = (bool)((byte)((uint)summary >> 0x12) & 1);
  (__this->fields).ErrorCodeFits = (bool)((byte)((uint)summary >> 0x11) & 1);
  (__this->fields).ErrorCodeWinSock = (bool)((byte)((uint)summary >> 0x10) & 1);
  (__this->fields).SocketErrorCode = summary & 0xffff;
  return;
}


// Photon.Realtime.SystemConnectionSummary$$ToInt
// il2cpp: int32_t Photon_Realtime_SystemConnectionSummary__ToInt (Photon_Realtime_SystemConnectionSummary_o* __this, const MethodInfo* method);
// 0x57a7850

int32_t Photon_Realtime_SystemConnectionSummary__ToInt
                  (Photon_Realtime_SystemConnectionSummary_o *__this,MethodInfo *method)

{
  byte bVar1;
  undefined1 auVar2 [14];
  unkbyte10 Var3;
  undefined1 auVar4 [12];
  uint uVar5;
  uint uVar6;
  undefined2 uVar19;
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar13 [16];
  undefined1 auVar12 [16];
  undefined1 auVar11 [16];
  undefined1 auVar10 [16];
  undefined1 auVar9 [16];
  undefined1 auVar8 [16];
  undefined1 auVar7 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  
  if (Il2CppMethodInitialized_07544ab7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_SystemConnectionSummary);
    Il2CppMethodInitialized_07544ab7 = '\x01';
  }
  bVar1 = (__this->fields).Version;
  if ((TypeInfo_Photon_Realtime_SystemConnectionSummary->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_SystemConnectionSummary);
  }
  uVar5 = (uint)(__this->fields).UsedProtocol << 0x19 | (uint)bVar1 << 0x1c;
  uVar6 = uVar5 + 0x800000;
  if ((__this->fields).AppQuits == false) {
    uVar6 = uVar5;
  }
  uVar5 = uVar6 + 0x400000;
  if ((__this->fields).AppPause == false) {
    uVar5 = uVar6;
  }
  uVar6._0_1_ = (__this->fields).AppPauseRecent;
  uVar6._1_1_ = (__this->fields).AppOutOfFocus;
  uVar6._2_1_ = (__this->fields).AppOutOfFocusRecent;
  uVar6._3_1_ = (__this->fields).NetworkReachable;
  auVar15._0_15_ = ZEXT415(uVar6);
  auVar15[0xf] = 0xff;
  auVar14._14_2_ = auVar15._14_2_;
  auVar14._0_13_ = ZEXT413(uVar6);
  auVar14[0xd] = 0xff;
  auVar13._13_3_ = auVar14._13_3_;
  auVar13._0_13_ = ZEXT413(uVar6);
  auVar12._12_4_ = auVar13._12_4_;
  auVar12._4_7_ = 0;
  auVar12._0_4_ = uVar6;
  auVar12[0xb] = 0xff;
  auVar11._11_5_ = auVar12._11_5_;
  auVar11._4_7_ = 0;
  auVar11._0_4_ = uVar6;
  auVar10._10_6_ = auVar11._10_6_;
  auVar10._4_5_ = 0;
  auVar10._0_4_ = uVar6;
  auVar10[9] = 0xff;
  auVar9._9_7_ = auVar10._9_7_;
  auVar9._4_5_ = 0;
  auVar9._0_4_ = uVar6;
  Var3 = CONCAT91(CONCAT81(auVar9._8_8_,-(uVar6._3_1_ == '\0')),uVar6._3_1_);
  auVar8._6_10_ = Var3;
  auVar8[5] = -(uVar6._2_1_ == '\0');
  auVar8[4] = uVar6._2_1_;
  auVar8._0_4_ = uVar6;
  auVar2._2_12_ = auVar8._4_12_;
  auVar2[1] = -(uVar6._1_1_ == '\0');
  auVar2[0] = uVar6._1_1_;
  auVar7._0_2_ = CONCAT11(-((undefined1)uVar6 == '\0'),(undefined1)uVar6);
  auVar7._2_14_ = auVar2;
  uVar19 = (undefined2)Var3;
  auVar18._0_12_ = auVar7._0_12_;
  auVar18._12_2_ = uVar19;
  auVar18._14_2_ = uVar19;
  auVar17._12_4_ = auVar18._12_4_;
  auVar17._0_10_ = auVar7._0_10_;
  auVar17._10_2_ = auVar8._4_2_;
  auVar16._10_6_ = auVar17._10_6_;
  auVar16._0_8_ = auVar7._0_8_;
  auVar16._8_2_ = auVar8._4_2_;
  auVar4._4_8_ = auVar16._8_8_;
  auVar4._2_2_ = auVar2._0_2_;
  auVar4._0_2_ = auVar2._0_2_;
  return ~(auVar17._12_4_ >> 0x18) & 0x40000U | ~(auVar4._0_4_ >> 0x18) & 0x100000U |
         ~(auVar16._8_4_ >> 0x18) & 0x80000U | ~((int)auVar7._0_2_ >> 8) & 0x200000U |
         (ushort)(__this->fields).SocketErrorCode | uVar5 |
         (uint)(__this->fields).ErrorCodeWinSock << 0x10 | (uint)(__this->fields).ErrorCodeFits << 0x11;
}


// Photon.Realtime.SystemConnectionSummary$$ToString
// il2cpp: System_String_o* Photon_Realtime_SystemConnectionSummary__ToString (Photon_Realtime_SystemConnectionSummary_o* __this, const MethodInfo* method);
// 0x57a7940

System_String_o *
Photon_Realtime_SystemConnectionSummary__ToString
          (Photon_Realtime_SystemConnectionSummary_o *__this,MethodInfo *method)

{
  byte bVar1;
  char cVar2;
  System_String_array *pSVar3;
  System_Text_StringBuilder_o *__this_00;
  Il2CppObject *arg0;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  System_String_o **ppSVar5;
  uint8_t local_2d;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544ab8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_SystemConnectionSummary);
    il2cpp_codegen_initialize_runtime_metadata(&"AppOutOfFocusRecent ");
    il2cpp_codegen_initialize_runtime_metadata(&"AppPause ");
    il2cpp_codegen_initialize_runtime_metadata(&"BSDSock");
    il2cpp_codegen_initialize_runtime_metadata(&"NetworkUnreachable ");
    il2cpp_codegen_initialize_runtime_metadata(&"AppPauseRecent ");
    il2cpp_codegen_initialize_runtime_metadata(&"SCS v{0} {1} SocketErrorCode: {2} ");
    il2cpp_codegen_initialize_runtime_metadata(&"WinSock");
    il2cpp_codegen_initialize_runtime_metadata(&"AppOutOfFocus ");
    il2cpp_codegen_initialize_runtime_metadata(&"AppQuits ");
    il2cpp_codegen_initialize_runtime_metadata(&"ErrorCodeRangeExceeded ");
    Il2CppMethodInitialized_07544ab8 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Realtime_SystemConnectionSummary->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_SystemConnectionSummary);
  }
  pSVar3 = TypeInfo_Photon_Realtime_SystemConnectionSummary->static_fields->ProtocolIdToName;
  if (pSVar3 != (System_String_array *)0x0) {
    bVar1 = (__this->fields).UsedProtocol;
    if ((uint)pSVar3->max_length <= (uint)bVar1) {
      ThrowIndexOutOfRangeException();
    }
    pSVar4 = pSVar3->m_Items[bVar1];
    local_2d = (__this->fields).Version;
    arg0 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2d);
    local_2c = (__this->fields).SocketErrorCode;
    arg2 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
    pSVar4 = System_String__Format_5302ca0
                       ("SCS v{0} {1} SocketErrorCode: {2} ",arg0,(Il2CppObject *)pSVar4,arg2,(MethodInfo *)0x0);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append_530ed80(__this_00,pSVar4,(MethodInfo *)0x0);
      if ((__this->fields).AppQuits != false) {
        System_Text_StringBuilder__Append_530ed80(__this_00,"AppQuits ",(MethodInfo *)0x0);
      }
      if ((((__this->fields).AppPause == false) ||
          (System_Text_StringBuilder__Append_530ed80(__this_00,"AppPause ",(MethodInfo *)0x0),
          (__this->fields).AppPause == false)) && ((__this->fields).AppPauseRecent != false)) {
        System_Text_StringBuilder__Append_530ed80(__this_00,"AppPauseRecent ",(MethodInfo *)0x0);
      }
      if ((((__this->fields).AppOutOfFocus == false) ||
          (System_Text_StringBuilder__Append_530ed80(__this_00,"AppOutOfFocus ",(MethodInfo *)0x0),
          (__this->fields).AppOutOfFocus == false)) && ((__this->fields).AppOutOfFocusRecent != false)) {
        System_Text_StringBuilder__Append_530ed80(__this_00,"AppOutOfFocusRecent ",(MethodInfo *)0x0);
      }
      if ((__this->fields).NetworkReachable == false) {
        System_Text_StringBuilder__Append_530ed80(__this_00,"NetworkUnreachable ",(MethodInfo *)0x0);
        cVar2 = (__this->fields).ErrorCodeFits;
      }
      else {
        cVar2 = (__this->fields).ErrorCodeFits;
      }
      if (cVar2 == '\0') {
        System_Text_StringBuilder__Append_530ed80(__this_00,"ErrorCodeRangeExceeded ",(MethodInfo *)0x0);
        cVar2 = (__this->fields).ErrorCodeWinSock;
      }
      else {
        cVar2 = (__this->fields).ErrorCodeWinSock;
      }
      if (cVar2 == '\0') {
        ppSVar5 = &"BSDSock";
      }
      else {
        ppSVar5 = &"WinSock";
      }
      System_Text_StringBuilder__Append_530ed80(__this_00,*ppSVar5,(MethodInfo *)0x0);
      pSVar4 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._3_ToString.method);
      return pSVar4;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.SystemConnectionSummary$$GetBit
// il2cpp: bool Photon_Realtime_SystemConnectionSummary__GetBit (int32_t* value, int32_t bitpos, const MethodInfo* method);
// 0x57a7840

bool Photon_Realtime_SystemConnectionSummary__GetBit(int32_t *value,int32_t bitpos,MethodInfo *method)

{
  return ((uint)*value >> (bitpos & 0x1fU) & 1) != 0;
}


// Photon.Realtime.SystemConnectionSummary$$GetBits
// il2cpp: uint8_t Photon_Realtime_SystemConnectionSummary__GetBits (int32_t* value, int32_t bitpos, uint8_t mask, const MethodInfo* method);
// 0x57a7830

uint8_t Photon_Realtime_SystemConnectionSummary__GetBits
                  (int32_t *value,int32_t bitpos,uint8_t mask,MethodInfo *method)

{
  return (byte)(*value >> ((byte)bitpos & 0x1f)) & mask;
}


// Photon.Realtime.SystemConnectionSummary$$SetBit
// il2cpp: void Photon_Realtime_SystemConnectionSummary__SetBit (int32_t* value, bool bitval, int32_t bitpos, const MethodInfo* method);
// 0x57a7920

void Photon_Realtime_SystemConnectionSummary__SetBit
               (int32_t *value,bool bitval,int32_t bitpos,MethodInfo *method)

{
  uint uVar1;
  undefined3 in_register_00000031;
  
  uVar1 = *value | 1 << (bitpos & 0x1fU);
  if (CONCAT31(in_register_00000031,bitval) == 0) {
    uVar1 = *value & ~(1 << (bitpos & 0x1fU));
  }
  *value = uVar1;
  return;
}


// Photon.Realtime.SystemConnectionSummary$$SetBits
// il2cpp: void Photon_Realtime_SystemConnectionSummary__SetBits (int32_t* value, uint8_t bitvals, int32_t bitpos, const MethodInfo* method);
// 0x57a7910

void Photon_Realtime_SystemConnectionSummary__SetBits
               (int32_t *value,uint8_t bitvals,int32_t bitpos,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  *value = *value | (int)CONCAT71(in_register_00000031,bitvals) << ((byte)bitpos & 0x1f);
  return;
}


// Photon.Realtime.SystemConnectionSummary$$.cctor
// il2cpp: void Photon_Realtime_SystemConnectionSummary___cctor (const MethodInfo* method);
// 0x57a7bf0

void Photon_Realtime_SystemConnectionSummary___cctor(MethodInfo *method)

{
  System_String_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544ab9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_SystemConnectionSummary);
    il2cpp_codegen_initialize_runtime_metadata(&"2(N/A)");
    il2cpp_codegen_initialize_runtime_metadata(&"WSS");
    il2cpp_codegen_initialize_runtime_metadata(&"3(N/A)");
    il2cpp_codegen_initialize_runtime_metadata(&"WS");
    il2cpp_codegen_initialize_runtime_metadata(&"6(N/A)");
    il2cpp_codegen_initialize_runtime_metadata(&"TCP");
    il2cpp_codegen_initialize_runtime_metadata(&"UDP");
    il2cpp_codegen_initialize_runtime_metadata(&"7WebRTC");
    Il2CppMethodInitialized_07544ab9 = '\x01';
  }
  pSVar1 = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
  if (pSVar1 == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length != 0) {
    pSVar1->m_Items[0] = "UDP";
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items);
    if ((pSVar1->max_length & 0xfffffffe) != 0) {
      pSVar1->m_Items[1] = "TCP";
      Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 1);
      if (2 < (uint)pSVar1->max_length) {
        pSVar1->m_Items[2] = "2(N/A)";
        Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 2);
        if ((pSVar1->max_length & 0xfffffffc) != 0) {
          pSVar1->m_Items[3] = "3(N/A)";
          Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 3);
          if (4 < (uint)pSVar1->max_length) {
            pSVar1->m_Items[4] = "WS";
            Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 4);
            if (5 < (uint)pSVar1->max_length) {
              pSVar1->m_Items[5] = "WSS";
              Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 5);
              if (6 < (uint)pSVar1->max_length) {
                pSVar1->m_Items[6] = "6(N/A)";
                Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 6);
                if ((pSVar1->max_length & 0xfffffff8) != 0) {
                  pSVar1->m_Items[7] = "7WebRTC";
                  Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 7);
                  TypeInfo_Photon_Realtime_SystemConnectionSummary->static_fields->ProtocolIdToName = pSVar1;
                  Il2CppCodeGenWriteBarrier
                            (&TypeInfo_Photon_Realtime_SystemConnectionSummary->static_fields->
                              ProtocolIdToName);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


