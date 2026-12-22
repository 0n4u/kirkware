/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8af00
 * RVA: 0x8AF00
 * Ghidra symbol: FUN_1e5dcc8af00
 * Signature: undefined FUN_1e5dcc8af00(void)
 */

ulonglong FUN_1e5dcc8af00(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint *puVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  uint uVar13;
  char *pcVar14;
  longlong lVar15;
  undefined4 uVar16;
  bool bVar17;
  longlong local_50 [3];
  longlong local_38;
  
  if ((0 < (int)param_1[0x1c]) &&
     (iVar6 = (int)param_1[0x1c] + -1, *(int *)(param_1 + 0x1c) = iVar6, iVar6 < 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d688(0xc);
  }
  uVar7 = *(uint *)((longlong)param_1 + 0xdc);
  if (0 < (int)uVar7) {
    uVar7 = uVar7 - 1;
    *(uint *)((longlong)param_1 + 0xdc) = uVar7;
    if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d688(0xb);
    }
  }
  pcVar9 = (char *)(ulonglong)uVar7;
  bVar12 = false;
  if (param_2 == 0) {
LAB_1e5dcc8b4e1:
    iVar6 = (int)param_1[0x1c];
    if (0 < iVar6) {
      iVar6 = iVar6 + 1;
      *(int *)(param_1 + 0x1c) = iVar6;
    }
    return (ulonglong)CONCAT31((int3)((uint)iVar6 >> 8),bVar12 == false);
  }
  plVar1 = param_1 + 1;
  do {
    iVar6 = *(int *)(param_2 + 8);
    switch(iVar6) {
    default:
      return (ulonglong)pcVar9 & 0xffffffffffffff00;
    case 1:
    case 8:
    case 9:
    case 0x11:
    case 0x14:
      break;
    case 2:
      if (((*(uint *)((longlong)param_1 + 0xbc) >> 8 & 1) == 0) &&
         (pcVar9 = (char *)param_1[0x13], (char *)*param_1 == pcVar9)) {
        bVar12 = (bool)((byte)*(uint *)((longlong)param_1 + 0xbc) & 1);
      }
      else {
        pcVar9 = (char *)*param_1;
        bVar12 = pcVar9[-1] != '\n';
      }
      break;
    case 3:
      pcVar9 = (char *)*param_1;
      if (pcVar9 == (char *)param_1[0x14]) {
        bVar12 = (bool)((byte)(*(uint *)((longlong)param_1 + 0xbc) >> 1) & 1);
      }
      else {
        bVar12 = *pcVar9 != '\n';
      }
      break;
    case 4:
      uVar7 = *(uint *)((longlong)param_1 + 0xbc);
      if (((uVar7 >> 8 & 1) == 0) && (pbVar3 = (byte *)*param_1, pbVar3 == (byte *)param_1[0x13])) {
        if (pbVar3 == (byte *)param_1[0x14]) {
          pcVar9 = (char *)0x0;
          bVar12 = (uint)((uVar7 & 0xc) == 0) == (*(uint *)(param_2 + 0xc) & 1);
        }
        else {
          if ((uVar7 & 4) == 0) {
            bVar4 = *pbVar3;
LAB_1e5dcc8b02a:
            if ((&DAT_1e5dd2637d0)[bVar4] != '\0') {
              pcVar9 = (char *)0x0;
              bVar12 = (*(uint *)(param_2 + 0xc) & 1) == 1;
              break;
            }
          }
LAB_1e5dcc8b05f:
          pcVar9 = (char *)0x0;
          bVar12 = (*(uint *)(param_2 + 0xc) & 1) == 0;
        }
      }
      else {
        pbVar3 = (byte *)*param_1;
        if (pbVar3 == (byte *)param_1[0x14]) {
          if ((uVar7 & 8) == 0) {
            bVar4 = pbVar3[-1];
            goto LAB_1e5dcc8b02a;
          }
          goto LAB_1e5dcc8b05f;
        }
        pcVar9 = (char *)0x0;
        bVar12 = (uint)((&DAT_1e5dd2637d0)[pbVar3[-1]] != (&DAT_1e5dd2637d0)[*pbVar3]) ==
                 (*(uint *)(param_2 + 0xc) & 1);
      }
      break;
    case 5:
      pcVar9 = (char *)*param_1;
      if (pcVar9 == (char *)param_1[0x14]) goto LAB_1e5dcc8b517;
      cVar5 = *pcVar9;
      if ((*(byte *)(param_1 + 0x17) & 0x3e) == 0) {
        if (cVar5 == '\n') goto LAB_1e5dcc8b517;
        bVar17 = cVar5 == '\r';
      }
      else {
        bVar17 = cVar5 == '\0';
      }
      if (bVar17) goto LAB_1e5dcc8b517;
      if (bVar12 == false) {
        pcVar9 = pcVar9 + 1;
        *param_1 = (longlong)pcVar9;
        goto LAB_1e5dcc8b4cf;
      }
      goto LAB_1e5dcc8b4e1;
    case 6:
      pcVar9 = (char *)FUN_1e5dcc8ab40(*param_1,param_1[0x14],*(longlong *)(param_2 + 0x28),
                                       (ulonglong)*(uint *)(param_2 + 0x24) +
                                       *(longlong *)(param_2 + 0x28),param_1[0x1a],
                                       (int)param_1[0x17]);
      if (pcVar9 == (char *)*param_1) goto LAB_1e5dcc8b517;
      *param_1 = (longlong)pcVar9;
      break;
    case 7:
      if ((byte *)*param_1 != (byte *)param_1[0x14]) {
        bVar4 = *(byte *)*param_1;
        if ((*(uint *)(param_1 + 0x17) & 0x100) != 0) {
          bVar4 = (**(code **)(**(longlong **)(param_1[0x1a] + 8) + 0x20))();
        }
        lVar15 = *param_1;
        lVar10 = lVar15 + 1;
        if ((*(longlong *)(param_2 + 0x20) == 0) || (lVar8 = FUN_1e5dcc8ac50(), lVar8 == lVar15)) {
          lVar15 = *(longlong *)(param_2 + 0x38);
          if (lVar15 != 0) {
            uVar11 = 0;
            if (*(uint *)(lVar15 + 4) != 0) {
              do {
                if ((*(byte *)(uVar11 + *(longlong *)(lVar15 + 8)) <= bVar4) &&
                   (bVar4 <= *(byte *)((ulonglong)((int)uVar11 + 1) + *(longlong *)(lVar15 + 8))))
                goto LAB_1e5dcc8b1d7;
                uVar7 = (int)uVar11 + 2;
                uVar11 = (ulonglong)uVar7;
              } while (uVar7 < *(uint *)(lVar15 + 4));
            }
          }
          if ((*(longlong *)(param_2 + 0x28) == 0) ||
             ((*(byte *)((ulonglong)(bVar4 >> 3) + *(longlong *)(param_2 + 0x28)) &
              (byte)(1 << (bVar4 & 7))) == 0)) {
            bVar4 = 0;
          }
          else {
LAB_1e5dcc8b1d7:
            bVar4 = 1;
          }
        }
        else {
          bVar4 = 1;
          lVar10 = lVar8;
        }
        pcVar9 = (char *)0x0;
        if (bVar4 != (*(byte *)(param_2 + 0xc) & 1)) {
          *param_1 = lVar10;
          bVar12 = false;
          goto LAB_1e5dcc8b4cf;
        }
      }
LAB_1e5dcc8b517:
      bVar12 = true;
      goto LAB_1e5dcc8b4e1;
    case 10:
    case 0xb:
      lVar10 = *param_1;
      FUN_1e5dcc8cbc0(local_50,plVar1);
      cVar5 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(param_2 + 0x20));
      if ((bool)cVar5 == (iVar6 == 0xb)) {
        *param_1 = lVar10;
        if (plVar1 != local_50) {
          FUN_1e5dcc8d9b0(plVar1,local_50);
          param_1[4] = local_38;
        }
        bVar12 = true;
      }
      else {
        *param_1 = lVar10;
      }
      pcVar9 = (char *)FUN_1e5dcc2e490(local_50);
      break;
    case 0xc:
      goto switchD_1e5dcc8af8b_caseD_c;
    case 0xd:
      *(longlong *)(param_1[5] + (ulonglong)*(uint *)(param_2 + 0x20) * 0x10) = *param_1;
      pcVar14 = (char *)param_1[4];
      pcVar9 = (char *)(ulonglong)*(uint *)(param_2 + 0x20);
      if (pcVar9 < pcVar14) {
        do {
          pcVar14 = pcVar14 + -1;
          puVar2 = (uint *)(*plVar1 + ((ulonglong)pcVar14 >> 5) * 4);
          *puVar2 = *puVar2 & ~(1 << ((uint)pcVar14 & 0x1f));
          pcVar9 = (char *)(ulonglong)*(uint *)(param_2 + 0x20);
        } while (pcVar9 < pcVar14);
      }
      break;
    case 0xe:
      lVar10 = *(longlong *)(param_2 + 0x20);
      if ((*(char *)((longlong)param_1 + 0xc1) != '\0') || (*(int *)(lVar10 + 0x20) != 0)) {
        puVar2 = (uint *)(*plVar1 + (ulonglong)(*(uint *)(lVar10 + 0x20) >> 5) * 4);
        *puVar2 = *puVar2 | 1 << (*(uint *)(lVar10 + 0x20) & 0x1f);
        pcVar9 = (char *)*param_1;
        *(char **)(param_1[5] + 8 + (ulonglong)*(uint *)(lVar10 + 0x20) * 0x10) = pcVar9;
      }
      break;
    case 0xf:
      uVar7 = *(uint *)(param_2 + 0x20);
      pcVar9 = (char *)*plVar1;
      if ((*(uint *)(pcVar9 + (ulonglong)(uVar7 >> 5) * 4) >> ((byte)uVar7 & 0x1f) & 1) != 0) {
        pcVar9 = (char *)param_1[5];
        pcVar14 = (char *)*param_1;
        if ((*(longlong *)(pcVar9 + (ulonglong)uVar7 * 0x10) !=
             *(longlong *)(pcVar9 + (ulonglong)uVar7 * 0x10 + 8)) &&
           (pcVar9 = (char *)FUN_1e5dcc8ab40((char *)*param_1,param_1[0x14],
                                             *(longlong *)(pcVar9 + (ulonglong)uVar7 * 0x10),
                                             *(longlong *)(pcVar9 + (ulonglong)uVar7 * 0x10 + 8),
                                             param_1[0x1a],(int)param_1[0x17]), pcVar14 = pcVar9,
           pcVar9 == (char *)*param_1)) goto LAB_1e5dcc8b517;
        *param_1 = (longlong)pcVar14;
      }
      break;
    case 0x10:
      pcVar9 = (char *)FUN_1e5dcc8c490(param_1,param_2);
      if ((char)pcVar9 == '\0') {
        bVar12 = true;
      }
      goto switchD_1e5dcc8af8b_caseD_c;
    case 0x12:
      uVar7 = CONCAT31((uint3)(*(uint *)(param_2 + 0xc) >> 9),(char)(*(uint *)(param_2 + 0xc) >> 1))
      ;
      uVar16 = 0;
LAB_1e5dcc8b397:
      pcVar9 = (char *)FUN_1e5dcc8c6d0(param_1,param_2,uVar7 & 0xffffff01,uVar16);
      if ((char)pcVar9 == '\0') {
        bVar12 = true;
      }
      goto switchD_1e5dcc8af8b_caseD_c;
    case 0x13:
      param_2 = *(longlong *)(param_2 + 0x20);
      if (*(int *)(param_2 + 0x34) == 0) {
        uVar7 = CONCAT31((uint3)(*(uint *)(param_2 + 0xc) >> 9),
                         (char)(*(uint *)(param_2 + 0xc) >> 1));
        uVar16 = *(undefined4 *)(param_1[0x10] + (ulonglong)*(uint *)(param_2 + 0x30) * 0x10);
        goto LAB_1e5dcc8b397;
      }
      goto switchD_1e5dcc8af8b_caseD_c;
    case 0x15:
      if ((((*(uint *)((longlong)param_1 + 0xbc) & 0x2020) == 0) ||
          (pcVar9 = (char *)*param_1, (char *)param_1[0x13] != pcVar9)) &&
         (((char)param_1[0x1b] == '\0' ||
          (pcVar9 = (char *)param_1[0x14], (char *)*param_1 == pcVar9)))) {
        if ((char)param_1[0x18] == '\0') {
LAB_1e5dcc8b4b5:
          pcVar9 = (char *)FUN_1e5dcc8b770(param_1 + 8,param_1);
          *(undefined1 *)(param_1 + 0x18) = 1;
        }
        else {
          uVar7 = 0;
          if (*(uint *)((longlong)param_1 + 0xc4) != 0) {
            do {
              uVar11 = (ulonglong)uVar7;
              uVar13 = 1 << ((byte)uVar7 & 0x1f);
              pcVar9 = (char *)(ulonglong)(uVar7 >> 5);
              lVar10 = (longlong)pcVar9 * 4;
              if (((*(uint *)(lVar10 + param_1[9]) & uVar13) != 0) &&
                 (pcVar9 = (char *)*plVar1, (*(uint *)(pcVar9 + lVar10) & uVar13) != 0)) {
                pcVar9 = (char *)param_1[5];
                lVar10 = param_1[0xd];
                lVar15 = *(longlong *)(pcVar9 + uVar11 * 0x10);
                if (*(longlong *)(lVar10 + uVar11 * 0x10) == lVar15) {
                  lVar15 = *(longlong *)(pcVar9 + uVar11 * 0x10 + 8);
                  if (*(longlong *)(lVar10 + 8 + uVar11 * 0x10) == lVar15) goto LAB_1e5dcc8b48a;
                  lVar10 = *(longlong *)(lVar10 + 8 + uVar11 * 0x10);
                }
                else {
                  lVar10 = *(longlong *)(lVar10 + uVar11 * 0x10);
                }
                lVar8 = param_1[0x13];
                bVar17 = lVar10 - lVar8 < lVar15 - lVar8;
                pcVar9 = (char *)CONCAT71((int7)((ulonglong)lVar8 >> 8),bVar17);
                if (bVar17) goto LAB_1e5dcc8b4b5;
                break;
              }
LAB_1e5dcc8b48a:
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(uint *)((longlong)param_1 + 0xc4));
          }
        }
      }
      else {
        bVar12 = true;
      }
switchD_1e5dcc8af8b_caseD_c:
      param_2 = 0;
    }
    if (bVar12 != false) goto LAB_1e5dcc8b4e1;
LAB_1e5dcc8b4cf:
    if ((param_2 == 0) || (param_2 = *(longlong *)(param_2 + 0x10), param_2 == 0))
    goto LAB_1e5dcc8b4e1;
  } while( true );
}

