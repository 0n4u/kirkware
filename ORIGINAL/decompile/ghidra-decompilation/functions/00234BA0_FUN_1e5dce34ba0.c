/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34ba0
 * RVA: 0x234BA0
 * Ghidra symbol: FUN_1e5dce34ba0
 * Signature: undefined FUN_1e5dce34ba0(void)
 */

void FUN_1e5dce34ba0(longlong param_1,float *param_2,longlong *param_3,char param_4,char param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if ((param_4 == '\0') && (param_3[1] - *param_3 >> 3 != 0)) {
    param_3[1] = *param_3;
  }
  if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
    lVar2 = *(longlong *)(param_1 + 0x278);
    for (lVar10 = *(longlong *)(param_1 + 0x270); lVar10 != lVar2; lVar10 = lVar10 + 0x10) {
      plVar3 = *(longlong **)(lVar10 + 8);
      if ((((char)plVar3[2] != '\0') &&
          ((**(code **)(*plVar3 + 0x60))(plVar3,&local_38), local_38 < local_30)) &&
         (local_34 < local_2c)) {
        if (param_5 == '\0') {
          if (((*param_2 <= local_38) && (param_2[1] <= local_34)) &&
             ((local_30 <= param_2[2] && (local_2c <= param_2[3])))) goto LAB_1e5dce34ce5;
LAB_1e5dce34ca2:
          bVar4 = false;
        }
        else {
          if (((local_2c < param_2[1] || local_2c == param_2[1]) || (param_2[3] <= local_34)) ||
             ((local_30 < *param_2 || local_30 == *param_2 || (param_2[2] <= local_38))))
          goto LAB_1e5dce34ca2;
LAB_1e5dce34ce5:
          bVar4 = true;
        }
        if (bVar4) {
          plVar7 = (longlong *)param_3[1];
          if (plVar7 == (longlong *)param_3[2]) {
            lVar8 = (longlong)plVar7 - *param_3 >> 3;
            if (lVar8 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc21f50();
            }
            uVar1 = lVar8 + 1;
            uVar6 = param_3[2] - *param_3 >> 3;
            if (0x1fffffffffffffff - (uVar6 >> 1) < uVar6) {
              uVar11 = 0x1fffffffffffffff;
            }
            else {
              uVar6 = (uVar6 >> 1) + uVar6;
              uVar11 = uVar1;
              if (uVar1 <= uVar6) {
                uVar11 = uVar6;
              }
              if (0x1fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05b10();
              }
            }
            lVar5 = FUN_1e5dcc108e0(uVar11 * 8);
            *(longlong **)(lVar5 + lVar8 * 8) = plVar3;
            plVar3 = (longlong *)*param_3;
            if (plVar7 == (longlong *)param_3[1]) {
              lVar9 = param_3[1] - (longlong)plVar3;
              lVar8 = lVar5;
              plVar7 = plVar3;
            }
            else {
              FUN_1e5dd16b4d0(lVar5,plVar3,(longlong)plVar7 - (longlong)plVar3);
              lVar9 = param_3[1] - (longlong)plVar7;
              lVar8 = lVar5 + (lVar8 + 1) * 8;
            }
            FUN_1e5dd16b4d0(lVar8,plVar7,lVar9);
            FUN_1e5dcc50890(param_3,lVar5,uVar1,uVar11);
          }
          else {
            *plVar7 = (longlong)plVar3;
            param_3[1] = param_3[1] + 8;
          }
        }
      }
    }
  }
  return;
}

