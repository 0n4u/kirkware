/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f7990
 * RVA: 0x4F7990
 * Ghidra symbol: FUN_1e5dd0f7990
 * Signature: undefined FUN_1e5dd0f7990(void)
 */

undefined8 FUN_1e5dd0f7990(ulonglong param_1,longlong param_2)

{
  longlong lVar1;
  short *psVar2;
  byte bVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  
  uVar13 = 0;
  uVar10 = *(ulonglong *)(param_2 + 0x378);
  uVar8 = uVar13;
  while ((uVar10 < param_1 && (*(longlong *)(param_2 + 0x388) != 0))) {
    if ((int)uVar8 != 0) {
      pbVar5 = *(byte **)(param_2 + 0x18);
      if (pbVar5 == *(byte **)(param_2 + 0x28)) {
        return 2;
      }
      *(ulonglong *)(param_2 + 8) =
           *(ulonglong *)(param_2 + 8) |
           (ulonglong)*pbVar5 << ((byte)*(longlong *)(param_2 + 0x10) & 0x3f);
      *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 8;
      *(byte **)(param_2 + 0x18) = pbVar5 + 1;
    }
    uVar10 = *(ulonglong *)(param_2 + 0x10);
    uVar8 = uVar13;
    if (uVar10 != 0) {
      uVar8 = (ulonglong)*(uint *)(param_2 + 8);
    }
    lVar1 = param_2 + (uVar8 & 0x1f) * 4;
    bVar3 = *(byte *)(lVar1 + 0x390);
    uVar7 = (ulonglong)bVar3;
    if (uVar10 < uVar7) {
      uVar8 = 1;
    }
    else {
      uVar4 = *(ushort *)(lVar1 + 0x392);
      uVar11 = (ulonglong)uVar4;
      if (uVar11 < 0x10) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) >> (bVar3 & 0x3f);
        *(ulonglong *)(param_2 + 0x10) = uVar10 - uVar7;
        *(undefined8 *)(param_2 + 0x380) = 0;
        if (uVar11 != 0) {
          *(undefined2 *)
           (*(longlong *)(param_2 + 0x410) + (longlong)*(int *)(param_2 + 0x9b8 + uVar11 * 4) * 2) =
               *(undefined2 *)(param_2 + 0x378);
          *(undefined4 *)(param_2 + 0x9b8 + uVar11 * 4) = *(undefined4 *)(param_2 + 0x378);
          *(ulonglong *)(param_2 + 0x370) = uVar11;
          *(longlong *)(param_2 + 0x388) =
               *(longlong *)(param_2 + 0x388) - (0x8000UL >> ((byte)uVar4 & 0x3f));
          psVar2 = (short *)(param_2 + 0xa4a + uVar11 * 2);
          *psVar2 = *psVar2 + 1;
        }
        *(longlong *)(param_2 + 0x378) = *(longlong *)(param_2 + 0x378) + 1;
        uVar8 = uVar13;
      }
      else {
        uVar7 = (uVar7 - 0xe) + uVar11;
        uVar8 = *(ulonglong *)(&DAT_1e5dd201ee0 + uVar11 * 8) & uVar8 >> (bVar3 & 0x3f);
        if (uVar10 < uVar7) {
          uVar8 = 1;
        }
        else {
          *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) >> ((byte)uVar7 & 0x3f);
          *(ulonglong *)(param_2 + 0x10) = uVar10 - uVar7;
          lVar1 = *(longlong *)(param_2 + 0x410);
          uVar10 = uVar13;
          if (uVar11 == 0x10) {
            uVar10 = *(ulonglong *)(param_2 + 0x370);
          }
          uVar7 = *(ulonglong *)(param_2 + 0x368);
          if (uVar7 != uVar10) {
            *(undefined8 *)(param_2 + 0x380) = 0;
            *(ulonglong *)(param_2 + 0x368) = uVar10;
            uVar7 = uVar10;
          }
          lVar9 = *(longlong *)(param_2 + 0x380);
          lVar12 = 0;
          if (lVar9 != 0) {
            lVar12 = lVar9 + -2 << (uVar11 != 0x10) + 2;
          }
          lVar9 = uVar8 + (lVar12 - lVar9) + 3;
          *(ulonglong *)(param_2 + 0x380) = lVar12 + 3 + uVar8;
          uVar8 = *(ulonglong *)(param_2 + 0x378);
          uVar10 = uVar8 + lVar9;
          if (param_1 < uVar10) {
            *(ulonglong *)(param_2 + 0x378) = param_1;
            *(undefined8 *)(param_2 + 0x388) = 0xfffff;
            uVar8 = uVar13;
          }
          else if (uVar7 == 0) {
            *(ulonglong *)(param_2 + 0x378) = uVar10;
            uVar8 = uVar13;
          }
          else {
            iVar6 = *(int *)(param_2 + 0x9b8 + uVar7 * 4);
            do {
              *(short *)(lVar1 + (longlong)iVar6 * 2) = (short)uVar8;
              iVar6 = *(int *)(param_2 + 0x378);
              *(longlong *)(param_2 + 0x378) = *(longlong *)(param_2 + 0x378) + 1;
              uVar8 = *(ulonglong *)(param_2 + 0x378) & 0xffff;
            } while (*(ulonglong *)(param_2 + 0x378) != uVar10);
            *(int *)(param_2 + 0x9b8 + *(longlong *)(param_2 + 0x368) * 4) = iVar6;
            *(longlong *)(param_2 + 0x388) =
                 *(longlong *)(param_2 + 0x388) -
                 (lVar9 << (0xfU - (char)*(longlong *)(param_2 + 0x368) & 0x3f));
            psVar2 = (short *)(param_2 + 0xa4a + *(longlong *)(param_2 + 0x368) * 2);
            *psVar2 = *psVar2 + (short)lVar9;
            uVar8 = uVar13;
          }
        }
      }
    }
    uVar10 = *(ulonglong *)(param_2 + 0x378);
  }
  return 1;
}

