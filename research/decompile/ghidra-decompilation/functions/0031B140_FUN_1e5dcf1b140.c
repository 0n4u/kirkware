/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b140
 * RVA: 0x31B140
 * Ghidra symbol: FUN_1e5dcf1b140
 * Signature: undefined FUN_1e5dcf1b140(void)
 */

void FUN_1e5dcf1b140(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = *(longlong **)(param_1 + 8);
  *(undefined8 *)((ulonglong)*(ushort *)(plVar1 + 3) * 8 + plVar1[1]) =
       *(undefined8 *)((ulonglong)*(ushort *)(plVar1 + 3) * 8 + *plVar1);
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 *)puVar2[2] = *puVar2;
    thunk_FUN_1e5dcd2e250(puVar2[1]);
    thunk_FUN_1e5dcd2e250(puVar2,0x28);
    return;
  }
  return;
}

