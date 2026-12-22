/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e4a0
 * RVA: 0x51E4A0
 * Ghidra symbol: FUN_1e5dd11e4a0
 * Signature: undefined FUN_1e5dd11e4a0(void)
 */

undefined8 FUN_1e5dd11e4a0(longlong *param_1,longlong param_2,longlong *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (char *)*param_1;
  if (param_2 - (longlong)pcVar1 < 1) {
    return 0xffffffa0;
  }
  if (*pcVar1 != '\x03') {
    return 0xffffff9e;
  }
  *param_1 = (longlong)(pcVar1 + 1);
  uVar2 = FUN_1e5dd11e5d0(param_1);
  if ((int)uVar2 == 0) {
    if (*param_3 != 0) {
      *param_3 = *param_3 + -1;
      if (*(char *)*param_1 == '\0') {
        *param_1 = (longlong)((char *)*param_1 + 1);
        return 0;
      }
    }
    uVar2 = 0xffffff98;
  }
  return uVar2;
}

