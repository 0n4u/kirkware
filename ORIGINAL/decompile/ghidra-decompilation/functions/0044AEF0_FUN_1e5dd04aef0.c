/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04aef0
 * RVA: 0x44AEF0
 * Ghidra symbol: FUN_1e5dd04aef0
 * Signature: undefined FUN_1e5dd04aef0(void)
 */

void FUN_1e5dd04aef0(uint *param_1,longlong param_2,undefined4 param_3,char param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  
  uVar2 = *param_1;
  uVar7 = (ulonglong)uVar2;
  uVar5 = (undefined1)((uint)param_3 >> 8);
  uVar6 = (undefined1)param_3;
  if ((char)param_1[4] == '\0') {
    if (*(char *)((longlong)param_1 + 0x11) == '\b') {
      puVar4 = (undefined1 *)(uVar7 + param_2);
      puVar3 = puVar4 + uVar7;
      if (-1 < param_4) {
        if (uVar2 != 0) {
          do {
            puVar1 = puVar4 + -1;
            puVar4 = puVar4 + -1;
            puVar3[-1] = *puVar1;
            puVar3 = puVar3 + -2;
            *puVar3 = uVar6;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        *(undefined2 *)((longlong)param_1 + 0x12) = 0x1002;
        *(ulonglong *)(param_1 + 2) = (ulonglong)(uVar2 * 2);
        return;
      }
      if (1 < uVar2) {
        uVar7 = (ulonglong)(uVar2 - 1);
        do {
          puVar3[-1] = uVar6;
          puVar4 = puVar4 + -1;
          puVar3 = puVar3 + -2;
          *puVar3 = *puVar4;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      puVar3[-1] = uVar6;
      *(undefined2 *)((longlong)param_1 + 0x12) = 0x1002;
      *(ulonglong *)(param_1 + 2) = (ulonglong)(uVar2 * 2);
      return;
    }
    if (*(char *)((longlong)param_1 + 0x11) == '\x10') {
      puVar4 = (undefined1 *)(param_2 + uVar7 * 2);
      puVar3 = puVar4 + uVar7 * 2;
      if (-1 < param_4) {
        if (uVar2 != 0) {
          do {
            puVar1 = puVar4 + -1;
            puVar4 = puVar4 + -2;
            puVar3[-1] = *puVar1;
            puVar3[-2] = *puVar4;
            puVar3[-3] = uVar6;
            puVar3[-4] = uVar5;
            uVar7 = uVar7 - 1;
            puVar3 = puVar3 + -4;
          } while (uVar7 != 0);
        }
        *(undefined2 *)((longlong)param_1 + 0x12) = 0x2002;
        *(ulonglong *)(param_1 + 2) = (ulonglong)(uVar2 * 4);
        return;
      }
      if (1 < uVar2) {
        uVar7 = (ulonglong)(uVar2 - 1);
        do {
          puVar3[-1] = uVar6;
          puVar3[-2] = uVar5;
          puVar3[-3] = puVar4[-1];
          puVar3 = puVar3 + -4;
          *puVar3 = puVar4[-2];
          uVar7 = uVar7 - 1;
          puVar4 = puVar4 + -2;
        } while (uVar7 != 0);
      }
      puVar3[-1] = uVar6;
      puVar3[-2] = uVar5;
      *(undefined2 *)((longlong)param_1 + 0x12) = 0x2002;
      *(ulonglong *)(param_1 + 2) = (ulonglong)(uVar2 * 4);
      return;
    }
  }
  else if ((char)param_1[4] == '\x02') {
    if (*(char *)((longlong)param_1 + 0x11) == '\b') {
      puVar4 = (undefined1 *)(param_2 + uVar7 * 3);
      puVar3 = puVar4 + uVar7;
      if (-1 < param_4) {
        if (uVar2 != 0) {
          do {
            puVar3[-1] = puVar4[-1];
            puVar3[-2] = puVar4[-2];
            puVar3[-3] = puVar4[-3];
            puVar3[-4] = uVar6;
            uVar7 = uVar7 - 1;
            puVar4 = puVar4 + -3;
            puVar3 = puVar3 + -4;
          } while (uVar7 != 0);
        }
        *(undefined2 *)((longlong)param_1 + 0x12) = 0x2004;
        *(ulonglong *)(param_1 + 2) = (ulonglong)(uVar2 * 4);
        return;
      }
      if (1 < uVar2) {
        uVar7 = (ulonglong)(uVar2 - 1);
        do {
          puVar3[-1] = uVar6;
          puVar3[-2] = puVar4[-1];
          puVar3[-3] = puVar4[-2];
          puVar3 = puVar3 + -4;
          *puVar3 = puVar4[-3];
          uVar7 = uVar7 - 1;
          puVar4 = puVar4 + -3;
        } while (uVar7 != 0);
      }
      puVar3[-1] = uVar6;
      *(undefined2 *)((longlong)param_1 + 0x12) = 0x2004;
      *(ulonglong *)(param_1 + 2) = (ulonglong)(uVar2 * 4);
      return;
    }
    if (*(char *)((longlong)param_1 + 0x11) == '\x10') {
      puVar4 = (undefined1 *)(param_2 + uVar7 * 6);
      puVar3 = puVar4 + uVar7 * 2;
      if (param_4 < '\0') {
        if (1 < uVar2) {
          uVar7 = (ulonglong)(uVar2 - 1);
          do {
            puVar3[-1] = uVar6;
            puVar3[-2] = uVar5;
            puVar3[-3] = puVar4[-1];
            puVar3[-4] = puVar4[-2];
            puVar3[-5] = puVar4[-3];
            puVar3[-6] = puVar4[-4];
            puVar3[-7] = puVar4[-5];
            puVar3 = puVar3 + -8;
            *puVar3 = puVar4[-6];
            uVar7 = uVar7 - 1;
            puVar4 = puVar4 + -6;
          } while (uVar7 != 0);
        }
        puVar3[-1] = uVar6;
        puVar3[-2] = uVar5;
      }
      else if (uVar2 != 0) {
        do {
          puVar3[-1] = puVar4[-1];
          puVar3[-2] = puVar4[-2];
          puVar3[-3] = puVar4[-3];
          puVar3[-4] = puVar4[-4];
          puVar3[-5] = puVar4[-5];
          puVar3[-6] = puVar4[-6];
          puVar3[-7] = uVar6;
          puVar3[-8] = uVar5;
          uVar7 = uVar7 - 1;
          puVar4 = puVar4 + -6;
          puVar3 = puVar3 + -8;
        } while (uVar7 != 0);
      }
      *(undefined2 *)((longlong)param_1 + 0x12) = 0x4004;
      *(ulonglong *)(param_1 + 2) = (ulonglong)(uVar2 * 8);
    }
  }
  return;
}

