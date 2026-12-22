/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8bc80
 * RVA: 0x8BC80
 * Ghidra symbol: FUN_1e5dcc8bc80
 * Signature: undefined FUN_1e5dcc8bc80(void)
 */

undefined8 FUN_1e5dcc8bc80(undefined8 *param_1)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  
  if (*(int *)((longlong)param_1 + 0x7c) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc88f10(param_1,2);
  }
  puVar8 = param_1;
  if (((*(uint *)(param_1 + 0x10) & 0x10000) != 0) &&
     (cVar5 = FUN_1e5dcc8d4b0(param_1,*(undefined1 *)(param_1 + 0xf)), cVar5 != '\0')) {
LAB_1e5dcc8bce8:
    FUN_1e5dcc89c80(param_1);
    goto LAB_1e5dcc8bd6d;
  }
  uVar6 = *(uint *)(puVar8 + 0x10);
  if ((uVar6 >> 0xf & 1) != 0) {
    if (*(char *)(puVar8 + 0xf) == 'a') {
      *(undefined4 *)((longlong)param_1 + 0x74) = 7;
      FUN_1e5dcc89c80(param_1);
      goto LAB_1e5dcc8bd6d;
    }
    if (*(char *)(puVar8 + 0xf) == 'b') {
      *(undefined4 *)((longlong)param_1 + 0x74) = 8;
      goto LAB_1e5dcc8bce8;
    }
  }
  cVar5 = *(char *)(param_1 + 0xf);
  if (cVar5 == 'c') {
    if ((uVar6 >> 0x12 & 1) != 0) {
      FUN_1e5dcc89c80(param_1);
      bVar3 = *(byte *)(param_1 + 0xf);
      if ((*(ushort *)(*(longlong *)(*(longlong *)(param_1[0xd] + 8) + 0x18) + (ulonglong)bVar3 * 2)
          & 0x103) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc88f10((ulonglong)bVar3,2);
      }
      uVar6 = (int)(char)bVar3 & 0x8000001f;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xffffffe0) + 1;
      }
      *(int *)((longlong)param_1 + 0x74) = (int)(char)uVar6;
      FUN_1e5dcc89c80(param_1);
      goto LAB_1e5dcc8bd6d;
    }
  }
  else if (cVar5 == 'x') {
    if ((uVar6 >> 0xc & 1) != 0) {
      FUN_1e5dcc89c80(param_1);
      uVar9 = 2;
LAB_1e5dcc8bd65:
      FUN_1e5dcc8d1e0(param_1,uVar9);
      goto LAB_1e5dcc8bd6d;
    }
  }
  else if ((cVar5 == 'u') && ((uVar6 >> 0xb & 1) != 0)) {
    FUN_1e5dcc89c80(param_1);
    uVar9 = 4;
    goto LAB_1e5dcc8bd65;
  }
  if ((uVar6 >> 0xd & 1) != 0) {
    iVar10 = 3;
    *(undefined4 *)((longlong)param_1 + 0x74) = 0;
    do {
      cVar5 = *(char *)(param_1 + 0xf);
      if ((7 < (byte)(cVar5 - 0x30U)) || (iVar1 = cVar5 + -0x30, iVar1 == -1)) {
        if (iVar10 == 3) goto LAB_1e5dcc8be94;
        break;
      }
      iVar4 = *(int *)((longlong)param_1 + 0x74);
      if ((int)((0x7fffffff - iVar1) + (0x7fffffff - iVar1 >> 0x1f & 7U)) >> 3 < iVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc88f10(iVar4,2);
      }
      *(int *)((longlong)param_1 + 0x74) = iVar1 + iVar4 * 8;
      iVar10 = iVar10 + -1;
      pcVar7 = (char *)*param_1;
      if (pcVar7 != (char *)param_1[2]) {
        if (((*pcVar7 == '\\') && (pcVar2 = pcVar7 + 1, pcVar2 != (char *)param_1[2])) &&
           ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((*pcVar2 == '(' || (*pcVar2 == ')')))) ||
            (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar2 == '{' || (*pcVar2 == '}'))))))))
        {
          pcVar7 = pcVar7 + 1;
        }
        *param_1 = pcVar7 + 1;
      }
      FUN_1e5dcc88f20(param_1);
    } while (iVar10 != 0);
    if (*(int *)((longlong)param_1 + 0x74) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10();
    }
LAB_1e5dcc8bd6d:
    if (0xff < *(uint *)((longlong)param_1 + 0x74)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10();
    }
    *(int *)((longlong)param_1 + 0x74) = (int)(char)*(uint *)((longlong)param_1 + 0x74);
    return 1;
  }
LAB_1e5dcc8be94:
  uVar6 = *(uint *)(param_1 + 0x10);
  iVar10 = (int)cVar5;
  if ((uVar6 >> 0x16 & 1) != 0) {
    switch(iVar10) {
    case 0x44:
    case 0x53:
    case 0x57:
    case 99:
    case 100:
    case 0x73:
    case 0x77:
      goto switchD_1e5dcc8beca_caseD_44;
    default:
      goto switchD_1e5dcc8beca_caseD_45;
    }
  }
  switch(iVar10 + -0x22) {
  case 0:
  case 0xd:
    uVar6 = uVar6 >> 0x18;
    break;
  default:
    goto switchD_1e5dcc8beca_caseD_44;
  case 2:
  case 8:
  case 0xc:
  case 0x39:
  case 0x3a:
  case 0x3c:
  case 0x5a:
    goto switchD_1e5dcc8beca_caseD_45;
  case 6:
  case 7:
  case 9:
  case 0x1d:
  case 0x59:
  case 0x5b:
    uVar6 = uVar6 >> 0x17;
  }
  if ((uVar6 & 1) == 0) {
switchD_1e5dcc8beca_caseD_44:
    return 0;
  }
switchD_1e5dcc8beca_caseD_45:
  *(int *)((longlong)param_1 + 0x74) = iVar10;
  FUN_1e5dcc89c80(param_1);
  return 1;
}

