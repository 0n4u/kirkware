/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ef20
 * RVA: 0x42EF20
 * Ghidra symbol: FUN_1e5dd02ef20
 * Signature: undefined FUN_1e5dd02ef20(void)
 */

ulonglong FUN_1e5dd02ef20(char *param_1,undefined1 *param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  if (((param_4 == '\0') ||
      (((0x19 < (byte)(*param_1 + 0x9fU) && (0x19 < (byte)(*param_1 + 0xbfU))) ||
       (param_1[1] != ':')))) &&
     (((byte)(*param_1 + 0x9fU) < 0x1a || ((byte)(*param_1 + 0xbfU) < 0x1a)))) {
    uVar2 = 1;
    do {
      uVar1 = (byte)param_1[uVar2] - 0x2b;
      if (((0x2f < (byte)uVar1) || ((0xffffffc07fedU >> ((ulonglong)uVar1 & 0x3f) & 1) == 0)) &&
         (0x19 < (byte)(param_1[uVar2] + 0x9fU))) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x28);
    if (((uVar2 != 0) && (param_1[uVar2] == ':')) &&
       ((param_1[uVar2 + 1] == '/' || (param_4 == '\0')))) {
      if (param_2 != (undefined1 *)0x0) {
        FUN_1e5dcfe82d0(param_2,param_1,uVar2);
        param_2[uVar2] = 0;
      }
      return uVar2;
    }
  }
  return 0;
}

