/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce35170
 * RVA: 0x235170
 * Ghidra symbol: FUN_1e5dce35170
 * Signature: undefined FUN_1e5dce35170(void)
 */

void FUN_1e5dce35170(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  lVar7 = *(longlong *)(param_1 + 0x2a0);
  lVar1 = *(longlong *)(param_1 + 0x2a8);
  do {
    if (lVar7 == lVar1) {
      return;
    }
    lVar5 = *(longlong *)(lVar7 + 8);
    if ((*(char *)(lVar5 + 0x10) != '\0') &&
       ((*(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0x28) + 0x18) == param_2 ||
        (*(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x28) + 0x28) + 0x18) == param_2)))) {
      plVar6 = (longlong *)param_3[1];
      if (plVar6 == (longlong *)param_3[2]) {
        lVar10 = (longlong)plVar6 - *param_3 >> 3;
        if (lVar10 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        uVar4 = param_3[2] - *param_3 >> 3;
        if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
          uVar9 = 0x1fffffffffffffff;
        }
        else {
          uVar4 = (uVar4 >> 1) + uVar4;
          uVar9 = lVar10 + 1U;
          if (lVar10 + 1U <= uVar4) {
            uVar9 = uVar4;
          }
          if (0x1fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        lVar3 = FUN_1e5dcc108e0(uVar9 * 8);
        *(longlong *)(lVar3 + lVar10 * 8) = lVar5;
        plVar2 = (longlong *)*param_3;
        if (plVar6 == (longlong *)param_3[1]) {
          lVar8 = param_3[1] - (longlong)plVar2;
          lVar5 = lVar3;
          plVar6 = plVar2;
        }
        else {
          FUN_1e5dd16b4d0(lVar3,plVar2,(longlong)plVar6 - (longlong)plVar2);
          lVar8 = param_3[1] - (longlong)plVar6;
          lVar5 = lVar10 * 8 + 8 + lVar3;
        }
        FUN_1e5dd16b4d0(lVar5,plVar6,lVar8);
        FUN_1e5dcc50890(param_3,lVar3,lVar10 + 1,uVar9);
      }
      else {
        *plVar6 = lVar5;
        param_3[1] = param_3[1] + 8;
      }
    }
    lVar7 = lVar7 + 0x10;
  } while( true );
}

