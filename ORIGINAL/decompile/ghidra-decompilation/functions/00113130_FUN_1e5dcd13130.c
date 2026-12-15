/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13130
 * RVA: 0x113130
 * Ghidra symbol: FUN_1e5dcd13130
 * Signature: undefined FUN_1e5dcd13130(void)
 */

longlong FUN_1e5dcd13130(longlong param_1,longlong param_2)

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
  if (*(longlong *)(param_2 + 0x40) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x40) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  return param_1;
}

