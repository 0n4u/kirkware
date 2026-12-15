/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd188f0
 * RVA: 0x1188F0
 * Ghidra symbol: FUN_1e5dcd188f0
 * Signature: undefined FUN_1e5dcd188f0(void)
 */

undefined8 * FUN_1e5dcd188f0(longlong *param_1,undefined8 *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  undefined8 uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  INT_PTR IVar4;
  longlong lVar5;
  bool bVar6;
  DWORD local_38;
  undefined4 uStack_34;
  undefined **ppuStack_30;
  LPCRITICAL_SECTION local_28;
  undefined1 local_20;
  
  lVar1 = *param_1;
  if (param_1[1] == -1) {
    local_38 = 0x2719;
    uVar2 = FUN_1e5dccd6340();
    *(ulonglong *)param_3 = CONCAT44(uStack_34,local_38);
    *(undefined8 *)(param_3 + 2) = uVar2;
  }
  else {
    hModule = GetModuleHandleA("KERNEL32");
    pFVar3 = GetProcAddress(hModule,"CancelIoEx");
    if (pFVar3 == (FARPROC)0x0) {
      ppuStack_30 = (undefined **)FUN_1e5dccd6340();
      local_38 = 0x273d;
    }
    else {
      IVar4 = (*pFVar3)(param_1[1],0);
      if (((int)IVar4 == 0) && (local_38 = GetLastError(), local_38 != 0x490)) {
        ppuStack_30 = (undefined **)FUN_1e5dccd6340();
      }
      else {
        local_38 = 0;
        ppuStack_30 = &PTR_PTR_1e5dd2faa68;
      }
    }
    *(ulonglong *)param_3 = CONCAT44(uStack_34,local_38);
    *(undefined ***)(param_3 + 2) = ppuStack_30;
    if (*param_3 == 0) {
      LOCK();
      lVar5 = *(longlong *)(lVar1 + 0x38);
      bVar6 = lVar5 == 0;
      if (bVar6) {
        *(longlong *)(lVar1 + 0x38) = 0;
        lVar5 = 0;
      }
      UNLOCK();
      if (!bVar6) {
        lVar1 = param_1[1];
        lpCriticalSection = (LPCRITICAL_SECTION)(lVar5 + 0x30);
        local_28 = lpCriticalSection;
        EnterCriticalSection(lpCriticalSection);
        local_20 = 1;
        ppuStack_30 = (undefined **)FUN_1e5dccd6340();
        local_38 = 0x3e3;
        FUN_1e5dccd86e0(lVar5,lVar1,&local_38);
        LeaveCriticalSection(lpCriticalSection);
      }
    }
  }
  uVar2 = *(undefined8 *)(param_3 + 2);
  *param_2 = *(undefined8 *)param_3;
  param_2[1] = uVar2;
  return param_2;
}

