/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd050c90
 * RVA: 0x450C90
 * Ghidra symbol: FUN_1e5dd050c90
 * Signature: undefined FUN_1e5dd050c90(void)
 */

void FUN_1e5dd050c90(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  undefined1 local_res8;
  undefined1 local_res9;
  undefined1 local_resa;
  undefined1 local_resb;
  
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 6) != 0) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x20000) != 0)) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"duplicate");
    return;
  }
  if (param_3 != 4) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"invalid");
    return;
  }
  FUN_1e5dd04db90(param_1,&local_res8,4);
  FUN_1e5dd0460f0(param_1,&local_res8,4);
  iVar1 = FUN_1e5dd04f980(param_1,0);
  if (iVar1 == 0) {
    FUN_1e5dd04e3b0(param_1,param_2,local_res8,local_res9,local_resa,local_resb);
  }
  return;
}

