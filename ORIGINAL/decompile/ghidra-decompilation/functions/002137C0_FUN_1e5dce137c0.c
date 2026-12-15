/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce137c0
 * RVA: 0x2137C0
 * Ghidra symbol: FUN_1e5dce137c0
 * Signature: undefined FUN_1e5dce137c0(void)
 */

void FUN_1e5dce137c0(longlong param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  int local_res18 [2];
  uint local_res20;
  float local_80 [3];
  uint local_74;
  uint local_70;
  uint local_6c;
  
  uVar4 = 1;
  local_res20 = 1;
LAB_1e5dce13806:
  if (0x600000 < (int)param_3) {
    switch(param_3) {
    case 0x600001:
      uVar15 = param_2[2];
      uVar4 = param_2[1];
      if (uVar4 == uVar15) {
        uVar15 = *param_2;
        param_2[1] = uVar15;
        uVar4 = uVar15;
      }
      else {
        *param_2 = uVar15;
      }
      uVar15 = uVar15 + 1;
      param_2[2] = uVar15;
      uVar5 = *(uint *)(param_1 + 0xc);
      if (uVar4 != uVar15) {
        if ((int)uVar5 < (int)uVar4) {
          param_2[1] = uVar5;
        }
        if ((int)uVar5 < (int)uVar15) {
          param_2[2] = uVar5;
          uVar15 = uVar5;
        }
      }
      *param_2 = uVar15;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600002:
    case 0x60000e:
      goto switchD_1e5dce1383a_caseD_200002;
    case 0x600003:
    case 0x60000f:
      goto switchD_1e5dce1383a_caseD_200003;
    case 0x600004:
      uVar4 = param_2[2];
      uVar15 = param_2[1];
      uVar5 = *(uint *)(param_1 + 0xc);
      if (uVar15 != uVar4) {
        if ((int)uVar5 < (int)uVar15) {
          param_2[1] = uVar5;
          uVar15 = uVar5;
        }
        if ((int)uVar5 < (int)uVar4) {
          param_2[2] = uVar5;
          uVar4 = uVar5;
        }
        if (uVar15 == uVar4) {
          *param_2 = uVar15;
        }
      }
      uVar10 = *param_2;
      if ((int)uVar5 < (int)*param_2) {
        *param_2 = uVar5;
        uVar10 = uVar5;
      }
      if (uVar15 == uVar4) {
        param_2[2] = uVar10;
        param_2[1] = uVar10;
        uVar4 = uVar10;
      }
      else {
        *param_2 = uVar4;
      }
      if (*(char *)((longlong)param_2 + 0x17) == '\0') {
        while ((0 < (int)uVar4 &&
               (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (ulonglong)uVar4 * 2) != 10))) {
          uVar4 = uVar4 - 1;
          *param_2 = uVar4;
        }
        param_2[2] = uVar4;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      *param_2 = 0;
      param_2[2] = 0;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600005:
      uVar4 = param_2[2];
      uVar15 = param_2[1];
      uVar5 = *(uint *)(param_1 + 0xc);
      if (uVar15 != uVar4) {
        if ((int)uVar5 < (int)uVar15) {
          param_2[1] = uVar5;
          uVar15 = uVar5;
        }
        if ((int)uVar5 < (int)uVar4) {
          param_2[2] = uVar5;
          uVar4 = uVar5;
        }
        if (uVar15 == uVar4) {
          *param_2 = uVar15;
        }
      }
      uVar10 = *param_2;
      if ((int)uVar5 < (int)*param_2) {
        *param_2 = uVar5;
        uVar10 = uVar5;
      }
      if (uVar15 == uVar4) {
        param_2[2] = uVar10;
        param_2[1] = uVar10;
        uVar4 = uVar10;
      }
      else {
        *param_2 = uVar4;
      }
      if (*(char *)((longlong)param_2 + 0x17) == '\0') {
        while (((int)uVar4 < (int)uVar5 &&
               (*(short *)(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar4 * 2) != 10))) {
          uVar4 = uVar4 + 1;
          *param_2 = uVar4;
        }
        param_2[2] = uVar4;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      *param_2 = uVar5;
      param_2[2] = uVar5;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600006:
      if (param_2[1] == param_2[2]) {
        param_2[1] = *param_2;
      }
      param_2[2] = 0;
      *param_2 = 0;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600007:
      if (param_2[1] == param_2[2]) {
        param_2[2] = *param_2;
        param_2[1] = *param_2;
        uVar4 = *(uint *)(param_1 + 0xc);
        param_2[2] = uVar4;
        *param_2 = uVar4;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      *param_2 = param_2[2];
      uVar4 = *(uint *)(param_1 + 0xc);
      param_2[2] = uVar4;
      *param_2 = uVar4;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600008:
switchD_1e5dce1383a_caseD_200008:
      if (param_2[1] != param_2[2]) {
LAB_1e5dce14241:
        FUN_1e5dce13730(param_1,param_2);
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      if ((int)*param_2 < *(int *)(param_1 + 0xc)) {
        FUN_1e5dce136a0(param_1,param_2,*param_2,1);
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      goto LAB_1e5dce1427d;
    case 0x600009:
switchD_1e5dce1383a_caseD_200009:
      if (param_2[1] != param_2[2]) goto LAB_1e5dce14241;
      uVar4 = *(uint *)(param_1 + 0xc);
      uVar15 = *param_2;
      if ((int)uVar4 < (int)*param_2) {
        *param_2 = uVar4;
        uVar15 = uVar4;
      }
      if (0 < (int)uVar15) {
        FUN_1e5dce136a0(param_1,param_2,uVar15 - 1,1);
        *param_2 = *param_2 - 1;
      }
      goto LAB_1e5dce1427d;
    default:
switchD_1e5dce1383a_default:
      if (0x1fffff < (int)param_3) {
        param_3 = 0;
      }
      if ((int)param_3 < 1) {
        return;
      }
      local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)param_3);
      if ((param_3 == 10) && (*(char *)((longlong)param_2 + 0x17) != '\0')) {
        return;
      }
      if (((char)param_2[3] != '\0') &&
         ((param_2[1] == param_2[2] && ((int)*param_2 < *(int *)(param_1 + 0xc))))) {
        FUN_1e5dce14af0(param_1,param_2,*param_2,1,1);
        FUN_1e5dce13130(param_1,*param_2,1);
        cVar3 = FUN_1e5dce13200(param_1,*param_2,local_res18,1);
        if (cVar3 == '\0') {
          return;
        }
        *param_2 = *param_2 + 1;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      FUN_1e5dce13730(param_1,param_2);
      cVar3 = FUN_1e5dce13200(param_1,*param_2,local_res18,1);
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *param_2;
      puVar6 = (uint *)FUN_1e5dce14660(param_2 + 8,0);
      if (puVar6 != (uint *)0x0) {
        *puVar6 = uVar4;
        puVar6[1] = 0;
        puVar6[2] = 1;
        puVar6[3] = 0xffffffff;
      }
      *param_2 = *param_2 + 1;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x60000c:
      uVar4 = param_2[1];
      puVar6 = param_2 + 2;
      if (uVar4 == *puVar6) {
        uVar4 = *param_2;
        *puVar6 = uVar4;
        param_2[1] = uVar4;
      }
      uVar5 = FUN_1e5dce12e50(param_1,*param_2);
      *param_2 = uVar5;
      *puVar6 = uVar5;
      uVar15 = *(uint *)(param_1 + 0xc);
      if (uVar4 != uVar5) {
        if ((int)uVar15 < (int)uVar4) {
          param_2[1] = uVar15;
          uVar4 = uVar15;
        }
        uVar10 = uVar5;
        if ((int)uVar15 < (int)uVar5) {
          param_2[2] = uVar15;
          uVar10 = uVar15;
        }
        if (uVar4 == uVar10) {
          *param_2 = uVar4;
          uVar5 = uVar4;
        }
      }
      if ((int)uVar5 <= (int)uVar15) {
        return;
      }
      *param_2 = uVar15;
      return;
    case 0x60000d:
      uVar4 = param_2[1];
      puVar6 = param_2 + 2;
      if (uVar4 == *puVar6) {
        uVar4 = *param_2;
        *puVar6 = uVar4;
        param_2[1] = uVar4;
      }
      uVar5 = FUN_1e5dce130d0(param_1,*param_2);
      *param_2 = uVar5;
      *puVar6 = uVar5;
      uVar15 = *(uint *)(param_1 + 0xc);
      if (uVar4 != uVar5) {
        if ((int)uVar15 < (int)uVar4) {
          param_2[1] = uVar15;
          uVar4 = uVar15;
        }
        uVar10 = uVar5;
        if ((int)uVar15 < (int)uVar5) {
          param_2[2] = uVar15;
          uVar10 = uVar15;
        }
        if (uVar4 == uVar10) {
          *param_2 = uVar4;
          uVar5 = uVar4;
        }
      }
      if ((int)uVar5 <= (int)uVar15) {
        return;
      }
      *param_2 = uVar15;
      return;
    }
  }
  if (param_3 == 0x600000) {
    uVar4 = param_2[2];
    uVar15 = param_2[1];
    uVar5 = *(uint *)(param_1 + 0xc);
    if (uVar15 != uVar4) {
      if ((int)uVar5 < (int)uVar15) {
        param_2[1] = uVar5;
        uVar15 = uVar5;
      }
      if ((int)uVar5 < (int)uVar4) {
        param_2[2] = uVar5;
        uVar4 = uVar5;
      }
      if (uVar15 == uVar4) {
        *param_2 = uVar15;
      }
    }
    uVar10 = *param_2;
    if ((int)uVar5 < (int)*param_2) {
      uVar10 = uVar5;
    }
    if (uVar15 == uVar4) {
      param_2[2] = uVar10;
      param_2[1] = uVar10;
      uVar4 = uVar10;
    }
    if (0 < (int)uVar4) {
      uVar4 = uVar4 - 1;
      param_2[2] = uVar4;
    }
    *param_2 = uVar4;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  }
  switch(param_3) {
  case 0x200000:
    uVar4 = param_2[2];
    uVar15 = param_2[1];
    if (uVar15 != uVar4) {
      if ((int)uVar4 < (int)uVar15) {
        param_2[1] = uVar4;
        uVar15 = uVar4;
      }
      *param_2 = uVar15;
      param_2[2] = uVar15;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    if (0 < (int)*param_2) {
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      *param_2 = *param_2 - 1;
      return;
    }
    goto LAB_1e5dce1427d;
  case 0x200001:
    uVar15 = param_2[2];
    uVar4 = param_2[1];
    if (uVar4 == uVar15) {
      *param_2 = *param_2 + 1;
      uVar15 = *param_2;
    }
    else {
      uVar5 = uVar4;
      if ((int)uVar15 < (int)uVar4) {
        param_2[2] = uVar4;
        param_2[1] = uVar15;
        uVar5 = uVar15;
        uVar15 = uVar4;
      }
      uVar4 = *(uint *)(param_1 + 0xc);
      if ((int)uVar4 < (int)uVar5) {
        uVar5 = uVar4;
      }
      if ((int)uVar4 < (int)uVar15) {
        param_2[2] = uVar4;
        uVar15 = uVar4;
      }
      if (uVar5 == uVar15) {
        *param_2 = uVar5;
      }
      *param_2 = uVar15;
      param_2[1] = uVar15;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    }
    if ((int)*(uint *)(param_1 + 0xc) < (int)uVar15) {
      *param_2 = *(uint *)(param_1 + 0xc);
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    goto LAB_1e5dce1427d;
  case 0x200002:
  case 0x20000e:
    goto switchD_1e5dce1383a_caseD_200002;
  case 0x200003:
  case 0x20000f:
    break;
  case 0x200004:
    uVar4 = param_2[2];
    uVar15 = param_2[1];
    uVar5 = *(uint *)(param_1 + 0xc);
    if (uVar15 != uVar4) {
      if ((int)uVar5 < (int)uVar15) {
        param_2[1] = uVar5;
        uVar15 = uVar5;
      }
      if ((int)uVar5 < (int)uVar4) {
        param_2[2] = uVar5;
        uVar4 = uVar5;
      }
      if (uVar15 == uVar4) {
        *param_2 = uVar15;
      }
    }
    uVar10 = *param_2;
    if ((int)uVar5 < (int)*param_2) {
      *param_2 = uVar5;
      uVar10 = uVar5;
    }
    if (uVar15 != uVar4) {
      uVar10 = uVar15;
      if ((int)uVar4 < (int)uVar15) {
        param_2[1] = uVar4;
        uVar10 = uVar4;
      }
      *param_2 = uVar10;
      param_2[2] = uVar10;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    }
    if (*(char *)((longlong)param_2 + 0x17) != '\0') {
      *param_2 = 0;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    if (0 < (int)uVar10) {
      while (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (ulonglong)uVar10 * 2) != 10) {
        uVar10 = uVar10 - 1;
        *param_2 = uVar10;
        if ((int)uVar10 < 1) {
          *(undefined1 *)((longlong)param_2 + 0x16) = 0;
          return;
        }
      }
    }
    goto LAB_1e5dce1427d;
  case 0x200005:
    uVar4 = param_2[2];
    uVar15 = param_2[1];
    uVar5 = *(uint *)(param_1 + 0xc);
    if (uVar15 != uVar4) {
      if ((int)uVar5 < (int)uVar15) {
        param_2[1] = uVar5;
        uVar15 = uVar5;
      }
      if ((int)uVar5 < (int)uVar4) {
        param_2[2] = uVar5;
        uVar4 = uVar5;
      }
      if (uVar15 == uVar4) {
        *param_2 = uVar15;
      }
    }
    uVar10 = *param_2;
    if ((int)uVar5 < (int)*param_2) {
      *param_2 = uVar5;
      uVar10 = uVar5;
    }
    if (uVar15 != uVar4) {
      uVar10 = uVar15;
      if ((int)uVar4 < (int)uVar15) {
        param_2[1] = uVar4;
        uVar10 = uVar4;
      }
      *param_2 = uVar10;
      param_2[2] = uVar10;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    }
    if (*(char *)((longlong)param_2 + 0x17) != '\0') {
      *param_2 = uVar5;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    if ((int)uVar10 < (int)uVar5) {
      while (*(short *)(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar10 * 2) != 10) {
        uVar10 = uVar10 + 1;
        *param_2 = uVar10;
        if ((int)uVar5 <= (int)uVar10) {
          *(undefined1 *)((longlong)param_2 + 0x16) = 0;
          return;
        }
      }
    }
LAB_1e5dce1427d:
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  case 0x200006:
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  case 0x200007:
    uVar4 = *(uint *)(param_1 + 0xc);
    param_2[1] = 0;
    param_2[2] = 0;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    *param_2 = uVar4;
    return;
  case 0x200008:
    goto switchD_1e5dce1383a_caseD_200008;
  case 0x200009:
    goto switchD_1e5dce1383a_caseD_200009;
  case 0x20000a:
    FUN_1e5dce14830(param_1,param_2);
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  case 0x20000b:
    if ((short)param_2[0x388] != 99) {
      lVar9 = (longlong)*(short *)((longlong)param_2 + 0xe1e);
      auVar17 = *(undefined1 (*) [16])(param_2 + (longlong)(short)param_2[0x388] * 4 + 8);
      uVar14 = auVar17._0_8_;
      param_2[lVar9 * 4 + 0xb] = 0xffffffff;
      uVar15 = auVar17._8_4_;
      param_2[lVar9 * 4 + 10] = auVar17._4_4_;
      param_2[lVar9 * 4 + 9] = uVar15;
      uVar4 = auVar17._0_4_;
      param_2[lVar9 * 4 + 8] = uVar4;
      if (uVar15 != 0) {
        iVar12 = 0;
        if ((int)param_2[0x38a] < (int)(param_2[0x389] + uVar15)) {
          (param_2 + lVar9 * 4 + 9)[0] = 0;
          (param_2 + lVar9 * 4 + 9)[1] = 0;
        }
        else {
          param_2[lVar9 * 4 + 0xb] = param_2[0x389];
          param_2[0x389] = param_2[0x389] + uVar15;
          if (0 < (int)param_2[lVar9 * 4 + 9]) {
            do {
              iVar13 = param_2[lVar9 * 4 + 8] + iVar12;
              iVar7 = param_2[lVar9 * 4 + 0xb] + iVar12;
              iVar12 = iVar12 + 1;
              *(undefined2 *)((longlong)param_2 + (longlong)iVar7 * 2 + 0x650) =
                   *(undefined2 *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar13 * 2);
            } while (iVar12 < (int)param_2[lVar9 * 4 + 9]);
          }
        }
        FUN_1e5dce13130(param_1,uVar14 & 0xffffffff,uVar15);
      }
      iVar12 = auVar17._4_4_;
      if (iVar12 != 0) {
        FUN_1e5dce13200(param_1,uVar14 & 0xffffffff,
                        (longlong)param_2 + ((longlong)auVar17._12_4_ + 0x328) * 2,iVar12);
        param_2[0x38a] = param_2[0x38a] + iVar12;
      }
      *param_2 = iVar12 + uVar4;
      *(short *)((longlong)param_2 + 0xe1e) = *(short *)((longlong)param_2 + 0xe1e) + 1;
      *(short *)(param_2 + 0x388) = (short)param_2[0x388] + 1;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    goto LAB_1e5dce1427d;
  case 0x20000c:
    uVar4 = param_2[2];
    uVar15 = param_2[1];
    if (uVar15 != uVar4) {
      if ((int)uVar4 < (int)uVar15) {
        param_2[1] = uVar4;
        uVar15 = uVar4;
      }
      *param_2 = uVar15;
      param_2[2] = uVar15;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    uVar4 = FUN_1e5dce12e50(param_1,*param_2);
    *param_2 = uVar4;
    if ((int)uVar4 <= (int)*(uint *)(param_1 + 0xc)) {
      return;
    }
    *param_2 = *(uint *)(param_1 + 0xc);
    return;
  case 0x20000d:
    uVar4 = param_2[2];
    uVar15 = param_2[1];
    if (uVar15 != uVar4) {
      uVar5 = uVar15;
      if ((int)uVar4 < (int)uVar15) {
        param_2[2] = uVar15;
        param_2[1] = uVar4;
        uVar5 = uVar4;
        uVar4 = uVar15;
      }
      uVar15 = *(uint *)(param_1 + 0xc);
      if ((int)uVar15 < (int)uVar5) {
        uVar5 = uVar15;
      }
      if ((int)uVar15 < (int)uVar4) {
        param_2[2] = uVar15;
        uVar4 = uVar15;
      }
      if (uVar5 == uVar4) {
        *param_2 = uVar5;
      }
      *param_2 = uVar4;
      param_2[1] = uVar4;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    uVar4 = FUN_1e5dce130d0(param_1,*param_2);
    *param_2 = uVar4;
    if ((int)uVar4 <= (int)*(uint *)(param_1 + 0xc)) {
      return;
    }
    *param_2 = *(uint *)(param_1 + 0xc);
    return;
  default:
    goto switchD_1e5dce1383a_default;
  }
switchD_1e5dce1383a_caseD_200003:
  if ((param_3 & 0xffbfffff) != 0x20000f) {
    if (*(char *)((longlong)param_2 + 0x17) == '\0') goto LAB_1e5dce13d37;
    param_3 = param_3 & 0x400000 | 0x200001;
    goto LAB_1e5dce13806;
  }
  local_res20 = param_2[4];
LAB_1e5dce13d37:
  uVar5 = local_res20;
  uVar15 = param_2[1];
  puVar6 = param_2 + 1;
  uVar4 = param_2[2];
  if ((param_3 & 0x400000) == 0) {
    if (uVar15 != uVar4) {
      uVar10 = uVar15;
      if ((int)uVar4 < (int)uVar15) {
        *puVar6 = uVar4;
        param_2[2] = uVar15;
        uVar10 = uVar4;
        uVar4 = uVar15;
      }
      uVar15 = *(uint *)(param_1 + 0xc);
      if ((int)uVar15 < (int)uVar10) {
        param_2[1] = uVar15;
        uVar10 = uVar15;
      }
      if ((int)uVar15 < (int)uVar4) {
        param_2[2] = uVar15;
        uVar4 = uVar15;
      }
      if (uVar10 == uVar4) {
        *param_2 = uVar10;
      }
      *param_2 = uVar4;
      param_2[1] = uVar4;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      uVar10 = *(uint *)(param_1 + 0xc);
      goto LAB_1e5dce13d8e;
    }
  }
  else if (uVar15 == uVar4) {
    uVar15 = *param_2;
    param_2[2] = uVar15;
    *puVar6 = uVar15;
    uVar4 = uVar15;
  }
  else {
    *param_2 = uVar4;
  }
  uVar10 = *(uint *)(param_1 + 0xc);
  if (uVar15 != uVar4) {
    if ((int)uVar10 < (int)uVar15) {
      *puVar6 = uVar10;
      uVar15 = uVar10;
    }
    if ((int)uVar10 < (int)uVar4) {
      param_2[2] = uVar10;
      uVar4 = uVar10;
    }
    if (uVar15 == uVar4) {
      *param_2 = uVar15;
    }
  }
LAB_1e5dce13d8e:
  uVar4 = *param_2;
  if ((int)uVar10 < (int)*param_2) {
    *param_2 = uVar10;
    uVar4 = uVar10;
  }
  FUN_1e5dce13510(local_80,param_1,uVar4,*(undefined1 *)((longlong)param_2 + 0x17));
  fVar2 = local_80[0];
  local_res18[0] = 0;
  uVar4 = local_70;
  uVar15 = local_74;
  if ((int)uVar5 < 1) {
    return;
  }
  do {
    fVar19 = fVar2;
    if (*(char *)((longlong)param_2 + 0x16) != '\0') {
      fVar19 = (float)param_2[7];
    }
    uVar5 = uVar4 + uVar15;
    if (uVar4 == 0) {
      return;
    }
    if (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (longlong)(int)uVar5 * 2) != 10) {
      return;
    }
    *param_2 = uVar5;
    FUN_1e5dce12c70(local_80,param_1,uVar5);
    uVar14 = (ulonglong)local_6c;
    iVar12 = 0;
    fVar18 = local_80[0];
    uVar10 = local_6c;
    if (0 < (int)local_6c) {
      do {
        fVar16 = (float)FUN_1e5dce12c00(param_1,uVar5,iVar12);
        uVar10 = (uint)uVar14;
        if ((fVar16 == -1.0) || (fVar18 = fVar18 + fVar16, fVar19 < fVar18)) break;
        *param_2 = *param_2 + 1;
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar10);
    }
    uVar5 = param_2[2];
    uVar8 = param_2[1];
    uVar1 = *(uint *)(param_1 + 0xc);
    if (uVar8 != uVar5) {
      if ((int)uVar1 < (int)uVar8) {
        param_2[1] = uVar1;
        uVar8 = uVar1;
      }
      if ((int)uVar1 < (int)uVar5) {
        param_2[2] = uVar1;
        uVar5 = uVar1;
      }
      if (uVar8 == uVar5) {
        *param_2 = uVar8;
      }
    }
    uVar5 = *param_2;
    if ((int)uVar1 < (int)*param_2) {
      *param_2 = uVar1;
      uVar5 = uVar1;
    }
    param_2[7] = (uint)fVar19;
    *(undefined1 *)((longlong)param_2 + 0x16) = 1;
    if ((param_3 & 0x400000) != 0) {
      param_2[2] = uVar5;
    }
    uVar15 = uVar15 + uVar4;
    local_res18[0] = local_res18[0] + 1;
    uVar4 = uVar10;
    if ((int)local_res20 <= local_res18[0]) {
      return;
    }
  } while( true );
switchD_1e5dce1383a_caseD_200002:
  if ((param_3 & 0xffbfffff) == 0x20000e) {
    uVar4 = param_2[4];
  }
  else if (*(char *)((longlong)param_2 + 0x17) != '\0') {
    param_3 = param_3 & 0x400000 | 0x200000;
    goto LAB_1e5dce13806;
  }
  uVar5 = param_2[2];
  uVar15 = param_2[1];
  if ((param_3 & 0x400000) == 0) {
    if (uVar15 != uVar5) {
      if ((int)uVar5 < (int)uVar15) {
        param_2[1] = uVar5;
        uVar15 = uVar5;
      }
      *param_2 = uVar15;
      param_2[2] = uVar15;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      uVar10 = *(uint *)(param_1 + 0xc);
      goto LAB_1e5dce13fa6;
    }
  }
  else if (uVar15 == uVar5) {
    uVar5 = *param_2;
    param_2[2] = uVar5;
    param_2[1] = uVar5;
    uVar15 = uVar5;
  }
  else {
    *param_2 = uVar5;
  }
  uVar10 = *(uint *)(param_1 + 0xc);
  if (uVar15 != uVar5) {
    if ((int)uVar10 < (int)uVar15) {
      param_2[1] = uVar10;
      uVar15 = uVar10;
    }
    if ((int)uVar10 < (int)uVar5) {
      param_2[2] = uVar10;
      uVar5 = uVar10;
    }
    if (uVar15 == uVar5) {
      *param_2 = uVar15;
    }
  }
LAB_1e5dce13fa6:
  uVar15 = *param_2;
  if ((int)uVar10 < (int)*param_2) {
    *param_2 = uVar10;
    uVar15 = uVar10;
  }
  FUN_1e5dce13510(local_80,param_1,uVar15,*(char *)((longlong)param_2 + 0x17));
  fVar2 = local_80[0];
  iVar12 = 0;
  uVar15 = local_6c;
  if ((int)uVar4 < 1) {
    return;
  }
  do {
    uVar5 = uVar15;
    fVar19 = fVar2;
    if (*(char *)((longlong)param_2 + 0x16) != '\0') {
      fVar19 = (float)param_2[7];
    }
    if (uVar5 == local_74) {
      return;
    }
    *param_2 = uVar5;
    FUN_1e5dce12c70(local_80,param_1,uVar5);
    uVar14 = (ulonglong)local_6c;
    iVar13 = 0;
    fVar18 = local_80[0];
    if (0 < (int)local_6c) {
      do {
        fVar16 = (float)FUN_1e5dce12c00(param_1,uVar5,iVar13);
        if ((fVar16 == -1.0) || (fVar19 < fVar18 + fVar16)) break;
        *param_2 = *param_2 + 1;
        iVar13 = iVar13 + 1;
        fVar18 = fVar18 + fVar16;
      } while (iVar13 < (int)uVar14);
    }
    uVar15 = param_2[2];
    uVar10 = param_2[1];
    uVar8 = *(uint *)(param_1 + 0xc);
    if (uVar10 != uVar15) {
      if ((int)uVar8 < (int)uVar10) {
        param_2[1] = uVar8;
        uVar10 = uVar8;
      }
      if ((int)uVar8 < (int)uVar15) {
        param_2[2] = uVar8;
        uVar15 = uVar8;
      }
      if (uVar10 == uVar15) {
        *param_2 = uVar10;
      }
    }
    uVar15 = *param_2;
    if ((int)uVar8 < (int)*param_2) {
      *param_2 = uVar8;
      uVar15 = uVar8;
    }
    param_2[7] = (uint)fVar19;
    *(undefined1 *)((longlong)param_2 + 0x16) = 1;
    if ((param_3 & 0x400000) != 0) {
      param_2[2] = uVar15;
    }
    if ((int)uVar5 < 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar5 - 1;
      if (0 < (int)uVar15) {
        lVar9 = (longlong)(int)uVar15;
        psVar11 = (short *)(*(longlong *)(param_1 + 0x20) + -2 + lVar9 * 2);
        do {
          if (*psVar11 == 10) break;
          uVar15 = uVar15 - 1;
          lVar9 = lVar9 + -1;
          psVar11 = psVar11 + -1;
        } while (0 < lVar9);
      }
    }
    iVar12 = iVar12 + 1;
    local_74 = uVar5;
    if ((int)uVar4 <= iVar12) {
      return;
    }
  } while( true );
}

