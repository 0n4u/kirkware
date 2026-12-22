/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceffef0
 * RVA: 0x2FFEF0
 * Ghidra symbol: FUN_1e5dceffef0
 * Signature: undefined FUN_1e5dceffef0(void)
 */

void FUN_1e5dceffef0(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  DWORD DVar2;
  undefined1 *hObject;
  LPVOID lpMem;
  HANDLE pvVar3;
  uint uVar4;
  ulonglong uVar5;
  uint local_28 [2];
  DWORD local_20;
  DWORD local_1c;
  
  uVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  hObject = (undefined1 *)CreateToolhelp32Snapshot(4,0);
  if (hObject != &DAT_ffffffffffffffff) {
    local_28[0] = 0x1c;
    iVar1 = Thread32First(hObject,local_28);
    while (iVar1 != 0) {
      if (((0xf < local_28[0]) && (DVar2 = GetCurrentProcessId(), local_1c == DVar2)) &&
         (DVar2 = GetCurrentThreadId(), pvVar3 = DAT_1e5dd3ea930, local_20 != DVar2)) {
        lpMem = (LPVOID)*param_1;
        if (lpMem == (LPVOID)0x0) {
          *(undefined4 *)(param_1 + 1) = 0x80;
          lpMem = HeapAlloc(pvVar3,0,0x200);
          *param_1 = (longlong)lpMem;
          if (lpMem == (LPVOID)0x0) break;
        }
        else if (*(uint *)(param_1 + 1) <= *(uint *)((longlong)param_1 + 0xc)) {
          lpMem = HeapReAlloc(DAT_1e5dd3ea930,0,lpMem,(ulonglong)(*(uint *)(param_1 + 1) * 2) << 2);
          if (lpMem == (LPVOID)0x0) break;
          *param_1 = (longlong)lpMem;
          *(int *)(param_1 + 1) = (int)param_1[1] * 2;
        }
        uVar4 = *(uint *)((longlong)param_1 + 0xc);
        *(DWORD *)((longlong)lpMem + (ulonglong)uVar4 * 4) = local_20;
        *(uint *)((longlong)param_1 + 0xc) = uVar4 + 1;
      }
      local_28[0] = 0x1c;
      iVar1 = Thread32Next(hObject,local_28);
    }
    CloseHandle(hObject);
  }
  if ((*param_1 != 0) && (*(int *)((longlong)param_1 + 0xc) != 0)) {
    do {
      pvVar3 = OpenThread(0x5a,0,*(DWORD *)(*param_1 + uVar5 * 4));
      if (pvVar3 != (HANDLE)0x0) {
        SuspendThread(pvVar3);
        FUN_1e5dceffd60(pvVar3,param_2,param_3);
        CloseHandle(pvVar3);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)((longlong)param_1 + 0xc));
  }
  return;
}

