/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0a9d0
 * RVA: 0x10A9D0
 * Ghidra symbol: FUN_1e5dcd0a9d0
 * Signature: undefined FUN_1e5dcd0a9d0(void)
 */

undefined4 * FUN_1e5dcd0a9d0(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar12 = *param_1;
  lVar11 = (param_2 - lVar12) / 0x12 + (param_2 - lVar12 >> 0x3f);
  lVar7 = (param_1[1] - lVar12 >> 3) * -0x71c71c71c71c71c7;
  if (lVar7 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar7 + 1;
  uVar10 = (param_1[2] - lVar12 >> 3) * -0x71c71c71c71c71c7;
  uVar8 = 0x38e38e38e38e38e - (uVar10 >> 1);
  if (uVar10 < uVar8 || uVar10 - uVar8 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar8 = uVar1;
    if (uVar1 <= uVar10) {
      uVar8 = uVar10;
    }
    if (0x38e38e38e38e38e < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar8 = 0x38e38e38e38e38e;
  }
  lVar9 = FUN_1e5dcc108e0(uVar8 * 0x48);
  puVar2 = (undefined4 *)(lVar9 + ((lVar11 >> 2) - (lVar11 >> 0x3f)) * 0x48);
  *puVar2 = *param_3;
  *(undefined8 *)(puVar2 + 2) = 0;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  uVar6 = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(puVar2 + 4) = uVar6;
  uVar6 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar2 + 6) = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)(puVar2 + 8) = uVar6;
  *(undefined8 *)(param_3 + 8) = 0xf;
  *(undefined1 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *(undefined8 *)(puVar2 + 10) = 0;
  *(undefined8 *)(puVar2 + 0xc) = 0;
  *(undefined8 *)(puVar2 + 0xe) = 0;
  *(undefined8 *)(puVar2 + 0x10) = 0;
  uVar3 = param_3[0xb];
  uVar4 = param_3[0xc];
  uVar5 = param_3[0xd];
  puVar2[10] = param_3[10];
  puVar2[0xb] = uVar3;
  puVar2[0xc] = uVar4;
  puVar2[0xd] = uVar5;
  uVar3 = param_3[0xf];
  uVar4 = param_3[0x10];
  uVar5 = param_3[0x11];
  puVar2[0xe] = param_3[0xe];
  puVar2[0xf] = uVar3;
  puVar2[0x10] = uVar4;
  puVar2[0x11] = uVar5;
  *(undefined1 *)(param_3 + 10) = 0;
  *(undefined8 *)(param_3 + 0xe) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0xf;
  lVar12 = param_1[1];
  lVar7 = *param_1;
  if (param_2 != lVar12) {
    FUN_1e5dcd0e8d0(*param_1,param_2);
    lVar12 = param_1[1];
    lVar7 = param_2;
  }
  FUN_1e5dcd0e8d0(lVar7,lVar12);
  lVar12 = *param_1;
  if (lVar12 != 0) {
    lVar7 = param_1[1];
    for (; lVar12 != lVar7; lVar12 = lVar12 + 0x48) {
      FUN_1e5dccf3fb0(lVar12);
    }
    lVar12 = *param_1;
    lVar7 = lVar12;
    if ((0xfff < (ulonglong)((param_1[2] - lVar12 >> 3) * 8)) &&
       (lVar7 = *(longlong *)(lVar12 + -8), 0x1f < (lVar12 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar7);
  }
  *param_1 = lVar9;
  param_1[1] = lVar9 + uVar1 * 0x48;
  param_1[2] = lVar9 + uVar8 * 0x48;
  return puVar2;
}

