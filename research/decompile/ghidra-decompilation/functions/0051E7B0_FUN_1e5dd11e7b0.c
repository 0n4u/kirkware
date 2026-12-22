/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e7b0
 * RVA: 0x51E7B0
 * Ghidra symbol: FUN_1e5dd11e7b0
 * Signature: undefined FUN_1e5dd11e7b0(void)
 */

undefined8
FUN_1e5dd11e7b0(longlong *param_1,byte *param_2,byte param_3,byte param_4,byte param_5,byte param_6,
               code *param_7,undefined8 param_8)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  longlong local_res8;
  
  pcVar4 = (char *)*param_1;
  if ((longlong)param_2 - (longlong)pcVar4 < 1) {
    return 0xffffffa0;
  }
  if (*pcVar4 != '0') {
    return 0xffffff9e;
  }
  *param_1 = (longlong)(pcVar4 + 1);
  uVar6 = FUN_1e5dd11e5d0(param_1,param_2,&local_res8);
  if ((int)uVar6 == 0) {
    pbVar8 = (byte *)*param_1;
    if (pbVar8 + local_res8 != param_2) {
      return 0xffffff9a;
    }
    while (pbVar8 < param_2) {
      bVar2 = *pbVar8;
      pbVar1 = pbVar8 + 1;
      *param_1 = (longlong)pbVar1;
      if ((bVar2 & param_3) != param_4) {
        return 0xffffff9e;
      }
      if ((longlong)param_2 - (longlong)pbVar1 < 1) {
        return 0xffffffa0;
      }
      bVar3 = *pbVar1;
      if ((char)bVar3 < '\0') {
        uVar5 = bVar3 & 0x7f;
        if (3 < uVar5 - 1) {
          return 0xffffff9c;
        }
        if ((longlong)param_2 - (longlong)pbVar1 <= (longlong)(ulonglong)uVar5) {
          return 0xffffffa0;
        }
        pbVar8 = pbVar8 + 2;
        local_res8 = 0;
        *param_1 = (longlong)pbVar8;
        uVar7 = 0;
        do {
          uVar7 = uVar7 << 8 | (ulonglong)*pbVar8;
          pbVar8 = pbVar8 + 1;
          *param_1 = (longlong)pbVar8;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      else {
        uVar7 = (ulonglong)bVar3;
        pbVar8 = pbVar8 + 2;
        *param_1 = (longlong)pbVar8;
      }
      if ((ulonglong)((longlong)param_2 - (longlong)pbVar8) < uVar7) {
        return 0xffffffa0;
      }
      if ((((bVar2 & param_5) == param_6) && (param_7 != (code *)0x0)) &&
         (uVar6 = (*param_7)(param_8,bVar2,pbVar8,uVar7), (int)uVar6 != 0)) {
        return uVar6;
      }
      pbVar8 = (byte *)(uVar7 + *param_1);
      *param_1 = (longlong)pbVar8;
    }
    uVar6 = 0;
  }
  return uVar6;
}

