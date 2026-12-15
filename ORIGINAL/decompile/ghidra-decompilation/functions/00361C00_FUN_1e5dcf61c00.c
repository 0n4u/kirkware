/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61c00
 * RVA: 0x361C00
 * Ghidra symbol: FUN_1e5dcf61c00
 * Signature: undefined FUN_1e5dcf61c00(void)
 */

void FUN_1e5dcf61c00(ulonglong *param_1,ulonglong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 local_res18;
  
  local_res18 = param_3;
  if (param_2 <= (ulonglong)((longlong)(param_1[1] - *param_1) >> 3)) {
    FUN_1e5dcc0f950(*param_1,param_1[1],&local_res18);
    return;
  }
  if (0x1fffffffffffffff < param_2) {
LAB_1e5dcf61d2e:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  uVar2 = param_2 * 8;
  if (uVar2 < 0x1000) {
    if (uVar2 == 0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6 = (undefined8 *)FUN_1e5dd09bee4(uVar2);
    }
  }
  else {
    if (uVar2 + 0x27 <= uVar2) goto LAB_1e5dcf61d2e;
    lVar3 = FUN_1e5dd09bee4();
    if (lVar3 == 0) goto LAB_1e5dcf61d34;
    puVar6 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
    puVar6[-1] = lVar3;
  }
  uVar2 = *param_1;
  lVar3 = (longlong)(param_1[2] - uVar2) >> 3;
  if (lVar3 != 0) {
    uVar5 = lVar3 * 8;
    uVar4 = uVar2;
    if (0xfff < uVar5) {
      uVar4 = *(ulonglong *)(uVar2 - 8);
      uVar5 = uVar5 + 0x27;
      if (0x1f < (uVar2 - uVar4) - 8) {
LAB_1e5dcf61d34:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(uVar4,uVar5);
  }
  puVar1 = puVar6 + param_2;
  *param_1 = (ulonglong)puVar6;
  param_1[1] = (ulonglong)puVar1;
  param_1[2] = (ulonglong)puVar1;
  for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    *puVar6 = param_3;
  }
  return;
}

