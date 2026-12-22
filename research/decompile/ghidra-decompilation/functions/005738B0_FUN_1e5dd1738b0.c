/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1738b0
 * RVA: 0x5738B0
 * Ghidra symbol: FUN_1e5dd1738b0
 * Signature: undefined FUN_1e5dd1738b0(void)
 */

void FUN_1e5dd1738b0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_1e5dcce2200(*(undefined8 *)(param_2 + 0x90));
  uVar1 = (**(code **)(**(longlong **)(param_2 + 0x20) + 8))();
  *(undefined8 *)(param_2 + 0x90) = uVar1;
  *(char **)(param_2 + 0x30) = "after write callback failed: {}";
  *(undefined8 *)(param_2 + 0x38) = 0x1f;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = FUN_1e5dccfe310(param_2 + 0x58,param_2 + 0x30,param_2 + 0x90);
  FUN_1e5dccd9c40(param_2 + 0x40,uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(param_2 + 0x40,&DAT_1e5dd2f1de0);
}

