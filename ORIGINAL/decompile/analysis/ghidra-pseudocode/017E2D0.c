/* Ghidra decompilation of payload RVA 0x17E2D0.
   Recorded boundary 672 bytes; Ghidra body 672 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0017e2d0(undefined8 *param_1,ulonglong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *******pppppppuVar8;
  int *piVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  undefined8 *******pppppppuStackX_8;
  undefined8 *******pppppppuStack_38;
  undefined8 uStack_30;
  ulonglong uStack_28;
  ulonglong uStack_20;
  
  uVar11 = *param_2;
  if (uVar11 < (ulonglong)param_1[2]) {
    do {
      puVar6 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar6 = (undefined8 *)*param_1;
      }
      iVar5 = FUN_004cb390(*(undefined1 *)(uVar11 + (longlong)puVar6));
      if (iVar5 == 0) break;
      *param_2 = *param_2 + 1;
      uVar11 = *param_2;
    } while (uVar11 < (ulonglong)param_1[2]);
  }
  uVar1 = *param_2;
  uVar11 = uVar1;
  if (uVar1 < (ulonglong)param_1[2]) {
    puVar6 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar6 = (undefined8 *)*param_1;
    }
    if (*(char *)(uVar1 + (longlong)puVar6) != '+') {
      puVar6 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar6 = (undefined8 *)*param_1;
      }
      if (*(char *)(uVar1 + (longlong)puVar6) != '-') goto LAB_0017e363;
    }
    uVar11 = uVar1 + 1;
    *param_2 = uVar11;
  }
LAB_0017e363:
  bVar4 = false;
  if ((ulonglong)param_1[2] <= uVar11) {
    return 0;
  }
  do {
    bVar3 = bVar4;
    puVar6 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar6 = (undefined8 *)*param_1;
    }
    iVar5 = FUN_004cb230(*(undefined1 *)(uVar11 + (longlong)puVar6));
    if (iVar5 == 0) {
      uVar12 = param_1[3];
      puVar6 = param_1;
      if (0xf < uVar12) {
        puVar6 = (undefined8 *)*param_1;
      }
      uVar11 = *param_2;
      if (*(char *)(uVar11 + (longlong)puVar6) != '.') {
        puVar6 = param_1;
        if (0xf < uVar12) {
          puVar6 = (undefined8 *)*param_1;
        }
        if (*(char *)(uVar11 + (longlong)puVar6) != 'e') {
          puVar6 = param_1;
          if (0xf < uVar12) {
            puVar6 = (undefined8 *)*param_1;
          }
          if (*(char *)(uVar11 + (longlong)puVar6) != 'E') break;
        }
      }
    }
    bVar3 = true;
    *param_2 = *param_2 + 1;
    uVar11 = *param_2;
    bVar4 = true;
  } while (uVar11 < (ulonglong)param_1[2]);
  if (!bVar3) {
    return 0;
  }
  pppppppuStack_38 = (undefined8 *******)0x0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  if ((ulonglong)param_1[2] < uVar1) {
    FUN_00020e30();
LAB_0017e53c:
    FUN_00005ce0();
LAB_0017e542:
    FUN_0049d61c(0x66bc88);
  }
  else {
    uVar7 = param_1[2] - uVar1;
    uVar12 = uVar11 - uVar1;
    if (uVar7 < uVar11 - uVar1) {
      uVar12 = uVar7;
    }
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    if (0x7fffffffffffffff < uVar12) goto LAB_0017e53c;
    if (uVar12 < 0x10) {
      uStack_20 = 0xf;
      uStack_28 = uVar12;
      FUN_0056b4d0(&pppppppuStack_38,uVar1 + (longlong)param_1,uVar12);
      *(undefined1 *)((longlong)&pppppppuStack_38 + uVar12) = 0;
    }
    else {
      uVar7 = uVar12 | 0xf;
      uVar11 = 0x7fffffffffffffff;
      if ((uVar7 < 0x8000000000000000) && (uVar11 = uVar7, uVar7 < 0x16)) {
        uVar11 = 0x16;
      }
      pppppppuVar8 = (undefined8 *******)FUN_000108e0(uVar11 + 1);
      pppppppuStack_38 = pppppppuVar8;
      uStack_28 = uVar12;
      uStack_20 = uVar11;
      FUN_0056b4d0(pppppppuVar8,uVar1 + (longlong)param_1,uVar12);
      *(undefined1 *)((longlong)pppppppuVar8 + uVar12) = 0;
    }
    piVar9 = (int *)FUN_004c5c70();
    pppppppuVar8 = &pppppppuStack_38;
    if (0xf < uStack_20) {
      pppppppuVar8 = pppppppuStack_38;
    }
    *piVar9 = 0;
    FUN_004cafd4(pppppppuVar8,&pppppppuStackX_8);
    if (pppppppuVar8 == pppppppuStackX_8) goto LAB_0017e542;
    if (*piVar9 != 0x22) {
      *param_3 = CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da);
      if (uStack_20 < 0x10) {
        return 1;
      }
      if ((uStack_20 + 1 < 0x1000) ||
         ((ulonglong)((longlong)pppppppuStack_38 + (-8 - (longlong)pppppppuStack_38[-1])) < 0x20)) {
        FUN_0049c290();
        return 1;
      }
      goto LAB_0017e55b;
    }
  }
  FUN_0049d664(0x66bca0);
LAB_0017e55b:
  FUN_004c2024(0,0,0,0,0);
  pcVar2 = (code *)swi(3);
  uVar10 = (*pcVar2)();
  return uVar10;
}

