/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd089150
 * RVA: 0x489150
 * Ghidra symbol: FUN_1e5dd089150
 * Signature: undefined FUN_1e5dd089150(void)
 */

undefined8
FUN_1e5dd089150(undefined8 *param_1,undefined8 param_2,longlong param_3,ulonglong *param_4,
               ulonglong param_5,undefined8 param_6,ulonglong *param_7,ulonglong param_8,
               undefined4 param_9)

{
  int iVar1;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 local_58;
  undefined1 *local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar2 = *param_7;
  do {
    if ((param_8 <= uVar2) ||
       ((iVar1 = *(int *)(param_1 + 10), iVar1 != 4 && (param_5 <= *param_4)))) {
      return 0;
    }
    if (iVar1 == 0) {
      cVar3 = FUN_1e5dd090da0(param_1 + 0xf,*(undefined1 *)(*param_4 + param_3));
      if (cVar3 != '\0') {
        return 7;
      }
      *param_4 = *param_4 + 1;
      *(undefined4 *)(param_1 + 10) = 1;
    }
    else if (iVar1 == 1) {
      uVar2 = *param_4;
      uVar7 = (uint)*(byte *)(uVar2 + param_3) << (((byte)param_1[0xb] & 7) << 3) |
              *(uint *)(param_1 + 0xf);
      lVar4 = param_1[0xb] + 1;
      *(uint *)(param_1 + 0xf) = uVar7;
      param_1[0xb] = lVar4;
      if (lVar4 == 4) {
        if (((*(char *)((longlong)param_1 + 0x54) != '\0') && (uVar7 != 0xffffffff)) &&
           (uVar6 = uVar7 - 1 | uVar7 - 1 >> 2, uVar6 = uVar6 | uVar6 >> 3,
           uVar6 = uVar6 | uVar6 >> 4, uVar6 = uVar6 | uVar6 >> 8,
           (uVar6 >> 0x10 | uVar6) + 1 != uVar7)) {
          return 7;
        }
        param_1[0xb] = 0;
        *(undefined4 *)(param_1 + 10) = 2;
      }
      *param_4 = uVar2 + 1;
    }
    else {
      if (iVar1 == 2) {
        uVar2 = *param_4;
        lVar4 = param_1[0xb];
        uVar8 = (ulonglong)*(byte *)(uVar2 + param_3) << (((byte)lVar4 & 7) << 3) | param_1[0xc];
        param_1[0xc] = uVar8;
        *param_4 = uVar2 + 1;
        uVar2 = lVar4 + 1;
        param_1[0xb] = uVar2;
        if (uVar2 < 8) goto LAB_1e5dd089385;
        if (((*(char *)((longlong)param_1 + 0x54) != '\0') && (uVar8 != 0xffffffffffffffff)) &&
           (0x3fffffffff < uVar8)) {
          return 7;
        }
        *(int *)((longlong)param_1 + 0xac) = (int)uVar8;
        *(int *)(param_1 + 0x16) = (int)(uVar8 >> 0x20);
        *(undefined4 *)(param_1 + 0x15) = 1;
        lVar4 = FUN_1e5dd090d40(param_1 + 0xf);
        param_1[0xb] = 0;
        param_1[0xe] = lVar4 + 0x8000;
        *(undefined4 *)(param_1 + 10) = 3;
      }
      else if (iVar1 != 3) {
        if (iVar1 != 4) {
          return 0xb;
        }
        uVar5 = (*(code *)param_1[3])
                          (*param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
        ;
        return uVar5;
      }
      if ((ulonglong)param_1[0xd] < (ulonglong)param_1[0xe]) {
        return 6;
      }
      local_58 = 0x4000000000000002;
      local_48 = param_1 + 0xf;
      local_50 = &LAB_1e5dd090d30;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      uVar5 = FUN_1e5dd087af0(param_1,param_2,&local_58);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      *(undefined4 *)(param_1 + 10) = 4;
    }
LAB_1e5dd089385:
    uVar2 = *param_7;
  } while( true );
}

