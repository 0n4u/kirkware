/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1ca20
 * RVA: 0x21CA20
 * Ghidra symbol: FUN_1e5dce1ca20
 * Signature: undefined FUN_1e5dce1ca20(void)
 */

void FUN_1e5dce1ca20(float *param_1,uint param_2)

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
  undefined8 local_res18 [2];
  undefined4 uVar21;
  undefined8 uVar20;
  undefined4 uVar23;
  undefined8 uVar22;
  undefined8 uVar24;
  undefined1 local_c8 [24];
  undefined1 local_b0 [24];
  undefined1 local_98 [96];
  undefined4 uVar25;
  
  lVar12 = DAT_1e5dd3ea8c8;
  uVar13 = param_2 & 0x1800000;
  uVar8 = param_2 & 0x700000;
  if ((uVar8 == 0) || (uVar13 == 0)) {
    if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
      plVar4 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
      iVar6 = FUN_1e5dcdc6740("context",0,
                              *(undefined4 *)(plVar4[0x1f] + -4 + (longlong)(int)plVar4[0x1e] * 4));
      if (*(int *)(*plVar4 + 0x4090) == iVar6) {
        FUN_1e5dcdde8a0(iVar6,0xb,"context");
        lVar12 = DAT_1e5dd3ea8c8;
      }
      if ((*(int *)(lVar12 + 0x4ae0) < *(int *)(lVar12 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(lVar12 + 0x4ae0) * 0x38 + *(longlong *)(lVar12 + 0x4ad8)) ==
          iVar6)) {
        FUN_1e5dcdc65b0(local_c8,0x14,"##Popup_%08x",iVar6);
        cVar5 = FUN_1e5dcdd0520(local_c8,0,0x4000141);
        lVar12 = DAT_1e5dd3ea8c8;
        if (cVar5 == '\0') {
          FUN_1e5dcdd8650();
        }
        else {
          *(short *)(DAT_1e5dd3ea8c8 + 0x5e62) = *(short *)(DAT_1e5dd3ea8c8 + 0x5e62) + 1;
          uVar11 = *(uint *)(lVar12 + 0x5dec);
          if (uVar8 == 0) {
            cVar5 = FUN_1e5dce0c000(&DAT_1e5dd2709b4,uVar11 >> 0x14 & 0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xff9fffff | 0x100000;
            }
            cVar5 = FUN_1e5dce0c000(&DAT_1e5dd2709b8,
                                    CONCAT31((uint3)(uVar11 >> 0x1d),(char)(uVar11 >> 0x15)) &
                                    0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xffafffff | 0x200000;
            }
            cVar5 = FUN_1e5dce0c000(&DAT_1e5dd270944,
                                    CONCAT31((uint3)(uVar11 >> 0x1e),(char)(uVar11 >> 0x16)) &
                                    0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xffcfffff | 0x400000;
            }
          }
          if (uVar13 == 0) {
            if (uVar8 == 0) {
              FUN_1e5dce0d050();
            }
            cVar5 = FUN_1e5dce0c000("0..255",CONCAT31((uint3)(uVar11 >> 0x1f),(char)(uVar11 >> 0x17)
                                                     ) & 0xffffff01);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xfeffffff | 0x800000;
            }
            cVar5 = FUN_1e5dce0c000("0.00..1.00",(byte)(uVar11 >> 0x18) & 1);
            if (cVar5 != '\0') {
              uVar11 = uVar11 & 0xff7fffff | 0x1000000;
            }
          }
          if ((uVar8 == 0) || (uVar13 == 0)) {
            FUN_1e5dce0d050();
          }
          local_res18[0] = 0xbf800000;
          cVar5 = FUN_1e5dce09160("Copy as..",local_res18,0);
          if (cVar5 != '\0') {
            FUN_1e5dcdd7e80(&DAT_1e5dd26f52c);
          }
          lVar10 = DAT_1e5dd3ea8c8;
          if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
            plVar4 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
            iVar6 = FUN_1e5dcdc6740(&DAT_1e5dd26f52c,0,
                                    *(undefined4 *)
                                     (plVar4[0x1f] + -4 + (longlong)(int)plVar4[0x1e] * 4));
            if (*(int *)(*plVar4 + 0x4090) == iVar6) {
              FUN_1e5dcdde8a0(iVar6,0xb,&DAT_1e5dd26f52c);
              lVar10 = DAT_1e5dd3ea8c8;
            }
            if ((*(int *)(lVar10 + 0x4ae0) < *(int *)(lVar10 + 0x4ad0)) &&
               (*(int *)((longlong)*(int *)(lVar10 + 0x4ae0) * 0x38 + *(longlong *)(lVar10 + 0x4ad8)
                        ) == iVar6)) {
              FUN_1e5dcdc65b0(local_b0,0x14,"##Popup_%08x",iVar6);
              cVar5 = FUN_1e5dcdd0520(local_b0,0,0x4000141);
              if (cVar5 == '\0') {
                FUN_1e5dcdd8650();
              }
            }
            else {
              *(undefined4 *)(lVar10 + 0x49f8) = 0;
              cVar5 = '\0';
            }
            if (cVar5 != '\0') {
              fVar1 = *param_1;
              fVar16 = 1.0;
              if (0.0 <= fVar1) {
                fVar19 = 1.0;
                if (fVar1 <= 1.0) {
                  fVar19 = fVar1;
                }
              }
              else {
                fVar19 = 0.0;
              }
              fVar2 = param_1[1];
              iVar6 = (int)(fVar19 * 255.0 + 0.5);
              if (0.0 <= fVar2) {
                fVar19 = 1.0;
                if (fVar2 <= 1.0) {
                  fVar19 = fVar2;
                }
              }
              else {
                fVar19 = 0.0;
              }
              fVar3 = param_1[2];
              iVar14 = (int)(fVar19 * 255.0 + 0.5);
              if (0.0 <= fVar3) {
                fVar19 = 1.0;
                if (fVar3 <= 1.0) {
                  fVar19 = fVar3;
                }
              }
              else {
                fVar19 = 0.0;
              }
              iVar9 = (int)(fVar19 * 255.0 + 0.5);
              if ((param_2 & 2) == 0) {
                fVar16 = param_1[3];
                fVar19 = 0.0;
                if ((0.0 <= fVar16) && (fVar19 = 1.0, fVar16 <= 1.0)) {
                  fVar19 = fVar16;
                }
                iVar7 = (int)(fVar19 * 255.0 + 0.5);
              }
              else {
                iVar7 = 0xff;
              }
              dVar15 = (double)fVar16;
              dVar17 = (double)fVar3;
              dVar18 = (double)fVar2;
              FUN_1e5dcdc65b0(local_98,0x40,"(%.3ff, %.3ff, %.3ff, %.3ff)",(double)fVar1,dVar18,
                              dVar17,dVar15);
              uVar21 = (undefined4)((ulonglong)dVar18 >> 0x20);
              uVar23 = (undefined4)((ulonglong)dVar17 >> 0x20);
              uVar25 = (undefined4)((ulonglong)dVar15 >> 0x20);
              local_res18[0] = 0;
              cVar5 = FUN_1e5dce1d3c0(local_98,0,0,local_res18);
              if ((cVar5 != '\0') && (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0)) {
                (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))
                          (*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),local_98);
              }
              uVar24 = CONCAT44(uVar25,iVar7);
              uVar22 = CONCAT44(uVar23,iVar9);
              uVar20 = CONCAT44(uVar21,iVar14);
              FUN_1e5dcdc65b0(local_98,0x40,"(%d,%d,%d,%d)",iVar6,uVar20,uVar22,uVar24);
              uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
              uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
              local_res18[0] = 0;
              cVar5 = FUN_1e5dce1d3c0(local_98,0,0,local_res18);
              if ((cVar5 != '\0') && (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0)) {
                (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))
                          (*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),local_98);
              }
              uVar22 = CONCAT44(uVar23,iVar9);
              uVar20 = CONCAT44(uVar21,iVar14);
              FUN_1e5dcdc65b0(local_98,0x40,"#%02X%02X%02X",iVar6,uVar20,uVar22,uVar24);
              uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
              uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20);
              local_res18[0] = 0;
              cVar5 = FUN_1e5dce1d3c0(local_98,0,0,local_res18);
              if ((cVar5 != '\0') && (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0)) {
                (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))
                          (*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),local_98);
              }
              if ((param_2 & 2) == 0) {
                FUN_1e5dcdc65b0(local_98,0x40,"#%02X%02X%02X%02X",iVar6,CONCAT44(uVar21,iVar14),
                                CONCAT44(uVar23,iVar9),CONCAT44(uVar25,iVar7));
                local_res18[0] = 0;
                cVar5 = FUN_1e5dce1d3c0(local_98,0,0,local_res18);
                if ((cVar5 != '\0') && (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0)) {
                  (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))
                            (*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),local_98);
                }
              }
              FUN_1e5dcdd8650();
            }
          }
          else {
            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
          }
          *(uint *)(lVar12 + 0x5dec) = uVar11;
          FUN_1e5dcdd8650();
          *(short *)(lVar12 + 0x5e62) = *(short *)(lVar12 + 0x5e62) + -1;
        }
      }
      else {
        *(undefined4 *)(lVar12 + 0x49f8) = 0;
      }
    }
    else {
      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    }
  }
  return;
}

