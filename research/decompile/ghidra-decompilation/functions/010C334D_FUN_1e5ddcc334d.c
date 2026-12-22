/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc334d
 * RVA: 0x10C334D
 * Ghidra symbol: FUN_1e5ddcc334d
 * Signature: undefined FUN_1e5ddcc334d(void)
 */

void FUN_1e5ddcc334d(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 unaff_RBX;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *param_3 = unaff_RBX;
  param_3[5] = *param_3;
  *param_3 = param_3[1];
  param_3[-1] = *param_3;
  *param_3 = unaff_R13;
  LOCK();
  *param_3 = param_3 + 2;
  UNLOCK();
  param_3 = (undefined8 *)*param_3;
  param_3[-1] = *param_3;
  param_3[-2] = param_3[-1];
  *param_3 = 0x3a135897;
  *param_3 = param_3[-2];
  param_3[-1] = param_3[-2];
  param_3[-1] = unaff_R12;
  *param_3 = &DAT_00339be0;
  thunk_FUN_1e5dd9a3586(param_1,param_2,unaff_retaddr);
  return;
}

