/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce72900
 * RVA: 0x272900
 * Ghidra symbol: FUN_1e5dce72900
 * Signature: undefined FUN_1e5dce72900(void)
 */

void FUN_1e5dce72900(longlong *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  ulonglong uVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 local_58 [32];
  undefined1 local_38 [48];
  
  piVar4 = param_2;
  do {
    if (piVar4 == (int *)0x0) {
      return;
    }
    if (*piVar4 == 0x1b) {
      if ((piVar4[4] < 0) && (uVar9 = ~piVar4[4], 0x3fffffff < (int)uVar9)) {
        puVar3 = (undefined8 *)*param_1;
        piVar7 = (int *)*puVar3;
        uVar8 = (longlong)puVar3[1] - (longlong)piVar7 >> 3;
        while (uVar5 = uVar8, 0 < (longlong)uVar5) {
          uVar8 = uVar5 >> 1;
          if (piVar7[uVar8 * 2 + 1] < (int)uVar9) {
            piVar7 = piVar7 + uVar8 * 2 + 2;
            uVar8 = uVar5 + (-1 - uVar8);
          }
        }
        if (((piVar7 == (int *)puVar3[1]) || (piVar7[1] != uVar9)) || (*piVar7 < 1)) {
          if (*(int *)((longlong)puVar3 + 0x2c) == 0) {
            *(undefined4 *)((longlong)puVar3 + 0x2c) = 2;
          }
          *(undefined8 *)(*param_1 + 0x30) = 0;
          *(undefined8 *)(*param_1 + 0x38) = 0;
          if ((*(uint *)(*param_1 + 0x28) & 0x40000) == 0) {
            FUN_1e5dcc0ca20(local_58,
                            "Encountered a forward reference to a marked sub-expression that does not exist."
                           );
            FUN_1e5dce44da0(local_38,local_58,2,0);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dce44e20(local_38);
          }
        }
      }
    }
    else if (*piVar4 == 0x1d) {
      lVar10 = *(longlong *)(piVar4 + 4);
      if (0x3fffffff < lVar10) {
        piVar1 = (int *)((undefined8 *)*param_1)[1];
        piVar7 = *(int **)*param_1;
        uVar8 = (longlong)piVar1 - (longlong)piVar7 >> 3;
        while (uVar5 = uVar8, 0 < (longlong)uVar5) {
          uVar8 = uVar5 >> 1;
          if (piVar7[uVar8 * 2 + 1] < (int)lVar10) {
            piVar7 = piVar7 + uVar8 * 2 + 2;
            uVar8 = uVar5 + (-1 - uVar8);
          }
        }
        if ((piVar7 == piVar1) || (piVar7[1] != (int)lVar10)) {
          iVar6 = -1;
        }
        else {
          iVar6 = *piVar7;
        }
        lVar10 = (longlong)iVar6;
      }
      piVar7 = param_2;
      if (-1 < lVar10) {
        do {
          if ((*piVar7 == 0) && (piVar7[4] == lVar10)) {
            *(int **)(piVar4 + 4) = piVar7;
            puVar2 = *(undefined4 **)(piVar7 + 2);
            goto joined_r0x01e5dce72a1d;
          }
          piVar7 = *(int **)(piVar7 + 2);
        } while (piVar7 != (int *)0x0);
      }
      if (*(int *)(*param_1 + 0x2c) == 0) {
        *(undefined4 *)(*param_1 + 0x2c) = 2;
      }
      *(undefined8 *)(*param_1 + 0x30) = 0;
      *(undefined8 *)(*param_1 + 0x38) = 0;
      if ((*(uint *)(*param_1 + 0x28) & 0x40000) == 0) {
        FUN_1e5dcc0ca20(local_58,
                        "Encountered a forward reference to a recursive sub-expression that does not exist."
                       );
        FUN_1e5dce44da0(local_38,local_58,2,0);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dce44e20(local_38);
      }
    }
LAB_1e5dce72b13:
    piVar4 = *(int **)(piVar4 + 2);
  } while( true );
joined_r0x01e5dce72a1d:
  if (puVar2 == (undefined4 *)0x0) goto LAB_1e5dce72b13;
  switch(*puVar2) {
  case 1:
    if ((int)puVar2[4] == lVar10) goto LAB_1e5dce72b13;
    break;
  case 0x12:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    iVar6 = puVar2[0x4c];
    if (iVar6 != 0) {
      if (0 < iVar6) {
        piVar4[6] = iVar6 + -1;
      }
      goto LAB_1e5dce72b13;
    }
  }
  puVar2 = *(undefined4 **)(puVar2 + 2);
  goto joined_r0x01e5dce72a1d;
}

