/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011dc0
 * RVA: 0x411DC0
 * Ghidra symbol: FUN_1e5dd011dc0
 * Signature: undefined FUN_1e5dd011dc0(void)
 */

undefined4
FUN_1e5dd011dc0(longlong param_1,byte *param_2,ulonglong param_3,undefined8 *param_4,
               longlong *param_5)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  ulonglong uVar7;
  
  *param_4 = 0;
  *param_5 = 0;
  if (param_3 == 0) {
    param_3 = 0xffffffffffffffff;
    do {
      param_3 = param_3 + 1;
    } while (param_2[param_3] != 0);
  }
  pcVar4 = (char *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(((param_3 + 2) / 3) * 4 + 1);
  if (pcVar4 == (char *)0x0) {
    uVar3 = 0x1b;
  }
  else {
    pcVar5 = pcVar4;
    if (2 < param_3) {
      uVar7 = param_3 / 3;
      param_3 = param_3 % 3;
      do {
        *pcVar5 = *(char *)((ulonglong)(*param_2 >> 2) + param_1);
        pcVar5[1] = *(char *)(((ulonglong)(*param_2 & 3) << 4 | (ulonglong)(param_2[1] >> 4)) +
                             param_1);
        pcVar5[2] = *(char *)(((ulonglong)(param_2[1] & 0xf) << 2 | (ulonglong)(param_2[2] >> 6)) +
                             param_1);
        pbVar1 = param_2 + 2;
        param_2 = param_2 + 3;
        pcVar5[3] = *(char *)((ulonglong)(*pbVar1 & 0x3f) + param_1);
        pcVar5 = pcVar5 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    pcVar6 = pcVar5;
    if (param_3 != 0) {
      pcVar2 = pcVar5 + 2;
      *pcVar5 = *(char *)((ulonglong)(*param_2 >> 2) + param_1);
      uVar7 = (ulonglong)(*param_2 & 3) * 0x10;
      if (param_3 == 1) {
        pcVar5[1] = *(char *)(uVar7 + param_1);
        pcVar6 = pcVar2;
        if (*(char *)(param_1 + 0x40) != '\0') {
          *pcVar2 = *(char *)(param_1 + 0x40);
          pcVar6 = pcVar5 + 4;
          pcVar5[3] = *(char *)(param_1 + 0x40);
        }
      }
      else {
        pcVar5[1] = *(char *)((param_2[1] >> 4 | uVar7) + param_1);
        pcVar6 = pcVar5 + 3;
        *pcVar2 = *(char *)(param_1 + (ulonglong)(param_2[1] & 0xf) * 4);
        if (*(char *)(param_1 + 0x40) != '\0') {
          *pcVar6 = *(char *)(param_1 + 0x40);
          pcVar6 = pcVar5 + 4;
        }
      }
    }
    *pcVar6 = '\0';
    *param_4 = pcVar4;
    uVar3 = 0;
    *param_5 = (longlong)pcVar6 - (longlong)pcVar4;
  }
  return uVar3;
}

