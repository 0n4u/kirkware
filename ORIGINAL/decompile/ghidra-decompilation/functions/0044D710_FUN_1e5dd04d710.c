/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d710
 * RVA: 0x44D710
 * Ghidra symbol: FUN_1e5dd04d710
 * Signature: undefined FUN_1e5dd04d710(void)
 */

void FUN_1e5dd04d710(longlong param_1,uint *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte *pbVar4;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(ulonglong *)(param_1 + 8);
    uVar2 = 0;
    if (uVar1 != 0) {
      if (0x3f < uVar1) {
        do {
          uVar2 = uVar2 + 0x40;
          *param_2 = ~*param_2;
          param_2[1] = ~param_2[1];
          param_2[2] = ~param_2[2];
          param_2[3] = ~param_2[3];
          param_2[4] = ~param_2[4];
          param_2[5] = ~param_2[5];
          param_2[6] = ~param_2[6];
          param_2[7] = ~param_2[7];
          param_2[8] = ~param_2[8];
          param_2[9] = ~param_2[9];
          param_2[10] = ~param_2[10];
          param_2[0xb] = ~param_2[0xb];
          param_2[0xc] = ~param_2[0xc];
          param_2[0xd] = ~param_2[0xd];
          param_2[0xe] = ~param_2[0xe];
          param_2[0xf] = ~param_2[0xf];
          param_2 = param_2 + 0x10;
        } while (uVar2 < (uVar1 & 0xffffffffffffffc0));
        if (uVar1 <= uVar2) {
          return;
        }
      }
      lVar3 = uVar1 - uVar2;
      do {
        *(byte *)param_2 = ~(byte)*param_2;
        param_2 = (uint *)((longlong)param_2 + 1);
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x10) == '\x04') {
    if (*(char *)(param_1 + 0x11) == '\b') {
      if (*(longlong *)(param_1 + 8) != 0) {
        lVar3 = (*(longlong *)(param_1 + 8) - 1U >> 1) + 1;
        do {
          *(byte *)param_2 = ~(byte)*param_2;
          param_2 = (uint *)((longlong)param_2 + 2);
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
        return;
      }
    }
    else if ((*(char *)(param_1 + 0x11) == '\x10') && (*(longlong *)(param_1 + 8) != 0)) {
      pbVar4 = (byte *)((longlong)param_2 + 1);
      lVar3 = (*(longlong *)(param_1 + 8) - 1U >> 2) + 1;
      do {
        pbVar4[-1] = ~pbVar4[-1];
        *pbVar4 = ~*pbVar4;
        pbVar4 = pbVar4 + 4;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  return;
}

