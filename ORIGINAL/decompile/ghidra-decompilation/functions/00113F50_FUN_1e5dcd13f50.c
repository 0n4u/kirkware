/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13f50
 * RVA: 0x113F50
 * Ghidra symbol: FUN_1e5dcd13f50
 * Signature: undefined FUN_1e5dcd13f50(void)
 */

undefined8 * FUN_1e5dcd13f50(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int local_18 [2];
  undefined8 local_10;
  
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x68);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = param_1;
  puVar2[4] = 0;
  *puVar2 = &PTR_FUN_1e5dd2670b8;
  uVar3 = FUN_1e5dcd05120(*param_1);
  puVar2[5] = uVar3;
  puVar2[6] = 0;
  iVar1 = FUN_1e5dccd67e0(puVar2 + 7);
  local_10 = FUN_1e5dccd6340();
  if (iVar1 == 0) {
    puVar2[0xc] = 0;
    return puVar2;
  }
  local_18[0] = iVar1;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd6310(local_18,"mutex");
}

