/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087bf0
 * RVA: 0x487BF0
 * Ghidra symbol: FUN_1e5dd087bf0
 * Signature: undefined FUN_1e5dd087bf0(void)
 */

undefined4 FUN_1e5dd087bf0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (param_1 == 0) {
    return 0xb;
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x30);
    if ((puVar2 == (undefined8 *)0x0) || ((code *)*puVar2 == (code *)0x0)) {
      puVar2 = (undefined8 *)_malloc_base();
    }
    else {
      puVar2 = (undefined8 *)(*(code *)*puVar2)(puVar2[2],1,0x68);
    }
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    if (puVar2 == (undefined8 *)0x0) {
      return 5;
    }
    *puVar2 = 0;
    puVar2[1] = 0xffffffffffffffff;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x38);
  *(undefined4 *)(lVar1 + 0x60) = 0;
  *(undefined1 *)(lVar1 + 100) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x50) = 0;
  *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 0x65) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return 0;
}

