/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1c680
 * RVA: 0x11C680
 * Ghidra symbol: FUN_1e5dcd1c680
 * Signature: undefined FUN_1e5dcd1c680(void)
 */

undefined8 * FUN_1e5dcd1c680(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int local_18 [2];
  undefined8 local_10;
  
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x668);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = param_1;
  puVar2[4] = 0;
  *puVar2 = &PTR_FUN_1e5dd2679b0;
  iVar1 = FUN_1e5dccd67e0(puVar2 + 5);
  local_10 = FUN_1e5dccd6340();
  local_18[0] = iVar1;
  if (iVar1 == 0) {
    _eh_vector_constructor_iterator_(puVar2 + 10,8,0xc1,FUN_1e5dccd9520,FUN_1e5dcd04220);
    puVar2[0xcb] = 0;
    puVar2[0xcc] = 0;
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd6310(local_18,"mutex");
}

