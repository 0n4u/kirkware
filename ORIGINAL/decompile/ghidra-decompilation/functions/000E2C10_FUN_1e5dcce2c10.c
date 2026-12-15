/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2c10
 * RVA: 0xE2C10
 * Ghidra symbol: FUN_1e5dcce2c10
 * Signature: undefined FUN_1e5dcce2c10(void)
 */

undefined8 FUN_1e5dcce2c10(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (*(longlong *)(lVar1 + 0x100) == 0) {
    puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    lVar2 = *(longlong *)(lVar1 + 0x100);
    *(undefined8 **)(lVar1 + 0x100) = puVar3;
    if (lVar2 != 0) {
      FUN_1e5dcd08680();
    }
  }
  if ((*(longlong **)(lVar1 + 0x100))[1] - **(longlong **)(lVar1 + 0x100) >> 6 ==
      *(longlong *)(lVar1 + 0x138)) {
    uVar4 = 0xffffffff;
  }
  else if (*(ulonglong *)(lVar1 + 0x128) < (ulonglong)(*(longlong *)(lVar1 + 0xa8) + param_3)) {
    uVar4 = 0xffffffff;
  }
  else {
    FUN_1e5dcc2a7f0(lVar1 + 0x98,param_2,param_3);
    uVar4 = 0;
  }
  return uVar4;
}

