/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102860
 * RVA: 0x502860
 * Ghidra symbol: FUN_1e5dd102860
 * Signature: undefined FUN_1e5dd102860(void)
 */

undefined8
FUN_1e5dd102860(int *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong param_5,
               byte *param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  if ((1 < param_2) || (uVar6 = *param_4, 0xf < uVar6)) {
    return 0xffffffdf;
  }
  if (param_3 != 0) {
    if (param_2 == 0) {
      lVar7 = (longlong)param_6 - (longlong)param_7;
      do {
        param_3 = param_3 + -1;
        if (uVar6 == 0) {
          iVar2 = FUN_1e5dd128b60(0x2000000);
          if ((iVar2 == 0) || (((ulonglong)param_1 >> 2 & 3) == 0)) {
            uVar3 = 0;
          }
          else {
            uVar3 = 4 - ((uint)((ulonglong)param_1 >> 2) & 3);
          }
          uVar5 = (ulonglong)uVar3;
          if (uVar5 != *(ulonglong *)(param_1 + 2)) {
            FUN_1e5dd16b4d0(param_1 + uVar5 + 4,param_1 + *(ulonglong *)(param_1 + 2) + 4,
                            (longlong)((*param_1 + 1) * 0x10));
            *(ulonglong *)(param_1 + 2) = uVar5;
          }
          iVar2 = FUN_1e5dd128b60(0x2000000);
          if (iVar2 == 0) {
            uVar4 = FUN_1e5dd1046e0(param_1,param_5,param_5);
          }
          else {
            uVar4 = FUN_1e5dd1287e0(param_1,1,param_5,param_5);
          }
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        bVar1 = param_7[lVar7];
        *param_7 = bVar1 ^ *(byte *)(uVar6 + param_5);
        param_7 = param_7 + 1;
        *(byte *)(uVar6 + param_5) = bVar1;
        uVar6 = (ulonglong)((int)uVar6 + 1U & 0xf);
      } while (param_3 != 0);
    }
    else {
      do {
        param_3 = param_3 + -1;
        if (uVar6 == 0) {
          iVar2 = FUN_1e5dd128b60(0x2000000);
          if ((iVar2 == 0) || (((ulonglong)param_1 >> 2 & 3) == 0)) {
            uVar3 = 0;
          }
          else {
            uVar3 = 4 - ((uint)((ulonglong)param_1 >> 2) & 3);
          }
          uVar5 = (ulonglong)uVar3;
          if (uVar5 != *(ulonglong *)(param_1 + 2)) {
            FUN_1e5dd16b4d0(param_1 + uVar5 + 4,param_1 + *(ulonglong *)(param_1 + 2) + 4,
                            (longlong)((*param_1 + 1) * 0x10));
            *(ulonglong *)(param_1 + 2) = uVar5;
          }
          iVar2 = FUN_1e5dd128b60(0x2000000);
          if (iVar2 == 0) {
            uVar4 = FUN_1e5dd1046e0(param_1,param_5,param_5);
          }
          else {
            uVar4 = FUN_1e5dd1287e0(param_1,1,param_5,param_5);
          }
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        bVar1 = *(byte *)(uVar6 + param_5) ^ *param_6;
        param_6 = param_6 + 1;
        *param_7 = bVar1;
        param_7 = param_7 + 1;
        *(byte *)(uVar6 + param_5) = bVar1;
        uVar6 = (ulonglong)((int)uVar6 + 1U & 0xf);
      } while (param_3 != 0);
    }
  }
  *param_4 = uVar6;
  return 0;
}

