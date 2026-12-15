/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccffe40
 * RVA: 0xFFE40
 * Ghidra symbol: FUN_1e5dccffe40
 * Signature: undefined FUN_1e5dccffe40(void)
 */

longlong FUN_1e5dccffe40(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x40);
  puVar4[7] = 0;
  *puVar4 = &PTR_LAB_1e5dd267588;
  uVar1 = *param_2;
  puVar4[1] = uVar1;
  puVar4[7] = puVar4;
  plVar2 = *(longlong **)(param_1 + 0x60);
  *(undefined8 **)(param_1 + 0x60) = puVar4;
  if (plVar2 != (longlong *)0x0) {
    plVar3 = (longlong *)plVar2[7];
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x20))(plVar3,CONCAT71((int7)((ulonglong)uVar1 >> 8),plVar3 != plVar2))
      ;
      plVar2[7] = 0;
    }
    thunk_FUN_1e5dcd2e250(plVar2,0x40);
  }
  return param_1;
}

