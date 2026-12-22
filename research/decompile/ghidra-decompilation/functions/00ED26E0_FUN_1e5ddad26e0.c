/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad26e0
 * RVA: 0xED26E0
 * Ghidra symbol: FUN_1e5ddad26e0
 * Signature: undefined FUN_1e5ddad26e0(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddad272b) overlaps instruction at (ram,0x01e5ddad2728)
    */

void FUN_1e5ddad26e0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  byte *in_RAX;
  undefined8 *in_R10;
  undefined8 in_R11;
  
  if (param_1 + -1 != 0) {
    *in_RAX = *in_RAX | (byte)in_RAX;
    *in_RAX = *in_RAX + (byte)in_RAX;
  }
  *in_R10 = in_R10[1];
  in_R10[-1] = in_R11;
  in_R10[-2] = in_R10 + 1;
  in_R10[-3] = in_R10[-1];
  in_R10[-1] = in_R10[-2];
  plVar3 = (longlong *)in_R10[-1];
  *plVar3 = param_1 + -1;
  LOCK();
  lVar1 = *plVar3;
  *plVar3 = (longlong)plVar3;
  UNLOCK();
  puVar2 = (undefined8 *)*plVar3;
  *puVar2 = param_4;
  puVar2[-1] = lVar1;
  *puVar2 = 0x32f40c;
  thunk_FUN_1e5dd97624d(puVar2[-1],param_2 + 8,param_3,param_4);
  return;
}

