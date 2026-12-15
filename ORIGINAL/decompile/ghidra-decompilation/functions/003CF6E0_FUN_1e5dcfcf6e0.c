/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcf6e0
 * RVA: 0x3CF6E0
 * Ghidra symbol: FUN_1e5dcfcf6e0
 * Signature: undefined FUN_1e5dcfcf6e0(void)
 */

char * FUN_1e5dcfcf6e0(longlong param_1)

{
  char *pcVar1;
  ushort uVar2;
  undefined8 uVar3;
  uint uVar4;
  short *psVar5;
  char *pcVar6;
  size_t sVar7;
  ulonglong uVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  uint *puVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong in_stack_ffffffffffffff88;
  int local_68;
  uint local_64;
  char *local_60;
  int *local_58;
  longlong local_50;
  char *local_48;
  undefined1 local_40 [12];
  uint local_34 [3];
  
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  uVar18 = 0;
  lVar17 = *(longlong *)(param_1 + 0x2e0);
  if (*(longlong *)(param_1 + 0x420) == 0) {
    uVar2 = *(ushort *)(param_1 + 0x1d0);
    uVar12 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar15 = (uint)uVar2;
    if (uVar2 != 0) {
      psVar5 = *(short **)(param_1 + 0x1e8);
      uVar10 = uVar18;
      do {
        if ((psVar5[3] == 0x19) && (psVar5[4] != 0)) {
          if (*psVar5 == 3) {
            if (((psVar5[1] == 1) || (psVar5[1] == 0)) &&
               ((psVar5[2] == 0x409 || (uVar12 == 0xffffffff)))) {
              uVar12 = uVar10;
            }
          }
          else if (((*psVar5 == 1) && (psVar5[1] == 0)) &&
                  ((psVar5[2] == 0 || (uVar4 == 0xffffffff)))) {
            uVar4 = uVar10;
          }
        }
        uVar10 = uVar10 + 1;
        psVar5 = psVar5 + 0xc;
      } while ((int)uVar10 < (int)uVar15);
      if (((int)uVar12 < 0) && ((int)uVar4 < 0)) goto LAB_1e5dcfcf7b1;
LAB_1e5dcfcf8cd:
      if (uVar12 == 0xffffffff) {
LAB_1e5dcfcf907:
        if ((uVar4 == 0xffffffff) ||
           (pcVar6 = (char *)FUN_1e5dcfcbe50(*(undefined8 *)(param_1 + 0x98),
                                             *(undefined8 *)(param_1 + 0x200),
                                             *(longlong *)(param_1 + 0x1e8) +
                                             (longlong)(int)uVar4 * 0x18,&LAB_1e5dcfcfd20,
                                             in_stack_ffffffffffffff88 & 0xffffffffffffff00),
           pcVar6 == (char *)0x0)) goto LAB_1e5dcfcfaff;
      }
      else {
        in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffffffffffff00;
        pcVar6 = (char *)FUN_1e5dcfcc050(uVar3,*(undefined8 *)(param_1 + 0x200),
                                         *(longlong *)(param_1 + 0x1e8) +
                                         (longlong)(int)uVar12 * 0x18,&LAB_1e5dcfcfd20,
                                         in_stack_ffffffffffffff88);
        if (pcVar6 == (char *)0x0) goto LAB_1e5dcfcf907;
      }
      sVar7 = strlen(pcVar6);
      uVar4 = (uint)sVar7;
      if (0x5b < uVar4) {
        uVar4 = 0x5b;
        pcVar6[0x5b] = '\0';
      }
      *(char **)(param_1 + 0x420) = pcVar6;
      *(uint *)(param_1 + 0x428) = uVar4;
      goto LAB_1e5dcfcf970;
    }
LAB_1e5dcfcf7b1:
    uVar4 = 0xffffffff;
    if (uVar2 != 0) {
      psVar5 = *(short **)(param_1 + 0x1e8);
      uVar12 = uVar4;
      uVar10 = uVar18;
      do {
        if ((psVar5[3] == 0x10) && (psVar5[4] != 0)) {
          if (*psVar5 == 3) {
            if (((psVar5[1] == 1) || (psVar5[1] == 0)) &&
               ((psVar5[2] == 0x409 || (uVar12 == 0xffffffff)))) {
              uVar12 = uVar10;
            }
          }
          else if (((*psVar5 == 1) && (psVar5[1] == 0)) &&
                  ((psVar5[2] == 0 || (uVar4 == 0xffffffff)))) {
            uVar4 = uVar10;
          }
        }
        uVar10 = uVar10 + 1;
        psVar5 = psVar5 + 0xc;
      } while ((int)uVar10 < (int)uVar15);
      if ((-1 < (int)uVar12) || (-1 < (int)uVar4)) goto LAB_1e5dcfcf8cd;
    }
    uVar4 = 0xffffffff;
    if (uVar2 != 0) {
      psVar5 = *(short **)(param_1 + 0x1e8);
      uVar12 = uVar4;
      uVar10 = uVar18;
      do {
        if ((psVar5[3] == 1) && (psVar5[4] != 0)) {
          if (*psVar5 == 3) {
            if (((psVar5[1] == 1) || (psVar5[1] == 0)) &&
               ((psVar5[2] == 0x409 || (uVar12 == 0xffffffff)))) {
              uVar12 = uVar10;
            }
          }
          else if (((*psVar5 == 1) && (psVar5[1] == 0)) &&
                  ((psVar5[2] == 0 || (uVar4 == 0xffffffff)))) {
            uVar4 = uVar10;
          }
        }
        uVar10 = uVar10 + 1;
        psVar5 = psVar5 + 0xc;
      } while ((int)uVar10 < (int)uVar15);
      if ((-1 < (int)uVar12) || (-1 < (int)uVar4)) goto LAB_1e5dcfcf8cd;
    }
LAB_1e5dcfcfaff:
    pcVar6 = (char *)0x0;
  }
  else {
LAB_1e5dcfcf970:
    (**(code **)(lVar17 + 0x88))(param_1,&local_64,&local_58,0,&local_50);
    if (((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) || ((*(uint *)(param_1 + 8) & 0x8000) != 0)) {
LAB_1e5dcfcfad4:
      lVar17 = *(longlong *)(local_50 + 0x10);
      pcVar6 = (char *)FUN_1e5dcf7cd20(uVar3,*(int *)(param_1 + 0x428) + local_64 * 0x11 + 1,
                                       &local_68);
      if (local_68 != 0) goto LAB_1e5dcfcfaff;
      FUN_1e5dd16c0c0(pcVar6,*(undefined8 *)(param_1 + 0x420));
      pcVar13 = pcVar6 + *(uint *)(param_1 + 0x428);
      if (local_64 != 0) {
        pcVar14 = (char *)(lVar17 + 0x14);
        do {
          if (*local_58 != *(int *)(pcVar14 + -8)) {
            *pcVar13 = '_';
            pcVar13 = (char *)FUN_1e5dcfcbcb0(*local_58,pcVar13 + 1);
            cVar9 = pcVar14[3];
            iVar11 = (int)cVar9;
            if ((cVar9 != ' ') &&
               (((iVar11 - 0x30U < 10 || (iVar11 - 0x41U < 0x1a)) || (iVar11 - 0x61U < 0x1a)))) {
              *pcVar13 = cVar9;
              pcVar13 = pcVar13 + 1;
            }
            cVar9 = pcVar14[2];
            iVar11 = (int)cVar9;
            if ((cVar9 != ' ') &&
               (((iVar11 - 0x30U < 10 || (iVar11 - 0x41U < 0x1a)) || (iVar11 - 0x61U < 0x1a)))) {
              *pcVar13 = cVar9;
              pcVar13 = pcVar13 + 1;
            }
            cVar9 = (char)((uint)*(undefined4 *)pcVar14 >> 8);
            if ((cVar9 != ' ') &&
               (((iVar11 = (int)cVar9, iVar11 - 0x30U < 10 || (iVar11 - 0x41U < 0x1a)) ||
                (iVar11 - 0x61U < 0x1a)))) {
              *pcVar13 = cVar9;
              pcVar13 = pcVar13 + 1;
            }
            cVar9 = *pcVar14;
            iVar11 = (int)cVar9;
            if ((cVar9 != ' ') &&
               (((iVar11 - 0x30U < 10 || (iVar11 - 0x41U < 0x1a)) || (iVar11 - 0x61U < 0x1a)))) {
              *pcVar13 = cVar9;
              pcVar13 = pcVar13 + 1;
            }
          }
          local_58 = local_58 + 1;
          uVar18 = uVar18 + 1;
          pcVar14 = pcVar14 + 0x20;
        } while (uVar18 < local_64);
      }
      *pcVar13 = '\0';
    }
    else {
      lVar17 = *(longlong *)(param_1 + 0x2d0);
      uVar8 = (ulonglong)((int)*(uint *)(param_1 + 4) >> 0x10 & 0x7fff);
      uVar4 = *(uint *)(*(longlong *)(local_50 + 0x18) + -4 + uVar8 * 0x10);
      local_48 = (char *)0x0;
      if (((uVar4 == 6) || (uVar4 - 0x100 < 0x7f00)) &&
         ((**(code **)(lVar17 + 0x158))(param_1,uVar4 & 0xffff,&local_48), pcVar6 = local_48,
         local_48 != (char *)0x0)) {
        sVar7 = strlen(local_48);
        pcVar13 = pcVar6 + sVar7;
      }
      else {
        (**(code **)(lVar17 + 0x158))
                  (param_1,*(undefined2 *)(*(longlong *)(local_50 + 0x18) + -8 + uVar8 * 0x10),
                   &local_60);
        if (local_60 == (char *)0x0) goto LAB_1e5dcfcfad4;
        sVar7 = strlen(local_60);
        pcVar6 = (char *)FUN_1e5dcf7cd20(uVar3,*(int *)(param_1 + 0x428) + 2 + (int)sVar7,&local_68)
        ;
        if (local_68 != 0) goto LAB_1e5dcfcfaff;
        FUN_1e5dd16c0c0(pcVar6,*(undefined8 *)(param_1 + 0x420));
        uVar18 = *(uint *)(param_1 + 0x428);
        pcVar6[uVar18] = '-';
        pcVar13 = pcVar6 + (ulonglong)uVar18 + 1;
        cVar9 = *local_60;
        pcVar14 = local_60;
        while (cVar9 != '\0') {
          iVar11 = (int)cVar9;
          if (((iVar11 - 0x30U < 10) || (iVar11 - 0x41U < 0x1a)) || (iVar11 - 0x61U < 0x1a)) {
            *pcVar13 = cVar9;
            pcVar13 = pcVar13 + 1;
          }
          pcVar1 = pcVar14 + 1;
          pcVar14 = pcVar14 + 1;
          cVar9 = *pcVar1;
        }
        *pcVar13 = '\0';
        FUN_1e5dcf7cd10(uVar3,local_60);
        local_60 = (char *)0x0;
      }
    }
    if (0x7f < (longlong)(pcVar13 + (1 - (longlong)pcVar6))) {
      FUN_1e5dcfcc860(pcVar6,((int)pcVar13 + 1) - (int)pcVar6,0x75bcd15,local_40);
      uVar8 = (ulonglong)*(uint *)(param_1 + 0x428);
      puVar16 = local_34;
      lVar17 = 4;
      pcVar6[uVar8] = '-';
      pcVar13 = pcVar6 + uVar8 + 0x21;
      pcVar13[0] = '.';
      pcVar13[1] = '.';
      pcVar13[2] = '.';
      pcVar13[3] = '\0';
      pcVar13 = pcVar6 + uVar8 + 0x20;
      do {
        uVar18 = *puVar16;
        puVar16 = puVar16 + -1;
        *pcVar13 = (&DAT_1e5dd1acfd0)[uVar18 & 0xf];
        pcVar13[-1] = (&DAT_1e5dd1acfd0)[uVar18 >> 4 & 0xf];
        pcVar13[-2] = (&DAT_1e5dd1acfd0)[uVar18 >> 8 & 0xf];
        pcVar13[-3] = (&DAT_1e5dd1acfd0)[uVar18 >> 0xc & 0xf];
        pcVar13[-4] = (&DAT_1e5dd1acfd0)[uVar18 >> 0x10 & 0xf];
        pcVar13[-5] = (&DAT_1e5dd1acfd0)[uVar18 >> 0x14 & 0xf];
        pcVar13[-6] = (&DAT_1e5dd1acfd0)[uVar18 >> 0x18 & 0xf];
        pcVar13[-7] = (&DAT_1e5dd1acfd0)[uVar18 >> 0x1c];
        lVar17 = lVar17 + -1;
        pcVar13 = pcVar13 + -8;
      } while (lVar17 != 0);
    }
  }
  return pcVar6;
}

