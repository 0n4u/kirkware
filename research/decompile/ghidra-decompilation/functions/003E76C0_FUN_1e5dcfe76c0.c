/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe76c0
 * RVA: 0x3E76C0
 * Ghidra symbol: FUN_1e5dcfe76c0
 * Signature: undefined FUN_1e5dcfe76c0(void)
 */

undefined4 FUN_1e5dcfe76c0(longlong param_1,undefined8 param_2)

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
    *puVar2 = &PTR_s_cr_in_1e5dd1ae660;
    *(undefined4 *)(puVar2 + 3) = 4;
    puVar2[4] = *(undefined8 *)(param_1 + 0x1168);
    puVar2[5] = *(undefined8 *)(param_1 + 0x1170);
    puVar2[6] = 0xffffffffffffffff;
    puVar2[7] = 0;
    *(undefined8 *)(puVar2[2] + 0x30) = param_2;
    FUN_1e5dcfe7a50(param_1);
    uVar1 = FUN_1e5dcfe7ab0(param_1,puVar2);
  }
  FUN_1e5dcfe93b0(param_1,"add fread reader, len=%lld -> %d",param_2,uVar1);
  return uVar1;
}

