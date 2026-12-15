/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbf450
 * RVA: 0x1BF450
 * Ghidra symbol: FUN_1e5dcdbf450
 * Signature: undefined FUN_1e5dcdbf450(void)
 */

longlong FUN_1e5dcdbf450(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  lVar8 = (param_2 - DAT_1e5dd3d5f60) / 0x12 + (param_2 - DAT_1e5dd3d5f60 >> 0x3f);
  lVar10 = (DAT_1e5dd3d5f68 - DAT_1e5dd3d5f60 >> 2) * -0x71c71c71c71c71c7;
  lVar8 = (lVar8 >> 1) - (lVar8 >> 0x3f);
  if (lVar10 == 0x71c71c71c71c71c) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar11 = lVar10 + 1;
  uVar7 = (DAT_1e5dd3d5f70 - DAT_1e5dd3d5f60 >> 2) * -0x71c71c71c71c71c7;
  uVar5 = 0x71c71c71c71c71c - (uVar7 >> 1);
  if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar5 = uVar11;
    if (uVar11 <= uVar7) {
      uVar5 = uVar7;
    }
    if (0x71c71c71c71c71c < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar5 = 0x71c71c71c71c71c;
  }
  lVar6 = FUN_1e5dcc108e0(uVar5 * 0x24);
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  puVar1 = (undefined4 *)(lVar6 + lVar8 * 0x24);
  *puVar1 = *param_3;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  lVar8 = lVar6 + lVar8 * 0x24;
  uVar2 = param_3[5];
  uVar3 = param_3[6];
  uVar4 = param_3[7];
  *(undefined4 *)(lVar8 + 0x10) = param_3[4];
  *(undefined4 *)(lVar8 + 0x14) = uVar2;
  *(undefined4 *)(lVar8 + 0x18) = uVar3;
  *(undefined4 *)(lVar8 + 0x1c) = uVar4;
  *(undefined4 *)(lVar8 + 0x20) = param_3[8];
  lVar10 = lVar6;
  lVar9 = DAT_1e5dd3d5f60;
  if (param_2 != DAT_1e5dd3d5f68) {
    FUN_1e5dd16b4d0(lVar6,DAT_1e5dd3d5f60,param_2 - DAT_1e5dd3d5f60);
    lVar10 = lVar8 + 0x24;
    lVar9 = param_2;
  }
  FUN_1e5dd16b4d0(lVar10,lVar9);
  if (DAT_1e5dd3d5f60 != 0) {
    lVar10 = DAT_1e5dd3d5f60;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5f70 - DAT_1e5dd3d5f60 >> 2) * 4)) &&
       (lVar10 = *(longlong *)(DAT_1e5dd3d5f60 + -8), 0x1f < (DAT_1e5dd3d5f60 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar10);
  }
  DAT_1e5dd3d5f60 = lVar6;
  DAT_1e5dd3d5f70 = uVar5 * 0x24 + lVar6;
  DAT_1e5dd3d5f68 = lVar6 + uVar11 * 0x24;
  return lVar8;
}

