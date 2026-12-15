/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc51050
 * RVA: 0x51050
 * Ghidra symbol: FUN_1e5dcc51050
 * Signature: undefined FUN_1e5dcc51050(void)
 */

void FUN_1e5dcc51050(longlong param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  uVar1 = *(uint *)(param_1 + 0x38) & 3;
  if (uVar1 == 1) {
    puVar2 = *(undefined8 **)(param_1 + 0x30);
    lVar3 = *(longlong *)(param_1 + 0x28);
  }
  else {
    if (uVar1 != 2) {
      *(undefined8 *)(param_1 + 0x38) = 0;
      return;
    }
    puVar2 = *(undefined8 **)(param_1 + 0x30);
    lVar3 = param_1;
  }
  (*(code *)*puVar2)(lVar3);
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

