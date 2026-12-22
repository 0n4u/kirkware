/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd050f50
 * RVA: 0x450F50
 * Ghidra symbol: FUN_1e5dd050f50
 * Signature: undefined FUN_1e5dd050f50(void)
 */

void FUN_1e5dd050f50(longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_res8;
  byte local_res9;
  byte local_resa;
  byte local_resb;
  
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 6) != 0) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of place");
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
    uVar2 = (((uint)local_res8 * 0x100 + (uint)local_res9) * 0x100 + (uint)local_resa) * 0x100 +
            (uint)local_resb;
    uVar3 = 0xffffffff;
    if (uVar2 < 0x80000000) {
      uVar3 = uVar2;
    }
    FUN_1e5dd046920(param_1,param_1 + 0x4c0,uVar3);
    FUN_1e5dd046e90(param_1,param_2);
  }
  return;
}

