/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0a520
 * RVA: 0x10A520
 * Ghidra symbol: FUN_1e5dcd0a520
 * Signature: undefined FUN_1e5dcd0a520(void)
 */

undefined8 *
FUN_1e5dcd0a520(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  
  *param_1 = param_2;
  param_1[1] = 0;
  lVar2 = FUN_1e5dd09bee4(0x60);
  param_1[1] = lVar2;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  uVar1 = param_4[1];
  *(undefined8 *)(lVar2 + 0x20) = *param_4;
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  uVar1 = param_4[3];
  *(undefined8 *)(lVar2 + 0x30) = param_4[2];
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  param_4[3] = 0xf;
  *(undefined1 *)param_4 = 0;
  param_4[2] = 0;
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x58) = 0;
  uVar1 = param_5[1];
  *(undefined8 *)(lVar2 + 0x40) = *param_5;
  *(undefined8 *)(lVar2 + 0x48) = uVar1;
  uVar1 = param_5[3];
  *(undefined8 *)(lVar2 + 0x50) = param_5[2];
  *(undefined8 *)(lVar2 + 0x58) = uVar1;
  *(undefined1 *)param_5 = 0;
  param_5[2] = 0;
  param_5[3] = 0xf;
  *(undefined8 *)param_1[1] = param_3;
  *(undefined8 *)(param_1[1] + 8) = param_3;
  *(undefined8 *)(param_1[1] + 0x10) = param_3;
  *(undefined1 *)(param_1[1] + 0x18) = 0;
  *(undefined1 *)(param_1[1] + 0x19) = 0;
  return param_1;
}

