/* Ghidra decompilation of payload RVA 0x302F0.
   Recorded boundary 1346 bytes; Ghidra body 1346 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_000302f0(undefined1 *param_1,longlong param_2,int param_3,int param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  longlong lVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  longlong lVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  longlong lVar21;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uStack_a7;
  undefined4 *puStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  undefined4 uStack_80;
  longlong lStack_78;
  longlong lStack_70;
  longlong lStack_60;
  longlong lStack_58;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  plVar1 = (longlong *)(param_1 + 8);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)plVar1 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  param_1[0x2c] = 0;
  uStack_80 = 1;
  if (param_2 != 0) {
    FUN_00057020(&lStack_60);
    lStack_78 = lStack_60;
    lStack_70 = lStack_58;
    lVar18 = lStack_58;
    lVar21 = lStack_60;
    if (lStack_60 != lStack_58) {
      do {
        uVar2 = *(undefined8 *)(lVar21 + 0x20);
        puStack_a0 = (undefined4 *)0x0;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        lStack_78 = lVar21;
        puStack_a0 = (undefined4 *)FUN_000108e0(0x20);
        uVar7 = uRam000000000065fd1c;
        uVar6 = uRam000000000065fd18;
        uVar10 = uRam000000000065fd14;
        uStack_90 = 0x14;
        uStack_88 = 0x1f;
        *puStack_a0 = _DAT_0065fd10;
        puStack_a0[1] = uVar10;
        puStack_a0[2] = uVar6;
        puStack_a0[3] = uVar7;
        puStack_a0[4] = _DAT_0065fd20;
        *(undefined1 *)(puStack_a0 + 5) = 0;
        cVar9 = FUN_0014cb00(param_2,uVar2,&puStack_a0);
        uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
        if (cVar9 != '\0') {
          (*_DAT_007ea590)(uVar2,(double)param_3);
          (*_DAT_007ea590)(uVar2,(double)param_4);
          puStack_a0 = (undefined4 *)0x0;
          uStack_98 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          puStack_a0 = (undefined4 *)FUN_000108e0(0x20);
          uVar8 = uRam000000000065fd1c;
          uVar7 = uRam000000000065fd18;
          uVar6 = uRam000000000065fd14;
          uStack_90 = 0x14;
          uStack_88 = 0x1f;
          *puStack_a0 = _DAT_0065fd10;
          puStack_a0[1] = uVar6;
          puStack_a0[2] = uVar7;
          puStack_a0[3] = uVar8;
          puStack_a0[4] = _DAT_0065fd20;
          *(undefined1 *)(puStack_a0 + 5) = 0;
          in_stack_ffffffffffffff48 = CONCAT44(uVar10,1);
          FUN_0014d410(param_2,uVar2,&puStack_a0,2,in_stack_ffffffffffffff48);
          cVar9 = FUN_00055ca0(uVar2,0xffffffff);
          if (cVar9 == '\0') {
            FUN_00055e80(uVar2,1);
          }
          else {
            uVar10 = (*_DAT_007ea140)(uVar2);
            (*_DAT_007ea120)(uVar2,uVar10,0x65fd04);
            iVar11 = (*_DAT_007ea130)(uVar2,0xffffffff);
            if (iVar11 != 0) {
              dVar5 = (double)(*_DAT_007ea108)(uVar2,0xffffffff);
              *(int *)(param_1 + 4) = (int)dVar5;
            }
            FUN_00055e80(uVar2,1);
            (*_DAT_007ea120)(uVar2,uVar10,0x65fd30);
            iVar12 = (*_DAT_007ea118)(uVar2,0xffffffff);
            if (iVar12 != 0) {
              plVar13 = (longlong *)FUN_00052d50(&puStack_a0,uVar2,0xffffffff);
              if (plVar1 != plVar13) {
                if (0xf < *(ulonglong *)(param_1 + 0x20)) {
                  lVar3 = *plVar1;
                  lVar15 = lVar3;
                  if ((0xfff < *(ulonglong *)(param_1 + 0x20) + 1) &&
                     (lVar15 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar15) - 8U))
                  goto LAB_0003081a;
                  FUN_0049c290(lVar15);
                }
                *(undefined8 *)(param_1 + 0x18) = 0;
                *(undefined8 *)(param_1 + 0x20) = 0xf;
                *(undefined1 *)plVar1 = 0;
                uVar6 = *(undefined4 *)((longlong)plVar13 + 4);
                lVar3 = plVar13[1];
                uVar7 = *(undefined4 *)((longlong)plVar13 + 0xc);
                *(int *)plVar1 = (int)*plVar13;
                *(undefined4 *)(param_1 + 0xc) = uVar6;
                *(int *)(param_1 + 0x10) = (int)lVar3;
                *(undefined4 *)(param_1 + 0x14) = uVar7;
                lVar3 = plVar13[3];
                *(longlong *)(param_1 + 0x18) = plVar13[2];
                *(longlong *)(param_1 + 0x20) = lVar3;
                plVar13[2] = 0;
                plVar13[3] = 0xf;
                *(undefined1 *)plVar13 = 0;
              }
              if (0xf < uStack_88) {
                if ((0xfff < uStack_88 + 1) &&
                   (0x1f < (ulonglong)((longlong)puStack_a0 + (-8 - *(longlong *)(puStack_a0 + -2)))
                   )) {
LAB_0003081a:
                  FUN_004c2024(0,0,0,0,0);
                  pcVar4 = (code *)swi(3);
                  puVar14 = (undefined1 *)(*pcVar4)();
                  return puVar14;
                }
                FUN_0049c290();
              }
            }
            FUN_00055e80(uVar2,1);
            (*_DAT_007ea120)(uVar2,uVar10,&DAT_0065fae4);
            cVar9 = FUN_00055ca0(uVar2,0xffffffff);
            if (cVar9 != '\0') {
              uVar10 = (*_DAT_007ea140)(uVar2);
              (*_DAT_007ea120)(uVar2,uVar10,0x65fc4c);
              iVar12 = (*_DAT_007ea130)(uVar2,0xffffffff);
              if (iVar12 == 0) {
                uVar17 = 0xff;
              }
              else {
                dVar5 = (double)(*_DAT_007ea108)(uVar2,0xffffffff);
                uVar17 = (undefined1)(int)dVar5;
              }
              FUN_00055e80(uVar2,1);
              (*_DAT_007ea120)(uVar2,uVar10,0x65faec);
              iVar12 = (*_DAT_007ea130)(uVar2,0xffffffff);
              if (iVar12 == 0) {
                uVar20 = 0xff;
              }
              else {
                dVar5 = (double)(*_DAT_007ea108)(uVar2,0xffffffff);
                uVar20 = (undefined1)(int)dVar5;
              }
              FUN_00055e80(uVar2,1);
              (*_DAT_007ea120)(uVar2,uVar10,0x65fb80);
              iVar12 = (*_DAT_007ea130)(uVar2,0xffffffff);
              if (iVar12 == 0) {
                uVar19 = 0xff;
              }
              else {
                dVar5 = (double)(*_DAT_007ea108)(uVar2,0xffffffff);
                uVar19 = (undefined1)(int)dVar5;
              }
              FUN_00055e80(uVar2,1);
              (*_DAT_007ea120)(uVar2,uVar10,0x65fb74);
              iVar12 = (*_DAT_007ea130)(uVar2,0xffffffff);
              if (iVar12 == 0) {
                uVar16 = 0xff;
              }
              else {
                dVar5 = (double)(*_DAT_007ea108)(uVar2,0xffffffff);
                uVar16 = (undefined1)(int)dVar5;
              }
              FUN_00055e80(uVar2,1);
              uStack_a7 = CONCAT13(uVar17,CONCAT12(uVar20,CONCAT11(uVar19,uVar16)));
              *(undefined4 *)(param_1 + 0x28) = uStack_a7;
              param_1[0x2c] = 1;
              lVar18 = lStack_70;
              lVar21 = lStack_78;
            }
            FUN_00055e80(uVar2,1);
            FUN_00055e80(uVar2,1);
            if (*(int *)(param_1 + 4) < 0) {
              *(int *)(param_1 + 4) = param_4;
            }
            if (((*(longlong *)(param_1 + 0x18) != 0) || (param_1[0x2c] != '\0')) || (iVar11 != 0))
            {
              *param_1 = 1;
              break;
            }
            *param_1 = 0;
          }
        }
        lStack_78 = lVar21 + 0x28;
        lVar21 = lStack_78;
      } while (lStack_78 != lVar18);
    }
    FUN_0000eac0(&lStack_60);
  }
  return param_1;
}

