/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d450
 * RVA: 0x44D450
 * Ghidra symbol: FUN_1e5dd04d450
 * Signature: undefined FUN_1e5dd04d450(void)
 */

void FUN_1e5dd04d450(uint *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  bVar1 = (byte)param_1[4];
  if ((bVar1 & 2) != 0) {
    uVar3 = *param_1;
    uVar4 = (ulonglong)uVar3;
    if (*(char *)((longlong)param_1 + 0x11) == '\b') {
      if (bVar1 == 2) {
        if (uVar3 != 0) {
          do {
            uVar2 = *param_2;
            *param_2 = param_2[2];
            param_2[2] = uVar2;
            param_2 = param_2 + 3;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (uVar3 != 0)) {
        do {
          uVar2 = *param_2;
          *param_2 = param_2[2];
          param_2[2] = uVar2;
          param_2 = param_2 + 4;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        return;
      }
    }
    else if (*(char *)((longlong)param_1 + 0x11) == '\x10') {
      if (bVar1 == 2) {
        if (uVar3 != 0) {
          param_2 = param_2 + 1;
          do {
            uVar2 = param_2[-1];
            param_2[-1] = param_2[3];
            param_2[3] = uVar2;
            uVar2 = *param_2;
            *param_2 = param_2[4];
            param_2[4] = uVar2;
            param_2 = param_2 + 6;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (uVar3 != 0)) {
        param_2 = param_2 + 1;
        do {
          uVar2 = param_2[-1];
          param_2[-1] = param_2[3];
          param_2[3] = uVar2;
          uVar2 = *param_2;
          *param_2 = param_2[4];
          param_2[4] = uVar2;
          param_2 = param_2 + 8;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
  }
  return;
}

