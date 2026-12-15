/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf57060
 * RVA: 0x357060
 * Ghidra symbol: FUN_1e5dcf57060
 * Signature: undefined FUN_1e5dcf57060(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcf57060(longlong *param_1)

{
  longlong *plVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined1 uVar4;
  ushort uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 uVar15;
  byte bVar16;
  undefined1 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  char *pcVar21;
  byte *pbVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  undefined1 *puVar28;
  ulonglong uVar29;
  byte *pbVar30;
  longlong lVar31;
  byte bVar32;
  longlong *plVar33;
  ulonglong uVar34;
  int iVar35;
  uint *puVar36;
  int iVar37;
  char *pcVar38;
  longlong lVar39;
  longlong lVar40;
  ulonglong uVar41;
  undefined1 auStack_d8 [32];
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_98;
  uint local_94;
  longlong local_90;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  longlong local_68;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  longlong local_50;
  uint local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c [3];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar14 = *param_1;
  if ((int)param_1[1] == 10) {
    *(undefined8 *)((longlong)param_1 + 0xfa24) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa2c) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa34) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa3c) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa44) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa4c) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa54) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa5c) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa64) = 0;
    *(undefined8 *)((longlong)param_1 + 0xfa6c) = 0;
    *(undefined4 *)((longlong)param_1 + 0xfa74) = 0;
    param_1[0x1f4f] = 0;
    param_1[0x1f50] = 0;
    param_1[0x1f51] = 0;
  }
  local_98 = *(uint *)((longlong)param_1 + 0xfa24);
  local_94 = *(uint *)(param_1 + 0x1f4a);
  lVar31 = param_1[0x1f4f];
  lVar40 = param_1[0x1f50];
  local_74 = (int)param_1[0x1f48];
  iVar35 = *(int *)((longlong)param_1 + 0xfa54);
  uVar25 = *(uint *)((longlong)param_1 + 0xfa6c);
  iVar37 = *(int *)((longlong)param_1 + 0xfa44);
  iVar27 = *(int *)((longlong)param_1 + 0xfa64);
  uVar26 = *(uint *)(param_1 + 0x1f4d);
  local_88 = *(uint *)(param_1 + 0x1f45);
  local_3c[0] = *(uint *)((longlong)param_1 + 0xfa2c);
  local_7c = *(uint *)(param_1 + 0x1f46);
  uVar8 = *(uint *)((longlong)param_1 + 0xfa34);
  local_84 = *(uint *)(param_1 + 0x1f47);
  local_54 = *(uint *)((longlong)param_1 + 0xfa3c);
  local_60 = *(uint *)(param_1 + 0x1f49);
  local_5c = *(int *)((longlong)param_1 + 0xfa4c);
  local_6c = (int)param_1[0x1f4b];
  uVar9 = *(uint *)((longlong)param_1 + 0xfa5c);
  local_40 = (undefined4)param_1[0x1f4c];
  local_58 = *(uint *)(param_1 + 0x1f4e);
  lVar39 = param_1[0x1f51];
  local_70 = *(int *)((longlong)param_1 + 0xfa74);
  local_90 = lVar40;
  local_80 = uVar9;
  local_78 = uVar8;
  local_68 = lVar39;
  local_50 = lVar31;
  local_48 = uVar25;
  local_44 = iVar35;
  iVar12 = local_74;
  switch((int)param_1[1]) {
  case 10:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 10;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'B')
    goto switchD_1e5dcf5722b_caseD_b;
    goto LAB_1e5dcf5729b;
  case 0xb:
switchD_1e5dcf5722b_caseD_b:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0xb;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'Z')
    goto switchD_1e5dcf5722b_caseD_c;
    goto LAB_1e5dcf5729b;
  case 0xc:
switchD_1e5dcf5722b_caseD_c:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0xc;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'h')
    goto switchD_1e5dcf5722b_caseD_d;
    goto LAB_1e5dcf5729b;
  case 0xd:
switchD_1e5dcf5722b_caseD_d:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0xd;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    uVar8 = *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff;
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    *(uint *)(param_1 + 5) = uVar8;
    if (uVar8 - 0x31 < 9) {
      iVar12 = uVar8 - 0x30;
      *(int *)(param_1 + 5) = iVar12;
      if (*(char *)((longlong)param_1 + 0x2c) == '\0') {
        lVar14 = (**(code **)(lVar14 + 0x38))(*(undefined8 *)(lVar14 + 0x48),iVar12 * 400000,1);
        param_1[0x18a] = lVar14;
        if (lVar14 == 0) {
          uVar34 = 0xfffffffd;
          lVar40 = local_90;
          goto LAB_1e5dcf59710;
        }
      }
      else {
        lVar31 = (**(code **)(lVar14 + 0x38))(*(undefined8 *)(lVar14 + 0x48),iVar12 * 200000);
        param_1[0x18b] = lVar31;
        lVar14 = (**(code **)(lVar14 + 0x38))
                           (*(undefined8 *)(lVar14 + 0x48),(int)param_1[5] * 100000 >> 1,1);
        param_1[0x18c] = lVar14;
        if ((param_1[0x18b] == 0) || (lVar14 == 0)) {
          uVar34 = 0xfffffffd;
          lVar40 = local_90;
          goto LAB_1e5dcf59710;
        }
      }
      goto switchD_1e5dcf5722b_caseD_e;
    }
LAB_1e5dcf5729b:
    uVar34 = 0xfffffffb;
    goto LAB_1e5dcf59710;
  case 0xe:
switchD_1e5dcf5722b_caseD_e:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0xe;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    cVar6 = (char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f));
    if (cVar6 != '\x17') {
      if (cVar6 == '1') goto switchD_1e5dcf5722b_caseD_f;
      break;
    }
  case 0x2a:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x2a;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'r') {
switchD_1e5dcf5722b_caseD_2b:
      iVar12 = *(int *)((longlong)param_1 + 0x24);
      *(undefined4 *)(param_1 + 1) = 0x2b;
      while (iVar12 < 8) {
        plVar33 = (longlong *)*param_1;
        if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
        bVar16 = *(byte *)*plVar33;
        *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
        *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
        *plVar33 = *plVar33 + 1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
        *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
        if (*(int *)(*param_1 + 0xc) == 0) {
          piVar23 = (int *)(*param_1 + 0x10);
          *piVar23 = *piVar23 + 1;
        }
        iVar12 = *(int *)((longlong)param_1 + 0x24);
      }
      *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
      if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'E') {
switchD_1e5dcf5722b_caseD_2c:
        iVar12 = *(int *)((longlong)param_1 + 0x24);
        *(undefined4 *)(param_1 + 1) = 0x2c;
        while (iVar12 < 8) {
          plVar33 = (longlong *)*param_1;
          if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
          bVar16 = *(byte *)*plVar33;
          *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
          *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
          *plVar33 = *plVar33 + 1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
          *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
          if (*(int *)(*param_1 + 0xc) == 0) {
            piVar23 = (int *)(*param_1 + 0x10);
            *piVar23 = *piVar23 + 1;
          }
          iVar12 = *(int *)((longlong)param_1 + 0x24);
        }
        *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
        if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == '8') {
switchD_1e5dcf5722b_caseD_2d:
          iVar12 = *(int *)((longlong)param_1 + 0x24);
          *(undefined4 *)(param_1 + 1) = 0x2d;
          while (iVar12 < 8) {
            plVar33 = (longlong *)*param_1;
            if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
            bVar16 = *(byte *)*plVar33;
            *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
            *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
            *plVar33 = *plVar33 + 1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
            *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
            if (*(int *)(*param_1 + 0xc) == 0) {
              piVar23 = (int *)(*param_1 + 0x10);
              *piVar23 = *piVar23 + 1;
            }
            iVar12 = *(int *)((longlong)param_1 + 0x24);
          }
          *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
          if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'P') {
switchD_1e5dcf5722b_caseD_2e:
            iVar12 = *(int *)((longlong)param_1 + 0x24);
            *(undefined4 *)(param_1 + 1) = 0x2e;
            while (iVar12 < 8) {
              plVar33 = (longlong *)*param_1;
              if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
              bVar16 = *(byte *)*plVar33;
              *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
              *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
              *plVar33 = *plVar33 + 1;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
              *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
              if (*(int *)(*param_1 + 0xc) == 0) {
                piVar23 = (int *)(*param_1 + 0x10);
                *piVar23 = *piVar23 + 1;
              }
              iVar12 = *(int *)((longlong)param_1 + 0x24);
            }
            *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
            if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == -0x70) {
              *(undefined4 *)((longlong)param_1 + 0xc6c) = 0;
LAB_1e5dcf594de:
              uVar34 = 0;
              iVar12 = *(int *)((longlong)param_1 + 0x24);
              *(undefined4 *)(param_1 + 1) = 0x2f;
              while (iVar12 < 8) {
                plVar33 = (longlong *)*param_1;
                lVar40 = local_90;
                if ((int)plVar33[1] == 0) goto LAB_1e5dcf59710;
                bVar16 = *(byte *)*plVar33;
                *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
                *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                *plVar33 = *plVar33 + 1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                if (*(int *)(*param_1 + 0xc) == 0) {
                  piVar23 = (int *)(*param_1 + 0x10);
                  *piVar23 = *piVar23 + 1;
                }
                iVar12 = *(int *)((longlong)param_1 + 0x24);
              }
              *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
              *(uint *)((longlong)param_1 + 0xc6c) =
                   *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff |
                   *(int *)((longlong)param_1 + 0xc6c) << 8;
switchD_1e5dcf5722b_caseD_30:
              iVar12 = *(int *)((longlong)param_1 + 0x24);
              *(undefined4 *)(param_1 + 1) = 0x30;
              while (iVar12 < 8) {
                plVar33 = (longlong *)*param_1;
                if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
                bVar16 = *(byte *)*plVar33;
                *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
                *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                *plVar33 = *plVar33 + 1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                if (*(int *)(*param_1 + 0xc) == 0) {
                  piVar23 = (int *)(*param_1 + 0x10);
                  *piVar23 = *piVar23 + 1;
                }
                iVar12 = *(int *)((longlong)param_1 + 0x24);
              }
              *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
              *(uint *)((longlong)param_1 + 0xc6c) =
                   *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff |
                   *(int *)((longlong)param_1 + 0xc6c) << 8;
switchD_1e5dcf5722b_caseD_31:
              iVar12 = *(int *)((longlong)param_1 + 0x24);
              *(undefined4 *)(param_1 + 1) = 0x31;
              while (iVar12 < 8) {
                plVar33 = (longlong *)*param_1;
                if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
                bVar16 = *(byte *)*plVar33;
                *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
                *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                *plVar33 = *plVar33 + 1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                if (*(int *)(*param_1 + 0xc) == 0) {
                  piVar23 = (int *)(*param_1 + 0x10);
                  *piVar23 = *piVar23 + 1;
                }
                iVar12 = *(int *)((longlong)param_1 + 0x24);
              }
              *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
              *(uint *)((longlong)param_1 + 0xc6c) =
                   *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff |
                   *(int *)((longlong)param_1 + 0xc6c) << 8;
switchD_1e5dcf5722b_caseD_32:
              iVar12 = *(int *)((longlong)param_1 + 0x24);
              *(undefined4 *)(param_1 + 1) = 0x32;
              while (iVar12 < 8) {
                plVar33 = (longlong *)*param_1;
                if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
                bVar16 = *(byte *)*plVar33;
                *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
                *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                *plVar33 = *plVar33 + 1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                if (*(int *)(*param_1 + 0xc) == 0) {
                  piVar23 = (int *)(*param_1 + 0x10);
                  *piVar23 = *piVar23 + 1;
                }
                iVar12 = *(int *)((longlong)param_1 + 0x24);
              }
              uVar34 = 4;
              *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
              *(undefined4 *)(param_1 + 1) = 1;
              *(uint *)((longlong)param_1 + 0xc6c) =
                   *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff |
                   *(int *)((longlong)param_1 + 0xc6c) << 8;
              lVar40 = local_90;
              goto LAB_1e5dcf59710;
            }
          }
        }
      }
    }
    break;
  case 0xf:
switchD_1e5dcf5722b_caseD_f:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0xf;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'A')
    goto switchD_1e5dcf5722b_caseD_10;
    break;
  case 0x10:
switchD_1e5dcf5722b_caseD_10:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x10;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'Y')
    goto switchD_1e5dcf5722b_caseD_11;
    break;
  case 0x11:
switchD_1e5dcf5722b_caseD_11:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x11;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == '&')
    goto switchD_1e5dcf5722b_caseD_12;
    break;
  case 0x12:
switchD_1e5dcf5722b_caseD_12:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x12;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'S')
    goto switchD_1e5dcf5722b_caseD_13;
    break;
  case 0x13:
switchD_1e5dcf5722b_caseD_13:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x13;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    if ((char)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f)) == 'Y') {
      iVar12 = (int)param_1[6] + 1;
      *(int *)(param_1 + 6) = iVar12;
      if (1 < *(int *)((longlong)param_1 + 0x34)) {
        uVar15 = FUN_1e5dd0cbfc0(2);
        FUN_1e5dcdc43c0(uVar15,"\n    [%d: huff+mtf ",iVar12);
      }
      *(undefined4 *)(param_1 + 0x18d) = 0;
      goto LAB_1e5dcf5777b;
    }
    break;
  case 0x14:
LAB_1e5dcf5777b:
    uVar34 = 0;
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x14;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      lVar40 = local_90;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf59710;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    *(uint *)(param_1 + 0x18d) =
         *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff | (int)param_1[0x18d] << 8;
  case 0x15:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x15;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    *(uint *)(param_1 + 0x18d) =
         *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff | (int)param_1[0x18d] << 8;
switchD_1e5dcf5722b_caseD_16:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x16;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    *(uint *)(param_1 + 0x18d) =
         *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff | (int)param_1[0x18d] << 8;
switchD_1e5dcf5722b_caseD_17:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x17;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    *(uint *)(param_1 + 0x18d) =
         *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff | (int)param_1[0x18d] << 8;
switchD_1e5dcf5722b_caseD_18:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x18;
    while (iVar12 < 1) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -1;
    *(byte *)((longlong)param_1 + 0x14) =
         (byte)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -1) & 0x1f)) & 1;
    *(undefined4 *)(param_1 + 7) = 0;
LAB_1e5dcf579f8:
    uVar34 = 0;
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x19;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      lVar40 = local_90;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf59710;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    *(uint *)(param_1 + 7) =
         *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff | (int)param_1[7] << 8;
switchD_1e5dcf5722b_caseD_1a:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x1a;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    *(uint *)(param_1 + 7) =
         *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff | (int)param_1[7] << 8;
switchD_1e5dcf5722b_caseD_1b:
    iVar12 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x1b;
    while (iVar12 < 8) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      iVar12 = *(int *)((longlong)param_1 + 0x24);
    }
    *(int *)((longlong)param_1 + 0x24) = iVar12 + -8;
    uVar8 = *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -8) & 0x1f) & 0xff | (int)param_1[7] << 8;
    *(uint *)(param_1 + 7) = uVar8;
    if ((-1 < (int)uVar8) && ((int)uVar8 <= (int)param_1[5] * 100000 + 10)) {
      local_98 = 0;
      while ((int)local_98 < 0x10) {
LAB_1e5dcf57ba5:
        iVar12 = *(int *)((longlong)param_1 + 0x24);
        *(undefined4 *)(param_1 + 1) = 0x1c;
        while (iVar12 < 1) {
          plVar33 = (longlong *)*param_1;
          if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
          bVar16 = *(byte *)*plVar33;
          *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
          *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
          *plVar33 = *plVar33 + 1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
          *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
          if (*(int *)(*param_1 + 0xc) == 0) {
            piVar23 = (int *)(*param_1 + 0x10);
            *piVar23 = *piVar23 + 1;
          }
          iVar12 = *(int *)((longlong)param_1 + 0x24);
        }
        lVar14 = (longlong)(int)local_98;
        local_98 = local_98 + 1;
        *(int *)((longlong)param_1 + 0x24) = iVar12 + -1;
        *(byte *)(lVar14 + 0xd7c + (longlong)param_1) =
             (byte)(*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -1) & 0x1f)) & 1;
      }
      lVar14 = 2;
      puVar13 = (undefined8 *)((longlong)param_1 + 0xc7c);
      do {
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[4] = 0;
        puVar13[5] = 0;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13[8] = 0;
        puVar13[9] = 0;
        puVar13[10] = 0;
        puVar13[0xb] = 0;
        puVar13[0xc] = 0;
        puVar13[0xd] = 0;
        puVar13[0xe] = 0;
        puVar13[0xf] = 0;
        lVar14 = lVar14 + -1;
        puVar13 = puVar13 + 0x10;
      } while (lVar14 != 0);
      for (local_98 = 0; (int)local_98 < 0x10; local_98 = local_98 + 1) {
        if (*(char *)((longlong)(int)local_98 + 0xd7c + (longlong)param_1) != '\0') {
          local_88 = 0;
LAB_1e5dcf57c91:
          do {
            uVar34 = 0;
            iVar12 = *(int *)((longlong)param_1 + 0x24);
            *(undefined4 *)(param_1 + 1) = 0x1d;
            while (iVar12 < 1) {
              plVar33 = (longlong *)*param_1;
              lVar40 = local_90;
              if ((int)plVar33[1] == 0) goto LAB_1e5dcf59710;
              bVar16 = *(byte *)*plVar33;
              *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
              *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
              *plVar33 = *plVar33 + 1;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
              *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
              if (*(int *)(*param_1 + 0xc) == 0) {
                piVar23 = (int *)(*param_1 + 0x10);
                *piVar23 = *piVar23 + 1;
              }
              iVar12 = *(int *)((longlong)param_1 + 0x24);
            }
            *(int *)((longlong)param_1 + 0x24) = iVar12 + -1;
            if ((*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -1) & 0x1f) & 1) != 0) {
              *(undefined1 *)
               ((longlong)(int)(local_88 + local_98 * 0x10) + 0xc7c + (longlong)param_1) = 1;
            }
            local_88 = local_88 + 1;
          } while ((int)local_88 < 0x10);
        }
      }
      iVar12 = 0;
      pcVar21 = (char *)((longlong)param_1 + 0xc7c);
      *(undefined4 *)(param_1 + 399) = 0;
      do {
        if (*pcVar21 != '\0') {
          *(char *)((longlong)(int)param_1[399] + 0xd8c + (longlong)param_1) = (char)iVar12;
          *(int *)(param_1 + 399) = (int)param_1[399] + 1;
        }
        iVar12 = iVar12 + 1;
        pcVar21 = pcVar21 + 1;
      } while (iVar12 < 0x100);
      uVar8 = local_98;
      if ((int)param_1[399] == 0) {
LAB_1e5dcf57db0:
        local_98 = uVar8;
        uVar34 = 0xfffffffc;
        lVar40 = local_90;
        goto LAB_1e5dcf59710;
      }
      local_7c = (int)param_1[399] + 2;
LAB_1e5dcf57dc7:
      uVar34 = 0;
      iVar12 = *(int *)((longlong)param_1 + 0x24);
      *(undefined4 *)(param_1 + 1) = 0x1e;
      while (iVar12 < 3) {
        plVar33 = (longlong *)*param_1;
        lVar40 = local_90;
        if ((int)plVar33[1] == 0) goto LAB_1e5dcf59710;
        bVar16 = *(byte *)*plVar33;
        *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
        *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
        *plVar33 = *plVar33 + 1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
        *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
        if (*(int *)(*param_1 + 0xc) == 0) {
          piVar23 = (int *)(*param_1 + 0x10);
          *piVar23 = *piVar23 + 1;
        }
        iVar12 = *(int *)((longlong)param_1 + 0x24);
      }
      local_78 = *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -3) & 0x1f) & 7;
      *(int *)((longlong)param_1 + 0x24) = iVar12 + -3;
      if (local_78 - 2 < 5) {
switchD_1e5dcf5722b_caseD_1f:
        iVar12 = *(int *)((longlong)param_1 + 0x24);
        *(undefined4 *)(param_1 + 1) = 0x1f;
        while (iVar12 < 0xf) {
          plVar33 = (longlong *)*param_1;
          if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
          bVar16 = *(byte *)*plVar33;
          *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
          *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
          *plVar33 = *plVar33 + 1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
          *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
          if (*(int *)(*param_1 + 0xc) == 0) {
            piVar23 = (int *)(*param_1 + 0x10);
            *piVar23 = *piVar23 + 1;
          }
          iVar12 = *(int *)((longlong)param_1 + 0x24);
        }
        local_84 = *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -0xf) & 0x1f) & 0x7fff;
        *(int *)((longlong)param_1 + 0x24) = iVar12 + -0xf;
        if (local_84 != 0) {
          local_98 = 0;
          uVar8 = local_78;
          while (uVar9 = 0, (int)local_98 < (int)local_84) {
            local_88 = 0;
            uVar9 = local_98;
LAB_1e5dcf57ef6:
            while( true ) {
              uVar34 = 0;
              iVar12 = *(int *)((longlong)param_1 + 0x24);
              *(undefined4 *)(param_1 + 1) = 0x20;
              while (lVar40 = local_90, iVar12 < 1) {
                plVar33 = (longlong *)*param_1;
                if ((int)plVar33[1] == 0) goto LAB_1e5dcf59710;
                bVar16 = *(byte *)*plVar33;
                *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
                *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                *plVar33 = *plVar33 + 1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                if (*(int *)(*param_1 + 0xc) == 0) {
                  piVar23 = (int *)(*param_1 + 0x10);
                  *piVar23 = *piVar23 + 1;
                }
                iVar12 = *(int *)((longlong)param_1 + 0x24);
              }
              *(int *)((longlong)param_1 + 0x24) = iVar12 + -1;
              if ((*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -1) & 0x1f) & 1) == 0) break;
              local_88 = local_88 + 1;
              if ((int)uVar8 <= (int)local_88) {
                uVar34 = 0xfffffffc;
                goto LAB_1e5dcf59710;
              }
            }
            if ((int)uVar9 < 0x4652) {
              *(char *)((longlong)(int)uVar9 + 0x651e + (longlong)param_1) = (char)local_88;
            }
            local_98 = uVar9 + 1;
          }
          if (0x4652 < (int)local_84) {
            local_84 = 0x4652;
          }
          uVar34 = 0;
          if (0 < (int)local_78) {
            do {
              *(char *)((longlong)local_3c + uVar34) = (char)uVar34;
              bVar16 = (char)uVar34 + 1;
              uVar34 = (ulonglong)bVar16;
            } while ((int)(uint)bVar16 < (int)local_78);
          }
          local_98 = 0;
          if (0 < (int)local_84) {
            puVar28 = (undefined1 *)((longlong)param_1 + 0x1ecc);
            uVar34 = (ulonglong)local_84;
            do {
              bVar16 = puVar28[0x4652];
              uVar41 = (ulonglong)bVar16;
              puVar17 = (undefined1 *)((longlong)local_3c + uVar41);
              uVar4 = *puVar17;
              while (bVar16 != 0) {
                *puVar17 = puVar17[-1];
                puVar17 = puVar17 + -1;
                bVar16 = (char)uVar41 - 1;
                uVar41 = (ulonglong)bVar16;
              }
              *puVar28 = uVar4;
              puVar28 = puVar28 + 1;
              uVar8 = local_3c[0] >> 8;
              local_3c[0] = CONCAT31((int3)uVar8,uVar4);
              uVar34 = uVar34 - 1;
              local_98 = local_84;
            } while (uVar34 != 0);
          }
          while (uVar8 = 0, local_3c[0] = uVar9, (int)uVar9 < (int)local_78) {
switchD_1e5dcf5722b_caseD_21:
            iVar12 = *(int *)((longlong)param_1 + 0x24);
            *(undefined4 *)(param_1 + 1) = 0x21;
            while (iVar12 < 5) {
              plVar33 = (longlong *)*param_1;
              if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
              bVar16 = *(byte *)*plVar33;
              *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
              *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
              *plVar33 = *plVar33 + 1;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
              *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
              if (*(int *)(*param_1 + 0xc) == 0) {
                piVar23 = (int *)(*param_1 + 0x10);
                *piVar23 = *piVar23 + 1;
              }
              iVar12 = *(int *)((longlong)param_1 + 0x24);
            }
            uVar34 = (ulonglong)local_3c[0];
            uVar9 = *(uint *)(param_1 + 4) >> ((byte)(iVar12 + -5) & 0x1f) & 0x1f;
            *(int *)((longlong)param_1 + 0x24) = iVar12 + -5;
            local_80 = uVar9;
            for (local_98 = 0; (int)local_98 < (int)local_7c; local_98 = local_98 + 1) {
              while( true ) {
                uVar8 = local_98;
                if (0x13 < uVar9 - 1) goto LAB_1e5dcf57db0;
LAB_1e5dcf580e6:
                iVar12 = *(int *)((longlong)param_1 + 0x24);
                *(undefined4 *)(param_1 + 1) = 0x22;
                while (iVar12 < 1) {
                  plVar33 = (longlong *)*param_1;
                  if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
                  bVar16 = *(byte *)*plVar33;
                  *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
                  *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                  *plVar33 = *plVar33 + 1;
                  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                  if (*(int *)(*param_1 + 0xc) == 0) {
                    piVar23 = (int *)(*param_1 + 0x10);
                    *piVar23 = *piVar23 + 1;
                  }
                  iVar12 = *(int *)((longlong)param_1 + 0x24);
                }
                *(int *)((longlong)param_1 + 0x24) = iVar12 + -1;
                if ((*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -1) & 0x1f) & 1) == 0) break;
switchD_1e5dcf5722b_caseD_23:
                iVar12 = *(int *)((longlong)param_1 + 0x24);
                *(undefined4 *)(param_1 + 1) = 0x23;
                while (iVar12 < 1) {
                  plVar33 = (longlong *)*param_1;
                  if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
                  bVar16 = *(byte *)*plVar33;
                  *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
                  *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                  *plVar33 = *plVar33 + 1;
                  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                  if (*(int *)(*param_1 + 0xc) == 0) {
                    piVar23 = (int *)(*param_1 + 0x10);
                    *piVar23 = *piVar23 + 1;
                  }
                  iVar12 = *(int *)((longlong)param_1 + 0x24);
                }
                *(int *)((longlong)param_1 + 0x24) = iVar12 + -1;
                if ((*(uint *)(param_1 + 4) >> ((byte)(iVar12 + -1) & 0x1f) & 1) == 0) {
                  uVar9 = local_80 + 1;
                  local_80 = uVar9;
                }
                else {
                  uVar9 = local_80 - 1;
                  local_80 = uVar9;
                }
              }
              uVar34 = (ulonglong)(int)local_3c[0];
              *(char *)((longlong)param_1 + (longlong)(int)local_98 + 0xab70 + uVar34 * 0x102) =
                   (char)uVar9;
            }
            uVar9 = (int)uVar34 + 1;
          }
          local_3c[0] = 0;
          lVar14 = (longlong)(int)local_78;
          uVar9 = local_3c[0];
          if (0 < (int)local_78) {
            puVar36 = (uint *)((longlong)param_1 + 0xfa0c);
            pbVar30 = (byte *)(param_1 + 0x156e);
            do {
              local_b0 = 0;
              uVar25 = 0x20;
              if (0 < (int)local_7c) {
                uVar34 = (ulonglong)local_7c;
                pbVar22 = pbVar30;
                uVar9 = 0;
                do {
                  bVar16 = *pbVar22;
                  pbVar22 = pbVar22 + 1;
                  local_b0 = (uint)bVar16;
                  if (bVar16 <= uVar9) {
                    local_b0 = uVar9;
                  }
                  uVar9 = (uint)bVar16;
                  if (uVar25 <= bVar16) {
                    uVar9 = uVar25;
                  }
                  uVar25 = uVar9;
                  uVar34 = uVar34 - 1;
                  uVar9 = local_b0;
                } while (uVar34 != 0);
              }
              lVar31 = (longlong)(int)uVar8 * 0x408;
              local_a8 = local_7c;
              local_b8 = uVar25;
              FUN_1e5dcf5bc50((longlong)param_1 + lVar31 + 0xb17c,
                              (longlong)param_1 + lVar31 + 0xc9ac,
                              (longlong)param_1 + lVar31 + 0xe1dc,
                              (longlong)(int)uVar8 * 0x102 + 0xab70 + (longlong)param_1);
              *puVar36 = uVar25;
              uVar8 = uVar8 + 1;
              puVar36 = puVar36 + 1;
              pbVar30 = pbVar30 + 0x102;
              lVar14 = lVar14 + -1;
              iVar35 = local_44;
              uVar25 = local_48;
              uVar9 = uVar8;
            } while (lVar14 != 0);
          }
          local_3c[0] = uVar9;
          iVar37 = 0;
          local_54 = (int)param_1[399] + 1;
          lVar14 = 8;
          local_5c = (int)param_1[5] * 100000;
          puVar13 = (undefined8 *)((longlong)param_1 + 0x44);
          do {
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[2] = 0;
            puVar13[3] = 0;
            puVar13[4] = 0;
            puVar13[5] = 0;
            puVar13[6] = 0;
            puVar13[7] = 0;
            puVar13[8] = 0;
            puVar13[9] = 0;
            puVar13[10] = 0;
            puVar13[0xb] = 0;
            puVar13[0xc] = 0;
            puVar13[0xd] = 0;
            puVar13[0xe] = 0;
            puVar13[0xf] = 0;
            lVar14 = lVar14 + -1;
            puVar13 = puVar13 + 0x10;
          } while (lVar14 != 0);
          iVar12 = 0xf;
          local_98 = 0x100;
          iVar10 = 0x1000;
          plVar33 = param_1 + 0x3d9;
          pcVar21 = (char *)((longlong)param_1 + 0x1e8b);
          do {
            iVar10 = iVar10 + -0x10;
            pcVar38 = pcVar21 + -0x10;
            iVar20 = 0xf;
            do {
              cVar6 = (char)iVar20;
              iVar20 = iVar20 + -1;
              *pcVar21 = cVar6 + (char)iVar12 * '\x10';
              pcVar21 = pcVar21 + -1;
            } while (-1 < iVar20);
            *(int *)plVar33 = iVar10;
            plVar33 = (longlong *)((longlong)plVar33 + -4);
            iVar12 = iVar12 + -1;
            pcVar21 = pcVar38;
          } while (-1 < iVar12);
          local_94 = 0;
          local_74 = 0;
          if ((int)local_84 < 1) {
            local_98 = 0x100;
            uVar34 = 0xfffffffc;
            lVar40 = local_90;
            local_94 = 0;
          }
          else {
            bVar16 = *(byte *)((longlong)param_1 + 0x1ecc);
            lVar14 = (ulonglong)bVar16 * 0x408;
            local_58 = (uint)bVar16;
            iVar27 = *(int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0xfa0c);
            lVar31 = (longlong)param_1 + lVar14 + 0xb17c;
            local_68 = (longlong)param_1 + lVar14 + 0xe1dc;
            lVar40 = (longlong)param_1 + lVar14 + 0xc9ac;
            iVar37 = 0x31;
            local_70 = iVar27;
LAB_1e5dcf58478:
            iVar12 = *(int *)((longlong)param_1 + 0x24);
            *(undefined4 *)(param_1 + 1) = 0x24;
            while (uVar8 = local_94, local_50 = lVar31, iVar12 < iVar27) {
              plVar33 = (longlong *)*param_1;
              if ((int)plVar33[1] == 0) goto LAB_1e5dcf584f7;
              bVar16 = *(byte *)*plVar33;
              *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
              *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
              *plVar33 = *plVar33 + 1;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
              *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
              if (*(int *)(*param_1 + 0xc) == 0) {
                piVar23 = (int *)(*param_1 + 0x10);
                *piVar23 = *piVar23 + 1;
              }
              iVar12 = *(int *)((longlong)param_1 + 0x24);
            }
            *(int *)((longlong)param_1 + 0x24) = iVar12 - iVar27;
            uVar26 = *(uint *)(param_1 + 4) >> ((byte)(iVar12 - iVar27) & 0x1f) &
                     (1 << ((byte)iVar27 & 0x1f)) - 1U;
            local_90 = lVar40;
            iVar12 = local_74;
            while (iVar27 < 0x15) {
              if ((int)uVar26 <= *(int *)((longlong)iVar27 * 4 + lVar31)) {
                uVar9 = uVar26 - *(int *)((longlong)iVar27 * 4 + lVar40);
                if (uVar9 < 0x102) {
                  local_60 = *(uint *)(local_68 + (longlong)(int)uVar9 * 4);
                  goto LAB_1e5dcf58682;
                }
                break;
              }
              iVar27 = iVar27 + 1;
LAB_1e5dcf5850c:
              iVar10 = *(int *)((longlong)param_1 + 0x24);
              *(undefined4 *)(param_1 + 1) = 0x25;
              while (iVar10 < 1) {
                plVar33 = (longlong *)*param_1;
                if ((int)plVar33[1] == 0) goto LAB_1e5dcf584f7;
                bVar16 = *(byte *)*plVar33;
                *(int *)((longlong)param_1 + 0x24) = iVar10 + 8;
                *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
                *plVar33 = *plVar33 + 1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
                *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
                if (*(int *)(*param_1 + 0xc) == 0) {
                  piVar23 = (int *)(*param_1 + 0x10);
                  *piVar23 = *piVar23 + 1;
                }
                iVar10 = *(int *)((longlong)param_1 + 0x24);
              }
              uVar25 = *(uint *)(param_1 + 4) >> ((byte)(iVar10 + -1) & 0x1f) & 1;
              *(int *)((longlong)param_1 + 0x24) = iVar10 + -1;
              uVar26 = uVar26 * 2 | uVar25;
            }
            uVar34 = 0xfffffffc;
            local_94 = uVar8;
          }
          goto LAB_1e5dcf59710;
        }
      }
    }
    break;
  case 0x16:
    goto switchD_1e5dcf5722b_caseD_16;
  case 0x17:
    goto switchD_1e5dcf5722b_caseD_17;
  case 0x18:
    goto switchD_1e5dcf5722b_caseD_18;
  case 0x19:
    goto LAB_1e5dcf579f8;
  case 0x1a:
    goto switchD_1e5dcf5722b_caseD_1a;
  case 0x1b:
    goto switchD_1e5dcf5722b_caseD_1b;
  case 0x1c:
    goto LAB_1e5dcf57ba5;
  case 0x1d:
    goto LAB_1e5dcf57c91;
  case 0x1e:
    goto LAB_1e5dcf57dc7;
  case 0x1f:
    goto switchD_1e5dcf5722b_caseD_1f;
  case 0x20:
    uVar9 = local_98;
    goto LAB_1e5dcf57ef6;
  case 0x21:
    goto switchD_1e5dcf5722b_caseD_21;
  case 0x22:
    goto LAB_1e5dcf580e6;
  case 0x23:
    goto switchD_1e5dcf5722b_caseD_23;
  case 0x24:
    goto LAB_1e5dcf58478;
  case 0x25:
    uVar8 = local_94;
    goto LAB_1e5dcf5850c;
  case 0x26:
    goto LAB_1e5dcf5876c;
  case 0x27:
    goto LAB_1e5dcf5880b;
  case 0x28:
    goto switchD_1e5dcf5722b_caseD_28;
  case 0x29:
    goto switchD_1e5dcf5722b_caseD_29;
  case 0x2b:
    goto switchD_1e5dcf5722b_caseD_2b;
  case 0x2c:
    goto switchD_1e5dcf5722b_caseD_2c;
  case 0x2d:
    goto switchD_1e5dcf5722b_caseD_2d;
  case 0x2e:
    goto switchD_1e5dcf5722b_caseD_2e;
  case 0x2f:
    goto LAB_1e5dcf594de;
  case 0x30:
    goto switchD_1e5dcf5722b_caseD_30;
  case 0x31:
    goto switchD_1e5dcf5722b_caseD_31;
  case 0x32:
    goto switchD_1e5dcf5722b_caseD_32;
  default:
    FUN_1e5dcf51780(0xfa1);
    FUN_1e5dcf51780(0xfa2);
    goto LAB_1e5dcf596fe;
  }
LAB_1e5dcf57503:
  uVar34 = 0xfffffffc;
  lVar40 = local_90;
LAB_1e5dcf59710:
  *(uint *)(param_1 + 0x1f45) = local_88;
  *(uint *)((longlong)param_1 + 0xfa2c) = local_3c[0];
  *(uint *)(param_1 + 0x1f46) = local_7c;
  *(uint *)((longlong)param_1 + 0xfa34) = local_78;
  *(int *)(param_1 + 0x1f4b) = local_6c;
  *(uint *)((longlong)param_1 + 0xfa3c) = local_54;
  *(uint *)((longlong)param_1 + 0xfa5c) = local_80;
  *(int *)(param_1 + 0x1f48) = local_74;
  *(undefined4 *)(param_1 + 0x1f4c) = local_40;
  *(uint *)(param_1 + 0x1f49) = local_60;
  *(uint *)(param_1 + 0x1f4e) = local_58;
  *(int *)((longlong)param_1 + 0xfa4c) = local_5c;
  *(int *)((longlong)param_1 + 0xfa74) = local_70;
  *(uint *)((longlong)param_1 + 0xfa24) = local_98;
  param_1[0x1f51] = local_68;
  *(uint *)(param_1 + 0x1f47) = local_84;
  *(int *)((longlong)param_1 + 0xfa44) = iVar37;
  *(uint *)(param_1 + 0x1f4a) = local_94;
  *(int *)((longlong)param_1 + 0xfa54) = iVar35;
  *(int *)((longlong)param_1 + 0xfa64) = iVar27;
  *(uint *)(param_1 + 0x1f4d) = uVar26;
  *(uint *)((longlong)param_1 + 0xfa6c) = uVar25;
  param_1[0x1f4f] = local_50;
  param_1[0x1f50] = lVar40;
  return uVar34;
LAB_1e5dcf58682:
  uVar34 = (ulonglong)local_94;
  lVar39 = local_68;
  while( true ) {
    iVar10 = (int)uVar34;
    if (local_60 == local_54) {
      if (((int)param_1[7] < 0) || (iVar10 <= (int)param_1[7])) goto LAB_1e5dcf57503;
      uVar9 = 0;
      uVar8 = uVar9;
      goto LAB_1e5dcf58df1;
    }
    if (1 < local_60) break;
    local_6c = 1;
    iVar35 = -1;
    do {
      if (0x1fffff < local_6c) goto LAB_1e5dcf57503;
      if (local_60 == 0) {
        iVar35 = iVar35 + local_6c;
      }
      else if (local_60 == 1) {
        iVar35 = iVar35 + local_6c * 2;
      }
      local_6c = local_6c * 2;
      if (iVar37 == 0) {
        local_74 = iVar12 + 1;
        if ((int)local_84 <= local_74) goto LAB_1e5dcf57503;
        bVar16 = *(byte *)((longlong)local_74 + 0x1ecc + (longlong)param_1);
        local_58 = (uint)bVar16;
        local_70 = *(int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0xfa0c);
        lVar14 = (ulonglong)bVar16 * 0x408;
        lVar39 = (longlong)param_1 + lVar14 + 0xe1dc;
        iVar37 = 0x31;
        iVar27 = local_70;
        local_90 = (longlong)param_1 + lVar14 + 0xc9ac;
        local_68 = lVar39;
        local_50 = (longlong)param_1 + lVar14 + 0xb17c;
        iVar12 = local_74;
      }
      else {
        iVar37 = iVar37 + -1;
        iVar27 = local_70;
      }
LAB_1e5dcf5876c:
      iVar10 = *(int *)((longlong)param_1 + 0x24);
      *(undefined4 *)(param_1 + 1) = 0x26;
      while (iVar10 < iVar27) {
        plVar33 = (longlong *)*param_1;
        if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
        bVar16 = *(byte *)*plVar33;
        *(int *)((longlong)param_1 + 0x24) = iVar10 + 8;
        *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
        *plVar33 = *plVar33 + 1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
        *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
        if (*(int *)(*param_1 + 0xc) == 0) {
          piVar23 = (int *)(*param_1 + 0x10);
          *piVar23 = *piVar23 + 1;
        }
        iVar10 = *(int *)((longlong)param_1 + 0x24);
      }
      *(int *)((longlong)param_1 + 0x24) = iVar10 - iVar27;
      uVar26 = *(uint *)(param_1 + 4) >> ((byte)(iVar10 - iVar27) & 0x1f) &
               (1 << ((byte)iVar27 & 0x1f)) - 1U;
      lVar31 = local_50;
      while( true ) {
        if (0x14 < iVar27) goto LAB_1e5dcf57503;
        if ((int)uVar26 <= *(int *)((longlong)iVar27 * 4 + lVar31)) break;
        iVar27 = iVar27 + 1;
LAB_1e5dcf5880b:
        iVar10 = *(int *)((longlong)param_1 + 0x24);
        *(undefined4 *)(param_1 + 1) = 0x27;
        while (iVar10 < 1) {
          plVar33 = (longlong *)*param_1;
          if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
          bVar16 = *(byte *)*plVar33;
          *(int *)((longlong)param_1 + 0x24) = iVar10 + 8;
          *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
          *plVar33 = *plVar33 + 1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
          *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
          if (*(int *)(*param_1 + 0xc) == 0) {
            piVar23 = (int *)(*param_1 + 0x10);
            *piVar23 = *piVar23 + 1;
          }
          iVar10 = *(int *)((longlong)param_1 + 0x24);
        }
        uVar25 = *(uint *)(param_1 + 4) >> ((byte)(iVar10 + -1) & 0x1f) & 1;
        *(int *)((longlong)param_1 + 0x24) = iVar10 + -1;
        uVar26 = uVar26 * 2 | uVar25;
      }
      uVar8 = uVar26 - *(int *)((longlong)iVar27 * 4 + local_90);
      if (0x101 < uVar8) {
        uVar34 = 0xfffffffc;
        lVar40 = local_90;
        goto LAB_1e5dcf59710;
      }
      local_60 = *(uint *)(lVar39 + (longlong)(int)uVar8 * 4);
    } while ((local_60 == 0) || (local_60 == 1));
    iVar35 = iVar35 + 1;
    uVar41 = (ulonglong)(int)local_94;
    bVar16 = *(byte *)((ulonglong)
                       *(byte *)((longlong)*(int *)((longlong)param_1 + 0x1e8c) + 0xe8c +
                                (longlong)param_1) + 0xd8c + (longlong)param_1);
    piVar23 = (int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0x44);
    *piVar23 = *piVar23 + iVar35;
    uVar34 = uVar41;
    if (*(char *)((longlong)param_1 + 0x2c) == '\0') {
      for (; 0 < iVar35; iVar35 = iVar35 + -1) {
        if ((longlong)local_5c <= (longlong)uVar41) goto LAB_1e5dcf57503;
        local_94 = (int)uVar34 + 1;
        *(uint *)(param_1[0x18a] + uVar41 * 4) = (uint)bVar16;
        uVar41 = uVar41 + 1;
        uVar34 = (ulonglong)local_94;
      }
    }
    else {
      for (; 0 < iVar35; iVar35 = iVar35 + -1) {
        if ((longlong)local_5c <= (longlong)uVar41) goto LAB_1e5dcf57503;
        local_94 = (int)uVar34 + 1;
        *(ushort *)(param_1[0x18b] + uVar41 * 2) = (ushort)bVar16;
        uVar41 = uVar41 + 1;
        uVar34 = (ulonglong)local_94;
      }
    }
  }
  if (local_5c <= iVar10) goto LAB_1e5dcf57503;
  uVar8 = local_60 - 1;
  uVar34 = (ulonglong)uVar8;
  if (uVar8 < 0x10) {
    iVar12 = *(int *)((longlong)param_1 + 0x1e8c);
    uVar41 = (ulonglong)(iVar12 + uVar8);
    bVar16 = *(byte *)(uVar41 + 0xe8c + (longlong)param_1);
    if (3 < uVar8) {
      uVar29 = (ulonglong)((local_60 - 5 >> 2) + 1);
      do {
        iVar20 = (int)uVar41;
        uVar34 = (ulonglong)((int)uVar34 - 4);
        uVar41 = (ulonglong)(iVar20 - 4);
        *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe8c) =
             *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe8b);
        *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe8b) =
             *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe8a);
        *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe8a) =
             *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe89);
        *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe89) =
             *(undefined1 *)((longlong)param_1 + (longlong)iVar20 + 0xe88);
        uVar29 = uVar29 - 1;
      } while (uVar29 != 0);
    }
    if ((int)uVar34 != 0) {
      uVar41 = (ulonglong)(uint)(iVar12 + (int)uVar34);
      do {
        uVar29 = (ulonglong)((int)uVar41 - 1);
        *(undefined1 *)(uVar41 + 0xe8c + (longlong)param_1) =
             *(undefined1 *)(uVar29 + 0xe8c + (longlong)param_1);
        uVar34 = uVar34 - 1;
        uVar41 = uVar29;
      } while (uVar34 != 0);
    }
    *(byte *)((longlong)param_1 + (longlong)iVar12 + 0xe8c) = bVar16;
  }
  else {
    uVar9 = uVar8 >> 4;
    uVar34 = (ulonglong)uVar9;
    iVar12 = *(int *)((longlong)param_1 + (ulonglong)uVar9 * 4 + 0x1e8c);
    iVar20 = (uVar8 & 0xf) + iVar12;
    pbVar30 = (byte *)((longlong)iVar20 + 0xe8c + (longlong)param_1);
    bVar16 = *pbVar30;
    if (iVar12 < iVar20) {
      do {
        iVar20 = iVar20 + -1;
        *pbVar30 = pbVar30[-1];
        pbVar30 = pbVar30 + -1;
        iVar12 = *(int *)((longlong)param_1 + uVar34 * 4 + 0x1e8c);
      } while (iVar12 < iVar20);
    }
    *(int *)((longlong)param_1 + uVar34 * 4 + 0x1e8c) = iVar12 + 1;
    if (uVar9 != 0) {
      piVar23 = (int *)((longlong)param_1 + uVar34 * 4 + 0x1e8c);
      do {
        iVar12 = *piVar23;
        uVar8 = (int)uVar34 - 1;
        uVar34 = (ulonglong)uVar8;
        *piVar23 = iVar12 + -1;
        *(undefined1 *)((longlong)iVar12 + 0xe8b + (longlong)param_1) =
             *(undefined1 *)((longlong)piVar23[-1] + 0xe9b + (longlong)param_1);
        piVar23 = piVar23 + -1;
      } while (0 < (int)uVar8);
    }
    iVar12 = *(int *)((longlong)param_1 + 0x1e8c);
    *(int *)((longlong)param_1 + 0x1e8c) = iVar12 + -1;
    *(byte *)((longlong)iVar12 + 0xe8b + (longlong)param_1) = bVar16;
    if (*(int *)((longlong)param_1 + 0x1e8c) == 0) {
      lVar31 = 0xf;
      plVar33 = param_1 + 0x3d9;
      lVar14 = 0xfff;
      iVar12 = 0xfff;
      do {
        lVar31 = lVar31 + -1;
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe8c) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe9b + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe8b) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe9a + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe8a) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe99 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe89) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe98 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe88) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe97 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe87) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe96 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe86) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe95 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe85) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe94 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe84) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe93 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe83) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe92 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe82) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe91 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe81) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe90 + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe80) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe8f + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe7f) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe8e + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe7e) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe8d + (longlong)param_1);
        *(undefined1 *)((longlong)param_1 + lVar14 + 0xe7d) =
             *(undefined1 *)((longlong)(int)*plVar33 + 0xe8c + (longlong)param_1);
        *(int *)plVar33 = iVar12 + -0xf;
        plVar33 = (longlong *)((longlong)plVar33 + -4);
        lVar14 = lVar14 + -0x10;
        iVar12 = iVar12 + -0x10;
      } while (-1 < lVar31);
    }
  }
  piVar23 = (int *)((longlong)param_1 +
                   (ulonglong)*(byte *)((ulonglong)bVar16 + 0xd8c + (longlong)param_1) * 4 + 0x44);
  *piVar23 = *piVar23 + 1;
  bVar16 = *(byte *)((ulonglong)bVar16 + 0xd8c + (longlong)param_1);
  if (*(char *)((longlong)param_1 + 0x2c) == '\0') {
    *(uint *)(param_1[0x18a] + (longlong)iVar10 * 4) = (uint)bVar16;
  }
  else {
    *(ushort *)(param_1[0x18b] + (longlong)iVar10 * 2) = (ushort)bVar16;
  }
  local_94 = iVar10 + 1;
  if (iVar37 == 0) {
    local_74 = local_74 + 1;
    if ((int)local_84 <= local_74) {
      uVar34 = 0xfffffffc;
      lVar40 = local_90;
      goto LAB_1e5dcf59710;
    }
    iVar37 = 0x32;
    bVar16 = *(byte *)((longlong)local_74 + 0x1ecc + (longlong)param_1);
    local_58 = (uint)bVar16;
    local_70 = *(int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0xfa0c);
    lVar14 = (ulonglong)bVar16 * 0x408;
    local_68 = (longlong)param_1 + lVar14 + 0xe1dc;
    local_50 = (longlong)param_1 + lVar14 + 0xb17c;
    local_90 = (longlong)param_1 + lVar14 + 0xc9ac;
  }
  iVar37 = iVar37 + -1;
  iVar27 = local_70;
switchD_1e5dcf5722b_caseD_28:
  iVar12 = *(int *)((longlong)param_1 + 0x24);
  *(undefined4 *)(param_1 + 1) = 0x28;
  while (iVar12 < iVar27) {
    plVar33 = (longlong *)*param_1;
    if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
    bVar16 = *(byte *)*plVar33;
    *(int *)((longlong)param_1 + 0x24) = iVar12 + 8;
    *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
    *plVar33 = *plVar33 + 1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
    *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
    if (*(int *)(*param_1 + 0xc) == 0) {
      piVar23 = (int *)(*param_1 + 0x10);
      *piVar23 = *piVar23 + 1;
    }
    iVar12 = *(int *)((longlong)param_1 + 0x24);
  }
  *(int *)((longlong)param_1 + 0x24) = iVar12 - iVar27;
  uVar26 = *(uint *)(param_1 + 4) >> ((byte)(iVar12 - iVar27) & 0x1f) &
           (1 << ((byte)iVar27 & 0x1f)) - 1U;
  lVar39 = local_68;
  lVar40 = local_90;
  lVar31 = local_50;
  iVar12 = local_74;
  while( true ) {
    if (0x14 < iVar27) goto LAB_1e5dcf57503;
    if ((int)uVar26 <= *(int *)((longlong)iVar27 * 4 + lVar31)) break;
    iVar27 = iVar27 + 1;
switchD_1e5dcf5722b_caseD_29:
    iVar10 = *(int *)((longlong)param_1 + 0x24);
    *(undefined4 *)(param_1 + 1) = 0x29;
    while (iVar10 < 1) {
      plVar33 = (longlong *)*param_1;
      if ((int)plVar33[1] == 0) goto LAB_1e5dcf596fe;
      bVar16 = *(byte *)*plVar33;
      *(int *)((longlong)param_1 + 0x24) = iVar10 + 8;
      *(uint *)(param_1 + 4) = (int)param_1[4] << 8 | (uint)bVar16;
      *plVar33 = *plVar33 + 1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
      if (*(int *)(*param_1 + 0xc) == 0) {
        piVar23 = (int *)(*param_1 + 0x10);
        *piVar23 = *piVar23 + 1;
      }
      lVar39 = local_68;
      lVar40 = local_90;
      iVar10 = *(int *)((longlong)param_1 + 0x24);
    }
    uVar25 = *(uint *)(param_1 + 4) >> ((byte)(iVar10 + -1) & 0x1f) & 1;
    *(int *)((longlong)param_1 + 0x24) = iVar10 + -1;
    uVar26 = uVar26 * 2 | uVar25;
  }
  uVar8 = uVar26 - *(int *)((longlong)iVar27 * 4 + lVar40);
  if (0x101 < uVar8) goto LAB_1e5dcf57503;
  local_60 = *(uint *)(lVar39 + (longlong)(int)uVar8 * 4);
  goto LAB_1e5dcf58682;
  while (uVar8 = uVar8 + 1, (int)uVar8 < 0x100) {
LAB_1e5dcf58df1:
    iVar12 = *(int *)((longlong)param_1 + (longlong)(int)uVar8 * 4 + 0x44);
    if ((iVar12 < 0) || (iVar10 < iVar12)) goto LAB_1e5dcf57db0;
  }
  piVar23 = (int *)((longlong)param_1 + 0x44c);
  *(undefined4 *)(param_1 + 0x89) = 0;
  lVar31 = 0x40;
  lVar14 = 0x40;
  piVar18 = piVar23;
  piVar24 = (int *)((longlong)param_1 + 0x44);
  do {
    *piVar18 = *piVar24;
    piVar18[1] = piVar24[1];
    piVar18[2] = piVar24[2];
    piVar18[3] = piVar24[3];
    lVar14 = lVar14 + -1;
    piVar18 = piVar18 + 4;
    piVar24 = piVar24 + 4;
  } while (lVar14 != 0);
  lVar14 = 0x100;
  do {
    *piVar23 = *piVar23 + piVar23[-1];
    piVar23 = piVar23 + 1;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  do {
    iVar12 = *(int *)((longlong)param_1 + (longlong)(int)uVar9 * 4 + 0x448);
    uVar8 = uVar9;
    if ((iVar12 < 0) || (iVar10 < iVar12)) goto LAB_1e5dcf57db0;
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x101);
  uVar8 = 1;
  do {
    if (*(int *)((longlong)param_1 + (longlong)(int)uVar8 * 4 + 0x448) <
        *(int *)((longlong)param_1 + (longlong)(int)uVar8 * 4 + 0x444)) goto LAB_1e5dcf57db0;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x101);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18e) = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = 2;
  if (1 < *(int *)((longlong)param_1 + 0x34)) {
    uVar15 = FUN_1e5dd0cbfc0(2);
    FUN_1e5dcdc43c0(uVar15,"rt+rld");
  }
  uVar34 = 0;
  if (*(char *)((longlong)param_1 + 0x2c) == '\0') {
    local_98 = 0;
    uVar41 = uVar34;
    uVar29 = uVar34;
    if (0 < iVar10) {
      do {
        bVar16 = *(byte *)(uVar41 + param_1[0x18a]);
        puVar36 = (uint *)(param_1[0x18a] +
                          (longlong)*(int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0x448) * 4)
        ;
        local_98 = (int)uVar29 + 1;
        *puVar36 = *puVar36 | (int)uVar29 << 8;
        piVar23 = (int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0x448);
        *piVar23 = *piVar23 + 1;
        uVar41 = uVar41 + 4;
        uVar29 = (ulonglong)local_98;
      } while ((int)local_98 < iVar10);
    }
    lVar14 = param_1[0x18a];
    uVar8 = (int)param_1[5] * 100000;
    uVar9 = *(uint *)(lVar14 + (longlong)(int)param_1[7] * 4) >> 8;
    *(uint *)((longlong)param_1 + 0x3c) = uVar9;
    *(undefined4 *)((longlong)param_1 + 0x444) = 0;
    lVar40 = local_90;
    if (*(char *)((longlong)param_1 + 0x14) == '\0') {
      if (uVar8 <= uVar9) {
        return 1;
      }
      uVar8 = *(uint *)(lVar14 + (ulonglong)uVar9 * 4);
      *(uint *)((longlong)param_1 + 0x3c) = uVar8 >> 8;
      *(uint *)(param_1 + 8) = uVar8 & 0xff;
      *(undefined4 *)((longlong)param_1 + 0x444) = 1;
    }
    else {
      param_1[3] = 0;
      if (uVar8 <= uVar9) {
        return 1;
      }
      uVar8 = *(uint *)(lVar14 + (ulonglong)uVar9 * 4);
      uVar9 = uVar8 & 0xff;
      *(uint *)((longlong)param_1 + 0x3c) = uVar8 >> 8;
      *(uint *)(param_1 + 8) = uVar9;
      *(undefined4 *)((longlong)param_1 + 0x444) = 1;
      iVar12 = DAT_1e5dd2f6080 + -1;
      *(undefined4 *)((longlong)param_1 + 0x1c) = 1;
      *(int *)(param_1 + 3) = iVar12;
      *(uint *)(param_1 + 8) = iVar12 == 1 ^ uVar9;
    }
    goto LAB_1e5dcf59710;
  }
  puVar19 = (undefined4 *)((longlong)param_1 + 0x84c);
  plVar33 = param_1 + 0x89;
  do {
    plVar1 = plVar33 + 2;
    *puVar19 = (int)*plVar33;
    puVar2 = puVar19 + 4;
    puVar19[1] = *(undefined4 *)((longlong)plVar33 + 4);
    puVar19[2] = (int)plVar33[1];
    puVar19[3] = *(undefined4 *)((longlong)plVar33 + 0xc);
    lVar31 = lVar31 + -1;
    puVar19 = puVar2;
    plVar33 = plVar1;
  } while (lVar31 != 0);
  *puVar2 = (int)*plVar1;
  uVar41 = uVar34;
  if (0 < iVar10) {
    do {
      bVar16 = *(byte *)(param_1[0x18b] + uVar41 * 2);
      *(undefined2 *)(param_1[0x18b] + uVar41 * 2) =
           *(undefined2 *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0x84c);
      pbVar30 = (byte *)(((longlong)uVar41 >> 1) + param_1[0x18c]);
      iVar12 = *(int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0x84c);
      bVar32 = *pbVar30;
      if ((uVar34 & 1) == 0) {
        bVar7 = (byte)((uint)iVar12 >> 0x10) | bVar32 & 0xf0;
      }
      else {
        bVar7 = (byte)(iVar12 >> 0xc);
        bVar7 = bVar7 ^ (bVar32 ^ bVar7) & 0xf;
      }
      *pbVar30 = bVar7;
      uVar8 = (int)uVar34 + 1;
      uVar34 = (ulonglong)uVar8;
      piVar23 = (int *)((longlong)param_1 + (ulonglong)bVar16 * 4 + 0x84c);
      *piVar23 = *piVar23 + 1;
      uVar41 = uVar41 + 1;
    } while ((int)uVar8 < iVar10);
  }
  uVar34 = (ulonglong)(int)*(uint *)(param_1 + 7);
  local_88 = (*(byte *)(((longlong)uVar34 >> 1) + param_1[0x18c]) >>
              (sbyte)((*(uint *)(param_1 + 7) & 1) << 2) & 0xf) << 0x10 |
             (uint)*(ushort *)(param_1[0x18b] + uVar34 * 2);
  do {
    local_98 = local_88;
    uVar41 = (ulonglong)(local_98 >> 1);
    puVar3 = (ushort *)(param_1[0x18b] + (ulonglong)local_98 * 2);
    bVar16 = *(byte *)(uVar41 + param_1[0x18c]);
    uVar5 = *puVar3;
    *puVar3 = (ushort)uVar34;
    local_88 = (bVar16 >> (char)(local_98 & 1) * '\x04' & 0xf) << 0x10 | (uint)uVar5;
    bVar16 = *(byte *)(param_1[0x18c] + uVar41);
    if ((local_98 & 1) == 0) {
      bVar32 = (byte)(uVar34 >> 0x10) | bVar16 & 0xf0;
    }
    else {
      bVar32 = (byte)((int)uVar34 >> 0xc);
      bVar32 = bVar32 ^ (bVar32 ^ bVar16) & 0xf;
    }
    *(byte *)(param_1[0x18c] + uVar41) = bVar32;
    uVar34 = (ulonglong)local_98;
    uVar8 = *(uint *)(param_1 + 7);
  } while (local_98 != uVar8);
  uVar9 = (int)param_1[5] * 100000;
  *(uint *)((longlong)param_1 + 0x3c) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0x444) = 0;
  if (*(char *)((longlong)param_1 + 0x14) != '\0') {
    param_1[3] = 0;
    if (uVar9 <= uVar8) {
      return 1;
    }
    uVar9 = BZ2_indexIntoF(uVar8,param_1 + 0x89);
    uVar8 = *(uint *)((longlong)param_1 + 0x3c);
    *(uint *)(param_1 + 8) = uVar9;
    uVar34 = 0;
    bVar16 = *(byte *)((ulonglong)(uVar8 >> 1) + param_1[0x18c]);
    uVar5 = *(ushort *)(param_1[0x18b] + (ulonglong)uVar8 * 2);
    *(int *)((longlong)param_1 + 0x444) = *(int *)((longlong)param_1 + 0x444) + 1;
    *(uint *)((longlong)param_1 + 0x3c) =
         (bVar16 >> (sbyte)((uVar8 & 1) << 2) & 0xf) << 0x10 | (uint)uVar5;
    iVar12 = (int)param_1[3];
    if (iVar12 == 0) {
      iVar12 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
      iVar10 = *(int *)((longlong)param_1 + 0x1c) + 1;
      *(int *)((longlong)param_1 + 0x1c) = iVar10;
      if (iVar10 == 0x200) {
        *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
      }
    }
    *(int *)(param_1 + 3) = iVar12 + -1;
    *(uint *)(param_1 + 8) = iVar12 + -1 == 1 ^ uVar9;
    lVar40 = local_90;
    goto LAB_1e5dcf59710;
  }
  if (uVar9 <= uVar8) {
    return 1;
  }
  uVar11 = BZ2_indexIntoF(uVar8,param_1 + 0x89);
  uVar8 = *(uint *)((longlong)param_1 + 0x3c);
  *(undefined4 *)(param_1 + 8) = uVar11;
  bVar16 = *(byte *)((ulonglong)(uVar8 >> 1) + param_1[0x18c]);
  uVar5 = *(ushort *)(param_1[0x18b] + (ulonglong)uVar8 * 2);
  *(int *)((longlong)param_1 + 0x444) = *(int *)((longlong)param_1 + 0x444) + 1;
  *(uint *)((longlong)param_1 + 0x3c) =
       (bVar16 >> (sbyte)((uVar8 & 1) << 2) & 0xf) << 0x10 | (uint)uVar5;
LAB_1e5dcf596fe:
  uVar34 = 0;
  lVar40 = local_90;
  goto LAB_1e5dcf59710;
LAB_1e5dcf584f7:
  uVar34 = 0;
  local_94 = uVar8;
  goto LAB_1e5dcf59710;
}

