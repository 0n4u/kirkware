/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd635d0
 * RVA: 0x1635D0
 * Ghidra symbol: FUN_1e5dcd635d0
 * Signature: undefined FUN_1e5dcd635d0(void)
 */

void FUN_1e5dcd635d0(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  
  do {
    pbVar5 = (byte *)*param_1;
    uVar3 = *(uint *)((longlong)param_1 + 0x14);
    if (uVar3 < 4) {
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      iVar6 = (int)param_1[1] + 1;
      *param_1 = (longlong)(pbVar5 + 1);
      *(int *)(param_1 + 1) = iVar6;
      if (iVar6 == *(int *)((longlong)param_1 + 0xc)) {
LAB_1e5dcd636ce:
        FUN_1e5dcd62790(param_1);
      }
    }
    else {
      uVar7 = (uint)pbVar5[1] ^ *(uint *)((longlong)param_1 + (ulonglong)*pbVar5 * 4 + 0x8c);
      lVar1 = (ulonglong)((((uint)pbVar5[2] << 8 ^ uVar7) & 0xffff) + 0x400) * 4;
      lVar2 = (ulonglong)
              (((((uint)pbVar5[2] * 8 ^
                 *(uint *)((longlong)param_1 + (ulonglong)pbVar5[3] * 4 + 0x8c)) << 5 ^ uVar7) &
               *(uint *)(param_1 + 7)) + 0x10400) * 4;
      uVar4 = *(undefined4 *)(lVar2 + param_1[5]);
      *(int *)(lVar1 + param_1[5]) = (int)param_1[1];
      *(undefined4 *)(param_1[5] + (ulonglong)(uVar7 & 0x3ff) * 4) =
           *(undefined4 *)(lVar1 + param_1[5]);
      *(int *)(lVar2 + param_1[5]) = (int)param_1[1];
      FUN_1e5dcd62ba0(uVar3,uVar4,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                      *(undefined4 *)((longlong)param_1 + 0x1c),
                      *(undefined4 *)((longlong)param_1 + 0x3c));
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      *param_1 = *param_1 + 1;
      if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) goto LAB_1e5dcd636ce;
    }
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      return;
    }
  } while( true );
}

