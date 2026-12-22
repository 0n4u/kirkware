/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd028320
 * RVA: 0x428320
 * Ghidra symbol: FUN_1e5dd028320
 * Signature: undefined FUN_1e5dd028320(void)
 */

ulonglong FUN_1e5dd028320(longlong param_1,longlong param_2,undefined8 param_3,int param_4,
                         undefined8 param_5,char param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = 0;
  pbVar1 = (byte *)(param_1 + 0xd18);
  pbVar2 = (byte *)(param_1 + 0xd28);
  if (((((*(char *)(param_2 + 0x3b8) == '\0') || (*(char *)(param_2 + 0x3ba) == '\0')) &&
       (*(longlong *)(param_1 + 0x1328) == 0)) && (((*pbVar1 & 4) == 0 && ((*pbVar2 & 4) == 0)))) &&
     (*(longlong *)(param_1 + 0x8c0) == 0)) {
    *(undefined1 *)(param_1 + 0xd24) = 1;
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0xd34) = 1;
  }
  else {
    if ((*(int *)pbVar1 != 0) && (*(int *)(param_1 + 0xd1c) == 0)) {
      *(int *)(param_1 + 0xd1c) = *(int *)pbVar1;
    }
    if ((*(int *)pbVar2 != 0) && (*(int *)(param_1 + 0xd2c) == 0)) {
      *(int *)(param_1 + 0xd2c) = *(int *)pbVar2;
    }
    if ((*(char *)(param_2 + 0x3b8) == '\0') || (*(char *)(param_2 + 0x3bb) != param_6)) {
      *(undefined1 *)(param_1 + 0xd34) = 1;
    }
    else {
      uVar5 = FUN_1e5dd02b060(param_1,param_2,pbVar2,param_3,param_5,1);
      uVar6 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    cVar3 = FUN_1e5dd038650(param_1);
    if ((cVar3 == '\0') && (*(char *)(param_2 + 0x3cb) == '\0')) {
      *(undefined1 *)(param_1 + 0xd24) = 1;
    }
    else {
      uVar6 = FUN_1e5dd02b060(param_1,param_2,pbVar1,param_3,param_5,0);
      uVar6 = uVar6 & 0xffffffff;
    }
    if ((((*(char *)(param_1 + 0xd25) == '\0') || (*(char *)(param_1 + 0xd24) != '\0')) &&
        ((*(char *)(param_1 + 0xd35) == '\0' || (*(char *)(param_1 + 0xd34) != '\0')))) ||
       ((param_4 == 0 || (param_4 == 5)))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    *(undefined1 *)(param_1 + 0x1eb) = uVar4;
  }
  return uVar6;
}

