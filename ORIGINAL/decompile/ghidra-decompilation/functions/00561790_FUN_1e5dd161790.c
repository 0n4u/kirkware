/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd161790
 * RVA: 0x561790
 * Ghidra symbol: FUN_1e5dd161790
 * Signature: undefined FUN_1e5dd161790(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd161790(longlong param_1,longlong param_2,longlong param_3,uint *param_4,
                    undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined1 auStack_d8 [32];
  undefined1 *local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  uint *local_98;
  undefined8 local_90;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  uVar14 = 0;
  local_98 = param_4;
  local_90 = param_5;
  if (param_2 == 0) {
    uVar14 = 0;
  }
  else {
    for (; param_3 != 0; param_3 = *(longlong *)(param_3 + 0x198)) {
      if (*(int *)(param_3 + 0x30) != 0) {
        piVar12 = (int *)(param_2 + 0xe0);
        for (piVar13 = (int *)(param_3 + 0x68); piVar13 != (int *)0x0;
            piVar13 = *(int **)(piVar13 + 0xc)) {
          if ((((piVar12 == (int *)0x0) || (*piVar13 != *piVar12)) ||
              (*(size_t *)(piVar13 + 2) != *(size_t *)(piVar12 + 2))) ||
             (iVar8 = memcmp(*(void **)(piVar13 + 4),*(void **)(piVar12 + 4),
                             *(size_t *)(piVar12 + 2)), iVar8 != 0)) goto LAB_1e5dd161a8c;
          iVar8 = piVar13[6];
          iVar2 = piVar12[6];
          if (((iVar8 != iVar2) || (*(size_t *)(piVar13 + 8) != *(size_t *)(piVar12 + 8))) ||
             (iVar9 = memcmp(*(void **)(piVar13 + 10),*(void **)(piVar12 + 10),
                             *(size_t *)(piVar12 + 8)), iVar9 != 0)) {
            if (((iVar8 != 0xc) && (iVar8 != 0x13)) ||
               (((iVar2 != 0xc && (iVar2 != 0x13)) ||
                (uVar3 = *(ulonglong *)(piVar12 + 8), *(ulonglong *)(piVar13 + 8) != uVar3))))
            goto LAB_1e5dd161a8c;
            pbVar4 = *(byte **)(piVar13 + 10);
            if (uVar3 != 0) {
              pbVar11 = pbVar4;
              do {
                bVar7 = *pbVar11;
                if (((bVar7 ^ pbVar11[*(longlong *)(piVar12 + 10) - (longlong)pbVar4]) != 0) &&
                   (((bVar7 ^ pbVar11[*(longlong *)(piVar12 + 10) - (longlong)pbVar4]) != 0x20 ||
                    ((0x19 < (byte)(bVar7 + 0x9f) && (0x19 < (byte)(bVar7 + 0xbf)))))))
                goto LAB_1e5dd161a8c;
                pbVar11 = pbVar11 + 1;
              } while ((ulonglong)((longlong)pbVar11 - (longlong)pbVar4) < uVar3);
            }
          }
          if ((char)piVar13[0xe] != (char)piVar12[0xe]) goto LAB_1e5dd161a8c;
          piVar12 = *(int **)(piVar12 + 0xc);
        }
        if (piVar12 == (int *)0x0) {
          iVar8 = FUN_1e5dd15f4f0(param_2,2);
          puVar5 = local_98;
          if (iVar8 != 0) {
LAB_1e5dd161aa7:
            return uVar14 | 0x10;
          }
          iVar8 = *(int *)(param_3 + 0x188);
          if ((iVar8 == 0) || ((*local_98 >> (iVar8 - 1U & 0x1f) & 1) == 0)) {
            uVar14 = uVar14 | 0x20000;
          }
          if ((*(int *)(param_3 + 0x18c) == 0) ||
             ((local_98[1] >> (*(int *)(param_3 + 0x18c) - 1U & 0x1f) & 1) == 0)) {
            uVar14 = uVar14 | 0x40000;
          }
          uVar10 = FUN_1e5dd101e70(iVar8);
          bVar7 = FUN_1e5dd101b90(uVar10);
          iVar8 = FUN_1e5dd101710(uVar10,*(undefined8 *)(param_3 + 0x28),
                                  *(undefined8 *)(param_3 + 0x20),local_88);
          if (iVar8 != 0) goto LAB_1e5dd161aa7;
          iVar8 = FUN_1e5dd162270(puVar5,param_2 + 0x168);
          local_a0 = *(undefined8 *)(param_3 + 0x178);
          local_a8 = *(undefined8 *)(param_3 + 0x180);
          uVar6 = uVar14 | 0x10000;
          if (iVar8 == 0) {
            uVar6 = uVar14;
          }
          uVar14 = uVar6;
          local_b8 = local_88;
          local_b0 = (ulonglong)bVar7;
          iVar8 = FUN_1e5dd0fef70(*(undefined4 *)(param_3 + 0x18c),*(undefined8 *)(param_3 + 400),
                                  param_2 + 0x168,*(undefined4 *)(param_3 + 0x188));
          if (iVar8 != 0) goto LAB_1e5dd161aa7;
          iVar8 = FUN_1e5dd1643b0(param_3 + 0xc0,local_90);
          uVar6 = uVar14 | 0x20;
          if (-1 < iVar8) {
            uVar6 = uVar14;
          }
          iVar8 = FUN_1e5dd1643b0(param_3 + 0xa8,local_90);
          uVar14 = uVar6 | 0x400;
          if (iVar8 < 1) {
            uVar14 = uVar6;
          }
          for (lVar1 = param_3 + 0xd8; (lVar1 != 0 && (*(size_t *)(lVar1 + 0x20) != 0));
              lVar1 = *(longlong *)(lVar1 + 0x60)) {
            if ((*(size_t *)(param_1 + 0x48) == *(size_t *)(lVar1 + 0x20)) &&
               (iVar8 = memcmp(*(void **)(param_1 + 0x50),*(void **)(lVar1 + 0x28),
                               *(size_t *)(param_1 + 0x48)), iVar8 == 0)) {
              return uVar14 | 2;
            }
          }
        }
      }
LAB_1e5dd161a8c:
    }
  }
  return uVar14;
}

