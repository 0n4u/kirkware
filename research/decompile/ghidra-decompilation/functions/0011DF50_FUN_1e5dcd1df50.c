/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1df50
 * RVA: 0x11DF50
 * Ghidra symbol: FUN_1e5dcd1df50
 * Signature: undefined FUN_1e5dcd1df50(void)
 */

undefined8 * FUN_1e5dcd1df50(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int local_18 [2];
  undefined8 local_10;
  
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x80);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = param_1;
  puVar2[4] = 0;
  *puVar2 = &PTR_FUN_1e5dd267aa0;
  puVar2[5] = param_1;
  uVar3 = FUN_1e5dcd05120(*param_1);
  puVar2[6] = uVar3;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  iVar1 = FUN_1e5dccd67e0(puVar2 + 10);
  local_10 = FUN_1e5dccd6340();
  if (iVar1 == 0) {
    puVar2[0xf] = 0;
    *puVar2 = &PTR_FUN_1e5dd267428;
    return puVar2;
  }
  local_18[0] = iVar1;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd6310(local_18,"mutex");
}

