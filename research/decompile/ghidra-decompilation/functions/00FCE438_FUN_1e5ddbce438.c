/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbce438
 * RVA: 0xFCE438
 * Ghidra symbol: FUN_1e5ddbce438
 * Signature: undefined FUN_1e5ddbce438(void)
 */

void FUN_1e5ddbce438(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong in_RAX;
  undefined8 *puVar3;
  longlong unaff_RBP;
  undefined8 in_R10;
  undefined8 unaff_R12;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float10 in_ST0;
  
  *(int *)(unaff_RBP + -0x5edab79 + in_RAX) = (int)in_ST0;
  if (!in_ZF && in_OF == in_SF) {
    func_0x01e56d4e7e74();
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  puVar3 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  LOCK();
  *puVar3 = unaff_R12;
  UNLOCK();
  puVar2 = (undefined8 *)*puVar3;
  *puVar2 = param_4;
  puVar2[-1] = in_R10;
  puVar2[-2] = param_1;
  *puVar2 = 0x32fe77;
  thunk_FUN_1e5dd995586(puVar2[-2],param_2,param_3,param_4);
  return;
}

