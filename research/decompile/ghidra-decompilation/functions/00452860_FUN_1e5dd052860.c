/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052860
 * RVA: 0x452860
 * Ghidra symbol: FUN_1e5dd052860
 * Signature: undefined FUN_1e5dd052860(void)
 */

void FUN_1e5dd052860(longlong param_1,undefined8 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined1 local_res8 [8];
  
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 6) != 0) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of place");
    return;
  }
  if (param_3 != 1) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"invalid");
    return;
  }
  FUN_1e5dd04db90(param_1,local_res8,1);
  FUN_1e5dd0460f0(param_1,local_res8,1);
  iVar2 = FUN_1e5dd04f980(param_1,0);
  if ((iVar2 == 0) && (uVar1 = *(ushort *)(param_1 + 0x50a), -1 < (short)uVar1)) {
    if ((uVar1 & 4) != 0) {
      *(ushort *)(param_1 + 0x50a) = uVar1 | 0x8000;
      FUN_1e5dd046e90(param_1,param_2);
      FUN_1e5dd044ac0(param_1,"too many profiles");
      return;
    }
    FUN_1e5dd046bf0(param_1,param_1 + 0x4c0,local_res8[0]);
    FUN_1e5dd046e90(param_1,param_2);
  }
  return;
}

