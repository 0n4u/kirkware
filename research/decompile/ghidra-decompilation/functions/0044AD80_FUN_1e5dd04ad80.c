/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04ad80
 * RVA: 0x44AD80
 * Ghidra symbol: FUN_1e5dd04ad80
 * Signature: undefined FUN_1e5dd04ad80(void)
 */

void FUN_1e5dd04ad80(uint *param_1,byte *param_2,longlong param_3,longlong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  
  uVar5 = *param_1;
  uVar7 = (ulonglong)uVar5;
  if (*(char *)((longlong)param_1 + 0x11) == '\b') {
    cVar3 = (char)param_1[4];
    if (cVar3 == '\x02') {
      if (param_3 != 0) {
        uVar6 = uVar7;
        pbVar8 = param_2;
        if (uVar5 != 0) {
          do {
            pbVar1 = param_2 + 1;
            pbVar2 = param_2 + 2;
            bVar4 = *param_2;
            param_2 = param_2 + 3;
            *pbVar8 = *(byte *)((((ulonglong)(bVar4 & 0xf8) << 5 | (ulonglong)(*pbVar1 & 0xf8)) << 2
                                | (ulonglong)(*pbVar2 >> 3)) + param_3);
            uVar6 = uVar6 - 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar6 != 0);
        }
LAB_1e5dd04ae74:
        bVar4 = *(byte *)((longlong)param_1 + 0x11);
        *(undefined1 *)(param_1 + 4) = 3;
        *(undefined1 *)((longlong)param_1 + 0x12) = 1;
        *(byte *)((longlong)param_1 + 0x13) = bVar4;
        if (bVar4 < 8) {
          *(ulonglong *)(param_1 + 2) = bVar4 * uVar7 + 7 >> 3;
          return;
        }
        *(ulonglong *)(param_1 + 2) = (bVar4 >> 3) * uVar7;
        return;
      }
    }
    else if (cVar3 == '\x06') {
      if (param_3 != 0) {
        uVar6 = uVar7;
        pbVar8 = param_2;
        if (uVar5 != 0) {
          do {
            pbVar1 = param_2 + 1;
            pbVar2 = param_2 + 2;
            bVar4 = *param_2;
            param_2 = param_2 + 4;
            *pbVar8 = *(byte *)((((ulonglong)(bVar4 & 0xf8) << 5 | (ulonglong)(*pbVar1 & 0xf8)) << 2
                                | (ulonglong)(*pbVar2 >> 3)) + param_3);
            uVar6 = uVar6 - 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar6 != 0);
        }
        goto LAB_1e5dd04ae74;
      }
    }
    else if (((cVar3 == '\x03') && (param_4 != 0)) && (uVar5 != 0)) {
      do {
        *param_2 = *(byte *)((ulonglong)*param_2 + param_4);
        uVar7 = uVar7 - 1;
        param_2 = param_2 + 1;
      } while (uVar7 != 0);
    }
  }
  return;
}

