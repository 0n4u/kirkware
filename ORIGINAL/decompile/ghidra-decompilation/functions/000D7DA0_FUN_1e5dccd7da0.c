/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7da0
 * RVA: 0xD7DA0
 * Ghidra symbol: FUN_1e5dccd7da0
 * Signature: undefined FUN_1e5dccd7da0(void)
 */

void FUN_1e5dccd7da0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  LARGE_INTEGER local_res8;
  
  if (*(longlong *)(param_1 + 0x48) != 0) {
    iVar1 = 300000000;
    plVar2 = *(longlong **)(param_1 + 0x88);
    if (plVar2 != (longlong *)0x0) {
      do {
        iVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,iVar1);
        plVar2 = (longlong *)plVar2[1];
      } while (plVar2 != (longlong *)0x0);
      if (iVar1 < 300000000) {
        local_res8.QuadPart = (longlong)-iVar1 * 10;
        SetWaitableTimer(*(HANDLE *)(param_1 + 0x50),&local_res8,300000,(PTIMERAPCROUTINE)0x0,
                         (LPVOID)0x0,0);
      }
    }
  }
  return;
}

