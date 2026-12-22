/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7610
 * RVA: 0x3E7610
 * Ghidra symbol: FUN_1e5dcfe7610
 * Signature: undefined FUN_1e5dcfe7610(void)
 */

undefined4 FUN_1e5dcfe7610(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (puVar2 == (undefined8 *)0x0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
    uVar1 = 0x1b;
  }
  else {
    puVar2[2] = puVar2;
    *puVar2 = &PTR_s_cr_buf_1e5dd1ae780;
    *(undefined4 *)(puVar2 + 3) = 4;
    puVar2[4] = param_2;
    puVar2[5] = param_3;
    puVar2[6] = 0;
    FUN_1e5dcfe7a50(param_1);
    uVar1 = FUN_1e5dcfe7ab0(param_1,puVar2);
  }
  FUN_1e5dcfe93b0(param_1,"add buf reader, len=%zu -> %d",param_3,uVar1);
  return uVar1;
}

