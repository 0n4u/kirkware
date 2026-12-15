/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2260
 * RVA: 0xE2260
 * Ghidra symbol: FUN_1e5dcce2260
 * Signature: undefined FUN_1e5dcce2260(void)
 */

void FUN_1e5dcce2260(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_res8;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  plVar1 = param_1 + 0xe;
  if (param_1[0xe] != param_1[0xf]) {
    param_1[0xf] = param_1[0xe];
  }
  lVar10 = *param_1;
  uVar6 = param_1[0xd];
  local_res8 = 0;
  lVar4 = 0;
  if ((uVar6 < (ulonglong)((param_1[1] - lVar10 >> 3) * 0x6db6db6db6db6db7)) &&
     (*(int *)(uVar6 * 0x38 + lVar10) == 0)) {
    while (lVar4 = local_res8, (ulonglong)(param_1[0xf] - *plVar1 >> 4) < 0x40) {
      lVar10 = uVar6 * 0x38 + lVar10;
      (**(code **)(*(longlong *)(lVar10 + 8) + 0x18))(lVar10 + 8,&local_48);
      puVar7 = (undefined4 *)param_1[0xf];
      if (puVar7 == (undefined4 *)param_1[0x10]) {
        lVar4 = (longlong)puVar7 - *plVar1 >> 4;
        if (lVar4 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        uVar6 = lVar4 + 1;
        uVar5 = param_1[0x10] - *plVar1 >> 4;
        if (0xfffffffffffffff - (uVar5 >> 1) < uVar5) {
          uVar8 = 0xfffffffffffffff;
        }
        else {
          uVar5 = (uVar5 >> 1) + uVar5;
          uVar8 = uVar6;
          if (uVar6 <= uVar5) {
            uVar8 = uVar5;
          }
          if (0xfffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        lVar3 = FUN_1e5dcc108e0(uVar8 << 4);
        puVar2 = (undefined4 *)(lVar4 * 0x10 + lVar3);
        *puVar2 = local_48;
        puVar2[1] = uStack_44;
        puVar2[2] = uStack_40;
        puVar2[3] = uStack_3c;
        puVar2 = (undefined4 *)*plVar1;
        if (puVar7 == (undefined4 *)param_1[0xf]) {
          lVar9 = param_1[0xf] - (longlong)puVar2;
          lVar4 = lVar3;
          puVar7 = puVar2;
        }
        else {
          FUN_1e5dd16b4d0(lVar3,puVar2,(longlong)puVar7 - (longlong)puVar2);
          lVar9 = param_1[0xf] - (longlong)puVar7;
          lVar4 = lVar4 * 0x10 + 0x10 + lVar3;
        }
        FUN_1e5dd16b4d0(lVar4,puVar7,lVar9);
        FUN_1e5dcd0dbf0(plVar1,lVar3,uVar6,uVar8);
      }
      else {
        *puVar7 = local_48;
        puVar7[1] = uStack_44;
        puVar7[2] = uStack_40;
        puVar7[3] = uStack_3c;
        param_1[0xf] = param_1[0xf] + 0x10;
      }
      lVar4 = (**(code **)(*(longlong *)(lVar10 + 8) + 0x10))(lVar10 + 8);
      lVar4 = local_res8 + lVar4;
      uVar6 = param_1[0xd] + 1;
      param_1[0xd] = uVar6;
      lVar10 = *param_1;
      if (((ulonglong)((param_1[1] - lVar10 >> 3) * 0x6db6db6db6db6db7) <= uVar6) ||
         (local_res8 = lVar4, *(int *)(uVar6 * 0x38 + lVar10) != 0)) break;
    }
  }
  *param_2 = (longlong)plVar1;
  param_2[1] = lVar4;
  return;
}

