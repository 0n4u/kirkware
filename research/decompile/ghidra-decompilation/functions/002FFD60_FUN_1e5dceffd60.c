/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceffd60
 * RVA: 0x2FFD60
 * Ghidra symbol: FUN_1e5dceffd60
 * Signature: undefined FUN_1e5dceffd60(void)
 */

void FUN_1e5dceffd60(HANDLE param_1,uint param_2,int param_3)

{
  BOOL BVar1;
  DWORD64 DVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  DWORD64 *pDVar7;
  longlong lVar8;
  ulonglong uVar9;
  _CONTEXT local_4d8;
  
  local_4d8.ContextFlags = 0x100001;
  BVar1 = GetThreadContext(param_1,&local_4d8);
  if (BVar1 != 0) {
    uVar6 = DAT_1e5dd78154c;
    if (param_2 != 0xffffffff) {
      uVar6 = param_2 + 1;
    }
    uVar9 = 0;
    if (param_2 != 0xffffffff) {
      uVar9 = (ulonglong)param_2;
    }
    if ((uint)uVar9 < uVar6) {
      lVar8 = uVar9 * 0x38;
      uVar9 = (ulonglong)(uVar6 - (uint)uVar9);
      do {
        pDVar7 = (DWORD64 *)(DAT_1e5dd781540 + lVar8);
        if (param_3 == 0) {
          bVar3 = 0;
        }
        else if (param_3 == 1) {
          bVar3 = 1;
        }
        else {
          bVar3 = (byte)pDVar7[4] >> 2 & 1;
        }
        if (((byte)pDVar7[4] >> 1 & 1) != bVar3) {
          if (bVar3 == 0) {
            if ((((byte)pDVar7[4] & 1) == 0) || (DVar2 = *pDVar7, local_4d8.Rip != DVar2 - 5)) {
              uVar5 = 0;
              uVar6 = *(uint *)((longlong)pDVar7 + 0x24) & 0xf;
              if (uVar6 != 0) {
                do {
                  if (local_4d8.Rip ==
                      (ulonglong)*(byte *)(uVar5 + 0x30 + (longlong)pDVar7) + pDVar7[2]) {
                    DVar2 = (ulonglong)*(byte *)(uVar5 + 0x28 + (longlong)pDVar7) + *pDVar7;
                    goto LAB_1e5dceffe38;
                  }
                  uVar4 = (int)uVar5 + 1;
                  uVar5 = (ulonglong)uVar4;
                } while (uVar4 < uVar6);
              }
              if (local_4d8.Rip != pDVar7[1]) goto LAB_1e5dceffe36;
              DVar2 = *pDVar7;
            }
          }
          else {
            uVar5 = 0;
            uVar6 = *(uint *)((longlong)pDVar7 + 0x24) & 0xf;
            if (uVar6 != 0) {
              do {
                if (local_4d8.Rip == (ulonglong)*(byte *)(uVar5 + 0x28 + (longlong)pDVar7) + *pDVar7
                   ) {
                  DVar2 = (ulonglong)*(byte *)(uVar5 + 0x30 + (longlong)pDVar7) + pDVar7[2];
                  goto LAB_1e5dceffe38;
                }
                uVar4 = (int)uVar5 + 1;
                uVar5 = (ulonglong)uVar4;
              } while (uVar4 < uVar6);
            }
LAB_1e5dceffe36:
            DVar2 = 0;
          }
LAB_1e5dceffe38:
          if (DVar2 != 0) {
            local_4d8.Rip = DVar2;
            SetThreadContext(param_1,&local_4d8);
          }
        }
        lVar8 = lVar8 + 0x38;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  return;
}

