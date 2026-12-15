/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd63430
 * RVA: 0x163430
 * Ghidra symbol: FUN_1e5dcd63430
 * Signature: undefined FUN_1e5dcd63430(void)
 */

void FUN_1e5dcd63430(longlong *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  
  do {
    uVar1 = *(uint *)((longlong)param_1 + 0x14);
    if (uVar1 < 2) {
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      iVar3 = (int)param_1[1] + 1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1 + 1) = iVar3;
      if (iVar3 == *(int *)((longlong)param_1 + 0xc)) {
LAB_1e5dcd634c2:
        FUN_1e5dcd62790(param_1);
      }
    }
    else {
      uVar4 = (ulonglong)*(ushort *)*param_1;
      uVar2 = *(undefined4 *)(param_1[5] + uVar4 * 4);
      *(int *)(param_1[5] + uVar4 * 4) = (int)param_1[1];
      FUN_1e5dcd62ba0(uVar1,uVar2,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                      *(undefined4 *)((longlong)param_1 + 0x1c),
                      *(undefined4 *)((longlong)param_1 + 0x3c));
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      *param_1 = *param_1 + 1;
      if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) goto LAB_1e5dcd634c2;
    }
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      return;
    }
  } while( true );
}

