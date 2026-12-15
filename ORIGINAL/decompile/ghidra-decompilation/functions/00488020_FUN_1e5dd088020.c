/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd088020
 * RVA: 0x488020
 * Ghidra symbol: FUN_1e5dd088020
 * Signature: undefined FUN_1e5dd088020(void)
 */

undefined8 FUN_1e5dd088020(longlong param_1,longlong param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar2 = FUN_1e5dd087bf0();
  if ((int)uVar2 == 0) {
    puVar1 = *(undefined8 **)(param_1 + 0x38);
    uVar2 = *(undefined8 *)(param_1 + 0x30);
    if ((code *)puVar1[2] != FUN_1e5dd087ec0) {
      FUN_1e5dd087a70(puVar1,uVar2);
    }
    puVar1[2] = FUN_1e5dd087ec0;
    if ((param_3 & 0xffffffc0) == 0) {
      puVar3 = (undefined8 *)*puVar1;
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)FUN_1e5dd087470(0x60,uVar2);
        if (puVar3 == (undefined8 *)0x0) {
          FUN_1e5dd087970(param_1);
          return 5;
        }
        *puVar1 = puVar3;
        puVar1[3] = FUN_1e5dd087d30;
        puVar1[4] = FUN_1e5dd087e80;
        puVar1[6] = &LAB_1e5dd087eb0;
        puVar1[7] = FUN_1e5dd087fc0;
        *puVar3 = 0;
        puVar3[1] = 0xffffffffffffffff;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        puVar3[9] = 0;
      }
      *(uint *)(puVar3 + 0xb) = param_3;
      *(undefined4 *)((longlong)puVar3 + 0x5c) = 0;
      if (param_2 == 0) {
        param_2 = 1;
      }
      puVar3[10] = param_2;
      *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 0x60) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 99) = 1;
      uVar2 = 0;
    }
    else {
      FUN_1e5dd087970(param_1);
      uVar2 = 8;
    }
  }
  return uVar2;
}

