/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd129eb0
 * RVA: 0x529EB0
 * Ghidra symbol: FUN_1e5dd129eb0
 * Signature: undefined FUN_1e5dd129eb0(void)
 */

int FUN_1e5dd129eb0(ulonglong *param_1,ulonglong param_2,longlong param_3,ulonglong param_4,
                   code *param_5,undefined8 param_6)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int local_res20;
  
  iVar11 = (int)param_4 + -1;
  lVar3 = (longlong)iVar11;
  if (-1 < iVar11) {
    do {
      if (*(longlong *)(param_3 + lVar3 * 8) != 0) {
        uVar12 = 0x8000000000000000;
        uVar13 = 0;
        goto LAB_1e5dd129ff4;
      }
      iVar11 = iVar11 + -1;
      lVar3 = lVar3 + -1;
    } while (-1 < lVar3);
  }
  lVar3 = 0;
  goto LAB_1e5dd129f07;
  while( true ) {
    uVar12 = uVar12 >> 1;
    uVar13 = uVar13 + 1;
    if (0x3f < uVar13) break;
LAB_1e5dd129ff4:
    if ((uVar12 & *(ulonglong *)(param_3 + (longlong)iVar11 * 8)) != 0) break;
  }
  lVar3 = ((longlong)iVar11 + 1) * 0x40 - uVar13;
LAB_1e5dd129f07:
  uVar13 = lVar3 + 7U >> 3;
  local_res20 = 0xfa;
  if (4 < uVar13) {
    local_res20 = 0x1e;
  }
  uVar12 = (ulonglong)((uVar13 & 7) != 0) + (lVar3 + 7U >> 6);
  lVar6 = uVar12 * 8 - uVar13;
  if (param_4 < uVar12) {
    return -4;
  }
  while( true ) {
    FUN_1e5dd16b110(param_1,0,lVar6);
    FUN_1e5dd16b110(param_1 + uVar12,0,(param_4 - uVar12) * 8);
    iVar11 = (*param_5)(param_6,lVar6 + (longlong)param_1,uVar13);
    if (((iVar11 == 0) && (uVar12 != 0)) &&
       (puVar4 = param_1 + uVar12 + -1, puVar9 = param_1, param_1 <= puVar4)) {
      do {
        uVar7 = *puVar4;
        uVar8 = *puVar9;
        *puVar9 = uVar7 >> 0x38 | (uVar7 & 0xff000000000000) >> 0x28 |
                  (uVar7 & 0xff0000000000) >> 0x18 | (uVar7 & 0xff00000000) >> 8 |
                  (uVar7 & 0xff000000) << 8 | (uVar7 & 0xff0000) << 0x18 | (uVar7 & 0xff00) << 0x28
                  | uVar7 << 0x38;
        puVar9 = puVar9 + 1;
        *puVar4 = uVar8 >> 0x38 | (uVar8 & 0xff000000000000) >> 0x28 |
                  (uVar8 & 0xff0000000000) >> 0x18 | (uVar8 & 0xff00000000) >> 8 |
                  (uVar8 & 0xff000000) << 8 | (uVar8 & 0xff0000) << 0x18 | (uVar8 & 0xff00) << 0x28
                  | uVar8 << 0x38;
        puVar4 = puVar4 + -1;
      } while (puVar9 <= puVar4);
    }
    else if (iVar11 != 0) {
      return iVar11;
    }
    uVar8 = 0;
    uVar7 = uVar13 * 8 - lVar3;
    bVar1 = (byte)uVar7 & 0x3f;
    uVar10 = uVar7 >> 6;
    if ((param_4 < uVar10) || ((uVar10 == param_4 && ((uVar7 & 0x3f) != 0)))) {
      FUN_1e5dd16b110(param_1,0,param_4 * 8);
    }
    else {
      if (uVar10 != 0) {
        uVar2 = uVar8;
        puVar4 = param_1;
        for (uVar5 = param_4 - uVar10; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar4 = puVar4[uVar10];
          puVar4 = puVar4 + 1;
          uVar2 = param_4 - uVar10;
        }
        if (uVar2 < param_4) {
          FUN_1e5dd16b110(param_1 + uVar2,0,(param_4 - uVar2) * 8);
        }
      }
      if (((uVar7 & 0x3f) != 0) && (param_4 != 0)) {
        puVar4 = param_1 + (param_4 - 1);
        uVar7 = param_4;
        do {
          uVar10 = *puVar4 >> bVar1 | uVar8;
          uVar8 = *puVar4 << (0x40 - bVar1 & 0x3f);
          *puVar4 = uVar10;
          uVar7 = uVar7 - 1;
          puVar4 = puVar4 + -1;
        } while (uVar7 != 0);
      }
    }
    local_res20 = local_res20 + -1;
    if (local_res20 == 0) break;
    uVar8 = DAT_1e5dd3e8ab8 ^ param_2;
    uVar7 = (longlong)
            (-(DAT_1e5dd3e8ab8 >> 1) |
            -((uVar8 ^ DAT_1e5dd3e8ab8 ^ *param_1) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
    uVar10 = 1;
    uVar8 = DAT_1e5dd3e8ab8 ^
            ((DAT_1e5dd3e8ab8 ^ *param_1) - uVar8 & ~(DAT_1e5dd3e8ab8 ^ uVar7) | uVar7 & uVar8) >>
            0x3f;
    uVar5 = DAT_1e5dd3e8ab8 >> 1;
    uVar7 = DAT_1e5dd3e8ab8;
    if (1 < param_4) {
      do {
        puVar4 = param_1 + uVar10;
        uVar10 = uVar10 + 1;
        uVar7 = uVar7 | (longlong)
                        (-((DAT_1e5dd3e8ab8 ^ *puVar4) >> 1) | -(DAT_1e5dd3e8ab8 ^ *puVar4)) >> 0x3f
        ;
      } while (uVar10 < param_4);
    }
    uVar10 = FUN_1e5dd129650(param_1,param_3,param_4);
    if ((uVar10 & (uVar7 | 0xffffffffffffffffU - ((longlong)(-uVar5 | -uVar8) >> 0x3f))) !=
        DAT_1e5dd3e8ab8) {
      return iVar11;
    }
  }
  return -0xe;
}

