/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf617f0
 * RVA: 0x3617F0
 * Ghidra symbol: FUN_1e5dcf617f0
 * Signature: undefined FUN_1e5dcf617f0(void)
 */

void FUN_1e5dcf617f0(float *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    uVar9 = (((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_2[1]) *
              0x100000001b3 ^ (ulonglong)param_2[2]) * 0x100000001b3 ^ (ulonglong)param_2[3]) *
            0x100000001b3;
    puVar5 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (uVar9 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
    puVar8 = *(undefined8 **)(param_1 + 2);
    if (puVar5 == puVar8) {
LAB_1e5dcf618d9:
      if (*(longlong *)(param_1 + 4) == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d640("unordered_map/set too long");
      }
      puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x18);
      puVar5[2] = *(undefined8 *)param_2;
      uVar2 = *(ulonglong *)(param_1 + 0xe);
      if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar2) {
        fVar11 = (float)FUN_1e5dd0d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
        lVar6 = 0;
        if ((9.223372e+18 <= fVar11) && (fVar11 = fVar11 - 9.223372e+18, fVar11 < 9.223372e+18)) {
          lVar6 = -0x8000000000000000;
        }
        uVar7 = 8;
        if (8 < (ulonglong)((longlong)fVar11 + lVar6)) {
          uVar7 = (longlong)fVar11 + lVar6;
        }
        uVar10 = uVar2;
        if ((uVar2 < uVar7) && ((0x1ff < uVar2 || (uVar10 = uVar2 * 8, uVar2 * 8 < uVar7)))) {
          uVar10 = uVar7;
        }
        FUN_1e5dcf61d40(param_1,uVar10);
        puVar3 = *(undefined8 **)
                  (*(longlong *)(param_1 + 6) + 8 + (uVar9 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
        puVar8 = *(undefined8 **)(param_1 + 2);
        if (puVar3 != puVar8) {
          iVar1 = *(int *)(puVar3 + 2);
          puVar8 = puVar3;
          while (*(int *)(puVar5 + 2) != iVar1) {
            if (puVar8 == *(undefined8 **)
                           (*(longlong *)(param_1 + 6) +
                           (uVar9 & *(ulonglong *)(param_1 + 0xc)) * 0x10)) goto LAB_1e5dcf61a31;
            puVar8 = (undefined8 *)puVar8[1];
            iVar1 = *(int *)(puVar8 + 2);
          }
          puVar8 = (undefined8 *)*puVar8;
        }
      }
LAB_1e5dcf61a31:
      puVar3 = (undefined8 *)puVar8[1];
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
      *puVar5 = puVar8;
      puVar5[1] = puVar3;
      *puVar3 = puVar5;
      puVar8[1] = puVar5;
      lVar6 = *(longlong *)(param_1 + 6);
      uVar9 = uVar9 & *(ulonglong *)(param_1 + 0xc);
      puVar4 = *(undefined8 **)(lVar6 + uVar9 * 0x10);
      if (puVar4 == *(undefined8 **)(param_1 + 2)) {
        *(undefined8 **)(lVar6 + uVar9 * 0x10) = puVar5;
LAB_1e5dcf61a8c:
        *(undefined8 **)(lVar6 + 8 + uVar9 * 0x10) = puVar5;
      }
      else if (puVar4 == puVar8) {
        *(undefined8 **)(lVar6 + uVar9 * 0x10) = puVar5;
      }
      else if (*(undefined8 **)(lVar6 + 8 + uVar9 * 0x10) == puVar3) goto LAB_1e5dcf61a8c;
    }
    else {
      iVar1 = *(int *)(puVar5 + 2);
      puVar8 = puVar5;
      while (*(int *)param_2 != iVar1) {
        if (puVar8 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (uVar9 & *(ulonglong *)(param_1 + 0xc)) * 0x10)
           ) goto LAB_1e5dcf618d9;
        puVar8 = (undefined8 *)puVar8[1];
        iVar1 = *(int *)(puVar8 + 2);
      }
    }
    param_2 = param_2 + 8;
  } while( true );
}

