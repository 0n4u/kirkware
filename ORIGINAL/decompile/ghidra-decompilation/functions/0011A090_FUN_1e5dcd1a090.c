/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1a090
 * RVA: 0x11A090
 * Ghidra symbol: FUN_1e5dcd1a090
 * Signature: undefined FUN_1e5dcd1a090(void)
 */

longlong FUN_1e5dcd1a090(longlong param_1,longlong param_2,undefined8 *param_3)

{
  int *piVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  else {
    lVar2 = *(longlong *)(param_2 + 0x18);
    *(longlong *)(param_1 + 0x18) = lVar2;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    (**(code **)(lVar2 + 8))();
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (param_3[1] != 0) {
    LOCK();
    piVar1 = (int *)(param_3[1] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *(undefined8 *)(param_1 + 0x38) = *param_3;
  *(undefined8 *)(param_1 + 0x40) = param_3[1];
  return param_1;
}

