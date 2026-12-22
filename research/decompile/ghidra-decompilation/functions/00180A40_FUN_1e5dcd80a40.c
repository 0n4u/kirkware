/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd80a40
 * RVA: 0x180A40
 * Ghidra symbol: FUN_1e5dcd80a40
 * Signature: undefined FUN_1e5dcd80a40(void)
 */

undefined8 FUN_1e5dcd80a40(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  longlong *plVar14;
  ulonglong uVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined1 local_98;
  undefined7 uStack_97;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  
  uStack_70 = 0;
  local_68 = 6;
  local_60 = 0xf;
  local_78 = 0x746e65696c63;
  lVar9 = FUN_1e5dcc56f80(&local_78);
  if (lVar9 == 0) {
    uVar17 = param_2[3];
    if (0x12 < uVar17) {
      lVar9 = *param_2;
      param_2[2] = 0x13;
      FUN_1e5dd16b4d0(lVar9,"no client lua state",0x13);
      *(undefined1 *)(lVar9 + 0x13) = 0;
      return 0;
    }
    uVar15 = 0x7fffffffffffffff;
    if (uVar17 <= 0x7fffffffffffffff - (uVar17 >> 1)) {
      uVar1 = (uVar17 >> 1) + uVar17;
      uVar15 = 0x1f;
      if (0x1f < uVar1) {
        uVar15 = uVar1;
      }
    }
    pcVar10 = (char *)FUN_1e5dcc108e0(uVar15 + 1);
    param_2[2] = 0x13;
    param_2[3] = uVar15;
    builtin_strncpy(pcVar10,"no client lua state",0x14);
  }
  else {
    if ((DAT_1e5dd3ea740 != 0) && (DAT_1e5dd3ea710 != 0)) {
      lVar2 = *(longlong *)(lVar9 + 0x78);
      if (lVar2 == 0) {
        uVar17 = param_2[3];
        if (9 < uVar17) {
          plVar14 = param_2;
          if (0xf < uVar17) {
            plVar14 = (longlong *)*param_2;
          }
          param_2[2] = 10;
          FUN_1e5dd16b4d0(plVar14,"no luabase",10);
          *(undefined1 *)((longlong)plVar14 + 10) = 0;
          return 0;
        }
        uVar15 = 0x7fffffffffffffff;
        if (uVar17 <= 0x7fffffffffffffff - (uVar17 >> 1)) {
          uVar17 = uVar17 + (uVar17 >> 1);
          uVar15 = 0xf;
          if (0xf < uVar17) {
            uVar15 = uVar17;
          }
        }
        puVar11 = (undefined8 *)FUN_1e5dcc108e0(uVar15 + 1);
        param_2[2] = 10;
        param_2[3] = uVar15;
        *puVar11 = 0x616261756c206f6e;
        *(undefined2 *)(puVar11 + 1) = 0x6573;
        *(undefined1 *)((longlong)puVar11 + 10) = 0;
        *param_2 = (longlong)puVar11;
        return 0;
      }
      uVar6 = (*DAT_1e5dd3ea140)(lVar9);
      bVar4 = false;
      lVar18 = *param_1;
      lVar3 = param_1[1];
      do {
        if (lVar18 == lVar3) {
          (*DAT_1e5dd3ea148)(lVar9,uVar6);
          return 1;
        }
        uVar12 = FUN_1e5dcc0f400(local_58,lVar18);
        FUN_1e5dcd7dec0(&local_98,uVar12);
        puVar13 = (undefined1 *)CONCAT71(uStack_97,local_98);
        puVar16 = &local_98;
        if (0xf < local_80) {
          puVar16 = puVar13;
        }
        if (local_88 < 10) {
          lVar19 = -1;
        }
        else {
          puVar13 = (undefined1 *)thunk_FUN_1e5dd09e170(puVar16,puVar16 + 10);
          lVar19 = -1;
          if (puVar13 != puVar16 + 10) {
            lVar19 = (longlong)puVar13 - (longlong)puVar16;
          }
          puVar13 = (undefined1 *)CONCAT71(uStack_97,local_98);
        }
        if (((bVar4) || (lVar19 == 0)) || (local_88 == 0)) {
LAB_1e5dcd80d5a:
          cVar5 = FUN_1e5dcd7e800(lVar9,lVar2);
          if (cVar5 == '\0') {
            if ((bVar4) && (DAT_1e5dd3ea688 != 0)) {
              uVar7 = (*DAT_1e5dd3ea140)(lVar9);
              FUN_1e5dcc55ed0(lVar9,DAT_1e5dd3ea688);
              FUN_1e5dcc58280(1);
              iVar8 = (*DAT_1e5dd3ea4b0)(lVar9,0);
              if (iVar8 != 0) {
                FUN_1e5dcc55e80(lVar9,1);
              }
              FUN_1e5dcc58280(0);
              (*DAT_1e5dd3ea148)(lVar9,uVar7);
            }
            (*DAT_1e5dd3ea148)(lVar9,uVar6);
            if (local_80 < 0x10) {
              return 0;
            }
            if ((local_80 + 1 < 0x1000) ||
               ((CONCAT71(uStack_97,local_98) - *(longlong *)(CONCAT71(uStack_97,local_98) + -8)) -
                8U < 0x20)) {
              thunk_FUN_1e5dcd2e250();
              return 0;
            }
            goto LAB_1e5dcd80f79;
          }
          if (lVar19 == 0) {
            bVar4 = true;
          }
          if (0xf < local_80) {
            puVar13 = (undefined1 *)CONCAT71(uStack_97,local_98);
            goto LAB_1e5dcd80d96;
          }
        }
        else {
          puVar16 = &local_98;
          if (0xf < local_80) {
            puVar16 = puVar13;
          }
          if (1 < local_88) {
            puVar13 = (undefined1 *)thunk_FUN_1e5dd09e170(puVar16,puVar16 + 2);
            if ((puVar13 != puVar16 + 2) && (puVar13 == puVar16)) goto LAB_1e5dcd80d5a;
            puVar13 = (undefined1 *)CONCAT71(uStack_97,local_98);
          }
          puVar16 = &local_98;
          if (0xf < local_80) {
            puVar16 = puVar13;
          }
          if (1 < local_88) {
            puVar13 = (undefined1 *)thunk_FUN_1e5dd09e170(puVar16,puVar16 + 2);
            if ((puVar13 != puVar16 + 2) && (puVar13 == puVar16)) goto LAB_1e5dcd80d5a;
            puVar13 = (undefined1 *)CONCAT71(uStack_97,local_98);
          }
          if (0xf < local_80) {
LAB_1e5dcd80d96:
            if ((0xfff < local_80 + 1) &&
               ((undefined1 *)0x1f < puVar13 + (-8 - *(longlong *)(puVar13 + -8)))) {
LAB_1e5dcd80f79:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        local_98 = 0;
        local_80 = 0xf;
        local_88 = 0;
        lVar18 = lVar18 + 0x20;
      } while( true );
    }
    uVar17 = param_2[3];
    if (0x14 < uVar17) {
      lVar9 = *param_2;
      param_2[2] = 0x15;
      FUN_1e5dd16b4d0(lVar9,"net originals missing",0x15);
      *(undefined1 *)(lVar9 + 0x15) = 0;
      return 0;
    }
    uVar15 = 0x7fffffffffffffff;
    if (uVar17 <= 0x7fffffffffffffff - (uVar17 >> 1)) {
      uVar1 = (uVar17 >> 1) + uVar17;
      uVar15 = 0x1f;
      if (0x1f < uVar1) {
        uVar15 = uVar1;
      }
    }
    pcVar10 = (char *)FUN_1e5dcc108e0(uVar15 + 1);
    param_2[2] = 0x15;
    param_2[3] = uVar15;
    builtin_strncpy(pcVar10,"net originals missing",0x16);
  }
  if (0xf < uVar17) {
    FUN_1e5dcc11830(param_2,*param_2,uVar17);
  }
  *param_2 = (longlong)pcVar10;
  return 0;
}

