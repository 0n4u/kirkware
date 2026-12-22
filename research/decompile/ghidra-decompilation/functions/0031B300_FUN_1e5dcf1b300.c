/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b300
 * RVA: 0x31B300
 * Ghidra symbol: FUN_1e5dcf1b300
 * Signature: undefined FUN_1e5dcf1b300(void)
 */

void FUN_1e5dcf1b300(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = FUN_1e5dd09bee4(0x28);
  plVar2 = (longlong *)FUN_1e5dcef3a20(uVar1,DAT_1e5dd3ea7d8,0x13,FUN_1e5dcf1b280);
  *(longlong **)(param_1 + 8) = plVar2;
  *(longlong *)(plVar2[1] + (ulonglong)*(ushort *)(plVar2 + 3) * 8) = plVar2[4];
  DAT_1e5dd76ba40 = *(undefined8 *)(*plVar2 + (ulonglong)*(ushort *)(plVar2 + 3) * 8);
  return;
}

