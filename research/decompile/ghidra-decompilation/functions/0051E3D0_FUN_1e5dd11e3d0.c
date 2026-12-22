/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e3d0
 * RVA: 0x51E3D0
 * Ghidra symbol: FUN_1e5dd11e3d0
 * Signature: undefined FUN_1e5dd11e3d0(void)
 */

undefined8 FUN_1e5dd11e3d0(longlong *param_1,longlong param_2,longlong *param_3)

{
  byte bVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  pcVar2 = (char *)*param_1;
  if (param_2 - (longlong)pcVar2 < 1) {
    return 0xffffffa0;
  }
  if (*pcVar2 != '\x03') {
    return 0xffffff9e;
  }
  *param_1 = (longlong)(pcVar2 + 1);
  uVar3 = FUN_1e5dd11e5d0(param_1);
  if ((int)uVar3 == 0) {
    if (*param_3 == 0) {
      return 0xffffffa0;
    }
    *param_3 = *param_3 + -1;
    bVar1 = *(byte *)*param_1;
    *(byte *)(param_3 + 1) = bVar1;
    if (7 < bVar1) {
      return 0xffffff9c;
    }
    *param_1 = *param_1 + 1;
    param_3[2] = *param_1;
    *param_1 = *param_1 + *param_3;
    uVar3 = 0;
    if (*param_1 != param_2) {
      uVar3 = 0xffffff9a;
    }
  }
  return uVar3;
}

