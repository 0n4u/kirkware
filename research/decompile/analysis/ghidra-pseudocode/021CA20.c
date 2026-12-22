/* Ghidra decompilation of payload RVA 0x21CA20.
   Recorded boundary 1507 bytes; Ghidra body 1507 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0021ca20(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  undefined8 auStackX_18 [2];
  undefined4 uVar21;
  undefined8 uVar20;
  undefined4 uVar23;
  undefined8 uVar22;
  undefined8 uVar24;
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [96];
  undefined4 uVar25;
  
  lVar12 = _DAT_007ea8c8;
  uVar13 = param_2 & 0x1800000;
  uVar8 = param_2 & 0x700000;
  if ((uVar8 == 0) || (uVar13 == 0)) {
    if (*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) {
      plVar4 = *(longlong **)(_DAT_007ea8c8 + 0x4048);
      iVar6 = FUN_001c6740(0x670140,0,
                           *(undefined4 *)(plVar4[0x1f] + -4 + (longlong)(int)plVar4[0x1e] * 4));
      if (*(int *)(*plVar4 + 0x4090) == iVar6) {
        FUN_001de8a0(iVar6,0xb,0x670140);
        lVar12 = _DAT_007ea8c8;
      }
      if ((*(int *)(lVar12 + 0x4ae0) < *(int *)(lVar12 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(lVar12 + 0x4ae0) * 0x38 + *(longlong *)(lVar12 + 0x4ad8)) ==
          iVar6)) {
        FUN_001c65b0(auStack_c8,0x14,0x66f250,iVar6);
        cVar5 = FUN_001d0520(auStack_c8,0,0x4000141);
        lVar12 = _DAT_007ea8c8;
        if (cVar5 == '\0') {
          FUN_001d8650();
        }
        else {
          *(short *)(_DAT_007ea8c8 + 0x5e62) = *(short *)(_DAT_007ea8c8 + 0x5e62) + 1;
          uVar11 = *(uint *)(lVar12 + 0x5dec);
          if (uVar8 == 0) {
            cVar5 = FUN_0020c000(0x6709b4,uVar11 >> 0x14 & 0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xff9fffff | 0x100000;
            }
            cVar5 = FUN_0020c000(0x6709b8,CONCAT31((uint3)(uVar11 >> 0x1d),(char)(uVar11 >> 0x15)) &
                                          0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xffafffff | 0x200000;
            }
            cVar5 = FUN_0020c000(0x670944,CONCAT31((uint3)(uVar11 >> 0x1e),(char)(uVar11 >> 0x16)) &
                                          0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xffcfffff | 0x400000;
            }
          }
          if (uVar13 == 0) {
            if (uVar8 == 0) {
              FUN_0020d050();
            }
            cVar5 = FUN_0020c000(0x670948,CONCAT31((uint3)(uVar11 >> 0x1f),(char)(uVar11 >> 0x17)) &
                                          0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xfeffffff | 0x800000;
            }
            cVar5 = FUN_0020c000(0x670950,(byte)(uVar11 >> 0x18) & 1);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xff7fffff | 0x1000000;
            }
          }
          if ((uVar8 == 0) || (uVar13 == 0)) {
            FUN_0020d050();
          }
          auStackX_18[0] = 0xbf800000;
          cVar5 = FUN_00209160(0x670960,auStackX_18,0);
          if (cVar5 != '\0') {
            FUN_001d7e80(0x66f52c);
          }
          lVar10 = _DAT_007ea8c8;
          if (*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) {
            plVar4 = *(longlong **)(_DAT_007ea8c8 + 0x4048);
            iVar6 = FUN_001c6740(0x66f52c,0,
                                 *(undefined4 *)
                                  (plVar4[0x1f] + -4 + (longlong)(int)plVar4[0x1e] * 4));
            if (*(int *)(*plVar4 + 0x4090) == iVar6) {
              FUN_001de8a0(iVar6,0xb,0x66f52c);
              lVar10 = _DAT_007ea8c8;
            }
            if ((*(int *)(lVar10 + 0x4ae0) < *(int *)(lVar10 + 0x4ad0)) &&
               (*(int *)((longlong)*(int *)(lVar10 + 0x4ae0) * 0x38 + *(longlong *)(lVar10 + 0x4ad8)
                        ) == iVar6)) {
              FUN_001c65b0(auStack_b0,0x14,0x66f250,iVar6);
              cVar5 = FUN_001d0520(auStack_b0,0,0x4000141);
              if (cVar5 == '\0') {
                FUN_001d8650();
              }
            }
            else {
              *(undefined4 *)(lVar10 + 0x49f8) = 0;
              cVar5 = '\0';
            }
            if (cVar5 != '\0') {
              fVar1 = *param_1;
              if (0.0 <= fVar1) {
                fVar16 = _DAT_006832b0;
                if (fVar1 <= _DAT_006832b0) {
                  fVar16 = fVar1;
                }
              }
              else {
                fVar16 = 0.0;
              }
              fVar2 = param_1[1];
              iVar6 = (int)(fVar16 * _DAT_00683684 + _DAT_00683220);
              if (0.0 <= fVar2) {
                fVar16 = _DAT_006832b0;
                if (fVar2 <= _DAT_006832b0) {
                  fVar16 = fVar2;
                }
              }
              else {
                fVar16 = 0.0;
              }
              fVar3 = param_1[2];
              iVar14 = (int)(fVar16 * _DAT_00683684 + _DAT_00683220);
              if (0.0 <= fVar3) {
                fVar16 = _DAT_006832b0;
                if (fVar3 <= _DAT_006832b0) {
                  fVar16 = fVar3;
                }
              }
              else {
                fVar16 = 0.0;
              }
              iVar9 = (int)(fVar16 * _DAT_00683684 + _DAT_00683220);
              if ((param_2 & 2) == 0) {
                fVar16 = param_1[3];
                fVar19 = 0.0;
                if ((0.0 <= fVar16) && (fVar19 = _DAT_006832b0, fVar16 <= _DAT_006832b0)) {
                  fVar19 = fVar16;
                }
                iVar7 = (int)(fVar19 * _DAT_00683684 + _DAT_00683220);
              }
              else {
                iVar7 = 0xff;
                fVar16 = _DAT_006832b0;
              }
              dVar15 = (double)fVar16;
              dVar17 = (double)fVar3;
              dVar18 = (double)fVar2;
              FUN_001c65b0(auStack_98,0x40,0x6709d0,(double)fVar1,dVar18,dVar17,dVar15);
              uVar21 = (undefined4)((ulonglong)dVar18 >> 0x20);
              uVar23 = (undefined4)((ulonglong)dVar17 >> 0x20);
              uVar25 = (undefined4)((ulonglong)dVar15 >> 0x20);
              auStackX_18[0] = 0;
              cVar5 = FUN_0021d3c0(auStack_98,0,0,auStackX_18);
              if ((cVar5 != '\0') && (*(code **)(_DAT_007ea8c8 + 0xb0) != (code *)0x0)) {
                (**(code **)(_DAT_007ea8c8 + 0xb0))
                          (*(undefined8 *)(_DAT_007ea8c8 + 0xb8),auStack_98);
              }
              uVar24 = CONCAT44(uVar25,iVar7);
              uVar22 = CONCAT44(uVar23,iVar9);
              uVar20 = CONCAT44(uVar21,iVar14);
              FUN_001c65b0(auStack_98,0x40,0x6709f0,iVar6,uVar20,uVar22,uVar24);
              uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
              uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
              auStackX_18[0] = 0;
              cVar5 = FUN_0021d3c0(auStack_98,0,0,auStackX_18);
              if ((cVar5 != '\0') && (*(code **)(_DAT_007ea8c8 + 0xb0) != (code *)0x0)) {
                (**(code **)(_DAT_007ea8c8 + 0xb0))
                          (*(undefined8 *)(_DAT_007ea8c8 + 0xb8),auStack_98);
              }
              uVar22 = CONCAT44(uVar23,iVar9);
              uVar20 = CONCAT44(uVar21,iVar14);
              FUN_001c65b0(auStack_98,0x40,0x6707e0,iVar6,uVar20,uVar22,uVar24);
              uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
              uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20);
              auStackX_18[0] = 0;
              cVar5 = FUN_0021d3c0(auStack_98,0,0,auStackX_18);
              if ((cVar5 != '\0') && (*(code **)(_DAT_007ea8c8 + 0xb0) != (code *)0x0)) {
                (**(code **)(_DAT_007ea8c8 + 0xb0))
                          (*(undefined8 *)(_DAT_007ea8c8 + 0xb8),auStack_98);
              }
              if ((param_2 & 2) == 0) {
                FUN_001c65b0(auStack_98,0x40,0x6707c8,iVar6,CONCAT44(uVar21,iVar14),
                             CONCAT44(uVar23,iVar9),CONCAT44(uVar25,iVar7));
                auStackX_18[0] = 0;
                cVar5 = FUN_0021d3c0(auStack_98,0,0,auStackX_18);
                if ((cVar5 != '\0') && (*(code **)(_DAT_007ea8c8 + 0xb0) != (code *)0x0)) {
                  (**(code **)(_DAT_007ea8c8 + 0xb0))
                            (*(undefined8 *)(_DAT_007ea8c8 + 0xb8),auStack_98);
                }
              }
              FUN_001d8650();
            }
          }
          else {
            *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
          }
          *(uint *)(lVar12 + 0x5dec) = uVar11;
          FUN_001d8650();
          *(short *)(lVar12 + 0x5e62) = *(short *)(lVar12 + 0x5e62) + -1;
        }
      }
      else {
        *(undefined4 *)(lVar12 + 0x49f8) = 0;
      }
    }
    else {
      *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
    }
  }
  return;
}

