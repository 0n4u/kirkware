/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd018bf0
 * RVA: 0x418BF0
 * Ghidra symbol: FUN_1e5dd018bf0
 * Signature: undefined FUN_1e5dd018bf0(void)
 */

undefined8 FUN_1e5dd018bf0(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  uVar2 = FUN_1e5dd018ac0();
  if ((*param_2 == '\0') && ((int)uVar2 == 0)) {
    iVar1 = FUN_1e5dd007590(param_1);
    if (iVar1 != 0) {
      return 0x2a;
    }
    puVar3 = (undefined4 *)FUN_1e5dd010ae0(local_18);
    local_28 = *puVar3;
    uStack_24 = puVar3[1];
    uStack_20 = puVar3[2];
    uStack_1c = puVar3[3];
    uVar2 = FUN_1e5dd0343d0(param_1,&local_28);
  }
  return uVar2;
}

