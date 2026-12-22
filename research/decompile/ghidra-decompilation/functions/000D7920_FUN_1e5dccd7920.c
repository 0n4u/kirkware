/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7920
 * RVA: 0xD7920
 * Ghidra symbol: FUN_1e5dccd7920
 * Signature: undefined FUN_1e5dccd7920(void)
 */

undefined8 FUN_1e5dccd7920(LARGE_INTEGER param_1,DWORD param_2,longlong param_3,undefined8 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  LPOVERLAPPED p_Var2;
  BOOL BVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong unaff_GS_OFFSET;
  bool bVar10;
  ulonglong local_res8;
  DWORD local_res10 [2];
  longlong local_res18;
  undefined8 *local_res20;
  LPOVERLAPPED local_a8;
  LARGE_INTEGER local_a0;
  LPOVERLAPPED local_98;
  undefined8 uStack_90;
  DWORD local_88;
  undefined4 uStack_84;
  undefined **ppuStack_80;
  undefined4 local_78 [2];
  undefined **local_70;
  DWORD local_68;
  undefined4 uStack_64;
  undefined **ppuStack_60;
  LPCRITICAL_SECTION local_58;
  undefined1 local_50;
  
  local_res10[0] = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  do {
    while( true ) {
      while( true ) {
        LOCK();
        bVar10 = *(int *)(param_1.QuadPart + 0x58) == 1;
        if (bVar10) {
          *(int *)(param_1.QuadPart + 0x58) = 0;
        }
        UNLOCK();
        if (bVar10) {
          lpCriticalSection = (LPCRITICAL_SECTION)(param_1.QuadPart + 0x60);
          local_58 = lpCriticalSection;
          EnterCriticalSection(lpCriticalSection);
          local_50 = 1;
          local_98 = (LPOVERLAPPED)0x0;
          uStack_90 = 0;
          p_Var2 = *(LPOVERLAPPED *)(param_1.QuadPart + 0x90);
          if (p_Var2 != (LPOVERLAPPED)0x0) {
            uStack_90 = *(undefined8 *)(param_1.QuadPart + 0x98);
            *(undefined8 *)(param_1.QuadPart + 0x90) = 0;
            *(undefined8 *)(param_1.QuadPart + 0x98) = 0;
            local_98 = p_Var2;
          }
          for (plVar9 = *(longlong **)(param_1.QuadPart + 0x88); plVar9 != (longlong *)0x0;
              plVar9 = (longlong *)plVar9[1]) {
            (**(code **)(*plVar9 + 0x20))(plVar9,&local_98);
          }
          while (p_Var2 = local_98, p_Var2 != (LPOVERLAPPED)0x0) {
            local_98 = (LPOVERLAPPED)p_Var2[1].Internal;
            if (local_98 == (LPOVERLAPPED)0x0) {
              uStack_90 = 0;
            }
            p_Var2[1].Internal = 0;
            p_Var2[1].u.s.Offset = 1;
            BVar3 = PostQueuedCompletionStatus(*(HANDLE *)(param_1.QuadPart + 0x28),0,0,p_Var2);
            if (BVar3 == 0) {
              EnterCriticalSection(lpCriticalSection);
              p_Var2[1].Internal = 0;
              if (*(longlong *)(param_1.QuadPart + 0x98) == 0) {
                *(LPOVERLAPPED *)(param_1.QuadPart + 0x90) = p_Var2;
              }
              else {
                *(LPOVERLAPPED *)(*(longlong *)(param_1.QuadPart + 0x98) + 0x20) = p_Var2;
              }
              *(LPOVERLAPPED *)(param_1.QuadPart + 0x98) = p_Var2;
              if (local_98 != (LPOVERLAPPED)0x0) {
                p_Var2[1].Internal = (ULONG_PTR)local_98;
                *(undefined8 *)(param_1.QuadPart + 0x98) = uStack_90;
                local_98 = (LPOVERLAPPED)0x0;
                uStack_90 = 0;
              }
              LOCK();
              *(undefined4 *)(param_1.QuadPart + 0x58) = 1;
              UNLOCK();
              LeaveCriticalSection(lpCriticalSection);
            }
          }
          local_98 = (LPOVERLAPPED)0x0;
          p_Var2 = local_98;
          if (*(longlong *)(param_1.QuadPart + 0x48) != 0) {
            iVar4 = 300000000;
            plVar9 = *(longlong **)(param_1.QuadPart + 0x88);
            if (plVar9 != (longlong *)0x0) {
              do {
                iVar4 = (**(code **)(*plVar9 + 0x18))(plVar9,iVar4);
                plVar9 = (longlong *)plVar9[1];
              } while (plVar9 != (longlong *)0x0);
              p_Var2 = local_98;
              if (iVar4 < 300000000) {
                local_a0.QuadPart = (longlong)-iVar4 * 10;
                SetWaitableTimer(*(HANDLE *)(param_1.QuadPart + 0x50),&local_a0,300000,
                                 (PTIMERAPCROUTINE)0x0,(LPVOID)0x0,0);
                p_Var2 = local_98;
              }
            }
          }
          while (p_Var2 != (LPOVERLAPPED)0x0) {
            local_98 = (LPOVERLAPPED)p_Var2[1].Internal;
            if (local_98 == (LPOVERLAPPED)0x0) {
              uStack_90 = 0;
            }
            p_Var2[1].Internal = 0;
            local_78[0] = 0;
            local_70 = &PTR_PTR_1e5dd2faa68;
            (*(code *)p_Var2[1].InternalHigh)(0,p_Var2,local_78,0);
            p_Var2 = local_98;
          }
          local_98 = p_Var2;
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1.QuadPart + 0x60));
        }
        local_res10[0] = 0;
        local_res8 = 0;
        local_a8 = (LPOVERLAPPED)0x0;
        SetLastError(0);
        BVar3 = GetQueuedCompletionStatus
                          (*(HANDLE *)(param_1.QuadPart + 0x28),local_res10,&local_res8,&local_a8,
                           *(DWORD *)(param_1.QuadPart + 0x40));
        DVar5 = GetLastError();
        p_Var2 = local_a8;
        if (local_a8 == (LPOVERLAPPED)0x0) break;
        if (*(int *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x10) <
            DAT_1e5dd76e6e4) goto LAB_1e5dccd7d5f;
        while( true ) {
          ppuStack_80 = &PTR_PTR_1e5dd2fab10;
          if (local_res8 == 2) {
            local_68 = (p_Var2->u).s.Offset;
            ppuStack_80 = (undefined **)p_Var2->Internal;
            uStack_84 = uStack_64;
            local_res10[0] = (p_Var2->u).s.OffsetHigh;
            local_88 = local_68;
            ppuStack_60 = ppuStack_80;
          }
          else {
            p_Var2->Internal = (ULONG_PTR)&PTR_PTR_1e5dd2fab10;
            (p_Var2->u).s.Offset = DVar5;
            (p_Var2->u).s.OffsetHigh = local_res10[0];
            local_88 = DVar5;
          }
          LOCK();
          DVar6 = p_Var2[1].u.s.Offset;
          if (DVar6 == 0) {
            p_Var2[1].u.s.Offset = 1;
            DVar6 = 0;
          }
          UNLOCK();
          if (DVar6 != 1) break;
          local_a0 = param_1;
          (*(code *)p_Var2[1].InternalHigh)(param_1.QuadPart,p_Var2);
          if (*(int *)(local_res18 + 0x60) < 1) {
            local_68 = 0;
            ppuStack_60 = &PTR_PTR_1e5dd2faa68;
            *(undefined4 *)local_res20 = 0;
            *(undefined4 *)((longlong)local_res20 + 4) = uStack_64;
            *(undefined4 *)(local_res20 + 1) = 0xdd2faa68;
            *(undefined4 *)((longlong)local_res20 + 0xc) = 0x1e5;
            LOCK();
            piVar1 = (int *)(param_1.QuadPart + 0x30);
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 == 1) {
              FUN_1e5dccd7560(param_1.QuadPart);
            }
            return 1;
          }
          *(undefined4 *)(local_res18 + 0x60) = 0;
          FUN_1e5dccd5fc0(&local_58,local_res18 + 0x68);
          uVar8 = FUN_1e5dccd5fc0(&local_68,&local_58);
          FUN_1e5dccd6010(uVar8);
LAB_1e5dccd7d5f:
          FUN_1e5dd09be68(&DAT_1e5dd76e6e4);
          if (DAT_1e5dd76e6e4 == -1) {
            atexit(FUN_1e5dd18ad60);
            _Init_thread_footer(&DAT_1e5dd76e6e4);
          }
        }
      }
      if (BVar3 == 0) break;
      if (local_res8 != 1) {
        LOCK();
        *(undefined4 *)(param_1.QuadPart + 0x38) = 0;
        UNLOCK();
        LOCK();
        piVar1 = (int *)(param_1.QuadPart + 0x34);
        iVar4 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar4 != 0) {
          LOCK();
          iVar4 = *(int *)(param_1.QuadPart + 0x38);
          *(int *)(param_1.QuadPart + 0x38) = 1;
          UNLOCK();
          if ((iVar4 == 0) &&
             (BVar3 = PostQueuedCompletionStatus
                                (*(HANDLE *)(param_1.QuadPart + 0x28),0,0,(LPOVERLAPPED)0x0),
             BVar3 == 0)) {
            local_68 = GetLastError();
            ppuVar7 = (undefined **)FUN_1e5dccd6340();
          }
          else {
            local_68 = 0;
            ppuVar7 = &PTR_PTR_1e5dd2faa68;
          }
LAB_1e5dccd7d0f:
          *local_res20 = CONCAT44(uStack_64,local_68);
          local_res20[1] = ppuVar7;
          return 0;
        }
      }
    }
  } while (DVar5 == 0x102);
  local_68 = DVar5;
  ppuVar7 = (undefined **)FUN_1e5dccd6340();
  goto LAB_1e5dccd7d0f;
}

