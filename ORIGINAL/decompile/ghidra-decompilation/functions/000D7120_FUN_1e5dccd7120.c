/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7120
 * RVA: 0xD7120
 * Ghidra symbol: FUN_1e5dccd7120
 * Signature: undefined FUN_1e5dccd7120(void)
 */

void FUN_1e5dccd7120(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  LARGE_INTEGER local_res8;
  LPOVERLAPPED local_res10;
  ulonglong local_res18 [2];
  longlong local_68;
  longlong lStack_60;
  undefined4 local_58 [2];
  undefined **local_50;
  undefined4 local_48 [2];
  undefined **local_40;
  undefined4 local_38 [2];
  undefined **local_30;
  
  LOCK();
  *(undefined4 *)(param_1 + 0x3c) = 1;
  UNLOCK();
  if (*(longlong *)(param_1 + 0x48) != 0) {
    local_res8.QuadPart = 1;
    SetWaitableTimer(*(HANDLE *)(param_1 + 0x50),&local_res8,1,(PTIMERAPCROUTINE)0x0,(LPVOID)0x0,0);
  }
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    FUN_1e5dccd7560(param_1);
    FUN_1e5dccd69d0(*(undefined8 *)(param_1 + 0xa8));
    lVar3 = *(longlong *)(param_1 + 0xa8);
    if (lVar3 != 0) {
      CloseHandle(*(HANDLE *)(lVar3 + 8));
      thunk_FUN_1e5dcd2e250(lVar3,0x18);
    }
    *(undefined8 *)(param_1 + 0xa8) = 0;
    LOCK();
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    UNLOCK();
  }
  LOCK();
  piVar1 = (int *)(param_1 + 0x30);
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  while (0 < iVar2) {
    local_68 = 0;
    lStack_60 = 0;
    for (plVar4 = *(longlong **)(param_1 + 0x88); plVar4 != (longlong *)0x0;
        plVar4 = (longlong *)plVar4[1]) {
      (**(code **)(*plVar4 + 0x28))(plVar4,&local_68);
    }
    lVar3 = *(longlong *)(param_1 + 0x90);
    if (lVar3 != 0) {
      if (lStack_60 != 0) {
        *(longlong *)(lStack_60 + 0x20) = lVar3;
        lVar3 = local_68;
      }
      local_68 = lVar3;
      lStack_60 = *(longlong *)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
    }
    if (local_68 == 0) {
      local_res8.QuadPart = local_res8.QuadPart & 0xffffffff00000000;
      local_res18[0] = 0;
      local_res10 = (LPOVERLAPPED)0x0;
      GetQueuedCompletionStatus
                (*(HANDLE *)(param_1 + 0x28),(LPDWORD)&local_res8.QuadPart,local_res18,&local_res10,
                 *(DWORD *)(param_1 + 0x40));
      lVar3 = local_68;
      if (local_res10 != (LPOVERLAPPED)0x0) {
        LOCK();
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        UNLOCK();
        local_48[0] = 0;
        local_40 = &PTR_PTR_1e5dd2faa68;
        (*(code *)local_res10[1].InternalHigh)(0,local_res10,local_48,0);
        lVar3 = local_68;
      }
    }
    else {
      do {
        lVar3 = local_68;
        if (local_68 != 0) {
          lVar5 = *(longlong *)(local_68 + 0x20);
          if (lVar5 == 0) {
            lStack_60 = 0;
          }
          *(undefined8 *)(local_68 + 0x20) = 0;
          local_68 = lVar5;
        }
        LOCK();
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        UNLOCK();
        local_58[0] = 0;
        local_50 = &PTR_PTR_1e5dd2faa68;
        (**(code **)(lVar3 + 0x28))(0,lVar3,local_58,0);
        lVar3 = 0;
      } while (local_68 != 0);
    }
    while (lVar3 != 0) {
      local_68 = *(longlong *)(lVar3 + 0x20);
      if (local_68 == 0) {
        lStack_60 = 0;
      }
      *(undefined8 *)(lVar3 + 0x20) = 0;
      local_38[0] = 0;
      local_30 = &PTR_PTR_1e5dd2faa68;
      (**(code **)(lVar3 + 0x28))(0,lVar3,local_38);
      lVar3 = local_68;
    }
    LOCK();
    piVar1 = (int *)(param_1 + 0x30);
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    local_68 = 0;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_1e5dccd69d0();
    lVar3 = *(longlong *)(param_1 + 0x48);
    if (lVar3 != 0) {
      CloseHandle(*(HANDLE *)(lVar3 + 8));
      thunk_FUN_1e5dcd2e250(lVar3,0x18);
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  return;
}

