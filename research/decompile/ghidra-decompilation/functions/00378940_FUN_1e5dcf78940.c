/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf78940
 * RVA: 0x378940
 * Ghidra symbol: FUN_1e5dcf78940
 * Signature: undefined FUN_1e5dcf78940(void)
 */

int * FUN_1e5dcf78940(longlong *param_1,longlong *param_2,uint param_3,int param_4,int param_5,
                     char param_6,undefined8 *param_7,uint *param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  short sVar15;
  undefined2 uVar16;
  int *piVar17;
  short sVar18;
  code *pcVar19;
  ulonglong uVar20;
  undefined2 *puVar21;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [12];
  
  lVar1 = *param_1;
  uVar20 = (ulonglong)param_3;
  if ((code *)param_2[4] == (code *)0x0) {
    if (*(uint *)(param_2 + 1) < param_3) {
      uVar9 = 0x55;
      goto LAB_1e5dcf789d8;
    }
  }
  else {
    iVar2 = (*(code *)param_2[4])(param_2,uVar20,0);
    uVar9 = -(uint)(iVar2 != 0) & 0x55;
    if (iVar2 != 0) {
LAB_1e5dcf789d8:
      return (int *)(ulonglong)uVar9;
    }
  }
  *(uint *)((longlong)param_2 + 0xc) = param_3;
  sVar15 = 0;
  if (*(uint *)(param_2 + 1) <= param_3 + 1) {
    return (int *)0x55;
  }
  if ((code *)param_2[4] == (code *)0x0) {
    puVar8 = (undefined1 *)(*param_2 + uVar20);
    uVar9 = param_3;
    if (puVar8 == (undefined1 *)0x0) goto LAB_1e5dcf789fd;
  }
  else {
    iVar2 = (*(code *)param_2[4])(param_2,uVar20,local_58);
    if (iVar2 != 2) {
      return (int *)0x55;
    }
    puVar8 = local_58;
    uVar9 = *(uint *)((longlong)param_2 + 0xc);
  }
  sVar15 = CONCAT11(*puVar8,puVar8[1]);
LAB_1e5dcf789fd:
  uVar9 = uVar9 + 2;
  iVar2 = sVar15 + 1;
  *(uint *)((longlong)param_2 + 0xc) = uVar9;
  if (0xfef < iVar2) {
    return (int *)0x8;
  }
  iVar12 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = 0;
      uVar13 = *(uint *)(param_2 + 1);
      if (uVar13 <= uVar9 + 3) {
        return (int *)0x55;
      }
      if ((code *)param_2[4] == (code *)0x0) {
        puVar8 = (undefined1 *)((ulonglong)uVar9 + *param_2);
        if (puVar8 != (undefined1 *)0x0) goto LAB_1e5dcf78a9d;
      }
      else {
        iVar3 = (*(code *)param_2[4])(param_2,(ulonglong)uVar9,local_48);
        if (iVar3 != 4) {
          return (int *)0x55;
        }
        uVar9 = *(uint *)((longlong)param_2 + 0xc);
        puVar8 = local_48;
        uVar13 = *(uint *)(param_2 + 1);
LAB_1e5dcf78a9d:
        iVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
      }
      uVar10 = uVar9 + 4;
      sVar15 = 0;
      *(uint *)((longlong)param_2 + 0xc) = uVar10;
      if (uVar13 <= uVar9 + 5) {
        return (int *)0x55;
      }
      if ((code *)param_2[4] == (code *)0x0) {
        puVar8 = (undefined1 *)(*param_2 + (ulonglong)uVar10);
        if (puVar8 != (undefined1 *)0x0) goto LAB_1e5dcf78b0e;
      }
      else {
        iVar4 = (*(code *)param_2[4])(param_2,uVar10,local_54);
        if (iVar4 != 2) {
          return (int *)0x55;
        }
        uVar10 = *(uint *)((longlong)param_2 + 0xc);
        puVar8 = local_54;
        uVar13 = *(uint *)(param_2 + 1);
LAB_1e5dcf78b0e:
        sVar15 = CONCAT11(*puVar8,puVar8[1]);
      }
      sVar18 = 0;
      uVar9 = uVar10 + 2;
      *(uint *)((longlong)param_2 + 0xc) = uVar9;
      if (uVar13 <= uVar10 + 3) {
        return (int *)0x55;
      }
      if ((code *)param_2[4] == (code *)0x0) {
        puVar8 = (undefined1 *)(*param_2 + (ulonglong)uVar9);
        if (puVar8 != (undefined1 *)0x0) goto LAB_1e5dcf78b64;
      }
      else {
        iVar4 = (*(code *)param_2[4])(param_2,uVar9,local_50,2);
        if (iVar4 != 2) {
          return (int *)0x55;
        }
        uVar9 = *(uint *)((longlong)param_2 + 0xc);
        puVar8 = local_50;
LAB_1e5dcf78b64:
        sVar18 = CONCAT11(*puVar8,puVar8[1]);
      }
      uVar9 = uVar9 + 2;
      *(uint *)((longlong)param_2 + 0xc) = uVar9;
      if (iVar3 == param_5) {
        *param_8 = (int)sVar15 + 1;
        if (0xaa6 < (uint)(int)sVar15) {
          return (int *)0x8;
        }
        piVar5 = (int *)FUN_1e5dcf7aad0(param_2,(int)sVar18 + param_3);
        if ((int)piVar5 != 0) {
          return piVar5;
        }
        uVar9 = *param_8;
        if ((int)uVar9 < 0) {
          return (int *)0x6;
        }
        if (uVar9 == 0) {
          puVar6 = (undefined2 *)0x0;
        }
        else {
          if (0xfffffff < (int)uVar9) {
            return (int *)&DAT_0000000a;
          }
          puVar6 = (undefined2 *)(**(code **)(lVar1 + 8))(lVar1,uVar9 * 8);
          if (puVar6 == (undefined2 *)0x0) {
            return (int *)0x40;
          }
        }
        iVar2 = 0;
        uVar9 = *param_8;
        puVar21 = puVar6;
        if (0 < (int)uVar9) goto LAB_1e5dcf78c43;
        goto LAB_1e5dcf78da6;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar2);
  }
  return (int *)0x1;
LAB_1e5dcf78c43:
  do {
    uVar13 = 0;
    uVar9 = *(uint *)((longlong)param_2 + 0xc);
    uVar16 = 0;
    if (*(uint *)(param_2 + 1) <= uVar9 + 1) {
LAB_1e5dcf78e07:
      piVar5 = (int *)0x55;
      *puVar21 = 0;
      goto LAB_1e5dcf78e94;
    }
    if ((code *)param_2[4] == (code *)0x0) {
      puVar8 = (undefined1 *)(*param_2 + (ulonglong)uVar9);
      if (puVar8 != (undefined1 *)0x0) goto LAB_1e5dcf78c8a;
    }
    else {
      iVar12 = (*(code *)param_2[4])(param_2,(ulonglong)uVar9,local_4c,2);
      if (iVar12 != 2) goto LAB_1e5dcf78e07;
      uVar9 = *(uint *)((longlong)param_2 + 0xc);
      puVar8 = local_4c;
LAB_1e5dcf78c8a:
      uVar16 = CONCAT11(*puVar8,puVar8[1]);
    }
    *(uint *)((longlong)param_2 + 0xc) = uVar9 + 2;
    *puVar21 = uVar16;
    iVar12 = *(int *)((longlong)param_2 + 0xc);
    uVar9 = iVar12 + 2;
    if ((code *)param_2[4] == (code *)0x0) {
      if (uVar9 <= *(uint *)(param_2 + 1)) goto LAB_1e5dcf78cdc;
LAB_1e5dcf78dfd:
      piVar5 = (int *)0x55;
      goto LAB_1e5dcf78e94;
    }
    iVar3 = (*(code *)param_2[4])(param_2,uVar9,0,0);
    piVar5 = (int *)(ulonglong)(-(uint)(iVar3 != 0) & 0x55);
    if (iVar3 != 0) goto LAB_1e5dcf78e94;
LAB_1e5dcf78cdc:
    *(uint *)((longlong)param_2 + 0xc) = uVar9;
    if (*(uint *)(param_2 + 1) <= iVar12 + 5U) goto LAB_1e5dcf78dfd;
    if ((code *)param_2[4] == (code *)0x0) {
      puVar8 = (undefined1 *)((ulonglong)uVar9 + *param_2);
      pcVar19 = (code *)0x0;
      if (puVar8 != (undefined1 *)0x0) goto LAB_1e5dcf78d25;
    }
    else {
      iVar12 = (*(code *)param_2[4])(param_2,uVar9,local_44);
      if (iVar12 != 4) goto LAB_1e5dcf78dfd;
      uVar9 = *(uint *)((longlong)param_2 + 0xc);
      puVar8 = local_44;
      pcVar19 = (code *)param_2[4];
LAB_1e5dcf78d25:
      uVar13 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
    }
    *(uint *)((longlong)param_2 + 0xc) = uVar9 + 4;
    uVar9 = uVar9 + 8;
    if (pcVar19 == (code *)0x0) {
      if (*(uint *)(param_2 + 1) < uVar9) goto LAB_1e5dcf78dfd;
    }
    else {
      iVar12 = (*pcVar19)(param_2,uVar9,0);
      piVar5 = (int *)(ulonglong)(-(uint)(iVar12 != 0) & 0x55);
      if (iVar12 != 0) goto LAB_1e5dcf78e94;
    }
    *(uint *)((longlong)param_2 + 0xc) = uVar9;
    if ((int)uVar13 < 0) {
      piVar5 = (int *)0x8;
      goto LAB_1e5dcf78e94;
    }
    iVar2 = iVar2 + 1;
    *(uint *)(puVar21 + 2) = uVar13 & 0xffffff;
    uVar9 = *param_8;
    puVar21 = puVar21 + 4;
  } while (iVar2 < (int)uVar9);
LAB_1e5dcf78da6:
  piVar14 = (int *)0x0;
  if (param_6 == '\0') {
LAB_1e5dcf78dcf:
    if ((int)uVar9 < 0) {
      piVar5 = (int *)0x6;
      goto LAB_1e5dcf78e94;
    }
    piVar7 = piVar14;
    if (uVar9 != 0) goto LAB_1e5dcf78dd9;
  }
  else {
    FUN_1e5dd0cfb00(puVar6,(longlong)(int)uVar9,8,&LAB_1e5dcf7db10);
    uVar9 = *param_8;
    if ((int)uVar9 < 1) goto LAB_1e5dcf78dcf;
LAB_1e5dcf78dd9:
    if (0x1fffffff < uVar9) {
      piVar5 = (int *)&DAT_0000000a;
      goto LAB_1e5dcf78e94;
    }
    piVar7 = (int *)(**(code **)(lVar1 + 8))(lVar1,uVar9 * 4);
    uVar9 = 0x40;
    if (piVar7 != (int *)0x0) {
      uVar9 = 0;
    }
    piVar5 = (int *)(ulonglong)uVar9;
    if (piVar7 == (int *)0x0) goto LAB_1e5dcf78e94;
  }
  if (0 < (int)*param_8) {
    piVar5 = (int *)(puVar6 + 2);
    piVar11 = piVar14;
    piVar17 = piVar7;
    do {
      iVar2 = *piVar5;
      piVar5 = piVar5 + 2;
      uVar9 = (int)piVar11 + 1;
      piVar11 = (int *)(ulonglong)uVar9;
      *piVar17 = iVar2 + param_4;
      piVar17 = piVar17 + 1;
    } while ((int)uVar9 < (int)*param_8);
  }
  *param_7 = piVar7;
  piVar5 = piVar14;
LAB_1e5dcf78e94:
  if (puVar6 != (undefined2 *)0x0) {
    (**(code **)(lVar1 + 0x10))(lVar1,puVar6);
  }
  return piVar5;
}

