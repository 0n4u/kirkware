/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf009f0
 * RVA: 0x3009F0
 * Ghidra symbol: FUN_1e5dcf009f0
 * Signature: undefined FUN_1e5dcf009f0(void)
 */

undefined8 FUN_1e5dcf009f0(longlong *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char *pcVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  undefined1 *puVar15;
  longlong lVar16;
  ulonglong *puVar17;
  byte local_res8;
  byte local_res10;
  undefined2 local_a8;
  undefined4 uStack_a6;
  undefined2 uStack_a2;
  undefined4 uStack_a0;
  undefined2 uStack_9c;
  ulonglong local_98;
  ulonglong *local_90;
  undefined2 local_88;
  undefined4 local_86;
  undefined2 local_82;
  undefined8 local_80;
  ulonglong local_78 [2];
  byte local_68 [11];
  byte local_5d;
  byte local_5c;
  byte local_5b;
  char local_59;
  int local_53;
  int local_4b;
  uint local_47;
  
  puVar17 = (ulonglong *)0x0;
  local_88 = 0x15ff;
  uVar4 = 0;
  local_86 = 2;
  local_82 = 0x8eb;
  local_res8 = 0;
  local_80 = (undefined1 *)0x0;
  local_a8 = 0x25ff;
  uStack_a6 = 0;
  uStack_a2 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  local_98 = 0x25ff0e70;
  local_90 = (ulonglong *)0x0;
  local_res10 = 0;
  param_1[4] = 0;
  puVar13 = puVar17;
  do {
    puVar12 = (ulonglong *)(uVar4 + *param_1);
    lVar9 = param_1[2];
    uVar4 = FUN_1e5dceff5c0(puVar12,local_68);
    uVar7 = local_47;
    uVar4 = uVar4 & 0xffffffff;
    if ((local_47 >> 0xc & 1) != 0) {
      return 0;
    }
    puVar10 = puVar13;
    if (local_res10 < 5) {
      if ((local_5b & 199) == 5) {
        uVar5 = (ulonglong)local_68[0];
        puVar13 = puVar12;
        puVar14 = local_78;
        for (uVar8 = uVar4; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(char *)puVar14 = (char)*puVar13;
          puVar13 = (ulonglong *)((longlong)puVar13 + 1);
          puVar14 = (ulonglong *)((longlong)puVar14 + 1);
        }
        *(uint *)((longlong)local_78 + (uVar5 - (uVar7 >> 2 & 0xf)) + -4) =
             ((int)puVar12 - ((uint)local_res8 + (int)lVar9)) + local_4b;
        puVar14 = local_78;
        if ((local_5d == 0xff) && (local_59 == '\x04')) {
          puVar17 = (ulonglong *)0x1;
        }
      }
      else if (local_5d == 0xe8) {
        puVar14 = (ulonglong *)&local_88;
        local_80 = (undefined1 *)((longlong)puVar12 + (ulonglong)local_68[0] + (longlong)local_53);
LAB_1e5dcf00c28:
        uVar4 = 0x10;
        puVar10 = puVar13;
      }
      else {
        puVar14 = puVar12;
        if ((local_5d & 0xfd) == 0xe9) {
          lVar9 = (longlong)(char)local_53;
          if (local_5d != 0xeb) {
            lVar9 = (longlong)local_53;
          }
          puVar10 = (ulonglong *)((longlong)puVar12 + lVar9 + (ulonglong)local_68[0]);
          if ((puVar10 < (ulonglong *)*param_1) || ((ulonglong *)(*param_1 + 5U) <= puVar10)) {
            uStack_a2 = SUB82(puVar10,0);
            uStack_a0 = (undefined4)((ulonglong)puVar10 >> 0x10);
            uStack_9c = (undefined2)((ulonglong)puVar10 >> 0x30);
            puVar17 = (ulonglong *)(ulonglong)(puVar13 <= puVar12);
            uVar4 = 0xe;
            puVar14 = (ulonglong *)&local_a8;
            puVar10 = puVar13;
          }
          else if (puVar10 <= puVar13) {
            puVar10 = puVar13;
          }
        }
        else if ((((local_5d & 0xf0) == 0x70) || ((local_5d & 0xfc) == 0xe0)) ||
                ((local_5c & 0xf0) == 0x80)) {
          if (((local_5d & 0xf0) == 0x70) || (lVar9 = (longlong)local_53, (local_5d & 0xfc) == 0xe0)
             ) {
            lVar9 = (longlong)(char)local_53;
          }
          puVar10 = (ulonglong *)((longlong)puVar12 + lVar9 + (ulonglong)local_68[0]);
          if ((puVar10 < (ulonglong *)*param_1) || ((ulonglong *)(*param_1 + 5U) <= puVar10)) {
            if ((local_5d & 0xfc) == 0xe0) {
              return 0;
            }
            bVar2 = local_5d;
            if (local_5d == 0xf) {
              bVar2 = local_5c;
            }
            local_90 = puVar10;
            puVar14 = &local_98;
            local_98 = CONCAT71(local_98._1_7_,bVar2) & 0xffffffffffffff0f ^ 0x71;
            goto LAB_1e5dcf00c28;
          }
          if (puVar10 <= puVar13) {
            puVar10 = puVar13;
          }
        }
        else if ((local_5d & 0xfe) == 0xc2) {
          puVar17 = (ulonglong *)(ulonglong)(puVar13 <= puVar12);
        }
      }
    }
    else {
      uStack_a2 = SUB82(puVar12,0);
      uStack_a0 = (undefined4)((ulonglong)puVar12 >> 0x10);
      uStack_9c = (undefined2)((ulonglong)puVar12 >> 0x30);
      uVar4 = 0xe;
      puVar17 = (ulonglong *)0x1;
      puVar14 = (ulonglong *)&local_a8;
    }
    if ((puVar12 < puVar10) && ((uint)uVar4 != (uint)local_68[0])) {
      return 0;
    }
    uVar8 = (ulonglong)local_res8;
    if (0x32 < (uint)uVar4 + (uint)local_res8) {
      return 0;
    }
    if (7 < *(uint *)((longlong)param_1 + 0x24)) {
      return 0;
    }
    *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x24) + 0x28 + (longlong)param_1) =
         local_res10;
    *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x24) + 0x30 + (longlong)param_1) =
         local_res8;
    local_res8 = local_res8 + (char)uVar4;
    *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
    puVar15 = (undefined1 *)(uVar8 + param_1[2]);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar15 = (char)*puVar14;
      puVar14 = (ulonglong *)((longlong)puVar14 + 1);
      puVar15 = puVar15 + 1;
    }
    local_res10 = local_res10 + local_68[0];
    uVar4 = (ulonglong)local_res10;
    puVar13 = puVar10;
  } while ((int)puVar17 == 0);
  if (local_res10 < 5) {
    lVar9 = *param_1;
    lVar16 = uVar4 + lVar9;
    uVar7 = (uint)local_res10;
    iVar3 = FUN_1e5dcf009b0(lVar16,5 - uVar7);
    if (iVar3 == 0) {
      if (((1 < local_res10) || (iVar3 = FUN_1e5dcf009b0(lVar16,2 - uVar7), iVar3 != 0)) &&
         (iVar3 = FUN_1e5dceff580(lVar9 + -5), iVar3 != 0)) {
        cVar1 = *(char *)(*param_1 + -5);
        if (((cVar1 == '\0') || (cVar1 == -0x70)) || (cVar1 == -0x34)) {
          uVar7 = 1;
          pcVar6 = (char *)(*param_1 + -4);
          do {
            if (*pcVar6 != cVar1) {
              return 0;
            }
            uVar7 = uVar7 + 1;
            pcVar6 = pcVar6 + 1;
          } while (uVar7 < 5);
          *(undefined4 *)(param_1 + 4) = 1;
          goto LAB_1e5dcf00d26;
        }
      }
      return 0;
    }
  }
LAB_1e5dcf00d26:
  lVar9 = param_1[1];
  uStack_a2 = (undefined2)lVar9;
  uStack_a0 = (undefined4)((ulonglong)lVar9 >> 0x10);
  uStack_9c = (undefined2)((ulonglong)lVar9 >> 0x30);
  puVar11 = (undefined8 *)((ulonglong)local_res8 + param_1[2]);
  param_1[3] = (longlong)puVar11;
  *puVar11 = CONCAT26(uStack_a2,CONCAT42(uStack_a6,local_a8));
  *(undefined4 *)(puVar11 + 1) = uStack_a0;
  *(undefined2 *)((longlong)puVar11 + 0xc) = uStack_9c;
  return 1;
}

