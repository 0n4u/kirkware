/* Ghidra decompilation of payload RVA 0x4D4D9C.
   Recorded boundary 1043 bytes; Ghidra body 1043 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004d4d9c(undefined4 *param_1,uint *param_2,undefined8 param_3,uint param_4,
                undefined4 param_5,undefined4 param_6)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  longlong lVar8;
  uint uVar9;
  byte bVar10;
  ulonglong uVar11;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  ulonglong uStack_b8;
  ulonglong uStack_b0;
  byte bStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  uint uStack_90;
  undefined4 uStack_8c;
  ulonglong uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  ulonglong uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  undefined1 auStack_48 [32];
  
  puVar5 = (ulonglong *)FUN_004d4950(auStack_48,param_4,param_5,param_6);
  uStack_c0 = *puVar5;
  uStack_b8 = puVar5[1];
  uStack_b0 = puVar5[2];
  uVar11 = puVar5[1] >> 0x20;
  uStack_88 = uStack_b0;
  uStack_78 = uVar11;
  uStack_68 = uStack_c0;
  uStack_60 = uStack_b8;
  if ((int)(puVar5[1] >> 0x20) == -1) {
    puVar6 = (undefined4 *)FUN_004c5c4c();
    *puVar6 = 0;
    *param_2 = 0xffffffff;
    goto LAB_004d4e1b;
  }
  uVar2 = FUN_004d3edc();
  *param_2 = uVar2;
  if (uVar2 == 0xffffffff) {
    puVar6 = (undefined4 *)FUN_004c5c4c();
    *puVar6 = 0;
    *param_2 = 0xffffffff;
    puVar6 = (undefined4 *)FUN_004c5c70();
    *puVar6 = 0x18;
    goto LAB_004d4e1b;
  }
  *param_1 = 1;
  uVar2 = (uint)(uStack_b0 >> 0x20) | (uint)uStack_b0;
  uStack_80 = (ulonglong)uVar2;
  uStack_90 = ~(param_4 >> 7) & 1;
  uStack_a0 = 0x18;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_c4 = (undefined4)uStack_60;
  lVar8 = (*_DAT_0058f6f0)(param_3,uStack_68 >> 0x20,uVar11,&uStack_a0,uStack_c4,uVar2,0);
  if (lVar8 == -1) {
    uVar9 = (uint)(uStack_68 >> 0x20);
    if (((uVar9 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
      uStack_c0 = CONCAT44(uVar9,(undefined4)uStack_c0) & 0x7fffffffffffffff;
      lVar8 = (*_DAT_0058f6f0)(param_3,uStack_c0 >> 0x20,uVar11,&uStack_a0,uStack_c4,uVar2,0);
      uVar2 = uVar9 & 0x7fffffff;
      if (lVar8 != -1) goto LAB_004d4f55;
    }
    pbVar1 = (byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) + 0x38 +
                     (ulonglong)(*param_2 & 0x3f) * 0x48);
    *pbVar1 = *pbVar1 & 0xfe;
    uVar3 = (*_DAT_0058f2f0)();
    FUN_004c5c00(uVar3);
  }
  else {
    uVar2 = uStack_c0._4_4_;
LAB_004d4f55:
    iVar4 = (*_DAT_0058f6d8)(lVar8);
    if (iVar4 != 0) {
      if (iVar4 == 2) {
        bVar10 = (byte)uStack_c0 | 0x40;
      }
      else {
        bVar10 = (byte)uStack_c0;
        if (iVar4 == 3) {
          bVar10 = (byte)uStack_c0 | 8;
        }
      }
      FUN_004d3df4(*param_2,lVar8);
      bStack_a8 = bVar10 | 1;
      uStack_c0 = CONCAT71(uStack_c0._1_7_,bVar10) | 1;
      *(byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) + 0x38 +
               (ulonglong)(*param_2 & 0x3f) * 0x48) = bStack_a8;
      *(undefined1 *)
       (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) + 0x39 +
       (ulonglong)(*param_2 & 0x3f) * 0x48) = 0;
      if (((param_4 & 2) == 0) || (iVar4 = FUN_004d4b64(*param_2), iVar4 == 0)) {
        uStack_68 = uStack_c0;
        uStack_60 = uStack_b8;
        auStack_c8[0] = 0;
        uStack_58 = uStack_88;
        iVar4 = FUN_004d46d0(*param_2,&uStack_68,param_4,auStack_c8);
        uVar9 = *param_2;
        if (iVar4 == 0) {
          *(undefined1 *)
           (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar9 >> 6) * 8) + 0x39 +
           (ulonglong)(uVar9 & 0x3f) * 0x48) = auStack_c8[0];
          uVar11 = (ulonglong)(*param_2 & 0x3f);
          pbVar1 = (byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) + 0x3d
                           + uVar11 * 0x48);
          *pbVar1 = *pbVar1 ^ ((byte)(param_4 >> 0x10) ^
                              *(byte *)(*(longlong *)
                                         (&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) + 0x3d
                                       + uVar11 * 0x48)) & 1;
          if (((bStack_a8 & 0x48) == 0) && ((param_4 & 8) != 0)) {
            pbVar1 = (byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) +
                              0x38 + (ulonglong)(*param_2 & 0x3f) * 0x48);
            *pbVar1 = *pbVar1 | 0x20;
          }
          if (((uVar2 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
            (*_DAT_0058f5e8)(lVar8);
            uStack_c0 = CONCAT44(uVar2,(undefined4)uStack_c0) & 0x7fffffffffffffff;
            lVar8 = (*_DAT_0058f6f0)(param_3,uStack_c0 >> 0x20,uStack_78 & 0xffffffff,&uStack_a0,
                                     uStack_c4,(int)uStack_80,0);
            if (lVar8 == -1) {
              uVar3 = (*_DAT_0058f2f0)();
              FUN_004c5c00(uVar3);
              pbVar1 = (byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) +
                                0x38 + (ulonglong)(*param_2 & 0x3f) * 0x48);
              *pbVar1 = *pbVar1 & 0xfe;
              FUN_004d401c(*param_2);
              goto LAB_004d4e1b;
            }
            *(longlong *)
             (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) + 0x28 +
             (ulonglong)(*param_2 & 0x3f) * 0x48) = lVar8;
          }
          return 0;
        }
      }
      else {
        uVar9 = *param_2;
      }
      FUN_004db81c(uVar9);
      return iVar4;
    }
    iVar4 = (*_DAT_0058f2f0)();
    FUN_004c5c00(iVar4);
    pbVar1 = (byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_2 >> 6) * 8) + 0x38 +
                     (ulonglong)(*param_2 & 0x3f) * 0x48);
    *pbVar1 = *pbVar1 & 0xfe;
    (*_DAT_0058f5e8)(lVar8);
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)FUN_004c5c70();
      *puVar6 = 0xd;
    }
  }
LAB_004d4e1b:
  piVar7 = (int *)FUN_004c5c70();
  return *piVar7;
}

