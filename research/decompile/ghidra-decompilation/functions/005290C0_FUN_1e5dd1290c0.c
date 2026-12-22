/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1290c0
 * RVA: 0x5290C0
 * Ghidra symbol: FUN_1e5dd1290c0
 * Signature: undefined FUN_1e5dd1290c0(void)
 */

void FUN_1e5dd1290c0(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                    longlong param_5,ulonglong param_6,int param_7,undefined8 param_8,
                    ulonglong *param_9)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  if (param_7 != 0x2a2a2a2a) {
    uVar9 = 0;
    goto LAB_1e5dd129178;
  }
  param_6._0_4_ = (int)param_6 + -1;
  lVar2 = (longlong)(int)param_6;
  if (-1 < (int)param_6) {
    do {
      if (*(longlong *)(param_5 + lVar2 * 8) != 0) {
        uVar7 = 0x8000000000000000;
        uVar9 = 0;
        goto LAB_1e5dd129142;
      }
      param_6._0_4_ = (int)param_6 + -1;
      lVar2 = lVar2 + -1;
    } while (-1 < lVar2);
    param_6 = 0;
    uVar9 = 1;
    goto LAB_1e5dd129178;
  }
LAB_1e5dd12915f:
  uVar9 = 1;
  goto LAB_1e5dd129162;
  while( true ) {
    uVar7 = uVar7 >> 1;
    uVar9 = uVar9 + 1;
    if (0x3f < uVar9) break;
LAB_1e5dd129142:
    if ((uVar7 & *(ulonglong *)(param_5 + (longlong)(int)param_6 * 8)) != 0) break;
  }
  uVar9 = ((longlong)(int)param_6 + 1) * 0x40 - uVar9;
  if (uVar9 == 0) goto LAB_1e5dd12915f;
LAB_1e5dd129162:
  param_6 = uVar9 >> 6;
  uVar9 = (ulonglong)((uint)uVar9 & 0x3f);
LAB_1e5dd129178:
  lVar2 = *param_3;
  lVar5 = 1;
  if (0x4f < param_6 << 6) {
    lVar5 = 3;
  }
  uVar7 = 1L << (sbyte)lVar5;
  uVar6 = 0x40;
  lVar11 = (ulonglong)((int)lVar2 * 2 + 4U & 8) + lVar2;
  puVar1 = param_9 + uVar7 * param_4;
  do {
    uVar6 = uVar6 >> 1;
    lVar11 = lVar11 * (2 - lVar2 * lVar11);
  } while (7 < uVar6);
  lVar11 = -lVar11;
  FUN_1e5dd128c60(param_2,param_3,param_4,lVar11,param_8,uVar7,param_9,puVar1 + param_4);
  FUN_1e5dd16b4d0(param_1,param_9,param_4 * 8);
  lVar2 = 0;
  uVar12 = 0;
LAB_1e5dd129240:
  do {
    FUN_1e5dd129c60(param_1,param_1,param_1,param_4,param_3,param_4,lVar11,puVar1 + param_4);
    if (uVar9 == 0) {
      uVar9 = 0x3f;
      param_6 = param_6 - 1;
    }
    else {
      uVar9 = uVar9 - 1;
    }
    lVar2 = lVar2 + 1;
    uVar12 = (ulonglong)((uint)(*(ulonglong *)(param_5 + param_6 * 8) >> ((byte)uVar9 & 0x3f)) & 1)
             | uVar12 * 2;
    if (lVar2 == lVar5) {
LAB_1e5dd1292e7:
      if (param_7 == 0x2a2a2a2a) {
        FUN_1e5dd16b4d0(puVar1,param_9 + uVar12 * param_4,param_4 * 8);
      }
      else {
        uVar8 = 0;
        puVar10 = param_9;
        do {
          uVar3 = DAT_1e5dd3e8ab8 ^ uVar8 ^ uVar12;
          uVar3 = 0xffffffffffffffff - ((longlong)(-(uVar3 >> 1) | -uVar3) >> 0x3f);
          if ((puVar1 != puVar10) && (param_4 != 0)) {
            puVar4 = puVar1;
            lVar2 = param_4;
            do {
              *puVar4 = *(ulonglong *)((longlong)puVar4 + ((longlong)puVar10 - (longlong)puVar1)) &
                        uVar3 | *puVar4 & ~(DAT_1e5dd3e8ab8 ^ uVar3);
              lVar2 = lVar2 + -1;
              puVar4 = puVar4 + 1;
            } while (lVar2 != 0);
          }
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + param_4;
        } while (uVar8 < uVar7);
      }
      FUN_1e5dd129c60(param_1,param_1,puVar1,param_4,param_3,param_4,lVar11,puVar1 + param_4);
      uVar12 = 0;
      lVar2 = 0;
    }
    else {
      if (uVar9 != 0) goto LAB_1e5dd129240;
      if (param_6 == 0) goto LAB_1e5dd1292e7;
    }
    if ((uVar9 == 0) && (param_6 == 0)) {
      return;
    }
  } while( true );
}

