/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6d950
 * RVA: 0xF6D950
 * Ghidra symbol: FUN_1e5ddb6d950
 * Signature: undefined FUN_1e5ddb6d950(void)
 */

void FUN_1e5ddb6d950(void)

{
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  longlong *in_R9;
  longlong *plVar1;
  longlong in_R10;
  longlong unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  
  plVar1 = in_R9 + 1;
  LOCK();
  UNLOCK();
  *in_R9 = 0x3f937994;
  in_R9[-1] = 0x7ddf0f22;
  in_R9[-2] = unaff_R15;
  in_R9[-1] = in_RAX;
  *in_R9 = in_R9[-1];
  in_R9[3] = *in_R9;
  *in_R9 = 0x7bffee15;
  *in_R9 = unaff_R12;
  in_R9[-1] = 0x2ffa5069;
  in_R9[-1] = unaff_RBX;
  in_R9[5] = in_R9[-1];
  *in_R9 = *plVar1;
  *plVar1 = in_R9[2];
  *in_R9 = *plVar1;
  in_R9[2] = 0x75cb4eb7;
  in_R9[2] = in_R10;
  *plVar1 = in_R9[-2];
  *in_R9 = in_R10;
  in_R9[-1] = unaff_R13;
  *in_R9 = *in_R9 + 0x77f3d3ad;
  in_R9[2] = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

