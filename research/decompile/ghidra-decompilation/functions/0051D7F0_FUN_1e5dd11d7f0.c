/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d7f0
 * RVA: 0x51D7F0
 * Ghidra symbol: FUN_1e5dd11d7f0
 * Signature: undefined FUN_1e5dd11d7f0(void)
 */

undefined4 * FUN_1e5dd11d7f0(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  uStack_c = param_1[3];
  iVar1 = FUN_1e5dd0febc0(&local_18);
  puVar3 = (undefined4 *)0x0;
  if (((iVar1 == 2) || (iVar1 == 3)) || (puVar2 = puVar3, iVar1 == 4)) {
    puVar2 = (undefined4 *)CONCAT44(uStack_c,uStack_10);
  }
  iVar1 = FUN_1e5dd110df0(*puVar2,puVar2,param_2,param_3);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)(ulonglong)(iVar1 - 0x3d00);
  }
  return puVar3;
}

