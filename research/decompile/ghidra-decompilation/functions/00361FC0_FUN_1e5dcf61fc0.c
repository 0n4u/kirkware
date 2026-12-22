/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61fc0
 * RVA: 0x361FC0
 * Ghidra symbol: FUN_1e5dcf61fc0
 * Signature: undefined FUN_1e5dcf61fc0(void)
 */

undefined8 * FUN_1e5dcf61fc0(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  
  lVar5 = *param_1;
  lVar1 = param_1[1] - lVar5 >> 5;
  if (lVar1 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = lVar1 + 1;
  uVar2 = param_1[2] - lVar5 >> 5;
  if (uVar2 <= 0x7ffffffffffffff - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar4 = uVar9;
    if (uVar9 <= uVar2) {
      uVar4 = uVar2;
    }
    if (uVar4 < 0x800000000000000) {
      uVar2 = uVar4 * 0x20;
      if (uVar2 < 0x1000) {
        if (uVar2 == 0) {
          puVar3 = (undefined8 *)0x0;
        }
        else {
          puVar3 = (undefined8 *)FUN_1e5dd09bee4();
        }
      }
      else {
        if (uVar2 + 0x27 <= uVar2) goto LAB_1e5dcf6216d;
        lVar1 = FUN_1e5dd09bee4(uVar2 + 0x27);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4();
        }
        puVar3 = (undefined8 *)(lVar1 + 0x27U & 0xffffffffffffffe0);
        puVar3[-1] = lVar1;
      }
      puVar6 = (undefined8 *)((param_2 - lVar5 & 0xffffffffffffffe0U) + (longlong)puVar3);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)(param_3 + lVar5) != '\0');
      puVar8 = puVar3;
      puVar10 = puVar6 + 4;
      FUN_1e5dcc0ca90(puVar6,param_3);
      lVar1 = param_1[1];
      lVar5 = *param_1;
      puVar7 = puVar3;
      if (param_2 != lVar1) {
        FUN_1e5dcc2ae10(lVar5,param_2,puVar3,param_1,puVar8,uVar9,puVar10);
        lVar1 = param_1[1];
        lVar5 = param_2;
        puVar7 = puVar6 + 4;
      }
      FUN_1e5dcc2ae10(lVar5,lVar1,puVar7,param_1,puVar8,uVar9,puVar10);
      FUN_1e5dcc2afe0(param_1,puVar3,uVar9,uVar4);
      return puVar6;
    }
  }
LAB_1e5dcf6216d:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05b10();
}

