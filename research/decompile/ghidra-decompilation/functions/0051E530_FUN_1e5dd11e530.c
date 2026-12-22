/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e530
 * RVA: 0x51E530
 * Ghidra symbol: FUN_1e5dd11e530
 * Signature: undefined FUN_1e5dd11e530(void)
 */

undefined8 FUN_1e5dd11e530(longlong *param_1,longlong param_2,uint *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong local_res8;
  
  pcVar1 = (char *)*param_1;
  if (param_2 - (longlong)pcVar1 < 1) {
    return 0xffffffa0;
  }
  if (*pcVar1 != '\x01') {
    return 0xffffff9e;
  }
  *param_1 = (longlong)(pcVar1 + 1);
  uVar2 = FUN_1e5dd11e5d0(param_1,param_2,&local_res8);
  if ((int)uVar2 == 0) {
    if (local_res8 != 1) {
      return 0xffffff9c;
    }
    *param_3 = (uint)(*(char *)*param_1 != '\0');
    *param_1 = *param_1 + 1;
    uVar2 = 0;
  }
  return uVar2;
}

