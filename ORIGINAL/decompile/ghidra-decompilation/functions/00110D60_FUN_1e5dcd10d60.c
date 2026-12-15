/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10d60
 * RVA: 0x110D60
 * Ghidra symbol: FUN_1e5dcd10d60
 * Signature: undefined FUN_1e5dcd10d60(void)
 */

undefined8 * FUN_1e5dcd10d60(undefined8 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar1;
  undefined8 *puVar2;
  longlong lVar3;
  HANDLE pvVar4;
  LARGE_INTEGER LVar5;
  LARGE_INTEGER local_res10;
  undefined8 *local_res18;
  undefined8 *local_res20;
  DWORD local_48 [2];
  undefined8 local_40;
  LPCRITICAL_SECTION local_38;
  undefined1 local_30;
  
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x60);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = param_1;
  puVar2[4] = 0;
  *puVar2 = &PTR_FUN_1e5dd266d20;
  puVar2[6] = 0;
  puVar2[5] = &PTR_FUN_1e5dd267738;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  local_res18 = puVar2;
  lVar3 = FUN_1e5dcd05120(*param_1);
  puVar2[0xb] = lVar3;
  lpCriticalSection = (LPCRITICAL_SECTION)(lVar3 + 0x60);
  local_38 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_30 = 1;
  puVar2[6] = *(undefined8 *)(lVar3 + 0x88);
  *(undefined8 **)(lVar3 + 0x88) = puVar2 + 5;
  if (*(longlong *)(lVar3 + 0x50) == 0) {
    pvVar4 = CreateWaitableTimerA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    *(HANDLE *)(lVar3 + 0x50) = pvVar4;
    if (pvVar4 == (HANDLE)0x0) {
      DVar1 = GetLastError();
      local_40 = FUN_1e5dccd6340();
      local_48[0] = DVar1;
      if (DVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dccd6310(local_48,"timer");
      }
    }
    local_res10.QuadPart = -3000000000;
    SetWaitableTimer(*(HANDLE *)(lVar3 + 0x50),&local_res10,300000,(PTIMERAPCROUTINE)0x0,(LPVOID)0x0
                     ,0);
  }
  if (*(longlong *)(lVar3 + 0x48) == 0) {
    LVar5.QuadPart = FUN_1e5dd09bee4(0x18);
    *(undefined8 *)(LVar5.QuadPart + 8) = 0;
    *(undefined8 *)(LVar5.QuadPart + 0x10) = 0;
    local_res10.QuadPart = LVar5.QuadPart;
    local_res20 = (undefined8 *)FUN_1e5dd09bee4(0x20);
    *local_res20 = &PTR_FUN_1e5dd266b10;
    local_res20[3] = lVar3;
    FUN_1e5dccd6a60(LVar5.QuadPart,local_res20,0x10000);
    FUN_1e5dcd04650(lVar3 + 0x48,LVar5.QuadPart);
  }
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}

