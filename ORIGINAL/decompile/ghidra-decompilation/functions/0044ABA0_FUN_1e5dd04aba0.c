/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04aba0
 * RVA: 0x44ABA0
 * Ghidra symbol: FUN_1e5dd04aba0
 * Signature: undefined FUN_1e5dd04aba0(void)
 */

void FUN_1e5dd04aba0(uint *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = *param_1;
  uVar7 = (ulonglong)uVar3;
  bVar1 = *(byte *)((longlong)param_1 + 0x11);
  if ((7 < bVar1) && (bVar2 = (byte)param_1[4], (bVar2 & 2) == 0)) {
    if (bVar2 == 0) {
      if (bVar1 == 8) {
        puVar5 = (undefined1 *)(uVar7 + param_2);
        puVar4 = puVar5 + uVar7 * 2 + -1;
        uVar6 = uVar7;
        if (uVar3 != 0) {
          do {
            puVar5 = puVar5 + -1;
            *puVar4 = *puVar5;
            puVar4[-1] = *puVar5;
            puVar4[-2] = *puVar5;
            uVar6 = uVar6 - 1;
            puVar4 = puVar4 + -3;
          } while (uVar6 != 0);
        }
      }
      else {
        param_2 = param_2 + uVar7 * 2;
        puVar5 = (undefined1 *)(uVar7 * 4 + -1 + param_2);
        uVar6 = uVar7;
        puVar4 = (undefined1 *)(param_2 + -1);
        if (uVar3 != 0) {
          do {
            *puVar5 = *puVar4;
            puVar5[-1] = puVar4[-1];
            puVar5[-2] = *puVar4;
            puVar5[-3] = puVar4[-1];
            puVar5[-4] = *puVar4;
            puVar5[-5] = puVar4[-1];
            uVar6 = uVar6 - 1;
            puVar5 = puVar5 + -6;
            puVar4 = puVar4 + -2;
          } while (uVar6 != 0);
        }
      }
    }
    else if (bVar2 == 4) {
      if (bVar1 == 8) {
        param_2 = param_2 + uVar7 * 2;
        puVar5 = (undefined1 *)(param_2 + -1);
        puVar4 = (undefined1 *)(param_2 + uVar7 * 2 + -1);
        uVar6 = uVar7;
        if (uVar3 != 0) {
          do {
            *puVar4 = *puVar5;
            puVar4[-1] = puVar5[-1];
            puVar4[-2] = puVar5[-1];
            puVar4[-3] = puVar5[-1];
            uVar6 = uVar6 - 1;
            puVar4 = puVar4 + -4;
            puVar5 = puVar5 + -2;
          } while (uVar6 != 0);
        }
      }
      else {
        param_2 = param_2 + uVar7 * 4;
        puVar5 = (undefined1 *)(uVar7 * 4 + -1 + param_2);
        puVar4 = (undefined1 *)(param_2 + -1);
        uVar6 = uVar7;
        if (uVar3 != 0) {
          do {
            *puVar5 = *puVar4;
            puVar5[-1] = puVar4[-1];
            puVar5[-2] = puVar4[-2];
            puVar5[-3] = puVar4[-3];
            puVar5[-4] = puVar4[-2];
            puVar5[-5] = puVar4[-3];
            puVar5[-6] = puVar4[-2];
            puVar5[-7] = puVar4[-3];
            uVar6 = uVar6 - 1;
            puVar5 = puVar5 + -8;
            puVar4 = puVar4 + -4;
          } while (uVar6 != 0);
        }
      }
    }
    *(char *)((longlong)param_1 + 0x12) = *(char *)((longlong)param_1 + 0x12) + '\x02';
    *(byte *)(param_1 + 4) = (byte)param_1[4] | 2;
    bVar1 = *(char *)((longlong)param_1 + 0x11) * *(char *)((longlong)param_1 + 0x12);
    *(byte *)((longlong)param_1 + 0x13) = bVar1;
    if (7 < bVar1) {
      *(ulonglong *)(param_1 + 2) = (bVar1 >> 3) * uVar7;
      return;
    }
    *(ulonglong *)(param_1 + 2) = bVar1 * uVar7 + 7 >> 3;
  }
  return;
}

