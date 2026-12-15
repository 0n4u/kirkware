/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd38b0
 * RVA: 0xD38B0
 * Ghidra symbol: FUN_1e5dccd38b0
 * Signature: undefined FUN_1e5dccd38b0(void)
 */

void FUN_1e5dccd38b0(float *param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  float *pfVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  float fVar11;
  
  if (param_2 != param_3) {
    pfVar1 = param_1 + 2;
    do {
      uVar10 = (((((ulonglong)*(byte *)(param_2 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)param_2 + 0x11)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)param_2 + 0x12)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)param_2 + 0x13)) * 0x100000001b3;
      uVar7 = *(ulonglong *)(param_1 + 0xc) & uVar10;
      puVar8 = (undefined8 *)(uVar7 * 2);
      puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar7 * 0x10);
      puVar9 = *(undefined8 **)pfVar1;
      if (puVar5 == puVar9) {
LAB_1e5dccd3976:
        if (*(longlong *)(param_1 + 4) == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d640("unordered_map/set too long");
        }
        puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x18,puVar8,0xaaaaaaaaaaaaaaa,param_4,pfVar1,0);
        puVar5[2] = param_2[2];
        fVar11 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
        if (*param_1 <= fVar11 && fVar11 != *param_1) {
          uVar6 = FUN_1e5dcc2b390(param_1);
          FUN_1e5dcc21f70(param_1,uVar6);
          puVar8 = *(undefined8 **)
                    (*(longlong *)(param_1 + 6) + 8 +
                    (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
          puVar9 = *(undefined8 **)pfVar1;
          if (puVar8 != puVar9) {
            iVar2 = *(int *)(puVar8 + 2);
            puVar9 = puVar8;
            while (*(int *)(puVar5 + 2) != iVar2) {
              if (puVar9 == *(undefined8 **)
                             (*(longlong *)(param_1 + 6) +
                             (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10)) goto LAB_1e5dccd3a51;
              puVar9 = (undefined8 *)puVar9[1];
              iVar2 = *(int *)(puVar9 + 2);
            }
            puVar9 = (undefined8 *)*puVar9;
          }
        }
LAB_1e5dccd3a51:
        puVar8 = (undefined8 *)puVar9[1];
        *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
        *puVar5 = puVar9;
        puVar5[1] = puVar8;
        *puVar8 = puVar5;
        puVar9[1] = puVar5;
        uVar10 = *(ulonglong *)(param_1 + 0xc) & uVar10;
        lVar3 = *(longlong *)(param_1 + 6);
        puVar4 = *(undefined8 **)(lVar3 + uVar10 * 0x10);
        if (puVar4 == *(undefined8 **)pfVar1) {
          *(undefined8 **)(lVar3 + uVar10 * 0x10) = puVar5;
LAB_1e5dccd3aa1:
          *(undefined8 **)(lVar3 + 8 + uVar10 * 0x10) = puVar5;
        }
        else if (puVar4 == puVar9) {
          *(undefined8 **)(lVar3 + uVar10 * 0x10) = puVar5;
        }
        else if (*(undefined8 **)(lVar3 + 8 + uVar10 * 0x10) == puVar8) goto LAB_1e5dccd3aa1;
      }
      else {
        puVar8 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar7 * 0x10);
        iVar2 = *(int *)(puVar5 + 2);
        puVar9 = puVar5;
        while ((int)param_2[2] != iVar2) {
          if (puVar9 == puVar8) goto LAB_1e5dccd3976;
          puVar9 = (undefined8 *)puVar9[1];
          iVar2 = *(int *)(puVar9 + 2);
        }
      }
      param_2 = (longlong *)*param_2;
    } while (param_2 != param_3);
  }
  return;
}

