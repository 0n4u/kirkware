/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1019e0
 * RVA: 0x5019E0
 * Ghidra symbol: FUN_1e5dd1019e0
 * Signature: undefined FUN_1e5dd1019e0(void)
 */

undefined8 FUN_1e5dd1019e0(undefined8 *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if ((param_1 != (undefined8 *)0x0) &&
     (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    switch(*puVar1) {
    case 3:
      uVar2 = FUN_1e5dd1215f0(param_1[1]);
      return uVar2;
    case 4:
      uVar2 = FUN_1e5dd123870(param_1[1]);
      return uVar2;
    case 5:
      uVar2 = FUN_1e5dd125230(param_1[1]);
      return uVar2;
    case 8:
    case 9:
      uVar2 = FUN_1e5dd126330(param_1[1]);
      return uVar2;
    case 10:
    case 0xb:
      uVar2 = FUN_1e5dd127110(param_1[1]);
      return uVar2;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      uVar2 = FUN_1e5dd127cc0(param_1[1],param_2,*(undefined1 *)(puVar1 + 1));
      return uVar2;
    }
  }
  return 0xffffaf00;
}

