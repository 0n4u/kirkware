/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4f570
 * RVA: 0x4F570
 * Ghidra symbol: FUN_1e5dcc4f570
 * Signature: undefined FUN_1e5dcc4f570(void)
 */

void FUN_1e5dcc4f570(longlong *param_1,undefined1 *param_2)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  puVar5 = (undefined1 *)param_1[1];
  if (puVar5 != (undefined1 *)param_1[2]) {
    *puVar5 = *param_2;
    param_1[1] = param_1[1] + 1;
    return;
  }
  lVar8 = (longlong)puVar5 - *param_1;
  if (lVar8 != 0x7fffffffffffffff) {
    uVar4 = param_1[2] - *param_1;
    uVar1 = lVar8 + 1;
    uVar6 = 0x7fffffffffffffff;
    if ((uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1)) &&
       (uVar6 = (uVar4 >> 1) + uVar4, uVar6 < uVar1)) {
      uVar6 = uVar1;
    }
    lVar3 = FUN_1e5dcc108e0(uVar6);
    *(undefined1 *)(lVar8 + lVar3) = *param_2;
    puVar2 = (undefined1 *)*param_1;
    if (puVar5 == (undefined1 *)param_1[1]) {
      lVar7 = param_1[1] - (longlong)puVar2;
      lVar8 = lVar3;
      puVar5 = puVar2;
    }
    else {
      FUN_1e5dd16b4d0(lVar3,puVar2,(longlong)puVar5 - (longlong)puVar2);
      lVar7 = param_1[1] - (longlong)puVar5;
      lVar8 = lVar8 + 1 + lVar3;
    }
    FUN_1e5dd16b4d0(lVar8,puVar5,lVar7);
    FUN_1e5dcc50e30(param_1,lVar3,uVar1,uVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc21f50();
}

