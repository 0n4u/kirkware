/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09b960
 * RVA: 0x49B960
 * Ghidra symbol: FUN_1e5dd09b960
 * Signature: undefined FUN_1e5dd09b960(void)
 */

void FUN_1e5dd09b960(longlong *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  byte *pbVar4;
  int iVar5;
  
  do {
    uVar1 = *(uint *)(param_1 + 3);
    if (*(int *)((longlong)param_1 + 0x24) - uVar1 < 3) {
      *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      *(uint *)(param_1 + 3) = uVar1 + 1;
    }
    else {
      pbVar4 = (byte *)((ulonglong)uVar1 + *param_1);
      iVar5 = *(int *)((longlong)param_1 + 0x14) + uVar1;
      uVar3 = (ulonglong)
              ((((uint)pbVar4[2] << 8 ^
                (uint)pbVar4[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar4 * 4)) &
               *(uint *)(param_1 + 0xb)) + 0x400);
      uVar2 = *(undefined4 *)(param_1[8] + uVar3 * 4);
      *(int *)(param_1[8] +
              (ulonglong)
              (((uint)pbVar4[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar4 * 4)) & 0x3ff) * 4
              ) = iVar5;
      *(int *)(uVar3 * 4 + param_1[8]) = iVar5;
      *(undefined4 *)(param_1[9] + (ulonglong)*(uint *)(param_1 + 10) * 4) = uVar2;
      FUN_1e5dd09bd30();
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}

