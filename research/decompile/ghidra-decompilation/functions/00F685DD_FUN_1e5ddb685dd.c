/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb685dd
 * RVA: 0xF685DD
 * Ghidra symbol: FUN_1e5ddb685dd
 * Signature: undefined FUN_1e5ddb685dd(void)
 */

void FUN_1e5ddb685dd(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 in_RAX;
  int unaff_EBX;
  ulonglong *puVar5;
  ulonglong *puVar6;
  undefined8 in_R10;
  undefined8 unaff_retaddr;
  
  puVar5 = (ulonglong *)(ulonglong)(unaff_EBX + 8);
  puVar6 = puVar5 + 1;
  *puVar5 = 0x7bfefc51;
  puVar5[-1] = 0x66fb2221;
  puVar5[-2] = in_RAX;
  puVar5[-1] = puVar5[-2];
  *puVar5 = puVar5[-1];
  puVar5[3] = *puVar5;
  *puVar5 = 0x7afc985b;
  puVar5[-1] = 0x77fcf044;
  puVar5[-2] = in_R10;
  puVar5[-1] = unaff_retaddr;
  *puVar5 = puVar5[-1];
  puVar5[5] = *puVar5;
  *puVar5 = *puVar6;
  puVar5[-1] = *puVar5;
  *puVar6 = puVar5[2];
  uVar1 = *puVar6;
  *puVar5 = puVar5[-2];
  uVar2 = *puVar5;
  *puVar5 = *puVar5 ^ (ulonglong)(puVar5 + 2) ^ uVar2;
  uVar3 = *puVar5;
  puVar4 = (undefined8 *)*puVar5;
  *puVar4 = param_2;
  puVar4[-1] = uVar1;
  puVar4[-1] = (ulonglong)(puVar5 + 2) ^ uVar2 ^ uVar3;
  *puVar4 = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,param_2);
  return;
}

