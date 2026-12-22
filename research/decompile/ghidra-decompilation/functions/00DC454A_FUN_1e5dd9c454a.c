/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c454a
 * RVA: 0xDC454A
 * Ghidra symbol: FUN_1e5dd9c454a
 * Signature: undefined FUN_1e5dd9c454a(void)
 */

void FUN_1e5dd9c454a(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar3;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  
  puVar3 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  puVar3[-1] = unaff_RDI;
  *puVar3 = in_RAX;
  puVar3[1] = *puVar3;
  puVar3[4] = puVar3[1];
  puVar3[1] = 0x7f878cac;
  *puVar3 = 0x5dff83a5;
  puVar3[-1] = unaff_RBX;
  *puVar3 = puVar3[-1];
  puVar3[1] = *puVar3;
  puVar3[6] = puVar3[1];
  puVar3[1] = 0x6bf45496;
  puVar3[1] = param_2;
  *puVar3 = puVar3 + 3;
  puVar3[-1] = puVar3[1];
  uVar2 = puVar3[-1];
  puVar3[1] = *puVar3;
  puVar1 = (undefined8 *)puVar3[1];
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  *puVar1 = 0x3f23b215;
  *puVar1 = param_1;
  puVar1[-1] = in_R10;
  puVar1[-2] = param_1;
  *puVar1 = 0x131cf;
  thunk_FUN_1e5dd999586(puVar1[-2],uVar2);
  return;
}

