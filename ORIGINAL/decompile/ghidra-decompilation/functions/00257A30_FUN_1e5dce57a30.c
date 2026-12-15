/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce57a30
 * RVA: 0x257A30
 * Ghidra symbol: FUN_1e5dce57a30
 * Signature: undefined FUN_1e5dce57a30(void)
 */

int FUN_1e5dce57a30(undefined8 param_1,int *param_2,byte *param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong *puVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  ulonglong uVar14;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  
  iVar4 = FUN_1e5dce58740();
  bVar12 = *param_3;
  iVar9 = 0;
  uVar14 = (ulonglong)iVar4;
  iVar4 = 0;
  if (bVar12 != 0) {
    uVar7 = uVar14;
    bVar11 = (byte)local_30;
    do {
      if (bVar12 == 0xd) {
        param_3 = param_3 + 1;
        uVar8 = uVar7;
      }
      else {
        lVar10 = (longlong)*param_2 * 0x18;
        if (bVar12 == 10) {
          iVar4 = *param_2 + 1;
          lVar10 = (*(longlong *)(lVar10 + 8 + DAT_1e5dd769e88) -
                    *(longlong *)(lVar10 + DAT_1e5dd769e88) >> 2) * -0x5555555555555555;
          iVar13 = (int)uVar14;
          if (iVar13 < (int)lVar10) {
            puVar5 = (undefined8 *)FUN_1e5dce59270(lVar10,iVar4);
            lVar2 = *(longlong *)(DAT_1e5dd769e88 + (longlong)*param_2 * 0x18);
            plVar6 = (longlong *)(DAT_1e5dd769e88 + (longlong)*param_2 * 0x18);
            lVar10 = (longlong)iVar13 * 0xc;
            FUN_1e5dce66350(puVar5,*puVar5,lVar2 + lVar10,
                            ((plVar6[1] + (longlong)iVar13 * -0xc) - lVar2 >> 2) *
                            -0x5555555555555555);
            lVar10 = *plVar6 + lVar10;
            if (lVar10 != plVar6[1]) {
              plVar6[1] = lVar10;
            }
          }
          else {
            FUN_1e5dce59270(lVar10,iVar4);
          }
          *param_2 = *param_2 + 1;
          iVar4 = iVar9 + 1;
          uVar14 = 0;
          uVar8 = 0;
          param_2[1] = 0;
          param_3 = param_3 + 1;
          iVar9 = iVar4;
        }
        else {
          plVar6 = (longlong *)(DAT_1e5dd769e88 + lVar10);
          if ((bVar12 & 0xfe) == 0xfc) {
            iVar9 = 6;
          }
          else if ((bVar12 & 0xfc) == 0xf8) {
            iVar9 = 5;
          }
          else if ((bVar12 & 0xf8) == 0xf0) {
            iVar9 = 4;
          }
          else if ((bVar12 & 0xf0) == 0xe0) {
            iVar9 = 3;
          }
          else {
            iVar9 = ((bVar12 & 0xe0) == 0xc0) + 1;
          }
          do {
            iVar9 = iVar9 + -1;
            uVar8 = uVar7;
            bVar12 = bVar11;
            if (*param_3 == 0) break;
            local_38 = CONCAT31(local_38._1_3_,*param_3);
            bVar12 = bVar11 & 0xf8;
            uStack_34 = 0;
            param_3 = param_3 + 1;
            local_30 = CONCAT31(local_30._1_3_,bVar11) & 0xfffffff8;
            uVar14 = (ulonglong)((int)uVar14 + 1);
            uVar8 = uVar7 + 1;
            puVar1 = (ulonglong *)(*plVar6 + uVar7 * 0xc);
            puVar3 = (ulonglong *)plVar6[1];
            if (puVar3 == (ulonglong *)plVar6[2]) {
              FUN_1e5dce67830(plVar6,puVar1,&local_38);
            }
            else if (puVar1 == puVar3) {
              *puVar3 = (ulonglong)local_38;
              *(uint *)(puVar3 + 1) = local_30;
              plVar6[1] = plVar6[1] + 0xc;
            }
            else {
              *puVar3 = *(ulonglong *)((longlong)puVar3 + -0xc);
              *(undefined4 *)(puVar3 + 1) = *(undefined4 *)((longlong)puVar3 + -4);
              plVar6[1] = plVar6[1] + 0xc;
              FUN_1e5dd16b4d0((longlong)puVar1 + 0xc,puVar1);
              *puVar1 = CONCAT44(uStack_34,local_38);
              *(uint *)(puVar1 + 1) = local_30;
            }
            uVar7 = uVar8;
            bVar11 = bVar12;
          } while (0 < iVar9);
          param_2[1] = param_2[1] + 1;
          iVar9 = iVar4;
          bVar11 = bVar12;
        }
      }
      DAT_1e5dd769edd = 1;
      bVar12 = *param_3;
      uVar7 = uVar8;
    } while (bVar12 != 0);
  }
  return iVar9;
}

