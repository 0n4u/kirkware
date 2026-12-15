/* Ghidra decompilation of payload RVA 0x2137C0.
   Recorded boundary 3438 bytes; Ghidra body 3438 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002137c0(longlong param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  int aiStackX_18 [2];
  uint uStackX_20;
  float afStack_80 [3];
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  
  uVar5 = 1;
  uStackX_20 = 1;
code_r0x00213806:
  if (0x600000 < (int)param_3) {
    switch(param_3) {
    case 0x600001:
      uVar16 = param_2[2];
      uVar5 = param_2[1];
      if (uVar5 == uVar16) {
        uVar16 = *param_2;
        param_2[1] = uVar16;
        uVar5 = uVar16;
      }
      else {
        *param_2 = uVar16;
      }
      uVar16 = uVar16 + 1;
      param_2[2] = uVar16;
      uVar6 = *(uint *)(param_1 + 0xc);
      if (uVar5 != uVar16) {
        if ((int)uVar6 < (int)uVar5) {
          param_2[1] = uVar6;
        }
        if ((int)uVar6 < (int)uVar16) {
          param_2[2] = uVar6;
          uVar16 = uVar6;
        }
      }
      *param_2 = uVar16;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600002:
    case 0x60000e:
      goto code_r0x00213893;
    case 0x600003:
    case 0x60000f:
      goto code_r0x0021385b;
    case 0x600004:
      uVar5 = param_2[2];
      uVar16 = param_2[1];
      uVar6 = *(uint *)(param_1 + 0xc);
      if (uVar16 != uVar5) {
        if ((int)uVar6 < (int)uVar16) {
          param_2[1] = uVar6;
          uVar16 = uVar6;
        }
        if ((int)uVar6 < (int)uVar5) {
          param_2[2] = uVar6;
          uVar5 = uVar6;
        }
        if (uVar16 == uVar5) {
          *param_2 = uVar16;
        }
      }
      uVar11 = *param_2;
      if ((int)uVar6 < (int)*param_2) {
        *param_2 = uVar6;
        uVar11 = uVar6;
      }
      if (uVar16 == uVar5) {
        param_2[2] = uVar11;
        param_2[1] = uVar11;
        uVar5 = uVar11;
      }
      else {
        *param_2 = uVar5;
      }
      if (*(char *)((longlong)param_2 + 0x17) == '\0') {
        while ((0 < (int)uVar5 &&
               (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (ulonglong)uVar5 * 2) != 10))) {
          uVar5 = uVar5 - 1;
          *param_2 = uVar5;
        }
        param_2[2] = uVar5;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      *param_2 = 0;
      param_2[2] = 0;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600005:
      uVar5 = param_2[2];
      uVar16 = param_2[1];
      uVar6 = *(uint *)(param_1 + 0xc);
      if (uVar16 != uVar5) {
        if ((int)uVar6 < (int)uVar16) {
          param_2[1] = uVar6;
          uVar16 = uVar6;
        }
        if ((int)uVar6 < (int)uVar5) {
          param_2[2] = uVar6;
          uVar5 = uVar6;
        }
        if (uVar16 == uVar5) {
          *param_2 = uVar16;
        }
      }
      uVar11 = *param_2;
      if ((int)uVar6 < (int)*param_2) {
        *param_2 = uVar6;
        uVar11 = uVar6;
      }
      if (uVar16 == uVar5) {
        param_2[2] = uVar11;
        param_2[1] = uVar11;
        uVar5 = uVar11;
      }
      else {
        *param_2 = uVar5;
      }
      if (*(char *)((longlong)param_2 + 0x17) == '\0') {
        while (((int)uVar5 < (int)uVar6 &&
               (*(short *)(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar5 * 2) != 10))) {
          uVar5 = uVar5 + 1;
          *param_2 = uVar5;
        }
        param_2[2] = uVar5;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      *param_2 = uVar6;
      param_2[2] = uVar6;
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
        uVar5 = *(uint *)(param_1 + 0xc);
        param_2[2] = uVar5;
        *param_2 = uVar5;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      *param_2 = param_2[2];
      uVar5 = *(uint *)(param_1 + 0xc);
      param_2[2] = uVar5;
      *param_2 = uVar5;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x600008:
code_r0x00214211:
      if (param_2[1] != param_2[2]) {
code_r0x00214241:
        FUN_00213730(param_1,param_2);
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      if ((int)*param_2 < *(int *)(param_1 + 0xc)) {
        FUN_002136a0(param_1,param_2,*param_2,1);
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      goto code_r0x0021427d;
    case 0x600009:
code_r0x00214239:
      if (param_2[1] != param_2[2]) goto code_r0x00214241;
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar16 = *param_2;
      if ((int)uVar5 < (int)*param_2) {
        *param_2 = uVar5;
        uVar16 = uVar5;
      }
      if (0 < (int)uVar16) {
        FUN_002136a0(param_1,param_2,uVar16 - 1,1);
        *param_2 = *param_2 - 1;
      }
      goto code_r0x0021427d;
    default:
LAB_0021444b:
      if (0x1fffff < (int)param_3) {
        param_3 = 0;
      }
      if ((int)param_3 < 1) {
        return;
      }
      aiStackX_18[0] = CONCAT22(aiStackX_18[0]._2_2_,(short)param_3);
      if ((param_3 == 10) && (*(char *)((longlong)param_2 + 0x17) != '\0')) {
        return;
      }
      if (((char)param_2[3] != '\0') &&
         ((param_2[1] == param_2[2] && ((int)*param_2 < *(int *)(param_1 + 0xc))))) {
        FUN_00214af0(param_1,param_2,*param_2,1,1);
        FUN_00213130(param_1,*param_2,1);
        cVar4 = FUN_00213200(param_1,*param_2,aiStackX_18,1);
        if (cVar4 == '\0') {
          return;
        }
        *param_2 = *param_2 + 1;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        return;
      }
      FUN_00213730(param_1,param_2);
      cVar4 = FUN_00213200(param_1,*param_2,aiStackX_18,1);
      if (cVar4 == '\0') {
        return;
      }
      uVar5 = *param_2;
      puVar7 = (uint *)FUN_00214660(param_2 + 8,0);
      if (puVar7 != (uint *)0x0) {
        *puVar7 = uVar5;
        puVar7[1] = 0;
        puVar7[2] = 1;
        puVar7[3] = 0xffffffff;
      }
      *param_2 = *param_2 + 1;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x60000c:
      uVar5 = param_2[1];
      puVar7 = param_2 + 2;
      if (uVar5 == *puVar7) {
        uVar5 = *param_2;
        *puVar7 = uVar5;
        param_2[1] = uVar5;
      }
      uVar6 = FUN_00212e50(param_1,*param_2);
      *param_2 = uVar6;
      *puVar7 = uVar6;
      uVar16 = *(uint *)(param_1 + 0xc);
      if (uVar5 != uVar6) {
        if ((int)uVar16 < (int)uVar5) {
          param_2[1] = uVar16;
          uVar5 = uVar16;
        }
        uVar11 = uVar6;
        if ((int)uVar16 < (int)uVar6) {
          param_2[2] = uVar16;
          uVar11 = uVar16;
        }
        if (uVar5 == uVar11) {
          *param_2 = uVar5;
          uVar6 = uVar5;
        }
      }
      if ((int)uVar6 <= (int)uVar16) {
        return;
      }
      *param_2 = uVar16;
      return;
    case 0x60000d:
      uVar5 = param_2[1];
      puVar7 = param_2 + 2;
      if (uVar5 == *puVar7) {
        uVar5 = *param_2;
        *puVar7 = uVar5;
        param_2[1] = uVar5;
      }
      uVar6 = FUN_002130d0(param_1,*param_2);
      *param_2 = uVar6;
      *puVar7 = uVar6;
      uVar16 = *(uint *)(param_1 + 0xc);
      if (uVar5 != uVar6) {
        if ((int)uVar16 < (int)uVar5) {
          param_2[1] = uVar16;
          uVar5 = uVar16;
        }
        uVar11 = uVar6;
        if ((int)uVar16 < (int)uVar6) {
          param_2[2] = uVar16;
          uVar11 = uVar16;
        }
        if (uVar5 == uVar11) {
          *param_2 = uVar5;
          uVar6 = uVar5;
        }
      }
      if ((int)uVar6 <= (int)uVar16) {
        return;
      }
      *param_2 = uVar16;
      return;
    }
  }
  if (param_3 == 0x600000) {
    uVar5 = param_2[2];
    uVar16 = param_2[1];
    uVar6 = *(uint *)(param_1 + 0xc);
    if (uVar16 != uVar5) {
      if ((int)uVar6 < (int)uVar16) {
        param_2[1] = uVar6;
        uVar16 = uVar6;
      }
      if ((int)uVar6 < (int)uVar5) {
        param_2[2] = uVar6;
        uVar5 = uVar6;
      }
      if (uVar16 == uVar5) {
        *param_2 = uVar16;
      }
    }
    uVar11 = *param_2;
    if ((int)uVar6 < (int)*param_2) {
      uVar11 = uVar6;
    }
    if (uVar16 == uVar5) {
      param_2[2] = uVar11;
      param_2[1] = uVar11;
      uVar5 = uVar11;
    }
    if (0 < (int)uVar5) {
      uVar5 = uVar5 - 1;
      param_2[2] = uVar5;
    }
    *param_2 = uVar5;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  }
  switch(param_3) {
  case 0x200000:
    uVar5 = param_2[2];
    uVar16 = param_2[1];
    if (uVar16 != uVar5) {
      if ((int)uVar5 < (int)uVar16) {
        param_2[1] = uVar5;
        uVar16 = uVar5;
      }
      *param_2 = uVar16;
      param_2[2] = uVar16;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    if (0 < (int)*param_2) {
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      *param_2 = *param_2 - 1;
      return;
    }
    goto code_r0x0021427d;
  case 0x200001:
    uVar16 = param_2[2];
    uVar5 = param_2[1];
    if (uVar5 == uVar16) {
      *param_2 = *param_2 + 1;
      uVar16 = *param_2;
    }
    else {
      uVar6 = uVar5;
      if ((int)uVar16 < (int)uVar5) {
        param_2[2] = uVar5;
        param_2[1] = uVar16;
        uVar6 = uVar16;
        uVar16 = uVar5;
      }
      uVar5 = *(uint *)(param_1 + 0xc);
      if ((int)uVar5 < (int)uVar6) {
        uVar6 = uVar5;
      }
      if ((int)uVar5 < (int)uVar16) {
        param_2[2] = uVar5;
        uVar16 = uVar5;
      }
      if (uVar6 == uVar16) {
        *param_2 = uVar6;
      }
      *param_2 = uVar16;
      param_2[1] = uVar16;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    }
    if ((int)*(uint *)(param_1 + 0xc) < (int)uVar16) {
      *param_2 = *(uint *)(param_1 + 0xc);
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    goto code_r0x0021427d;
  case 0x200002:
  case 0x20000e:
    goto code_r0x00213893;
  case 0x200003:
  case 0x20000f:
    break;
  case 0x200004:
    uVar5 = param_2[2];
    uVar16 = param_2[1];
    uVar6 = *(uint *)(param_1 + 0xc);
    if (uVar16 != uVar5) {
      if ((int)uVar6 < (int)uVar16) {
        param_2[1] = uVar6;
        uVar16 = uVar6;
      }
      if ((int)uVar6 < (int)uVar5) {
        param_2[2] = uVar6;
        uVar5 = uVar6;
      }
      if (uVar16 == uVar5) {
        *param_2 = uVar16;
      }
    }
    uVar11 = *param_2;
    if ((int)uVar6 < (int)*param_2) {
      *param_2 = uVar6;
      uVar11 = uVar6;
    }
    if (uVar16 != uVar5) {
      uVar11 = uVar16;
      if ((int)uVar5 < (int)uVar16) {
        param_2[1] = uVar5;
        uVar11 = uVar5;
      }
      *param_2 = uVar11;
      param_2[2] = uVar11;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    }
    if (*(char *)((longlong)param_2 + 0x17) != '\0') {
      *param_2 = 0;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    if (0 < (int)uVar11) {
      while (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (ulonglong)uVar11 * 2) != 10) {
        uVar11 = uVar11 - 1;
        *param_2 = uVar11;
        if ((int)uVar11 < 1) {
          *(undefined1 *)((longlong)param_2 + 0x16) = 0;
          return;
        }
      }
    }
    goto code_r0x0021427d;
  case 0x200005:
    uVar5 = param_2[2];
    uVar16 = param_2[1];
    uVar6 = *(uint *)(param_1 + 0xc);
    if (uVar16 != uVar5) {
      if ((int)uVar6 < (int)uVar16) {
        param_2[1] = uVar6;
        uVar16 = uVar6;
      }
      if ((int)uVar6 < (int)uVar5) {
        param_2[2] = uVar6;
        uVar5 = uVar6;
      }
      if (uVar16 == uVar5) {
        *param_2 = uVar16;
      }
    }
    uVar11 = *param_2;
    if ((int)uVar6 < (int)*param_2) {
      *param_2 = uVar6;
      uVar11 = uVar6;
    }
    if (uVar16 != uVar5) {
      uVar11 = uVar16;
      if ((int)uVar5 < (int)uVar16) {
        param_2[1] = uVar5;
        uVar11 = uVar5;
      }
      *param_2 = uVar11;
      param_2[2] = uVar11;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    }
    if (*(char *)((longlong)param_2 + 0x17) != '\0') {
      *param_2 = uVar6;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    if ((int)uVar11 < (int)uVar6) {
      while (*(short *)(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar11 * 2) != 10) {
        uVar11 = uVar11 + 1;
        *param_2 = uVar11;
        if ((int)uVar6 <= (int)uVar11) {
          *(undefined1 *)((longlong)param_2 + 0x16) = 0;
          return;
        }
      }
    }
code_r0x0021427d:
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  case 0x200006:
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  case 0x200007:
    uVar5 = *(uint *)(param_1 + 0xc);
    param_2[1] = 0;
    param_2[2] = 0;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    *param_2 = uVar5;
    return;
  case 0x200008:
    goto code_r0x00214211;
  case 0x200009:
    goto code_r0x00214239;
  case 0x20000a:
    FUN_00214830(param_1,param_2);
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    return;
  case 0x20000b:
    if ((short)param_2[0x388] != 99) {
      lVar10 = (longlong)*(short *)((longlong)param_2 + 0xe1e);
      auVar18 = *(undefined1 (*) [16])(param_2 + (longlong)(short)param_2[0x388] * 4 + 8);
      uVar16 = auVar18._0_4_;
      uVar15 = auVar18._0_8_;
      param_2[lVar10 * 4 + 0xb] = 0xffffffff;
      uVar5 = auVar18._8_4_;
      param_2[lVar10 * 4 + 10] = auVar18._4_4_;
      param_2[lVar10 * 4 + 9] = uVar5;
      param_2[lVar10 * 4 + 8] = uVar16;
      if (uVar5 != 0) {
        iVar13 = 0;
        if ((int)param_2[0x38a] < (int)(param_2[0x389] + uVar5)) {
          (param_2 + lVar10 * 4 + 9)[0] = 0;
          (param_2 + lVar10 * 4 + 9)[1] = 0;
        }
        else {
          param_2[lVar10 * 4 + 0xb] = param_2[0x389];
          param_2[0x389] = param_2[0x389] + uVar5;
          if (0 < (int)param_2[lVar10 * 4 + 9]) {
            do {
              iVar14 = param_2[lVar10 * 4 + 8] + iVar13;
              iVar8 = param_2[lVar10 * 4 + 0xb] + iVar13;
              iVar13 = iVar13 + 1;
              *(undefined2 *)((longlong)param_2 + (longlong)iVar8 * 2 + 0x650) =
                   *(undefined2 *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar14 * 2);
            } while (iVar13 < (int)param_2[lVar10 * 4 + 9]);
          }
        }
        FUN_00213130(param_1,uVar16,uVar5);
      }
      iVar13 = auVar18._4_4_;
      if (iVar13 != 0) {
        FUN_00213200(param_1,uVar15 & 0xffffffff,
                     (longlong)param_2 + ((longlong)auVar18._12_4_ + 0x328) * 2,iVar13);
        param_2[0x38a] = param_2[0x38a] + iVar13;
      }
      *param_2 = iVar13 + uVar16;
      *(short *)((longlong)param_2 + 0xe1e) = *(short *)((longlong)param_2 + 0xe1e) + 1;
      *(short *)(param_2 + 0x388) = (short)param_2[0x388] + 1;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    goto code_r0x0021427d;
  case 0x20000c:
    uVar5 = param_2[2];
    uVar16 = param_2[1];
    if (uVar16 != uVar5) {
      if ((int)uVar5 < (int)uVar16) {
        param_2[1] = uVar5;
        uVar16 = uVar5;
      }
      *param_2 = uVar16;
      param_2[2] = uVar16;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    uVar5 = FUN_00212e50(param_1,*param_2);
    *param_2 = uVar5;
    if ((int)uVar5 <= (int)*(uint *)(param_1 + 0xc)) {
      return;
    }
    *param_2 = *(uint *)(param_1 + 0xc);
    return;
  case 0x20000d:
    uVar5 = param_2[2];
    uVar16 = param_2[1];
    if (uVar16 != uVar5) {
      uVar6 = uVar16;
      if ((int)uVar5 < (int)uVar16) {
        param_2[2] = uVar16;
        param_2[1] = uVar5;
        uVar6 = uVar5;
        uVar5 = uVar16;
      }
      uVar16 = *(uint *)(param_1 + 0xc);
      if ((int)uVar16 < (int)uVar6) {
        uVar6 = uVar16;
      }
      if ((int)uVar16 < (int)uVar5) {
        param_2[2] = uVar16;
        uVar5 = uVar16;
      }
      if (uVar6 == uVar5) {
        *param_2 = uVar6;
      }
      *param_2 = uVar5;
      param_2[1] = uVar5;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    }
    uVar5 = FUN_002130d0(param_1,*param_2);
    *param_2 = uVar5;
    if ((int)uVar5 <= (int)*(uint *)(param_1 + 0xc)) {
      return;
    }
    *param_2 = *(uint *)(param_1 + 0xc);
    return;
  default:
    goto LAB_0021444b;
  }
code_r0x0021385b:
  if ((param_3 & 0xffbfffff) != 0x20000f) {
    if (*(char *)((longlong)param_2 + 0x17) == '\0') goto code_r0x00213d37;
    param_3 = param_3 & 0x400000 | 0x200001;
    goto code_r0x00213806;
  }
  uStackX_20 = param_2[4];
code_r0x00213d37:
  uVar6 = uStackX_20;
  uVar16 = param_2[1];
  puVar7 = param_2 + 1;
  uVar5 = param_2[2];
  if ((param_3 & 0x400000) == 0) {
    if (uVar16 != uVar5) {
      uVar11 = uVar16;
      if ((int)uVar5 < (int)uVar16) {
        *puVar7 = uVar5;
        param_2[2] = uVar16;
        uVar11 = uVar5;
        uVar5 = uVar16;
      }
      uVar16 = *(uint *)(param_1 + 0xc);
      if ((int)uVar16 < (int)uVar11) {
        param_2[1] = uVar16;
        uVar11 = uVar16;
      }
      if ((int)uVar16 < (int)uVar5) {
        param_2[2] = uVar16;
        uVar5 = uVar16;
      }
      if (uVar11 == uVar5) {
        *param_2 = uVar11;
      }
      *param_2 = uVar5;
      param_2[1] = uVar5;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      uVar11 = *(uint *)(param_1 + 0xc);
      goto code_r0x00213d8e;
    }
  }
  else if (uVar16 == uVar5) {
    uVar16 = *param_2;
    param_2[2] = uVar16;
    *puVar7 = uVar16;
    uVar5 = uVar16;
  }
  else {
    *param_2 = uVar5;
  }
  uVar11 = *(uint *)(param_1 + 0xc);
  if (uVar16 != uVar5) {
    if ((int)uVar11 < (int)uVar16) {
      *puVar7 = uVar11;
      uVar16 = uVar11;
    }
    if ((int)uVar11 < (int)uVar5) {
      param_2[2] = uVar11;
      uVar5 = uVar11;
    }
    if (uVar16 == uVar5) {
      *param_2 = uVar16;
    }
  }
code_r0x00213d8e:
  uVar5 = *param_2;
  if ((int)uVar11 < (int)*param_2) {
    *param_2 = uVar11;
    uVar5 = uVar11;
  }
  FUN_00213510(afStack_80,param_1,uVar5,*(undefined1 *)((longlong)param_2 + 0x17));
  fVar3 = afStack_80[0];
  fVar2 = _DAT_00683768;
  aiStackX_18[0] = 0;
  uVar5 = uStack_70;
  uVar16 = uStack_74;
  if ((int)uVar6 < 1) {
    return;
  }
  do {
    fVar20 = fVar3;
    if (*(char *)((longlong)param_2 + 0x16) != '\0') {
      fVar20 = (float)param_2[7];
    }
    uVar6 = uVar5 + uVar16;
    if (uVar5 == 0) {
      return;
    }
    if (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (longlong)(int)uVar6 * 2) != 10) {
      return;
    }
    *param_2 = uVar6;
    FUN_00212c70(afStack_80,param_1,uVar6);
    uVar15 = (ulonglong)uStack_6c;
    iVar13 = 0;
    fVar19 = afStack_80[0];
    uVar11 = uStack_6c;
    if (0 < (int)uStack_6c) {
      do {
        fVar17 = (float)FUN_00212c00(param_1,uVar6,iVar13);
        uVar11 = (uint)uVar15;
        if ((fVar17 == fVar2) || (fVar19 = fVar19 + fVar17, fVar20 < fVar19)) break;
        *param_2 = *param_2 + 1;
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)uVar11);
    }
    uVar6 = param_2[2];
    uVar9 = param_2[1];
    uVar1 = *(uint *)(param_1 + 0xc);
    if (uVar9 != uVar6) {
      if ((int)uVar1 < (int)uVar9) {
        param_2[1] = uVar1;
        uVar9 = uVar1;
      }
      if ((int)uVar1 < (int)uVar6) {
        param_2[2] = uVar1;
        uVar6 = uVar1;
      }
      if (uVar9 == uVar6) {
        *param_2 = uVar9;
      }
    }
    uVar6 = *param_2;
    if ((int)uVar1 < (int)*param_2) {
      *param_2 = uVar1;
      uVar6 = uVar1;
    }
    param_2[7] = (uint)fVar20;
    *(undefined1 *)((longlong)param_2 + 0x16) = 1;
    if ((param_3 & 0x400000) != 0) {
      param_2[2] = uVar6;
    }
    uVar16 = uVar16 + uVar5;
    aiStackX_18[0] = aiStackX_18[0] + 1;
    uVar5 = uVar11;
    if ((int)uStackX_20 <= aiStackX_18[0]) {
      return;
    }
  } while( true );
code_r0x00213893:
  if ((param_3 & 0xffbfffff) == 0x20000e) {
    uVar5 = param_2[4];
  }
  else if (*(char *)((longlong)param_2 + 0x17) != '\0') {
    param_3 = param_3 & 0x400000 | 0x200000;
    goto code_r0x00213806;
  }
  uVar6 = param_2[2];
  uVar16 = param_2[1];
  if ((param_3 & 0x400000) == 0) {
    if (uVar16 != uVar6) {
      if ((int)uVar6 < (int)uVar16) {
        param_2[1] = uVar6;
        uVar16 = uVar6;
      }
      *param_2 = uVar16;
      param_2[2] = uVar16;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      uVar11 = *(uint *)(param_1 + 0xc);
      goto code_r0x00213fa6;
    }
  }
  else if (uVar16 == uVar6) {
    uVar6 = *param_2;
    param_2[2] = uVar6;
    param_2[1] = uVar6;
    uVar16 = uVar6;
  }
  else {
    *param_2 = uVar6;
  }
  uVar11 = *(uint *)(param_1 + 0xc);
  if (uVar16 != uVar6) {
    if ((int)uVar11 < (int)uVar16) {
      param_2[1] = uVar11;
      uVar16 = uVar11;
    }
    if ((int)uVar11 < (int)uVar6) {
      param_2[2] = uVar11;
      uVar6 = uVar11;
    }
    if (uVar16 == uVar6) {
      *param_2 = uVar16;
    }
  }
code_r0x00213fa6:
  uVar16 = *param_2;
  if ((int)uVar11 < (int)*param_2) {
    *param_2 = uVar11;
    uVar16 = uVar11;
  }
  FUN_00213510(afStack_80,param_1,uVar16,*(char *)((longlong)param_2 + 0x17));
  fVar3 = afStack_80[0];
  fVar2 = _DAT_00683768;
  iVar13 = 0;
  uVar16 = uStack_6c;
  if ((int)uVar5 < 1) {
    return;
  }
  do {
    uVar6 = uVar16;
    fVar20 = fVar3;
    if (*(char *)((longlong)param_2 + 0x16) != '\0') {
      fVar20 = (float)param_2[7];
    }
    if (uVar6 == uStack_74) {
      return;
    }
    *param_2 = uVar6;
    FUN_00212c70(afStack_80,param_1,uVar6);
    uVar15 = (ulonglong)uStack_6c;
    iVar14 = 0;
    fVar19 = afStack_80[0];
    if (0 < (int)uStack_6c) {
      do {
        fVar17 = (float)FUN_00212c00(param_1,uVar6,iVar14);
        if ((fVar17 == fVar2) || (fVar20 < fVar19 + fVar17)) break;
        *param_2 = *param_2 + 1;
        iVar14 = iVar14 + 1;
        fVar19 = fVar19 + fVar17;
      } while (iVar14 < (int)uVar15);
    }
    uVar16 = param_2[2];
    uVar11 = param_2[1];
    uVar9 = *(uint *)(param_1 + 0xc);
    if (uVar11 != uVar16) {
      if ((int)uVar9 < (int)uVar11) {
        param_2[1] = uVar9;
        uVar11 = uVar9;
      }
      if ((int)uVar9 < (int)uVar16) {
        param_2[2] = uVar9;
        uVar16 = uVar9;
      }
      if (uVar11 == uVar16) {
        *param_2 = uVar11;
      }
    }
    uVar16 = *param_2;
    if ((int)uVar9 < (int)*param_2) {
      *param_2 = uVar9;
      uVar16 = uVar9;
    }
    param_2[7] = (uint)fVar20;
    *(undefined1 *)((longlong)param_2 + 0x16) = 1;
    if ((param_3 & 0x400000) != 0) {
      param_2[2] = uVar16;
    }
    if ((int)uVar6 < 1) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar6 - 1;
      if (0 < (int)uVar16) {
        lVar10 = (longlong)(int)uVar16;
        psVar12 = (short *)(*(longlong *)(param_1 + 0x20) + -2 + lVar10 * 2);
        do {
          if (*psVar12 == 10) break;
          uVar16 = uVar16 - 1;
          lVar10 = lVar10 + -1;
          psVar12 = psVar12 + -1;
        } while (0 < lVar10);
      }
    }
    iVar13 = iVar13 + 1;
    uStack_74 = uVar6;
    if ((int)uVar5 <= iVar13) {
      return;
    }
  } while( true );
}

