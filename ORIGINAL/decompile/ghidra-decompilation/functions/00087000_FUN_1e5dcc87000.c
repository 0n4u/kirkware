/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc87000
 * RVA: 0x87000
 * Ghidra symbol: FUN_1e5dcc87000
 * Signature: undefined FUN_1e5dcc87000(void)
 */

void FUN_1e5dcc87000(undefined8 param_1,undefined8 param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char *local_98;
  undefined1 *local_90;
  char *local_88;
  undefined8 local_80;
  longlong local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined4 local_28;
  char local_20;
  int local_1c;
  uint local_18;
  
  local_98 = "[<>:\"|?*\n\r\t\b\f\v]";
  local_90 = &DAT_1e5dd263098;
  puVar9 = (undefined8 *)0x0;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_88 = param_3;
  local_58 = (undefined8 *)FUN_1e5dd09bee4(0x30);
  local_58[1] = 0x14;
  local_58[2] = 0;
  local_58[3] = 0;
  *local_58 = &PTR_FUN_1e5dd2638e8;
  local_58[4] = 0;
  local_58[5] = 0;
  local_48 = 1;
  local_40 = &DAT_1e5dd76e5a0;
  local_38 = 0x100;
  local_34 = 4;
  local_30 = &DAT_1e5dd76e5a0;
  local_28 = 1;
  local_18 = 0x8775dfb;
  local_50 = local_58;
  if (local_98 == local_88) {
    local_1c = -1;
    local_20 = -1;
  }
  else {
    local_20 = *local_98;
    lVar8 = FUN_1e5dd0bdd7c(&DAT_1e5dd2637b0,(int)local_20);
    if (lVar8 == 0) {
      local_1c = 0;
    }
    else {
      local_1c = (int)local_20;
    }
  }
  switch(local_20) {
  case '\n':
    if (((local_18 & 4) != 0) && (local_80._4_4_ == 0)) {
      local_1c = 0x7c;
    }
  default:
    goto switchD_1e5dcc87128_caseD_b;
  case '$':
    if ((((local_18 >> 0x19 & 1) == 0) || (local_98 + 1 == local_88)) || (local_98[1] == '\n'))
    goto switchD_1e5dcc87128_caseD_b;
    goto LAB_1e5dcc871da;
  case '(':
  case ')':
    uVar3 = local_18 & 8;
    break;
  case '*':
    if (((local_18 >> 0x1a & 1) == 0) || (cVar5 = FUN_1e5dcc8a250(&local_58), cVar5 == '\0'))
    goto switchD_1e5dcc87128_caseD_b;
    goto LAB_1e5dcc871da;
  case '+':
  case '?':
    uVar3 = local_18 & 1;
    break;
  case '\\':
    pcVar10 = local_98 + 1;
    if ((pcVar10 != local_88) &&
       ((((local_18 & 8) == 0 && ((cVar5 = *pcVar10, cVar5 == '(' || (cVar5 == ')')))) ||
        (((local_18 & 0x10) == 0 && ((cVar5 = *pcVar10, cVar5 == '{' || (cVar5 == '}')))))))) {
      local_1c = (int)cVar5;
      local_20 = cVar5;
    }
    goto switchD_1e5dcc87128_caseD_b;
  case '^':
    if (((local_18 >> 0x19 & 1) == 0) || (cVar5 = FUN_1e5dcc8a250(&local_58), cVar5 != '\0'))
    goto switchD_1e5dcc87128_caseD_b;
    goto LAB_1e5dcc871da;
  case '{':
  case '}':
    uVar3 = local_18 & 0x10;
    break;
  case '|':
    uVar3 = local_18 & 2;
  }
  if (uVar3 == 0) {
LAB_1e5dcc871da:
    local_1c = 0;
  }
switchD_1e5dcc87128_caseD_b:
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x28);
  puVar6[1] = 0xd;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = &PTR_FUN_1e5dd263900;
  *(undefined4 *)(puVar6 + 4) = 0;
  uVar7 = FUN_1e5dcc8a290(&local_58,puVar6);
  FUN_1e5dcc89130(&local_98);
  if (local_98 != local_88) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc88f10(local_88,0xe);
  }
  FUN_1e5dcc89390(&local_58,uVar7);
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *puVar6 = &PTR_FUN_1e5dd263910;
  puVar6[1] = 0x15;
  puVar6[2] = 0;
  puVar6[3] = 0;
  FUN_1e5dcc8a290(&local_58,puVar6);
  puVar4 = local_58;
  *(undefined4 *)(local_58 + 4) = local_28;
  *(int *)(local_58 + 5) = (int)local_80 + 1;
  puVar11 = puVar9;
  for (puVar6 = local_58; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)puVar6[2]) {
    iVar2 = *(int *)(puVar6 + 1);
    if ((iVar2 == 10) || (iVar2 == 0xb)) {
      FUN_1e5dcc7e4a0(puVar6[4],0);
      puVar12 = puVar11;
    }
    else if (iVar2 == 0x10) {
      if (puVar11 != (undefined8 *)0x0) {
        *(undefined4 *)((longlong)puVar11 + 0x34) = 0;
      }
      for (lVar8 = puVar6[5]; puVar12 = puVar11, lVar8 != 0; lVar8 = *(longlong *)(lVar8 + 0x28)) {
        lVar8 = FUN_1e5dcc7e4a0(*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x20));
      }
    }
    else {
      puVar12 = puVar11;
      if (iVar2 == 0x12) {
        puVar12 = puVar6;
        if (puVar11 != (undefined8 *)0x0) {
          *(undefined4 *)((longlong)puVar11 + 0x34) = 0;
          *(undefined4 *)((longlong)puVar6 + 0x34) = 0;
          puVar12 = puVar11;
        }
      }
      else if (((iVar2 == 0x13) && (puVar11 == (undefined8 *)puVar6[4])) &&
              (puVar12 = puVar9, *(int *)((longlong)puVar11 + 0x34) == -1)) {
        *(undefined4 *)((longlong)puVar11 + 0x34) = 1;
      }
    }
    puVar11 = puVar12;
  }
  LOCK();
  piVar1 = (int *)((longlong)puVar4 + 0x2c);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  FUN_1e5dcc87760(&DAT_1e5dd76e598);
  DAT_1e5dd76e598 = puVar4;
  if (local_78 != 0) {
    if ((0xfff < (local_68 - local_78 & 0xfffffffffffffffcU)) &&
       (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

