/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc78f70
 * RVA: 0x78F70
 * Ghidra symbol: FUN_1e5dcc78f70
 * Signature: undefined FUN_1e5dcc78f70(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc7902e) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc7903b) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc79040) */

undefined4 * FUN_1e5dcc78f70(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  lVar3 = FUN_1e5dd09bee4(0x30);
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(lVar3 + 8) = lVar3;
  *(longlong *)(param_1 + 2) = lVar3;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 7;
  *(undefined8 *)(param_1 + 0xe) = 8;
  *param_1 = 0x3f800000;
  uVar2 = *(undefined8 *)(param_1 + 2);
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x80);
  if (*(longlong *)(param_1 + 10) - *(longlong *)(param_1 + 6) >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  *(undefined8 **)(param_1 + 6) = puVar4;
  puVar1 = puVar4 + 0x10;
  *(undefined8 **)(param_1 + 8) = puVar1;
  *(undefined8 **)(param_1 + 10) = puVar1;
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar4 = uVar2;
  }
  return param_1;
}

