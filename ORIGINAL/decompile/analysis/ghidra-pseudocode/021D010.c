/* Ghidra decompilation of payload RVA 0x21D010.
   Recorded boundary 944 bytes; Ghidra body 944 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0021d010(undefined8 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  longlong *plVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar15;
  float fStackX_18;
  float fStackX_1c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [80];
  
  lVar9 = _DAT_007ea8c8;
  uVar13 = param_2 & 0x6000000;
  if ((uVar13 == 0) || ((param_2 & 0x10002) == 0)) {
    if (*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) {
      plVar3 = *(longlong **)(_DAT_007ea8c8 + 0x4048);
      iVar6 = FUN_001c6740(0x670140,0,
                           *(undefined4 *)(plVar3[0x1f] + -4 + (longlong)(int)plVar3[0x1e] * 4));
      if (*(int *)(*plVar3 + 0x4090) == iVar6) {
        FUN_001de8a0(iVar6,0xb,0x670140);
        lVar9 = _DAT_007ea8c8;
      }
      if ((*(int *)(lVar9 + 0x4ae0) < *(int *)(lVar9 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(lVar9 + 0x4ae0) * 0x38 + *(longlong *)(lVar9 + 0x4ad8)) ==
          iVar6)) {
        FUN_001c65b0(auStack_88,0x14,0x66f250,iVar6);
        cVar5 = FUN_001d0520(auStack_88,0,0x4000141);
        lVar9 = _DAT_007ea8c8;
        if (cVar5 == '\0') {
          FUN_001d8650();
        }
        else {
          *(short *)(_DAT_007ea8c8 + 0x5e62) = *(short *)(_DAT_007ea8c8 + 0x5e62) + 1;
          fVar4 = _DAT_006832b0;
          uVar15 = extraout_XMM0_Da;
          if (uVar13 == 0) {
            fStackX_18 = *(float *)(lVar9 + 0x3d80) * _DAT_0068350c;
            fStackX_1c = fStackX_18 -
                         (*(float *)(lVar9 + 0x3930) + *(float *)(lVar9 + 0x3930) +
                          *(float *)(lVar9 + 0x3d80) + *(float *)(lVar9 + 0x3944));
            if (fStackX_1c <= _DAT_006832b0) {
              fStackX_1c = _DAT_006832b0;
            }
            FUN_001d6af0();
            iVar6 = 0;
            lVar11 = _DAT_007ea8c8;
            do {
              if ((iVar6 != 0) &&
                 (lVar11 = *(longlong *)(lVar11 + 0x4048), *(char *)(lVar11 + 0xbb) == '\0')) {
                iVar10 = *(int *)(lVar11 + 0x1b4);
                iVar7 = 2 - (uint)(iVar10 != 0);
                if (*(longlong *)(lVar11 + 0x1a8) != 0) {
                  bVar14 = iVar10 != 0;
                  iVar10 = -iVar10;
                  iVar7 = 6 - (uint)bVar14;
                }
                FUN_0020cc40(iVar7,fVar4,iVar10);
              }
              FUN_001d3b50(iVar6);
              uVar8 = 0x20001a8;
              if (iVar6 != 0) {
                uVar8 = 0x1a8;
              }
              uVar8 = uVar8 | param_2 & 2;
              if (iVar6 == 1) {
                uVar8 = uVar8 | 0x4000000;
              }
              uVar15 = *(undefined4 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x100);
              uVar2 = *(undefined4 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x104);
              cVar5 = FUN_0021d3c0(0x670a00,0,0,&fStackX_18);
              if (cVar5 != '\0') {
                *(uint *)(lVar9 + 0x5dec) = (uVar8 ^ *(uint *)(lVar9 + 0x5dec)) & 0xf9ffffff ^ uVar8
                ;
              }
              lVar11 = _DAT_007ea8c8;
              uVar12 = 0x10;
              if ((uVar8 & 2) != 0) {
                uVar12 = 0xc;
              }
              *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
              lVar11 = *(longlong *)(lVar11 + 0x4048);
              *(undefined4 *)(lVar11 + 0x100) = uVar15;
              *(undefined4 *)(lVar11 + 0x104) = uVar2;
              *(undefined1 *)(lVar11 + 0x141) = 1;
              uStack_98 = 0;
              uStack_90 = 0;
              FUN_0056b4d0(&uStack_98,param_1,uVar12);
              uVar15 = FUN_002195f0(0x670a10,&uStack_98,uVar8,0);
              lVar11 = _DAT_007ea8c8;
              iVar6 = iVar6 + 1;
              piVar1 = (int *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xf0);
              *piVar1 = *piVar1 + -1;
            } while (iVar6 < 2);
            *(undefined1 *)(*(longlong *)(lVar11 + 0x4048) + 0xb8) = 1;
            lVar11 = *(longlong *)(lVar11 + 0x4048);
            uVar2 = *(undefined4 *)
                     (*(longlong *)(lVar11 + 0x1d0) + -4 + (longlong)*(int *)(lVar11 + 0x1c8) * 4);
            *(int *)(lVar11 + 0x1c8) = *(int *)(lVar11 + 0x1c8) + -1;
            *(undefined4 *)(lVar11 + 0x1bc) = uVar2;
          }
          if ((param_2 & 0x10002) == 0) {
            if (uVar13 == 0) {
              uVar15 = FUN_0020d050();
            }
            FUN_0020bf80(uVar15,lVar9 + 0x5dec);
          }
          FUN_001d8650();
          *(short *)(lVar9 + 0x5e62) = *(short *)(lVar9 + 0x5e62) + -1;
        }
      }
      else {
        *(undefined4 *)(lVar9 + 0x49f8) = 0;
      }
    }
    else {
      *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
    }
  }
  return;
}

