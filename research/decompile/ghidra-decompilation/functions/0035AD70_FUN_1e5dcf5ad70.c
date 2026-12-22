/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ad70
 * RVA: 0x35AD70
 * Ghidra symbol: FUN_1e5dcf5ad70
 * Signature: undefined FUN_1e5dcf5ad70(void)
 */

void FUN_1e5dcf5ad70(longlong param_1)

{
  char cVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  int in_stack_00000028;
  int in_stack_00000030;
  int in_stack_00000038;
  int *in_stack_00000040;
  uint local_68;
  
  iVar13 = (in_stack_00000030 - in_stack_00000028) + 1;
  if (1 < iVar13) {
    iVar11 = 0;
    if (DAT_1e5dd2f6c80 < iVar13) {
      piVar2 = &DAT_1e5dd2f6c80;
      do {
        iVar11 = iVar11 + 1;
        piVar2 = piVar2 + 1;
      } while (*piVar2 < iVar13);
    }
    lVar3 = (longlong)(iVar11 + -1);
    if (-1 < iVar11 + -1) {
      do {
        lVar4 = (longlong)(&DAT_1e5dd2f6c80)[lVar3];
        uVar12 = (&DAT_1e5dd2f6c80)[lVar3] + in_stack_00000028;
        uVar8 = (ulonglong)(int)uVar12;
        if ((int)uVar12 <= in_stack_00000030) {
          piVar2 = (int *)(param_1 + (uVar8 - lVar4) * 4);
          uVar16 = uVar8;
          local_68 = uVar12;
          do {
            iVar13 = *(int *)(param_1 + uVar16 * 4);
            uVar10 = uVar8 & 0xffffffff;
            cVar1 = FUN_1e5dcf5a6d0(*piVar2 + in_stack_00000038,iVar13 + in_stack_00000038);
            uVar6 = uVar16;
            uVar7 = (uint)uVar8;
            if (cVar1 != '\0') {
              piVar5 = piVar2;
              do {
                piVar5[lVar4] = *piVar5;
                uVar6 = uVar6 - lVar4;
                piVar5 = piVar5 + -lVar4;
                uVar9 = (int)uVar10 - (&DAT_1e5dd2f6c80)[lVar3];
                uVar10 = (ulonglong)uVar9;
                uVar7 = local_68;
                if ((int)uVar9 <= (int)(uVar12 - 1)) break;
                cVar1 = FUN_1e5dcf5a6d0(*piVar5 + in_stack_00000038,iVar13 + in_stack_00000038);
              } while (cVar1 != '\0');
            }
            iVar11 = uVar7 + 1;
            lVar14 = uVar16 + 1;
            piVar5 = piVar2 + 1;
            *(int *)(param_1 + uVar6 * 4) = iVar13;
            if (in_stack_00000030 < iVar11) break;
            iVar13 = *(int *)(param_1 + lVar14 * 4);
            cVar1 = FUN_1e5dcf5a6d0(*piVar5 + in_stack_00000038,iVar13 + in_stack_00000038);
            if (cVar1 != '\0') {
              do {
                piVar5[lVar4] = *piVar5;
                lVar14 = lVar14 - lVar4;
                piVar5 = piVar5 + -lVar4;
                iVar11 = iVar11 - (&DAT_1e5dd2f6c80)[lVar3];
                if (iVar11 <= (int)(uVar12 - 1)) break;
                cVar1 = FUN_1e5dcf5a6d0(*piVar5 + in_stack_00000038,iVar13 + in_stack_00000038);
              } while (cVar1 != '\0');
            }
            iVar11 = uVar7 + 2;
            lVar15 = uVar16 + 2;
            piVar5 = piVar2 + 2;
            *(int *)(param_1 + lVar14 * 4) = iVar13;
            if (in_stack_00000030 < iVar11) break;
            iVar13 = *(int *)(param_1 + lVar15 * 4);
            cVar1 = FUN_1e5dcf5a6d0(*piVar5 + in_stack_00000038,iVar13 + in_stack_00000038);
            if (cVar1 != '\0') {
              do {
                piVar5[lVar4] = *piVar5;
                lVar15 = lVar15 - lVar4;
                piVar5 = piVar5 + -lVar4;
                iVar11 = iVar11 - (&DAT_1e5dd2f6c80)[lVar3];
                if (iVar11 <= (int)(uVar12 - 1)) break;
                cVar1 = FUN_1e5dcf5a6d0(*piVar5 + in_stack_00000038,iVar13 + in_stack_00000038);
              } while (cVar1 != '\0');
            }
            local_68 = uVar7 + 3;
            uVar8 = (ulonglong)local_68;
            uVar16 = uVar16 + 3;
            piVar2 = piVar2 + 3;
            *(int *)(param_1 + lVar15 * 4) = iVar13;
            if (*in_stack_00000040 < 0) {
              return;
            }
          } while ((int)local_68 <= in_stack_00000030);
        }
        lVar3 = lVar3 + -1;
      } while (-1 < lVar3);
    }
  }
  return;
}

