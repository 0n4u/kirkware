/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9cbc0
 * RVA: 0x39CBC0
 * Ghidra symbol: FUN_1e5dcf9cbc0
 * Signature: undefined FUN_1e5dcf9cbc0(void)
 */

int FUN_1e5dcf9cbc0(longlong param_1,uint param_2,longlong param_3)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  
  puVar1 = *(uint **)(param_1 + 0x2e0);
  bVar3 = 0;
  if (puVar1 == (uint *)0x0) {
    return 6;
  }
  if (puVar1[1] < param_2) {
    param_2 = puVar1[1];
  }
  uVar7 = 0;
  bVar4 = 0;
  if (*puVar1 != 0) {
    do {
      bVar3 = bVar4;
      uVar5 = 0;
      iVar8 = 0x10000;
      if (puVar1[1] != 0) {
        do {
          uVar6 = (uint)uVar5;
          if (uVar6 < param_2) {
            iVar2 = 0x10000 - *(int *)(param_3 + uVar5 * 4);
            if (((uint)uVar7 >> (uVar6 & 0x1f) & 1) != 0) {
              iVar2 = *(int *)(param_3 + uVar5 * 4);
            }
            if (iVar2 < 1) {
              iVar8 = 0;
              break;
            }
            if (iVar2 < 0x10000) {
              iVar8 = FUN_1e5dcf77760(iVar8);
            }
          }
          else {
            iVar8 = iVar8 >> 1;
          }
          uVar5 = (ulonglong)(uVar6 + 1);
        } while (uVar6 + 1 < puVar1[1]);
      }
      if (*(int *)(*(longlong *)(puVar1 + 0x42) + uVar7 * 4) != iVar8) {
        *(int *)(*(longlong *)(puVar1 + 0x42) + uVar7 * 4) = iVar8;
        bVar3 = 1;
      }
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      bVar4 = bVar3;
    } while (uVar6 < *puVar1);
  }
  return bVar3 - 1;
}

