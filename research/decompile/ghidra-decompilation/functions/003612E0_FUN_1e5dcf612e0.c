/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf612e0
 * RVA: 0x3612E0
 * Ghidra symbol: FUN_1e5dcf612e0
 * Signature: undefined FUN_1e5dcf612e0(void)
 */

longlong FUN_1e5dcf612e0(ulonglong *param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar6 = *param_1;
  lVar2 = (longlong)(param_2 - uVar6) / 0x26 + ((longlong)(param_2 - uVar6) >> 0x3f);
  lVar1 = (longlong)(param_1[1] - uVar6) / 0x98;
  if (lVar1 == 0x1af286bca1af286) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = lVar1 + 1;
  uVar6 = (longlong)(param_1[2] - uVar6) / 0x98;
  if (0x1af286bca1af286 - (uVar6 >> 1) < uVar6) {
    uVar7 = 0xffffffffffffff90;
    uVar6 = 0xffffffffffffffb7;
LAB_1e5dcf613db:
    lVar1 = FUN_1e5dd09bee4(uVar6);
    if (lVar1 == 0) goto LAB_1e5dcf61599;
    uVar6 = lVar1 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar6 - 8) = lVar1;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar7 = uVar9;
    if (uVar9 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0x1af286bca1af286 < uVar7) {
LAB_1e5dcf6158d:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    uVar7 = uVar7 * 0x98;
    if (0xfff < uVar7) {
      uVar6 = uVar7 + 0x27;
      if (uVar6 <= uVar7) goto LAB_1e5dcf6158d;
      goto LAB_1e5dcf613db;
    }
    if (uVar7 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_1e5dd09bee4(uVar7);
    }
  }
  lVar2 = ((lVar2 >> 2) - (lVar2 >> 0x3f)) * 0x98 + uVar6;
  uVar8 = uVar6;
  uVar10 = lVar2 + 0x98U;
  lVar1 = lVar2;
  FUN_1e5dcc0f400(lVar2,param_3);
  FUN_1e5dcc0f400(lVar2 + 0x20,param_3 + 0x20);
  FUN_1e5dcc0f400(lVar2 + 0x40,param_3 + 0x40);
  *(undefined1 *)(lVar2 + 0x60) = *(undefined1 *)(param_3 + 0x60);
  FUN_1e5dcc0f400(lVar2 + 0x68,param_3 + 0x68);
  *(undefined1 *)(lVar2 + 0x88) = *(undefined1 *)(param_3 + 0x88);
  *(undefined8 *)(lVar2 + 0x90) = *(undefined8 *)(param_3 + 0x90);
  uVar3 = param_1[1];
  uVar5 = *param_1;
  uVar4 = uVar6;
  if (param_2 != uVar3) {
    FUN_1e5dcf615a0(uVar5,param_2,uVar6,param_1,uVar8,uVar9,uVar10,lVar1);
    uVar3 = param_1[1];
    uVar5 = param_2;
    uVar4 = lVar2 + 0x98U;
  }
  FUN_1e5dcf615a0(uVar5,uVar3,uVar4,param_1);
  uVar5 = *param_1;
  if (uVar5 != 0) {
    uVar3 = param_1[1];
    for (; uVar5 != uVar3; uVar5 = uVar5 + 0x98) {
      FUN_1e5dcce6b20(uVar5);
    }
    uVar5 = *param_1;
    uVar4 = ((longlong)(param_1[2] - uVar5) / 0x98) * 0x98;
    uVar3 = uVar5;
    if (0xfff < uVar4) {
      uVar4 = uVar4 + 0x27;
      uVar3 = *(ulonglong *)(uVar5 - 8);
      if (0x1f < (uVar5 - uVar3) - 8) {
LAB_1e5dcf61599:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(uVar3,uVar4);
  }
  *param_1 = uVar6;
  param_1[1] = uVar9 * 0x98 + uVar6;
  param_1[2] = uVar7 + uVar6;
  return lVar2;
}

