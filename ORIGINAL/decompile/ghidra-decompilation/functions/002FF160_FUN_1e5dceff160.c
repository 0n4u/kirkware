/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceff160
 * RVA: 0x2FF160
 * Ghidra symbol: FUN_1e5dceff160
 * Signature: undefined FUN_1e5dceff160(void)
 */

void FUN_1e5dceff160(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = FUN_1e5dd09bee4(0x28);
  plVar2 = (longlong *)FUN_1e5dcef3a20(uVar1,DAT_1e5dd3ea878,0x15,FUN_1e5dcefde50);
  *(longlong **)(param_1 + 8) = plVar2;
  *(longlong *)(plVar2[1] + (ulonglong)*(ushort *)(plVar2 + 3) * 8) = plVar2[4];
  DAT_1e5dd3ea918 = *(undefined8 *)(*plVar2 + (ulonglong)*(ushort *)(plVar2 + 3) * 8);
  return;
}

