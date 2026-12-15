/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34df0
 * RVA: 0x234DF0
 * Ghidra symbol: FUN_1e5dce34df0
 * Signature: undefined FUN_1e5dce34df0(void)
 */

void FUN_1e5dce34df0(longlong param_1,float *param_2,longlong *param_3)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong local_c8;
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  undefined1 local_a8 [8];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  ulonglong local_90;
  longlong local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  longlong local_50;
  undefined1 local_48 [32];
  
  if (param_3[1] - *param_3 >> 3 != 0) {
    param_3[1] = *param_3;
  }
  if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
    lVar7 = *(longlong *)(param_1 + 0x2a0);
    lVar3 = *(longlong *)(param_1 + 0x2a8);
    local_50 = lVar3;
    if (lVar7 != lVar3) {
      do {
        lVar6 = *(longlong *)(lVar7 + 8);
        if (*(char *)(lVar6 + 0x10) != '\0') {
          local_88 = lVar7;
          FUN_1e5dce31250(lVar6,&local_80);
          if ((((local_80 < *param_2) || (local_7c < param_2[1])) || (param_2[2] < local_78)) ||
             (param_2[3] < local_74)) {
            if (((local_7c < param_2[3]) && (param_2[1] <= local_74 && local_74 != param_2[1])) &&
               ((local_80 < param_2[2] && (*param_2 < local_78)))) {
              FUN_1e5dce30e20(lVar6,local_c0);
              local_c8 = *(ulonglong *)param_2;
              local_a0 = param_2[2];
              local_90 = *(ulonglong *)(param_2 + 2);
              local_9c = param_2[1];
              local_98 = *param_2;
              local_94 = param_2[3];
              piVar2 = (int *)FUN_1e5dce2dd10(local_48,local_c0,local_b8,local_b0,local_a8,&local_c8
                                              ,&local_a0);
              if (((0 < *piVar2) ||
                  (piVar2 = (int *)FUN_1e5dce2dd10(local_48,local_c0,local_b8,local_b0,local_a8,
                                                   &local_a0,&local_90), 0 < *piVar2)) ||
                 ((piVar2 = (int *)FUN_1e5dce2dd10(local_48,local_c0,local_b8,local_b0,local_a8,
                                                   &local_90,&local_98), 0 < *piVar2 ||
                  (piVar2 = (int *)FUN_1e5dce2dd10(local_48,local_c0,local_b8,local_b0,local_a8,
                                                   &local_98,&local_c8), 0 < *piVar2))))
              goto LAB_1e5dce3503b;
            }
          }
          else {
LAB_1e5dce3503b:
            plVar5 = (longlong *)param_3[1];
            if (plVar5 == (longlong *)param_3[2]) {
              lVar7 = (longlong)plVar5 - *param_3 >> 3;
              if (lVar7 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc21f50();
              }
              local_c8 = lVar7 + 1;
              uVar4 = param_3[2] - *param_3 >> 3;
              if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
                uVar8 = 0x1fffffffffffffff;
              }
              else {
                uVar4 = (uVar4 >> 1) + uVar4;
                uVar8 = local_c8;
                if (local_c8 <= uVar4) {
                  uVar8 = uVar4;
                }
                if (0x1fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05b10();
                }
              }
              lVar3 = FUN_1e5dcc108e0(uVar8 * 8);
              *(longlong *)(lVar3 + lVar7 * 8) = lVar6;
              plVar1 = (longlong *)*param_3;
              if (plVar5 == (longlong *)param_3[1]) {
                lVar6 = param_3[1] - (longlong)plVar1;
                lVar7 = lVar3;
                plVar5 = plVar1;
              }
              else {
                FUN_1e5dd16b4d0(lVar3,plVar1,(longlong)plVar5 - (longlong)plVar1);
                lVar6 = param_3[1] - (longlong)plVar5;
                lVar7 = lVar3 + (lVar7 + 1) * 8;
              }
              FUN_1e5dd16b4d0(lVar7,plVar5,lVar6);
              FUN_1e5dcc50890(param_3,lVar3,local_c8,uVar8);
              lVar7 = local_88;
              lVar3 = local_50;
            }
            else {
              *plVar5 = lVar6;
              param_3[1] = param_3[1] + 8;
            }
          }
        }
        lVar7 = lVar7 + 0x10;
      } while (lVar7 != lVar3);
    }
  }
  return;
}

