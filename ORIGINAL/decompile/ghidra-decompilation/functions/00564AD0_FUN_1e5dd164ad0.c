/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164ad0
 * RVA: 0x564AD0
 * Ghidra symbol: FUN_1e5dd164ad0
 * Signature: undefined FUN_1e5dd164ad0(void)
 */

longlong FUN_1e5dd164ad0(code *param_1,code *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  
  if (param_1 == (code *)0x0) {
    if (param_2 != (code *)0x0) {
      return 0;
    }
    lVar1 = _malloc_base(0x580);
  }
  else {
    if (param_2 == (code *)0x0) {
      return 0;
    }
    lVar1 = (*param_1)(param_3,0x580);
  }
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1e5dd16b110(lVar1,0,0x580);
  *(undefined1 *)(lVar1 + 0x13c) = 1;
  uVar2 = FUN_1e5dd165010();
  *(undefined8 *)(lVar1 + 0x140) = uVar2;
  uVar2 = FUN_1e5dd164c10();
  *(undefined8 *)(lVar1 + 0x340) = uVar2;
  *(undefined8 *)(lVar1 + 0x578) = param_3;
  pcVar3 = (code *)&LAB_1e5dcd2dab0;
  if (param_1 != (code *)0x0) {
    pcVar3 = param_1;
  }
  *(code **)(lVar1 + 0x568) = pcVar3;
  pcVar3 = FUN_1e5dcd69f30;
  if (param_2 != (code *)0x0) {
    pcVar3 = param_2;
  }
  *(code **)(lVar1 + 0x570) = pcVar3;
  return lVar1;
}

