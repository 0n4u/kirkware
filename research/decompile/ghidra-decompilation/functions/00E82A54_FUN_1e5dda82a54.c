/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda82a54
 * RVA: 0xE82A54
 * Ghidra symbol: FUN_1e5dda82a54
 * Signature: undefined FUN_1e5dda82a54(void)
 */

void FUN_1e5dda82a54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_R12;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = in_RAX;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[3] = *unaff_retaddr;
  *unaff_retaddr = 0x7fab1f79;
  unaff_retaddr[-1] = 0x7af6b46b;
  unaff_retaddr[-2] = unaff_RBX;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[5] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_RSI;
  LOCK();
  *unaff_retaddr = unaff_retaddr + 2;
  UNLOCK();
  puVar1 = (undefined8 *)*unaff_retaddr;
  *puVar1 = 0x6fb7ddd5;
  *puVar1 = unaff_R12;
  puVar1[-1] = param_1;
  puVar1[-2] = param_4;
  *puVar1 = 0x2f43bf;
  thunk_FUN_1e5dd9a3586(puVar1[-1],param_2,param_3,puVar1[-2]);
  return;
}

