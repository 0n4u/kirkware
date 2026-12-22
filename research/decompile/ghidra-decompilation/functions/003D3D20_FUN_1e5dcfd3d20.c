/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd3d20
 * RVA: 0x3D3D20
 * Ghidra symbol: FUN_1e5dcfd3d20
 * Signature: undefined FUN_1e5dcfd3d20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfd3d20(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  longlong *plVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar19;
  ulonglong uVar20;
  undefined1 auStack_d8 [32];
  undefined1 *local_b8;
  uint *local_b0;
  uint local_a8 [2];
  longlong *local_a0;
  ulonglong local_98;
  longlong local_90;
  undefined8 local_88;
  longlong local_80;
  undefined1 local_78 [4];
  int local_74;
  uint local_70;
  ushort local_6c;
  uint local_68;
  uint local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  ulonglong local_48;
  ulonglong uVar18;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  uVar14 = *(undefined8 *)(param_1 + 0x30);
  uVar20 = 0;
  local_a8[0] = 0;
  local_90 = 0;
  plVar15 = (longlong *)0x0;
  local_88 = uVar14;
  local_80 = param_2;
  uVar5 = FUN_1e5dcf7a4a0(param_1,&DAT_1e5dd1ad4f8,local_78);
  local_a8[0] = (uint)uVar5;
  if (local_a8[0] != 0) {
    return uVar5;
  }
  if (((((local_74 == 0x774f4646) || (local_74 == 0x74746366)) ||
       (local_70 != *(uint *)(param_1 + 8))) ||
      ((0xffe < (ushort)(local_6c - 1) ||
       (local_70 <= ((uint)local_6c + (uint)local_6c * 4) * 4 + 0x2c)))) ||
     ((local_68 <= (uint)local_6c * 0x10 + 0xc || ((local_68 & 3) != 0)))) {
    return 8;
  }
  if (local_60 == 0) {
    if (local_5c != 0) {
      return 8;
    }
    if (local_58 != 0) {
      return 8;
    }
  }
  else if ((local_5c != 0) && (local_58 == 0)) {
    return 8;
  }
  if ((local_54 == 0) && (local_50 != 0)) {
    return 8;
  }
  puVar6 = (undefined1 *)FUN_1e5dcf7cd20(uVar14,0xc,local_a8);
  uVar5 = uVar20;
  if ((local_a8[0] != 0) ||
     (uVar5 = FUN_1e5dcf7cc10(uVar14,0x48,local_a8), local_98 = uVar5, local_a8[0] != 0))
  goto LAB_1e5dcfd431c;
  *puVar6 = (char)((uint)local_74 >> 0x18);
  puVar6[1] = (char)((uint)local_74 >> 0x10);
  puVar6[2] = (char)((uint)local_74 >> 8);
  puVar6[3] = (undefined1)local_74;
  puVar6[4] = (char)(local_6c >> 8);
  puVar6[5] = (undefined1)local_6c;
  iVar16 = 0x1f;
  if (local_6c != 0) {
    for (; local_6c >> iVar16 == 0; iVar16 = iVar16 + -1) {
    }
  }
  puVar6[9] = (byte)iVar16;
  iVar7 = 0x10 << ((byte)iVar16 & 0x1f);
  iVar12 = (uint)local_6c * 0x10 - iVar7;
  puVar6[7] = (char)iVar7;
  puVar6[0xb] = (char)iVar12;
  puVar6[6] = (char)((uint)iVar7 >> 8);
  puVar6[8] = (char)((uint)iVar16 >> 8);
  puVar6[10] = (char)((uint)iVar12 >> 8);
  local_b0 = local_a8;
  local_b8 = (undefined1 *)0x0;
  local_90 = FUN_1e5dcf7cd80(uVar14,0x18,0,local_6c);
  if (local_a8[0] != 0) goto LAB_1e5dcfd431c;
  local_b0 = local_a8;
  local_b8 = (undefined1 *)0x0;
  plVar15 = (longlong *)FUN_1e5dcf7cd80(uVar14,8,0,local_6c);
  local_a0 = plVar15;
  if ((local_a8[0] != 0) ||
     (local_a8[0] = FUN_1e5dcf79e20(param_1,((uint)local_6c + (uint)local_6c * 4) * 4),
     local_a8[0] != 0)) goto LAB_1e5dcfd431c;
  plVar10 = plVar15;
  if (local_6c != 0) {
    puVar9 = (undefined4 *)(local_90 + 8);
    uVar5 = uVar20;
    uVar18 = uVar20;
    do {
      uVar4 = FUN_1e5dcf7a060(param_1);
      puVar9[-2] = uVar4;
      uVar4 = FUN_1e5dcf7a060(param_1);
      puVar9[-1] = uVar4;
      uVar4 = FUN_1e5dcf7a060(param_1);
      *puVar9 = uVar4;
      uVar4 = FUN_1e5dcf7a060(param_1);
      puVar9[1] = uVar4;
      uVar4 = FUN_1e5dcf7a060(param_1);
      puVar9[2] = uVar4;
      if ((uint)puVar9[-2] <= (uint)uVar5) {
        FUN_1e5dcf79f60(param_1);
        local_a8[0] = 8;
        plVar15 = local_a0;
        uVar5 = local_98;
        goto LAB_1e5dcfd431c;
      }
      uVar5 = (ulonglong)(uint)puVar9[-2];
      puVar9 = puVar9 + 6;
      iVar16 = (int)uVar18;
      uVar17 = iVar16 + 1;
      uVar18 = (ulonglong)uVar17;
      *plVar15 = local_90 + (longlong)iVar16 * 0x18;
      plVar15 = plVar15 + 1;
      plVar10 = local_a0;
      uVar14 = local_88;
    } while ((int)uVar17 < (int)(uint)local_6c);
  }
  FUN_1e5dcf79f60(param_1);
  FUN_1e5dd0cfb00(plVar10,local_6c,8,&LAB_1e5dcfcb7c0);
  plVar15 = local_a0;
  uVar13 = (uint)local_6c * 0x10 + 0xc;
  uVar17 = ((uint)local_6c + (uint)local_6c * 4) * 4 + 0x2c;
  uVar5 = uVar20;
  plVar10 = local_a0;
  if (local_6c != 0) {
    do {
      lVar3 = *plVar10;
      if ((((*(uint *)(lVar3 + 4) != uVar17) || (uVar1 = *(uint *)(lVar3 + 8), local_70 < uVar1)) ||
          (local_70 - uVar1 < *(uint *)(lVar3 + 4))) ||
         (((uVar2 = *(uint *)(lVar3 + 0xc), local_68 < uVar2 || (local_68 - uVar2 < uVar13)) ||
          (uVar2 < uVar1)))) goto LAB_1e5dcfd423b;
      *(uint *)(lVar3 + 0x14) = uVar13;
      uVar8 = (int)uVar5 + 1;
      uVar17 = uVar17 + (uVar1 + 3 & 0xfffffffc);
      uVar13 = uVar13 + (uVar2 + 3 & 0xfffffffc);
      uVar5 = (ulonglong)uVar8;
      plVar10 = plVar10 + 1;
    } while ((int)uVar8 < (int)(uint)local_6c);
  }
  if (local_60 == 0) {
LAB_1e5dcfd40c5:
    if (local_54 != 0) {
      uVar17 = uVar17 + 3 & 0xfffffffc;
      if ((local_54 != uVar17) || (local_70 < local_54 + local_50)) goto LAB_1e5dcfd423b;
      uVar17 = uVar17 + local_50;
    }
    if ((uVar13 == local_68) && (uVar17 == local_70)) {
      local_b0 = local_a8;
      local_b8 = puVar6;
      puVar6 = (undefined1 *)FUN_1e5dcf7cd80(uVar14,1,0xc,local_68);
      uVar5 = local_98;
      if (local_a8[0] == 0) {
        if (local_6c != 0) {
          puVar11 = (uint *)(local_90 + 0x14);
          puVar19 = puVar6 + 0xc;
          do {
            *puVar19 = *(undefined1 *)((longlong)puVar11 + -0x11);
            puVar19[1] = *(undefined1 *)((longlong)puVar11 + -0x12);
            puVar19[2] = (char)(puVar11[-5] >> 8);
            puVar19[3] = (char)puVar11[-5];
            puVar19[4] = *(undefined1 *)((longlong)puVar11 + -1);
            puVar19[5] = *(undefined1 *)((longlong)puVar11 + -2);
            puVar19[6] = (char)(puVar11[-1] >> 8);
            puVar19[7] = (char)puVar11[-1];
            puVar19[8] = *(undefined1 *)((longlong)puVar11 + 3);
            puVar19[9] = *(undefined1 *)((longlong)puVar11 + 2);
            puVar19[10] = (char)(*puVar11 >> 8);
            puVar19[0xb] = (char)*puVar11;
            puVar19[0xc] = *(undefined1 *)((longlong)puVar11 + -5);
            puVar19[0xd] = *(undefined1 *)((longlong)puVar11 + -6);
            puVar19[0xe] = (char)(puVar11[-2] >> 8);
            puVar19[0xf] = (char)puVar11[-2];
            local_a8[0] = FUN_1e5dcf7aad0(param_1,puVar11[-4]);
            uVar5 = local_98;
            if ((local_a8[0] != 0) ||
               (local_a8[0] = FUN_1e5dcf79e20(param_1,puVar11[-3]), uVar5 = local_98,
               local_a8[0] != 0)) goto LAB_1e5dcfd431c;
            uVar17 = puVar11[-2];
            if (puVar11[-3] != uVar17) {
              local_b8 = (undefined1 *)CONCAT44(local_b8._4_4_,puVar11[-3]);
              local_a0 = (longlong *)CONCAT44(local_a0._4_4_,uVar17);
              local_a8[0] = FUN_1e5dcfdd390(uVar14,puVar6 + *puVar11,&local_a0);
              if (local_a8[0] == 0) {
                if ((uint)local_a0 == puVar11[-2]) goto LAB_1e5dcfd427a;
                local_a8[0] = 8;
              }
              FUN_1e5dcf79f60(param_1);
              uVar5 = local_98;
              goto LAB_1e5dcfd431c;
            }
            FUN_1e5dd16b4d0(puVar6 + *puVar11,*(undefined8 *)(param_1 + 0x38),uVar17);
LAB_1e5dcfd427a:
            FUN_1e5dcf79f60(param_1);
            for (uVar17 = puVar11[-2] + *puVar11; (uVar17 & 3) != 0; uVar17 = uVar17 + 1) {
              puVar6[uVar17] = 0;
            }
            uVar17 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar17;
            puVar11 = puVar11 + 6;
            puVar19 = puVar19 + 0x10;
          } while ((int)uVar17 < (int)(uint)local_6c);
        }
        uVar5 = local_98;
        FUN_1e5dcf7a300(local_98,puVar6,local_68);
        lVar3 = local_80;
        *(undefined8 *)(uVar5 + 0x30) = *(undefined8 *)(param_1 + 0x30);
        *(code **)(uVar5 + 0x28) = FUN_1e5dcfd0000;
        FUN_1e5dcf79ff0(*(undefined8 *)(local_80 + 0xa0),*(uint *)(local_80 + 8) >> 10 & 1);
        puVar11 = (uint *)(lVar3 + 8);
        *puVar11 = *puVar11 & 0xfffffbff;
        *(ulonglong *)(lVar3 + 0xa0) = uVar5;
      }
      goto LAB_1e5dcfd431c;
    }
  }
  else if ((local_60 == uVar17) && (local_60 + local_5c <= local_70)) {
    uVar17 = uVar17 + local_5c;
    goto LAB_1e5dcfd40c5;
  }
LAB_1e5dcfd423b:
  local_a8[0] = 8;
  uVar5 = local_98;
LAB_1e5dcfd431c:
  uVar14 = local_88;
  FUN_1e5dcf7cd10(local_88,local_90);
  FUN_1e5dcf7cd10(uVar14,plVar15);
  if (local_a8[0] != 0) {
    FUN_1e5dcf7cd10(uVar14,puVar6);
    FUN_1e5dcf79e00(uVar5);
    FUN_1e5dcf7cd10(uVar14,uVar5);
  }
  return (ulonglong)local_a8[0];
}

