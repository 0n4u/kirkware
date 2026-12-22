/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd634e0
 * RVA: 0x1634E0
 * Ghidra symbol: FUN_1e5dcd634e0
 * Signature: undefined FUN_1e5dcd634e0(void)
 */

void FUN_1e5dcd634e0(longlong *param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  
  do {
    pbVar4 = (byte *)*param_1;
    uVar2 = *(uint *)((longlong)param_1 + 0x14);
    if (uVar2 < 3) {
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      iVar5 = (int)param_1[1] + 1;
      *param_1 = (longlong)(pbVar4 + 1);
      *(int *)(param_1 + 1) = iVar5;
      if (iVar5 == *(int *)((longlong)param_1 + 0xc)) {
LAB_1e5dcd635a6:
        FUN_1e5dcd62790(param_1);
      }
    }
    else {
      uVar6 = (uint)pbVar4[1] ^ *(uint *)((longlong)param_1 + (ulonglong)*pbVar4 * 4 + 0x8c);
      lVar1 = (ulonglong)((((uint)pbVar4[2] << 8 ^ uVar6) & *(uint *)(param_1 + 7)) + 0x400) * 4;
      uVar3 = *(undefined4 *)(param_1[5] + lVar1);
      *(int *)(param_1[5] + lVar1) = (int)param_1[1];
      *(undefined4 *)(param_1[5] + (ulonglong)(uVar6 & 0x3ff) * 4) =
           *(undefined4 *)(lVar1 + param_1[5]);
      FUN_1e5dcd62ba0(uVar2,uVar3,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                      *(undefined4 *)((longlong)param_1 + 0x1c),
                      *(undefined4 *)((longlong)param_1 + 0x3c));
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      *param_1 = *param_1 + 1;
      if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) goto LAB_1e5dcd635a6;
    }
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      return;
    }
  } while( true );
}

