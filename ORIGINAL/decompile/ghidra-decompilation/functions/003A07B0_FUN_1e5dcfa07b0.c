/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa07b0
 * RVA: 0x3A07B0
 * Ghidra symbol: FUN_1e5dcfa07b0
 * Signature: undefined FUN_1e5dcfa07b0(void)
 */

int FUN_1e5dcfa07b0(undefined8 param_1,longlong param_2,uint param_3,undefined8 *param_4,
                   undefined8 param_5,char param_6,int param_7)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  int local_res8 [2];
  uint local_res10;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar17;
  undefined8 uVar16;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 uVar18;
  longlong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  longlong lStack_70;
  longlong local_68 [2];
  uint local_58;
  undefined8 local_48;
  longlong local_40;
  
  uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
  uVar10 = *(undefined8 *)(param_2 + 0x30);
  FUN_1e5dd16b110(param_4,0,0x1140);
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  lStack_70 = 0;
  iVar6 = FUN_1e5dcc2bc40(param_2);
  param_4[2] = uVar10;
  cVar1 = (char)param_7;
  *(char *)((longlong)param_4 + 0x2c) = (char)param_7;
  *param_4 = param_1;
  param_4[1] = param_2;
  *(int *)(param_4 + 3) = iVar6;
  local_res8[0] = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1989d0,param_4);
  if (local_res8[0] != 0) goto LAB_1e5dcfa08cd;
  if (cVar1 == '\0') {
    bVar2 = FUN_1e5dcf7a430(param_2,local_res8);
    if (local_res8[0] != 0) goto LAB_1e5dcfa08cd;
    if (((*(char *)((longlong)param_4 + 0x24) == '\x01') &&
        (3 < *(byte *)((longlong)param_4 + 0x26))) && (bVar2 < 5)) goto LAB_1e5dcfa089f;
  }
  else if ((*(char *)((longlong)param_4 + 0x24) == '\x02') &&
          (4 < *(byte *)((longlong)param_4 + 0x26))) {
    uVar5 = FUN_1e5dcf7a940(param_2,local_res8);
    *(uint *)(param_4 + 5) = (uint)uVar5;
    if (local_res8[0] != 0) goto LAB_1e5dcfa08cd;
LAB_1e5dcfa089f:
    local_res8[0] = FUN_1e5dcf7aad0(param_2,(uint)*(byte *)((longlong)param_4 + 0x26) + iVar6);
    if (local_res8[0] == 0) {
      if (cVar1 == '\0') {
        local_res8[0] = FUN_1e5dcfa1470(param_4 + 6,param_2,0,0);
        if (local_res8[0] != 0) goto joined_r0x01e5dcfa08bb;
        if ((1 < *(uint *)(param_4 + 8)) &&
           (*(uint *)((longlong)param_4 + 0x4c) < *(uint *)(param_4 + 8))) {
          local_res8[0] = 3 - (uint)(param_6 != '\0');
          goto LAB_1e5dcfa08cd;
        }
        local_res8[0] = FUN_1e5dcfa1470(param_4 + 0xa4,param_2,0,0);
        if ((((local_res8[0] != 0) ||
             (local_res8[0] = FUN_1e5dcfa1470(&local_98,param_2,1,0), local_res8[0] != 0)) ||
            (local_res8[0] = FUN_1e5dcfa1470(param_4 + 0x12,param_2,1,0), local_res8[0] != 0)) ||
           (local_res8[0] = FUN_1e5dcfa1210(&local_98,param_4 + 0xb9,param_4 + 0xba,param_4 + 0xbb),
           local_res8[0] != 0)) goto LAB_1e5dcfa08cd;
        if (*(uint *)(param_4 + 8) <= *(uint *)(param_4 + 0xa6)) goto LAB_1e5dcfa0a87;
      }
      else {
        param_4[0xa4] = 0;
        param_4[0xa5] = 0;
        param_4[0xa6] = 0;
        param_4[0xa7] = 0;
        param_4[0xa8] = 0;
        param_4[0xa9] = 0;
        uVar7 = FUN_1e5dcc2bc40(param_2);
        *(undefined4 *)((longlong)param_4 + 0x53c) = *(undefined4 *)(param_4 + 5);
        *(undefined4 *)(param_4 + 0xa7) = uVar7;
        local_res8[0] = FUN_1e5dcf7ab30(param_2);
        if ((local_res8[0] != 0) ||
           (local_res8[0] = FUN_1e5dcfa1470(param_4 + 0x12,param_2,1,cVar1), local_res8[0] != 0))
        goto LAB_1e5dcfa08cd;
LAB_1e5dcfa0a87:
        *(undefined4 *)(param_4 + 0xb8) = (undefined4)local_88;
        if (param_6 == '\0') {
          local_res10 = 0;
          if (1 < *(uint *)(param_4 + 8)) goto LAB_1e5dcfa0e7b;
        }
        else {
          local_res10 = param_3 & 0xffff;
          if ((0 < (int)param_3) && (*(uint *)(param_4 + 8) <= local_res10)) {
            local_res8[0] = 6;
            goto LAB_1e5dcfa08cd;
          }
          *(undefined4 *)((longlong)param_4 + 0x1c) = *(undefined4 *)(param_4 + 8);
        }
        if ((int)param_3 < 0) goto LAB_1e5dcfa08cd;
        uVar15 = 0x1000;
        uVar7 = 0x1000;
        if (cVar1 != '\0') {
          uVar7 = 0x3000;
        }
        uVar16 = CONCAT44(uVar17,iVar6);
        local_res8[0] =
             FUN_1e5dcfa2f90(param_4 + 0xbc,param_4 + 0xa4,local_res10,param_2,uVar16,
                             CONCAT44(uVar18,uVar7),param_4,param_5);
        uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if (((local_res8[0] != 0) ||
            (local_res8[0] = FUN_1e5dcf7aad0(param_2,*(int *)(param_4 + 0xca) + iVar6),
            local_res8[0] != 0)) ||
           (local_res8[0] = FUN_1e5dcfa1470(param_4 + 0x9e,param_2,0,cVar1), local_res8[0] != 0))
        goto LAB_1e5dcfa08cd;
        if ((*(int *)((longlong)param_4 + 0x664) == 0xffff) && (cVar1 == '\0')) {
          *(undefined4 *)(param_4 + 0x116) = 0;
          local_res8[0] = 0;
        }
        else {
          local_res8[0] =
               FUN_1e5dcfa33c0(param_4 + 0x223,param_2,iVar6,
                               *(undefined4 *)((longlong)param_4 + 0x694));
          if ((local_res8[0] != 0) ||
             ((local_res8[0] = FUN_1e5dcf7aad0(param_2,*(int *)((longlong)param_4 + 0x684) + iVar6),
              local_res8[0] != 0 ||
              (local_res8[0] = FUN_1e5dcfa1470(local_68,param_2,0,cVar1), local_res8[0] != 0))))
          goto LAB_1e5dcfa08cd;
          iVar8 = local_res8[0];
          if (local_58 < 0x101) {
            uVar16 = 0;
            *(uint *)(param_4 + 0x116) = local_58;
            lVar9 = FUN_1e5dcf7ce50(uVar10,0x2d0,0,local_58,0,local_res8);
            uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
            iVar8 = local_res8[0];
            if (local_res8[0] == 0) {
              if (local_58 != 0) {
                plVar13 = param_4 + 0x117;
                uVar14 = (ulonglong)local_58;
                do {
                  *plVar13 = lVar9;
                  plVar13 = plVar13 + 1;
                  lVar9 = lVar9 + 0x2d0;
                  uVar14 = uVar14 - 1;
                } while (uVar14 != 0);
              }
              uVar14 = 0;
              if (local_58 != 0) {
                if (cVar1 != '\0') {
                  uVar15 = 0x4000;
                }
                do {
                  local_res8[0] = iVar8;
                  uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iVar6);
                  local_res8[0] =
                       FUN_1e5dcfa2f90(param_4[uVar14 + 0x117],local_68,uVar14,param_2,uVar16,uVar15
                                       ,param_4,param_5);
                  uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
                  iVar8 = local_res8[0];
                  if (local_res8[0] != 0) goto LAB_1e5dcfa0d50;
                  uVar11 = (int)uVar14 + 1;
                  uVar14 = (ulonglong)uVar11;
                  iVar8 = 0;
                } while (uVar11 < local_58);
              }
              if ((cVar1 == '\0') || (iVar8 = local_res8[0], 1 < local_58)) {
                iVar12 = *(int *)(param_4 + 0xa0);
                param_7 = FUN_1e5dcf7aad0(param_2,*(int *)(param_4 + 0xd1) + iVar6);
                iVar8 = param_7;
                if ((param_7 == 0) &&
                   (cVar3 = FUN_1e5dcf7a430(param_2,&param_7), iVar8 = param_7, param_7 == 0)) {
                  *(char *)(param_4 + 0x217) = cVar3;
                  *(undefined4 *)(param_4 + 0x21a) = 0;
                  if (cVar3 == '\0') {
LAB_1e5dcfa0d34:
                    *(int *)(param_4 + 0x219) = iVar12;
                    iVar8 = FUN_1e5dcf79fb0(param_2,iVar12,param_4 + 0x218);
                  }
                  else if (cVar3 == '\x03') {
                    uVar5 = FUN_1e5dcf7a940(param_2,&param_7);
                    iVar8 = param_7;
                    if (param_7 == 0) {
                      if (uVar5 != 0) {
                        iVar12 = (uint)uVar5 * 3 + 2;
                        goto LAB_1e5dcfa0d34;
                      }
                      iVar8 = 3;
                    }
                  }
                  else {
                    iVar8 = 3;
                  }
                }
              }
            }
          }
LAB_1e5dcfa0d50:
          local_res8[0] = iVar8;
          if (local_68[0] != 0) {
            uVar10 = *(undefined8 *)(local_68[0] + 0x30);
            if (local_40 != 0) {
              FUN_1e5dcf7aa80(local_68[0],&local_40);
            }
            FUN_1e5dcf7cd10(uVar10,local_48);
          }
          if (local_res8[0] != 0) goto LAB_1e5dcfa08cd;
        }
        if (*(int *)(param_4 + 0xca) != 0) {
          *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_4 + 0xa0);
          local_res8[0] = FUN_1e5dcfa1210(param_4 + 0x12,param_4 + 0xb7,0,0);
          if (local_res8[0] == 0) {
            if ((cVar1 == '\0') && (*(int *)(param_4 + 4) != 0)) {
              if ((*(int *)((longlong)param_4 + 0x664) == 0xffff) || (param_6 == '\0')) {
                uVar4 = 0;
              }
              else {
                uVar4 = 1;
              }
              local_res8[0] =
                   FUN_1e5dcf9fda0(param_4 + 0x9a,*(int *)(param_4 + 4),param_2,iVar6,
                                   CONCAT44(uVar17,*(undefined4 *)(param_4 + 0xc9)),uVar4);
              if ((local_res8[0] != 0) ||
                 ((*(int *)((longlong)param_4 + 0x664) == 0xffff &&
                  (local_res8[0] =
                        FUN_1e5dcfa00c0(param_4 + 0x18,param_4 + 0x9a,*(undefined4 *)(param_4 + 4),
                                        param_2,iVar6,*(undefined4 *)((longlong)param_4 + 0x64c)),
                  local_res8[0] != 0)))) goto LAB_1e5dcfa08cd;
            }
            uVar10 = FUN_1e5dcfa1160(param_4,local_res10);
            param_4[0xb6] = uVar10;
          }
          goto LAB_1e5dcfa08cd;
        }
      }
LAB_1e5dcfa0e7b:
      local_res8[0] = 3;
      goto LAB_1e5dcfa08cd;
    }
joined_r0x01e5dcfa08bb:
    if (param_6 == '\0') goto LAB_1e5dcfa08cd;
  }
  local_res8[0] = 2;
LAB_1e5dcfa08cd:
  if (local_98 == 0) {
    return local_res8[0];
  }
  uVar10 = *(undefined8 *)(local_98 + 0x30);
  if (lStack_70 != 0) {
    FUN_1e5dcf7aa80(local_98,&lStack_70);
  }
  FUN_1e5dcf7cd10(uVar10,local_78);
  return local_res8[0];
}

