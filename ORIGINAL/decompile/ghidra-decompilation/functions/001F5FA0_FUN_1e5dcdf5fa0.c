/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf5fa0
 * RVA: 0x1F5FA0
 * Ghidra symbol: FUN_1e5dcdf5fa0
 * Signature: undefined FUN_1e5dcdf5fa0(void)
 */

void FUN_1e5dcdf5fa0(float *param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  float *pfVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  float fVar10;
  
  if (param_2 != param_3) {
    pfVar1 = param_1 + 2;
    do {
      uVar9 = (((((ulonglong)*(byte *)(param_2 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)param_2 + 0x11)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)param_2 + 0x12)) * 0x100000001b3 ^
              (ulonglong)*(byte *)((longlong)param_2 + 0x13)) * 0x100000001b3;
      uVar6 = *(ulonglong *)(param_1 + 0xc) & uVar9;
      puVar7 = (undefined8 *)(uVar6 * 2);
      puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar6 * 0x10);
      puVar8 = *(undefined8 **)pfVar1;
      if (puVar5 == puVar8) {
LAB_1e5dcdf6066:
        if (*(longlong *)(param_1 + 4) == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d640("unordered_map/set too long");
        }
        puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x18,puVar7,0xaaaaaaaaaaaaaaa,param_4,pfVar1,0);
        *(int *)(puVar5 + 2) = (int)param_2[2];
        fVar10 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
        if (*param_1 <= fVar10 && fVar10 != *param_1) {
          FUN_1e5dcdb0b90(param_1);
          puVar7 = *(undefined8 **)
                    (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10
                    );
          puVar8 = *(undefined8 **)pfVar1;
          if (puVar7 != puVar8) {
            iVar2 = *(int *)(puVar7 + 2);
            puVar8 = puVar7;
            while (*(int *)(puVar5 + 2) != iVar2) {
              if (puVar8 == *(undefined8 **)
                             (*(longlong *)(param_1 + 6) +
                             (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10)) goto LAB_1e5dcdf6131;
              puVar8 = (undefined8 *)puVar8[1];
              iVar2 = *(int *)(puVar8 + 2);
            }
            puVar8 = (undefined8 *)*puVar8;
          }
        }
LAB_1e5dcdf6131:
        puVar7 = (undefined8 *)puVar8[1];
        *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
        *puVar5 = puVar8;
        puVar5[1] = puVar7;
        *puVar7 = puVar5;
        puVar8[1] = puVar5;
        uVar9 = *(ulonglong *)(param_1 + 0xc) & uVar9;
        lVar3 = *(longlong *)(param_1 + 6);
        puVar4 = *(undefined8 **)(lVar3 + uVar9 * 0x10);
        if (puVar4 == *(undefined8 **)pfVar1) {
          *(undefined8 **)(lVar3 + uVar9 * 0x10) = puVar5;
LAB_1e5dcdf6181:
          *(undefined8 **)(lVar3 + 8 + uVar9 * 0x10) = puVar5;
        }
        else if (puVar4 == puVar8) {
          *(undefined8 **)(lVar3 + uVar9 * 0x10) = puVar5;
        }
        else if (*(undefined8 **)(lVar3 + 8 + uVar9 * 0x10) == puVar7) goto LAB_1e5dcdf6181;
      }
      else {
        puVar7 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar6 * 0x10);
        iVar2 = *(int *)(puVar5 + 2);
        puVar8 = puVar5;
        while ((int)param_2[2] != iVar2) {
          if (puVar8 == puVar7) goto LAB_1e5dcdf6066;
          puVar8 = (undefined8 *)puVar8[1];
          iVar2 = *(int *)(puVar8 + 2);
        }
      }
      param_2 = (longlong *)*param_2;
    } while (param_2 != param_3);
  }
  return;
}

