/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1d010
 * RVA: 0x21D010
 * Ghidra symbol: FUN_1e5dce1d010
 * Signature: undefined FUN_1e5dce1d010(void)
 */

void FUN_1e5dce1d010(undefined8 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar14;
  float local_res18;
  float local_res1c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [80];
  
  lVar8 = DAT_1e5dd3ea8c8;
  uVar12 = param_2 & 0x6000000;
  if ((uVar12 == 0) || ((param_2 & 0x10002) == 0)) {
    if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
      plVar3 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
      iVar5 = FUN_1e5dcdc6740("context",0,
                              *(undefined4 *)(plVar3[0x1f] + -4 + (longlong)(int)plVar3[0x1e] * 4));
      if (*(int *)(*plVar3 + 0x4090) == iVar5) {
        FUN_1e5dcdde8a0(iVar5,0xb,"context");
        lVar8 = DAT_1e5dd3ea8c8;
      }
      if ((*(int *)(lVar8 + 0x4ae0) < *(int *)(lVar8 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(lVar8 + 0x4ae0) * 0x38 + *(longlong *)(lVar8 + 0x4ad8)) ==
          iVar5)) {
        FUN_1e5dcdc65b0(local_88,0x14,"##Popup_%08x",iVar5);
        cVar4 = FUN_1e5dcdd0520(local_88,0,0x4000141);
        lVar8 = DAT_1e5dd3ea8c8;
        if (cVar4 == '\0') {
          FUN_1e5dcdd8650();
        }
        else {
          *(short *)(DAT_1e5dd3ea8c8 + 0x5e62) = *(short *)(DAT_1e5dd3ea8c8 + 0x5e62) + 1;
          uVar14 = extraout_XMM0_Da;
          if (uVar12 == 0) {
            local_res18 = *(float *)(lVar8 + 0x3d80) * 8.0;
            local_res1c = local_res18 -
                          (*(float *)(lVar8 + 0x3930) + *(float *)(lVar8 + 0x3930) +
                           *(float *)(lVar8 + 0x3d80) + *(float *)(lVar8 + 0x3944));
            if (local_res1c <= 1.0) {
              local_res1c = 1.0;
            }
            FUN_1e5dcdd6af0();
            iVar5 = 0;
            lVar10 = DAT_1e5dd3ea8c8;
            do {
              if ((iVar5 != 0) &&
                 (lVar10 = *(longlong *)(lVar10 + 0x4048), *(char *)(lVar10 + 0xbb) == '\0')) {
                iVar9 = *(int *)(lVar10 + 0x1b4);
                iVar6 = 2 - (uint)(iVar9 != 0);
                if (*(longlong *)(lVar10 + 0x1a8) != 0) {
                  bVar13 = iVar9 != 0;
                  iVar9 = -iVar9;
                  iVar6 = 6 - (uint)bVar13;
                }
                FUN_1e5dce0cc40(iVar6,0x3f800000,iVar9);
              }
              FUN_1e5dcdd3b50(iVar5);
              uVar7 = 0x20001a8;
              if (iVar5 != 0) {
                uVar7 = 0x1a8;
              }
              uVar7 = uVar7 | param_2 & 2;
              if (iVar5 == 1) {
                uVar7 = uVar7 | 0x4000000;
              }
              uVar14 = *(undefined4 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x100);
              uVar2 = *(undefined4 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x104);
              cVar4 = FUN_1e5dce1d3c0("##selectable",0,0,&local_res18);
              if (cVar4 != '\0') {
                *(uint *)(lVar8 + 0x5dec) = (uVar7 ^ *(uint *)(lVar8 + 0x5dec)) & 0xf9ffffff ^ uVar7
                ;
              }
              lVar10 = DAT_1e5dd3ea8c8;
              uVar11 = 0x10;
              if ((uVar7 & 2) != 0) {
                uVar11 = 0xc;
              }
              *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
              lVar10 = *(longlong *)(lVar10 + 0x4048);
              *(undefined4 *)(lVar10 + 0x100) = uVar14;
              *(undefined4 *)(lVar10 + 0x104) = uVar2;
              *(undefined1 *)(lVar10 + 0x141) = 1;
              local_98 = 0;
              uStack_90 = 0;
              FUN_1e5dd16b4d0(&local_98,param_1,uVar11);
              uVar14 = FUN_1e5dce195f0("##previewing_picker",&local_98,uVar7,0);
              lVar10 = DAT_1e5dd3ea8c8;
              iVar5 = iVar5 + 1;
              piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
              *piVar1 = *piVar1 + -1;
            } while (iVar5 < 2);
            *(undefined1 *)(*(longlong *)(lVar10 + 0x4048) + 0xb8) = 1;
            lVar10 = *(longlong *)(lVar10 + 0x4048);
            uVar2 = *(undefined4 *)
                     (*(longlong *)(lVar10 + 0x1d0) + -4 + (longlong)*(int *)(lVar10 + 0x1c8) * 4);
            *(int *)(lVar10 + 0x1c8) = *(int *)(lVar10 + 0x1c8) + -1;
            *(undefined4 *)(lVar10 + 0x1bc) = uVar2;
          }
          if ((param_2 & 0x10002) == 0) {
            if (uVar12 == 0) {
              uVar14 = FUN_1e5dce0d050();
            }
            FUN_1e5dce0bf80(uVar14,lVar8 + 0x5dec);
          }
          FUN_1e5dcdd8650();
          *(short *)(lVar8 + 0x5e62) = *(short *)(lVar8 + 0x5e62) + -1;
        }
      }
      else {
        *(undefined4 *)(lVar8 + 0x49f8) = 0;
      }
    }
    else {
      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    }
  }
  return;
}

