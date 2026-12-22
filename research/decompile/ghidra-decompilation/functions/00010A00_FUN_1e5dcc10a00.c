/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc10a00
 * RVA: 0x10A00
 * Ghidra symbol: FUN_1e5dcc10a00
 * Signature: undefined FUN_1e5dcc10a00(void)
 */

undefined4 * FUN_1e5dcc10a00(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  *param_1 = *param_2;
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
  if ((ulonglong)(*(longlong *)(param_1 + 8) >> 3) < 0x10) {
    puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x80);
    if (*(longlong *)(param_1 + 10) - *(longlong *)(param_1 + 6) >> 3 != 0) {
      FUN_1e5dcc11350(param_1 + 6);
    }
    *(undefined8 **)(param_1 + 6) = puVar4;
    puVar1 = puVar4 + 0x10;
    *(undefined8 **)(param_1 + 8) = puVar1;
    *(undefined8 **)(param_1 + 10) = puVar1;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      *puVar4 = uVar2;
    }
  }
  else {
    uVar5 = *(longlong *)(param_1 + 8) + 7U >> 3;
    if (uVar5 != 0) {
      puVar4 = (undefined8 *)0x0;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar4 = uVar2;
        puVar4 = puVar4 + 1;
      }
    }
  }
  return param_1;
}

