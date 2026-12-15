/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc65a20
 * RVA: 0x65A20
 * Ghidra symbol: FUN_1e5dcc65a20
 * Signature: undefined FUN_1e5dcc65a20(void)
 */

longlong * FUN_1e5dcc65a20(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  longlong local_38;
  longlong lStack_30;
  undefined8 local_28;
  
  lVar3 = param_3[1];
  lVar4 = *param_3;
  lVar1 = lVar4 + lVar3;
  if (lVar1 == 0) {
    param_1[0xf] = param_1[0xe];
    param_1[0x10] = param_1[0xe];
    lVar1 = param_1[0x11];
    local_58 = 0;
    lStack_50 = 0;
    local_48 = 0;
    *(longlong *)param_1[3] = lVar1;
    *(longlong *)param_1[7] = lVar1;
    *(undefined4 *)param_1[10] = 0;
    (**(code **)(*(longlong *)param_1[0xd] + 0x58))((longlong *)param_1[0xd],&local_38,&local_58,3);
    if (local_38 + lStack_30 != 0) {
      FUN_1e5dcc17240(&local_38,"could not seek underlying stream.");
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_38,&DAT_1e5dd2f1b08);
    }
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    puVar5 = (undefined8 *)param_1[0x12];
    param_1[0x12] = 0;
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)*puVar5)(puVar5,1);
    }
    *param_2 = 0;
  }
  else {
    lVar10 = param_1[0x15];
    iVar8 = *(int *)param_1[10];
    if (lVar1 != (lVar10 - iVar8) + param_1[0x16]) {
      do {
        (**(code **)(*param_1 + 0x30))(param_1);
        puVar6 = (ulonglong *)param_1[3];
        lVar1 = *(longlong *)param_1[7];
        uVar2 = *(int *)param_1[10] + lVar1;
        lVar10 = (((lVar4 - lVar1) - param_1[0x16]) - param_1[0x15]) + lVar3 + uVar2;
        uVar7 = lVar1 + lVar10;
        if (lVar10 < 0) {
          if (*puVar6 <= uVar7) goto LAB_1e5dcc65c1c;
          uVar2 = param_1[0x11];
          param_1[0xf] = param_1[0xe];
          param_1[0x10] = param_1[0xe];
          *puVar6 = uVar2;
          local_38 = 0;
          lStack_30 = 0;
          local_28 = 0;
          *(ulonglong *)param_1[7] = uVar2;
          *(undefined4 *)param_1[10] = 0;
          (**(code **)(*(longlong *)param_1[0xd] + 0x58))
                    ((longlong *)param_1[0xd],&local_58,&local_38,3);
          if (local_58 + lStack_50 != 0) {
            FUN_1e5dcc17240(&local_38,"could not seek underlying stream.");
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(&local_38,&DAT_1e5dd2f1b08);
          }
          param_1[0x15] = 0;
          param_1[0x16] = 0;
          param_1[0x17] = 0;
          puVar5 = (undefined8 *)param_1[0x12];
          param_1[0x12] = 0;
          if (puVar5 != (undefined8 *)0x0) {
            (**(code **)*puVar5)(puVar5,1);
          }
        }
        else {
          lVar9 = (longlong)*(int *)param_1[10];
          if (uVar7 < uVar2) {
            lVar9 = lVar10;
          }
          uVar7 = lVar9 + lVar1;
LAB_1e5dcc65c1c:
          *puVar6 = *puVar6;
          *(ulonglong *)param_1[7] = uVar7;
          *(int *)param_1[10] = (int)uVar2 - (int)uVar7;
        }
        lVar10 = param_1[0x15];
        iVar8 = *(int *)param_1[10];
      } while (*param_3 + lVar3 != (lVar10 - iVar8) + param_1[0x16]);
    }
    *param_2 = (lVar10 - iVar8) + param_1[0x16];
  }
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}

