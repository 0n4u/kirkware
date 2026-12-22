/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce0a00
 * RVA: 0xE0A00
 * Ghidra symbol: FUN_1e5dcce0a00
 * Signature: undefined FUN_1e5dcce0a00(void)
 */

longlong FUN_1e5dcce0a00(longlong param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  lVar2 = (**(code **)(*(longlong *)(param_2 + 2) + 0x10))(param_2 + 2);
  FUN_1e5dcce0dc0(param_1);
  FUN_1e5dcd06650(param_1 + 0x88);
  if (lVar2 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x90);
    if (puVar1 == *(undefined4 **)(param_1 + 0x98)) {
      FUN_1e5dcd09480(param_1 + 0x88,puVar1,param_2);
    }
    else {
      *puVar1 = *param_2;
      (**(code **)(*(longlong *)(param_2 + 2) + 8))(param_2 + 2,puVar1 + 2);
      *(longlong *)(param_1 + 0x90) = *(longlong *)(param_1 + 0x90) + 0x38;
    }
  }
  *(longlong *)(param_1 + 0x80) = lVar2;
  (*(code *)**(undefined8 **)(param_2 + 2))(param_2 + 2,0);
  return param_1;
}

