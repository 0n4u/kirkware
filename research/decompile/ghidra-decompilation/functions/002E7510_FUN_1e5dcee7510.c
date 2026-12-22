/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee7510
 * RVA: 0x2E7510
 * Ghidra symbol: FUN_1e5dcee7510
 * Signature: undefined FUN_1e5dcee7510(void)
 */

void FUN_1e5dcee7510(longlong *param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4,
                    undefined1 param_5,undefined8 param_6,byte *param_7,byte *param_8)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined4 *puVar16;
  longlong *plVar17;
  byte bVar18;
  byte *pbVar19;
  byte bVar20;
  undefined4 local_58;
  undefined4 uStack_54;
  longlong *plStack_50;
  undefined1 local_48 [16];
  
  plVar17 = *(longlong **)(*(longlong *)(param_4 + 0x40) + 8);
  plStack_50 = plVar17;
  (**(code **)(*plVar17 + 8))(plVar17);
  plVar13 = (longlong *)FUN_1e5dcc35980(&local_58);
  if ((plVar17 != (longlong *)0x0) &&
     (puVar14 = (undefined8 *)(**(code **)(*plVar17 + 0x10))(plVar17), puVar14 != (undefined8 *)0x0)
     ) {
    (**(code **)*puVar14)(puVar14,1);
  }
  do {
    if (param_7 == param_8) {
LAB_1e5dcee77e2:
      uVar8 = param_3[1];
      *param_2 = *param_3;
      param_2[1] = uVar8;
      return;
    }
    cVar9 = (**(code **)(*plVar13 + 0x50))(plVar13,*param_7,0);
    if (cVar9 == '%') {
      pbVar19 = param_7 + 1;
      if (pbVar19 == param_8) {
        bVar18 = *param_7;
        plVar17 = (longlong *)param_3[1];
        if (plVar17 != (longlong *)0x0) {
          uVar12 = (uint)bVar18;
          if ((*(longlong *)plVar17[8] == 0) || (piVar4 = (int *)plVar17[0xb], *piVar4 < 1)) {
            uVar12 = (**(code **)(*plVar17 + 0x18))(plVar17,bVar18);
          }
          else {
            *piVar4 = *piVar4 + -1;
            pbVar19 = *(byte **)plVar17[8];
            *(byte **)plVar17[8] = pbVar19 + 1;
            *pbVar19 = bVar18;
          }
          if (uVar12 != 0xffffffff) goto LAB_1e5dcee77e2;
        }
        *(undefined1 *)param_3 = 1;
        goto LAB_1e5dcee77e2;
      }
      bVar10 = (**(code **)(*plVar13 + 0x50))(plVar13,*pbVar19);
      bVar18 = *param_7;
      bVar11 = bVar10;
      bVar20 = 0;
      if (((byte)(bVar10 - 0x23) < 0x2f) &&
         ((0x500400000001U >> ((ulonglong)(bVar10 - 0x23) & 0x3f) & 1) != 0)) {
        pbVar19 = param_7 + 2;
        if (pbVar19 == param_8) {
          FUN_1e5dcc3bca0(param_3,bVar18);
          FUN_1e5dcc3bca0(param_3,bVar10);
          goto LAB_1e5dcee77e2;
        }
        bVar11 = (**(code **)(*plVar13 + 0x50))(plVar13,*pbVar19);
        bVar20 = bVar10;
      }
      if ((bVar11 == 0x25) && (bVar20 == 0)) {
        FUN_1e5dcc3bca0(param_3,bVar18);
      }
      else {
        pcVar15 = "aAbBcCdDeFgGhHIjmMnprRStTuUVwWxXyYzZ";
        do {
          if (bVar11 == *pcVar15) {
            cVar9 = FUN_1e5dce841b0(bVar11,param_6);
            if (cVar9 != '\0') {
              local_58 = *(undefined4 *)param_3;
              uStack_54 = *(undefined4 *)((longlong)param_3 + 4);
              plStack_50 = (longlong *)param_3[1];
              puVar16 = (undefined4 *)
                        (**(code **)(*param_1 + 0x18))
                                  (param_1,local_48,&local_58,param_4,param_5,param_6,bVar11,bVar20)
              ;
              uVar5 = puVar16[1];
              uVar6 = puVar16[2];
              uVar7 = puVar16[3];
              *(undefined4 *)param_3 = *puVar16;
              *(undefined4 *)((longlong)param_3 + 4) = uVar5;
              *(undefined4 *)(param_3 + 1) = uVar6;
              *(undefined4 *)((longlong)param_3 + 0xc) = uVar7;
              goto LAB_1e5dcee776d;
            }
            plVar17 = (longlong *)param_3[1];
            if (plVar17 == (longlong *)0x0) goto LAB_1e5dcee776a;
            if (*(longlong *)plVar17[8] != 0) {
              iVar1 = *(int *)plVar17[0xb];
              if (0 < iVar1) {
                *(int *)plVar17[0xb] = iVar1 + -1;
                puVar3 = *(undefined1 **)plVar17[8];
                *(undefined1 **)plVar17[8] = puVar3 + 1;
                *puVar3 = 0x3f;
                goto LAB_1e5dcee776d;
              }
            }
            bVar18 = 0x3f;
            param_7 = pbVar19;
            goto LAB_1e5dcee775f;
          }
          pcVar15 = pcVar15 + 1;
        } while ((byte *)pcVar15 != (byte *)0x1e5dd278c24);
        FUN_1e5dcc3bca0(param_3,bVar18);
        if (bVar20 != 0) {
          FUN_1e5dcc3bca0(param_3,bVar20);
        }
        FUN_1e5dcc3bca0(param_3,bVar11);
      }
    }
    else {
      bVar18 = *param_7;
      plVar17 = (longlong *)param_3[1];
      pbVar19 = param_7;
      if (plVar17 != (longlong *)0x0) {
        if (*(longlong *)plVar17[8] == 0) {
LAB_1e5dcee775f:
          uVar12 = (**(code **)(*plVar17 + 0x18))(plVar17,bVar18);
          pbVar19 = param_7;
        }
        else {
          iVar1 = *(int *)plVar17[0xb];
          if (iVar1 < 1) goto LAB_1e5dcee775f;
          *(int *)plVar17[0xb] = iVar1 + -1;
          pbVar2 = *(byte **)plVar17[8];
          *(byte **)plVar17[8] = pbVar2 + 1;
          *pbVar2 = bVar18;
          uVar12 = (uint)bVar18;
        }
        if (uVar12 != 0xffffffff) goto LAB_1e5dcee776d;
      }
LAB_1e5dcee776a:
      *(undefined1 *)param_3 = 1;
    }
LAB_1e5dcee776d:
    param_7 = pbVar19 + 1;
  } while( true );
}

