/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf00210
 * RVA: 0x300210
 * Ghidra symbol: FUN_1e5dcf00210
 * Signature: undefined FUN_1e5dcf00210(void)
 */

int FUN_1e5dcf00210(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  HANDLE hThread;
  uint uVar3;
  DWORD *pDVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  DWORD *local_18;
  uint local_c;
  
  iVar6 = 0;
  uVar3 = 0;
  iVar1 = iVar6;
  if (DAT_1e5dd78154c != 0) {
    pbVar2 = (byte *)(DAT_1e5dd781540 + 0x20);
    while ((*pbVar2 >> 1 & 1) == param_1) {
      uVar3 = uVar3 + 1;
      pbVar2 = pbVar2 + 0x38;
      if (DAT_1e5dd78154c <= uVar3) {
        return 0;
      }
    }
    iVar1 = 0;
    if (uVar3 != 0xffffffff) {
      FUN_1e5dceffef0(&local_18,0xffffffff,param_1 != 0);
      iVar1 = iVar6;
      uVar7 = DAT_1e5dd78154c;
      if (uVar3 < DAT_1e5dd78154c) {
        do {
          iVar1 = iVar6;
          if (((*(byte *)((ulonglong)uVar3 * 0x38 + 0x20 + DAT_1e5dd781540) >> 1 & 1) != param_1) &&
             (iVar1 = FUN_1e5dcf00100(uVar3,param_1), uVar7 = DAT_1e5dd78154c, iVar1 != 0)) break;
          uVar3 = uVar3 + 1;
          iVar6 = iVar1;
        } while (uVar3 < uVar7);
      }
      if (local_18 != (DWORD *)0x0) {
        if (local_c != 0) {
          uVar5 = (ulonglong)local_c;
          pDVar4 = local_18;
          do {
            hThread = OpenThread(0x5a,0,*pDVar4);
            if (hThread != (HANDLE)0x0) {
              ResumeThread(hThread);
              CloseHandle(hThread);
            }
            pDVar4 = pDVar4 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        HeapFree(DAT_1e5dd3ea930,0,local_18);
      }
    }
  }
  return iVar1;
}

