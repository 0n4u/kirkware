/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdade70
 * RVA: 0x1ADE70
 * Ghidra symbol: FUN_1e5dcdade70
 * Signature: undefined FUN_1e5dcdade70(void)
 */

undefined1 *
FUN_1e5dcdade70(undefined1 *param_1,undefined8 *param_2,char param_3,undefined1 param_4)

{
  char *pcVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  char *pcVar13;
  longlong lVar14;
  char *pcVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  longlong *plVar20;
  ulonglong uVar21;
  longlong *local_res10;
  undefined1 local_res20 [8];
  longlong *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char local_78 [8];
  longlong *local_70;
  longlong *local_68;
  undefined8 *local_60;
  longlong *local_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  pcVar1 = (char *)param_2[1];
  pcVar19 = (char *)*param_2;
  pcVar18 = pcVar19;
  local_res20[0] = param_4;
  do {
    if (pcVar18 == pcVar1) {
      bVar5 = true;
LAB_1e5dcdadf0d:
      if ((param_3 == '\0') || (!bVar5)) {
        *param_1 = 2;
        puVar17 = (undefined8 *)FUN_1e5dd09bee4(0x18);
        local_68 = (longlong *)local_res20;
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = 0;
        lVar14 = ((longlong)pcVar1 - (longlong)pcVar19) / 6 +
                 ((longlong)pcVar1 - (longlong)pcVar19 >> 0x3f);
        uVar21 = (lVar14 >> 2) - (lVar14 >> 0x3f);
        if (uVar21 != 0) {
          local_60 = puVar17;
          if (0xfffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc21f50();
          }
          pcVar18 = (char *)FUN_1e5dcc108e0(uVar21 * 0x10);
          *puVar17 = pcVar18;
          puVar17[1] = pcVar18;
          puVar17[2] = pcVar18 + uVar21 * 0x10;
          local_48 = puVar17;
          local_58 = (longlong *)pcVar18;
          for (; pcVar19 != pcVar1; pcVar19 = pcVar19 + 0x18) {
            if (*(longlong *)(pcVar19 + 0x10) == 0) {
              *pcVar18 = *pcVar19;
              *(undefined8 *)(pcVar18 + 8) = *(undefined8 *)(pcVar19 + 8);
              *pcVar19 = '\0';
              pcVar19[8] = '\0';
              pcVar19[9] = '\0';
              pcVar19[10] = '\0';
              pcVar19[0xb] = '\0';
              pcVar19[0xc] = '\0';
              pcVar19[0xd] = '\0';
              pcVar19[0xe] = '\0';
              pcVar19[0xf] = '\0';
            }
            else {
              uStack_50 = pcVar18;
              FUN_1e5dcc4e7c0(pcVar18);
            }
            pcVar18 = pcVar18 + 0x10;
          }
          puVar17[1] = pcVar18;
        }
        *(undefined8 **)(param_1 + 8) = puVar17;
      }
      else {
        *param_1 = 1;
        FUN_1e5dcc4a610(&local_res10,1);
        *(longlong **)(param_1 + 8) = local_res10;
        for (; pcVar19 != pcVar1; pcVar19 = pcVar19 + 0x18) {
          if (*(longlong *)(pcVar19 + 0x10) == 0) {
            local_78[0] = *pcVar19;
            local_70 = *(longlong **)(pcVar19 + 8);
            *pcVar19 = '\0';
            pcVar19[8] = '\0';
            pcVar19[9] = '\0';
            pcVar19[10] = '\0';
            pcVar19[0xb] = '\0';
            pcVar19[0xc] = '\0';
            pcVar19[0xd] = '\0';
            pcVar19[0xe] = '\0';
            pcVar19[0xf] = '\0';
          }
          else {
            FUN_1e5dcc4e7c0(local_78);
          }
          cVar10 = local_78[0];
          lVar14 = *local_70;
          plVar2 = *(longlong **)(lVar14 + 8);
          local_88 = (longlong *)**(longlong **)(param_1 + 8);
          plVar16 = (longlong *)local_88[1];
          uVar12 = 0;
          cVar11 = *(char *)((longlong)plVar16 + 0x19);
          plVar6 = *(longlong **)(param_1 + 8);
          plVar7 = local_88;
          plVar20 = plVar16;
          while (plVar8 = plVar16, local_res10 = plVar6, cVar11 == '\0') {
            cVar11 = FUN_1e5dcc2e140(plVar8 + 4,plVar2);
            plVar16 = plVar8;
            plVar20 = plVar8;
            if (-1 >= cVar11) {
              plVar16 = plVar8 + 2;
              plVar20 = plVar7;
            }
            uVar12 = (uint)(-1 < cVar11);
            cVar11 = *(char *)(*plVar16 + 0x19);
            plVar6 = local_res10;
            plVar7 = plVar20;
            plVar16 = (longlong *)*plVar16;
            plVar20 = plVar8;
          }
          uStack_50._4_4_ = (undefined4)((ulonglong)uStack_50 >> 0x20);
          uStack_50 = (char *)CONCAT44(uStack_50._4_4_,uVar12);
          local_58 = plVar20;
          if ((*(char *)((longlong)plVar7 + 0x19) != '\0') ||
             (cVar11 = FUN_1e5dcc2e140(plVar2,plVar7 + 4), cVar11 < '\0')) {
            if (plVar6[1] == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc2d740();
            }
            local_60 = (undefined8 *)0x0;
            local_68 = plVar6;
            plVar16 = (longlong *)FUN_1e5dd09bee4(0x50);
            plVar16[4] = 0;
            plVar16[5] = 0;
            plVar16[6] = 0;
            plVar16[7] = 0;
            lVar9 = plVar2[1];
            plVar16[4] = *plVar2;
            plVar16[5] = lVar9;
            uVar3 = *(undefined4 *)((longlong)plVar2 + 0x14);
            lVar9 = plVar2[3];
            uVar4 = *(undefined4 *)((longlong)plVar2 + 0x1c);
            *(int *)(plVar16 + 6) = (int)plVar2[2];
            *(undefined4 *)((longlong)plVar16 + 0x34) = uVar3;
            *(int *)(plVar16 + 7) = (int)lVar9;
            *(undefined4 *)((longlong)plVar16 + 0x3c) = uVar4;
            *(undefined1 *)plVar2 = 0;
            plVar2[2] = 0;
            plVar2[3] = 0xf;
            *(undefined1 *)(plVar16 + 8) = *(undefined1 *)(lVar14 + 0x10);
            plVar16[9] = *(longlong *)(lVar14 + 0x18);
            *(undefined1 *)(lVar14 + 0x10) = 0;
            *(undefined8 *)(lVar14 + 0x18) = 0;
            *plVar16 = (longlong)local_88;
            plVar16[1] = (longlong)local_88;
            plVar16[2] = (longlong)local_88;
            *(undefined2 *)(plVar16 + 3) = 0;
            local_60 = (undefined8 *)0x0;
            local_88 = local_58;
            uStack_80 = (undefined4)uStack_50;
            uStack_7c = uStack_50._4_4_;
            FUN_1e5dcc2e560(plVar6,&local_88);
          }
          FUN_1e5dcc454c0(&local_70,cVar10);
        }
      }
      return param_1;
    }
    pcVar15 = *(char **)(pcVar18 + 0x10);
    pcVar13 = pcVar18;
    if (pcVar15 != (char *)0x0) {
      pcVar13 = pcVar15;
    }
    if (*pcVar13 != '\x02') {
LAB_1e5dcdadf61:
      bVar5 = false;
      goto LAB_1e5dcdadf0d;
    }
    pcVar13 = pcVar18;
    if (pcVar15 != (char *)0x0) {
      pcVar13 = pcVar15;
    }
    lVar14 = FUN_1e5dcc435a0(pcVar13);
    if (lVar14 != 2) goto LAB_1e5dcdadf61;
    pcVar13 = pcVar18;
    if (pcVar15 != (char *)0x0) {
      pcVar13 = pcVar15;
    }
    pcVar15 = (char *)FUN_1e5dcc43740(pcVar13,0);
    if (*pcVar15 != '\x03') goto LAB_1e5dcdadf61;
    pcVar18 = pcVar18 + 0x18;
  } while( true );
}

