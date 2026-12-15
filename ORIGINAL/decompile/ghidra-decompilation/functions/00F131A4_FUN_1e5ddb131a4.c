/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb131a4
 * RVA: 0xF131A4
 * Ghidra symbol: FUN_1e5ddb131a4
 * Signature: undefined FUN_1e5ddb131a4(void)
 */

void FUN_1e5ddb131a4(ulonglong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-2] = 0x7cc6e88e;
  unaff_retaddr[-3] = unaff_R14;
  unaff_retaddr[-2] = in_RAX;
  uVar1 = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  unaff_retaddr[2] = unaff_retaddr[-1];
  unaff_retaddr[-2] = in_R10;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  unaff_retaddr[-2] = unaff_RBX;
  unaff_retaddr[-2] = unaff_retaddr[-2];
  unaff_retaddr[4] = unaff_retaddr[-2];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = param_1 ^ (ulonglong)unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr + 1;
  unaff_retaddr[-3] = unaff_retaddr[-1];
  uVar2 = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  puVar3 = (undefined8 *)unaff_retaddr[-1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  *puVar3 = 0x7dfffac2;
  puVar3[-1] = uVar1;
  puVar3[-2] = puVar3[-2];
  *puVar3 = param_2;
  puVar3[-1] = in_R11;
  *puVar3 = 0x32fe77;
  thunk_FUN_1e5dd995586(uVar2,param_2);
  return;
}

