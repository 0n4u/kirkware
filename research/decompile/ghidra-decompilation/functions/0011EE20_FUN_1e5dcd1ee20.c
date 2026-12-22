/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1ee20
 * RVA: 0x11EE20
 * Ghidra symbol: FUN_1e5dcd1ee20
 * Signature: undefined FUN_1e5dcd1ee20(void)
 */

void FUN_1e5dcd1ee20(undefined8 *param_1,LPOVERLAPPED param_2,ulonglong *param_3)

{
  ULONG_PTR *pUVar1;
  int *piVar2;
  ULONG_PTR UVar3;
  HANDLE pvVar4;
  int *piVar5;
  longlong *plVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  BOOL BVar12;
  int iVar13;
  DWORD DVar14;
  _OVERLAPPED *p_Var15;
  longlong lVar16;
  SOCKET SVar17;
  HANDLE pvVar18;
  LPVOID pvVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  LPOVERLAPPED lpOverlapped;
  undefined8 extraout_XMM0_Qa;
  DWORD DVar23;
  DWORD DVar24;
  DWORD DVar25;
  undefined8 *local_res8;
  undefined1 *local_res10;
  int local_res18 [2];
  undefined8 local_228;
  undefined8 uStack_220;
  sockaddr *local_208;
  _OVERLAPPED *local_200;
  LPOVERLAPPED local_1f8;
  LPOVERLAPPED local_1f0;
  longlong local_1e8;
  longlong lStack_1e0;
  longlong lStack_1d8;
  undefined4 local_1d0;
  sockaddr *local_1c8;
  ULONG_PTR local_1c0;
  ULONG_PTR *local_1b8;
  undefined1 local_1b0 [24];
  undefined8 *local_198;
  longlong local_190;
  undefined1 local_178 [24];
  undefined8 *local_160;
  longlong local_158;
  longlong local_150;
  _OVERLAPPED local_140 [2];
  _OVERLAPPED *local_100;
  code *local_f8;
  DWORD local_e8;
  DWORD DStack_e4;
  DWORD DStack_e0;
  DWORD DStack_dc;
  undefined1 local_d8 [8];
  undefined1 local_d0 [80];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uVar22;
  
  DVar14 = (DWORD)*param_3;
  DVar23 = *(DWORD *)((longlong)param_3 + 4);
  local_228 = (code *)*param_3;
  DVar24 = (DWORD)param_3[1];
  DVar25 = *(DWORD *)((longlong)param_3 + 0xc);
  uStack_220 = (undefined **)param_3[1];
  local_200 = param_2 + 0xd;
  uVar22 = 0;
  uVar21 = 0;
  local_res8 = param_1;
  local_1f8 = param_2;
  local_1f0 = param_2;
  if (param_1 != (undefined8 *)0x0) {
    lStack_1e0 = 0;
    lStack_1d8 = 0;
    local_1d0 = 0;
    local_1e8 = 2;
    pUVar1 = &param_2[2].InternalHigh;
    SVar17 = *pUVar1;
    local_1b8 = &param_2[3].InternalHigh;
    UVar3 = param_2[2].Internal;
    if (DVar14 == 0x40) {
      p_Var15 = (_OVERLAPPED *)FUN_1e5dccd6340();
      local_228._0_4_ = 0x2745;
      DVar14 = (DWORD)local_228;
      uStack_220._0_4_ = (DWORD)p_Var15;
      uStack_220._4_4_ = (DWORD)((ulonglong)p_Var15 >> 0x20);
      local_228 = (code *)CONCAT44(local_228._4_4_,0x2745);
      DVar23 = local_228._4_4_;
      DVar24 = (DWORD)uStack_220;
      DVar25 = uStack_220._4_4_;
      uStack_220 = (undefined **)p_Var15;
    }
    if (DVar14 == 0) {
      local_1c8 = (sockaddr *)0x0;
      local_res18[0] = 0;
      local_208 = (sockaddr *)0x0;
      local_res10 = (undefined1 *)((ulonglong)local_res10 & 0xffffffff00000000);
      GetAcceptExSockaddrs
                (&param_2[3].InternalHigh,0,0x90,0x90,&local_1c8,local_res18,&local_208,
                 (LPINT)&local_res10);
      if ((uint)local_res10 < 0x1d) {
        FUN_1e5dd16b4d0(&local_1e8,local_208);
        uVar21 = local_1d0;
      }
      else {
        uStack_220 = (undefined **)FUN_1e5dccd6340();
        local_228 = (code *)CONCAT44(local_228._4_4_,0x2726);
        uVar21 = 0;
      }
      local_1c0 = UVar3;
      if (SVar17 == 0xffffffffffffffff) {
        uStack_220 = (undefined **)FUN_1e5dccd6340();
        local_228 = (code *)CONCAT44(local_228._4_4_,0x2719);
      }
      else {
        iVar13 = setsockopt(SVar17,0xffff,0x700b,(char *)&local_1c0,8);
        if (iVar13 == 0) {
          DVar23 = (DWORD)((ulonglong)local_228 >> 0x20);
          local_228 = (code *)((ulonglong)local_228 & 0xffffffff00000000);
          pcVar7 = local_228;
          local_228._0_4_ = 0;
          DVar14 = (DWORD)local_228;
          DVar24 = (DWORD)uStack_220;
          DVar25 = uStack_220._4_4_;
          local_228 = pcVar7;
          goto LAB_1e5dcd1efe1;
        }
        p_Var15 = (_OVERLAPPED *)FUN_1e5dccd6340();
        iVar13 = WSAGetLastError();
        local_228 = (code *)CONCAT44(local_228._4_4_,iVar13);
        uStack_220 = (undefined **)p_Var15;
      }
      DVar14 = (DWORD)local_228;
      DVar23 = local_228._4_4_;
      DVar24 = (DWORD)uStack_220;
      DVar25 = uStack_220._4_4_;
    }
LAB_1e5dcd1efe1:
    lVar16 = FUN_1e5dccd6340();
    lVar11 = lStack_1d8;
    lVar10 = lStack_1e0;
    lVar9 = local_1e8;
    auVar8._4_4_ = DVar23;
    auVar8._0_4_ = DVar14;
    auVar8._8_4_ = DVar24;
    auVar8._12_4_ = DVar25;
    if (((*(longlong *)(auVar8._8_8_ + 8) == *(longlong *)(lVar16 + 8)) && (DVar14 == 0x2745)) &&
       ((char)param_2[0xc].InternalHigh == '\0')) {
      param_2->Internal = 0;
      param_2->InternalHigh = 0;
      (param_2->u).Pointer = (PVOID)0x0;
      param_2->hEvent = (HANDLE)0x0;
      param_2[1].u.s.Offset = 0;
      puVar20 = param_2[0xc].u.Pointer;
      if (puVar20 != (undefined8 *)0x0) {
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = 0;
        puVar20[3] = 0;
        *(undefined4 *)(puVar20 + 6) = 0;
      }
      pvVar4 = param_2[1].hEvent;
      lpOverlapped = param_2;
      if (param_2[0xc].u.Pointer != (LPOVERLAPPED)0x0) {
        lpOverlapped = param_2[0xc].u.Pointer;
      }
      piVar5 = param_2[0xc].hEvent;
      uVar21 = *(undefined4 *)&param_2[2].hEvent;
      pvVar18 = (HANDLE)param_2[2].Internal;
      FUN_1e5dccd8590(pUVar1);
      LOCK();
      piVar2 = (int *)(*(longlong *)((longlong)pvVar4 + 8) + 0x30);
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar13 = *piVar5;
        *piVar5 = *piVar5;
        UNLOCK();
        if (iVar13 == 1) {
          FUN_1e5dccd77b0(*(undefined8 *)((longlong)pvVar4 + 8),lpOverlapped,0x3e3,0);
        }
      }
      local_228 = (code *)((ulonglong)local_228 & 0xffffffff00000000);
      uStack_220 = &PTR_PTR_1e5dd2faa68;
      SVar17 = FUN_1e5dccd8270(uVar21,1,6,&local_228);
      FUN_1e5dccd8590(pUVar1);
      *pUVar1 = SVar17;
      if (SVar17 == 0xffffffffffffffff) {
        FUN_1e5dccd7870(*(undefined8 *)((longlong)pvVar4 + 8),lpOverlapped,&local_228);
        local_1f0 = (LPOVERLAPPED)0x0;
        local_1f8 = (LPOVERLAPPED)0x0;
      }
      else {
        local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
        BVar12 = AcceptEx((SOCKET)pvVar18,SVar17,local_1b8,0,0x90,0x90,(LPDWORD)&local_res8,
                          lpOverlapped);
        iVar13 = WSAGetLastError();
        if ((BVar12 == 0) && (iVar13 != 0x3e5)) {
          FUN_1e5dccd77b0(*(undefined8 *)((longlong)pvVar4 + 8),lpOverlapped,iVar13,0);
          local_1f0 = (LPOVERLAPPED)0x0;
          local_1f8 = (LPOVERLAPPED)0x0;
        }
        else {
          if (piVar5 != (int *)0x0) {
            LOCK();
            iVar13 = *piVar5;
            *piVar5 = *piVar5;
            UNLOCK();
            if (iVar13 == 1) {
              CancelIoEx(pvVar18,lpOverlapped);
            }
          }
          FUN_1e5dccd7710(*(undefined8 *)((longlong)pvVar4 + 8),lpOverlapped);
          local_1f0 = (LPOVERLAPPED)0x0;
          local_1f8 = (LPOVERLAPPED)0x0;
        }
      }
      goto LAB_1e5dcd1f455;
    }
    if (DVar14 == 0) {
      plVar6 = param_2[2].u.Pointer;
      pvVar4 = (HANDLE)*pUVar1;
      if (plVar6[1] == -1) {
        pvVar18 = CreateIoCompletionPort
                            (pvVar4,*(HANDLE *)(*(longlong *)(*plVar6 + 0x30) + 0x28),0,0);
        if (pvVar18 == (HANDLE)0x0) {
          DVar14 = GetLastError();
          p_Var15 = (_OVERLAPPED *)FUN_1e5dccd6340();
          local_228 = (code *)CONCAT44(local_228._4_4_,DVar14);
          uStack_220._0_4_ = (DWORD)p_Var15;
          uStack_220._4_4_ = (DWORD)((ulonglong)p_Var15 >> 0x20);
          DVar23 = local_228._4_4_;
          DVar24 = (DWORD)uStack_220;
          DVar25 = uStack_220._4_4_;
          uStack_220 = (undefined **)p_Var15;
          if (DVar14 != 0) goto LAB_1e5dcd1f26e;
        }
        plVar6[1] = (longlong)pvVar4;
        *(undefined1 *)(plVar6 + 2) = 0x10;
        FUN_1e5dccfe250(plVar6 + 3);
        local_228 = (code *)((ulonglong)local_228 & 0xffffffff00000000);
        uStack_220 = &PTR_PTR_1e5dd2faa68;
        *(undefined4 *)(plVar6 + 8) = *(undefined4 *)&param_2[2].hEvent;
        *(undefined1 *)((longlong)plVar6 + 0x44) = 1;
        plVar6[9] = lVar9;
        plVar6[10] = lVar10;
        plVar6[0xb] = lVar11;
        *(undefined4 *)(plVar6 + 0xc) = uVar21;
        *pUVar1 = 0xffffffffffffffff;
      }
      else {
        uStack_220 = (undefined **)FUN_1e5dccd6560();
        local_228 = (code *)CONCAT44(local_228._4_4_,1);
      }
      DVar14 = (DWORD)local_228;
      DVar23 = local_228._4_4_;
      DVar24 = (DWORD)uStack_220;
      DVar25 = uStack_220._4_4_;
    }
LAB_1e5dcd1f26e:
    plVar6 = (longlong *)param_2[3].Internal;
    if (plVar6 != (longlong *)0x0) {
      *plVar6 = lVar9;
      plVar6[1] = lVar10;
      plVar6[2] = lVar11;
      *(undefined4 *)(plVar6 + 3) = uVar21;
    }
  }
  FUN_1e5dcd04700(local_1b0,&param_2[0xf].hEvent);
  FUN_1e5dcd04700(local_178,&param_2[0x11].u);
  FUN_1e5dcd0dc90(local_140,param_2 + 0xd);
  local_200 = local_140;
  local_e8 = DVar14;
  DStack_e4 = DVar23;
  DStack_e0 = DVar24;
  DStack_dc = DVar25;
  FUN_1e5dcd1ed40(&local_200);
  if (local_res8 != (undefined8 *)0x0) {
    if (local_190 == 0) {
      if (local_158 == 0) {
        if (local_e8 == 0) {
          local_228 = local_f8;
          uStack_220 = (undefined **)local_100;
          FUN_1e5dcd114e0();
          (**(code **)**(undefined8 **)(local_f8 + 0x1f0))
                    (*(undefined8 **)(local_f8 + 0x1f0),local_100);
        }
        goto LAB_1e5dcd1f421;
      }
    }
    else if (local_158 == 0) {
      FUN_1e5dccd6690(&local_228);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccfe190(&local_228);
    }
    if (*(code **)(local_150 + 0x18) == (code *)0x0) {
      pcVar7 = *(code **)(local_150 + 0x10);
      FUN_1e5dcd0dc90(local_d8,local_140);
      local_80 = CONCAT44(DStack_e4,local_e8);
      uStack_78 = CONCAT44(DStack_dc,DStack_e0);
      local_res10 = local_d8;
      pvVar19 = TlsGetValue(DAT_1e5dd76e6f4);
      if (pvVar19 != (LPVOID)0x0) {
        uVar22 = *(undefined8 *)((longlong)pvVar19 + 8);
      }
      puVar20 = (undefined8 *)FUN_1e5dcd1e200(extraout_XMM0_Qa,uVar22,0x78);
      FUN_1e5dcd0dc90(puVar20 + 1,local_d8);
      puVar20[0xc] = local_80;
      puVar20[0xd] = uStack_78;
      *puVar20 = FUN_1e5dcd21940;
      local_res8 = puVar20;
      FUN_1e5dcd04e60(local_d0);
      (*pcVar7)(local_178,&local_res8);
      if (local_res8 != (undefined8 *)0x0) {
        (*(code *)*local_res8)(local_res8,0);
      }
    }
    else {
      uStack_220 = (undefined **)local_140;
      local_228 = FUN_1e5dcd218f0;
      (**(code **)(local_150 + 0x18))(local_178,&local_228);
    }
  }
LAB_1e5dcd1f421:
  FUN_1e5dcd04e60(&local_140[0].InternalHigh);
  if (local_158 != 0) {
    (*(code *)*local_160)(local_178);
  }
  if (local_190 != 0) {
    (*(code *)*local_198)(local_1b0);
  }
LAB_1e5dcd1f455:
  FUN_1e5dcd1ed40(&local_200);
  return;
}

