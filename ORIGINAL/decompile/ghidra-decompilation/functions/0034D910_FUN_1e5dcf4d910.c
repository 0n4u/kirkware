/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4d910
 * RVA: 0x34D910
 * Ghidra symbol: FUN_1e5dcf4d910
 * Signature: undefined FUN_1e5dcf4d910(void)
 */

char FUN_1e5dcf4d910(longlong *param_1,int param_2)

{
  longlong *plVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  byte bVar9;
  ulonglong uVar10;
  uint *puVar11;
  short sVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar10 = 0;
  do {
    uVar14 = *(uint *)((longlong)param_1 + 0x9c);
    if (uVar14 < 0x106) {
      FUN_1e5dcf4cd20(param_1);
      uVar14 = *(uint *)((longlong)param_1 + 0x9c);
      if ((uVar14 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar14 == 0) {
        if ((int)param_1[0x12] != 0) {
          bVar9 = *(byte *)((ulonglong)(*(uint *)((longlong)param_1 + 0x94) - 1) + param_1[10]);
          *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0
          ;
          *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar9;
          *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
          psVar3 = (short *)((longlong)param_1 + (ulonglong)bVar9 * 4 + 0xbc);
          *psVar3 = *psVar3 + 1;
          *(undefined4 *)(param_1 + 0x12) = 0;
        }
        uVar14 = *(uint *)((longlong)param_1 + 0x94);
        uVar7 = 2;
        if (uVar14 < 2) {
          uVar7 = uVar14;
        }
        *(uint *)((longlong)param_1 + 0x170c) = uVar7;
        if (param_2 != 4) {
          if (*(int *)((longlong)param_1 + 0x16f4) != 0) {
            uVar7 = *(uint *)((longlong)param_1 + 0x84);
            if (-1 < (int)uVar7) {
              uVar10 = (ulonglong)uVar7 + param_1[10];
            }
            FUN_1e5dcf506e0(param_1,uVar10,uVar14 - uVar7,0);
            *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
            FUN_1e5dcf4be60(*param_1);
            if (*(int *)(*param_1 + 0x18) == 0) {
              return '\0';
            }
          }
          return '\x01';
        }
        uVar7 = *(uint *)((longlong)param_1 + 0x84);
        if (-1 < (int)uVar7) {
          uVar10 = (ulonglong)uVar7 + param_1[10];
        }
        FUN_1e5dcf506e0(param_1,uVar10,uVar14 - uVar7,1);
        *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
        FUN_1e5dcf4be60(*param_1);
        return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
      }
    }
    puVar11 = (uint *)((longlong)param_1 + 0x94);
    uVar8 = uVar10;
    if (2 < uVar14) {
      uVar14 = ((uint)*(byte *)((ulonglong)(*puVar11 + 2) + param_1[10]) ^
               (int)param_1[0xe] << ((byte)(int)param_1[0x10] & 0x1f)) &
               *(uint *)((longlong)param_1 + 0x7c);
      *(uint *)(param_1 + 0xe) = uVar14;
      *(undefined2 *)
       (param_1[0xc] + (ulonglong)(*puVar11 & *(uint *)((longlong)param_1 + 0x4c)) * 2) =
           *(undefined2 *)(param_1[0xd] + (ulonglong)uVar14 * 2);
      uVar8 = (ulonglong)
              *(ushort *)
               (param_1[0xc] + (ulonglong)(*puVar11 & *(uint *)((longlong)param_1 + 0x4c)) * 2);
      *(short *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) = (short)*puVar11;
    }
    uVar14 = *(uint *)(param_1 + 0x11);
    uVar7 = 2;
    *(uint *)(param_1 + 0x14) = uVar14;
    *(int *)((longlong)param_1 + 0x8c) = (int)param_1[0x13];
    *(undefined4 *)(param_1 + 0x11) = 2;
    if ((((int)uVar8 != 0) && (uVar14 < *(uint *)(param_1 + 0x15))) &&
       (*puVar11 - (int)uVar8 <= *(int *)((longlong)param_1 + 0x44) - 0x106U)) {
      uVar7 = FUN_1e5dcf4cb60(param_1,uVar8);
      *(uint *)(param_1 + 0x11) = uVar7;
      if ((uVar7 < 6) &&
         (((int)param_1[0x16] == 1 ||
          ((uVar7 == 3 && (0x1000 < (uint)(*(int *)((longlong)param_1 + 0x94) - (int)param_1[0x13]))
           ))))) {
        *(undefined4 *)(param_1 + 0x11) = 2;
        uVar7 = 2;
      }
    }
    uVar14 = *(uint *)(param_1 + 0x14);
    if ((uVar14 < 3) || (uVar14 < uVar7)) {
      piVar2 = (int *)((longlong)param_1 + 0x94);
      if ((int)param_1[0x12] == 0) {
        *(undefined4 *)(param_1 + 0x12) = 1;
        *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
        *piVar2 = *piVar2 + 1;
      }
      else {
        bVar9 = *(byte *)((ulonglong)(*piVar2 - 1) + param_1[10]);
        *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
        *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar9;
        *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
        psVar3 = (short *)((longlong)param_1 + (ulonglong)bVar9 * 4 + 0xbc);
        *psVar3 = *psVar3 + 1;
        if (*(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1) {
          uVar14 = *(uint *)((longlong)param_1 + 0x84);
          uVar8 = uVar10;
          if (-1 < (int)uVar14) {
            uVar8 = (ulonglong)uVar14 + param_1[10];
          }
          FUN_1e5dcf506e0(param_1,uVar8,*piVar2 - uVar14,0);
          *(int *)((longlong)param_1 + 0x84) = *piVar2;
          FUN_1e5dcf4be60(*param_1);
        }
        *piVar2 = *piVar2 + 1;
        *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
        if (*(int *)(*param_1 + 0x18) == 0) {
          return '\0';
        }
      }
    }
    else {
      iVar4 = *(int *)((longlong)param_1 + 0x9c);
      puVar11 = (uint *)((longlong)param_1 + 0x94);
      uVar7 = *puVar11;
      sVar12 = ~*(ushort *)((longlong)param_1 + 0x8c) + (short)uVar7;
      bVar9 = (char)uVar14 - 3;
      *(short *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = sVar12;
      uVar13 = sVar12 - 1;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar9;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar3 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_1e5dd25ef00)[bVar9] * 4 + 0x4c0)
      ;
      *psVar3 = *psVar3 + 1;
      if (uVar13 < 0x100) {
        uVar8 = (ulonglong)uVar13;
      }
      else {
        uVar8 = (ulonglong)((uVar13 >> 7) + 0x100);
      }
      psVar3 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_1e5dd25ed00)[uVar8] * 4 + 0x9b0)
      ;
      *psVar3 = *psVar3 + 1;
      lVar6 = param_1[0x2de];
      iVar5 = *(int *)((longlong)param_1 + 0x16f4);
      *(int *)((longlong)param_1 + 0x9c) =
           *(int *)((longlong)param_1 + 0x9c) + (1 - (int)param_1[0x14]);
      *(int *)(param_1 + 0x14) = (int)param_1[0x14] + -2;
      do {
        uVar14 = *puVar11;
        uVar15 = uVar14 + 1;
        *puVar11 = uVar15;
        if (uVar15 <= iVar4 + -3 + uVar7) {
          uVar14 = ((int)param_1[0xe] << ((byte)(int)param_1[0x10] & 0x1f) ^
                   (uint)*(byte *)((ulonglong)(uVar14 + 3) + param_1[10])) &
                   *(uint *)((longlong)param_1 + 0x7c);
          *(uint *)(param_1 + 0xe) = uVar14;
          *(undefined2 *)
           (param_1[0xc] + (ulonglong)(*(uint *)((longlong)param_1 + 0x4c) & uVar15) * 2) =
               *(undefined2 *)(param_1[0xd] + (ulonglong)uVar14 * 2);
          *(undefined2 *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) =
               *(undefined2 *)puVar11;
          uVar15 = *puVar11;
        }
        plVar1 = param_1 + 0x14;
        *(int *)plVar1 = (int)*plVar1 + -1;
      } while ((int)*plVar1 != 0);
      *(undefined4 *)(param_1 + 0x12) = 0;
      *(uint *)((longlong)param_1 + 0x94) = uVar15 + 1;
      *(undefined4 *)(param_1 + 0x11) = 2;
      if (iVar5 == (int)lVar6 + -1) {
        uVar14 = *(uint *)((longlong)param_1 + 0x84);
        uVar8 = uVar10;
        if (-1 < (int)uVar14) {
          uVar8 = (ulonglong)uVar14 + param_1[10];
        }
        FUN_1e5dcf506e0(param_1,uVar8,(uVar15 + 1) - uVar14,0);
        *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
        FUN_1e5dcf4be60(*param_1);
        if (*(int *)(*param_1 + 0x18) == 0) {
          return '\0';
        }
      }
    }
  } while( true );
}

